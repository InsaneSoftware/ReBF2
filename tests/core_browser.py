"""Cold and reload presentations, using the existing build and a private test root."""
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

root=Path(__file__).resolve().parents[1]
with tempfile.TemporaryDirectory(prefix='bf2-present-') as tmp:
    work=Path(tmp).resolve()
    (work/'build').mkdir()
    (work/'tools').mkdir()
    (work/'tools/vendor').symlink_to(root/'tools/vendor')
    for path in (root/'tools').glob('*.mjs'):
        shutil.copyfile(path,work/'tools'/path.name)
    shutil.copytree(root/'web',work/'web')
    host=work/'tools/browser.mjs'
    script=host.read_text()
    start=script.index('function sample(){')
    end=script.index('const costProfile=',start)
    host.write_text(script[:start]+'function sample(){}\n'+script[end:])
    web=Path(os.environ.get('CORE_BROWSER_WEB',root/'build/web')).resolve()
    with (web/'bf2fx.wasm').open('rb') as wasm:
        expected=hashlib.file_digest(wasm,'sha256').hexdigest()
    env={k:v for k,v in os.environ.items() if not k.startswith('BF2_') or k=='BF2_GAME'}
    env.update(BF2_WEB_ROOT=str(web),BF2_D3DX='1',BF2_MAP_CACHE='0',BF2_FRAMES='1',
               BF2_TIMEOUT_MS='180000',TMPDIR=tmp)
    result=subprocess.run(['node','tools/browser.mjs','--entry-diagnostics','--reload'],env=env,cwd=work,capture_output=True,text=True)
    if not result.stdout:
        raise RuntimeError('No browser result '+result.stderr[-600:])
    report=json.loads(result.stdout)
    if result.returncode or report.get('error') or report['gpu']['errors']:
        raise RuntimeError(report.get('error') or report['gpu']['errors'])
    for mode,row in [('cold',report['beforeReload']),('warm',report)]:
        if row['startup']['sha']!=expected or row['gpu']['errors']:
            raise ValueError('loaded module or GPU validation mismatch')
        reasons=[r['reason'] for r in row['records']]
        if reasons!=['returned']*3+['frame limit']:
            raise RuntimeError(reasons)
        frame,=row['frames']
        path=work/row['directory']/'000000.rgba'
        if not path.resolve().is_relative_to(work):raise ValueError('unexpected capture path')
        pixels=path.read_bytes()
        if (frame['width'],frame['height'])!=(800,600) or len(pixels)!=800*600*4:
            raise ValueError('invalid first frame')
        if hashlib.sha256(pixels).hexdigest()!=frame['sha256']:
            raise ValueError('readback mismatch')
        if frame['sha256']!='09ed36378a98a3a3d5fa27efa671b7761bb07bdfc495e44fd4424f5c8a1a7981':
            raise ValueError('first frame changed '+frame['sha256'])
        print(mode,expected,frame['width'],frame['height'],frame['sha256'])
