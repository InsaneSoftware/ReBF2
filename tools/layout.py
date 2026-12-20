"""Build optional hot groups from sampled numeric guest transitions."""
from collections import Counter, defaultdict
import json
from pathlib import Path

from chain import block, chain, call_site, short_leaf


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


# Minimal exported builds retain their standalone implementation.
from pathlib import Path
if Path(__file__).with_name('core_loader.py').is_file():
    from core_loader import activate
    if activate():
        from recompcore.optimize import clusters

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


def extend(groups, weights, bodies, limit=1800, width=12):
    """Keep private copies of common successors near their callers."""
    from heapq import heappush, heappop
    from chain import loops, overlay_loops, prefixes, prefix_pcs
    exclude = {int(pc,16) for pcs,_,_ in loops for pc in pcs}
    # A partial copy cannot use an existing multi-block specialization.
    # Leave those entries in the group with all their verified successors.
    exclude.update(int(pcs[0],16) for pcs,_,_ in overlay_loops)
    exclude.update(int(prefix_pcs(parts)[0],16) for parts,*_ in prefixes)
    eligible = {pc for pc,body in bodies.items()
                if pc not in exclude and not 0x83a340<=pc<=0x83a3a1
                and len(body)<12000 and ('L_' not in body or
                    (' JMP dword ptr [0x' in body and body.count('/*')==1))}
    out = defaultdict(list)
    total = Counter()
    for (a,b),weight in weights.items():
        total[a]+=weight
        if b in eligible:
            out[a].append((b,weight))
    queue=[]
    copies=defaultdict(list)
    local={g[0][0]:{r[0] for r in g} for g in groups}
    def offer(owner,a,weight):
        for b,n in out[a]:
            if b not in local[owner]:
                heappush(queue,(-n*min(1,weight/total[a]),owner,a,b))
    for owner,pcs in local.items():
        for pc in sorted(pcs):
            offer(owner,pc,total[pc])
    while queue and limit>0:
        neg,owner,a,b=heappop(queue)
        if b in local[owner] or len(local[owner])>=128 or len(copies[owner])>=width:
            continue
        local[owner].add(b)
        copies[owner].append([a,b])
        offer(owner,b,-neg)
        limit-=1
    return {'groups':groups,'copies':[[owner,edges] for owner,edges in sorted(copies.items()) if edges]}


def link_returns(rows, bodies):
    """Keep a bounded number of leaf continuations private to this group."""
    local={row[0] for row in rows}
    limit=min(len(rows)+6,128)
    for row in rows[:]:
        if len(rows)>=limit:
            break
        body=block.match(bodies[row[0]])[2]
        tail,resume=call_site(body)
        if not tail:
            continue
        targets=[int(tail[2][:-1],16)] if tail[2] else row[1:]
        if not any(pc in local and short_leaf(block.match(bodies[pc])[2]) for pc in targets):
            continue
        if resume not in local:
            code=bodies.get(resume)
            if not code or len(code)>4000 or 'L_' in code or 'RECOMP_BACKEDGE' in code:
                continue
            rows.append([resume])
            local.add(resume)
        if tail[2] and targets[0] not in row[1:]:
            row.append(targets[0])


def generate(paths, layout):
    copies={}
    preferred=set()
    if isinstance(layout,dict):
        for pc in layout.get('preferred',[]):
            if type(pc) is not int or pc in preferred:
                raise ValueError('invalid entry hint')
            preferred.add(pc)
        for owner,edges in layout['copies']:
            if type(owner) is not int or owner in copies or not isinstance(edges,list):
                raise ValueError('invalid copy owner')
            copies[owner]=edges
        layout=layout['groups']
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
    if not preferred<=wanted or any(sum(row[0] in preferred for row in group)>1 for group in layout):
        raise ValueError('unknown or ambiguous entry hint')
    # Only the original entries are globally addressable. Private targets
    # are visible through guarded in-function edges, never via hot_lookup.
    expanded=[]
    required=wanted.copy()
    for group in layout:
        rows=[list(r) for r in group]
        local={r[0]:r for r in rows}
        for a,b in copies.pop(group[0][0],[]):
            if (type(a) is not int or type(b) is not int or not 0<b<=0xffffffff
                or a not in local or b in local or len(rows)>=128):
                raise ValueError('invalid private edge')
            local[a].append(b)
            local[b]=[b]
            rows.append(local[b])
            required.add(b)
        expanded.append(rows)
    if copies:
        raise ValueError('unknown copy owner')
    bodies = collect(paths,required)
    if set(bodies)!=required:
        raise ValueError('missing hot entries')
    # Private copies can reuse predictions whose destinations are also local.
    predictions=defaultdict(list)
    for rows in expanded:
        for pc,*targets in rows:
            predictions[pc].extend(targets)
    for group,rows in zip(layout,expanded):
        local={row[0] for row in rows}
        for row in rows[len(group):]:
            for pc in predictions[row[0]]:
                if pc in local and pc not in row[1:]:
                    row.append(pc)
        link_returns(rows,bodies)
    for pos in range(0,len(layout),32):
        chunk = expanded[pos:pos+32]
        links = defaultdict(list)
        for group in chunk:
            for pc,*targets in group:
                for target in targets:
                    if target not in links[pc]:
                        links[pc].append(target)
        source = '#include "x86.h"\n#include "intrinsics.h"\n'
        source += ''.join(bodies[row[0]] for group in chunk for row in group)
        source += 'using Block = void(*)(X86*);\n'
        yield chain(source, groups=[len(g) for g in chunk], hints=links, external=True,
                    public_sizes=[len(g) for g in layout[pos:pos+32]], preferred=preferred)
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
    import sys
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('report', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--extend',type=Path,help='append private successors to an existing group layout')
    parser.add_argument('--copies',type=int,default=1800)
    parser.add_argument('--copy-width',type=int,default=12)
    parser.add_argument('--limit', type=int, default=10000)
    parser.add_argument('--width', type=int, default=32)
    parser.add_argument('--src', type=Path, default=Path('generated/client/src'))
    args = parser.parse_args()
    weights = sample_weights(json.loads(args.report.read_text())['profile'])
    wanted = set(pc for pair in weights for pc in pair)
    bodies = collect((p for name in ['main','stl','d3dx'] for p in
                      sorted((args.src/name/'units').rglob('*.cpp'))),wanted)
    if args.extend:
        base=json.loads(args.extend.read_text())
        if isinstance(base,dict):
            base=base['groups']
        plan=extend(base,weights,bodies,args.copies,args.copy_width)
        encode=lambda g:json.dumps(g,separators=(',',':'))
        args.output.write_text('{"groups":[\n'+',\n'.join(map(encode,base))+
                               '\n],"copies":[\n'+',\n'.join(map(encode,plan['copies']))+'\n]}\n')
        print(len(plan['copies']),'groups with',sum(len(r) for _,r in plan['copies']),'copies')
        sys.exit(0)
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
