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
console.log(JSON.stringify({benchResult,threads:Object.fromEntries(totals),average:average(frames),
    slowestPercent:average(ordered.slice(0,6)),slowestDecile:average(ordered.slice(0,60)),
    fasterHalf:average(ordered.slice(300)),pending:profile.stages.at(-1).pending},null,2))
