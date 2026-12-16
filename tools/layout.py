"""Build optional hot groups from sampled numeric guest transitions."""
from collections import Counter, defaultdict
import json
from pathlib import Path

from chain import block, chain


def sample_weights(profile):
    weights = Counter()
    for stage in profile['stages']:
        if stage['label'] not in ('game', 'loading', 'deploy', 'startup'):
            continue
        scale = {'game': 3, 'loading': 2, 'deploy': 0.25, 'startup': 0.25}[stage['label']]
        for a, b, n in stage['edges']:
            if a != b and n >= 3:
                weights[a, b] += scale*n / stage['count']
    return weights


def clusters(weights, max_nodes=10000, width=32):
    # Greedy weighted union, keeping the strongest successors in the
    # same function. Block targets are hints only, never executable input.
    groups = {}
    undirected = Counter()
    for (a,b), freq in weights.items():
        undirected[min(a,b),max(a,b)] += freq
    for (a,b), _ in undirected.most_common():
        left, right = groups.get(a, [a]), groups.get(b, [b])
        if left is right or len(left)+len(right)>width:
            continue
        if len(groups)+(a not in groups)+(b not in groups)>max_nodes:
            continue
        group = left+right
        for pc in group:
            groups[pc] = group
    links = defaultdict(list)
    for (a,b), freq in weights.most_common():
        if a in groups and groups[a] is groups.get(b) and len(links[a])<3:
            links[a].append(b)
    return [[[pc,*links[pc]] for pc in sorted(g)] for a,g in groups.items() if a==g[0]]


def collect(paths, pcs):
    bodies = {}
    for path in paths:
        for match in block.finditer(path.read_text()):
            pc = int(match[1],16)
            if pc in pcs:
                if pc in bodies:
                    raise ValueError('duplicate hot entry')
                bodies[pc] = match[0]
    return bodies


def generate(paths, layout):
    wanted = set()
    for group in layout:
        if not 1 <= len(group) <= 128:
            raise ValueError('invalid hot group')
        for row in group:
            if not 1 <= len(row) <= 4 or not all(type(pc) is int and 0 < pc <= 0xffffffff for pc in row):
                raise ValueError('invalid transition')
            if row[0] in wanted:
                raise ValueError('repeated hot entry')
            wanted.add(row[0])
        labels = {row[0] for row in group}
        if any(pc not in labels for row in group for pc in row[1:]):
            raise ValueError('target outside hot group')
    bodies = collect(paths,wanted)
    if set(bodies)!=wanted:
        raise ValueError('missing hot entries')
    for pos in range(0,len(layout),32):
        chunk = layout[pos:pos+32]
        links = {row[0]:row[1:] for group in chunk for row in group}
        source = '#include "x86.h"\n#include "intrinsics.h"\n'
        source += ''.join(bodies[pc] for pc in links)
        source += 'using Block = void(*)(X86*);\n'
        yield chain(source, groups=[len(g) for g in chunk], hints=links, external=True)
    # A switch over thousands of sparse PC labels can exhaust V8's
    # compilation zone. Use a bounded, immutable table on cache misses.
    bits = max(1, (2*len(wanted)).bit_length())
    table = ['{}']*(1<<bits)
    lines = ['#include "x86.h"\nusing Block = void(*)(X86*);\n']
    for group in layout:
        owner = f'bf2_hot_{group[0][0]:08x}'
        lines.append(f'void {owner}(X86*);\n')
        for pc,*_ in group:
            slot = ((pc*0x85ebca6b)&0xffffffff)>>(32-bits)
            while table[slot]!='{}':
                slot = (slot+1) % len(table)
            table[slot] = f'{{0x{pc:x}u,{owner}}}'
    lines.append('static const struct Slot {unsigned pc;Block fn;} hot[] = {\n')
    lines.append(',\n'.join(table))
    lines.append(f"""
}};
Block hot_lookup(unsigned pc){{
    unsigned slot=(pc*0x85ebca6bu)>>{32-bits};
    while(hot[slot].fn){{
        if(hot[slot].pc==pc)return hot[slot].fn;
        slot=(slot+1u)&{len(table)-1}u;
    }}
    return nullptr;
}}
""")
    yield ''.join(lines)


if __name__ == '__main__':
    import argparse
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('report', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--limit', type=int, default=10000)
    parser.add_argument('--width', type=int, default=32)
    parser.add_argument('--src', type=Path, default=Path('generated/client/src'))
    args = parser.parse_args()
    weights = sample_weights(json.loads(args.report.read_text())['profile'])
    wanted = set(pc for pair in weights for pc in pair)
    bodies = collect((p for name in ['main','stl','d3dx'] for p in
                      sorted((args.src/name/'units').rglob('*.cpp'))),wanted)
    # Exclude internal labels (unique only within an original file),
    # giant functions and already specialized loops.
    from chain import loops
    exclude = {int(pc,16) for pcs,_,_ in loops for pc in pcs}
    allowed = {pc for pc,body in bodies.items() if pc not in exclude and
               not 0x83a340<=pc<=0x83a3a1 and len(body)<16000 and 'L_' not in body}
    groups = clusters(Counter({k:v for k,v in weights.items() if set(k)<=allowed}),
                      args.limit,args.width)
    print(len(groups),'groups',sum(map(len,groups)),'entries')
    args.output.write_text('[\n'+',\n'.join(json.dumps(g,separators=(',',':')) for g in groups)+'\n]\n')
