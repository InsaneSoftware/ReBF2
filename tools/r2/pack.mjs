import {mkdirSync,readFileSync,writeFileSync,renameSync,openSync,readSync,closeSync} from 'node:fs'
import {dirname} from 'node:path'
import {createHash} from 'node:crypto'
import {zstdCompressSync,zstdDecompressSync,constants} from 'node:zlib'
import {pathToFileURL} from 'node:url'
import {assets} from '../assets.mjs'
import {startupRanges} from '../../web/asset_cache.mjs'
import {validate,page,checkPaths,ownership,indexURL,objectURL,manifest} from './index.mjs'

const digest=data=>createHash('sha256').update(data).digest('hex')
export const assetPath=(root,url)=>root+'/'+url.slice(3)
function publish(path,data){
    mkdirSync(dirname(path),{recursive:true})
    const temp=path+'.'+process.pid+'.partial'
    writeFileSync(temp,data)
    renameSync(temp,path)
}

export function readIndex(root,client=root){
    const meta=manifest(JSON.parse(readFileSync(client+'/pack-v2.json')))
    const data=readFileSync(assetPath(root,meta.url))
    if(data.length!==meta.size||digest(data)!==meta.hash)throw Error('index checksum')
    const index=JSON.parse(data)
    return {meta,index:validate(index,startupRanges(index.files,true))}
}

// Read back the actual objects, including all aliases and short final pages.
function verify(catalogue,ids,root,{files,blocks,objects}){
    const handles=[]
    try{
        for(const object of objects){
            const path=assetPath(root,object.url)
            if(digest(readFileSync(path))!==object.hash)throw Error('object checksum')
            handles.push(openSync(path,'r'))
        }
        files.forEach((file,i)=>{
            const sum=createHash('sha256')
            file.pages.forEach((id,p)=>{
                const [offset,length,raw,hash,object,codec]=blocks[id]
                const data=Buffer.alloc(length)
                if(readSync(handles[object],data,0,length,offset)!==length)throw Error('short block')
                const bytes=codec==='raw'?data:zstdDecompressSync(data,{maxOutputLength:raw})
                if(digest(bytes)!==hash||!bytes.equals(catalogue.read(ids[i],p*page,raw)))throw Error(file.path)
                sum.update(bytes)
            })
            if(sum.digest('hex')!==file.hash)throw Error('file checksum '+file.path)
        })
    }finally{for(const fd of handles)closeSync(fd)}
}

export function pack(catalogue,root,limit=32*1024*1024){
    if(!Number.isInteger(limit)||limit<page||limit>64*1024*1024)throw Error('pack limit')
    for(const {path} of catalogue.list)
        if(path.split('/').some(p=>p==='.'||p==='..'))throw Error('invalid path '+path)
    const files=catalogue.list.map(({path,size},id)=>({path,size,id,pages:[]}))
        .filter(f=>/^(mods\/bf2\/|python\/|hud_config\.txt$|pylib-2\.3\.4\.zip$)/i.test(f.path)
            &&!/(^|\/)(logs\/|memeedit\.ini$|\.|.*\.(log|key|bak|ini|dmp|pyc)$)/i.test(f.path))
        .sort((a,b)=>a.path<b.path?-1:a.path>b.path?1:0)
    checkPaths(files)
    const ranges=startupRanges(files,true),owner=ownership(files,ranges)
    const ids=files.map(f=>f.id),seen=new Map()
    function read(i,p){
        const n=Math.min(page,files[i].size-p*page)
        const bytes=catalogue.read(ids[i],p*page,n)
        if(bytes.length!==n)throw Error('short source read')
        return bytes
    }
    // First pass resolves sharing without retaining the installation in RAM.
    files.forEach((file,i)=>{
        delete file.id
        const sum=createHash('sha256')
        for(let p=0;p*page<file.size;p++){
            const bytes=read(i,p),hash=digest(bytes),group=owner(i,p)
            sum.update(bytes)
            const purpose=group==='core'||group==='previews'?group:'body'
            const key=purpose+':'+hash
            let ref=seen.get(key)
            if(!ref)seen.set(key,ref={i,p,group,hash})
            else if(ref.group!==group)ref.group='shared'
            file.pages.push(ref)
        }
        file.hash=sum.digest('hex')
    })
    const groups=new Map(),objects=[],blocks=[]
    for(const ref of seen.values()){
        if(!groups.has(ref.group))groups.set(ref.group,[])
        groups.get(ref.group).push(ref)
    }
    // Keep menu descriptions contiguous for one small startup Range.
    const initial=new Set(ranges.map(([i])=>i))
    groups.get('previews')?.sort((a,b)=>Number(initial.has(b.i))-Number(initial.has(a.i)))
    for(const group of [...groups.keys()].sort()){
        let chunks=[],size=0
        function flush(){
            if(!size)return
            const data=Buffer.concat(chunks,size),hash=digest(data),url=objectURL(group,hash)
            publish(assetPath(root,url),data)
            objects.push({group,size,hash,url})
            chunks=[];size=0
        }
        for(const ref of groups.get(group)){
            const raw=read(ref.i,ref.p)
            const compressed=zstdCompressSync(raw,{params:{[constants.ZSTD_c_compressionLevel]:9}})
            const data=compressed.length<raw.length*.99?compressed:raw
            if(size+data.length>limit)flush()
            ref.id=blocks.length
            blocks.push([size,data.length,raw.length,ref.hash,objects.length,data===raw?'raw':'zstd'])
            chunks.push(data)
            size+=data.length
        }
        flush()
    }
    for(const file of files)file.pages=file.pages.map(ref=>ref.id)
    const index=validate({version:2,files,blocks,objects},ranges)
    verify(catalogue,ids,root,index)
    const data=Buffer.from(JSON.stringify(index)),hash=digest(data)
    const meta=manifest({version:2,url:indexURL(hash),size:data.length,hash})
    publish(assetPath(root,meta.url),data)
    publish(root+'/pack-v2.json',JSON.stringify(meta))
    return {meta,index}
}
if(process.argv[1]&&import.meta.url===pathToFileURL(process.argv[1]).href){
    const catalogue=assets()
    if(!catalogue.list.some(f=>f.path.toLowerCase()==='mods/bf2/shaders_client.zip'))throw Error('missing BF2 assets')
    const {meta,index}=pack(catalogue,process.env.BF2_PACK_ROOT||'build/r2')
    console.log(meta,index.files.length,'files',index.blocks.length,'blocks',index.objects.length,'objects')
}
