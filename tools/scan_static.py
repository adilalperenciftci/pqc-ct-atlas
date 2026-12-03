from collections import Counter
from pathlib import Path
import csv
import re

root = Path('/srv/r17')
build = root / 'build'
out = root / 'raw-latency-flags.tsv'

machine = re.compile(r'\b(?:idiv(?:[bwlq])?|div(?:[bwlq])?|v?divs[sd]|v?sqrts[sd]|sqrt(?:s[sd])?)\b', re.I)
obj_symbol = re.compile(r'^[0-9a-f]+\s+<([^>]+)>:')
rust_symbol = re.compile(r'^([A-Za-z_.$][\w.$@-]*):$')
go_symbol = re.compile(r'^([\w./()*\-]+) STEXT')
count = Counter()

with out.open('w', newline='') as stream:
    writer = csv.writer(stream, delimiter='\t')
    writer.writerow(('family', 'configuration', 'file', 'line', 'symbol', 'instruction'))
    for family, files in (
        ('native', sorted((build / 'native').glob('*/relevant.asm'))),
        ('go', sorted((build / 'go').glob('*/assembly.log'))),
        ('rust', sorted((build / 'rust').glob('*/target/release/**/*.s'))),
    ):
        for path in files:
            config = path.relative_to(build / family).parts[0]
            symbol = ''
            for number, line in enumerate(path.open(errors='replace'), 1):
                if family == 'native':
                    found = obj_symbol.match(line)
                elif family == 'go':
                    found = go_symbol.match(line)
                else:
                    found = rust_symbol.match(line)
                    if found and found.group(1).startswith('.L'):
                        found = None
                if found:
                    symbol = found.group(1)
                if machine.search(line):
                    writer.writerow((family, config, str(path), number, symbol, line.strip()))
                    count[(family, config)] += 1

print('total instruction matches', sum(count.values()))
for family in ('native', 'go', 'rust'):
    values = [v for (f, _), v in count.items() if f == family]
    print(family, 'configs with matches', len(values), 'matches', sum(values))
print(out)
