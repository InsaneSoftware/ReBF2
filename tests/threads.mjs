import assert from 'node:assert/strict'
import {scheduler} from '../web/threads.mjs'
const guest=new Uint8Array(0x10000000),teb=0xfe00000,cpu=new Uint8Array(512)
const view=new DataView(guest.buffer),r=new Uint32Array(cpu.buffer,0,9)
const put=(a,v)=>view.setUint32(a,v,true),get=a=>view.getUint32(a,true)
let ms=5
const threads=scheduler({cpu,blank:cpu.slice(),teb,guest,get,put,now:()=>ms})
r[0]=42;r[4]=0xeffff00;r[8]=0x400010
put(teb+52,7)
const t=threads.create(0x401234,123,0,false)
assert.equal(threads.schedule(),true)
assert.equal(threads.id,2)
assert.equal(get(r[4]+4),123)
assert.equal(r[8],0x401234)
assert.equal(get(teb+52),0)
const saved=t.saved,local=t.local
for(let i=1;i<=100;i++){
    r[0]=i
    put(teb+52,i)
    assert(threads.schedule())
    assert.equal(r[0],42)
    assert.equal(get(teb+52),7)
    assert(threads.schedule())
    assert.equal(r[0],i)
    assert.equal(get(teb+52),i)
    assert.equal(t.saved,saved)
    assert.equal(t.local,local)
}
put(teb+52,9)
const h={kind:'CreateEventA',manual:false,signaled:false}
assert.equal(threads.wait(h,0),258)
threads.wait(h,500)
assert(threads.blocked)
assert(threads.schedule())
assert.equal(threads.id,1)
assert.equal(get(teb+52),7)
assert.equal(r[0],42)
h.signaled=true
threads.wait(t,0xffffffff)
assert(threads.schedule())
assert.equal(threads.id,2)
assert.equal(get(teb+52),9)
assert.equal(h.signaled,false)
threads.finish(12)
assert(threads.schedule())
assert.equal(t.code,12)
assert.equal(threads.count,1)
assert.equal(threads.id,1)
threads.wait(h,10)
assert(!threads.schedule())
ms+=11
assert(threads.schedule())
assert.equal(r[0],258)
threads.wait(h,0xffffffff)
assert.throws(()=>threads.schedule(),/no runnable/)
