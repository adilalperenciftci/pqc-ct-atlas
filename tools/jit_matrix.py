from pathlib import Path
import json
import sys
import subprocess

root = Path('/srv/r17')
manifest = root / 'work/jit-matrix.jsonl'
runtimes = {
    'jdk21': 'java',
    'jdk24': '/srv/r17/toolchains/jdk24/bin/java',
    'jdk27': '/srv/r17/toolchains/jdk27/bin/java',
    'graalvm-ce': '/srv/r17/toolchains/graalvm-ce/bin/java',
}
patterns = {
    'jdk-ML-KEM': 'com.sun.crypto.provider.ML_KEM::*',
    'jdk-ML-DSA': 'sun.security.provider.ML_DSA::*',
    'bc-ML-KEM': 'org.bouncycastle.crypto.kems.mlkem.*::*',
    'bc-ML-DSA': 'org.bouncycastle.crypto.signers.mldsa.*::*',
    'bc-Falcon': 'org.bouncycastle.pqc.crypto.falcon.*::*',
}

def create():
    jobs = []
    for project, snapshots, algorithms in (
        ('jdk', ('runtime',), ('ML-KEM', 'ML-DSA')),
        ('bc', ('release', 'main'), ('ML-KEM', 'ML-DSA', 'Falcon')),
    ):
        for snapshot in snapshots:
            for runtime, java in runtimes.items():
                for algorithm in algorithms:
                    for superword in ('default', 'off'):
                        label = '-'.join((project, snapshot, runtime, algorithm, superword))
                        args = [java, '-XX:+UnlockDiagnosticVMOptions', '-XX:+PrintCompilation',
                                f'-XX:CompileCommand=print,{patterns[project + "-" + algorithm]}']
                        if superword == 'off':
                            args.append('-XX:-UseSuperWord')
                        if project == 'jdk':
                            args += ['-cp', str(root / 'publish/tools'), 'R17JdkProbe', algorithm]
                        else:
                            bc = root / ('src' if snapshot == 'main' else snapshot) / 'bc-java'
                            core = next((bc / 'core/build/libs').glob('bccore-*.jar'))
                            prov = next((bc / 'prov/build/libs').glob('bcprov-*.jar'))
                            args += ['-cp', ':'.join((str(root / 'publish/tools'), str(core), str(prov))),
                                     'R17BcProbe', algorithm]
                        jobs.append({'label': label, 'argv': ['timeout', '180s', *args]})
    manifest.write_text(''.join(json.dumps(job) + '\n' for job in jobs))
    print(len(jobs), manifest)

def run(index):
    job = json.loads(manifest.read_text().splitlines()[index])
    out = root / 'build/jit'
    out.mkdir(parents=True, exist_ok=True)
    log = out / (job['label'] + '.log')
    with log.open('w') as stream:
        stream.write('COMMAND: ' + ' '.join(job['argv']) + '\n')
        stream.flush()
        result = subprocess.run(job['argv'], stdout=stream, stderr=subprocess.STDOUT)
    print(f'{index}\t{job["label"]}\t{result.returncode}\t{log}', flush=True)
    return result.returncode

if __name__ == '__main__':
    if len(sys.argv) == 1:
        create()
    else:
        raise SystemExit(run(int(sys.argv[1])))
