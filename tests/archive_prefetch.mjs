import assert from 'node:assert/strict'
import {archivePrefetch} from '../web/archive_prefetch.mjs'
import {groups} from '../web/archive_pages.mjs'
import {assetReader} from '../web/asset_cache.mjs'
import {archiveBatch,assets} from '../tools/assets.mjs'
const page=262144
const list=groups.map(([path,size])=>({path,size}))
const pages=groups[1][2]
const files=process.argv.includes('--local')?assets():null
const indices=list.map(({path,size})=>files?.list.findIndex(f=>f.path.toLowerCase()===path&&f.size===size))
const read=(file,batch)=>files?archiveBatch(files,indices[file],batch):
    Buffer.concat(batch.map(p=>Buffer.alloc(page,p&255)))
function fixture(mode){
    let misses=0,stopped=false
    const jobs=[],stats={scheduled:0,bytes:0,hits:0,served:0,waitMs:0}
    const actor={postMessage(job){
        jobs.push(job)
        if(mode==='pending')return
        if(mode==='throw')throw Error('unavailable')
        const {slot,file,pages}=job
        if(mode!=='failed')new Uint8Array(slot,4).set(read(file,pages))
        Atomics.store(new Int32Array(slot,0,1),0,mode==='failed'?-1:1)
    },terminate(){stopped=true}}
    const get=archivePrefetch(list,(file,batch)=>{misses++;return read(file,batch)},stats,()=>actor)
    return {get,actor,jobs,stats,get stopped(){return stopped},get misses(){return misses}}
}
const f=fixture()
for(const [file,[,,batches]] of groups.entries()){
    for(const batch of batches){
        const order=batch.slice().reverse()
        if(order.length>2)order.pop()
        assert.deepEqual(Buffer.from(f.get(file,order)),read(file,order))
    }
}
assert.equal(f.misses,3)
assert.equal(f.stats.hits,161)
assert.equal(new Set(f.jobs.map(j=>j.slot)).size,12)
assert.equal(f.stats.waitMs,0)
for(const mode of ['throw','failed','pending']){
    const f=fixture(mode)
    for(let j=0;j<6;j++)assert.deepEqual(Buffer.from(f.get(1,pages[j])),read(1,pages[j]))
    assert.equal(f.misses,6)
    assert.equal(f.stats.hits,0)
    if(mode==='throw')assert.equal(f.stopped,true)
    if(mode==='pending'){
        assert.equal(f.jobs.length,4)
        assert.equal(new Set(f.jobs.map(j=>j.slot)).size,4)
    }
}
const g=fixture()
const cache=assetReader(list,assert.fail,8*page,null,g.get)
const first=cache(1,pages[1][0]*page+17,24)
const copy=first.slice()
for(const batch of pages.slice(2,12))cache(1,batch[0]*page,24)
assert.deepEqual(first,copy)
assert.ok(g.stats.hits>0)
g.actor.onerror()
assert.equal(g.stopped,true)
assert.deepEqual(Buffer.from(g.get(1,pages[12])),read(1,pages[12]))
const wrong=archivePrefetch([{...list[1],size:42}],()=>42,null,assert.fail)
assert.equal(wrong(0,pages[0]),42)
console.log(f.stats.hits,'prefetched batches, 12 slots, eviction and fallback checked')

// Producer must publish failure on a short response or a rejected fetch.
globalThis.self={}
await import('../web/archive_worker.mjs')
const previous=globalThis.fetch
try{
    for(const kind of ['ok','short','404','offline']){
        const slot=new SharedArrayBuffer(4+2*page)
        const status=new Int32Array(slot,0,1)
        let requested
        globalThis.fetch=async path=>{
            requested=path
            if(kind==='offline')throw Error('network')
            return {ok:kind!=='404',arrayBuffer:async()=>new Uint8Array(2*page-Number(kind==='short')).fill(77).buffer}
        }
        await self.onmessage({data:{file:42,pages:[5,9],slot}})
        assert.equal(requested,'asset-pages-42-5-9')
        assert.equal(Atomics.load(status,0),kind==='ok'?1:-1)
        assert.ok(new Uint8Array(slot,4).every(v=>v===(kind==='ok'?77:0)))
    }
}finally{
    globalThis.fetch=previous
    delete globalThis.self
}
