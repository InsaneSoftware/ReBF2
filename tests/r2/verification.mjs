import assert from 'node:assert/strict'
import {executionLimit} from '../../web/boot.mjs'
import {streamingPrefetch} from '../../web/archive_prefetch.mjs'
import {scheduler} from '../../tools/r2/scheduler.mjs'
import {page} from '../../tools/r2/index.mjs'

const play={interactive:true,longRun:true,d3dx:true}
assert.equal(executionLimit('BF2.exe',play),Infinity)
assert.equal(executionLimit('Memory.dll',play),120000000000)
assert.equal(executionLimit('BF2.exe',{...play,interactive:false}),120000000000)
assert.equal(executionLimit('BF2.exe',{d3dx:true}),12000000000)
assert.equal(executionLimit('BF2.exe',{}),400000000)

const files=[{path:'mods/bf2/Objects_client.zip',size:128*page-1},
    {path:'mods/bf2/Levels/Dalian_plant/client.zip',size:32*page}]
const blocks=Array.from({length:128},(_,i)=>[i*page,page,page,String(i),0,'raw'])
const requests=[],progress=[],hints=[]
const queue=scheduler({blocks,local:()=>null,download:async ids=>{
    requests.push(ids)
    return ids.map(id=>({id}))
}})
const plan=streamingPrefetch(files,msg=>{
    if(msg.type==='session')return queue.change(msg.generation)
    hints.push(msg)
    queue.get(msg.pages,msg.generation)
},true,scan=>progress.push(scan))
plan.visit(0,52*page)
plan.visit(0,0)
plan.visit(0,page)
assert.equal(hints.length,0)
for(let i=0;i<128;i++){
    plan.visit(0,i*page)
    const [value]=await queue.get([i])
    assert.equal(value.id,i)
}
assert.equal(progress[0].offset,2*page)
assert.equal(progress[0].size,files[0].size)
assert.deepEqual(requests.flat().sort((a,b)=>a-b),blocks.map((_,i)=>i))
assert(requests.length<=20)
assert(hints.every(h=>h.pages.length<=32&&h.pages.at(-1)<128))
const n=hints.length
plan.visit(1,0)
plan.pause()
for(let i=0;i<10;i++)plan.visit(0,page*i)
assert.equal(hints.length,n)
console.log('128 sequential pages:',requests.length,'ranges. Live and test limits OK')
