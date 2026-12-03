"""Parse JIT disassembly logs for selected latency instructions.
Usage: python3 scan_jit.py LOG [LOG ...] > jit-flags.tsv
"""
import pathlib, re, sys
pattern = re.compile(r'\b(?:idiv[a-z]*|div[a-z]*|v?divs[sd]|v?sqrts[sd])\b', re.I)
print('file\tline\tinstruction\ttext')
for arg in sys.argv[1:]:
    path = pathlib.Path(arg)
    for number, line in enumerate(path.open(errors='replace'), 1):
        hit = pattern.search(line)
        if hit:
            print(f'{path.name}\t{number}\t{hit.group()}\t{line.strip()}')
