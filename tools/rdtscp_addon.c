#include <node_api.h>
#include <immintrin.h>
#include <stdint.h>

static napi_value read_cycles(napi_env env, napi_callback_info info) {
    (void)info;
    unsigned aux;
    _mm_lfence();
    uint64_t cycles = __rdtscp(&aux);
    _mm_lfence();
    napi_value value;
    if (napi_create_bigint_uint64(env, cycles, &value) != napi_ok) return NULL;
    return value;
}

static napi_value initialize(napi_env env, napi_value exports) {
    napi_value fn;
    if (napi_create_function(env, "rdtscp", NAPI_AUTO_LENGTH,
                             read_cycles, NULL, &fn) != napi_ok) return NULL;
    if (napi_set_named_property(env, exports, "rdtscp", fn) != napi_ok) return NULL;
    return exports;
}

NAPI_MODULE(r17_rdtscp, initialize)
