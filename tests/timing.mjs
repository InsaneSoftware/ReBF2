import {timing,clockBursts} from '../web/timing.mjs'
import assert from 'node:assert/strict'
const sample=timing(500)
assert.equal(sample.report().firstPresentMs,null)
sample.present(600)
assert.equal(sample.report().p99Ms,null)
let t=600
for(let i=100;i>0;i--)sample.present(t+=i)
assert.deepEqual(sample.report(),{presents:101,intervals:100,firstPresentMs:100,p50Ms:50,p95Ms:95,p99Ms:99})

const clock=clockBursts()
assert.equal(clock.active,false)
assert.deepEqual(clock.frame(),{reads:0,bursts:[]})
assert.equal(clock.active,true)
let step=0,ms=0
function burst(n,pc=1,sp=100,gap=64){
    for(let i=0;i<n;i++)clock.read(pc,sp,step+=gap,ms+=0.25)
}
burst(31)
burst(32,2)
burst(32,2,101)
burst(32,2,101,65)
burst(31,2,101)
assert.deepEqual(clock.frame(),{reads:158,bursts:[
    {pc:2,reads:32,ms:7.75,steps:1984,limiter:false},
    {pc:2,reads:32,ms:7.75,steps:1984,limiter:false},
    {pc:2,reads:32,ms:7.75,steps:1984,limiter:false}
]})
burst(31,2,101)
assert.deepEqual(clock.frame(),{reads:31,bursts:[]})
assert.deepEqual(clock.frame(),{reads:0,bursts:[]})

for(let i=0;i<64;i++)clock.read(0x433100,100,i*4,i/4,i>=32)
assert.deepEqual(clock.frame().bursts.map(x=>[x.limiter,x.steps]),[[false,124],[true,124]])
