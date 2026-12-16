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
    within100Hz:rows.filter(f=>f.ms<=10).length,average:average(rows)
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
// Response time is the game worker's observation, including event queue
// latency. An issue can complete before its Present is sent to the renderer.
let queryTiming
if(profile.queryFrames){
    const rows=profile.queryFrames
    assert.equal(rows.length,frames.length)
    const groups=new Map()
    for(const [i,{indexed,issues,present}] of rows.entries()){
        assert.equal(indexed,frames[i].draws)
        assert(Number.isFinite(present))
        for(const [position,{kind,indexed:at,end,ready}] of issues.entries()){
            assert(Number.isInteger(at)&&at>=0&&at<=indexed)
            assert(Number.isInteger(kind)&&kind>=8&&kind<=12)
            assert(Number.isFinite(end)&&end<=present)
            assert(Number.isFinite(ready)&&ready>=end)
            const key=position+'-'+kind
            if(!groups.has(key))groups.set(key,{position,kind,count:0,drawsAfter:0,
                untilPresentMs:0,responseMs:0,afterPresentMs:0})
            const g=groups.get(key)
            g.count++
            g.drawsAfter+=indexed-at
            g.untilPresentMs+=present-end
            g.responseMs+=ready-end
            g.afterPresentMs+=Math.max(0,ready-present)
        }
    }
    queryTiming=Array.from(groups.values())
}
const inline=game.inline
if(inline){
    for(const row of inline){
        assert.ok(row.name&&Number.isInteger(row.calls)&&row.calls>0&&Number.isFinite(row.ms)&&row.ms>=0)
    }
    assert.equal(sum(inline.filter(row=>row.name==='IDirect3DDevice9!DrawIndexedPrimitive'),r=>r.calls),benchResult.draws)
}
let scheduler
if(game.schedule){
    scheduler=profile.stages.map((stage,i)=>{
        const prev=profile.stages[i-1]
        const delta=k=>stage[k]-(prev?.[k]??0)
        const counters={}
        for(const key of ['attempts','kept','saves','restores','selfRestores']){
            const value=stage.schedule[key]-(prev?.schedule[key]??0)
            assert(Number.isSafeInteger(value)&&value>=0)
            counters[key]=value
        }
        const {attempts,kept,saves,restores,selfRestores}=counters
        assert.equal(kept+restores,delta('switches'))
        assert(kept+saves<=attempts&&kept+restores<=attempts&&selfRestores<=restores)
        // Includes time spent waiting when no guest thread was runnable.
        return {label:stage.label,...counters,switchMs:delta('switchMs'),
            waitMs:delta('waitMs'),tebBytes:(saves+restores)*16384}
    })
}
console.log(JSON.stringify({benchResult,scheduler,workBands,inline,fences,queryTiming,threads:Object.fromEntries(totals),average:average(frames),
    slowestPercent:average(ordered.slice(0,6)),slowestDecile:average(ordered.slice(0,60)),
    fasterHalf:average(ordered.slice(300)),pending:profile.stages.at(-1).pending},null,2))
