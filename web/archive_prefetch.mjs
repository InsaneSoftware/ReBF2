import {groups} from './archive_pages.mjs'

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
