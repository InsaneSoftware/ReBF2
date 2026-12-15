"""Build the exact locked VC7.1 STL in its own translation workspace."""
from common import ROOT,VENDOR,LOCK
import os,sys,shutil,subprocess
from pathlib import Path
work=ROOT/'build/stl'
work.mkdir(parents=True,exist_ok=True)
for script in ['common','s1','lift','export','compile']:
    p=Path('tools')/(script+'.py')
    t=p.read_text()
    if script=='common':
        t+="\nMODULES=['msvcp71.dll']\nBASE={'msvcp71.dll':0xc00000}\n"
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
