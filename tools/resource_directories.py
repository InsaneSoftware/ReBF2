"""Check resource directory locations omitted from the section-only Wasm image."""
from pathlib import Path
import json
import struct
import re
from initializers import modules


def directories():
    rows={}
    for _,name,item,image in modules():
        nt=struct.unpack_from('<I',image,60)[0]
        if (image[:2]!=b'MZ' or image[nt:nt+4]!=b'PE\0\0' or
                struct.unpack_from('<H',image,nt+24)[0]!=0x10b or
                struct.unpack_from('<I',image,nt+116)[0]<3):
            raise ValueError(name)
        # Section-only guests cannot inspect the original TLS directory at runtime.
        if (struct.unpack_from('<I',image,nt+116)[0]>9 and
                any(struct.unpack_from('<II',image,nt+192))):
            raise ValueError(f'{name} requires static TLS support before disabling thread notifications')
        rva,size=struct.unpack_from('<II',image,nt+136)
        if not rva and not size:
            continue
        if not rva or size<16 or rva+size>len(image):
            raise ValueError(name)
        rows[name]=[item['base'],item['size'],rva,size]
    return rows


if __name__=='__main__':
    source=Path('web/boot.mjs').read_text()
    table,=re.findall(r'const peDirectories=(\{.*?\n    \})',source,re.S)
    expected=directories()
    if json.loads(table)!=expected:
        raise ValueError('resource directories differ from the pinned mapped images')
    print(len(expected),'PE resource directories checked')
