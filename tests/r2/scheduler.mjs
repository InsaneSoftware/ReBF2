import assert from 'node:assert/strict'
import {scheduler} from '../../tools/r2/scheduler.mjs'
import {page} from '../../tools/r2/index.mjs'
import {streamingPrefetch} from '../../web/archive_prefetch.mjs'
import {groups} from '../../web/archive_pages.mjs'

const tick=()=>new Promise(resolve=>setImmediate(resolve))
const blocks=Array.from({length:24},(_,i)=>[i%12*page,page,page,String(i),Math.floor(i/12),'raw'])
const runs=[]
const s=scheduler({blocks,local:i=>i===3?{i}:undefined,download:async ids=>{
    runs.push(ids)
    return ids.map(i=>({i}))
}})
const ids=[13,11,12,2,0,1,1,3,4,6]
assert.deepEqual((await s.get(ids)).map(v=>v.i),ids)
assert.deepEqual(runs,[[0,1,2],[4],[6],[11],[12,13]])
await s.get(ids)
assert.equal(runs.length,5)
const fresh=scheduler({blocks,local:()=>null,download:async ids=>{
    runs.push(ids)
    return ids.map(i=>({i}))
}})
await fresh.get(Array.from({length:12},(_,i)=>i))
assert.deepEqual(runs.slice(-2).map(a=>a.length),[8,4])

function fixture(parallel=2){
    const network=[]
    const queue=scheduler({blocks,parallel,local:()=>null,download(ids,signal){
        const {promise,resolve,reject}=Promise.withResolvers()
        network.push({ids,signal,done:()=>resolve(ids.map(i=>({i}))),reject})
        return promise
    }})
    queue.change(1)
    return {queue,network}
}
{
    const {queue,network}=fixture()
    const old=queue.get([0,1,4],1)
    await tick()
    assert.equal(network.length,1)
    queue.change(2)
    assert(network[0].signal.aborted)
    assert.deepEqual(await old,[null,null,null])
    assert.deepEqual(await queue.get([8],1),[])
    const requested=queue.get([0])
    await tick()
    network[0].done() // late completion must not resolve the new job
    await tick()
    assert.deepEqual(network.map(n=>n.ids),[[0,1],[0]])
    network[1].done()
    assert.deepEqual(await requested,[{i:0}])
}
{
    const {queue,network}=fixture()
    const hint=queue.get([1,2],1)
    await tick()
    const demand=queue.get([2])
    queue.change(2)
    assert(!network[0].signal.aborted)
    network[0].done()
    assert.deepEqual(await hint,[null,{i:2}])
    assert.deepEqual(await demand,[{i:2}])
}
{
    const {queue,network}=fixture(1)
    const hints=queue.get([0,2,4],1)
    await tick()
    const demand=queue.get([7])
    await tick()
    network[0].done()
    await tick()
    assert.deepEqual(network[1].ids,[7])
    network[1].done()
    await demand
    queue.change(2)
    await hints
    assert.equal(network.length,3)
    network[2].done()
}
{
    const {queue,network}=fixture()
    const hint=queue.get([0],1)
    await tick()
    network[0].reject(Error('offline'))
    await assert.rejects(hint,/offline/)
    const retry=queue.get([0])
    await tick()
    network[1].done()
    assert.deepEqual(await retry,[{i:0}])
}

{
    const {queue,network}=fixture()
    const hint=queue.get([0],1)
    await tick()
    const demand=queue.get([0])
    network[0].reject(Error('failed speculative read'))
    await tick()
    assert.equal(network.length,2)
    network[1].done()
    assert.deepEqual(await demand,[{i:0}])
    assert.deepEqual(await hint,await demand)
}

const list=groups.map(([path,size])=>({path,size}))
list.push({path:'mods/bf2/Levels/Strike_at_Karkand/client.zip',size:10*page},
    {path:'mods/bf2/Levels/Gulf_of_Oman/Info/sp1_16_menuMap.png',size:524416})
const log=[],plan=streamingPrefetch(list,msg=>log.push(msg))
plan.visit(4,0)
plan.visit(0,0)
assert.deepEqual(log,[])
plan.visit(2,groups[2][2][0][0]*page)
assert.equal(log[0].level,'gulf_of_oman')
assert.equal(log[1].type,'hint')
plan.playing()
plan.visit(2,page)
plan.visit(2,2*page)
assert.deepEqual(log.at(-1).pages,[3,4])
const cut=log.length
plan.visit(3,0)
plan.visit(0,groups[0][2][0][0]*page)
assert.equal(log.length,cut+1) // no Oman plan for an unknown map
plan.visit(3,page)
assert.equal(log.length,cut+1)
plan.playing()
plan.visit(3,page)
plan.visit(3,2*page)
assert.equal(log.at(-1).generation,4)
assert.equal(log.at(-1).file,3)
plan.closed(2,new Map())
plan.closed(3,new Map([[1,{f:{i:3}}]]))
assert.equal(log.at(-1).type,'hint')
plan.closed(3,new Map())
assert.equal(log.at(-1).phase,'menu')
plan.visit(2,0)
assert.equal(log.filter(e=>e.type==='session').at(-1).generation,6)
plan.cancel()
const end=log.length
plan.visit(0,0)
assert.equal(log.length,end)
console.log('Demand priority, cancellation, shared in-flight reads, retry and rotation OK')
