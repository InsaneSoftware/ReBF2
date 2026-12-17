import {instrument,saveDraw} from './draw_capture.mjs'
// Host for the offline XP stream. The browser sends a copy of each presented
// target before acknowledging a packet. Only graphics replies go back to XP.
import {scripts} from '../web/gpu.mjs'
import {createServer} from 'node:http'
import {once} from 'node:events'
import {spawn} from 'node:child_process'
import {randomUUID} from 'node:crypto'
import {tmpdir} from 'node:os'
import fs from 'node:fs'
export async function connect(out,latestOnly=false){
    const prefix='/'+randomUUID()+'/',stats={frames:[],batches:0,writes:0}
    const dir=out+'/live'
    fs.mkdirSync(dir)
    let pending,waiting,failed,ready
    const startup=new Promise(resolve=>{ready=resolve})
    function fail(e){
        failed=e
        pending?.reject(e);ready()
    }
    function deliver(){
        if(!waiting||!pending)return
        waiting.setHeader('X-Owner',pending.owner)
        waiting.setHeader('X-Flags',pending.flags)
        waiting.end(pending.bytes);waiting=null
    }
    const server=createServer(async(req,res)=>{
        try{
            if(!req.url.startsWith(prefix))return res.writeHead(404).end()
            const name=req.url.slice(prefix.length)
            if(!name){
                res.setHeader('Content-Type','text/html')
                return res.end('<canvas id="surface"></canvas><script>const w=new Worker("live.mjs",{type:"module"}),c=surface.transferControlToOffscreen();w.onerror=e=>fetch("error",{method:"POST",body:e.message});w.postMessage(c,[c])</script>')
            }
            const source=scripts.find(k=>name==='gpu/'+k+'.js')
            if(source||['live.mjs','gpu.mjs','replay.mjs'].includes(name)){
                const path=source?'../v86/src/browser/glbridge/'+(source==='webgpu_host'?'':'d3d9-webgpu/')+source+'.js':'web/'+name
                res.setHeader('Content-Type','text/javascript')
                const file=new URL("../"+path,import.meta.url)
                return res.end(source==='d9wg_frame_replayer'?instrument(file):fs.readFileSync(file))
            }
            if(name==='next'){
                waiting=res;ready();deliver();return
            }
            const chunks=[]
            for await(const b of req)chunks.push(b)
            const data=Buffer.concat(chunks)
            if(name.startsWith('draw-'))saveDraw(dir,name,data)
            else if(name==='error')fail(Error(data.toString()))
            else if(name==='response'){
                const reply=JSON.parse(data)
                for(const [off,bytes] of reply.writes){
                    pending.write(off,Buffer.from(bytes,'base64'));stats.writes++
                }
                stats.summary=reply.summary
                pending.resolve();pending=null
            }else if(name==='frame'){
                const width=Number(req.headers.width),height=Number(req.headers.height)
                if(!data.length||data.length!==width*height*4)throw Error('frame size')
                fs.writeFileSync(dir+'/'+(latestOnly?'latest':String(stats.frames.length).padStart(6,'0'))+'.rgba',data)
                stats.frames.push({width,height,batch:stats.batches})
            }else return res.writeHead(404).end()
            res.end()
        }catch(e){fail(e);res.writeHead(500).end()}
    })
    server.listen(0,'127.0.0.1')
    await once(server,'listening')
    const profile=fs.mkdtempSync(tmpdir()+'/bf2-live-')
    const chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
        ['--headless=new','--no-first-run','--disable-background-networking',
        '--user-data-dir='+profile,'http://127.0.0.1:'+server.address().port+prefix],
        {stdio:'ignore'})
    chrome.once('exit',()=>fs.rmSync(profile,{force:true,recursive:true,maxRetries:3}))
    chrome.once('exit',()=>fail(Error('live Chrome exited')))
    const timer=setTimeout(()=>fail(Error('initialization timeout')),40000)
    function close(){chrome.kill();waiting?.end();server.close();server.closeAllConnections()}
    await startup
    clearTimeout(timer)
    if(failed){close();throw failed}
    async function send(owner,flags,bytes,write){
        if(failed)throw failed
        if(pending)throw Error('overlapping GPU submissions')
        const deadline=setTimeout(()=>fail(Error('live renderer timed out')),120000)
        try{
            await new Promise((resolve,reject)=>{pending={owner,flags,bytes,write,resolve,reject};deliver()})
        }finally{clearTimeout(deadline)}
    }
    return {stats,close,submit(msg,write){
        stats.batches++
        return send(msg.ownerToken,msg.flags>>>0,msg.bytes,write)
    },release(owner){return send(owner,0xffffffff,Buffer.alloc(0))}}
}
