"""Shared paths, verified inputs and deterministic reports."""
import hashlib
import json
import os
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
os.chdir(ROOT)
VENDOR = Path(os.environ.get('BF2_VENDOR', ROOT/'tools/vendor')).resolve()
from core_loader import activate
CORE = activate()
KIT = VENDOR/'recomp-kit'
if CORE:
    from recompcore.dependencies import checked_kit
    KIT = checked_kit(KIT)
sys.path[:0] = [str(VENDOR), str(KIT/'tools/recomp')]
GAME = Path(os.environ.get('BF2_GAME', Path.home()/'Downloads/Battlefield 2/Battlefield 2'))
PROFILE = Path('profiles/bf2-150')
EXE = Path('build/input/BF2.exe')
LOCK = PROFILE/'inputs.lock.json'
MODULES = ['BF2.exe','Memory.dll','dice_py.dll','RendDX9.dll','AIDLL.dll',
           'BF2Audio.dll','SwiffPlayer.dll','TextureAtlasBuilder.dll','PCRegExp.dll']
BASE = {name: 0x400000 if not i else 0x1000000*i for i,name in enumerate(MODULES)}

def save(path, obj):
    path = Path(path)
    path.parent.mkdir(exist_ok=True, parents=True)
    path.write_text(json.dumps(obj, sort_keys=True, indent=2)+'\n')

def digest(data):
    return hashlib.sha256(data).hexdigest()

def module(name):
    path = EXE if name=='BF2.exe' else GAME/name
    if digest(path.read_bytes()) != json.loads(LOCK.read_text())['files'][name]:
        raise ValueError('input changed: '+name)
    return path
