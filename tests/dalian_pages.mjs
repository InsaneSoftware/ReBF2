import assert from 'node:assert/strict'
import {assetReader} from '../web/asset_cache.mjs'
import {dalianGroups,groups} from '../web/archive_pages.mjs'
import {archivePrefetch} from '../web/archive_prefetch.mjs'
const page=262144
for(const [,size,batches] of dalianGroups){
    const seen=new Set()
    for(const batch of batches){
        assert(batch.length>1&&batch.length<=8)
        for(const id of batch){
            assert(Number.isInteger(id)&&id>=0&&(id+1)*page<=size&&!seen.has(id))
            seen.add(id)
        }
    }
}
const list=dalianGroups.map(([path,size])=>({path,size}))
list.push({path:'mods/bf2/levels/other/server.zip',size:page})
const [,,normal]=groups[1],[,,special]=dalianGroups[1]
const jobs=[]
const actor={postMessage({file,pages,slot}){
    jobs.push([file,pages])
    pages.forEach((p,i)=>new Uint8Array(slot,4+i*page,page).fill(p&255))
    Atomics.store(new Int32Array(slot,0,1),0,1)
}}
const load=(i,pages)=>Buffer.concat(pages.map(p=>Buffer.alloc(page,p&255)))
const batch=archivePrefetch(list,load,null,()=>actor)
const read=assetReader(list,(i,start,n)=>Buffer.alloc(n,start/page&255),8*page,null,batch)
function check(file,p){
    assert.equal(read(file,p*page+17,1)[0],p&255)
}
check(3,0)
check(1,special[0][0])
assert.deepEqual(jobs.find(([i])=>i===1),[1,special[1]])
check(1,special[1][0])
jobs.length=0
check(4,0)
check(1,normal[4][0])
assert.deepEqual(jobs.find(([i])=>i===1),[1,normal[5]])
const mismatch=assetReader([{...list[2],size:list[2].size+1}],(i,p,n)=>new Uint8Array(n),8*page,null,assert.fail)
mismatch(0,dalianGroups[2][2][0][0]*page,32)
