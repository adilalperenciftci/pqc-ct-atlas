set -euo pipefail
root=/srv/r17
test -z "$(ip route show default)"
count=$(wc -l < "$root/work/jit-matrix.jsonl")
echo "JIT queue: $count jobs, concurrency 40, start $(date -u +%FT%TZ)"
seq 0 "$((count - 1))" |
  parallel --jobs 40 --joblog "$root/build/jit.joblog" \
    python3 "$root/publish/tools/jit_matrix.py" '{}'
echo "JIT queue finished $(date -u +%FT%TZ)"
