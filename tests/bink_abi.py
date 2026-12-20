"""Verify the decorated stack byte counts in the pinned Bink PE export table."""
import json
from pathlib import Path
import re
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import module,digest
import pefile

data=module('binkw32.dll').read_bytes()
pe=pefile.PE(data=data,fast_load=True)
if pe.FILE_HEADER.Machine!=0x14c:
    raise ValueError('expected i386 Bink runtime')
pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
exports={entry.name for entry in pe.DIRECTORY_ENTRY_EXPORT.symbols if entry.name and not entry.forwarder}
words={}
for name in sys.argv[1:]:
    match=re.fullmatch(r'_Bink\w+@(\d+)',name)
    if not match or name.encode('ascii') not in exports or int(match[1])%4 or name in words:
        raise ValueError('unverified Bink import '+name)
    words[name]=int(match[1])//4
if not words:
    raise ValueError('no Bink imports')
print(json.dumps(dict(runtime=digest(data),words=words)))
