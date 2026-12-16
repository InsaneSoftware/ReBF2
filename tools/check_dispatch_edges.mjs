// Summarize sampled group exits. Keep the complete sample count as the
// denominator even when the diagnostic has truncated its frequency table.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const load=file=>JSON.parse(readFileSync(file))
const report=load(process.argv[2])
const {groups,copies}=load(process.argv[3]||'tools/hot_groups.json')
const owner=new Map(),members=new Map()
for(const group of groups){
    const id=group[0][0]
    members.set(id,new Set())
    for(const [pc] of group){
        assert(!owner.has(pc))
        owner.set(pc,id)
        members.get(id).add(pc)
    }
}
for(const [id,extra] of copies)for(const [,pc] of extra)members.get(id).add(pc)
const summaries=[]
const hex=n=>'0x'+n.toString(16)
for(const {label,dispatchEdges:d} of report.profile.stages){
    assert(d&&d.samples>0&&d.steps>=d.samples)
    assert.equal(d.top.length,Math.min(8192,d.distinct))
    assert.equal(d.bySteps.length,Math.min(128,d.distinct))
    for(const [key,idx] of [['top',3],['bySteps',4]]){
        let lastCount=Infinity
        for(const row of d[key]){
            assert.equal(row.length,5)
            assert(row.every(n=>Number.isSafeInteger(n)&&n>=0))
            assert(row[3]>0&&row[4]>=row[3]&&row[idx]<=lastCount)
            lastCount=row[idx]
        }
        assert(d[key].reduce((n,row)=>n+row[3],0)<=d.samples)
        assert(d[key].reduce((n,row)=>n+row[4],0)<=d.steps)
    }
    const categories={},targets=new Map()
    for(const [entry,last,next,n,steps] of d.top){
        const id=owner.get(entry)
        const group=members.get(id)
        const kind=next>=0xff00000&&next<0x10000000?'import':
            !group?'unmappedEntry':group.has(next)?'local':owner.has(next)?'otherGroup':'unmappedTarget'
        categories[kind]=(categories[kind]||0)+n
        if(kind==='import')continue
        const key=last+','+next
        if(!targets.has(key))targets.set(key,{last:hex(last),next:hex(next),n:0,steps:0})
        const row=targets.get(key)
        row.n+=n
        row.steps+=steps
    }
    summaries.push({label,samples:d.samples,steps:d.steps,distinct:d.distinct,categories,
        retained:Object.values(categories).reduce((a,b)=>a+b,0),
        transfers:[...targets.values()].sort((a,b)=>b.n-a.n).slice(0,40),
        bySteps:d.bySteps.slice(0,20).map(([entry,last,next,n,steps])=>
            ({entry:hex(entry),last:hex(last),next:hex(next),n,steps}))})
}
console.log(JSON.stringify(summaries,null,2))
