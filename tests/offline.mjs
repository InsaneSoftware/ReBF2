import assert from 'node:assert/strict'
import {offline} from '../web/offline.mjs'
const guest=new Uint8Array(8192),view=new DataView(guest.buffer)
const get=p=>view.getUint32(p,true),put=(p,n)=>view.setUint32(p,n,true)
let serial=10,heap=4000
const dispatch=offline({guest,view,get,put,teb:0,next:()=>serial++,handles:new Map(),
    alloc:n=>{heap+=n;return heap-n},str:p=>new TextDecoder().decode(guest.subarray(p,guest.indexOf(0,p)))})
function call(name,...args){
    const {n,value}=dispatch(name,i=>args[i])
    assert.equal(n,args.length,name)
    return value
}
assert.equal(call('WSAStartup',257,100),0)
assert.equal(get(100),0x02020101)
guest.set(new TextEncoder().encode('offline.invalid\0'),600)
assert.equal(call('gethostbyname',600),0)
assert.equal(call('WSAGetLastError'),11001)
assert.equal(call('gethostname',600,16),0)
const host=call('gethostbyname',600)
assert.equal(get(get(get(host+12))),0x0100007f)
const a=call('socket',2,2,17),b=call('socket',2,2,17)
put(700,2);view.setUint16(702,10000)
assert.equal(call('bind',b,700,16),0)
assert.equal(call('bind',a,700,16),-1)
put(704,0x0100007f)
guest.set([1,2,3],800)
assert.equal(call('sendto',a,800,3,0,700,16),3)
put(900,1);put(904,b)
assert.equal(call('select',0,900,0,0,0),1)
assert.equal(call('recvfrom',b,810,3,2,0,0),3)
assert.deepEqual([...guest.slice(810,813)],[1,2,3])
assert.equal(call('recvfrom',b,810,3,0,0,0),3)
assert.equal(call('recvfrom',b,810,3,0,0,0),-1)
assert.equal(call('WSAGetLastError'),10035)
put(704,0x010200c0)
assert.equal(call('sendto',a,800,3,0,700,16),-1)
assert.equal(call('WSAGetLastError'),10051)
for(const fd of [a,b])assert.equal(call('closesocket',fd),0)
