// Exercise the exported I/O Worker and real OPFS across index changes.
// Only the test catalogue's copy of one Oman page is modified.
import assert from 'node:assert/strict'
import {createServer} from 'node:http'
import {once} from 'node:events'
import {spawn} from 'node:child_process'
import {mkdtempSync,rmSync,createReadStream} from 'node:fs'
import {tmpdir} from 'node:os'
import {assets} from '../../tools/assets.mjs'
import {page} from '../../tools/r2/index.mjs'
import {pack,readIndex,assetPath} from '../../tools/r2/pack.mjs'
import {namespace} from '../../tools/r2/page_cache.mjs'

async function run({ranges,damaged,namespace,page}){
    const results=[]
    for(const mode of ['cold','updated','repair','offline','disabled','quota']){
        await fetch('/phase/'+mode)
        if(mode==='repair'){
            const root=await navigator.storage.getDirectory()
            const dir=await root.getDirectoryHandle(namespace)
            const file=await dir.getFileHandle('p-'+damaged)
            const bytes=new Uint8Array(await (await file.getFile()).arrayBuffer())
            bytes[0]^=1
            const stream=await file.createWritable()
            await stream.write(bytes)
            await stream.close()
        }
        const w=new Worker(['disabled','quota'].includes(mode)?'/'+mode+'.mjs':'/client/io.mjs',{type:'module'})
        try{
            const ready=Promise.withResolvers(),pending=new Map(),warnings=[]
            w.onerror=e=>ready.reject(Error(e.message))
            w.onmessage=({data})=>{
                if(data.progress?.part==='cache')warnings.push(data.progress.reason)
                if(data.list)ready.resolve()
                if(data.id)pending.get(data.id).resolve(data)
            }
            await ready.promise
            function request(id,ranges){
                const job=Promise.withResolvers()
                pending.set(id,job)
                w.postMessage({id,ranges})
                return job.promise
            }
            const result=await request(1,ranges)
            if(result.error)throw Error(result.error)
            const hash=await crypto.subtle.digest('SHA-256',result.bytes)
            const digest=Array.from(new Uint8Array(hash),b=>b.toString(16).padStart(2,'0')).join('')
            if(mode==='quota'){
                const miss=await request(2,[[ranges[1][0],8*page,1]])
                if(miss.error)throw Error(miss.error)
            }
            if(mode==='offline'){
                const miss=await request(2,[[ranges[1][0],8*page,1]])
                if(!miss.error)throw Error('offline miss must fail')
            }
            results.push({mode,digest,warnings})
        }finally{w.terminate()}
    }
    return results
}

const root=(process.env.BF2_PACK_ROOT||'build/r2')+'/site'
const original=readIndex(root,root+'/client')
const temp=mkdtempSync('build/cache-test-')
const profile=mkdtempSync(tmpdir()+'/bf2-cache-')
let server,chrome,timer
try{
    const source=assets()
    const names=['levels/gulf_of_oman/client.zip','levels/strike_at_karkand/client.zip','objects_client.zip']
    const ranges=names.map(name=>{
        const file=original.index.files.findIndex(f=>f.path.toLowerCase()==='mods/bf2/'+name)
        assert(file>=0)
        return [file,0,3*page]
    })
    const target=source.list.findIndex(f=>f.path===original.index.files[ranges[0][0]].path)
    assert(target>=0)
    const updated=pack({...source,read(i,p,n){
        const bytes=source.read(i,p,n)
        if(i===target&&p===page)bytes[0]^=1
        return bytes
    }},temp)
    assert.notEqual(updated.meta.hash,original.meta.hash)
    const {blocks,files,objects}=updated.index
    const middle=i=>blocks[files[ranges[i][0]].pages[1]]
    const params={ranges,damaged:middle(2)[3],namespace,page}
    const resources=new Map()
    for(const [base,{meta,index}] of [[root,original],[temp,updated]])
        for(const resource of [meta,...index.objects])
            resources.set(resource.url.slice(2),{...resource,path:assetPath(base,resource.url)})
    const done=Promise.withResolvers(),requests=[]
    let mode
    server=createServer(async(req,res)=>{
        const url=req.url
        res.setHeader('Cache-Control','no-store')
        res.setHeader('Content-Type','text/javascript')
        if(url==='/'){
            res.setHeader('Content-Type','text/html')
            return res.end(`<script type="module">
              try{const result=await (${run})(${JSON.stringify(params)})
                await fetch('/done',{method:'POST',body:JSON.stringify(result)})}
              catch(e){await fetch('/done',{method:'POST',body:JSON.stringify({error:String(e)})})}
            </script>`)
        }
        if(url==='/done'){
            let body=''
            for await(const chunk of req)body+=chunk
            res.end()
            return done.resolve(JSON.parse(body))
        }
        if(url.startsWith('/phase/')){mode=url.slice(7);return res.end()}
        if(url==='/quota.mjs')return res.end("FileSystemFileHandle.prototype.createWritable=async()=>{throw new DOMException('full','QuotaExceededError')};await import('/client/io.mjs')")
        if(url==='/disabled.mjs')return res.end("Object.defineProperty(navigator,'storage',{value:undefined});await import('/client/io.mjs')")
        if(url==='/client/pack-v2.json')return res.end(JSON.stringify((mode==='cold'?original:updated).meta))
        if(/^\/client\/(?:[a-z_0-9]+\.mjs|zstd\.wasm)$/.test(url)){
            if(url.endsWith('.wasm'))res.setHeader('Content-Type','application/wasm')
            return createReadStream(root+url).on('error',()=>res.destroy()).pipe(res)
        }
        const item=resources.get(url)
        if(!item)return res.writeHead(404).end()
        const match=/^bytes=(\d+)-(\d+)$/.exec(req.headers.range)
        if(!match)return res.writeHead(416).end()
        const start=Number(match[1]),end=Number(match[2])
        if(start>end||end>=item.size)return res.writeHead(416).end()
        requests.push({mode,url:item.url,start,n:end-start+1})
        if(mode==='offline')return res.destroy()
        res.writeHead(206,{'Content-Range':'bytes '+start+'-'+end+'/'+item.size})
        createReadStream(item.path,{start,end}).pipe(res)
    })
    server.listen(0,'127.0.0.1')
    await once(server,'listening')
    chrome=spawn(process.env.CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
        ['--headless=new','--no-first-run','--disable-background-networking','--user-data-dir='+profile,
            'http://127.0.0.1:'+server.address().port],{stdio:'ignore'})
    chrome.on('error',done.reject)
    timer=setTimeout(()=>done.reject(Error('OPFS browser test timeout')),60000)
    const results=await done.promise
    assert(!results.error,results.error)
    assert.notEqual(results[0].digest,results[1].digest)
    for(const row of results.slice(1))assert.equal(row.digest,results[1].digest)
    for(const {warnings,mode} of results)assert.deepEqual(warnings,mode==='disabled'?['unavailable']:mode==='quota'?['quota']:[])
    const assetsFor=stage=>requests.filter(r=>r.mode===stage&&r.url.endsWith('.pack'))
    for(const [stage,i] of [['updated',0],['repair',2]]){
        const [start,n,,,object]=middle(i)
        assert.deepEqual(assetsFor(stage),[{mode:stage,url:objects[object].url,start,n}])
    }
    assert(assetsFor('offline').length>0)
    assert.equal(assetsFor('quota').length,1)
    assert(assetsFor('disabled').length>0)
    for(const {mode} of results){
        const rows=assetsFor(mode)
        console.log(mode,rows.length,'pack requests',rows.reduce((n,r)=>n+r.n,0),'requested bytes')
    }
}finally{
    clearTimeout(timer)
    server?.close()
    if(chrome?.kill())await once(chrome,'exit')
    for(const path of [temp,profile])rmSync(path,{recursive:true,force:true,maxRetries:3})
}
