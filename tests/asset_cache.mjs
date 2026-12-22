import assert from 'node:assert/strict'
import {assetReader} from '../web/asset_cache.mjs'
const page=262144
const list=[{path:'a.ZIP',size:page*2+17},{path:'b',size:100}]
let calls=0,short=false
const read=assetReader(list,(i,p,n)=>{
    calls++
    return Uint8Array.from({length:n-Number(short)},(_,k)=>(p+k)%251)
},page)
assert.equal(read(0,11,50)[2],13)
assert.equal(read(0,501,5)[0],250)
assert.equal(calls,1)
assert.equal(read(0,page-2,6)[3],(page+1)%251)
assert.equal(read(0,11,50)[2],13)
assert.equal(calls,3)
short=true
assert.throws(()=>read(1,0,60),/short/)
short=false
assert.equal(read(1,0,60).length,60)
assert.equal(read(0,page*2,17).length,17)
assert.throws(()=>read(1,99,2),/invalid/)
const twoPages=assetReader(list,(i,p,n)=>{
    calls++
    return new Uint8Array(n).fill(p/page)
},page*2)
calls=0
twoPages(0,0,4)
twoPages(0,page,4)
assert.deepEqual([...twoPages(0,page-2,6)],[0,0,1,1,1,1])
assert.equal(calls,2)
assert.deepEqual([...twoPages(0,page*2-1,3)],[1,2,2])
assert.equal(calls,3)

import {startupRanges} from '../web/asset_cache.mjs'
const startup=[{path:'mods/bf2/Objects_server.zip',size:3*page+16},
    {path:'mods/bf2/Shaders_client.zip',size:3200},{path:'settings/example.con',size:8},
    {path:'mod/missing.zip',size:100}]
assert.deepEqual(startupRanges(startup),[[0,2*page,page],[0,3*page,16],[1,0,3200],[2,0,8]])
const english={path:'mods/bf2/Localization/English/English.utxt',size:452972}
assert.deepEqual(startupRanges([english,{...english,size:524289},
    {...english,path:'mods/bf2/Localization/French/French.utxt'}]),[[0,0,english.size]])
const seed=new Uint8Array(page+16+3200+8)
seed[page-1]=5;seed[page]=7;seed[page+16+98]=9
const seeded=assetReader(startup,()=>{throw Error('cache miss')},undefined,seed)
assert.deepEqual([...seeded(0,3*page-1,2)],[5,7])
assert.equal(seeded(1,98,5)[0],9)
assert.equal(seeded(2,0,8).length,8)
assert.throws(()=>seeded(3,0,1),/cache miss/)
const truncated=assetReader(startup,(i,p,n)=>new Uint8Array(n).fill(12),undefined,seed.subarray(1))
assert.equal(truncated(1,98,5)[0],12)

// Distinct consecutive pages grow requests. Repeated reads in a page
// and interleaved reads of other archives must not reset the stream.
const archives=['a.zip','b.zip'].map(path=>({path,size:32*page+11}))
const requests=[]
const scan=assetReader(archives,(i,p,n)=>{
    requests.push([i,p,n])
    const data=Buffer.alloc(n)
    for(let j=0;j<n;j+=page)data.fill(i*64+(p+j)/page,j,Math.min(j+page,n))
    return data
},32*page)
for(let i=0;i<32;i++){
    for(const k of [0,1]){
        const chunk=scan(k,i*page+1000,11)
        assert.equal(chunk[0],i+k*64)
        assert.equal(chunk.buffer.byteLength,page)
        assert.equal(scan(k,i*page+1024,2)[1],i+k*64)
    }
}
assert.deepEqual(requests.slice(0,6).map(r=>r[2]),[page,page,page,page,page*2,page*2])
assert.ok(requests.length<32)
assert.equal(Math.max(...requests.map(r=>r[2])),8*page)
assert.deepEqual([...scan(0,page*32-2,4)],[31,31,32,32])
assert.equal(scan(0,8,1)[0],0)
assert.equal(requests.at(-1)[2],page)
const limited=assetReader(archives,(i,p,n)=>{
    assert.ok(n<=2*page)
    return new Uint8Array(n)
},2*page)
for(let i=0;i<32;i++)limited(0,i*page,4)
const cut=assetReader(archives,(i,p,n)=>new Uint8Array(n>page?n-1:n))
cut(0,0,4)
cut(0,page,4)
assert.throws(()=>cut(0,page*2,4),/short/)

// Warm around a seeded region, including the partial final page. The
// synchronous path must remain available while the first batch is in flight.
const archive=[{path:'mods/bf2/Objects_server.zip',size:28*page+13}]
const warmSeed=new Uint8Array(4*page).fill(9)
let misses=0
const getShared=assetReader(archive,(i,p,n)=>{
    misses++
    return new Uint8Array(n).fill(8)
},5*page,warmSeed)
let resume
const gate=new Promise(resolve=>resume=resolve),batches=[]
const warming=getShared.warmObjects(async(i,p,n)=>{
    batches.push([p,n])
    await gate
    return new Uint8Array(n).fill(p===0?8:10)
})
assert.equal(getShared.warmObjects(()=>assert.fail()),warming)
assert.equal(getShared(0,42,1)[0],8)
assert.equal(misses,1)
resume()
await warming
assert.deepEqual(batches,[[0,2*page],[4*page,5*page],[11*page,16*page],[27*page,page+13]])
assert.deepEqual([...getShared(0,2*page-1,2)],[8,9])
assert.deepEqual([...getShared(0,4*page-1,2)],[9,10])
assert.deepEqual([...getShared(0,28*page-1,2)],[10,10])
assert.equal(misses,1)
for(const fetchRange of [async()=>{throw Error('offline')},async()=>new Uint8Array(10)]){
    const fallback=assetReader(archive,(i,p,n)=>new Uint8Array(n).fill(25))
    await fallback.warmObjects(fetchRange)
    assert.equal(fallback(0,42,1)[0],25)
}
let attempts=0
await assetReader([{...archive[0],size:64*1024*1024+1}],null).warmObjects(()=>attempts++)
await assetReader(archives,null).warmObjects(()=>attempts++)
assert.equal(attempts,0)

// Neighbor hints for read-only archives must also work when the requested
// page sits at the end of a batch or a cached page splits the interval.
const objects={path:'mods/bf2/Objects_client.zip',size:641042098}
const common={path:'mods/bf2/Common_client.zip',size:149828360}
const batchesSeen=[]
function colored(i,base,n){
    batchesSeen.push([i,base/page,n/page])
    const out=Buffer.alloc(n)
    for(let j=0;j<n;j+=page)out.fill((base+j)/page&255,j,j+page)
    return out
}
const lookup=assetReader([objects,common],colored)
assert.equal(lookup(0,page*74+50,1)[0],74)
assert.deepEqual(batchesSeen,[[0,67,8]])
for(let p=67;p<=74;p++){
    const result=lookup(0,p*page+13,4)
    assert.equal(result[0],p)
    assert.equal(result.buffer.byteLength,page)
}
assert.equal(batchesSeen.length,1)
assert.equal(lookup(1,10*page+4,1)[0],10)
assert.equal(lookup(1,8*page+4,1)[0],8)
assert.deepEqual(batchesSeen.slice(-2),[[1,10,8],[1,2,8]])
assert.deepEqual([...lookup(1,10*page-1,2)],[9,10])
assert.equal(batchesSeen.length,3)
const small=assetReader([objects],colored,2*page)
assert.equal(small(0,page*74,1)[0],74)
assert.deepEqual(batchesSeen.at(-1),[0,73,2])
for(const item of [{...objects,size:objects.size-1},{...objects,path:'unknown.zip'}]){
    const plain=assetReader([item],colored)
    assert.equal(plain(0,page*74,1)[0],74)
    assert.deepEqual(batchesSeen.at(-1),[0,74,1])
}
const truncatedBatch=assetReader([objects],(i,p,n)=>new Uint8Array(n-1))
assert.throws(()=>truncatedBatch(0,page*74,1),/short/)

// The online seed must be decoded with exactly the same policy as I/O.
const menuFiles=[
    'mods/bf2/Levels/Oman/Info/Oman.desc','mods/bf2/Levels/Oman/Info/sp1_16_menuMap.png',
    'mods/bf2/Levels/Oman/server.zip','mods/bf2/Levels/Oman/init.con',
    'mods/bf2/Settings/Controls.con','mods/bf2/AI/soldier.con','mods/bf2/Other.zip'
].map(path=>({path,size:4}))
assert.deepEqual(startupRanges(menuFiles,true),[[0,0,4],[4,0,4]])
assert.equal(startupRanges(menuFiles).length,5)
const onlineRead=assetReader(menuFiles,()=>{throw Error('seed miss')},page,
    Uint8Array.of(1,2,3,4,5,6,7,8),null,null,true)
assert.equal(onlineRead(4,0,4)[0],5)
const {streamingPrefetch}=await import('../web/archive_prefetch.mjs')
const starts=[]
const streaming=streamingPrefetch([objects,menuFiles[1],menuFiles[2]],msg=>starts.push(msg))
const onDemand=assetReader([objects,menuFiles[1],menuFiles[2]],
    (i,p,n)=>i?new Uint8Array(n):colored(i,p,n),8*page,null,null,null,true,streaming)
onDemand(1,0,4)
onDemand(0,74*page,1)
assert.deepEqual(batchesSeen.at(-1),[0,74,1])
assert.equal(starts.length,0)
onDemand(2,0,4)
onDemand(2,0,4)
assert.equal(starts.length,1)
onDemand(0,73*page,1)
assert.deepEqual(batchesSeen.at(-1),[0,73,1])

const serverArchive={path:'mods/bf2/Objects_server.zip',size:51331352}
const onlinePages=startupRanges([serverArchive,common],true)
const onlinePage=(i,p)=>onlinePages.some(([index,base])=>i===index&&base===p*page)
assert(onlinePage(0,156)&&onlinePage(0,158)&&!onlinePage(0,157))
assert(onlinePage(1,552)&&onlinePage(1,566)&&!onlinePage(1,567))
assert(!startupRanges([common]).some(([,base])=>base===552*page))
assert.deepEqual(startupRanges([
    'mods/bf2/Levels/Oman/Info/Oman_AI.desc','mods/bf2/GameLogicInit.con','mods/bf2/Mod.desc'
].map(path=>({path,size:2})),true),[[2,0,2]])
