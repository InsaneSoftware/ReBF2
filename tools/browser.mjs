import {rawTrace} from './trace.mjs'
import {Readable} from 'node:stream'
import {instrument,saveDraw} from './draw_capture.mjs'
import {scripts} from '../web/gpu.mjs'
import {assets} from "./assets.mjs"
const replay=process.argv.includes('--replay')
const catalogue=replay?{list:[]}:assets()
const trace=process.env.BF2_TRACE_FILE||'build/controls/graphics.bin'
const frames=replay?mkdtempSync('build/replay-'):null
import {createServer} from 'node:http'
import {createReadStream,mkdtempSync,writeFileSync} from 'node:fs'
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
        res.end(`<title>BF2 startup test</title><canvas id="view"></canvas><pre id="out">Loading Worker</pre><script>
        const w=new Worker('worker.mjs',{type:'module'})
        const canvas=view.transferControlToOffscreen()
        w.postMessage({canvas,d3dx:${process.env.BF2_D3DX==='1'},replayMode:${replay},smoke:${process.argv.includes('--gpu-test')}},[canvas])
        function done(data){out.textContent=JSON.stringify(data);fetch('result',{method:'POST',body:out.textContent})}
        w.onmessage=e=>done(e.data);w.onerror=e=>done({error:e.message})</script>`)
    }else if(path==='result'&&req.method==='POST'){
        let body=''
        for await(const data of req)body+=data
        res.end()
        const result=JSON.parse(body)
        if(replay)result.directory=frames
        sample()
        result.memory=memory
        console.log(JSON.stringify(result,null,2))
        if(result.error||result.gpu?.errors.length)process.exitCode=1
        chrome.kill();server.close();clearTimeout(timeout)
    }else{
        if(replay&&path==='trace')return Readable.from(rawTrace(trace)).on('error',err=>res.destroy(err)).pipe(res)
        if(replay&&req.method==='POST'&&path.startsWith('draw-')){
            const parts=[]
            for await(const data of req)parts.push(data)
            saveDraw(frames,path,Buffer.concat(parts))
            return res.end()
        }
        if(replay&&req.method==='POST'&&/^frame-[0-9]+$/.test(path)){
            if(process.env.BF2_DRAWS_ONLY==='1'){req.resume();return res.end()}
            const chunks=[]
            for await(const data of req)chunks.push(data)
            writeFileSync(frames+'/'+path.slice(6).padStart(6,'0')+'.rgba',Buffer.concat(chunks))
            return res.end()
        }
        if(path==="index")return res.end(JSON.stringify(catalogue.list))
        const range=path.match(/^asset-([0-9]+)-([0-9]+)-([0-9]+)$/)
        if(range){try{return res.end(catalogue.read(...range.slice(1).map(Number)))}catch{return res.writeHead(416).end()}}
        const gpu=scripts.find(name=>path==='gpu/'+name+'.js')
        const file=gpu?'../v86/src/browser/glbridge/'+(gpu==='webgpu_host'?'':'d3d9-webgpu/')+gpu+'.js':['replay.mjs','gpu.mjs','d3d9.mjs',"files.mjs",'boot.mjs','worker.mjs'].includes(path)?'web/'+path:
          ['bf2.wasm','bf2fx.wasm'].includes(path)?'build/web/'+path:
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
    ['--headless=new','--no-first-run','--disable-background-networking',
    '--user-data-dir='+mkdtempSync(tmpdir()+'/bf2-worker-'),'http://127.0.0.1:'+server.address().port+prefix],
    {stdio:['ignore','ignore','inherit']})
const sampling=setInterval(sample,memory.intervalMs)
sampling.unref()
chrome.once('exit',()=>{clearInterval(sampling);clearTimeout(timeout);server.close()})
