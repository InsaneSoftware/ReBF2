import {groups,loadingGroups} from './archive_pages.mjs'

const page=262144,depth=3
// Only prefetch after a demand read in a known archive. The consumer
// copies the returned pages into its LRU before calling this again.
export function archivePrefetch(list,read,stats,create=()=>new Worker('./archive_worker.mjs',{type:'module'})){
    if(typeof document!=='undefined')throw Error('Archive waits require a dedicated Worker')
    if(typeof SharedArrayBuffer==='undefined')return read
    const archives=new Map()
    for(const [path,size,batches] of groups){
        const file=list.findIndex(f=>f.path.toLowerCase()===path&&f.size===size)
        if(file>=0)archives.set(file,{batches,slots:[],seen:new Set()})
    }
    let worker,disabled=false
    function disable(){
        disabled=true
        worker?.terminate()
        archives.clear()
    }
    function schedule(file,archive,index){
        const {batches,slots,seen}=archive
        for(let i=index+1;i<=index+depth&&i<batches.length;i++){
            if(seen.has(i))continue
            // Never recycle a slot that a late producer can still write.
            let item=slots.find(s=>(s.index<index||s.index>index+depth)&&Atomics.load(s.status,0)!==0)
            if(!item){
                if(slots.length>=depth+1)break
                const slot=new SharedArrayBuffer(4+8*page)
                slots.push(item={slot,status:new Int32Array(slot,0,1)})
            }
            if(!worker){
                worker=create()
                worker.onerror=disable
            }
            const pages=batches[i]
            item.index=i
            Atomics.store(item.status,0,0)
            worker.postMessage({file,pages,slot:item.slot})
            seen.add(i)
            if(stats){
                stats.scheduled++
                stats.bytes+=pages.length*page
            }
        }
    }
    function take(file,pages,archive){
        const {batches,slots,seen}=archive
        const index=batches.findIndex(group=>group.includes(pages[0]))
        if(index<0)return
        const group=batches[index]
        const order=pages.map(p=>group.indexOf(p))
        if(order.includes(-1))return
        seen.add(index)
        const item=slots.find(s=>s.index===index)
        schedule(file,archive,index)
        if(!item)return
        if(!Atomics.load(item.status,0)){
            const start=performance.now()
            Atomics.wait(item.status,0,0,20)
            if(stats)stats.waitMs+=performance.now()-start
        }
        const state=Atomics.load(item.status,0)
        item.index=-1
        if(state!==1)return
        if(stats){
            stats.hits++
            stats.served+=pages.length*page
        }
        const data=new Uint8Array(item.slot,4,group.length*page)
        if(order.every((p,i)=>p===i))return data.subarray(0,pages.length*page)
        const result=new Uint8Array(pages.length*page)
        order.forEach((p,i)=>result.set(data.subarray(p*page,(p+1)*page),page*i))
        return result
    }
    return (file,pages,batches)=>{
        let archive=archives.get(file)
        if(!disabled&&batches&&batches!==archive?.batches){
            // Never reuse in-flight buffers from the previous level.
            archive={batches,slots:[],seen:new Set()}
            archives.set(file,archive)
        }
        if(archive&&!disabled){
            try{
                const data=take(file,pages,archive)
                if(data)return data
            }catch{disable()}
        }
        return read(file,pages)
    }
}

// Packed I/O owns its page cache. Hints have no shared waiting slot:
// the synchronous reader joins pending pages or retries a failed hint.
export function streamingPrefetch(list,send,enabled=true,reportScan=null){
    const files=list.map(({path,size})=>{
        const name=path.toLowerCase()
        const level=/^mods\/bf2\/levels\/([^/]+)\/(client|server)\.zip$/.exec(name)?.[1]
        return {name,size,level,archive:!!level||/^mods\/bf2\/[^/]+\.zip$/.test(name),
            preview:/\/info\/[^/]+_menumap\.png$/.test(name)}
    })
    let generation=0,level=null,phase='menu'
    let scan=null
    const plans=new Map(),last=new Map(),sent=new Map()
    function change(next,stage){
        if(level===next&&phase===stage)return
        scan=null
        level=next;phase=stage
        plans.clear();last.clear();sent.clear()
        send({type:'session',generation:++generation,phase,level})
        if(stage!=='loading'||!enabled)return
        for(const [name,size,batches] of loadingGroups(level)){
            const i=files.findIndex(f=>f.name===name&&f.size===size)
            if(i<0)continue
            const lookup=new Map()
            batches.forEach((batch,j)=>batch.forEach(p=>lookup.set(p,j)))
            plans.set(i,{lookup,batches})
        }
    }
    function cancel(){change(null,'menu')}
    function visit(i,offset){
        const f=files[i]
        if(f.preview){cancel();return}
        if(f.level&&level!==f.level)change(f.level,'loading')
        if(!enabled||phase==='paused'||!f.archive)return
        const p=Math.floor(offset/page)
        // Verification can scan shared ZIPs even after the last level handle
        // closes. Require three consecutive pages and replenish in 2 MiB
        // groups, not one speculative HTTP request for each 256 KiB step.
        if(reportScan&&phase!=='playing'&&!f.level){
            if(scan?.file!==i||p<scan.p||p>scan.p+1)
                scan={file:i,p,first:p,end:p,reported:-Infinity}
            scan.p=p
            if(p-scan.first>=2){
                const now=performance.now()
                if(now-scan.reported>=300){
                    reportScan({path:f.name.split('/').at(-1),offset,size:f.size})
                    scan.reported=now
                }
                if(scan.end-p<=16){
                    const first=Math.max(p,scan.end)+1
                    const end=Math.min(Math.ceil(f.size/page)-1,p+32)
                    if(end>=first){
                        const pages=Array.from({length:end-first+1},(_,j)=>first+j)
                        send({type:'hint',generation,file:i,pages,scan:true})
                        scan.end=end
                    }
                }
                return
            }
        }
        if(!level)return
        const previous=last.get(i)
        if(p===previous)return
        last.set(i,p)
        if(!sent.has(i))sent.set(i,new Set())
        const seen=sent.get(i)
        seen.add(p)
        const plan=plans.get(i),index=plan?.lookup.get(p)
        // Only use recorded hotspots after an actual touch in that archive.
        // After deployment follow a forward stream by at most two pages.
        const candidates=index!==undefined?plan.batches.slice(index,index+2).flat():
            phase==='playing'&&previous===p-1?[p+1,p+2]:[]
        const pages=candidates.filter(q=>!seen.has(q)&&q*page<f.size)
        if(!pages.length)return
        for(const q of pages)seen.add(q)
        send({type:'hint',generation,file:i,pages})
    }
    return {visit,cancel,
        pause(){if(level)change(level,'paused')},
        playing(){if(level)change(level,'playing')},
        closed(i,handles){
            if(!level||files[i]?.level!==level)return
            for(const h of handles.values())if(files[h?.f?.i]?.level===level)return
            cancel()
        }
    }
}
