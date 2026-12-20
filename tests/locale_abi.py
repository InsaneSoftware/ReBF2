"""Check the two locale accessors in the locked x86 runtime, without loading it."""
from pathlib import Path
import json
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import module, digest
import pefile

data=module('msvcr71.dll').read_bytes()
pe=pefile.PE(data=data,fast_load=True)
pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
exports={s.name:s for s in pe.DIRECTORY_ENTRY_EXPORT.symbols if s.name and not s.forwarder}
if pe.FILE_HEADER.Machine!=0x14c:
    raise ValueError('expected i386 runtime')
# A1 loads a DWORD into EAX. B8 returns the address itself. Both immediately
# return to the caller, with no guest argument reads or callee stack cleanup.
for name,opcode,variable in [
        (b'___setlc_active_func',0xa1,b'__setlc_active'),
        (b'___unguarded_readlc_active_add_func',0xb8,b'__unguarded_readlc_active')]:
    address=pe.OPTIONAL_HEADER.ImageBase+exports[variable].address
    expected=bytes([opcode])+address.to_bytes(4,'little')+b'\xc3'
    if pe.get_data(exports[name].address,len(expected))!=expected:
        raise ValueError('unexpected accessor '+name.decode())
print(json.dumps({'runtime':digest(data),'stack_inputs':0}))
