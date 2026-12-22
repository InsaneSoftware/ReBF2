// Smoke test two WSS clients. Never use a real server name, PIN or peer address.
import {resolve4} from 'node:dns/promises'
import assert from 'node:assert/strict'
import WebSocket from '../tools/vendor/ws/index.js'
import {once} from 'node:events'
import {setTimeout as sleep} from 'node:timers/promises'
const live=process.argv.includes('--live')
const url=live?'wss://bf2-signal.19930724.xyz/v1':'ws://127.0.0.1:8787/v1'
const origin=live?'https://retrogaming.dpdns.org':'http://127.0.0.1:8788'
// Pin both test clients to the same network family for discovery.
const address=live?(await resolve4(new URL(url).hostname))[0]:'127.0.0.1'
const lookup=(_name,_options,done)=>done(null,address,4)
const sockets=[]
async function open(){
    const ws=new WebSocket(url,{origin,lookup,family:4,handshakeTimeout:30000})
    sockets.push(ws)
    const queue=[],waiting=[]
    let closed=false
    ws.on('message',data=>{
        const msg=JSON.parse(data)
        if(waiting.length)waiting.shift().resolve(msg)
        else queue.push(msg)
    })
    ws.on('close',code=>{
        closed=true
        for(const waiter of waiting)waiter.reject(Error('socket closed '+code))
    })
    await once(ws,'open')
    console.log('connected')
    return {
        send:(op,data={})=>ws.send(JSON.stringify({...data,op})),
        async next(op){
            if(!queue.length&&closed)throw Error('socket closed before '+op)
            const msg=queue.length?queue.shift():await new Promise((resolve,reject)=>waiting.push({resolve,reject}))
            console.log('received',msg.op)
            assert.equal(msg.op,op,msg.code)
            return msg
        }
    }
}
const description=type=>btoa(JSON.stringify({type,sdp:'m=application 9 UDP/DTLS/SCTP webrtc-datachannel'}))
const timeout=setTimeout(()=>{throw Error('directory test timeout')},195000)
try{
    const [host,guest]=await Promise.all([open(),open()])
    guest.send('subscribe')
    await guest.next('rooms')
    const fields={name:'LAN6 check',map:'Dalian_plant',mode:'gpm_cq',capacity:2}
    host.send('publish',fields)
    const {id}=await host.next('published')
    assert((await guest.next('rooms')).rooms.some(r=>r.id===id&&r.used===1))
    if(process.argv.includes('--idle'))await sleep(15000)
    host.send('renew',{id})
    await host.next('renewed')
    const offer=description('offer'),answer=description('answer')
    guest.send('join',{id,offer})
    const {ticket,seat}=await guest.next('pending')
    const invite=await host.next('offer')
    assert.equal(invite.ticket,ticket)
    assert.equal(invite.offer,offer)
    assert.equal(seat,2)
    host.send('answer',{id,ticket,seat,answer})
    assert.equal((await guest.next('answer')).answer,answer)
    host.send('confirm',{id,ticket,seat})
    const {generation}=await host.next('confirmed')
    await guest.next('confirmed')
    host.send('release',{id,seat,generation})
    guest.send('subscribe')
    await guest.next('rooms')
    if(process.argv.includes('--expiry')){
        // No other requests. The DO alarm must push expiry to both sockets.
        const closed=await host.next('closed')
        assert.equal(closed.reason,'expired')
    }else{
        host.send('close',{id})
        await host.next('closed')
    }
    while((await guest.next('rooms')).rooms.some(r=>r.id===id)){}
    console.log(url,'publish, discover, renew, pair, confirm, release and close OK')
}finally{
    clearTimeout(timeout)
    for(const ws of sockets)ws.close()
}
