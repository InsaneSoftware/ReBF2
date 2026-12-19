import assert from 'node:assert/strict'
import {installationRegistry} from '../web/boot.mjs'
const handles=new Map(),guest=new Uint8Array(512),view=new DataView(guest.buffer)
const put=(p,v)=>view.setUint32(p,v,true),get=p=>view.getUint32(p,true)
const root='SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 2'
const names=[null,root,'ergc','Language',root+'\\ergc','']
let id=100
const reg=installationRegistry(Uint8Array.of(65,66,67),{handles,next:()=>++id,str:i=>names[i],get,put,guest})
assert.equal(reg.open(0x80000001,1,8),2)
assert.equal(reg.open(0x80000002,1,8),0)
const parent=get(8)
assert.equal(reg.open(parent,2,12),0)
const leaf=get(12)
assert.equal(reg.query(parent,0,16,0,20),2)
assert.equal(reg.query(leaf,3,16,0,20),2)
assert.equal(reg.query(leaf,0,16,0,20),0)
assert.equal(get(16),1)
assert.equal(get(20),4)
put(20,3)
assert.equal(reg.query(leaf,0,0,24,20),234)
assert.equal(get(24),0)
assert.equal(reg.query(leaf,5,0,24,20),0)
assert.deepEqual([...guest.slice(24,28)],[65,66,67,0])
assert.equal(reg.close(leaf),0)
assert.equal(reg.query(leaf,0,16,24,20),6)
assert.equal(reg.close(parent),0)
assert.equal(handles.size,0)
