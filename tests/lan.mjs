import {scheduler} from '../web/threads.mjs'
import assert from 'node:assert/strict'
import {offline} from '../web/offline.mjs'
import {link} from '../web/lan.mjs'
const wire=[]
function endpoint(seat,block){
    const lan=link(seat,b=>wire.push(b))
    const guest=new Uint8Array(131072),view=new DataView(guest.buffer)
    const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
    let serial=1
    const dispatch=offline({block,lan,guest,view,get,put,teb:0,handles:new Map(),next:()=>serial++})
    const call=(s,...args)=>dispatch(s,i=>args[i]).value
    if(call('WSAStartup',0x202,1024))throw Error('WSAStartup')
    const fd=call('socket',2,2,17)
    put(100,2);view.setUint16(102,29900)
    assert.equal(call('bind',fd,100,16),0)
    return {lan,call,dispatch,fd,get,put,view,guest,send(addr,bytes){
        put(104,addr);guest.set(bytes,512)
        return call('sendto',fd,512,bytes.length,0,100,16)
    },read(n){
        put(160,16)
        const size=call('recvfrom',fd,512,n,0,120,160)
        if(size<0)return size
        assert.equal(view.getUint16(122),29900)
        assert.equal(get(124),lan.peer)
        return guest.slice(512,512+size)
    }}
}
const a=endpoint(1),b=endpoint(2)
assert.equal(a.lan.addr,b.lan.peer)
assert.equal(b.read(10),-1)
assert.equal(b.get(52),10035)
assert.equal(a.send(0x08080808,[1]),-1)
assert.equal(a.get(52),10051)
assert.equal(wire.length,0)
for(const size of [0,8,1000,1001,4096,65507]){
    const data=Uint8Array.from({length:size},(_,i)=>i&255)
    assert.equal(a.send(size===8?0xffffffff:b.lan.addr,data),size)
    for(const bytes of wire.splice(0).reverse())b.lan.accept(bytes)
    b.put(200,1);b.put(204,b.fd)
    assert.equal(b.call('select',0,200,0,0,0),1)
    assert.deepEqual(b.read(size),data)
}
assert.equal(b.send(a.lan.addr,[9]),1)
a.lan.accept(wire.pop())
assert.deepEqual([...a.read(1)],[9])
assert.equal(a.call('closesocket',a.fd),0)
assert.equal(a.read(1),-1)
assert.equal(a.get(52),10038)

// An empty read set returns the requested wait to the guest scheduler.
b.put(200,1);b.put(204,b.fd);b.put(220,0);b.put(224,25000)
const ready=b.dispatch('select',i=>[0,200,0,0,220][i])
assert.equal(ready.value,0)
assert.equal(ready.delay,25)
assert.equal(b.get(200),0)

// Duplicated and truncated fragments must not produce a partial game packet.
const large=new Uint8Array(1042).fill(42)
a.lan.send(29900,29900,large)
const [first,last]=wire.splice(0)
b.lan.accept(first)
b.lan.accept(first)
b.lan.accept(first.slice(0,25))
assert.equal(b.read(2048),-1)
b.lan.accept(last)
assert.deepEqual(b.read(2048),large)

// A full receive queue drops new datagrams and preserves the oldest ones.
for(let i=0;i<257;i++)b.lan.receive(29900,29900,Uint8Array.of(i))
for(let i=0;i<256;i++)assert.deepEqual([...b.read(1)],[i])
assert.equal(b.read(1),-1)
assert.equal(b.call('closesocket',b.fd),0)
b.lan.receive(29900,29900,Uint8Array.of(1))
assert.equal(b.read(1),-1)
assert.equal(b.get(52),10038)

const remote=endpoint(2)
let released
remote.lan.internet=true
remote.lan.release=port=>released=port
remote.lan.send=()=>false
assert.equal(remote.send(0xffffffff,[1]),-1)
assert.equal(remote.get(52),10051)
assert.equal(remote.send(remote.lan.peer,[1]),-1)
assert.equal(remote.get(52),10035)
remote.lan.send=(src,dest,data)=>{remote.lan.receive(dest,src,data);return true}
assert.equal(remote.send(remote.lan.peer,[7]),1)
assert.deepEqual([...remote.read(4)],[7])
assert.equal(remote.call('closesocket',remote.fd),0)
assert.equal(released,29900)

// A datagram arriving before the deadline wakes the waiting guest thread.
let clock=0
const cpu=new Uint8Array(512),regs=new Uint32Array(cpu.buffer)
regs[4]=0xeffff00
const client=endpoint(2,(...args)=>threads.block(...args))
const threads=scheduler({cpu,blank:cpu.slice(),teb:4096,guest:client.guest,
    get:client.get,put:client.put,now:()=>clock})
function waitForRead(timeout=220){
    client.put(200,1);client.put(204,client.fd);client.put(220,3)
    const pending=client.dispatch('select',i=>[0,200,0,0,timeout][i])
    assert.equal(pending.delay,null)
    assert.equal(threads.schedule(),false)
    assert.equal(client.get(200),0)
}
waitForRead()
clock+=50
client.lan.receive(29900,29900,Uint8Array.of(8))
assert.equal(threads.schedule(),true)
assert.equal(regs[0],1)
assert.equal(client.get(200),1)
assert.equal(client.get(204),client.fd)
assert.deepEqual([...client.read(1)],[8])
waitForRead()
clock+=2999
assert.equal(threads.schedule(),false)
clock++
assert.equal(threads.schedule(),true)
assert.equal(regs[0],0)
assert.equal(client.get(200),0)

// No guest deadline. An external datagram can still make this task runnable.
waitForRead(0)
clock+=60000
assert.equal(threads.schedule(),false)
client.lan.receive(29900,29900,Uint8Array.of(9))
assert.equal(threads.schedule(),true)
assert.equal(regs[0],1)
assert.deepEqual([...client.read(1)],[9])
