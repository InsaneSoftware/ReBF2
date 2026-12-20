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
# Anchor the synthetic VC71 vtables to the locked DLL. Both tables use
# exception::what in slot 1, and the vector deleting destructors use
# 12-byte elements preceded by an element count.
base=pe.OPTIONAL_HEADER.ImageBase
# Read the default single-byte width and collation code page in the
# pinned C locale. The accessor consults the thread's locale at offset 8.
width=next(instructions('___mb_cur_max_func'))
collate=list(instructions('___lc_collate_cp_func'))[:6]
if (width.mnemonic!='mov' or width.operands[1].type!=X86_OP_MEM
        or pe.get_dword_at_rva(width.operands[1].mem.disp-base)!=1
        or collate[2].mnemonic!='cmp' or collate[5].op_str!='eax, dword ptr [eax + 8]'):
    raise ValueError('VC71 locale accessors')
locale=pe.get_dword_at_rva(collate[2].operands[1].mem.disp-base)
if pe.get_dword_at_rva(locale-base+8)!=0:
    raise ValueError('VC71 default collation')
quick=list(instructions('_c_exit'))[:4]
if [i.mnemonic for i in quick]!=['push','push','push','call'] or [i.operands[0].imm for i in quick[:3]]!=[1,1,0]:
    raise ValueError('VC71 quick returning exit')
what='?what@exception@@UBEPBDXZ'
fallback=next(i.operands[1].imm for i in instructions(what) if i.mnemonic=='mov'
              and i.operands[1].type==X86_OP_IMM)
if pe.get_string_at_rva(fallback-base,32)!=b'Unknown exception':
    raise ValueError('unexpected exception fallback')
for cls in ('exception','bad_cast'):
    vt=exports['??_7'+cls+'@@6B@']
    if pe.get_dword_at_rva(vt+4)!=base+exports[what]:
        raise ValueError('unexpected what slot '+cls)
    addr=pe.get_dword_at_rva(vt)-base
    destructor=exports['??1'+cls+'@@UAE@XZ']
    pushes=[]
    for ins in decoder.disasm(pe.get_data(addr,100),addr):
        if ins.mnemonic=='ret':break
        if ins.mnemonic=='push' and ins.operands[0].type==X86_OP_IMM:
            pushes.append(ins.operands[0].imm)
    if pushes!=[base+destructor,12] or ins.mnemonic!='ret' or ins.op_str!='4':
        raise ValueError('unexpected deleting destructor '+cls)

# Verify the VC71 template copied by _CxxThrowException and the default
# filter's delegation through the imported UnhandledExceptionFilter.
template=next(i.operands[1].imm for i in instructions('_CxxThrowException')
              if i.mnemonic=='mov' and i.op_str.startswith('esi, ') and i.operands[1].type==X86_OP_IMM)
if [pe.get_dword_at_rva(template-base+4*i) for i in range(8)]!=[0xe06d7363,1,0,0,3,0x19930520,0,0]:
    raise ValueError('unexpected VC71 exception record')
pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_IMPORT']])
slot,=[e.address for lib in pe.DIRECTORY_ENTRY_IMPORT for e in lib.imports
       if e.name==b'UnhandledExceptionFilter']
start=exports['_XcptFilter']
ops=decoder.disasm(pe.get_data(start,exports['__CppXcptFilter']-start),start)
if not any(i.mnemonic=='call' and i.operands[0].type==X86_OP_MEM and i.operands[0].mem.disp==slot for i in ops):
    raise ValueError('unexpected default VC71 exception filter')

# Compare guest English error text to the locked VC71 table, including
# the fallback entry immediately following the valid errno range.
if pe.get_data(exports['_HUGE'],8)!=bytes.fromhex('000000000000f07f'):
    raise ValueError('unexpected VC71 infinity')
count=pe.get_dword_at_rva(exports['_sys_nerr'])
if count!=43:
    raise ValueError('unexpected VC71 errno range')
messages=[]
for index in range(count+1):
    ptr=pe.get_dword_at_rva(exports['_sys_errlist']+4*index)
    messages.append(pe.get_string_at_rva(ptr-pe.OPTIONAL_HEADER.ImageBase,64))
# Check each direct call to a VC71 NLS import thunk. The two type queries
# move a result before restoring ESP. All other callers pop immediately.
caller=module('msvcp71.dll').read_bytes()
image=pefile.PE(data=caller)
# Pinned MSVCP71 EH prologue, saved ESP at EBP-16 and EAX handler thunk.
base=image.OPTIONAL_HEADER.ImageBase
def va(address):
    return image.get_dword_at_rva(address-base)
if (image.get_data(0x7c3a1e9b-base,5).hex()!='b81fda3c7c'
        or image.get_data(0x7c3a1eb6-base,3).hex()!='8965f0'
        or image.get_data(0x7c3cda1f-base,6).hex()!='b8ec383d7ce9'):
    raise ValueError('VC71 saved ESP or handler thunk')
info=0x7c3d38ec
tries=va(info+16)
handler=va(tries+16)
if (va(info)!=0x19930520 or va(info+4)!=4 or va(info+12)!=2
        or [va(tries+i) for i in range(0,16,4)]!=[2,2,3,1]
        or va(handler+4) or va(handler+8) or not va(handler+12)):
    raise ValueError('VC71 catch-all metadata')
nls={}
for lib in image.DIRECTORY_ENTRY_IMPORT:
    if lib.dll.lower()!=b'msvcr71.dll':continue
    for entry in lib.imports:
        name=(entry.name or b'').decode()
        if not name.startswith('__crt'):continue
        thunk=b'\xff\x25'+entry.address.to_bytes(4,'little')
        code,=[s.get_data() for s in image.sections if s.IMAGE_SCN_MEM_EXECUTE and thunk in s.get_data()]
        if code.count(thunk)!=1:raise ValueError(name)
        target=code.index(thunk)
        widths=[]
        pos=code.find(b'\xe8')
        while pos>=0:
            end=pos+5
            if end+int.from_bytes(code[pos+1:end],'little',signed=True)==target:
                ops=iter(decoder.disasm(code[end:end+12],end))
                ins=next(ops)
                if ins.mnemonic in ('mov','movsx'):ins=next(ops)
                if ins.bytes[:2]!=b'\x83\xc4' or ins.bytes[2]%4:raise ValueError(name)
                widths.append(ins.bytes[2]//4)
            pos=code.find(b'\xe8',pos+1)
        if len(set(widths))!=1:raise ValueError(name)
        nls[name]=[widths[0],len(widths)]
print(json.dumps(dict(runtime=digest(data),words=words,errors=digest(b'\0'.join(messages)),
                      caller=digest(caller),nls=nls)))
