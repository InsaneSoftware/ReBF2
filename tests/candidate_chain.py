"""Exercise successive repairs without modifying the source or existing releases."""
from pathlib import Path
import sys
import tempfile

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from wasm_candidate import SOURCE, TABLE, stage, digest, extra_entry


def main(tmp):
    a,b=tmp/'first',tmp/'second'
    original=digest(SOURCE/'manifest.json')
    first=stage(a,'BF2.exe',0x401081,False)
    assert first==[0x401081,0x401083,0x401086,0x401089]
    inherited=[f'{pc:08x}' for pc in first]
    manifest=digest(a/'manifest.json')
    assert not stage(b,'BF2.exe',0x401081,False,a,inherited)
    assert not b.exists()
    second=stage(b,'BF2.exe',0x4010a4,False,a,inherited)
    assert second==[0x4010a4,0x4010a5]
    def entries(folder):
        return {int(pc,16) for pc,_ in extra_entry.findall((folder/TABLE).read_text())}
    assert entries(b)==entries(a)|set(second)==entries(SOURCE)|set(first+second)
    assert digest(a/'manifest.json')==manifest and digest(SOURCE/'manifest.json')==original
    print('inherited',len(first),'new',len(second),'supplemental',len(entries(b)))


if __name__=='__main__':
    with tempfile.TemporaryDirectory() as tmp:
        main(Path(tmp))
