// Run with Node 22+ and Chrome. Only serve the small test module allowlist.
import {createServer} from 'node:http'
import {spawn} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {once} from 'node:events'
import assert from 'node:assert/strict'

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
}

const result=Promise.withResolvers()
const server=createServer(async(req,res)=>{
    if(req.url==='/'){
        res.setHeader('Content-Type','text/html')
        res.end('<script type="module">('+test.toString()+')().then(()=>seen("ok"),e=>seen(String(e)+" "+e.stack));function seen(body){fetch("/result",{method:"POST",body})}</script>')
    }else if(req.url==='/result'){
        let s=''
        for await(const chunk of req)s+=chunk
        res.end()
        result.resolve(s)
    }else if(['/rtc.mjs','/lan.mjs','/offline.mjs'].includes(req.url)){
        res.setHeader('Content-Type','text/javascript')
        res.end(readFileSync('web'+req.url))
    }else res.writeHead(404).end()
})
server.listen(0,'127.0.0.1')
await once(server,'listening')
const dir=mkdtempSync(tmpdir()+'/bf2-rtc-')
const chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    ['--headless=new','--no-first-run','--user-data-dir='+dir,'http://127.0.0.1:'+server.address().port],{stdio:'ignore'})
const timeout=setTimeout(()=>result.reject(Error('WebRTC test timeout')),30000)
chrome.on('error',result.reject)
try{
    assert.equal(await result.promise,'ok')
    console.log('Chrome WebRTC broadcast and fragmented reply passed')
}finally{
    clearTimeout(timeout)
    server.close()
    if(chrome.kill())await once(chrome,'exit')
    rmSync(dir,{recursive:true,force:true,maxRetries:3})
}
