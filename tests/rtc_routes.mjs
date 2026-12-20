import assert from 'node:assert/strict'
import {address,capacity} from '../web/lan.mjs'
import {hostLan,rtcLan} from '../web/rtc.mjs'
import {offline} from '../web/offline.mjs'
const host=hostLan(),visitors=[]
assert.equal(capacity,64)
for(const bad of [0,1,65,1.2,NaN])assert.throws(()=>host.attach(bad))
const guest=new Uint8Array(8192),view=new DataView(guest.buffer)
const get=p=>view.getUint32(p,true),put=(p,n)=>view.setUint32(p,n,true)
const dispatch=offline({lan:host,handles:new Map(),teb:0,guest,view,get,put,next:()=>1})
const call=(name,...args)=>dispatch(name,i=>args[i]).value
if(call('WSAStartup',0x202,1024))throw Error('WSAStartup')
const fd=call('socket',2,2,17)
put(100,2);view.setUint16(102,16567)
assert.equal(call('bind',fd,100,16),0)
const deliver=host.receive,all=Promise.withResolvers()
let received=0
host.receive=(...args)=>{deliver(...args);if(++received===63)all.resolve()}
const replies=[]
function join(n){
    const {port1,port2}=new MessageChannel()
    host.attach(n,port1)
    const client=rtcLan(n,port2)
    visitors.push(client)
    return client
}
const timeout=setTimeout(()=>{throw Error('Delivery timeout')},4000)
try{
    for(let n=2;n<=64;n++){
        const client=join(n)
        const done=Promise.withResolvers()
        replies.push(done.promise)
        let count=0
        client.receive=(src,dst,bytes)=>{
            assert.equal(src,16567)
            if(++count===1){
                assert.equal(dst,40000+n)
                assert.deepEqual(bytes,new Uint8Array(3500).fill(n))
            }else{
                assert.deepEqual([...bytes],[99])
                done.resolve()
            }
        }
        client.send(40000+n,16567,new Uint8Array(3500).fill(n))
    }
    assert.throws(()=>host.attach(2))
    await all.promise
    for(let i=0;i<63;i++){
        put(160,16)
        assert.equal(call('recvfrom',fd,512,4000,0,120,160),3500)
        const n=guest[512]
        assert.equal(get(124),address(n))
        assert.equal(view.getUint16(122),40000+n)
        assert.equal(call('sendto',fd,512,3500,0,120,16),3500)
    }
    guest[512]=99;put(104,0xffffffff)
    assert.equal(call('sendto',fd,512,1,0,100,16),1)
    await Promise.all(replies)
    host.detach(2);put(104,address(2))
    assert.equal(call('sendto',fd,512,1,0,100,16),-1)
    join(2)
    assert.equal(host.hasPeer(address(2)),true)
}finally{
    clearTimeout(timeout)
    host.close()
    for(const client of visitors)client.close()
}

// A host can enable LAN after login without exposing the offline VM to peers.
let switchLan
const dynamic=offline({attachLan:attach=>{switchLan=attach},handles:new Map(),teb:0,
    guest,view,get,put,next:()=>2})
const callHost=(name,...args)=>dynamic(name,i=>args[i]).value
if(callHost('WSAStartup',0x202,1024))throw Error('WSAStartup')
const socket=callHost('socket',2,2,17)
put(104,0xffffffff)
const broadcast=()=>callHost('sendto',socket,512,1,0,100,16)
assert.equal(broadcast(),-1)
switchLan(host)
assert.equal(broadcast(),1)
switchLan(null)
assert.equal(broadcast(),-1)
const {playerName}=await import('../web/profiles.mjs')
assert.equal(new Set(Array.from({length:64},(_,i)=>playerName(i?i+1:undefined))).size,64)
