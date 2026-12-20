"""Verify a real cold and reload scene in an isolated local profile."""
import os
from pathlib import Path
import sys

root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'tools'))
from core_scene import digest, run

web=Path(os.environ.get('CORE_BROWSER_WEB',root/'build/web')).resolve()
scene=sys.argv[1] if len(sys.argv)>1 else 'startup'
for row in run(web,scene,1,digest(web/'bf2fx.wasm')):
    print(row['mode'],row['state'],row['build'],row['hash'])
