from pathlib import Path
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from entry_hints import select

groups=[[[i] for i in range(10,16)],[[20],[21]]]
def profile(a,b):
    return {'stages':[{'label':'game','dispatchEdges':{'top':[
        [10,11,12,a,1],[11,10,12,b,1],[20,20,10,999,1],[99,0,0,999,1]]}}]}

assert select(groups,[profile(60,40),profile(32,0)])==[10]
for other in (profile(59,41),profile(31,0),profile(15,85)):
    assert select(groups,[profile(60,40),other])==[]
try:
    select(groups,[profile(60,40)])
except ValueError:
    pass
else:
    raise AssertionError('accepted one profile')
