"""Cross-check a deterministic sample from each module using Ghidra."""
from common import MODULES, VENDOR, module, save
from pathlib import Path
import json, os, subprocess, tempfile

java=Path(os.getenv('JAVA_HOME', VENDOR/'s6-jdk21/amazon-corretto-21.jdk/Contents/Home'))
ghidra=VENDOR/'ghidra_12.0.4_PUBLIC/support/analyzeHeadless'
root=Path(tempfile.mkdtemp(dir='build')).resolve()
inputs=root/'inputs'
inputs.mkdir()
for n in MODULES:
    (inputs/n).write_bytes(module(n).read_bytes())
    cfg=json.loads((Path('analysis/bf2-150')/n/'cfg.json').read_bytes())
    lengths=dict(pair for run in cfg['runs'] for pair in run)
    selected=set(sorted(lengths)[::max(len(lengths)//500,1)])
    selected.update(int(t) for t,kind in cfg['seeds'].items() if kind in ('entry','export'))
    (root/(n+'.tsv')).write_text(''.join(f'{a} {lengths[a]}\n' for a in sorted(selected)))
env=dict(os.environ,JAVA_HOME=str(java),PATH=f"{java}/bin:{os.environ['PATH']}",
         JAVA_TOOL_OPTIONS=f'-Duser.home={root}',XDG_CONFIG_HOME=str(root))
subprocess.run([ghidra,root,'bf2','-import',inputs,'-recursive','-noanalysis','-scriptPath',
                Path('tools/ghidra').resolve(),'-postScript','CheckLengths.java',root],env=env,check=True)
report={}
for n in MODULES:
    lines=(root/(n+'.checked')).read_text().splitlines()
    if not lines:raise ValueError(n)
    report[n]=dict(sampled=len(lines),differences=[s for s in lines if s.split()[1]!=s.split()[2]])
save('reports/ghidra.json',report)
if any(r['differences'] for r in report.values()):raise ValueError('decode mismatch')
