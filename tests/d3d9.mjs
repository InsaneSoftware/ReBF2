import {graphics} from '../web/d3d9.mjs'
import assert from 'node:assert/strict'
const guest=new Uint8Array(65536),view=new DataView(guest.buffer),imports=new Map()
let heap=4096
const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
const handles=new Map([[1,{width:800,height:624,clientHeight:600}]])
let fields
const video=graphics({guest,view,get,put,imports,handles,alloc:n=>{heap+=n;return heap-n},
    gpu:{create:f=>{fields=f}}})
function call(ptr,slot,...args){
    const pc=get(get(ptr)+4*slot)
    const result=video.invoke(pc,i=>[ptr,...args][i])
    assert.equal(result.n,args.length+1)
    return result.value
}
assert.equal(video.create(31),0)
const root=video.create(32)
assert.equal(call(root,4),1)
assert.equal(call(root,14,0,1,128),0)
assert.equal(get(128+196),0xfffe0300)
assert.equal(get(128+204),0xffff0300)
const pp=512
;[0,0,22,1,0,0,1,1,1,1,75,2,0,0x80000000].forEach((v,i)=>put(pp+4*i,v))
assert.equal(call(root,16,0,1,1,80,pp,640),0)
assert.equal(fields.width,800)
assert.equal(fields.height,600)
const device=get(640)
assert.equal(call(device,14,0,644),0)
const swap=get(644)
assert.equal(call(swap,9,672),0)
assert.equal(get(672),800)
assert.equal(call(swap,5,0,0,648),0)
const surface=get(648)
assert.equal(call(surface,12,768),0)
assert.deepEqual([get(768),get(792),get(796)],[22,800,600])
for(const p of [surface,swap,device,root])assert.equal(call(p,2),0)
assert.throws(()=>call(device,1),/invalid COM receiver/)
