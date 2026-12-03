set -euo pipefail
root=/srv/r17
tools="$root/publish/tools"
javac -d "$tools" "$tools/R17JdkProbe.java"
for snapshot in release main; do
  bc="$root/$snapshot/bc-java"
  if [[ "$snapshot" == main ]]; then bc="$root/src/bc-java"; fi
  core=$(find "$bc/core/build/libs" -name 'bccore-*.jar' -print -quit)
  prov=$(find "$bc/prov/build/libs" -name 'bcprov-*.jar' -print -quit)
  javac -cp "$core:$prov" -d "$tools" "$tools/R17BcProbe.java"
done
