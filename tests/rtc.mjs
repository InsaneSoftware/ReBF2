import assert from 'node:assert/strict'
import {rtcLan} from '../web/rtc.mjs'
const {port1,port2}=new MessageChannel()
const a=rtcLan(1,port1),b=rtcLan(2,port2)
try{
    const bytes=Uint8Array.from({length:65507},(_,i)=>i)
    const receive=new Promise(resolve=>b.receive=(...args)=>resolve(args))
    a.send(29900,16567,bytes)
    assert.deepEqual(await receive,[29900,16567,bytes])
    assert.equal(bytes.length,65507)
    const reply=new Promise(resolve=>a.receive=(...args)=>resolve(args))
    b.send(16567,29900,new Uint8Array([42]))
    assert.deepEqual(await reply,[16567,29900,new Uint8Array([42])])
}finally{a.close();b.close()}
const frames=[]
const sink={postMessage:data=>frames.push(data),close(){}}
const stalled=rtcLan(1,sink)
for(let i=0;i<400;i++)stalled.send(1,2,new Uint8Array(1))
assert.equal(frames.length,256)
sink.onmessage({data:null})
stalled.send(1,2,new Uint8Array(1))
assert.equal(frames.length,257)
stalled.close()
stalled.send(1,2,new Uint8Array(1))
assert.equal(frames.length,257)
