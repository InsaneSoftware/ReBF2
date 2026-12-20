"""One offline presentation, using the existing build and a private test root."""
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

root=Path(__file__).resolve().parents[1]
with tempfile.TemporaryDirectory(prefix='bf2-present-') as tmp:
    work=Path(tmp)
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
    worker=work/'web/worker.mjs'
    script=worker.read_text()
    start=script.index("        const module=response.headers.get('content-type')")
    end=script.index('        if(remote)postMessage',start)
    worker.write_text(script[:start]+"""        const bytes=await response.arrayBuffer()
        const digest=await crypto.subtle.digest('SHA-256',bytes)
        startup.sha=Array.from(new Uint8Array(digest),x=>x.toString(16).padStart(2,'0')).join('')
        const module=await WebAssembly.compile(bytes)
"""+script[end:])
    web=root/'build/web'
    with (web/'bf2fx.wasm').open('rb') as wasm:
        expected=hashlib.file_digest(wasm,'sha256').hexdigest()
    env={k:v for k,v in os.environ.items() if not k.startswith('BF2_') or k=='BF2_GAME'}
    env.update(BF2_WEB_ROOT=str(web),BF2_D3DX='1',BF2_MAP_CACHE='0',BF2_FRAMES='1',
               BF2_TIMEOUT_MS='180000',TMPDIR=tmp)
    result=subprocess.run(['node','tools/browser.mjs'],env=env,cwd=work,capture_output=True,text=True)
    if not result.stdout:
        raise RuntimeError('No browser result '+result.stderr[-600:])
    report=json.loads(result.stdout)
    if result.returncode or report.get('error') or report['gpu']['errors']:
        raise RuntimeError(report.get('error') or report['gpu']['errors'])
    assert report['startup']['sha']==expected
    reasons=[r['reason'] for r in report['records']]
    if reasons!=['returned']*3+['frame limit']:
        raise RuntimeError(reasons)
    frame,=report['frames']
    pixels=next((work/'build').glob('client-*/000000.rgba')).read_bytes()
    assert len(pixels)==frame['width']*frame['height']*4
    assert hashlib.sha256(pixels).hexdigest()==frame['sha256']
    print(expected,frame['width'],frame['height'],frame['sha256'])
