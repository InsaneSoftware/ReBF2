"""Check packed hot lookup and function table correspondence."""
import sys
from pathlib import Path
from struct import pack

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from hot_symbols import symbols

# Choose two keys colliding in an eight-slot lookup table.
keys = [n for n in range(1, 100) if (n*0x85ebca6b & 0xffffffff) >> 29 == 7][:2]
groups = [[[keys[0]]], [[keys[1]]]]
table = bytearray(64)
table[56:64] = pack('<II', keys[0], 2)
table[:8] = pack('<II', keys[1], 1)
header = b'\0asm\1\0\0\0\x09\x08\1\0\x41\1\x0b\2\x11\x21\x0b\x40'
assert symbols(header + table, groups) == {33:f'bf2_hot_{keys[0]:08x}',17:f'bf2_hot_{keys[1]:08x}'}
for n in [0,4,17,56,60]:
    broken = bytearray(table)
    broken[n] ^= 2
    try:
        symbols(header + broken, groups)
    except ValueError:
        continue
    raise AssertionError('accepted corrupted lookup')
