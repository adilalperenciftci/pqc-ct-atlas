// Usage: node timing_node.mjs ./adapter.mjs [even-samples]
// The adapter exports async prepare() returning {same, changed, run(input)}.
// Inputs must be prepared before the timed loop. Keep the process unflagged.
const { prepare } = await import(process.argv[2]);
const count = Number(process.argv[3] || 100000);
if (!Number.isSafeInteger(count) || count < 2 || count % 2) throw Error('even sample count required');
const target = await prepare();
for (let i = 0; i < 30000; i++) target.run(i & 1 ? target.same : target.changed);
function measure(mode) {
  const order = Uint8Array.from({length: count}, (_, i) => i & 1);
  for (let i = count - 1; i > 0; --i) {
    const j = Math.floor(Math.random() * (i + 1));
    [order[i], order[j]] = [order[j], order[i]];
  }
  const n = [0, 0], sum = [0, 0], square = [0, 0];
  for (const label of order) {
    const input = mode === 'AA' || label === 0 ? target.same : target.changed;
    const start = process.hrtime.bigint();
    target.run(input);
    const ns = Number(process.hrtime.bigint() - start);
    n[label]++; sum[label] += ns; square[label] += ns * ns;
  }
  const mean = n.map((x, i) => sum[i] / x);
  const variance = n.map((x, i) => (square[i] - sum[i] * sum[i] / x) / (x - 1));
  const t = Math.abs(mean[0] - mean[1]) / Math.sqrt(variance[0] / n[0] + variance[1] / n[1]);
  console.log(JSON.stringify({mode, samples: count, timer: 'process.hrtime.bigint', mean_ns: mean, sd_ns: variance.map(Math.sqrt), t_abs: t}));
}
measure('AA'); measure('AB');
