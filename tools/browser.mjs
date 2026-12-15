import {assets} from "./assets.mjs"
const catalogue=assets()
import {createServer} from 'node:http'
import {createReadStream,mkdtempSync} from 'node:fs'
import {spawn} from 'node:child_process'
import {once} from 'node:events'
import {tmpdir} from 'node:os'
import {randomUUID} from 'node:crypto'
const prefix='/'+randomUUID()+'/'
let chrome
const server=createServer(async(req,res)=>{
    if(!req.url.startsWith(prefix)){res.writeHead(404).end();return}
    const path=req.url.slice(prefix.length)
    if(!path){
        res.setHeader('Content-Type','text/html')
        res.end(`<title>BF2 startup test</title><pre id="out">Loading Worker</pre><script>
        const w=new Worker('worker.mjs',{type:'module'})
        function done(data){out.textContent=JSON.stringify(data);fetch('result',{method:'POST',body:out.textContent})}
        w.onmessage=e=>done(e.data);w.onerror=e=>done({error:e.message})</script>`)
    }else if(path==='result'&&req.method==='POST'){
        let body=''
        for await(const data of req)body+=data
        res.end()
        const result=JSON.parse(body)
        console.log(JSON.stringify(result,null,2))
        if(result.error)process.exitCode=1
        chrome.kill();server.close();clearTimeout(timeout)
    }else{
        if(path==="index")return res.end(JSON.stringify(catalogue.list))
        const range=path.match(/^asset-([0-9]+)-([0-9]+)-([0-9]+)$/)
        if(range){try{return res.end(catalogue.read(...range.slice(1).map(Number)))}catch{return res.writeHead(416).end()}}
        const file=["files.mjs",'boot.mjs','worker.mjs'].includes(path)?'web/'+path:
          path==='bf2.wasm'?'build/web/'+path:
          /^(stl\/)?memory\/([\w.]+\.bin|layout\.json)$/.test(path)?
          (path.startsWith('stl/')?'build/stl/snapshot/'+path.slice(4):'generated/bf2-150/'+path):null
        if(!file){res.writeHead(404).end();return}
        res.setHeader('Content-Type',path.endsWith('mjs')?'text/javascript':'application/octet-stream')
        createReadStream(file).on('error',()=>res.writeHead(404).end()).pipe(res)
    }
})
server.listen(0,'127.0.0.1')
await once(server,'listening')
const timeout=setTimeout(()=>{chrome.kill();server.close();process.exitCode=1},300000)
chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    ['--headless=new','--no-first-run','--disable-background-networking',
    '--user-data-dir='+mkdtempSync(tmpdir()+'/bf2-worker-'),'http://127.0.0.1:'+server.address().port+prefix],
    {stdio:['ignore','ignore','inherit']})
