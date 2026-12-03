#include <oqs/oqs.h>
#include <valgrind/memcheck.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void *xmalloc(size_t n) {
    void *p = malloc(n);
    if (p == NULL) abort();
    return p;
}

int main(int argc, char **argv) {
    if (argc != 2) return 2;
    if (strcmp(argv[1], "ML-KEM") == 0) {
        OQS_KEM *kem = OQS_KEM_new("ML-KEM-768");
        if (kem == NULL) return 3;
        unsigned char *pk = xmalloc(kem->length_public_key);
        unsigned char *sk = xmalloc(kem->length_secret_key);
        unsigned char *ct = xmalloc(kem->length_ciphertext);
        unsigned char *ss1 = xmalloc(kem->length_shared_secret);
        unsigned char *ss2 = xmalloc(kem->length_shared_secret);
        if (OQS_KEM_keypair(kem, pk, sk) != OQS_SUCCESS ||
            OQS_KEM_encaps(kem, ct, ss1, pk) != OQS_SUCCESS) return 4;
        /* ML-KEM-768's encoded secret starts with the private NTT vector.
           Public key and its hash remain defined to avoid public-data noise. */
        VALGRIND_MAKE_MEM_UNDEFINED(sk, 1152);
        VALGRIND_MAKE_MEM_UNDEFINED(sk + kem->length_secret_key - 32, 32);
        OQS_STATUS ok = OQS_KEM_decaps(kem, ss2, ct, sk);
        VALGRIND_MAKE_MEM_DEFINED(sk, kem->length_secret_key);
        VALGRIND_MAKE_MEM_DEFINED(ss2, kem->length_shared_secret);
        printf("ML-KEM status=%d key-match=%d\n", ok,
               memcmp(ss1, ss2, kem->length_shared_secret) == 0);
        return ok == OQS_SUCCESS ? 0 : 5;
    }
    const char *name = strcmp(argv[1], "ML-DSA") == 0 ? "ML-DSA-65" :
                       strcmp(argv[1], "Falcon") == 0 ? "Falcon-512" : NULL;
    if (name == NULL) return 2;
    OQS_SIG *sig = OQS_SIG_new(name);
    if (sig == NULL) return 3;
    unsigned char *pk = xmalloc(sig->length_public_key);
    unsigned char *sk = xmalloc(sig->length_secret_key);
    unsigned char *out = xmalloc(sig->length_signature);
    const unsigned char msg[] = "r17-lab-generated-only";
    size_t outlen = 0;
    if (OQS_SIG_keypair(sig, pk, sk) != OQS_SUCCESS) return 4;
    if (strcmp(name, "ML-DSA-65") == 0) {
        /* rho [0,32) and tr [64,128) are public values in the encoded key. */
        VALGRIND_MAKE_MEM_UNDEFINED(sk + 32, 32);
        VALGRIND_MAKE_MEM_UNDEFINED(sk + 128, sig->length_secret_key - 128);
    } else {
        VALGRIND_MAKE_MEM_UNDEFINED(sk, sig->length_secret_key);
    }
    OQS_STATUS ok = OQS_SIG_sign(sig, out, &outlen, msg, sizeof(msg), sk);
    VALGRIND_MAKE_MEM_DEFINED(sk, sig->length_secret_key);
    VALGRIND_MAKE_MEM_DEFINED(out, sig->length_signature);
    VALGRIND_MAKE_MEM_DEFINED(&outlen, sizeof(outlen));
    printf("%s status=%d length=%zu\n", argv[1], ok, outlen);
    return ok == OQS_SUCCESS ? 0 : 5;
}
