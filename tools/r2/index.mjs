export const page=262144
const sha=x=>typeof x==='string'&&/^[a-f0-9]{64}$/.test(x)
const prefix='../assets/v2/'
export const indexURL=hash=>prefix+'index/'+hash+'.json'
export function objectURL(group,hash){
    const dir=group.startsWith('archive/')?'shared':group
    return prefix+dir+'/'+hash+'.pack'
}
export function manifest(meta){
    if(meta?.version!==2||!sha(meta.hash)||meta.url!==indexURL(meta.hash)||
        !Number.isSafeInteger(meta.size)||meta.size<1||meta.size>8388608)throw Error('invalid v2 manifest')
    return meta
}

export function checkPaths(files){
    const names=new Set(),dirs=new Set()
    for(const {path,size} of files){
        if(typeof path!=='string'||!Number.isSafeInteger(size)||size<0)throw Error('invalid file')
        const name=path.normalize('NFC').toLowerCase(),parts=name.split('/')
        if(parts.some(p=>!p||p==='.'||p==='..'||/[\\:\0]/.test(p))||names.has(name)||dirs.has(name))
            throw Error('invalid path '+path)
        names.add(name)
        while(parts.length>1){
            parts.pop()
            const dir=parts.join('/')
            if(names.has(dir))throw Error('path conflict '+path)
            dirs.add(dir)
        }
    }
}

// Classify logical pages before deduplication. Descriptions are part of
// startup but belong to previews, separate from the game engine's core.
export function ownership(files,ranges){
    const startup=new Set()
    for(const [i,base,size] of ranges)
        for(let p=Math.floor(base/page);p*page<base+size;p++)startup.add(i+':'+p)
    const groups=files.map(({path})=>{
        const name=path.normalize('NFC').toLowerCase()
        const level=/^mods\/bf2\/levels\/([^/]+)\/(.+)$/.exec(name)
        if(level){
            if(!/^[a-z0-9_-]+$/.test(level[1]))throw Error('invalid map id '+path)
            return /^info\/(?:[^/]+\.desc|[^/]+_menumap\.png|favoritemap\.png)$/.test(level[2])
                ?'previews':'levels/'+level[1]
        }
        return name.endsWith('.zip')?'archive/'+name:'shared'
    })
    return (i,p)=>groups[i]==='previews'?'previews':startup.has(i+':'+p)?'core':groups[i]
}

// Block tuple: object offset, stored length, raw length, raw SHA-256,
// object number, codec. Blocks are contiguous within each object.
export function validate(index,ranges){
    const {files,blocks,objects,version}=index
    if(version!==2||![files,blocks,objects].every(Array.isArray))throw Error('pack version')
    checkPaths(files)
    const owner=ownership(files,ranges)
    const urls=new Set()
    for(const {group,size,hash,url} of objects){
        if(typeof group!=='string'||!sha(hash)||url!==objectURL(group,hash)||urls.has(url)||
            !Number.isSafeInteger(size)||size<1||size>64*1024*1024)throw Error('object layout')
        urls.add(url)
    }
    let pos=0,current=0
    for(const [offset,length,raw,hash,object,codec] of blocks){
        if(object!==current||offset!==pos||!Number.isInteger(length)||!Number.isInteger(raw)||
            length<1||length>raw||raw>page||!sha(hash)||codec!==(raw===length?'raw':'zstd')||
            !objects[object]||pos+length>objects[object].size)throw Error('block layout')
        pos+=length
        if(pos===objects[object].size){current++;pos=0}
    }
    if(current!==objects.length||pos)throw Error('object length')
    const used=new Set(),owners=new Map()
    files.forEach(({size,hash,pages},i)=>{
        if(!sha(hash)||!Array.isArray(pages)||pages.length!==Math.ceil(size/page))throw Error('file layout')
        pages.forEach((id,p)=>{
            if(!Number.isInteger(id)||blocks[id]?.[2]!==Math.min(page,size-p*page))throw Error('bad page')
            const group=owner(i,p)
            const prior=owners.get(id)
            if(prior&&prior!==group&&[prior,group].some(g=>g==='previews'||g==='core'))throw Error('mixed purpose')
            owners.set(id,prior&&prior!==group?'shared':group)
            used.add(id)
        })
    })
    if(used.size!==blocks.length)throw Error('unreferenced block')
    for(const [id,group] of owners)
        if(objects[blocks[id][4]].group!==group)throw Error('wrong resource group')
    return index
}

export function groupBlocks({files,blocks,objects},ranges){
    // Do not fetch adjacent previews or ZIP tails along with a small read.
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
        const [a,n,raw,,object]=blocks[i]
        if(!g||g.object!==objects[object]||owner[i]!==owner[i-1]||g.raw+raw>8*page)
            g={first:i,a,raw:0,object:objects[object]}
        g.raw+=raw
        g.b=a+n
        g.last=i
        groupOf.push(g)
    }
    return groupOf
}
