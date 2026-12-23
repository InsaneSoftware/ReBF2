// Smoke test the actual ReBF2-site.zip on an origin without isolation headers.
// Its scoped service worker must supply them. Use a second port for simulated R2.
import assert from 'node:assert/strict'
import {spawn,execFileSync} from 'node:child_process'
import {createServer} from 'node:http'
import {once} from 'node:events'
import {mkdtempSync,readFileSync,createReadStream,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {base,release} from '../../tools/r2/release.mjs'
import {server as assets} from './serve.mjs'
const root=(process.env.BF2_PACK_ROOT||'build/r2')+'/site'
const {rows,version,clientVersion}=release(root)
const live=process.argv.includes('--live')
const archive=process.env.BF2_SITE_ZIP||'../retro-gaming-site/build/ReBF2-site.zip'
const files=new Map()
for(const name of execFileSync('unzip',['-Z1',archive],{encoding:'utf8'}).trim().split('\n')){
    assert(/^(ReBF2\.html|ReBF2-isolate\.js|images\/bf2\.png|ReBF2\/(launch\.css|client\/[\w./-]+))$/.test(name))
    files.set('/'+name,execFileSync('unzip',['-p',archive,name],{maxBuffer:4*1024*1024}))
}
assert(files.get('/ReBF2.html').includes('loader.mjs?v='+clientVersion))
assert(files.get('/ReBF2/client/worker.mjs').includes(version+'/'))
assert(files.get('/ReBF2/client/io.mjs').includes(base+'client/'))
const profile=mkdtempSync(tmpdir()+'/bf2-site-')
const listen=async server=>{
    server.listen(0,'127.0.0.1')
    await once(server,'listening')
    return 'http://127.0.0.1:'+server.address().port
}
let site,chrome,timer
try{
    const done=Promise.withResolvers(),calls=[]
    const serve=assets.listeners('request')[0]
    assets.removeListener('request',serve)
    assets.on('request',(req,res)=>{
        const path=req.url.slice(new URL(base).pathname.length)
        const row=rows.find(r=>r.path===path)
        if(!row)return res.writeHead(404).end()
        calls.push(row.group)
        res.setHeader('Access-Control-Allow-Origin','*')
        res.setHeader('Access-Control-Expose-Headers','Content-Range')
        res.setHeader('Cache-Control','no-store')
        if(row.group==='assets')return serve(req,res)
        if(row.group==='brotli')res.setHeader('Content-Encoding','br')
        res.setHeader('Content-Type',row.group==='entry'?'application/json':'application/wasm')
        createReadStream(root+'/'+row.source).pipe(res)
    })
    const remote=live?base:await listen(assets)+new URL(base).pathname
    site=createServer(async(req,res)=>{
        const path=new URL(req.url,'http://localhost').pathname
        if(path==='/result'){
            let text=''
            for await(const part of req)text+=part
            res.end()
            return done.resolve(JSON.parse(text))
        }
        const bytes=files.get(path)
        if(!bytes)return res.writeHead(404).end()
        if(path.endsWith('.html')){
            res.setHeader('Content-Type','text/html')
            return res.end(bytes.toString().replace(/<link [^>]+href="https:[^>]+>/g,'')+
                `<script>
                const timer=setInterval(async()=>{
                    const mark=performance.getEntriesByName('bf2-first-frame')[0]
                    if(!mark && document.querySelector('#retry').hidden)return
                    clearInterval(timer)
                    const dir=await (await navigator.storage.getDirectory()).getDirectoryHandle('bf2-assets-v2').catch(()=>null)
                    const state={isolated:crossOriginIsolated,opfs:!!dir,ms:mark?.startTime,
                        detail:document.querySelector('#detail').textContent}
                    await fetch('/result',{method:'POST',body:JSON.stringify(state)})
                },100)
                </script>`)
        }
        if(path.endsWith('.js')||path.endsWith('.mjs')){
            res.setHeader('Content-Type','text/javascript')
            return res.end(bytes.toString().replaceAll(base,remote))
        }
        res.setHeader('Content-Type',path.endsWith('.css')?'text/css':'image/png')
        res.end(bytes)
    })
    const url=await listen(site)+'/ReBF2.html'
    chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
        ['--headless=new','--no-first-run','--disable-background-networking','--user-data-dir='+profile,url],
        {stdio:'ignore'})
    chrome.on('error',done.reject)
    timer=setTimeout(()=>done.reject(Error('site timeout '+JSON.stringify(calls))),180000)
    const result=await done.promise
    console.log({live,version,result,requests:calls.length})
    assert(result.isolated&&result.ms>0&&result.opfs)
    if(!live)for(const group of ['assets','entry','brotli','wasm'])assert(calls.includes(group))
}finally{
    clearTimeout(timer)
    for(const server of [assets,site]){server?.close();server?.closeAllConnections()}
    if(chrome?.kill())await once(chrome,'exit')
    rmSync(profile,{recursive:true,force:true,maxRetries:3})
}
