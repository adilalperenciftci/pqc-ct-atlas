"""Plot the native timing controls.

Usage: python3 plot_controls.py KYBERSLASH_JSONL LIBOQS_JSONL
Writes docs/timing_controls.png in the repository.
"""
import json
import sys
from pathlib import Path

import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt

EXPECTED = (
    ((1.364, 15.102), (1.067, 12.468), (0.403, 10.373)),
    ((0.162, 0.569), (0.240, 1.463), (0.167, 0.671)),
)

def read_results(path, expected):
    rows = []
    with Path(path).open(encoding='utf-8') as stream:
        for line in stream:
            row = json.loads(line)
            if row.get('phase') == 'result':
                rows.append((row['mode'], float(row['rdtscp_t_abs'])))
    if len(rows) != 6:
        raise SystemExit(f'{path}: expected 6 result rows, got {len(rows)}')
    for i, (mode, value) in enumerate(rows):
        want_mode = 'AA' if i % 2 == 0 else 'AB'
        want = expected[i // 2][i % 2]
        if mode != want_mode or round(value, 3) != want:
            raise SystemExit(f'{path}: row {i + 1} is {mode} {value:.3f}, expected {want_mode} {want:.3f}')
    return rows

def main():
    if len(sys.argv) != 3:
        raise SystemExit('usage: plot_controls.py KYBERSLASH_JSONL LIBOQS_JSONL')
    data = [read_results(sys.argv[1], EXPECTED[0]),
            read_results(sys.argv[2], EXPECTED[1])]
    plt.rcParams['font.family'] = 'DejaVu Sans'
    fig, ax = plt.subplots(figsize=(8.5, 5.6), dpi=200, facecolor='white')
    ax.set_facecolor('white')
    fig.subplots_adjust(left=0.12, right=0.975, top=0.78, bottom=0.255)
    offsets = (-0.035, 0, 0.035)
    for group, rows in enumerate(data):
        for run in range(3):
            aa = rows[2 * run][1]
            ab = rows[2 * run + 1][1]
            ax.scatter(group - 0.14 + offsets[run], aa, s=64, marker='o',
                       color='#257de0', edgecolor='white', linewidth=1.5,
                       zorder=4, label='A/A (same input in both classes)' if group == run == 0 else None)
            ax.scatter(group + 0.14 + offsets[run], ab, s=72, marker='D',
                       color='#f47230', edgecolor='white', linewidth=1.5,
                       zorder=4, label='A/B (changed input)' if group == run == 0 else None)
    ax.set_xticks([0, 1], [
        'KyberSlash poly_tomsg\n(known leak, 64 calls/sample)',
        'liboqs 0.16.0 ML-KEM-768\n(expected constant time)',
    ])
    ax.set_xlim(-0.48, 1.55)
    ax.set_ylim(0, 16.5)
    ax.set_ylabel('Welch |t|, rdtscp cycles', color='#191919', labelpad=12)
    ax.yaxis.grid(True, color='#e6e6e6', linewidth=0.8)
    ax.xaxis.grid(False)
    ax.set_axisbelow(True)
    for side in ('top', 'right', 'left'):
        ax.spines[side].set_visible(False)
    ax.spines['bottom'].set_color('#d9d9d9')
    ax.tick_params(axis='both', length=0, colors='#666666', pad=8)
    ax.axhline(10, color='#666666', linestyle='--', linewidth=1.2, zorder=1)
    ax.text(1.53, 10.18, '|t| = 10 threshold', ha='right', va='bottom',
            color='#666666', fontsize=9)
    ax.text(0.33, 13.4, 'leak detected\nin 3/3 runs',
            color='#191919', fontsize=10, ha='left', va='center')
    ax.text(1.03, 3.5, 'no separation\nabove A/A',
            color='#191919', fontsize=10, ha='center', va='center')
    ax.legend(loc='upper right', frameon=False, fontsize=9.5,
              labelcolor='#191919', handletextpad=0.5, borderaxespad=0.2)
    fig.text(0.12, 0.955, 'Timing controls, three fresh processes each',
             ha='left', va='top', fontsize=15, color='#191919')
    fig.text(0.12, 0.893,
             'rdtscp cycles, native C. The KyberSlash control needed 64 serialized calls per sample to cross the threshold.',
             ha='left', va='top', fontsize=9.2, color='#666666')
    output = Path(__file__).resolve().parents[1] / 'docs' / 'timing_controls.png'
    fig.savefig(output, dpi=200, facecolor='white')
    plt.close(fig)
    print(output)
    for group, rows in enumerate(data):
        print(('KyberSlash', 'liboqs')[group],
              'AA=', [round(rows[2 * run][1], 3) for run in range(3)],
              'AB=', [round(rows[2 * run + 1][1], 3) for run in range(3)])

if __name__ == '__main__':
    main()
