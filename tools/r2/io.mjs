// One producer owns network requests, OPFS and the Zstd workspace.
// Only the guest Worker waits synchronously. All writes publish status last.
import {moduleURL} from './build.mjs'
import decoder from './zstd.mjs'
import {validate,manifest,page} from './index.mjs'
import {scheduler} from './scheduler.mjs'
import {startupRanges} from './asset_cache.mjs'

const trace=self.name==='bf2-trace'?event=>postMessage({event:{...event,time:performance.timeOrigin+performance.now()}}):null
const entry=moduleURL('pack-v2.json')
const response=await fetch(entry)
if(!response.ok)throw Error('manifest HTTP '+response.status)
const meta=manifest(await response.json())
const sha=async data=>Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',data)),
    b=>b.toString(16).padStart(2,'0')).join('')
async function range(object,start,end,attempt,signal){
    const url=new URL(object.url,entry)
    const then=performance.now()
    if(!Number.isSafeInteger(start)||!Number.isSafeInteger(end)||start<0||end>object.size||
        end<=start||end-start>8388608)throw Error('invalid pack range')
    const response=await fetch(url,{headers:{Range:'bytes='+start+'-'+(end-1)},signal:AbortSignal.any([signal,AbortSignal.timeout(30000)])})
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
async function store(name,data){
    if(dir)try{
        const stream=await (await dir.getFileHandle(name,{create:true})).createWritable()
        try{await stream.write(data);await stream.close()}catch(e){await stream.abort().catch(()=>{});throw e}
    }catch{dir=null}
}
async function fetchVerified(object,a,b,decode,signal=new AbortController().signal,speculative=false){
    // Leave time for a promoted demand and its retry inside the 90 s slot deadline.
    if(speculative)signal=AbortSignal.any([signal,AbortSignal.timeout(10000)])
    for(let attempt=0;;attempt++){
        signal.throwIfAborted()
        try{
            const data=await range(object,a,b,attempt,signal)
            return {data,value:await decode(data)}
        }catch(e){if(speculative||attempt||signal.aborted)throw e}
    }
}
async function openIndex(){
    dir=await cacheDirectory()
    async function decode(data){
        if(await sha(data)!==meta.hash)throw Error('index checksum')
        const index=JSON.parse(new TextDecoder().decode(data))
        return validate(index,startupRanges(index.files,true))
    }
    const hit=await local('index',0,meta.size,decode)
    if(hit)return hit
    const {data,value}=await fetchVerified(meta,0,meta.size,decode)
    verified(meta.size,false)
    await store('index',data)
    return value
}
const [index,z]=await Promise.all([openIndex(),decoder({locateFile:moduleURL})])
const {files,blocks,objects}=index
const src=z._malloc(page),dst=z._malloc(page)
async function unpack(id,bytes){
    const [,,raw,hash,,codec]=blocks[id]
    if(codec==='zstd'){
        z.HEAPU8.set(bytes,src)
        if(z._ZSTD_decompress(dst,raw,src,bytes.length)!==raw)throw Error('Zstd block '+id)
        bytes=z.HEAPU8.slice(dst,dst+raw)
    }else bytes=bytes.slice() // Do not pin an entire Range for a single page.
    if(await sha(bytes)!==hash)throw Error('block checksum')
    return bytes
}
const pages=scheduler({blocks,trace,
    local(id){
        const [a,n]=blocks[id]
        return local('p'+id,a,a+n,data=>unpack(id,data))
    },
    async download(ids,signal,speculative){
        const [a,,,,object]=blocks[ids[0]],last=blocks[ids.at(-1)],end=last[0]+last[1]
        function part(data,id){
            const [start,n]=blocks[id]
            return data.subarray(start-a,start-a+n)
        }
        const {data,value}=await fetchVerified(objects[object],a,end,
            body=>Promise.all(ids.map(id=>unpack(id,part(body,id)))),signal,speculative)
        signal.throwIfAborted()
        if(totalBytes)verified(end-a,false)
        await Promise.all(ids.map(id=>store('p'+id,part(data,id))))
        return value
    }
})
let generation=0,level=null,phase='menu'
function split(ranges,reason){
    const parts=[]
    for(let [file,base,size] of ranges){
        const f=files[file]
        if(!f||!Number.isSafeInteger(base)||!Number.isSafeInteger(size)||base<0||size<0||base+size>f.size)
            throw Error('invalid file range')
        while(size){
            const start=base%page,n=Math.min(page-start,size),p=Math.floor(base/page),id=f.pages[p]
            trace?.({reason,path:f.path,page:p,id,generation,phase,level})
            parts.push({id,start,n})
            base+=n;size-=n
        }
    }
    return parts
}
async function read(parts,session){
    const bytes=await pages.get(parts.map(p=>p.id),session)
    if(session!==undefined)return
    const out=new Uint8Array(parts.reduce((sum,p)=>sum+p.n,0))
    let pos=0
    parts.forEach(({start,n},i)=>{
        out.set(bytes[i].subarray(start,start+n),pos)
        pos+=n
    })
    return out
}
self.onmessage=async({data})=>{
    const {slot,ranges,id}=data
    if(data.type==='session'){
        if(data.generation>generation){
            generation=data.generation
            phase=data.phase
            level=data.level
            pages.change(generation)
            trace?.({reason:'session',generation,phase,level})
        }
        return
    }
    if(data.type==='hint'){
        if(!level||phase==='paused'||data.generation!==generation)return
        try{
            const f=files[data.file]
            const map=/^mods\/bf2\/levels\/([^/]+)\//i.exec(f.path)
            if(map&&map[1].toLowerCase()!==level)return
            const hints=data.pages.map(p=>[data.file,p*page,Math.min(page,f.size-p*page)])
            await read(split(hints,'prefetch'),generation)
        }catch{/* Speculation never fails the game. A later miss retries on demand. */}
        return
    }
    if(slot){
        const flag=new Int32Array(slot,0,1)
        let status=-1
        try{
            const bytes=await read(split(ranges,'demand'))
            new Uint8Array(slot,4).set(bytes)
            status=1
        }catch(e){console.error(e)}
        finally{Atomics.store(flag,0,status);Atomics.notify(flag,0)}
        return
    }
    try{
        const bytes=await read(split(ranges,'auxiliary'))
        postMessage({id,bytes},[bytes.buffer])
    }catch(e){postMessage({id,error:String(e)})}
}
const startup=split(startupRanges(files,true),'startup')
totalBytes=meta.size
for(const id of new Set(startup.map(p=>p.id)))totalBytes+=blocks[id][1]
verified(0,false)
const seed=await read(startup)
totalBytes=0
postMessage({hash:meta.hash,list:files.map(({path,size})=>({path,size})),seed},[seed.buffer])
