import assert from 'node:assert/strict'
import {graphics} from '../web/d3d9.mjs'
const guest=new Uint8Array(1024*1024)
const view=new DataView(guest.buffer)
const get=a=>view.getUint32(a,true),put=(a,n)=>view.setUint32(a,n,true)
let top=4096
const commands=[]
const gpu={lost:false,generation:0,
    create(fields){commands.push(['CreateDevice',fields])},
    command(op,fields,meta){commands.push([op,fields,meta?.blob?.slice()])}}
const guestVideo=graphics({imports:new Map(),handles:new Map([[1,{width:64,height:32}]]),guest,view,get,put,
    alloc:n=>{top+=n;return top-n},release:()=>{},gpu})
const call=(ptr,slot,...args)=>guestVideo.invoke(get(get(ptr)+slot*4),n=>n?args[n-1]:ptr).value
const ok=(...args)=>assert.equal(call(...args),0)
const pp=256
;[64,32,22,1,0,0,1,1,1,1,75,2,0,0].forEach((n,i)=>put(pp+i*4,n))
ok(guestVideo.create(32),16,0,1,1,80,pp,32)
const d=get(32)
for(const slot of [26,27]){
    ok(d,slot,64,0,slot===26?0:101,1,36,0)
    const buffer=get(36)
    ok(buffer,11,0,64,40,0)
    guest.fill(slot,get(40),get(40)+64)
    ok(buffer,12)
}
put(512,0xfffe0200);put(516,65535)
ok(d,91,512,44)
put(512,0xffff0200)
ok(d,106,512,48)
put(512,0)
put(520,255)
ok(d,86,512,52)
ok(d,25,4,1,0,21,1,56,0)
const cube=get(56)
ok(cube,19,2,0,60,0,0)
guest.fill(17,get(64),get(64)+64)
ok(cube,20,2,0)
ok(d,118,8,68)
const q=get(68)
const initial=structuredClone(commands)
ok(q,6,1)
gpu.lost=true
assert.equal(call(d,3),0x88760868)
assert.equal(call(q,7,0,0,0),0x88760868)
assert.equal(call(d,16,pp),0x88760868)
gpu.lost=false
gpu.generation++
assert.equal(call(d,3),0x88760869)
commands.length=0
ok(d,16,pp)
ok(d,3)
assert.deepEqual(commands,initial)
ok(cube,2)
ok(q,2)
gpu.generation++
commands.length=0
ok(d,16,pp)
assert.deepEqual(commands,initial.filter(([name])=>!['CreateTextureCube','UpdateTexture','CreateQuery'].includes(name)))
commands.length=0
ok(d,16,pp)
assert.deepEqual(commands.map(c=>c[0]),['Reset'])
