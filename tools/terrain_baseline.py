"""Compare the uncovered strip below the Oman deployment panel."""
from hashlib import sha256
from pathlib import Path
import json
import sys

def sample(path):
    raw=Path(path).read_bytes()
    if len(raw)!=800*600*4:
        raise ValueError('need 800x600 RGBA')
    # Exclude the kit window, map, and Done button, including their shadows.
    strip=b''.join(raw[3200*y+20*4:3200*y+557*4] for y in range(560,598))
    pixels=len(strip)//4
    return dict(sha256=sha256(raw).hexdigest(),pixels=pixels,
                cool=sum(b>r+12 for r,b in zip(strip[::4],strip[2::4])),
                warm=sum(r>b+12 for r,b in zip(strip[::4],strip[2::4])))

if __name__=='__main__':
    root=Path(sys.argv[1])
    info=json.loads((root/'corpus.json').read_text())['summary']
    if info['traceSha256']!=json.loads(Path('reports/oman-scene.json').read_text())['comparison']['trace']['traceSha256']:
        raise ValueError('unexpected XP scene recording')
    print(json.dumps(dict(trace=info['traceSha256'],firstIndexedFrame=info['firstIndexedFrame'],
        xpDeployment=sample(root/'live/001058.rgba'),workerDeployment=sample(sys.argv[2])),indent=2))
