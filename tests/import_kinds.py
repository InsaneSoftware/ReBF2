"""Check i386 import kinds against pinned local DLLs. Emit no image bytes."""
import json
from pathlib import Path
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import LOCK,module
import pefile


def classify(image,names):
    if image.FILE_HEADER.Machine!=0x14c:
        raise ValueError('expected i386')
    image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
    result={}
    for symbol in image.DIRECTORY_ENTRY_EXPORT.symbols:
        for name in (symbol.name and symbol.name.decode('ascii'),'#'+str(symbol.ordinal)):
            if name not in names:
                continue
            if symbol.forwarder:
                kind='forwarded'
            else:
                section=image.get_section_by_rva(symbol.address)
                if not section or not symbol.address:
                    raise ValueError('unmapped export '+name)
                kind='executable' if section.IMAGE_SCN_MEM_EXECUTE else 'data'
            if result.setdefault(name,(kind,symbol.address))!=(kind,symbol.address):
                raise ValueError('ambiguous export '+name)
    if set(result)!=names:
        raise ValueError(('missing exports',sorted(names-result.keys())))
    return result


if __name__=='__main__':
    files=json.loads(LOCK.read_text())['files']
    locked={dll.lower():dll for dll in files}
    result={}
    for dll,names in json.load(sys.stdin).items():
        name=locked[dll]
        path=module(name)
        with pefile.PE(str(path),fast_load=True) as image:
            result[dll]=dict(sha256=files[name],exports=classify(image,set(names)))
        if dll=='dice_py.dll':
            data=path.read_bytes()
            if b'2.3.4\0' not in data or b'pylib-2.3.4.zip' not in data or b'py-src-2.3.4' not in data:
                raise ValueError('unexpected embedded Python version')
            result[dll]['python']='2.3.4'
    print(json.dumps(result))
