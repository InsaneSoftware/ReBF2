// Rebuild the live COM objects in creation order. Only arguments and data
// consumed by the graphics and input bindings are stored, never JS closures.
export function journal(memory){
    let log=[],reading=false,at=0,active=false
    const {guest,view,get,alloc,release,wideStr}=memory
    function sample(value){
        if(!log||(!reading&&!active))return value
        if(reading){
            if(at>=log.length||Array.isArray(log[at]))throw Error('Missing startup data')
            return log[at++]
        }
        log.push(value)
        return value
    }
    const bytes=new Proxy(guest,{
        get(target,key){
            if(key==='slice'||key==='subarray')return (a,b)=>{
                if(!log||(!reading&&!active))return target[key](a,b)
                if(reading)return sample()
                sample(target.slice(a,b))
                return target[key](a,b)
            }
            const value=target[key]
            return typeof value==='function'?value.bind(target):value
        }
    })
    const data=new Proxy(view,{get(target,key){
        if(typeof target[key]!=='function')return target[key]
        if(!key.startsWith('get'))return target[key].bind(target)
        return (...args)=>sample(reading?null:target[key](...args))
    }})
    const wrapped={guest:bytes,view:data,get:p=>sample(reading?null:get(p)),
        alloc:n=>sample(reading?null:alloc(n)),release:p=>reading?undefined:release(p),
        wideStr:p=>sample(reading?null:wideStr(p))}
    function attach(video,input){
        const create=video.create,make=input.create,invoke=video.invoke,queued=video.invokeQueued
        const co=video.coCreate
        // Negative tags distinguish factory and queued calls from the
        // positive guest method addresses. Each call consumes its own
        // recorded reads before advancing to the next argument list.
        function record(code,args,call){
            log.push([code,...args])
            active=true
            try{return call(...args)}finally{active=false}
        }
        video.create=(...args)=>record(-1,args,create)
        input.create=(...args)=>record(-2,args,make)
        video.coCreate=(...args)=>record(-3,args,co)
        video.invoke=(pc,arg)=>{
            const method=video.methods.get(pc)
            if(!method)return
            log.push([pc,...Array.from({length:method.n},(_,i)=>arg(i))])
            active=true
            try{return invoke(pc,arg)}finally{active=false}
        }
        video.invokeQueued=(...args)=>record(-4,args,queued)
        function stop(){
            if(!log)return
            const result=log
            log=null
            video.useMemory(memory)
            input.useMemory(memory)
            reading=false
            Object.assign(video,{create,invoke,invokeQueued:queued,coCreate:co})
            input.create=make
            return result
        }
        async function restore(saved,gpu){
            reading=true
            log=saved
            while(at<log.length){
                if(!Array.isArray(log[at]))throw Error("Inconsistent startup recording")
                const [code,...args]=log[at++]
                if(code===-1)create(...args)
                else if(code===-2)make(...args)
                else if(code===-3)co(...args)
                else if(code===-4)queued(...args)
                else if(!invoke(code,i=>args[i]))throw Error("Unknown startup method")
                const wait=gpu.takePending()
                if(wait)await wait
            }
            stop()
        }
        return {stop,restore}
    }
    return {wrapped,attach}
}

// One origin-local entry. Invalidate on changes to the runtime, asset
// catalogue, language/time zone or any saved profile file.
export function sameProfiles(saved,current){
    if(!Array.isArray(saved)||saved.length!==current.length)return false
    const files=new Map(current)
    return saved.every(entry=>{
        if(!Array.isArray(entry))return false
        const [name,bytes]=entry,actual=files.get(name)
        return bytes instanceof Uint8Array&&actual?.length===bytes.length&&
            bytes.every((v,i)=>v===actual[i])&&files.delete(name)
    })
}

export async function snapshots(skip){
    const db=await new Promise((resolve,reject)=>{
        const req=indexedDB.open('bf2-offline-startup',1)
        req.onupgradeneeded=()=>req.result.createObjectStore('state')
        req.onerror=()=>reject(req.error)
        req.onsuccess=()=>resolve(req.result)
    })
    db.onversionchange=()=>db.close()
    const transaction=(kind,value)=>new Promise((resolve,reject)=>{
        const tx=db.transaction('state',kind==='get'?'readonly':'readwrite')
        const table=tx.objectStore('state')
        const req=kind==='put'?table.put(value,1):table[kind](1)
        tx.oncomplete=()=>resolve(req.result)
        tx.onabort=()=>reject(tx.error)
    })
    const entry=skip?null:await transaction('get')
    return {entry,save:state=>transaction('put',state).catch(()=>{}),
        clear:()=>transaction('delete').catch(()=>{})}
}
