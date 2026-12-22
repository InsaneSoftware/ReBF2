// One producer owns network requests, OPFS and the Zstd workspace.
// Only the guest Worker waits synchronously. All writes publish status last.
import {moduleURL} from './build.mjs'
import decoder from './zstd.mjs'
import {validate,manifest,page,groupBlocks} from './index.mjs'
import {startupRanges} from './asset_cache.mjs'

const trace=self.name==='bf2-trace'?event=>postMessage({event:{...event,time:performance.timeOrigin+performance.now()}}):null
const entry=moduleURL('pack-v2.json')
const response=await fetch(entry)
if(!response.ok)throw Error('manifest HTTP '+response.status)
const meta=manifest(await response.json())
const sha=async data=>Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',data)),
    b=>b.toString(16).padStart(2,'0')).join('')
async function range(object,start,end,attempt=0){
    const url=new URL(object.url,entry)
    const then=performance.now()
    if(!Number.isSafeInteger(start)||!Number.isSafeInteger(end)||start<0||end>object.size||
        end<=start||end-start>8388608)throw Error('invalid pack range')
    const response=await fetch(url,{headers:{Range:'bytes='+start+'-'+(end-1)},signal:AbortSignal.timeout(30000)})
    if(response.status!==206||response.headers.get('content-range')!=='bytes '+start+'-'+(end-1)+'/'+object.size){
        await response.body?.cancel()
        throw Error('Expected byte range, HTTP '+response.status)
    }
    const bytes=new Uint8Array(await response.arrayBuffer())
    trace?.({source:'network',url:object.url,start,bytes:bytes.length,attempt,ms:performance.now()-then})
    if(bytes.length!==end-start)throw Error('short asset response')
    return bytes
}
async function cacheDirectory(){
    try{
        const root=await navigator.storage.getDirectory()
        return await root.getDirectoryHandle('bf2-'+meta.hash,{create:true})
    }catch{/* Ephemeral browser session. */}
}
let dir
let cachedBytes=0,readyBytes=0,totalBytes=0
function verified(bytes,local){
    if(local)cachedBytes+=bytes
    readyBytes+=bytes
    if(totalBytes)postMessage({progress:{part:'assets',loaded:readyBytes,total:totalBytes,
        cached:cachedBytes,done:readyBytes===totalBytes}})
}
async function local(name,a,b,decode){
    if(dir)try{
        const file=await (await dir.getFileHandle(name)).getFile()
        if(file.size===b-a){
            const value=await decode(new Uint8Array(await file.arrayBuffer()))
            trace?.({source:'opfs',start:a,bytes:b-a})
            if(name==='index'||totalBytes)verified(b-a,true)
            return value
        }
    }catch{/* Absent or corrupt. */}
}
async function cached(object,name,a,b,decode,first){
    if(!first){
        const hit=await local(name,a,b,decode)
        if(hit)return hit
    }
    for(let attempt=0;;attempt++){
        try{
            const data=await (first&&!attempt?first():range(object,a,b,attempt))
            const value=await decode(data)
            if(name==='index'||totalBytes)verified(b-a,false)
            if(dir)try{
                const stream=await (await dir.getFileHandle(name,{create:true})).createWritable()
                try{await stream.write(data);await stream.close()}catch(e){await stream.abort().catch(()=>{});throw e}
            }catch{dir=null}
            return value
        }catch(e){if(attempt)throw e}
    }
}
const [index,z]=await Promise.all([cacheDirectory().then(directory=>{
    dir=directory
    return cached(meta,'index',0,meta.size,async data=>{
        if(await sha(data)!==meta.hash)throw Error('index checksum')
        const index=JSON.parse(new TextDecoder().decode(data))
        return validate(index,startupRanges(index.files,true))
    })
}),decoder({locateFile:moduleURL})])
const {files,blocks}=index
const src=z._malloc(page),dst=z._malloc(page)
const ranges=startupRanges(files,true)
const groupOf=groupBlocks(index,ranges)
async function unpack(g,data){
    const out=[]
    for(let i=g.first;i<=g.last;i++){
        const [a,n,raw]=blocks[i]
        let chunk=data.subarray(a-g.a,a-g.a+n)
        if(raw!==n){
            z.HEAPU8.set(chunk,src)
            if(z._ZSTD_decompress(dst,raw,src,n)!==raw)throw Error('Zstd block '+i)
            chunk=z.HEAPU8.slice(dst,dst+raw)
        }
        out.push(chunk)
    }
    await Promise.all(out.map(async (bytes,i)=>{
        if(await sha(bytes)!==blocks[g.first+i][3])throw Error('block checksum')
    }))
    return out
}
const pending=new Map(),lru=new Map(),waiting=[]
let active=0
async function load(g){
    if(active>=6)await new Promise(resolve=>waiting.push(resolve))
    active++
    try{
        const value=await cached(g.object,'g'+g.first+'-'+g.last,g.a,g.b,data=>unpack(g,data))
        if(lru.size>=32)lru.delete(lru.keys().next().value)
        lru.set(g,value)
        return value
    }finally{pending.delete(g);active--;waiting.shift()?.()}
}
async function chunk(id){
    const g=groupOf[id]
    if(lru.has(g)){
        const data=lru.get(g)
        lru.delete(g);lru.set(g,data)
        return data[id-g.first]
    }
    if(!pending.has(g))pending.set(g,load(g))
    return (await pending.get(g))[id-g.first]
}
async function read(ranges,result,reason){
    const jobs=[]
    let pos=0
    for(let [file,base,size] of ranges){
        const f=files[file]
        if(!f||base<0||size<0||base+size>f.size)throw Error('file range')
        while(size){
            const start=base%page,n=Math.min(page-start,size),at=pos
            const p=Math.floor(base/page),id=f.pages[p],g=groupOf[id]
            trace?.({reason,path:f.path,page:p,id,first:g.first,last:g.last,
                source:lru.has(g)?'memory':pending.has(g)?'pending':'miss'})
            jobs.push(chunk(id).then(b=>result.set(b.subarray(start,start+n),at)))
            base+=n;size-=n;pos+=n
        }
    }
    await Promise.all(jobs)
}
async function bundle(ranges,reason){
    const out=new Uint8Array(ranges.reduce((n,r)=>n+r[2],0))
    await read(ranges,out,reason)
    return out
}
self.onmessage=async({data:{slot,file,pages,ranges,id}})=>{
    if(slot){
        const flag=new Int32Array(slot,0,1)
        let status=-1
        try{
            await read(ranges||pages.map(p=>[file,p*page,page]),new Uint8Array(slot,4),pages?'prefetch':'demand')
            status=1
        }catch(e){console.error(e)}
        finally{Atomics.store(flag,0,status);Atomics.notify(flag,0)}
        return
    }
    try{
        const bytes=await bundle(ranges,'auxiliary')
        postMessage({id,bytes},[bytes.buffer])
    }catch(e){postMessage({id,error:String(e)})}
}
// The bundle can reference the same physical block more than once. Count
// each requested group once, including read-ahead and the verified index.
const needed=new Set()
for(const [i,base,size] of ranges){
    for(let p=Math.floor(base/page);p*page<base+size;p++)needed.add(groupOf[files[i].pages[p]])
}
totalBytes=meta.size
for(const g of needed)totalBytes+=g.b-g.a
verified(0,false)
// Look up the original OPFS groups first, then merge adjacent misses
// into bounded HTTP ranges. Keep checksums, retries and disk keys per
// group so upgrading does not invalidate existing installations.
const cold=[]
await Promise.all([...needed].map(async g=>{
    const hit=await local('g'+g.first+'-'+g.last,g.a,g.b,data=>unpack(g,data))
    if(hit)lru.set(g,hit)
    else cold.push(g)
}))
const batches=[]
for(const g of cold.sort((a,b)=>a.first-b.first)){
    let batch=batches.at(-1)
    if(!batch||batch.object!==g.object||batch.end!==g.a||g.b-batch.start>6*1024*1024){
        batch={object:g.object,start:g.a,groups:[]}
        batches.push(batch)
    }
    batch.end=g.b
    batch.groups.push(g)
}
async function download(){
    while(batches.length){
        const {object,start,end,groups}=batches.shift()
        const body=range(object,start,end)
        await Promise.all(groups.map(async g=>{
            const value=await cached(g.object,'g'+g.first+'-'+g.last,g.a,g.b,data=>unpack(g,data),
                async ()=>(await body).slice(g.a-start,g.b-start))
            lru.set(g,value)
        }))
    }
}
await Promise.all(Array.from({length:Math.min(6,batches.length)},download))
const seed=await bundle(ranges,'startup')
while(lru.size>32)lru.delete(lru.keys().next().value)
totalBytes=0
postMessage({hash:meta.hash,list:files.map(({path,size})=>({path,size})),seed},[seed.buffer])
