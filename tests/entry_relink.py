"""Full isolated link and register replay for a real unlisted BF2 instruction.

No release pointer is created. Supply --browser for the offline cold and
reload regressions. A private copy of an optional object cache is disposable.
"""
import argparse
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'tools'))
from core_scene import digest,run


def check(folder,objects,browser):
    current=ROOT/'build/web/bf2fx.wasm'
    source=ROOT/'generated/client/src/manifest.json'
    original,manifest=digest(current),digest(source)
    probe=folder/'probe.json'
    check_pc=['node',ROOT/'tests/entry_relink.mjs']
    probe.write_bytes(subprocess.check_output([*check_pc,current,'missing']))
    assert json.loads(probe.read_text())['records'][0]['build']==original
    stage=folder/'candidate'
    env=dict(os.environ,EMCC_CORES='1',BINARYEN_CORES='1',PYTHONDONTWRITEBYTECODE='1',TMPDIR=str(folder))
    command=[sys.executable,'-B',ROOT/'tools/wasm_candidate.py','--probe',probe,
             '--wasm-sha256',original,'--scenario','dispatcher-test','--seed','1',
             '--diagnostics',folder/'faults','--out',stage,'--object-cache',objects,'--link']
    prior={p.name:p.stat().st_ino for p in objects.glob('*.o')}
    subprocess.run(command,env=env,cwd=ROOT,check=True)
    metadata=json.loads((stage/'candidate.json').read_text())
    assert metadata['entries']==['00401081','00401083','00401086','00401089']
    assert metadata['original']==original and metadata['status']=='pending-browser'
    assert metadata['observation']==json.loads(next((folder/'faults').glob('*.json')).read_text())
    web=stage/'web'
    build=digest(web/'bf2fx.wasm')
    assert build==metadata['build'] and build!=original
    after={p.name:p.stat().st_ino for p in objects.glob('*.o')}
    assert prior.items()<=after.items()
    print('new cached objects',len(after)-len(prior),flush=True)
    subprocess.run([*check_pc,web/'bf2fx.wasm','restored'],check=True)
    if browser:
        for scene in ['startup','return-menu']:
            rows=run(web,scene,1,build)
            print(scene,len(rows),'checks',rows[0]['hash'],rows[-1]['hash'],flush=True)
    assert digest(current)==original and digest(source)==manifest
    assert not (stage/'verified.json').exists()


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--browser',action='store_true')
    parser.add_argument('--cache-source',type=Path,help='read only completed, local, trusted translation objects')
    args=parser.parse_args()
    with tempfile.TemporaryDirectory(prefix='bf2-relink-') as tmp:
        folder=Path(tmp).resolve()
        objects=folder/'objects'
        objects.mkdir()
        if args.cache_source:
            import shutil
            for path in args.cache_source.resolve(strict=True).glob('*.o'):
                if not path.is_symlink() and path.is_file():
                    shutil.copyfile(path,objects/path.name)
        check(folder,objects,args.browser)
