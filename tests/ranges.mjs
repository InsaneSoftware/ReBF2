import assert from 'node:assert/strict'
import {mount} from '../web/files.mjs'
const path='mods/bf2/levels/Gulf_of_Oman/client.zip'
const list=[{path,size:200000}]
let version=1,short=false
const read=(i,pos,size)=>Buffer.alloc(size-Number(short),version)
const fs=mount({list,read})
const h=fs.open(path,3)
fs.read(h,5).fill(9)
h.pos=0
assert.equal(fs.read(h,1)[0],1)
h.pos=100000
short=true
for(const length of [1,80000]){
    assert.throws(()=>fs.read(h,length),/invalid asset range/)
    assert.equal(h.pos,100000)
}
short=false
version=2
assert.equal(fs.read(h,1)[0],2)
for(let i=3;i<10;i++){
    version=i
    assert.equal(fs.read(fs.open(path,3),1)[0],i)
    const fresh=mount({list,read})
    assert.equal(fresh.read(fresh.open(path,3),1)[0],i)
}
const dest=new Uint8Array(128)
const cached=fs.open(path,3)
for(const n of [1,2,4,8,16,17,42]){
    const start=cached.pos
    assert.equal(fs.readInto(cached,n,dest,3),n)
    assert.equal(cached.pos,start+n)
    assert(dest.slice(3,3+n).every(x=>x===version))
    dest.fill(0)
}
const position=cached.pos
assert.throws(()=>fs.readInto(cached,10,dest,120),/outside destination/)
assert.equal(cached.pos,position)
cached.pos=199996
assert.equal(fs.readInto(cached,12,dest,4),4)
assert.equal(fs.readInto(cached,12,dest,4),0)
