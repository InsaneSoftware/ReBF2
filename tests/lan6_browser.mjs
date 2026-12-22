// With the local Wrangler instance running, use the game's actual data channel.
import {createServer} from 'node:http'
import {spawn} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {once} from 'node:events'
import assert from 'node:assert/strict'

async function test(){
    const {localPeer}=await import('/rtc.mjs')
    async function session(){
        const socket=new WebSocket('ws://127.0.0.1:8787/v1')
        const ready=Promise.withResolvers(),queue=[],wait=[]
        socket.onopen=ready.resolve
        socket.onerror=()=>ready.reject(Error('upgrade failed'))
        socket.onmessage=e=>{
            const msg=JSON.parse(e.data)
            if(wait.length)wait.shift()(msg)
            else queue.push(msg)
        }
        await ready.promise
        return {
            send:(op,data={})=>socket.send(JSON.stringify({...data,op})),
            async next(op){
                const m=queue.length?queue.shift():await new Promise(resolve=>wait.push(resolve))
                if(m.op!==op)throw Error('expected '+op+' got '+m.op+' '+m.code)
                return m
            },
            close:()=>new Promise(resolve=>{socket.onclose=resolve;socket.close()})
        }
    }
    const [host,visitor]=await Promise.all([session(),session()])
    visitor.send('subscribe')
    await visitor.next('rooms')
    host.send('publish',{name:'Browser test',map:'Oman',mode:'gpm_cq',capacity:2})
    const {id}=await host.next('published')
    if(!(await visitor.next('rooms')).rooms.some(r=>r.id===id))throw Error('missing room')
    const a=Promise.withResolvers(),b=Promise.withResolvers()
    const server=localPeer(false,a.resolve,a.reject),client=localPeer(true,b.resolve,b.reject)
    visitor.send('join',{id,offer:await client.describe()})
    const {ticket,seat}=await visitor.next('pending')
    const invite=await host.next('offer')
    if(invite.ticket!==ticket||seat!==2)throw Error('reservation')
    host.send('answer',{id,ticket,seat,answer:await server.describe(invite.offer)})
    await client.answer((await visitor.next('answer')).answer)
    const [receiver,sender]=await Promise.all([a.promise,b.promise])
    host.send('confirm',{id,ticket,seat})
    await host.next('confirmed')
    await visitor.next('confirmed')
    await Promise.all([host.close(),visitor.close()])
    const arrived=new Promise(resolve=>{receiver.onmessage=e=>resolve(e.data)})
    sender.postMessage(Uint8Array.of(1,2,3,4,5,6,7,8))
    if(String(await arrived)!=='1,2,3,4,5,6,7,8')throw Error('datagram')
    server.close()
    client.close()
}

const result=Promise.withResolvers()
const http=createServer(async(req,res)=>{
    if(req.url==='/'){
        res.setHeader('Content-Type','text/html')
        return res.end('<script type="module">('+test.toString()+')().then(()=>done("ok"),e=>done(String(e)));function done(body){fetch("/result",{method:"POST",body})}</script>')
    }
    if(req.url==='/result'&&req.method==='POST'){
        let text=''
        for await(const chunk of req)text+=chunk
        result.resolve(text)
        return res.end()
    }
    if(['/rtc.mjs','/lan.mjs'].includes(req.url)){
        res.setHeader('Content-Type','text/javascript')
        return res.end(readFileSync('web'+req.url))
    }
    res.writeHead(404).end()
})
http.listen(8788,'127.0.0.1')
await once(http,'listening')
const dir=mkdtempSync(tmpdir()+'/bf2-lan6-')
const chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    ['--headless=new','--no-first-run','--user-data-dir='+dir,'http://127.0.0.1:8788'],{stdio:'ignore'})
const timeout=setTimeout(()=>result.reject(Error('LAN6 Chrome timeout')),45000)
chrome.on('error',result.reject)
try{
    assert.equal(await result.promise,'ok')
    console.log('Chrome WebRTC paired via Wrangler and delivered data after both signal sockets closed')
}finally{
    clearTimeout(timeout)
    http.close()
    if(chrome.kill())await once(chrome,'exit')
    rmSync(dir,{recursive:true,force:true,maxRetries:3})
}
