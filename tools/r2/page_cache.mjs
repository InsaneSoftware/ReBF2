// Store verified raw pages. A new index, object layout or codec does not
// invalidate a page. Only files in this namespace are eviction candidates.
export const namespace='bf2-assets-v2'
const pageName=hash=>'p-'+hash
const indexName=hash=>'i-'+hash

async function bounded(task,ms){
    let timer
    try{
        return await Promise.race([task,new Promise((_,reject)=>{
            timer=setTimeout(()=>reject(new Error('OPFS timeout')),ms)
        })])
    }finally{clearTimeout(timer)}
}

export async function pageCache({storage,locks,warning,trace,timeout=5000}){
    let dir,writable=true,reported=false,active,release,cleaning
    const busy=new Map(),levels=new Map(),known=new Set()
    function fallback(error){
        if(!reported)warning?.(error?.name==='QuotaExceededError'?'quota':'unavailable')
        reported=true
        writable=false
    }
    try{
        dir=await bounded(storage.getDirectory().then(root=>root.getDirectoryHandle(namespace,{create:true})),timeout)
    }catch(e){fallback(e)}

    // Protect reads and writes in this worker, including concurrent aliases.
    async function pin(name,task){
        busy.set(name,(busy.get(name)||0)+1)
        try{return await bounded(task(),timeout)}
        finally{
            const n=busy.get(name)-1
            if(n)busy.set(name,n)
            else busy.delete(name)
        }
    }
    async function read(name,size,verify){
        if(!dir)return
        try{
            return await pin(name,async()=>{
                const file=await (await dir.getFileHandle(name)).getFile()
                if(file.size!==size)return
                const bytes=new Uint8Array(await file.arrayBuffer())
                if(bytes.length!==size)return
                const value=await verify(bytes)
                trace?.({source:'opfs',name,bytes:size})
                return value
            })
        }catch(e){
            if(e.name==='NotFoundError')return
            if(e.name==='NotAllowedError'||e.name==='SecurityError'||e.message==='OPFS timeout'){
                dir=null
                fallback(e)
            }
            // Bad digest or an interrupted write: refill just this entry.
        }
    }
    async function write(name,bytes){
        const stream=await (await dir.getFileHandle(name,{create:true})).createWritable()
        try{await stream.write(bytes);await stream.close()}
        catch(e){await stream.abort().catch(()=>{});throw e}
    }

    function bind({blocks,objects},hash){
        known.add(indexName(hash))
        for(const [,,,digest,object] of blocks){
            const name=pageName(digest),group=objects[object].group
            known.add(name)
            if(!group.startsWith('levels/'))continue
            const level=group.slice(7)
            if(!levels.has(level))levels.set(level,new Set())
            levels.get(level).add(name)
        }
    }
    function select(level){
        if(active===level)return
        release?.()
        active=level
        if(!dir||!level||!levels.has(level))return
        // Other tabs may be playing this map while we need space.
        if(locks){
            const held=new Promise(resolve=>{release=resolve})
            locks.request(namespace+':'+level,{mode:'shared'},()=>held).catch(()=>{})
        }
        if(writable)pin('m-'+level,()=>write('m-'+level,new Uint8Array(1))).catch(()=>{})
    }
    async function trim(){
        const candidates=[]
        for(const level of levels.keys()){
            if(level===active)continue
            let time=0
            try{time=(await (await dir.getFileHandle('m-'+level)).getFile()).lastModified}catch{}
            candidates.push({level,time})
        }
        // Only scan on actual quota pressure. Bound recovery work and
        // avoid evicting shared archives, startup files or profile data.
        const present=new Set()
        for await(const name of dir.keys())present.add(name)
        let count=0
        async function remove(name){
            if(!writable||busy.has(name)||!present.has(name))return
            try{await dir.removeEntry(name);count++}catch{}
        }
        for(const {level} of candidates.sort((a,b)=>a.time-b.time)){
            if(!writable||count)break
            async function evict(){
                for(const name of levels.get(level)){
                    if(level===active||count>=64||!writable)break
                    if(present.has(name))await remove(name)
                }
            }
            if(locks)await locks.request(namespace+':'+level,{ifAvailable:true},lock=>lock&&evict())
            else await evict()
        }
        // Old indexes and pages no longer referenced by this installation.
        if(!count)for(const name of present){
            if(count>=64||!writable)break
            if(!known.has(name)&&/^[ip]-[a-f0-9]{64}$/.test(name))await remove(name)
        }
        trace?.({source:'eviction',count})
    }
    async function save(name,bytes){
        if(!dir||!writable)return
        try{
            await pin(name,async()=>{
                try{await write(name,bytes)}
                catch(e){
                    if(e.name!=='QuotaExceededError'||!levels.size)throw e
                    cleaning??=trim().finally(()=>{cleaning=null})
                    await cleaning
                    if(writable)await write(name,bytes)
                }
            })
        }catch(e){fallback(e)}
    }
    return {bind,select,
        readIndex:(meta,verify)=>read(indexName(meta.hash),meta.size,verify),
        saveIndex:(meta,bytes)=>save(indexName(meta.hash),bytes),
        readPage:(hash,size,verify)=>read(pageName(hash),size,verify),
        savePage:(hash,bytes)=>save(pageName(hash),bytes)
    }
}
