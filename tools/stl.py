"""Build a locked support DLL in its own translation workspace."""
from common import ROOT,VENDOR,LOCK,CORE
import os,sys,shutil,subprocess
from pathlib import Path
profiles={'fx24':('d3dx9_24.dll',0x08800000),'stl':('msvcp71.dll',0xc00000),'fx':('d3dx9_25.dll',0x08400000)}
key=sys.argv[1] if len(sys.argv)>1 else 'stl'
name,base=profiles[key]
work=ROOT/'build'/{'fx24':'d3dx24','fx':'d3dx','stl':'stl'}[key]
if CORE:
    os.environ['RECOMP_CORE_ROOT'] = str(CORE)
work.mkdir(parents=True,exist_ok=True)
for script in ['core_loader','common','s1','lift','export','compile']:
    p=Path('tools')/(script+'.py')
    t=p.read_text()
    if script=='common':
        t+=f"\nMODULES=[{name!r}]\nBASE={{{name!r}:{base}}}\n"
    (work/p).parent.mkdir(exist_ok=True)
    (work/p).write_text(t)
(work/LOCK).parent.mkdir(parents=True,exist_ok=True)
shutil.copyfile(LOCK,work/LOCK)
def run(*args):
    subprocess.run([sys.executable,*args],cwd=work,env=dict(os.environ,BF2_VENDOR=str(VENDOR)),check=True)
run('tools/s1.py')
run('tools/lift.py')
# Replace only generated output in this isolated workspace.
if (work/'snapshot').exists():
    shutil.rmtree(work/'snapshot')
run('tools/export.py','snapshot')
run('tools/compile.py','snapshot','obj')
