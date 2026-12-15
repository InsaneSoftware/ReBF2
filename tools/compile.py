"""Compile a portable snapshot using emsdk alone, without PE inputs."""
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import hashlib,json,os,subprocess,sys,time

def compile_one(path):
    target=out/path.relative_to(root).with_suffix('.o')
    target.parent.mkdir(exist_ok=True,parents=True)
    start=time.monotonic()
    flags=['-O1'] if os.environ.get('BF2_OPT')=='1' and path.name!='dispatch.cpp' else []
    r=subprocess.run([cc,*flags,'-std=c++20','-I',root/'include','-c',path,'-o',target],capture_output=True,text=True)
    if r.returncode:
        print(path,r.stderr[:1400],flush=True)
        return None
    print(path.name,flush=True)
    return [str(path.relative_to(root)),target.stat().st_size,round(time.monotonic()-start,2)]

root,out=map(Path,sys.argv[1:])
cc=os.getenv('EMXX','em++')
for name,h in json.loads((root/'manifest.json').read_text())['files'].items():
    if hashlib.sha256((root/name).read_bytes()).hexdigest()!=h:raise ValueError(name)
with ThreadPoolExecutor(int(os.getenv('JOBS','5'))) as pool:
    results=list(pool.map(compile_one,sorted(root.rglob('*.cpp'))))
if not results or None in results:sys.exit(1)
(out/'compile.json').write_text(json.dumps(results))
