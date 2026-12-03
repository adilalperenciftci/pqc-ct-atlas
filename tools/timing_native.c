#define _POSIX_C_SOURCE 200809L
#include <immintrin.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/random.h>

#if defined(CONTROL_KYBER)
#include "poly.h"
#elif defined(CONTROL_LIBOQS)
#include <oqs/oqs.h>
#else
#error Select a control
#endif

static uint32_t random_state;
static volatile uint8_t sink;
static uint32_t random32(void) {
    random_state ^= random_state << 13;
    random_state ^= random_state >> 17;
    random_state ^= random_state << 5;
    return random_state;
}
static uint64_t monotonic_ns(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000000000ull + (uint64_t)t.tv_nsec;
}
static uint64_t cycles(void) {
    unsigned aux;
    _mm_lfence();
    uint64_t t = __rdtscp(&aux);
    _mm_lfence();
    return t;
}
struct stat { uint64_t n; double mean, m2; };
static void add(struct stat *s, double x) {
    s->n++;
    double delta = x - s->mean;
    s->mean += delta / (double)s->n;
    s->m2 += delta * (x - s->mean);
}
static double t_abs(struct stat a, struct stat b) {
    double va = a.m2 / (double)(a.n - 1), vb = b.m2 / (double)(b.n - 1);
    return fabs(a.mean - b.mean) / sqrt(va / (double)a.n + vb / (double)b.n);
}

#if defined(CONTROL_KYBER)
static poly kyber_a, kyber_b;
static uint8_t kyber_msg[KYBER_INDCPA_MSGBYTES];
static int kyber_repeats = 1;
static const char *target_name = "KyberSlash-poly_tomsg";
typedef const poly *input_t;
static int setup(void) {
    const char *chosen = getenv("R17_KYBER_B");
    long b = chosen ? strtol(chosen, NULL, 10) : 3328;
    if (b < 0 || b >= 3329) return 7;
    const char *repeat_value = getenv("R17_KYBER_REPEAT");
    kyber_repeats = repeat_value ? atoi(repeat_value) : 1;
    if (kyber_repeats < 1 || kyber_repeats > 64) return 8;
    for (size_t j = 0; j < KYBER_N; j++) {
        kyber_a.coeffs[j] = 0;
        kyber_b.coeffs[j] = (int16_t)b;
    }
    return 0;
}
static input_t choose_input(int cls, int mode) {
    return (mode && cls) ? &kyber_b : &kyber_a;
}
static uint8_t measured(input_t input) {
    for (int j = 0; j < kyber_repeats; j++) {
        poly_tomsg(kyber_msg, input);
        _mm_lfence();
    }
    return kyber_msg[0];
}
static void cleanup(void) {}
#else
static OQS_KEM *kem;
static uint8_t *public_key, *secret_key, *valid_ct, *changed_ct, *secret, *out;
static const char *target_name = "liboqs-ML-KEM-768-decaps";
typedef const uint8_t *input_t;
static int setup(void) {
    kem = OQS_KEM_new("ML-KEM-768");
    if (!kem) return 1;
    public_key = malloc(kem->length_public_key);
    secret_key = malloc(kem->length_secret_key);
    valid_ct = malloc(kem->length_ciphertext);
    changed_ct = malloc(kem->length_ciphertext);
    secret = malloc(kem->length_shared_secret);
    out = malloc(kem->length_shared_secret);
    if (!public_key || !secret_key || !valid_ct || !changed_ct || !secret || !out) return 2;
    if (OQS_KEM_keypair(kem, public_key, secret_key) != OQS_SUCCESS) return 3;
    if (OQS_KEM_encaps(kem, valid_ct, secret, public_key) != OQS_SUCCESS) return 4;
    memcpy(changed_ct, valid_ct, kem->length_ciphertext);
    changed_ct[0] ^= 1;
    if (OQS_KEM_decaps(kem, out, valid_ct, secret_key) != OQS_SUCCESS ||
        memcmp(out, secret, kem->length_shared_secret)) return 5;
    if (OQS_KEM_decaps(kem, out, changed_ct, secret_key) != OQS_SUCCESS ||
        !memcmp(out, secret, kem->length_shared_secret)) return 6;
    return 0;
}
static input_t choose_input(int cls, int mode) {
    return (mode && cls) ? changed_ct : valid_ct;
}
static uint8_t measured(input_t input) {
    if (OQS_KEM_decaps(kem, out, input, secret_key) != OQS_SUCCESS) abort();
    return out[0];
}
static void cleanup(void) {
    OQS_KEM_free(kem);
    free(public_key); free(secret_key); free(valid_ct); free(changed_ct);
    free(secret); free(out);
}
#endif

int main(int argc, char **argv) {
    uint64_t samples = argc > 1 ? strtoull(argv[1], NULL, 10) : 100000;
    if (samples < 2 || samples % 2) return 2;
    if (getrandom(&random_state, sizeof(random_state), 0) != sizeof(random_state)) return 3;
    if (!random_state) random_state = 1;
    uint32_t initial_seed = random_state;
    int setup_code = setup();
    if (setup_code) { fprintf(stderr, "setup failed: %d\n", setup_code); return 4; }
#if defined(CONTROL_KYBER)
    printf("{\"phase\":\"config\",\"a_coefficient\":0,\"b_coefficient\":%s,\"repeats_per_sample\":%d}\n",
           getenv("R17_KYBER_B") ? getenv("R17_KYBER_B") : "3328", kyber_repeats);
#endif
    for (int j = 0; j < 30000; j++) sink ^= measured(choose_input(j & 1, 1));
    printf("{\"phase\":\"warmup\",\"target\":\"%s\",\"count\":30000,\"seed\":%u}\n",
           target_name, initial_seed);
    fflush(stdout);
    for (int mode = 0; mode < 2; mode++) {
        struct stat hr[2] = {0}, cyc[2] = {0};
        uint64_t rem0 = samples / 2, rem1 = samples / 2;
        for (uint64_t j = 0; j < samples; j++) {
            int cls = (random32() % (rem0 + rem1)) < rem0 ? 0 : 1;
            if (cls == 0) rem0--; else rem1--;
            input_t input = choose_input(cls, mode);
            uint64_t h0 = monotonic_ns(), c0 = cycles();
            uint8_t result = measured(input);
            uint64_t c1 = cycles(), h1 = monotonic_ns();
            sink ^= result;
            add(&hr[cls], (double)(h1 - h0));
            add(&cyc[cls], (double)(c1 - c0));
            if ((j + 1) % 50000 == 0) {
                printf("{\"phase\":\"progress\",\"target\":\"%s\",\"mode\":\"%s\",\"done\":%llu}\n",
                       target_name, mode ? "AB" : "AA", (unsigned long long)(j + 1));
                fflush(stdout);
            }
        }
        printf("{\"phase\":\"result\",\"target\":\"%s\",\"mode\":\"%s\",\"samples\":%llu,\"hrtime_t_abs\":%.6f,\"rdtscp_t_abs\":%.6f,\"hrtime_mean0_ns\":%.3f,\"hrtime_mean1_ns\":%.3f,\"hrtime_sd0_ns\":%.3f,\"hrtime_sd1_ns\":%.3f,\"rdtscp_mean0_cycles\":%.3f,\"rdtscp_mean1_cycles\":%.3f,\"sink\":%u}\n",
               target_name, mode ? "AB" : "AA", (unsigned long long)samples,
               t_abs(hr[0], hr[1]), t_abs(cyc[0], cyc[1]),
               hr[0].mean, hr[1].mean,
               sqrt(hr[0].m2 / (double)(hr[0].n - 1)), sqrt(hr[1].m2 / (double)(hr[1].n - 1)),
               cyc[0].mean, cyc[1].mean, (unsigned)sink);
        fflush(stdout);
    }
    cleanup();
    return 0;
}
