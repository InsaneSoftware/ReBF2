import assert from 'node:assert/strict'
import {onlineVisitor} from '../web/online_rooms.mjs'
import {monitorServer,hostLan} from '../web/rtc.mjs'

let socket
globalThis.WebSocket=class {
    constructor(){socket=this}
    sent=[]
    send(data){this.sent.push(JSON.parse(data))}
    receive(data){this.onmessage({data:JSON.stringify(data)})}
    close(){this.readyState=3}
    open(){this.readyState=1;this.onopen()}
}
const configs=[]
let attempts=0
globalThis.RTCPeerConnection=class {
    constructor(config){attempts++;configs.push(config)}
    iceGatheringState='complete'
    createDataChannel(){return {close(){}}}
    createOffer(){return {type:'offer',sdp:'a=candidate:1'}}
    setLocalDescription(d){this.localDescription=d}
    close(){}
}
const room={id:'one',capacity:2,status:'ready',used:1}
const turn=()=>new Promise(resolve=>setImmediate(resolve))
let state
function open(selected,rooms=[room]){
    const visitor=onlineVisitor({selected,status:text=>state=text,list(){}})
    socket.open()
    socket.receive({op:'rooms',rooms})
    return visitor
}
let visitor=open(null,[])
assert.match(state,/No local/)
socket.receive({op:'rooms',rooms:[room]})
assert.equal(attempts,0)
visitor.close()
visitor=open('one',[{...room,used:2}])
assert.equal(attempts,0)
visitor.close()
visitor=open('one')
await turn()
for(const ticket of ['first','last']){
    socket.receive({op:'pending',ticket,seat:2})
    socket.receive({op:'cancelled',ticket,reason:'expired'})
    await turn()
}
assert.equal(attempts,2)
assert.deepEqual(configs,[{iceServers:[]},{iceServers:[{urls:'stun:stun.cloudflare.com:3478'}]}])
assert.deepEqual(socket.sent.map(m=>m.op),['subscribe','join','join'])
assert.deepEqual(socket.sent.slice(1).map(m=>JSON.parse(atob(m.offer)).stun),[undefined,true])
socket.receive({op:'rooms',rooms:[room]})
assert.match(state,/Unable/)
visitor.close()
visitor=open('one')
await turn()
socket.receive({op:'pending',ticket:'leave',seat:2})
visitor.close()
assert.deepEqual(socket.sent.at(-1),{op:'cancel',ticket:'leave'})
assert.equal(socket.readyState,3)

const host=hostLan(),updates=[]
monitorServer(host,row=>updates.push(row))
host.receive=(src,dst,bytes,ip)=>{
    const fields='\0hostname\0Test\0mapname\0Oman\0gametype\0cq\0maxplayers\0'+'32\0'
    host.send(dst,src,Uint8Array.of(0,...bytes.slice(3,7),...new TextEncoder().encode(fields)),ip)
}
host.bound(16567)
assert.deepEqual(updates,[])
host.bound(29900)
assert.equal(updates[0].map,'Oman')
host.release(16567)
assert.equal(updates[1],null)
host.close()
console.log('LAN7 listing, full room, bounded retry, cancellation and readiness passed')

// Once an answer arrived, keep the ICE failure visible across room updates.
globalThis.RTCPeerConnection.prototype.setRemoteDescription=async()=>{}
visitor=open('one')
await turn()
for(const ticket of ['direct','retry']){
    socket.receive({op:'pending',ticket,seat:2})
    const answer=btoa(JSON.stringify({type:'answer',sdp:'m=application 9 UDP/DTLS/SCTP webrtc-datachannel'}))
    socket.receive({op:'answer',ticket,answer,seat:2})
    await turn()
    socket.receive({op:'cancelled',reason:'rejected',ticket,seat:2})
    await turn()
}
socket.receive({op:'rooms',rooms:[room]})
assert.match(state,/WebRTC direct connection failed/)
assert.deepEqual(socket.sent.map(m=>m.op),['subscribe','join','join'])
visitor.close()
