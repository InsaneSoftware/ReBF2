"""Select dominant public group entries from independent dispatch samples."""
from collections import Counter, defaultdict
from pathlib import Path
import json


def select(groups, profiles):
    if len(profiles)<2:
        raise ValueError('need independent profiles')
    owners={r[0]:g[0][0] for g in groups if len(g)>=6 for r in g}
    common=None
    for profile in profiles:
        calls=defaultdict(Counter)
        for stage in profile['stages']:
            if stage['label'] not in ('startup','loading','game','deploy'):
                continue
            for entry,_,_,count,_ in stage['dispatchEdges']['top']:
                if entry in owners:
                    calls[owners[entry]][entry]+=count
        picks=set()
        for owner,counts in calls.items():
            pc,n=counts.most_common(1)[0]
            if n>=32 and 5*n>=3*sum(counts.values()):
                picks.add(pc)
        common=picks if common is None else common & picks
    return sorted(common)


# Minimal exported builds retain their standalone implementation.
from pathlib import Path
if Path(__file__).with_name('core_loader.py').is_file():
    from core_loader import activate
    if activate():
        from recompcore.optimize import select as core_select
        def select(groups, profiles):
            return core_select(groups, profiles, ('startup','loading','game','deploy'))

if __name__=='__main__':
    import sys
    groups=json.loads(Path(__file__).with_name('hot_groups.json').read_text())['groups']
    print(json.dumps(select(groups,[json.loads(Path(p).read_text())['profile'] for p in sys.argv[1:]])))
