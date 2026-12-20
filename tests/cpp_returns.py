"""Inspect normal return cleanup in the pinned i386 C++ import fixtures."""
import json
from pathlib import Path
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import LOCK,module
import capstone as cs
from capstone.x86 import X86_OP_MEM,X86_REG_EBP,X86_REG_ESP
import pefile
from pe_returns import trace


def cdecl_inputs(image,rva,decoder):
    # For these complex<T> and _Smanip wrappers, require contiguous
    # four-byte reads including the leading guest result pointer.
    ops=list(decoder.disasm(image.get_data(rva,256),rva))
    frame=ops[0].op_str=='ebp' and ops[1].op_str=='ebp, esp'
    base,first=(X86_REG_EBP,8) if frame else (X86_REG_ESP,4)
    slots=set()
    for op in ops:
        if op.mnemonic=='ret':
            if sorted(slots)==list(range(first,first+4*len(slots),4)):
                return len(slots)
            break
        if not frame and op.mnemonic in ('push','pop','call'):
            break
        for arg in op.operands:
            if arg.type==X86_OP_MEM and arg.mem.base==base and arg.mem.disp>=first:
                if arg.size!=4 or arg.mem.index or not arg.access&cs.CS_AC_READ:
                    raise ValueError('unexpected argument operand')
                slots.add(arg.mem.disp)
    raise ValueError('unrecognized C++ argument frame')


if __name__=='__main__':
    decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32)
    decoder.detail=True
    files=json.loads(LOCK.read_text())['files']
    table={name.lower():name for name in files}
    result={}
    for dll,names in json.load(sys.stdin).items():
        filename=table[dll]
        with pefile.PE(str(module(filename)),fast_load=True) as image:
            if image.FILE_HEADER.Machine!=0x14c:
                raise ValueError(dll)
            image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
            symbols={e.name.decode():e.address for e in image.DIRECTORY_ENTRY_EXPORT.symbols if e.name and not e.forwarder}
            entries={}
            for name in sorted(names):
                rva=symbols[name]
                record=dict(pop=trace(image,rva,decoder)[0])
                if dll=='msvcp71.dll' and name.startswith(('??$','?set')):
                    record['reads']=cdecl_inputs(image,rva,decoder)
                entries[name]=record
            result[dll]=dict(sha256=files[filename],entries=entries)
    print(json.dumps(result))
