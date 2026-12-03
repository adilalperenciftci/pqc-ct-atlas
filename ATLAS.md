# Compiler and JIT latency atlas

Generated UTC: 2026-12-03T14:36:39.263163+00:00. The source version check is in `results/jdk-version-check.tsv`.

This matrix comes from a static audit and a limited dynamic one. It does not prove constant-time execution. A zero means only that the selected latency-instruction filter found no match. See the curated tables under `results/`.

The `js-lib-A` rows: details withheld pending maintainer contact.

Version check: `jdk-runtime-jdk21-*` is OpenJDK 21u 21.0.13.1+2. JDK 21 GA did not contain this ML-DSA source file; the 21u maintenance line received a backport. The `bc-*-jdk21-*` rows run Bouncy Castle on Java 21. See `results/jdk-version-check.tsv`.

Configurations: 339 total, of which 17 `js-lib-A` rows are withheld. The published matrix contains the remaining 322 rows. Three GCC -O0 c-fn-dsa builds produced objects but no linked test executable.

| Configuration | Latency instructions | Status | Run evidence |
|---|---:|---|---|
| `liboqs-src-clang-15-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-15-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-15-O2` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-15-O3` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-15-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-16-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-16-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-16-O2` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-16-O3` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-16-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-17-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-17-O1` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-17-O2` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-17-O3` | 10 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-17-Os` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-18-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-18-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-18-O2` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-18-O3` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-18-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-19-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-19-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-19-O2` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-19-O3` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-clang-19-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-12-O0` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-12-O1` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-12-O2` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-12-O3` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-12-Os` | 18 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-13-O0` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-13-O1` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-13-O2` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-13-O3` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-13-Os` | 18 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-14-O0` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-14-O1` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-14-O2` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-14-O3` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-src-gcc-14-Os` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-15-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-15-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-15-O2` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-15-O3` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-15-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-16-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-16-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-16-O2` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-16-O3` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-16-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-17-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-17-O1` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-17-O2` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-17-O3` | 10 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-17-Os` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-18-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-18-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-18-O2` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-18-O3` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-18-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-19-O0` | 74 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-19-O1` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-19-O2` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-19-O3` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-clang-19-Os` | 7 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-12-O0` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-12-O1` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-12-O2` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-12-O3` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-12-Os` | 18 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-13-O0` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-13-O1` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-13-O2` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-13-O3` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-13-Os` | 18 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-14-O0` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-14-O1` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-14-O2` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-14-O3` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `liboqs-release-gcc-14-Os` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-15-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-15-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-15-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-15-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-15-Os` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-16-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-16-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-16-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-16-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-16-Os` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-17-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-17-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-17-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-17-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-17-Os` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-18-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-18-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-18-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-18-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-18-Os` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-19-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-19-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-19-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-19-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-clang-19-Os` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-12-O0` | 5 | object assembly only; test link failed | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-12-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-12-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-12-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-12-Os` | 10 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-13-O0` | 5 | object assembly only; test link failed | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-13-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-13-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-13-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-13-Os` | 10 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-14-O0` | 5 | object assembly only; test link failed | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-14-O1` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-14-O2` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-14-O3` | 4 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `c-fn-dsa-src-gcc-14-Os` | 10 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.27.4-amd64-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.27.4-arm64-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.27.4-riscv64-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.27.4-ppc64le-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.27.4-s390x-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.26.11-amd64-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.26.11-arm64-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.26.11-riscv64-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.26.11-ppc64le-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `go-stdlib-go1.26.11-s390x-crypto_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-amd64-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-arm64-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-riscv64-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-ppc64le-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-s390x-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-amd64-sign_mldsa` | 0 | dropped (dynamic signing branches; specified rejection path) | `results/flagged-spots.tsv` |
| `circl-src-arm64-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-riscv64-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-ppc64le-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-src-s390x-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-amd64-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-arm64-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-riscv64-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-ppc64le-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-s390x-kem_mlkem` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-amd64-sign_mldsa` | 0 | dropped (dynamic signing branches; specified rejection path) | `results/flagged-spots.tsv` |
| `circl-release-arm64-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-riscv64-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-ppc64le-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `circl-release-s390x-sign_mldsa` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-stable-O0` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-nightly-O0` | 5 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-src-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-stable-O0` | 2 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-nightly-O0` | 2 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-kems-ml-kem-release-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-stable-O0` | 6 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-nightly-O0` | 6 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-src-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-stable-O0` | 6 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-nightly-O0` | 6 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `rustcrypto-signatures-ml-dsa-release-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-stable-O0` | 484 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-nightly-O0` | 484 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-src-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-stable-O0` | 482 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-nightly-O0` | 482 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-kem-release-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-stable-O0` | 450 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-stable-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-stable-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-stable-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-nightly-O0` | 450 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-nightly-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-nightly-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-src-nightly-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-stable-O0` | 450 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-stable-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-stable-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-stable-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-nightly-O0` | 450 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-nightly-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-nightly-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `libcrux-libcrux-ml-dsa-release-nightly-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-stable-O0` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-nightly-O0` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-src-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-stable-O0` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-stable-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-stable-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-stable-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-nightly-O0` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-nightly-O2` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-nightly-O3` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `fn-dsa-fn-dsa-release-nightly-Os` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-stable-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-stable-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-stable-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-stable-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-nightly-O0` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-nightly-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-nightly-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-src-nightly-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-stable-O0` | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-stable-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-stable-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-stable-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-nightly-O0` | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-nightly-O2` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-nightly-O3` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `aws-lc-rs-aws-lc-rs-release-nightly-Os` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk21-ML-KEM-default` (OpenJDK 21u 21.0.13.1+2) | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk21-ML-KEM-off` (OpenJDK 21u 21.0.13.1+2) | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk21-ML-DSA-default` (OpenJDK 21u 21.0.13.1+2) | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk21-ML-DSA-off` (OpenJDK 21u 21.0.13.1+2) | 14 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk24-ML-KEM-default` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk24-ML-KEM-off` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk24-ML-DSA-default` | 43 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk24-ML-DSA-off` | 25 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk27-ML-KEM-default` | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk27-ML-KEM-off` | 11 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk27-ML-DSA-default` | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-jdk27-ML-DSA-off` | 12 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-graalvm-ce-ML-KEM-default` | 13 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-graalvm-ce-ML-KEM-off` | 13 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-graalvm-ce-ML-DSA-default` | 20 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `jdk-runtime-graalvm-ce-ML-DSA-off` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk21-ML-KEM-default` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk21-ML-KEM-off` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk21-ML-DSA-default` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk21-ML-DSA-off` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk21-Falcon-default` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk21-Falcon-off` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk24-ML-KEM-default` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk24-ML-KEM-off` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk24-ML-DSA-default` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk24-ML-DSA-off` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk24-Falcon-default` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk24-Falcon-off` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk27-ML-KEM-default` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk27-ML-KEM-off` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk27-ML-DSA-default` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk27-ML-DSA-off` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk27-Falcon-default` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-jdk27-Falcon-off` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-graalvm-ce-ML-KEM-default` | 2 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-graalvm-ce-ML-KEM-off` | 2 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-graalvm-ce-ML-DSA-default` | 39 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-graalvm-ce-ML-DSA-off` | 79 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-graalvm-ce-Falcon-default` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-release-graalvm-ce-Falcon-off` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk21-ML-KEM-default` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk21-ML-KEM-off` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk21-ML-DSA-default` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk21-ML-DSA-off` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk21-Falcon-default` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk21-Falcon-off` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk24-ML-KEM-default` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk24-ML-KEM-off` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk24-ML-DSA-default` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk24-ML-DSA-off` | 16 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk24-Falcon-default` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk24-Falcon-off` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk27-ML-KEM-default` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk27-ML-KEM-off` | 1 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk27-ML-DSA-default` | 17 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk27-ML-DSA-off` | 18 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk27-Falcon-default` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-jdk27-Falcon-off` | 9 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-graalvm-ce-ML-KEM-default` | 2 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-graalvm-ce-ML-KEM-off` | 2 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-graalvm-ce-ML-DSA-default` | 89 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-graalvm-ce-ML-DSA-off` | 79 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-graalvm-ce-Falcon-default` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `bc-main-graalvm-ce-Falcon-off` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `wasm-release-ML-KEM-liftoff` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-release-ML-KEM-turbofan` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-release-ML-KEM-tiered` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-release-ML-DSA-liftoff` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `wasm-release-ML-DSA-turbofan` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-release-ML-DSA-tiered` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `wasm-main-ML-KEM-liftoff` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-main-ML-KEM-turbofan` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-main-ML-KEM-tiered` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-main-ML-DSA-liftoff` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |
| `wasm-main-ML-DSA-turbofan` | 0 | clean (selected latency filter only) | `results/flagged-spots.tsv` |
| `wasm-main-ML-DSA-tiered` | 8 | flagged (see spot triage) | `results/flagged-spots.tsv` |

| `js-lib-A` | details withheld pending maintainer contact | details withheld pending maintainer contact | details withheld pending maintainer contact |

Dynamic taint summaries are in `results/valgrind-contexts.tsv`. Go runtime stack observations were excluded from target-code conclusions.
