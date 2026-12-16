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
const seed=new Uint8Array(page+16+3200+8)
seed[page-1]=5;seed[page]=7;seed[page+16+98]=9
const seeded=assetReader(startup,()=>{throw Error('cache miss')},undefined,seed)
assert.deepEqual([...seeded(0,3*page-1,2)],[5,7])
assert.equal(seeded(1,98,5)[0],9)
assert.equal(seeded(2,0,8).length,8)
assert.throws(()=>seeded(3,0,1),/cache miss/)
const truncated=assetReader(startup,(i,p,n)=>new Uint8Array(n).fill(12),undefined,seed.subarray(1))
assert.equal(truncated(1,98,5)[0],12)
