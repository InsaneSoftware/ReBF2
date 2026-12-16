// Guest input is never used as a host path. Only numbered entries from this
// fixed, local resource catalogue are visible to a client.
import {openSync,closeSync,readSync,readdirSync,statSync} from 'node:fs'
import {homedir} from 'node:os'
import {join} from 'node:path'
export function assets(root=process.env.BF2_GAME||join(homedir(),'Downloads/Battlefield 2/Battlefield 2')){
    const list=[],files=[],modified=[]
    function visit(dir){
        for(const e of readdirSync(join(root,dir),{withFileTypes:true})){
            const path=dir?dir+'/'+e.name:e.name
            if(!dir&&!['mods','python','settings','pylib-2.3.4.zip','hud_config.txt'].includes(e.name.toLowerCase()))continue
            if(dir==='mods'&&e.name.toLowerCase()!=='bf2')continue
            if(e.isDirectory()){visit(path);continue}
            if(!e.isFile()||/\.(dll|exe|asi|bat|cmd|reg)$/i.test(e.name))continue
            files.push(join(root,path))
            const info=statSync(files.at(-1))
            list.push({path,size:info.size})
            modified.push(info.mtimeMs)
        }
    }
    visit('')
    return {list,modified,read(i,start,n){
        if(![i,start,n].every(x=>Number.isSafeInteger(x)&&x>=0)||n>4194304||!list[i]||start+n>list[i].size)throw Error('range')
        const fd=openSync(files[i],'r')
        try{
            const out=Buffer.alloc(n)
            if(readSync(fd,out,0,n,start)!==n)throw Error('short read')
            return out
        }finally{closeSync(fd)}
    }}
}

// A batch addresses only the same numbered catalogue as ordinary ranges.
export function archiveBatch(catalogue,i,pages){
    const page=262144,file=catalogue.list[i]
    if(!Number.isSafeInteger(i)||i<0||!file||!file.path.toLowerCase().endsWith('.zip')||
        pages.length<2||pages.length>8||new Set(pages).size!==pages.length||
        pages.some(p=>!Number.isSafeInteger(p)||p<0||(p+1)*page>file.size))
        throw Error('invalid archive pages')
    const chunks=[]
    for(let j=0;j<pages.length;){
        let end=j+1
        while(end<pages.length&&pages[end]===pages[end-1]+1)end++
        chunks.push(catalogue.read(i,pages[j]*page,(end-j)*page))
        j=end
    }
    return chunks.length===1?chunks[0]:Buffer.concat(chunks)
}
