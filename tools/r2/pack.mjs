import {openSync,closeSync,readSync,writeSync,writeFileSync,renameSync,rmSync,statSync} from 'node:fs'
import {createHash} from 'node:crypto'
import {zstdCompressSync,zstdDecompressSync,constants} from 'node:zlib'
import {pathToFileURL} from 'node:url'
import {assets} from '../assets.mjs'
import {startupRanges} from '../../web/asset_cache.mjs'
import {validate,page} from './index.mjs'

const digest=data=>createHash('sha256').update(data).digest('hex')
export function pack(catalogue,target){
    const files=catalogue.list.map(({path,size},id)=>({path,size,id,pages:[]}))
        .filter(f=>/^(mods\/bf2\/|python\/|hud_config\.txt$|pylib-2\.3\.4\.zip$)/i.test(f.path)
            &&!/(^|\/)(logs\/|memeedit\.ini$|\.|.*\.(log|key|bak|ini|dmp|pyc)$)/i.test(f.path))
        .sort((a,b)=>a.path<b.path?-1:a.path>b.path?1:0)
    const blocks=[],seen=new Map()
    let pos=16
    const temp=target+'.partial'
    const fd=openSync(temp,'wx+')
    function write(data,at){
        if(writeSync(fd,data,0,data.length,at)!==data.length)throw Error('short write')
    }
    function read(at,length){
        const b=Buffer.alloc(length)
        if(readSync(fd,b,0,length,at)!==length)throw Error('short read')
        return b
    }
    function add(file,p){
        if(file.pages[p]!==undefined)return
        const raw=catalogue.read(file.id,p*page,Math.min(page,file.size-p*page))
        const hash=digest(raw)
        if(!seen.has(hash)){
            const compressed=zstdCompressSync(raw,{params:{[constants.ZSTD_c_compressionLevel]:9}})
            const data=compressed.length<raw.length*.99?compressed:raw
            write(data,pos)
            seen.set(hash,blocks.length)
            blocks.push([pos,data.length,raw.length,hash])
            pos+=data.length
        }
        file.pages[p]=seen.get(hash)
    }
    try{
        for(const [i,start,n] of startupRanges(files,true))
            for(let p=Math.floor(start/page);p*page<start+n;p++)add(files[i],p)
        for(const file of files){
            const sum=createHash('sha256')
            for(let p=0;p*page<file.size;p++){
                add(file,p)
                const [offset,len,raw,hash]=blocks[file.pages[p]]
                const data=read(offset,len)
                const bytes=len===raw?data:zstdDecompressSync(data,{maxOutputLength:raw})
                if(hash!==digest(bytes)||!bytes.equals(catalogue.read(file.id,p*page,raw)))throw Error(file.path)
                sum.update(bytes)
            }
            file.hash=sum.digest('hex')
            delete file.id
        }
        const index=Buffer.from(JSON.stringify(validate({version:1,files,blocks},pos)))
        const header=Buffer.alloc(16)
        header.write('BF2P')
        header.writeUInt32LE(1,4)
        header.writeBigUInt64LE(BigInt(pos),8)
        write(header,0)
        write(index,pos)
        const size=pos+index.length,hash=createHash('sha256')
        for(let n=0;n<size;n+=4194304)hash.update(read(n,Math.min(4194304,size-n)))
        const meta={size,offset:pos,indexHash:digest(index),hash:hash.digest('hex')}
        renameSync(temp,target)
        writeFileSync(target+'.json',JSON.stringify(meta))
        return {meta,index:JSON.parse(index)}
    }finally{closeSync(fd);rmSync(temp,{force:true})}
}
if(process.argv[1]&&import.meta.url===pathToFileURL(process.argv[1]).href){
    const catalogue=assets()
    if(!catalogue.list.some(f=>f.path.toLowerCase()==='mods/bf2/shaders_client.zip'))throw Error('missing BF2 assets')
    const target=(process.env.BF2_PACK_ROOT||'build/r2')+'/bf2.assets'
    const {meta,index}=pack(catalogue,target)
    console.log(meta,index.files.length,index.blocks.length,statSync(target).size)
}
