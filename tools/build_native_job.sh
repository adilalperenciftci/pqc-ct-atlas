set -euo pipefail
library=$1
snapshot=$2
compiler=$3
flag=$4
root=/srv/r17
label=${library}-${snapshot}-${compiler}-${flag}
build="$root/build/native/$label"
mkdir -p "$build"
if [[ "$library" == liboqs ]]; then
    source="$root/$snapshot/liboqs"
    cmake -S "$source" -B "$build" -GNinja \
      -DCMAKE_C_COMPILER="$compiler" \
      -DCMAKE_BUILD_TYPE=Release \
      -DCMAKE_C_FLAGS_RELEASE="-$flag -DNDEBUG" \
      -DOQS_BUILD_ONLY_LIB=ON \
      '-DOQS_MINIMAL_BUILD=KEM_ml_kem_768;SIG_ml_dsa_65;SIG_falcon_512' \
      -DCMAKE_EXPORT_COMPILE_COMMANDS=ON >"$build/configure.log" 2>&1
    cmake --build "$build" -j 1 >"$build/build.log" 2>&1
    find "$build/src/sig/falcon" "$build/src/kem/ml_kem" "$build/src/sig/ml_dsa" \
      -type f -name '*.o' -print0 |
      xargs -0 -r objdump -d -M intel >"$build/relevant.asm"
else
    source="$root/src/c-fn-dsa"
    cp "$source"/*.c "$source"/*.h "$source"/Makefile "$build"/
    if make -C "$build" -j 1 CC="$compiler" LD="$compiler" \
      CFLAGS="-W -Wextra -Wundef -Wshadow -$flag -g" \
      test_fndsa >"$build/build.log" 2>&1; then
        objdump -d -M intel "$build/test_fndsa" >"$build/relevant.asm"
    elif [[ "$compiler" == gcc-* && "$flag" == O0 ]]; then
        # GCC retains an unused static test helper at O0; its call to the
        # optional fndsa_fpr_add() has no definition in the x86 build.
        # Keep the successfully built library objects for static analysis.
        test -f "$build/sign_fpr.o"
        test -f "$build/sign_sampler.o"
        printf 'objects built; test executable link failed at GCC -O0\n' >"$build/link-status.txt"
        objdump -d -M intel "$build"/*.o >"$build/relevant.asm"
    else
        exit 1
    fi
fi
printf '%s\t%s\t%s\t%s\t%s\n' "$library" "$snapshot" "$compiler" "$flag" "$build"
