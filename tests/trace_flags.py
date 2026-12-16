"""Guard against skipping live flag writes on a hot successor."""
from pathlib import Path
import json
import re
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from chain import defer_flags,replaced_flags
from layout import generate

stores="""c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
"""
body="""{
        uint32_t r_ = c->r[0];
        """+stores+"""    }
    if (!c->eflags_zf) { c->eip = 0x1020u; recomp_jump(c, 0x1030u); return; }
    c->eip = 0x1020u; recomp_jump(c, 0x1040u); return;"""
killed=replaced_flags(stores)
assert killed=={'cf','of','zf','sf','pf'}
for target,predicate in [(0x1030,'!'),(0x1040,'')]:
    transformed=defer_flags(body,target,killed)
    assert f'if ({predicate}((r_ == 0)))' in transformed
    assert transformed.index(f'0x{target:x}u')<transformed.index('c->eflags_cf')
    assert transformed.count(stores)==1
for prefix in ['if (x) return;', 'wr8(0, 2);', 'uint32_t a_ = rd32(0);',
               'c->r[1] = c->eflags_cf;', 'c->eflags_sf = c->eflags_pf;',
               'if (c->eflags_zf) {', 'uint32_t a_ = x/y;']:
    assert not replaced_flags(prefix+'\n'+stores)
for bad in [body.replace('parity8(r_)','rd8(a_)'),body.replace('r_ == 0','r_++ == 0'),
            body.replace('!c->eflags_zf','c->eflags_af'),body.replace('eflags_pf','eflags_sf')]:
    assert defer_flags(bad,0x1030,killed)==bad
assert defer_flags(body,0x1050,killed)==body
assert defer_flags(body,0x1030,killed-{'pf'})==body
assert defer_flags(body,0x1030,(killed-{'pf'})|{'af'})==body

paths=(p for name in ['main','stl','d3dx']
       for p in Path('generated/client/src',name,'units').rglob('*.cpp'))
layout=json.loads(Path('tools/hot_groups.json').read_text())
sites=[]
for code in generate(paths,layout):
    sites.extend(re.findall(r'if \([^\n]+\) \{ goto hot_([a-f0-9]+)_\w+; \}\n        c->eflags_',code))
for pc in ['007d4fc0','0083a1f0','0044e071','00747e79']:
    assert pc in sites
print(len(sites),'guarded branches,',len(set(sites)),'distinct branch PCs')
