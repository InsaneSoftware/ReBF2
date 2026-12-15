import {menuInput} from './menu_input.mjs'
import {rawTrace} from './trace.mjs'
import {Readable} from 'node:stream'
import {instrument,saveDraw} from './draw_capture.mjs'
import {scripts} from '../web/gpu.mjs'
import {assets} from "./assets.mjs"
const interactive=process.argv.includes('--interactive')
const control=process.argv.includes('--control')
const reloadTest=process.argv.includes('--reload')
const profileTest=process.argv.includes('--profile-test')
const replay=process.argv.includes('--replay')
const catalogue=replay||profileTest?{list:[]}:assets()
const trace=process.env.BF2_TRACE_FILE||'build/controls/graphics.bin'
const afterClicks=JSON.parse(process.env.BF2_RELOAD_CLICKS||'[]')
const clicks=JSON.parse(process.env.BF2_CLICKS||'[]')
for(const targets of [clicks,afterClicks])if(!Array.isArray(targets)||targets.some(a=>!Array.isArray(a)||a.length!==2||
    a.some(v=>!Number.isInteger(v)||v<0||v>4096)))throw Error('invalid click sequence')
const frameLimit=Number(process.env.BF2_FRAMES||0)
if(!Number.isInteger(frameLimit)||frameLimit<0||frameLimit>500)throw Error('invalid capture length')
const frames=replay?mkdtempSync('build/replay-'):frameLimit||control?mkdtempSync('build/client-'):null
import {createServer} from 'node:http'
import {readFileSync,existsSync,renameSync,createReadStream,mkdirSync,mkdtempSync,writeFileSync} from 'node:fs'
import {spawn,execFileSync} from 'node:child_process'
import {once} from 'node:events'
import {tmpdir} from 'node:os'
import {randomUUID} from 'node:crypto'
const prefix='/'+randomUUID()+'/'
let chrome
// Sample this test Chrome process tree only. Shared pages can be counted twice.
const memory={peakTreeRSSKiB:0,samples:0,intervalMs:1000}
function sample(){
    try{
        const rows=execFileSync('ps',['-Ao','pid=,ppid=,rss='],{encoding:'utf8',stdio:['ignore','pipe','ignore']})
            .trim().split('\n').map(line=>line.trim().split(/\s+/).map(Number))
        const tree=new Set([chrome.pid])
        let previous
        do{
            previous=tree.size
            for(const [pid,parent] of rows)if(tree.has(parent))tree.add(pid)
        }while(tree.size!==previous)
        const total=rows.reduce((n,[pid,,rss])=>tree.has(pid)?n+rss:n,0)
        if(total>0){memory.peakTreeRSSKiB=Math.max(memory.peakTreeRSSKiB,total);memory.samples++}
    }catch{memory.unavailable=true}
}
const server=createServer(async(req,res)=>{
    if(!req.url.startsWith(prefix)){res.writeHead(404).end();return}
    const path=req.url.slice(prefix.length)
    if(!path){
        res.setHeader('Content-Type','text/html')
        if(profileTest)return res.end(`<script>
            function phase(name){
                const w=new Worker('profile-worker.mjs',{type:'module'})
                function finish(result){
                    w.terminate()
                    if(name==='write'&&result.phase===name)phase('read')
                    else fetch('result',{method:'POST',body:JSON.stringify(result)})
                }
                w.onmessage=e=>finish(e.data)
                w.onerror=e=>finish({error:e.message})
                w.postMessage(name)
            }
            phase('write')
        </script>`)
        res.end(`<title>BF2 startup test</title><canvas id="view"></canvas><pre id="out">Loading Worker</pre><script>
        const w=new Worker('worker.mjs',{type:'module'})
        const previous=sessionStorage.getItem('startup')
        const canvas=view.transferControlToOffscreen()
        w.postMessage({canvas,control:${control},oman:${process.argv.includes('--oman')},beforeReload:${reloadTest}&&!previous,account:${process.argv.includes('--account')},frameLimit:${frameLimit},d3dx:${process.env.BF2_D3DX==='1'},replayMode:${replay},smoke:${process.argv.includes('--gpu-test')}},[canvas])
        const targets=previous?${JSON.stringify(afterClicks)}:${JSON.stringify(clicks)}
        const script=(${menuInput.toString()})(view,targets)
        function frame(data){
            if(data.clicks)targets.push(...data.clicks)
            script.frame(data)
        }
        function done(data){
            if(script.actions.length)data.actions=script.actions
            if(${reloadTest}&&!previous&&!data.error&&(data.frames?.length||data.gpu?.stats?.presents)){
                sessionStorage.setItem('startup',JSON.stringify(data))
                location.reload()
                return
            }
            if(previous)data.beforeReload=JSON.parse(previous)
            out.textContent=JSON.stringify(data)
            fetch('result',{method:'POST',body:out.textContent})
        }
        function connectInput(){
            let context
            async function unlock(e){
                if(!e.isTrusted)return
                try{
                    context??=new AudioContext()
                    await context.resume()
                    if(context.state==='running'){
                        view.removeEventListener('mousedown',unlock)
                        view.removeEventListener('keydown',unlock)
                        w.postMessage({type:'audioReady',sampleRate:context.sampleRate})
                    }
                }catch(error){out.textContent='Audio '+String(error)}
            }
            view.addEventListener('mousedown',unlock)
            view.addEventListener('keydown',unlock)
            view.tabIndex=0
            view.focus()
            for(const type of ['keydown','keyup','mousedown','mouseup','mousemove','wheel','focus','blur']){
                const target=['focus','blur'].includes(type)?window:view
                target.addEventListener(type,e=>{
                    if(e.repeat)return
                    const rect=view.getBoundingClientRect()
                    if(type==='mousedown')view.focus()
                    if(e.cancelable)e.preventDefault()
                    w.postMessage({type,code:e.code,key:e.key,keyCode:e.keyCode,button:e.button,dx:e.movementX,dy:e.movementY,
                        x:Math.round((e.clientX-rect.left)*view.width/rect.width),
                        y:Math.round((e.clientY-rect.top)*view.height/rect.height),
                        wheel:type==='wheel'?-120*Math.sign(e.deltaY):0})
                },{passive:false})
            }
            view.addEventListener('contextmenu',e=>e.preventDefault())
        }
        w.onmessage=e=>e.data.inputReady?connectInput():e.data.frame?frame(e.data.frame):done(e.data);w.onerror=e=>done({error:e.message})</script>`)
    }else if(path==='result'&&req.method==='POST'){
        let body=''
        for await(const data of req)body+=data
        res.end()
        const result=JSON.parse(body)
        if(frames)result.directory=frames
        if(result.beforeReload)result.beforeReload.directory=frames+'/before'
        sample()
        result.memory=memory
        console.log(JSON.stringify(result,null,2))
        if(result.error||result.gpu?.errors.length)process.exitCode=1
        chrome.kill();server.close();clearTimeout(timeout)
    }else{
        if(control&&path==='snapshot'&&req.method==='POST'){
            const data=[]
            for await(const part of req)data.push(part)
            writeFileSync(frames+'/latest.tmp',Buffer.concat(data))
            renameSync(frames+'/latest.tmp',frames+'/latest.rgba')
            const input=frames+'/input.json'
            if(!existsSync(input))return res.end('[]')
            const ops=JSON.parse(readFileSync(input))
            renameSync(input,frames+'/received.json')
            return res.end(JSON.stringify(ops))
        }
        if(replay&&path==='trace')return Readable.from(rawTrace(trace)).on('error',err=>res.destroy(err)).pipe(res)
        if(replay&&req.method==='POST'&&path.startsWith('draw-')){
            const parts=[]
            for await(const data of req)parts.push(data)
            saveDraw(frames,path,Buffer.concat(parts))
            return res.end()
        }
        if(frames&&req.method==='POST'&&/^(?:before-)?frame-[0-9]+$/.test(path)){
            if(process.env.BF2_DRAWS_ONLY==='1'){req.resume();return res.end()}
            const chunks=[]
            for await(const data of req)chunks.push(data)
            const dir=path.startsWith('before-')?frames+'/before':frames
            if(dir!==frames)mkdirSync(dir,{recursive:true})
            writeFileSync(dir+'/'+path.split('-').at(-1).padStart(6,'0')+'.rgba',Buffer.concat(chunks))
            return res.end()
        }
        if(path==="index")return res.end(JSON.stringify(catalogue.list))
        const range=path.match(/^asset-([0-9]+)-([0-9]+)-([0-9]+)$/)
        if(range){try{return res.end(catalogue.read(...range.slice(1).map(Number)))}catch{return res.writeHead(416).end()}}
        const gpu=scripts.find(name=>path==='gpu/'+name+'.js')
        const file=profileTest&&path==='profile-worker.mjs'?'tests/profile-worker.mjs':gpu?'../v86/src/browser/glbridge/'+(gpu==='webgpu_host'?'':'d3d9-webgpu/')+gpu+'.js':['codec.mjs','threads.mjs','offline.mjs','profiles.mjs','input.mjs','replay.mjs','gpu.mjs','d3d9.mjs',"files.mjs",'boot.mjs','worker.mjs'].includes(path)?'web/'+path:
          ['codec.wasm','bf2.wasm','bf2fx.wasm'].includes(path)?'build/web/'+path:
          /^((?:stl|d3dx)\/)?memory\/([\w.]+\.bin|layout\.json)$/.test(path)?
          (path.startsWith('d3dx/')?'build/d3dx/snapshot/'+path.slice(5):path.startsWith('stl/')?'build/stl/snapshot/'+path.slice(4):'generated/bf2-150/'+path):null
        if(!file){res.writeHead(404).end();return}
        res.setHeader('Content-Type',path.endsWith('js')?'text/javascript':'application/octet-stream')
        if(replay&&gpu==='d9wg_frame_replayer')return res.end(instrument(file))
        createReadStream(file).on('error',()=>res.writeHead(404).end()).pipe(res)
    }
})
server.listen(0,'127.0.0.1')
await once(server,'listening')
const timeout=setTimeout(()=>{chrome.kill();server.close();process.exitCode=1},process.env.BF2_D3DX==="1"?900000:300000)
chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    [...(interactive?[]:['--headless=new']),'--no-first-run','--disable-background-networking',
    '--user-data-dir='+mkdtempSync(tmpdir()+'/bf2-worker-'),'http://127.0.0.1:'+server.address().port+prefix],
    {stdio:['ignore','ignore','inherit']})
const sampling=setInterval(sample,memory.intervalMs)
sampling.unref()
chrome.once('exit',()=>{clearInterval(sampling);clearTimeout(timeout);server.close()})
