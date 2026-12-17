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
