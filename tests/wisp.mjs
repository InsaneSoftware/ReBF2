import assert from 'node:assert/strict'
import {datagrams,publicIPv4} from '../web/wisp.mjs'
for(const ip of ['0.0.0.0','127.1.2.3','10.0.0.1','192.168.0.1','224.1.2.3','1.1.1.01','100.64.0.1','1.1.1.256','169.254.1.2'])
    assert.equal(publicIPv4(ip),false)
const packets=[],received=[]
const target={ip:'8.8.8.8',port:16569,queryPort:29902}
const io=datagrams(target,p=>!!packets.push(p))
io.receive=(a,b,d)=>received.push([a,b,...d])
assert(!io.send(1,80,[0]))
assert(io.send(1,16567,[3]))
assert(io.send(1,16567,[4]))
assert(io.send(1,29900,[5]))
assert(io.send(2,16567,[]))
assert.deepEqual(packets.map(p=>p[0]),[1,2,2,1,2,1,2])
assert.equal(new DataView(packets[3].buffer).getUint16(6,true),29902)
io.accept(packets[4])
io.release(1)
io.accept(packets[1])
io.accept(packets[6])
assert(io.send(3,29902,[9]))
assert.equal(new DataView(packets.at(-2).buffer).getUint16(6,true),29902)
io.close()
io.accept(packets[6])
assert.deepEqual(received,[[29900,1,5],[16567,2]])
assert(!io.send(1,16567,[2]))

import {connectWisp,relayURL} from '../web/wisp.mjs'
for(const url of ['ws://example.org','wss://user@example.org','https://example.org'])
    assert.throws(()=>relayURL(url))
let socket,failures=0
class Mock {
    constructor(){socket=this;this.readyState=1;this.bufferedAmount=0}
    send(data){this.last=data}
    close(){this.onclose()}
    read(bytes){this.onmessage({data:new Uint8Array(bytes).buffer})}
}
const open=()=>connectWisp(target,'wss://example.org/',()=>failures++,Mock)
const bad=open()
socket.read([5,0,0,0,0])
await assert.rejects(bad)
const ready=open()
socket.read([3,0,0,0,0,32,0,0,0])
const link=await ready
assert(link.send(1,16567,[42]))
socket.bufferedAmount=300000
assert(!link.send(1,16567,[1]))
socket.close()
assert.equal(failures,1)
assert(!link.send(1,16567,[2]))
