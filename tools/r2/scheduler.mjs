import {page} from './index.mjs'

// One pending promise per physical block. A blocking reader promotes a
// speculative job, even when its Range is already in flight.
export function scheduler({blocks,local,download,trace,capacity=256,parallel=6}){
    const pending=new Map(),cache=new Map(),queue=new Set(),flights=new Set()
    let generation=0
    function finish(job,value,error){
        if(pending.get(job.key)!==job)return
        pending.delete(job.key)
        queue.delete(job)
        if(value){
            if(cache.size>=capacity)cache.delete(cache.keys().next().value)
            cache.set(job.key,value)
        }
        if(error)job.reject(error)
        else job.resolve(value)
    }
    function change(next){
        if(next<=generation)return
        generation=next
        for(const job of pending.values())if(!job.demand)finish(job,null)
        for(const {jobs,controller} of flights)
            if(!jobs.some(j=>pending.get(j.key)===j))controller.abort()
    }
    async function fetchBatch(jobs){
        const speculative=!jobs[0].demand
        const flight={jobs,controller:new AbortController()}
        flights.add(flight)
        try{
            const values=await download(jobs.map(j=>j.id),flight.controller.signal,speculative)
            jobs.forEach((j,i)=>finish(j,values[i]))
        }catch(error){
            for(const j of jobs){
                // A demand that joined a failed hint gets its own attempt.
                if(speculative&&j.demand&&pending.get(j.key)===j)queue.add(j)
                else finish(j,null,error)
            }
        }finally{
            flights.delete(flight)
            pump()
        }
    }
    function pump(){
        // Reserve a connection for demand. Join only adjacent missing
        // blocks, never holes, cached pages or the next object's prefix.
        while(queue.size&&flights.size<parallel){
            const waiting=[...queue].sort((a,b)=>Number(b.demand)-Number(a.demand)||a.id-b.id)
            const first=waiting[0]
            if(!first.demand&&flights.size>=Math.max(1,parallel-1))break
            const jobs=[first]
            let raw=blocks[first.id][2]
            for(const job of waiting.slice(1)){
                const block=blocks[job.id]
                if(job.id!==jobs.at(-1).id+1||job.demand!==first.demand||
                    block[4]!==blocks[first.id][4]||raw+block[2]>8*page)break
                jobs.push(job)
                raw+=block[2]
            }
            for(const j of jobs)queue.delete(j)
            fetchBatch(jobs)
        }
    }
    async function lookup(jobs){
        await Promise.all(jobs.map(async job=>{
            let hit
            try{hit=await local(job.id)}catch{/* Fall through to the network. */}
            if(hit)finish(job,hit)
        }))
        for(const job of jobs)if(pending.get(job.key)===job)queue.add(job)
        pump()
    }
    function get(ids,session){
        const demand=session===undefined
        if(!demand&&session!==generation)return Promise.resolve([])
        const fresh=[]
        const results=ids.map(id=>{
            const key=blocks[id][3]
            const hit=cache.get(key)
            let job=pending.get(key)
            trace?.({id,source:hit?'memory':job?'pending':'miss',generation,demand})
            if(hit){
                cache.delete(key);cache.set(key,hit)
                return hit
            }
            if(!job){
                job={id,key,demand,...Promise.withResolvers()}
                pending.set(key,job)
                fresh.push(job)
            }else if(demand)job.demand=true
            return job.promise
        })
        if(fresh.length)lookup(fresh)
        pump()
        return Promise.all(results)
    }
    return {get,change}
}
