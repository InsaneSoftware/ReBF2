// Compare equal-sized tails by guest work, not elapsed time. Random
// instruction sampling changes dispatch cost, especially on long frames.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

const {profile,benchResult:b,gpu}=JSON.parse(readFileSync(process.argv[2]))
const frames=profile.cpuFrames
assert.deepEqual(gpu.errors,[])
assert.equal(gpu.stats.shaderTranslationFailures,0)
assert.equal(frames.length,600)
assert.equal(b.intervals,frames.length)
const sum=(rows,get)=>rows.reduce((a,r)=>a+get(r),0)
for(const [i,f] of frames.entries()){
    assert.equal(f.number,b.from+i+1)
    assert.ok(f.steps>0&&f.draws>=0&&f.pcs.every(Number.isSafeInteger))
}
assert.equal(frames.at(-1).number,b.to)
assert.equal(sum(frames,f=>f.steps),b.steps)
assert.equal(sum(frames,f=>f.draws),b.draws)
assert.equal(sum(frames,f=>f.pcs.length),profile.stages.find(s=>s.label==='game').count)
const ranked=frames.slice().sort((a,b)=>a.steps-b.steps)
const n=frames.length/4
const light=ranked.slice(0,n),heavy=ranked.slice(-n)
const summary=rows=>({frames:rows.length,steps:sum(rows,f=>f.steps),draws:sum(rows,f=>f.draws),
    minSteps:rows[0].steps,maxSteps:rows.at(-1).steps,samples:sum(rows,f=>f.pcs.length)})
function difference(width){
    const counts=new Map()
    for(const [key,rows] of [['light',light],['heavy',heavy]]){
        for(const f of rows)for(const addr of f.pcs){
            const pc=addr-addr%width
            if(!counts.has(pc))counts.set(pc,{pc:'0x'+pc.toString(16),light:0,heavy:0})
            counts.get(pc)[key]++
        }
    }
    return [...counts.values()].map(r=>({...r,delta:r.heavy-r.light}))
        .sort((a,b)=>b.delta-a.delta).slice(0,40)
}
console.log(JSON.stringify({all:summary(ranked),light:summary(light),heavy:summary(heavy),
    blocks:difference(1),pages:difference(4096)},null,2))
