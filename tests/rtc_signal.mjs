import assert from 'node:assert/strict'
import {once} from 'node:events'
import {directory,service} from '../tools/lan/signal.mjs'
let now=0
const rooms=directory(()=>now)
const call=(op,args={},ip='1.2.3.4')=>rooms.dispatch(ip,{op,...args})
const host=call('create')
const {id,pin}=host
assert.deepEqual(call('list'),[{id,used:1}])
assert.deepEqual(call('list',{},'1.2.3.5'),[])
const join={id,pin,offer:'AA=='}
assert.throws(()=>call('join',{...join,pin:'x'}))
assert.throws(()=>call('host',{id,used:1}))
const ticket=call('join',join).ticket
assert.deepEqual(call('host',{...host,used:1}).waiting,[{ticket,offer:join.offer}])
assert.deepEqual(call('poll',{id,ticket}),{})
assert.throws(()=>call('answer',{...host,ticket,seat:65,answer:'AA=='}))
call('answer',{...host,ticket,seat:4,answer:'AA=='})
assert.deepEqual(call('poll',{id,ticket}),{seat:4,answer:'AA=='})
assert.throws(()=>call('answer',{...host,ticket,seat:4,answer:'AA=='}))
call('cancel',{id,ticket})
for(let i=0;i<63;i++)call('join',join)
assert.throws(()=>call('join',join),/full/)
now+=46000
assert.equal(call('host',{...host,used:64}).waiting.length,0)
assert.throws(()=>call('join',join),/full/)
now+=121000
assert.deepEqual(call('list'),[])
call('close',call('create'))
assert.deepEqual(call('list'),[])
const server=service('https://example.org')
server.listen(0,'127.0.0.1')
await once(server,'listening')
try{
    const request=origin=>fetch('http://127.0.0.1:'+server.address().port+'/bf2-signal',{
        method:'POST',headers:{'Content-Type':'application/json',origin,'X-BF2-Address':'127.0.0.1'},body:'{"op":"list"}'})
    assert.equal((await request('https://other.example')).status,403)
    assert.deepEqual(await (await request('https://example.org')).json(),[])
}finally{server.close()}
