"""Ensure only the checked 32-bit translator templates receive new carry logic."""
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from chain import carry32

template = """        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
"""
for op, expected in [('+', 'r_ < a_'), ('-', 'a_ < b_')]:
    for store in ['        c->r[0] = r_;\n','        wr32(ad_, (uint32_t)(r_));\n','']:
        code = template.replace(' + ', f' {op} ').replace('        c->r[0] = r_;\n', store)
        assert carry32(code) == code.replace('(uint32_t)((rf_ >> 32) & 1u)',expected)
        for old,new in [('uint32_t a_', 'int32_t a_'), ('0xffffffffu','0xffffu'),
                        ('>> 32','>> 16'), ('b_;','b_ + c->eflags_cf;'),
                        ('c->eflags_cf =','a_++; c->eflags_cf =')]:
            altered = code.replace(old,new)
            assert altered != code and carry32(altered) == altered
print('6 carry templates and 30 exclusions checked')
