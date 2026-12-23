import assert from 'node:assert/strict'
import {Directory} from '../cloudflare/bf2-signal/src/directory.mjs'
import {network,group} from '../cloudflare/bf2-signal/src/group.mjs'

const secret='test'.repeat(10)
assert.equal(network('::ffff:192.0.2.1'),network('192.0.2.1'))
assert.equal(network('2001:0DB8:0001::a'),network('2001:db8:1:0:ffff:0:0:1'))
assert.equal(network('bad'),null)
assert.notEqual(await group('192.0.2.1',secret),await group('192.0.2.2',secret))
assert.notEqual(await group('2001:db8:1::1',secret),await group('2001:db8:2::1',secret))
assert.notEqual(await group('192.0.2.1',secret),await group('192.0.2.1','other'))
const metrics=[],record=row=>metrics.push(row)
let d=new Directory([],record),now=0
function socket(directory=d){
    const ws={
        inbox:[],send(raw){this.inbox.push(JSON.parse(raw))},
        serializeAttachment(s){
            const text=JSON.stringify(s)
            assert(Buffer.byteLength(text)<2048)
            assert(!text.includes('webrtc-datachannel')&&!text.includes(offer))
            this.data=JSON.parse(text)
        },
        deserializeAttachment(){return structuredClone(this.data)},
        close(code){this.code=code}
    }
    directory.accept(ws,now)
    return ws
}
const description=type=>btoa(JSON.stringify({type,sdp:'m=application 9 UDP/DTLS/SCTP webrtc-datachannel'}))
const offer=description('offer'),answer=description('answer')
const send=(ws,op,fields={})=>d.message(ws,JSON.stringify({op,...fields}),now)
const last=(ws,op)=>{
    const msg=ws.inbox.at(-1)
    assert.equal(msg?.op,op)
    return msg
}
const error=(ws,code)=>assert.equal(last(ws,'error').code,code)
const host=socket(),a=socket(),b=socket(),c=socket()
const info={name:'Server',map:'Oman',mode:'gpm_cq',capacity:3}
for(const ws of [a,b,c])send(ws,'subscribe')
assert.deepEqual(last(a,'rooms').rooms,[])
send(host,'publish',{...info,pin:'ignored',ip:'ignored'})
const {id}=last(host,'published')
assert.deepEqual(last(a,'rooms').rooms,[{id,...info,used:1,status:'ready'}])
const other=new Directory(),outside=socket(other)
other.message(outside,'{"op":"subscribe"}',now)
assert.deepEqual(last(outside,'rooms').rooms,[])
other.message(outside,JSON.stringify({op:'join',id,offer}),now)
error(outside,'closed')
send(a,'join',{id,offer:'invalid'})
error(a,'invalid')
for(const ws of [a,b,c])send(ws,'join',{id,offer})
const first=last(a,'pending'),second=last(b,'pending')
assert.deepEqual([first.seat,second.seat],[2,3])
error(c,'full')
const ticket={id,ticket:first.ticket,seat:first.seat}
send(c,'cancel',ticket)
error(c,'ticket')
send(b,'answer',{...ticket,answer})
error(b,'closed')
send(host,'answer',{...ticket,seat:3,answer})
error(host,'ticket')
send(host,'confirm',ticket)
error(host,'state')
// Discard all in-memory state, including the room and unanswered ticket.
d=new Directory([...d.clients.keys()],record)
send(host,'answer',{...ticket,answer})
assert.equal(last(a,'answer').answer,answer)
d=new Directory([...d.clients.keys()],record)
send(host,'answer',{...ticket,answer})
error(host,'ticket')
send(host,'confirm',ticket)
const {generation}=last(host,'confirmed')
assert.equal(last(c,'rooms').rooms[0].used,2)
send(host,'confirm',ticket)
error(host,'ticket')
d.close(a)
assert.equal(d.list().rooms[0].used,2)
send(host,'release',{id,seat:2,generation})
send(c,'join',{id,offer})
assert.equal(last(c,'pending').seat,2)
send(c,'cancel',{ticket:last(c,'pending').ticket})
assert.equal(last(host,'cancelled').reason,'cancel')
now=45000
d.expire(now)
assert.equal(last(b,'cancelled').reason,'expired')
assert.deepEqual(metrics,[
    {event:'room',delta:1},
    {event:'pair',result:'confirmed',ms:0},
    {event:'pair',result:'cancel'},
    {event:'pair',result:'expired'}
])
send(host,'answer',{id,ticket:second.ticket,seat:3,answer})
error(host,'ticket')
send(host,'renew',{id})
send(host,'update',{...info,id,status:'loading'})
send(b,'join',{id,offer})
error(b,'loading')
assert.equal(d.deadline(),135000)
d.expire(135000)
assert.deepEqual(last(b,'rooms').rooms,[])
send(host,'publish',{...info,capacity:64,occupied:Array.from({length:62},(_,i)=>i+2)})
const room=last(host,'published').id
send(b,'join',{id:room,offer})
assert.equal(last(b,'pending').seat,64)
d.close(host)
assert.deepEqual(last(b,'rooms').rooms,[])
assert.equal(d.deadline(),Infinity)
const flood=socket()
send(flood,'subscribe')
for(let i=0;i<13;i++)send(flood,'join',{id,offer})
error(flood,'limited')
d.message(flood,'x'.repeat(26001),now)
assert.equal(flood.code,1009)
console.log('LAN6 groups, restored sessions, concurrent seats, ticket lifecycle, renewals and limits OK')

// Fill all 63 guest seats. Old release messages cannot evict a replacement.
d=new Directory()
const owner=socket()
send(owner,'publish',{...info,capacity:64})
const fullId=last(owner,'published').id
function connect(){
    const guest=socket()
    send(guest,'subscribe')
    send(guest,'join',{id:fullId,offer})
    const {ticket,seat}=last(guest,'pending')
    send(owner,'answer',{id:fullId,ticket,seat,answer})
    send(owner,'confirm',{id:fullId,ticket,seat})
    const {generation}=last(owner,'confirmed')
    return {id:fullId,generation,seat}
}
const seats=Array.from({length:63},connect)
assert.equal(d.list().rooms[0].used,64)
send(owner,'release',seats[0])
assert.equal(connect().seat,2)
send(owner,'release',seats[0])
error(owner,'seat')
assert.equal(d.list().rooms[0].used,64)
console.log('All 63 guest seats confirmed, stale release ignored')
