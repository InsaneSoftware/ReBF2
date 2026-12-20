// Run with Node 22+ and Chrome. Only serve the small test module allowlist.
import {service} from '../tools/lan/signal.mjs'
import {createServer} from 'node:http'
import {spawn} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {once} from 'node:events'
import assert from 'node:assert/strict'

// Host intentionally stays inside one JS task. BF2 should be able to
// receive the visitor's response without waiting for the frame to finish.
async function busyHost(port){
    const {hostLan}=await import('/rtc.mjs')
    const {offline}=await import('/offline.mjs')
    if(!crossOriginIsolated)throw Error('Missing cross-origin isolation')
    const lan=hostLan()
    lan.attach(2,port)
    const guest=new Uint8Array(16384),view=new DataView(guest.buffer)
    const put=(p,n)=>view.setUint32(p,n,true),get=p=>view.getUint32(p,true)
    const dispatch=offline({lan,handles:new Map(),guest,view,get,put,next:()=>1,teb:0})
    const call=(name,...args)=>dispatch(name,j=>args[j]).value
    if(call('WSAStartup',0x202,1024))throw Error('WSAStartup')
    const fd=call('socket',2,2,17)
    put(100,2);view.setUint16(102,16567)
    if(call('bind',fd,100,16)!==0)throw Error('bind')
    put(104,0x0200560a);view.setUint16(102,29900)
    call('sendto',fd,512,1,0,100,16)
    const start=performance.now()
    put(160,16)
    while(performance.now()-start<2000){
        put(200,1);put(204,fd)
        if(call('select',0,200,0,0,0)!==1)continue
        if(call('recvfrom',fd,512,8192,0,120,160)!==8192||guest[8703]!==42||get(124)!==0x0200560a)
            throw Error('Invalid busy host packet')
        postMessage('received')
        return
    }
    throw Error('Busy host did not receive visitor data')
}

async function test(){
    const {localPeer,rtcLan}=await import('/rtc.mjs')
    const {offline}=await import('/offline.mjs')
    const opened=[Promise.withResolvers(),Promise.withResolvers()]
    const peers=opened.map((p,i)=>localPeer(i===0,p.resolve,p.reject))
    const [host,guest]=peers
    const offer=await host.describe()
    const answer=await guest.describe(offer)
    await host.answer(answer)
    const [a,b]=(await Promise.all(opened.map(p=>p.promise))).map((port,i)=>{
        const lan=rtcLan(i+1,port)
        const guest=new Uint8Array(20000),view=new DataView(guest.buffer)
        const put=(p,n)=>view.setUint32(p,n,true),get=p=>view.getUint32(p,true)
        const dispatch=offline({lan,handles:new Map(),guest,view,get,put,next:()=>1,teb:0})
        const call=(name,...args)=>dispatch(name,j=>args[j]).value
        if(call('WSAStartup',0x202,1024))throw Error('WSAStartup')
        const fd=call('socket',2,2,17)
        put(100,2);view.setUint16(102,29900)
        if(call('bind',fd,100,16)!==0)throw Error('bind')
        const read=lan.receive
        let resolve
        lan.receive=(...args)=>{read(...args);resolve()}
        return {lan,wait:()=>new Promise(done=>resolve=done),
            send(data,addr){
                put(104,addr);guest.set(data,512)
                if(call('sendto',fd,512,data.length,0,100,16)!==data.length)throw Error('send')
            },
            check(data){
                put(160,16)
                if(call('recvfrom',fd,512,16000,0,120,160)!==data.length||get(124)!==lan.peer||
                    data.some((v,i)=>v!==guest[512+i]))throw Error('recv')
            }}
    })
    for(const [src,dst,n,ip] of [[b,a,7,0xffffffff],[a,b,8192,a.lan.peer]]){
        const data=crypto.getRandomValues(new Uint8Array(n)),arrived=dst.wait()
        src.send(data,ip)
        await arrived
        dst.check(data)
    }
    a.lan.close();b.lan.close()
    peers.forEach(p=>p.close())
    const {hostLan}=await import('/rtc.mjs')
    const {roomHost,visitor}=await import('/rtc_room.mjs')
    const worker=new Worker('/busy.mjs',{type:'module'})
    const receipt=Promise.withResolvers()
    worker.onmessage=e=>receipt.resolve(e.data)
    worker.onerror=e=>receipt.reject(Error(e.message))
    const guestReady=Promise.withResolvers()
    const busy=roomHost({attach:(seat,port)=>worker.postMessage(port,[port]),detach(){},update(){}})
    const visitorPeer=visitor({connected:guestReady.resolve,failed:guestReady.reject})
    await visitorPeer.answer(await busy.accept(await visitorPeer.offer()))
    const paired=await guestReady.promise
    const clientLan=rtcLan(paired.seat,paired.port)
    clientLan.receive=()=>clientLan.send(29900,16567,new Uint8Array(8192).fill(42))
    const received=await receipt.promise
    if(received!=='received')throw Error(received)
    const [stats]=await busy.stats()
    if(!/Worker wait p95 [0-9]+ ms · Inbox drops 0/.test(stats))throw Error(stats)
    worker.terminate()
    busy.close()
    clientLan.close()
    visitorPeer.close()
    const hub=hostLan(),clients=[]
    const room=roomHost({
        attach:(seat,port)=>hub.attach(seat,port),
        detach:seat=>hub.detach(seat),
        update:()=>{}
    })
    const complete=Promise.withResolvers()
    let replies=0
    hub.receive=(src,dst,data,ip)=>hub.send(dst,src,data,ip)
    for(let n=2;n<=64;n++){
        const ready=Promise.withResolvers()
        const client=visitor({connected:ready.resolve,failed:ready.reject})
        const result=await room.accept(await client.offer())
        await client.answer(result)
        const {seat,port}=await ready.promise
        if(seat!==n)throw Error('Wrong seat')
        const lan=rtcLan(seat,port)
        clients.push({client,lan,seat})
        lan.receive=(src,dst,data)=>{
            if(data[0]!==n||src!==16567||dst!==29900)complete.reject(Error('Routing error'))
            if(++replies===63)complete.resolve()
        }
    }
    for(const {lan,seat} of clients)lan.send(29900,16567,new Uint8Array([seat]))
    await complete.promise
    if(room.count()!==64)throw Error('Missing peers')
    room.close()
    for(const {client,lan} of clients){client.close();lan.close()}
    hub.close()
    const {signal}=await import('/rtc_room.mjs')
    const auto=roomHost({attach:(seat,port)=>hub.attach(seat,port),detach:seat=>hub.detach(seat),update:()=>{}})
    await auto.publish()
    const {id,pin}=auto.room
    if((await signal('list'))[0]?.id!==id)throw Error('Missing room')
    const seats=await Promise.all([1,2].map(async()=>{
        const ready=Promise.withResolvers()
        const client=visitor({connected:ready.resolve,failed:ready.reject})
        await client.join({id,pin})
        const {seat,port}=await ready.promise
        clients.push({client,lan:rtcLan(seat,port)})
        return seat
    }))
    if(seats.sort().join()!=='2,3')throw Error('Automatic seat allocation')
    auto.close()
    for(const {client,lan} of clients.slice(-2)){client.close();lan.close()}
    hub.close()
}

let api
const result=Promise.withResolvers()
const server=createServer(async(req,res)=>{
    res.setHeader('Cross-Origin-Opener-Policy','same-origin')
    res.setHeader('Cross-Origin-Embedder-Policy','require-corp')
    if(req.url==='/busy.mjs'){
        res.setHeader('Content-Type','text/javascript; charset=utf-8')
        return res.end('self.onmessage=e=>('+busyHost.toString()+')(e.data).catch(e=>postMessage(String(e)))')
    }
    if(req.url==='/bf2-signal'){
        req.headers['x-bf2-address']='127.0.0.1'
        return api.emit('request',req,res)
    }
    if(req.url==='/'){
        res.setHeader('Content-Type','text/html; charset=utf-8')
        res.end('<script type="module">('+test.toString()+')().then(()=>seen("ok"),e=>seen(String(e)+" "+e.stack));function seen(body){fetch("/result",{method:"POST",body})}</script>')
    }else if(req.url==='/result'){
        let s=''
        for await(const chunk of req)s+=chunk
        res.end()
        result.resolve(s)
    }else if(['/rtc.mjs','/rtc_room.mjs','/lan.mjs','/offline.mjs'].includes(req.url)){
        res.setHeader('Content-Type','text/javascript; charset=utf-8')
        res.end(readFileSync('web'+req.url))
    }else res.writeHead(404).end()
})
server.listen(0,'127.0.0.1')
await once(server,'listening')
api=service('http://127.0.0.1:'+server.address().port)
const dir=mkdtempSync(tmpdir()+'/bf2-rtc-')
const chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    ['--headless=new','--no-first-run','--user-data-dir='+dir,'http://127.0.0.1:'+server.address().port],{stdio:'ignore'})
const timeout=setTimeout(()=>result.reject(Error('WebRTC test timeout')),120000)
chrome.on('error',result.reject)
try{
    assert.equal(await result.promise,'ok')
    console.log('Chrome WebRTC busy host, broadcast and fragmented reply and 63 concurrent visitor round trips passed')
}finally{
    clearTimeout(timeout)
    server.close()
    api.close()
    if(chrome.kill())await once(chrome,'exit')
    rmSync(dir,{recursive:true,force:true,maxRetries:3})
}
