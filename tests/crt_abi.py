"""Check stack reads and caller cleanup in the pinned 32-bit CRT without loading it."""
from pathlib import Path
import json
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import module,digest
import capstone as cs
from capstone.x86 import X86_OP_MEM,X86_OP_IMM,X86_REG_EBP,X86_REG_ESP
import pefile

data=module('msvcr71.dll').read_bytes()
pe=pefile.PE(data=data,fast_load=True)
pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
if pe.FILE_HEADER.Machine!=0x14c:
    raise ValueError('expected i386 CRT')
exports={s.name.decode('ascii'):s.address for s in pe.DIRECTORY_ENTRY_EXPORT.symbols if s.name and not s.forwarder}
decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32)
decoder.detail=True


def instructions(name):
    addr=exports[name]
    return decoder.disasm(pe.get_data(addr,256),addr)


def inputs(name,base=X86_REG_EBP):
    # These pinned wrappers use a fixed frame up to their first plain return.
    # Count only reads in the argument area, excluding locals and saved registers.
    offsets=set()
    first=8 if base==X86_REG_EBP else 4
    for ins in instructions(name):
        if ins.mnemonic=='ret':
            if ins.operands or sorted(offsets)!=list(range(first,first+4*len(offsets),4)):
                break
            return len(offsets)
        for op in ins.operands:
            if op.type!=X86_OP_MEM or op.mem.base!=base or op.mem.disp<first:
                continue
            if op.mem.index or op.size!=4 or not op.access&cs.CS_AC_READ:
                raise ValueError('unsupported stack operand '+name)
            offsets.add(op.mem.disp)
    raise ValueError('unexpected CRT frame '+name)


delete='??3@YAXPAX@Z'
jump=next(instructions(delete))
if jump.mnemonic!='jmp' or jump.operands[0].type!=X86_OP_IMM or jump.operands[0].imm!=exports['free']:
    raise ValueError('operator delete no longer delegates to free')
mode='__p__commode'
ops=instructions(mode)
load,ret=next(ops),next(ops)
if (load.mnemonic!='mov' or load.op_str.split(',')[0]!='eax' or load.operands[1].type!=X86_OP_IMM
        or load.operands[1].imm!=pe.OPTIONAL_HEADER.ImageBase+exports['_commode']
        or ret.mnemonic!='ret' or ret.operands):
    raise ValueError('unexpected commit mode accessor')
words={delete:inputs('free'),mode:0,'__set_app_type':inputs('__set_app_type',X86_REG_ESP),
       '__dllonexit':inputs('__dllonexit'),'__getmainargs':inputs('__getmainargs')}
print(json.dumps(dict(runtime=digest(data),words=words)))
