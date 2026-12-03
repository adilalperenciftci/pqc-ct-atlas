from pathlib import Path
from collections import Counter
import re

root = Path('/srv/r17/build')
paths = [*root.glob('valgrind-oqs-*.log'), *root.glob('valgrind-circl-*.log'),
         root / 'valgrind-fndsa.log', root / 'valgrind-go-mlkem.log']
out = Path('/srv/r17/valgrind-contexts.tsv')
with out.open('w') as o:
    o.write('run\tcategory\tfunction\tsource\tcount\tlog\n')
    for path in paths:
        if not path.is_file():
            continue
        lines = path.read_text(errors='replace').splitlines()
        found = Counter()
        category = ''
        for line in lines:
            if 'Conditional jump or move depends' in line:
                category = 'branch'
            elif 'Use of uninitialised value' in line:
                category = 'indexed-read-or-value-use'
            elif 'Uninitialised value was created' in line:
                category = ''
            if category and '    at 0x' in line:
                m = re.search(r'\bat 0x[0-9A-F]+: ([^(]+)(?: \(([^)]*)\))?', line)
                if m:
                    fun = m.group(1).strip()
                    source = (m.group(2) or '').strip()
                    if fun.startswith('runtime.'):
                        category = ''
                        continue
                    found[(category, fun, source)] += 1
                category = ''
        for (cat, fun, source), n in sorted(found.items()):
            o.write('\t'.join((path.stem, cat, fun, source, str(n), str(path))) + '\n')
print(out)
