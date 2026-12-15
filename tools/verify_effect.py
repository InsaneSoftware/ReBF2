"""Cross-check the XP Effect output against actual client shader creation."""
from pathlib import Path
import hashlib
import json
import sys
from common import LOCK, save, digest

run=Path(sys.argv[1])
effect=json.loads(Path('build/effect-input.json').read_bytes())
data=Path('build/fx/MAIN.FXO').read_bytes()
probe=json.loads(Path('build/fx/probe-result.json').read_bytes())
if probe['text'].strip()!='DONE 0' or not data.startswith(bytes.fromhex('0109fffe')):
    raise ValueError('invalid D3DX output')
if digest(Path('build/fx/MAIN.FX').read_bytes())!=effect['sha256']:
    raise ValueError('source changed')
corpus=json.loads((run/'corpus.json').read_bytes())
found=[]
for sha,record in corpus['shaders'].items():
    raw=(run/'corpus'/record['name']).read_bytes()
    if digest(raw)!=sha:raise ValueError('shader changed')
    pos=data.find(raw)
    if pos>=0:found.append(dict(sha256=sha,offset=pos,length=len(raw),stage=record['stage']))
if {r['stage'] for r in found}!={'ps','vs'}:
    raise ValueError('missing bytecode match for one or both stages')
save(run/'effect-match.json',dict(source=effect['name'],sourceSHA256=effect['sha256'],
     macroCount=len(effect['macros']),flags=effect['flags'],inputSHA256=digest(Path('build/effect-input.json').read_bytes()),
     compilerSHA256=json.loads(LOCK.read_bytes())['files']['d3dx9_25.dll'],
     compilerLog=probe['logs']['FX.TXT'].splitlines(),effectSHA256=digest(data),
     traceSHA256=corpus['summary']['traceSha256'],matches=found))
print(len(found),'matching shader streams')
