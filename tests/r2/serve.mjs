// Local static origin. No launcher RPC or access to game installation files.
import {createServer} from 'node:http'
import {statSync,createReadStream,readFileSync} from 'node:fs'
import {extname} from 'node:path'
const root=(process.env.BF2_PACK_ROOT||'build/r2')+'/site/',web='/game/battlefield2/'
const pack=web+'assets/v2/'
const types={'.css':'text/css','.png':'image/png','.html':'text/html','.mjs':'text/javascript','.js':'text/javascript','.wasm':'application/wasm','.json':'application/json'}
export const server=createServer((req,res)=>{
    const path=new URL(req.url,'http://localhost').pathname
    const asset=path.startsWith(pack)
    if(req.method!=='GET'||!path.startsWith(web)||path.includes('..'))return res.writeHead(404).end()
    const file=root+path.slice(web.length)
    const stat=statSync(file,{throwIfNoEntry:false})
    if(!stat?.isFile())return res.writeHead(404).end()
    if(!process.env.TEST_SW){
        res.setHeader('Cross-Origin-Opener-Policy','same-origin')
        res.setHeader('Cross-Origin-Embedder-Policy','require-corp')
    }
    res.setHeader('Content-Type',types[extname(file)]||'application/octet-stream')
    let start=0,end=stat.size-1
    if(asset){
        const match=/^bytes=(\d+)-(\d+)$/.exec(req.headers.range)
        if(!match)return res.writeHead(416).end()
        start=Number(match[1]);end=Number(match[2])
        if(end>=stat.size||end<start||end-start>=8388608)return res.writeHead(416).end()
        const fault=server.fault
        server.requests?.push({path,start,end})
        if(fault==='416')return res.writeHead(416).end()
        if(fault==='timeout')return
        if(fault==='200'){
            // Never send the entire object. The client must cancel the body.
            res.writeHead(200,{'Content-Length':stat.size})
            res.write('x')
            res.on('close',()=>server.cancelled++)
            return
        }
        res.statusCode=206
        res.setHeader('Content-Range','bytes '+start+'-'+end+'/'+stat.size)
        if(fault==='wrong-range')res.setHeader('Content-Range','bytes 0-0/'+stat.size)
        if(fault==='short')end--
        if(fault==='digest'){
            const bytes=readFileSync(file).subarray(start,end+1)
            bytes[0]^=1
            return res.end(bytes)
        }
        server.bytes=(server.bytes||0)+end-start+1
    }
    res.setHeader('Content-Length',end-start+1)
    const stream=createReadStream(file,{start,end})
    res.on('close',()=>stream.destroy())
    stream.pipe(res)
})
if(process.argv[1]&&import.meta.url===(await import('node:url')).pathToFileURL(process.argv[1]).href)
    server.listen(0,'127.0.0.1',()=>console.log('http://127.0.0.1:'+server.address().port+web+'index.html'))
