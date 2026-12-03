set -euo pipefail
root=/srv/r17
for snapshot in release main; do
  if [[ $snapshot == release ]]; then
    build=$root/build/native/liboqs-release-clang-19-O2
    source=$root/release/liboqs
  else
    build=$root/build/native/liboqs-src-clang-19-O2
    source=$root/src/liboqs
  fi
  cc -O2 -g -I"$build/include" -I"$source/src" \
    "$root/publish/tools/valgrind_oqs.c" "$build/lib/liboqs.a" \
    -lcrypto -lm -o "$root/work/r17_valgrind_oqs_$snapshot"
done
for snapshot in release main; do
  for alg in ML-KEM ML-DSA Falcon; do
    echo "$snapshot $alg"
  done
done | parallel --colsep ' ' --joblog "$root/build/valgrind-oqs.joblog" -j6 \
  valgrind --tool=memcheck --track-origins=yes --error-exitcode=99 \
  --log-file="$root/build/valgrind-oqs-{1}-{2}.log" \
  "$root/work/r17_valgrind_oqs_{1}" '{2}' \
  > "$root/build/valgrind-oqs-master.log" 2>&1
