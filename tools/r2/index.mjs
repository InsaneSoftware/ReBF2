export const page=262144
export function validate(index,end){
    const {files,blocks,version}=index
    const sha=x=>typeof x==='string'&&/^[a-f0-9]{64}$/.test(x)
    if(version!==1||!Array.isArray(files)||!Array.isArray(blocks))throw Error('pack version')
    let pos=16
    for(const [offset,length,raw,hash] of blocks){
        if(offset!==pos||!Number.isInteger(length)||!Number.isInteger(raw)||length<1||
           length>raw||raw>page||!sha(hash))throw Error('block layout')
        pos+=length
    }
    if(pos!==end)throw Error('index offset')
    const names=new Set()
    for(const {path,size,hash,pages} of files){
        if(typeof path!=='string'||path.split('/').some(p=>!p||p==='.'||p==='..'||/[\\:\0]/.test(p))
            ||names.has(path.toLowerCase()))throw Error('invalid path')
        names.add(path.toLowerCase())
        if(!Number.isSafeInteger(size)||size<0||!sha(hash)||!Array.isArray(pages)||
           pages.length!==Math.ceil(size/page))throw Error('file layout')
        pages.forEach((id,i)=>{
            if(!Number.isInteger(id)||blocks[id]?.[2]!==Math.min(page,size-i*page))throw Error('bad page')
        })
    }
    return index
}

// v1 uses a single object. Keep a menu read from pulling in adjacent
// level archives, even when the pack predates the current startup list.
export function groupBlocks({files,blocks},ranges){
    const owner=new Int32Array(blocks.length)
    files.forEach(({path,pages},i)=>{
        if(/^mods\/bf2\/levels\//i.test(path)||/\.zip$/i.test(path))
            for(const id of pages)owner[id]=i+1
    })
    for(const [i,base,size] of ranges)
        for(let p=Math.floor(base/page);p*page<base+size;p++)owner[files[i].pages[p]]=-1
    const groupOf=[]
    let g
    for(let i=0;i<blocks.length;i++){
        const [a,n,raw]=blocks[i]
        if(!g||owner[i]!==owner[i-1]||g.raw+raw>8*page)g={first:i,a,raw:0}
        g.raw+=raw
        g.b=a+n
        g.last=i
        groupOf.push(g)
    }
    return groupOf
}
