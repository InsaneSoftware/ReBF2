import {readFileSync,writeFileSync,mkdirSync,renameSync,rmSync} from 'node:fs'
import {randomUUID} from 'node:crypto'
import {favoriteIds} from '../web/directory.mjs'

// The launcher's Chrome profile and port change on each run. Persist only
// validated endpoint identifiers. No search strings, players or credentials.
export async function favorites(req,res,dir,origin){
    const file=dir+'/internet-favorites.json'
    res.setHeader('Cache-Control','no-store')
    res.setHeader('Content-Type','application/json')
    if(req.method==='GET'){
        try{return res.end(readFileSync(file))}
        catch(e){return e.code==='ENOENT'?res.end('[]'):res.writeHead(500).end()}
    }
    if(req.method!=='POST'||req.headers.origin!==origin)return res.writeHead(403).end()
    const size=Number(req.headers['content-length'])
    if(!Number.isInteger(size)||size<2||size>16384)return res.writeHead(413).end()
    const tmp=file+'.'+randomUUID()
    try{
        const chunks=[]
        for await(const data of req)chunks.push(data)
        let ids
        try{ids=favoriteIds(JSON.parse(Buffer.concat(chunks).toString()))}
        catch{return res.writeHead(400).end()}
        mkdirSync(dir,{recursive:true})
        writeFileSync(tmp,JSON.stringify([...ids]),{flag:'wx',mode:0o600})
        renameSync(tmp,file)
        res.writeHead(204).end()
    }catch{
        rmSync(tmp,{force:true})
        res.writeHead(500).end()
    }
}
