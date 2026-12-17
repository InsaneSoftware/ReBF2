// Local static origin. No launcher RPC or access to game installation files.
import {createServer} from 'node:http'
import {statSync,createReadStream,readFileSync} from 'node:fs'
import {extname} from 'node:path'
const root='build/r2/',web='/game/bf2/releases/test/'
const meta=JSON.parse(readFileSync(root+'bf2.assets.json'))
const pack='/game/bf2/assets/'+meta.hash+'/bf2.assets'
const types={'.html':'text/html','.mjs':'text/javascript','.js':'text/javascript','.wasm':'application/wasm','.json':'application/json'}
export const server=createServer((req,res)=>{
    const path=new URL(req.url,'http://localhost').pathname
    const asset=path===pack
    if(req.method!=='GET'||(!asset&&(!path.startsWith(web)||path.includes('..'))))return res.writeHead(404).end()
    const file=root+(asset?'bf2.assets':'site/'+path.slice(web.length))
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
        res.statusCode=206
        res.setHeader('Content-Range','bytes '+start+'-'+end+'/'+stat.size)
        server.bytes=(server.bytes||0)+end-start+1
    }
    res.setHeader('Content-Length',end-start+1)
    createReadStream(file,{start,end}).pipe(res)
})
if(process.argv[1]&&import.meta.url===(await import('node:url')).pathToFileURL(process.argv[1]).href)
    server.listen(0,'127.0.0.1',()=>console.log('http://127.0.0.1:'+server.address().port+web+'index.html'))
