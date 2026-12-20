"""Check that emitted Wasm objects define every mapped function exactly once."""
from pathlib import Path
import hashlib
import json
import os
import re
import subprocess
import sys

ALLOWED = set("""
__indirect_function_table __stack_pointer atan2 cos expm1 ldexp log2 nextafterf sin tan
g_dirty g_dirty_count g_mem g_watch_base g_watch_len recomp_backedge_poll recomp_call
recomp_callback_return recomp_cpuid recomp_div_error recomp_frame_watch recomp_index_of
recomp_int recomp_is_call_return recomp_jump recomp_module_is_call_return
recomp_module_lookup recomp_rdtsc recomp_rep_bulk recomp_resumable_stacks
recomp_shim_call recomp_unknown_call recomp_watch_hit
""".split())


def check(root, out):
    objects = [out / p.relative_to(root).with_suffix('.o') for p in sorted(root.rglob('*.cpp'))]
    if not objects or any(not obj.is_file() for obj in objects):
        raise ValueError('missing translation units')
    layout = json.loads((root / 'memory/layout.json').read_text())
    mapping = json.loads((root / 'source-map.json').read_bytes())
    expected = {layout[name]['base'] + row[0] for name in mapping for row in mapping[name]}
    unresolved = set()
    entries = set()
    lookups = set()
    for obj in objects:
        text = subprocess.check_output([os.getenv('LLVM_NM','llvm-nm'),obj],text=True)
        for line in text.splitlines():
            tokens = line.split()
            if len(tokens)<2:
                continue
            kind, symbol = tokens[-2:]
            if kind=='U':
                unresolved.add(symbol)
            elif kind=='T':
                match = re.fullmatch(r'_Z11fn_([0-9a-f]{8})P3X86',symbol)
                if match:
                    address = int(match[1],16)
                    if address in entries:
                        raise ValueError('duplicate '+symbol)
                    entries.add(address)
                if symbol.startswith('_Z15lookup_'):
                    lookups.add(symbol)
    from core_loader import activate
    if activate():
        from recompcore.entries import verify_table
        verify_table(expected, entries)
    elif entries != expected:
        raise ValueError('map mismatch',len(expected-entries),len(entries-expected))
    if unresolved-ALLOWED != lookups or len(lookups)!=len(objects)-1:
        raise ValueError('unresolved imports or orphan shards',unresolved-ALLOWED-lookups)
    return dict(objects=len(objects), object_bytes=sum(obj.stat().st_size for obj in objects),
                mapped_blocks=len(entries), external_symbols=sorted(unresolved-lookups),
                manifest_sha256=hashlib.sha256((root/'manifest.json').read_bytes()).hexdigest(),
                modules={name:len(rows) for name,rows in mapping.items()})


if __name__=='__main__':
    print(json.dumps(check(*map(Path,sys.argv[1:])),indent=2,sort_keys=True))
