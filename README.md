# Compiler and JIT latency atlas

I compiled and inspected post-quantum implementations across native C, Go, Rust, JVM and V8/WASM configurations. The lab matrix has 339 configurations. This public copy shows 322; the 17 `js-lib-A` rows read "details withheld pending maintainer contact".

Static scans flagged division, square-root and selected control-flow instructions. I read the surrounding source and JIT dumps, then used Valgrind taint checks and serialized timing measurements where appropriate. The published tables show flags that resolve to public lengths, parameters or known source behavior. I did not find a new timing leak.

## Limits

The positive timing control separated only after 64 calls were grouped per sample. `docs/timing_controls.png` plots both controls. The negative control stayed below the decision threshold. Measurements describe one lab CPU and chosen inputs. `METHOD.md` gives the A/A controls and sensitivity bound. JDK 21 GA had no `ML_DSA.java`; the tested `jdk21` rows used OpenJDK 21u 21.0.13.1+2, whose maintenance source contains the backport. The source check is in `results/jdk-version-check.tsv`.
