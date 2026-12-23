// Run alongside the LAN6 local Wrangler instance. Two independent Chrome profiles.
import {createServer} from 'node:http'
import {spawn} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {once} from 'node:events'

async function test(retry){
    if(retry){
        let n=0
        window.RTCPeerConnection=class extends RTCPeerConnection{
            constructor(config){
                super(config)
                n++
                const urls=config.iceServers.map(row=>row.urls)
                if(n>2||JSON.stringify(urls)!==JSON.stringify(n===1?[]:['stun:stun.cloudflare.com:3478']))
                    throw Error('Unexpected ICE configuration')
            }
            async createAnswer(){
                if(n===1)throw Error('Simulate a failed first attempt')
                return super.createAnswer()
            }
        }
    }
    const {onlineHost,onlineVisitor}=await import('/online_rooms.mjs')
    const {monitorServer,hostLan,rtcLan}=await import('/rtc.mjs')
    const {address}=await import('/lan.mjs')
    const url='ws://127.0.0.1:8787/v1'
    const status=()=>{}
    if(location.pathname==='/host'){
        const sockets=[]
        window.WebSocket=class extends WebSocket{
            constructor(url){super(url);sockets.push(this)}
        }
        const lan=hostLan()
        const server=onlineHost({url,status,attach:(n,p)=>lan.attach(n,p),detach:n=>lan.detach(n)})
        monitorServer(lan,row=>server.publish(row))
        lan.receive=(src,dst,data,ip)=>{
            if(dst===29900){
                const challenge=data[2]===9
                const fields=challenge?'42\0':'\0hostname\0LAN7\0mapname\0Oman\0gametype\0cq\0maxplayers\0'+'4\0numplayers\0'+'1\0'
                const response=Uint8Array.of(challenge?9:0,...data.slice(3,7),...new TextEncoder().encode(fields))
                lan.send(dst,src,response,ip)
            }else if(dst===16567){
                if(ip!==address(2))throw Error('wrong seat')
                if(data[0]===1)sockets[0].close()
                lan.send(dst,src,data,ip)
            }
        }
        lan.bound(29900)
        if(sockets.length)throw Error('published before game port')
        lan.bound(16567)
        return
    }
    const done=Promise.withResolvers()
    let id,guest,client,echo=false,recovered=false
    const scan=onlineVisitor({url,status,list(rooms){
        const r=rooms.find(r=>r.name==='LAN7')
        if(!r)return
        if(!id){
            id=r.id
            guest=onlineVisitor({url,selected:id,status,list(){},disconnected(){done.reject(Error('lost game'))},
                connected({seat,port,join}){
                    if(seat!==2||!join)throw Error('missing auto join')
                    client=rtcLan(seat,port)
                    client.receive=(src,dst,data)=>{
                        if(src!==16567||dst!==49152)throw Error('wrong ports')
                        if(data[0]===1)echo=true
                        if(data[0]===2&&echo)guest.close()
                    }
                    client.send(49152,16567,Uint8Array.of(1))
                }})
        }else if(r.id!==id&&r.used===2&&!recovered){
            recovered=true
            client.send(49152,16567,Uint8Array.of(2))
        }else if(recovered&&r.used===1){
            client.close()
            scan.close()
            done.resolve()
        }
    }})
    await done.promise
    await fetch('/ok',{method:'POST'})
}

const result=Promise.withResolvers()
const http=createServer(async(req,res)=>{
    if(['/host','/guest'].includes(req.url)){
        res.setHeader('Content-Type','text/html')
        return res.end('<script type="module">('+test.toString()+')('+process.argv.includes('--retry')+').catch(e=>fetch("/fail",{method:"POST",body:String(e)}))</script>')
    }
    if(req.method==='POST'){
        let text=''
        for await(const chunk of req)text+=chunk
        if(req.url==='/ok')result.resolve()
        else result.reject(Error(text))
        return res.end()
    }
    if(['/rtc.mjs','/lan.mjs','/online_rooms.mjs'].includes(req.url)){
        res.setHeader('Content-Type','text/javascript')
        return res.end(readFileSync('web'+req.url))
    }
    res.writeHead(404).end()
})
http.listen(8788,'127.0.0.1')
await once(http,'listening')
const dir=mkdtempSync(tmpdir()+'/bf2-lan7-')
const children=['host','guest'].map(role=>spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    ['--headless=new','--no-first-run','--user-data-dir='+dir+'/'+role,'http://127.0.0.1:8788/'+role],{stdio:'ignore'}))
const timeout=setTimeout(()=>result.reject(Error('LAN7 Chrome timeout')),60000)
try{
    await result.promise
    console.log('Two Chrome instances: discovery, status query, auto join, WSS recovery, game echo and release passed')
}finally{
    clearTimeout(timeout)
    http.close()
    await Promise.all(children.map(child=>child.kill()&&once(child,'exit')))
    rmSync(dir,{recursive:true,force:true,maxRetries:3})
}
