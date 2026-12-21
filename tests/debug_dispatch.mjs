import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'

const {w,r,guest,get,put,host,symbols,teb,threads,build,attachGuestDebugger}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,p=0x3000,rows=[],events=[]
const message='guest '.repeat(40)
guest.set(Buffer.from(message+'\0'),p)
const bytes=()=>digest(guest.subarray(p,p+256))
const original=bytes()
function call(api,...args){
    const pc=symbols.get('kernel32.dll!'+api)
    assert(pc)
    if(!rows.length)w.enter(pc,sp)
    r[8]=pc;r[4]=sp;put(sp,ret)
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    args.forEach((v,i)=>put(sp+4+4*i,v))
    put(teb+52,42)
    host()
    assert.equal(r[8],ret)
    assert.equal(r[4],sp+4+4*args.length)
    assert.equal(get(teb+52),42)
    assert.equal(threads.id,1)
    assert.equal(bytes(),original)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    rows.push([api,[...r],events.length])
    return r[0]
}
const present=()=>call('IsDebuggerPresent')
const output=()=>call('OutputDebugStringA',p)
const sink=event=>{events.push(event);event.registers[3]=0}
assert.equal(present(),0)
output()
assert.throws(()=>attachGuestDebugger(null),TypeError)
const detach=attachGuestDebugger(sink)
assert.throws(()=>attachGuestDebugger(sink),/already attached/)
assert.equal(present(),1)
output()
assert.equal(events.length,1)
assert.equal(events[0].message,message)
assert.equal(events[0].thread,1)
assert.equal(events[0].registers[4],sp)
detach()
assert.equal(present(),0)
const end=attachGuestDebugger(sink)
detach()
assert.equal(present(),1)
output()
end()
assert.equal(present(),0)
output()
assert.equal(events.length,2)
console.log(JSON.stringify({wasm:build,trace:digest(JSON.stringify(rows)),events:events.length,
    queries:rows.filter(([api])=>api==='IsDebuggerPresent').length,outputs:rows.filter(([api])=>api==='OutputDebugStringA').length}))
