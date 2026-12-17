// Only the game's derived shader files belong here. Keep profiles, game
// archives and arbitrary guest paths out of the cache.
const root='c:/documents and settings/player/my documents/battlefield 2/mods/bf2/cache/'
export function effectPath(path){
    return path.startsWith(root)&&path.length<=384&&
        /^\{[0-9a-f-]{36}\}_\d+_\d+\/[a-z0-9_.-]+\.cfx$/.test(path.slice(root.length))
}
// High lighting generates many terrain permutations in one loading stage.
const maxEntries=8192,maxHeader=4*1024*1024
export const limit=128*1024*1024
export function pack(entries){
    if(entries.size>maxEntries)throw Error('invalid shader table')
    const header=new TextEncoder().encode(JSON.stringify([...entries].map(([path,data])=>[path,data.length])))
    const blob=new Blob([header,'\n',...entries.values()])
    if(blob.size>limit)throw Error('oversize shader cache')
    return blob
}
export function unpack(data){
    const end=data.indexOf(10)
    if(end<0||end>maxHeader||data.length>limit)throw Error('invalid shader cache')
    const rows=JSON.parse(new TextDecoder().decode(data.subarray(0,end)))
    if(!Array.isArray(rows)||rows.length>maxEntries)throw Error('invalid shader table')
    const entries=new Map()
    let pos=end+1
    for(const [key,size] of rows){
        if(!effectPath(key)||entries.has(key)||!Number.isSafeInteger(size)||size<=0||
            size>16777216||pos+size>data.length)throw Error('invalid shader entry')
        entries.set(key,data.subarray(pos,pos+size))
        pos+=size
    }
    if(pos!==data.length)throw Error('incomplete shader table')
    return entries
}
export async function effectCache(onProgress,request=fetch){
    let lastWrite=0,burstStart=0,reported=0
    let modified,entries=new Map(),dirty=false,timer,checkpoint,pending=Promise.resolve()
    const stats={restored:0,bytes:0,readFiles:0,readBytes:0,writes:0,errors:0}
    try{
        const res=await request('./effects')
        if(res.ok&&res.status!==204){
            const bytes=new Uint8Array(await res.arrayBuffer())
            entries=unpack(bytes)
            const stamp=Date.parse(res.headers.get('Last-Modified'))
            if(stamp>0&&stamp<253402300800000)modified=stamp
            stats.restored=entries.size
            stats.bytes=bytes.length
        }
    }catch{stats.errors++}
    function flush(){
        clearTimeout(timer)
        clearTimeout(checkpoint)
        if(dirty){
            dirty=false
            pending=pending.then(async()=>{
                const res=await request('./effects',{method:'POST',body:pack(entries)})
                if(!res.ok)throw Error('shader cache save failed')
            }).catch(()=>{stats.errors++})
        }
        return pending
    }
    return {entries,modified,stats,flush,save(path,data){
        if(!effectPath(path)||!data.length)return
        entries.set(path,data.slice())
        stats.writes++
        if(onProgress){
            const now=performance.now()
            if(!lastWrite||now-lastWrite>2500)burstStart=now
            lastWrite=now
            if(now-burstStart>=3000&&now-reported>=500){
                reported=now
                onProgress(stats.writes)
            }
        }
        // During continuous compilation the idle timer can be postponed
        // for minutes. Bound the amount of work lost on a reload.
        if(!dirty)checkpoint=setTimeout(flush,15000)
        dirty=true
        clearTimeout(timer)
        timer=setTimeout(flush,1500)
    }}
}
