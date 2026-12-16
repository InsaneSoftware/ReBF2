import assert from 'node:assert/strict'
import {assetReader} from '../web/asset_cache.mjs'
import {groups} from '../web/archive_pages.mjs'
import {archiveBatch,assets} from '../tools/assets.mjs'
const page=262144
const [path,size,batches]=groups[0]
const list=[{path,size}]
function range(i,base,n){
    const block=Buffer.alloc(n)
    for(let k=0;k<n;k+=page)block.fill(((base+k)/page)&255,k,k+page)
    return block
}
const catalogue={list,read:range}
for(const bad of [[0],[0,0],[-1,0],[0,1.5],[0,Math.floor(size/page)],Array.from({length:9},(_,i)=>i)])
    assert.throws(()=>archiveBatch(catalogue,0,bad),/invalid/)
assert.throws(()=>archiveBatch(catalogue,1,[0,1]),/invalid/)
assert.throws(()=>archiveBatch({...catalogue,list:[{path:'file.txt',size}]},0,[0,1]),/invalid/)
const requests=[]
const read=assetReader(list,range,page*8,undefined,(i,pages)=>{
    requests.push(pages)
    return archiveBatch(catalogue,i,pages)
})
const group=batches.find(b=>b.includes(188))
for(const p of group.slice().reverse()){
    const bytes=read(0,p*page+23,16)
    assert.equal(bytes.buffer.byteLength,page)
    assert.equal(bytes[0],p&255)
}
assert.equal(requests.length,1)
assert.equal(requests[0][0],group.at(-1))
assert.deepEqual([...read(0,page*542-1,2)],[541&255,542&255])
let seen=0
const limited=assetReader(list,range,page*2,null,(i,pages)=>{
    assert.equal(pages.length,2)
    seen++
    return archiveBatch(catalogue,i,pages)
})
for(const p of group)assert.equal(limited(0,p*page,1)[0],p&255)
assert.equal(seen,1)
assert.equal(limited(0,group[0]*page,1)[0],group[0]&255)
assert.equal(seen,1)
for(const bad of [()=>{throw Error('unsupported')},()=>new Uint8Array(32)]){
    let tries=0
    const get=assetReader(list,range,undefined,null,()=>{tries++;return bad()})
    for(const p of [188,552,10])assert.equal(get(0,p*page,1)[0],p&255)
    assert.equal(tries,1)
}
for(const item of [{path,size:size-1},{path:'other.zip',size}]){
    let attempts=0
    assetReader([item],range,undefined,null,()=>attempts++)(0,188*page,1)
    assert.equal(attempts,0)
}
let pages=0,count=0
const files=process.argv.includes('--local')?assets():null
for(const [path,size,batches] of groups){
    const seen=new Set()
    const index=files?.list.findIndex(f=>f.path.toLowerCase()===path&&f.size===size)
    for(const batch of batches){
        assert.ok(batch.length>=2&&batch.length<=8)
        count++
        const bytes=files&&archiveBatch(files,index,batch)
        batch.forEach((p,j)=>{
            assert.ok(Number.isSafeInteger(p)&&p>=0&&(p+1)*page<=size&&!seen.has(p))
            seen.add(p)
            pages++
            if(files)assert.ok(files.read(index,p*page,page).equals(bytes.subarray(j*page,(j+1)*page)))
        })
    }
}
console.log(count,'batches,',pages,files?'local pages matched':'pages checked')
