"""Maintainer export of mapped BF2 sections. Ordinary builds use the .inc files."""
from hashlib import sha256
from pathlib import Path
import json
import re
import struct

snapshots = {'main': Path('generated/bf2-150'), **{
    key: Path('build', key, 'snapshot') for key in ('stl', 'd3dx', 'd3dx24')}}


def modules():
    ranges = []
    for group, root in snapshots.items():
        hashes = json.loads((root/'manifest.json').read_bytes())['files']

        def checked(name):
            data = (root/'memory'/name).read_bytes()
            if sha256(data).hexdigest() != hashes['memory/'+name]:
                raise ValueError(name)
            return data

        for name, item in json.loads(checked('layout.json')).items():
            if not re.fullmatch(r'[\w.]+', name):
                raise ValueError(name)
            base, size = item['base'], item['size']
            image = checked(name+'.bin')
            if not 0 < base < base+size <= 0x9000000 or len(image) != size:
                raise ValueError(name)
            if any(lo < base+size and base < hi for lo, hi in ranges):
                raise ValueError('overlapping module: '+name)
            ranges.append((base, base+size))
            yield group, name, item, image


def sections(image):
    # Snapshot bytes already use virtual addresses and relocated pointers.
    # Preserve inline tables in .text as well as ordinary data and resources.
    pe, = struct.unpack_from('<I', image, 60)
    if image[:2] != b'MZ' or image[pe:pe+4] != b'PE\0\0':
        raise ValueError('invalid mapped image')
    count, = struct.unpack_from('<H', image, pe+6)
    optional, = struct.unpack_from('<H', image, pe+20)
    table = pe+24+optional
    end = table+count*40
    for i in range(count):
        tag, size, rva, raw = struct.unpack_from('<8sIII', image, table+i*40)
        end_offset = rva+(size or raw)
        if rva < end or end_offset > len(image):
            raise ValueError('invalid section range')
        end = end_offset
        if tag.rstrip(b'\0') != b'.reloc':
            yield rva, image[rva:end]


def emit_sections(out):
    literals = [f'\\x{i:02x}' for i in range(256)]
    for group, name, item, image in modules():
        path = out/(name+'.inc')
        expected = bytearray(len(image))
        with path.open('w', encoding='ascii', newline='\n') as stream:
            stream.write(f'// {name} mapped sections. Unwritten bytes start at zero.\n')
            for rva, section in sections(image):
                expected[rva:rva+len(section)] = section
                for start in range(0, len(section), 8192):
                    block = section[start:start+8192].rstrip(b'\0')
                    if not block:
                        continue
                    addr = item['base']+rva+start
                    stream.write(f'__builtin_memcpy(guest + {addr},\n')
                    for pos in range(0, len(block), 128):
                        stream.write('    "'+''.join(literals[b] for b in block[pos:pos+128])+'"\n')
                    stream.write(f'    , {len(block)});\n')
        # Decode the emitted writes independently, including zero-filled gaps.
        rebuilt = bytearray(len(image))
        for address, rows, length in re.findall(
                r'__builtin_memcpy\(guest \+ (\d+),\n((?:    "[^"]+"\n)+)    , (\d+)\);', path.read_text()):
            offset = int(address)-item['base']
            chunk = bytes.fromhex(''.join(rows.replace('"','').replace('\\x','').split()))
            if len(chunk) != int(length) or not 0 <= offset <= len(image)-len(chunk):
                raise ValueError(name)
            rebuilt[offset:offset+len(chunk)] = chunk
        if rebuilt != expected:
            raise ValueError('section mismatch: '+name)
        print(group, name, sha256(expected).hexdigest())


if __name__ == '__main__':
    import sys
    out = Path(sys.argv[1])
    out.mkdir(parents=True, exist_ok=False)
    emit_sections(out)
