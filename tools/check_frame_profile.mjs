// Summarize a --profile-time diagnostic without substituting it for
// an uninstrumented --benchmark run. All times are milliseconds.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

const {profile,benchResult}=JSON.parse(readFileSync(process.argv[2]))
const {frames}=profile
assert.equal(frames.length,600)
assert.equal(frames.length,benchResult.intervals)
const sum=(items,value)=>items.reduce((a,b)=>a+value(b),0)
const keys=['ms','steps','runs']
const totals=new Map()
for(const [i,f] of frames.entries()){
    assert.equal(f.number,benchResult.from+i+1)
    for(const [id,t] of Object.entries(f.threads)){
        if(!totals.has(id))totals.set(id,{ms:0,steps:0,runs:0})
        const total=totals.get(id)
        for(const key of keys){
            assert.ok(Number.isFinite(t[key])&&t[key]>=0)
            total[key]+=t[key]
        }
    }
    const tasks=Object.values(f.threads)
    f.steps=sum(tasks,t=>t.steps)
    f.wasm=sum(tasks,t=>t.ms)
    f.remaining=f.ms-f.wasm-f.host-f.switching
}
assert.equal(sum(frames,f=>f.steps),benchResult.steps)
assert.equal(sum(frames,f=>f.draws),benchResult.draws)
assert.equal(frames.at(-1).number,benchResult.to)
const ordered=[...frames].sort((a,b)=>b.ms-a.ms)
const average=rows=>Object.fromEntries(
    ['ms','steps','draws','wasm','host','switching','remaining'].map(k=>[k,sum(rows,f=>f[k])/rows.length]))
// Group by work, independent of how long the frame took. Keep these
// counts diagnostic only, since profiling adds overhead.
const bySteps=new Map()
for(const f of frames){
    const lower=Math.floor(f.steps/200000)*200000
    if(!bySteps.has(lower))bySteps.set(lower,[])
    bySteps.get(lower).push(f)
}
const workBands=[...bySteps].sort(([a],[b])=>a-b).map(([lower,rows])=>({
    lower,upperExclusive:lower+200000,frames:rows.length,
    within120Hz:rows.filter(f=>f.ms<=1000/120).length,average:average(rows)
}))
const game=profile.stages.at(-1)
assert.equal(game.label,'game')
const fences=profile.fences
if(process.argv.includes('--check-fences')){
    assert.equal(fences.samples,frames.length)
    assert.ok(Object.values(fences).every(Number.isFinite))
    assert.ok(fences.ready>=0&&fences.ready<=fences.samples)
    assert.ok(fences.observedMs>=0&&fences.remainingMs>=0)
}
const inline=game.inline
if(inline){
    for(const row of inline){
        assert.ok(row.name&&Number.isInteger(row.calls)&&row.calls>0&&Number.isFinite(row.ms)&&row.ms>=0)
    }
    assert.equal(sum(inline.filter(row=>row.name==='IDirect3DDevice9!DrawIndexedPrimitive'),r=>r.calls),benchResult.draws)
}
console.log(JSON.stringify({benchResult,workBands,inline,fences,threads:Object.fromEntries(totals),average:average(frames),
    slowestPercent:average(ordered.slice(0,6)),slowestDecile:average(ordered.slice(0,60)),
    fasterHalf:average(ordered.slice(300)),pending:profile.stages.at(-1).pending},null,2))
