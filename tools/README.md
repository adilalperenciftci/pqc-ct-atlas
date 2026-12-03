# Tool usage

These scripts expect checked-out source and build products under `/srv/r17`.
They do not bundle third-party source. Run builds and timing only in a lab you control.

| Tool | Usage |
|---|---|
| `scan_static.py` | `python3 scan_static.py` scans native, Go and Rust output under `/srv/r17/build` into a TSV. |
| `scan_jit.py` | `python3 scan_jit.py LOG [LOG ...] > jit-flags.tsv` parses disassembly text. |
| `build_jit_probes.sh` | `bash build_jit_probes.sh` compiles the included Java workload drivers against local JDK and Bouncy Castle jars. |
| `R17JdkProbe.java`, `R17BcProbe.java` | JVM workload drivers used by `jit_matrix.py`; compile with the build script. |
| `jit_matrix.py` | `python3 jit_matrix.py` creates the manifest; a zero-based index runs one JIT job. Needs local JDKs and compiled probes. |
| `summarize_valgrind.py` | `python3 summarize_valgrind.py` groups Memcheck taint contexts into a TSV. |
| `build_native_job.sh` | `bash build_native_job.sh LIBRARY SNAPSHOT COMPILER OPT_FLAG`; needs source and compilers. |
| `run_jit_queue.sh` | `bash run_jit_queue.sh` runs the local JIT job queue. |
| `run_valgrind_oqs.sh` | `bash run_valgrind_oqs.sh` builds and runs liboqs taint checks. |
| `valgrind_oqs.c` | C driver compiled by `run_valgrind_oqs.sh`. |
| `timing_native.c` | Compile with `-DCONTROL_KYBER` or `-DCONTROL_LIBOQS` and the matching library headers; run with an even sample count. |
| `rdtscp_addon.c` | `gcc -O2 -fPIC -shared -mavx -I<node-headers> rdtscp_addon.c -o rdtscp.node`; optional cycle counter for Node. |
| `timing_node.mjs` | `node timing_node.mjs ./adapter.mjs 100000`; adapter contract is in the source header. Run three fresh processes per A/A and A/B target. |
| `plot_controls.py` | `python3 plot_controls.py results/r17_kyberslash_repeat64_preselect_3x.jsonl results/r17_liboqs_preselect_3x.jsonl` writes `docs/timing_controls.png`. |

The generic Node runner is a publication adaptation. The retained control JSONL was produced by the lab-specific native runner; target-specific unpublished adapters are omitted.

In the native JSONL files, the hrtime_* fields hold clock_gettime(CLOCK_MONOTONIC) values; the name comes from the shared result format.
