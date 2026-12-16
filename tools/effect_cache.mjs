import {createHash,randomUUID} from 'node:crypto'
import {openSync,closeSync,fstatSync,readFileSync,writeFileSync,renameSync,statSync,unlinkSync} from 'node:fs'
import {limit,unpack} from '../web/effects.mjs'

const hash=(key,data)=>createHash('sha256').update(key).update(data).digest()
export function cacheKey(catalogue,module,dataRoot){
    const info=statSync(module)
    const key=createHash('sha256').update('bf2-150-cfx-v1')
        .update(JSON.stringify([catalogue.list,catalogue.modified,info.size,info.mtimeMs]))
    if(dataRoot)key.update(readFileSync(dataRoot+'/manifest.json'))
    const i=catalogue.list.findIndex(f=>f.path.toLowerCase()==='mods/bf2/shaders_client.zip')
    if(i<0)throw Error('missing shader archive')
    for(let p=0;p<catalogue.list[i].size;p+=4194304)
        key.update(catalogue.read(i,p,Math.min(4194304,catalogue.list[i].size-p)))
    return key.digest()
}
export function storage(key,file='build/bf2-effects.bin'){
    return {
        read(metadata){
            // Sample the same file as the verified bytes, even when another
            // local instance atomically replaces the cache during this read.
            let fd
            try{
                fd=openSync(file,'r')
                const info=fstatSync(fd)
                if(info.size>limit+32)return
                const record=readFileSync(fd),data=record.subarray(32)
                if(!hash(key,data).equals(record.subarray(0,32)))return
                if(metadata)metadata.modified=info.mtime.toUTCString()
                return data
            }catch{ /* Rebuild absent or unreadable entries in the game. */ }
            finally{if(fd!==undefined)closeSync(fd)}
        },
        write(data){
            unpack(data)
            const tmp=file+'.'+randomUUID()
            try{
                writeFileSync(tmp,Buffer.concat([hash(key,data),data]),{flag:'wx',mode:0o600})
                renameSync(tmp,file)
            }finally{
                try{unlinkSync(tmp)}catch{}
            }
        }
    }
}
export async function serveEffects(cache,req,res){
    try{
        if(req.method==='GET'){
            const metadata={},data=cache.read(metadata)
            if(data&&metadata.modified)res.setHeader('Last-Modified',metadata.modified)
            res.setHeader('Cache-Control','no-store')
            return res.writeHead(data?200:204).end(data)
        }
        if(req.method!=='POST')return res.writeHead(405).end()
        const parts=[]
        let size=0
        for await(const part of req){
            size+=part.length
            if(size>limit)return res.writeHead(413).end()
            parts.push(part)
        }
        cache.write(Buffer.concat(parts))
        res.writeHead(204).end()
    }catch{res.writeHead(400).end()}
}
