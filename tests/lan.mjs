import assert from 'node:assert/strict'
import {offline} from '../web/offline.mjs'
import {link} from '../web/lan.mjs'
const wire=[]
function endpoint(seat){
    const lan=link(seat,b=>wire.push(b))
    const guest=new Uint8Array(131072),view=new DataView(guest.buffer)
    const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
    let serial=1
    const dispatch=offline({lan,guest,view,get,put,teb:0,handles:new Map(),next:()=>serial++})
    const call=(s,...args)=>dispatch(s,i=>args[i]).value
    const fd=call('socket',2,2,17)
    put(100,2);view.setUint16(102,29900)
    assert.equal(call('bind',fd,100,16),0)
    return {lan,call,fd,get,put,view,guest,send(addr,bytes){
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
