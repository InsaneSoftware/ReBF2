"""Recover hot-group names from the compact client's verified lookup table."""
from pathlib import Path
from struct import pack, unpack_from
import json
import mmap


def leb(data, pos):
    value = 0
    for shift in range(0, 35, 7):
        byte = data[pos]
        value |= (byte & 127) << shift
        pos += 1
        if byte < 128:
            return value, pos
    raise ValueError('invalid u32')


def symbols(wasm, groups):
    # Only the active element segment emitted by this project's linker.
    if wasm[:8] != b'\0asm\1\0\0\0':
        raise ValueError('invalid Wasm header')
    pos = 8
    elements = data = None
    while pos < len(wasm):
        kind = wasm[pos]
        length, pos = leb(wasm, pos+1)
        if kind == 9:
            elements = wasm[pos:pos+length]
        if kind == 11:
            data = wasm[pos:pos+length]
        pos += length
    if pos != len(wasm) or not data or not elements or elements[:5] != b'\1\0\x41\1\x0b':
        raise ValueError('unexpected Wasm layout')
    count, pos = leb(elements, 5)
    functions = [None]
    for _ in range(count):
        fn, pos = leb(elements, pos)
        functions.append(fn)
    if pos != len(elements):
        raise ValueError('unexpected element segment')

    # Reproduce the exact ordered insertion from layout.generate. Verify
    # every slot, including padding and all references to the same owner.
    bits = (2*sum(map(len, groups))).bit_length()
    slots = [None]*(1 << bits)
    for group in groups:
        for pc, *_ in group:
            index = (pc*0x85ebca6b & 0xffffffff) >> (32-bits)
            while slots[index]:
                index = (index+1) % len(slots)
            slots[index] = pc, group[0][0]
    index = next(i for i, slot in enumerate(slots) if slot)
    key = pack('<I', slots[index][0])
    offset = data.find(key)
    while offset >= 0:
        start = offset-index*8
        if start >= 0 and start+8*len(slots) <= len(data):
            owners = {}
            for i, slot in enumerate(slots):
                pc, ptr = unpack_from('<II', data, start+i*8)
                if slot is None:
                    if pc or ptr:
                        break
                elif pc != slot[0] or not 0 < ptr <= count:
                    break
                elif owners.setdefault(slot[1], functions[ptr]) != functions[ptr]:
                    break
            else:
                if len(owners) == len(groups) == len(set(owners.values())):
                    return {fn: f'bf2_hot_{pc:08x}' for pc, fn in owners.items()}
        offset = data.find(key, offset+1)
    raise ValueError('no matching hot groups')


if __name__ == '__main__':
    import argparse
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('wasm', type=Path)
    parser.add_argument('--layout', type=Path, default=Path(__file__).with_name('hot_groups.json'))
    args = parser.parse_args()
    layout = json.loads(args.layout.read_text())
    with args.wasm.open('rb') as f, mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as data:
        print(json.dumps(symbols(data, layout['groups'] if isinstance(layout, dict) else layout)))
