// Optional CPU sampling over private pipes to our own benchmark child.
// No debugging port, global discovery or script evaluation is needed.
export function workerSampler(child,url){
    const [input,output]=child.stdio.slice(3)
    const pending=new Map()
    let next=0,buffer='',session
    let page,workerSession
    output.setEncoding('utf8')
    output.on('data',chunk=>{
        buffer+=chunk
        for(let end;(end=buffer.indexOf('\0'))>=0;){
            const msg=JSON.parse(buffer.slice(0,end))
            buffer=buffer.slice(end+1)
            if(msg.sessionId===page&&msg.method==='Target.attachedToTarget'&&
                msg.params.targetInfo.type==='worker'&&msg.params.targetInfo.url===url)
                workerSession=msg.params.sessionId
            const job=pending.get(msg.id)
            if(!job)continue
            pending.delete(msg.id)
            clearTimeout(job.timer)
            if(msg.error)job.reject(Error(msg.error.message))
            else job.resolve(msg.result)
        }
    })
    function fail(e){
        for(const job of pending.values()){
            clearTimeout(job.timer)
            job.reject(e)
        }
        pending.clear()
    }
    input.on('error',fail)
    output.on('error',fail)
    output.on('close',()=>fail(Error('sampling pipe closed')))
    function send(method,params={},sessionId=session){
        const id=++next
        return new Promise((resolve,reject)=>{
            const timer=setTimeout(()=>{
                pending.delete(id)
                reject(Error('profiler timeout '+method))
            },30000)
            pending.set(id,{resolve,reject,timer})
            input.write(JSON.stringify({id,sessionId,method,params})+'\0')
        })
    }
    async function start(){
        if(session)throw Error('already sampling')
        const {targetInfos}=await send('Target.getTargets',{filter:[{type:'page'},{exclude:true}]})
        const pages=targetInfos.filter(t=>t.type==='page'&&t.url===new URL('.',url).href)
        if(pages.length!==1)throw Error('expected exactly one local benchmark page')
        page=(await send('Target.attachToTarget',{targetId:pages[0].targetId,flatten:true})).sessionId
        workerSession=undefined
        await send('Target.setAutoAttach',{autoAttach:true,waitForDebuggerOnStart:false,flatten:true,
            filter:[{type:'worker'},{exclude:true}]},page)
        if(!workerSession)throw Error('local benchmark worker unavailable')
        session=workerSession
        await send('Profiler.enable')
        await send('Profiler.setSamplingInterval',{interval:250})
        await send('Profiler.start')
    }
    async function stop(window){
        if(!session)throw Error('not sampling')
        const {profile}=await send('Profiler.stop')
        await send('Profiler.disable')
        const sessionId=page
        session=undefined
        await send('Target.detachFromTarget',{sessionId})
        const summary=summarize(profile)
        if(window?.intervals)summary.byFrameTime=frameSamples(profile,window.intervals,window.marker)
        if(window?.loading)summary.byLoadInterval=loadSamples(profile,window.loading)
        return summary
    }
    return {start,stop}
}

export function summarize({nodes,samples,startTime,endTime}){
    const byId=new Map(nodes.map(n=>[n.id,n.callFrame]))
    const counts=new Map(),totals={},wasmGroups={}
    for(const id of samples){
        const frame=byId.get(id)
        if(!frame)throw Error('unknown CPU sample')
        const {functionName:name,url}=frame
        const kind=(url.startsWith('wasm:')||url.endsWith('.wasm'))?'wasm':url?'js':'runtime'
        totals[kind]=(totals[kind]??0)+1
        if(kind==='wasm'){
            const group=['bf2_hot_','bf2_extra_','group_','fn_'].find(prefix=>name.includes(prefix))??'other'
            wasmGroups[group]=(wasmGroups[group]??0)+1
        }
        const key=kind+' '+name
        if(!counts.has(key))counts.set(key,{name,kind,count:0})
        counts.get(key).count++
    }
    return {durationMs:(endTime-startTime)/1000,samples:samples.length,totals,wasmGroups,
        top:[...counts.values()].sort((a,b)=>b.count-a.count).slice(0,256)}
}

// The profiler starts before the first clock reading and stops after
// the last. The difference in durations bounds the unknown offset between
// their time origins. Drop samples that could belong to either neighbor.
function assignSamples(profile,intervals,marker){
    const {samples,timeDeltas,startTime,endTime}=profile
    if(!intervals.length||samples.length!==timeDeltas?.length)
        throw Error('invalid frame or sample count')
    let elapsed=0
    const frames=intervals.map(([ms,,steps])=>{
        if(!Number.isFinite(ms)||ms<0||!Number.isSafeInteger(steps)||steps<0)
            throw Error('invalid frame')
        const from=elapsed
        elapsed+=ms*1000
        return {from,to:elapsed,steps,ms,ids:[]}
    })
    const slack=endTime-startTime-elapsed
    // Allow 0.2 ms on each side for rounding in browser clocks.
    if(!Number.isFinite(slack)||slack< -400)throw Error('profile shorter than frames')
    let lower=0,upper=Math.max(slack,0),markerHits=0
    if(marker){
        const [begin,finish]=marker
        if(!Number.isFinite(begin)||!Number.isFinite(finish)||finish<begin||begin*1000<elapsed-200)
            throw Error('invalid marker window')
        const ids=new Set(profile.nodes.filter(n=>n.callFrame.functionName==='cpuEndMarker').map(n=>n.id))
        let timestamp=0
        for(let i=0;i<samples.length;i++){
            timestamp+=timeDeltas[i]
            if(!ids.has(samples[i]))continue
            markerHits++
            lower=Math.max(lower,timestamp-finish*1000)
            upper=Math.min(upper,timestamp-begin*1000)
        }
        if(lower>upper+400)throw Error('inconsistent sample marker')
    }
    let time=0,index=0,assigned=0
    for(let i=0;i<samples.length;i++){
        if(!Number.isFinite(timeDeltas[i]))throw Error('invalid sample time')
        time+=timeDeltas[i]
        const earliest=time-upper-200,latest=time-lower+200
        while(index<frames.length&&frames[index].to<=earliest)index++
        while(index>0&&frames[index-1].to>earliest)index--
        if(index<frames.length&&earliest>=frames[index].from&&latest<frames[index].to){
            frames[index].ids.push(samples[i])
            assigned++
        }
    }
    return {frames,slackMs:slack/1000,markerHits,offsetMs:[lower/1000,upper/1000],assigned,discarded:samples.length-assigned}
}

// Server timestamps are taken inside the profile while the worker waits
// for navigation input. Keep intervals in order, including short transitions.
export function loadSamples(profile,points){
    const intervals=points.slice(1).map(({time,frame,steps},i)=>{
        const prev=points[i]
        if(!Number.isSafeInteger(frame)||!Number.isSafeInteger(prev.frame)||frame<=prev.frame)
            throw Error('invalid load frame')
        return [time-prev.time,0,steps-prev.steps]
    })
    const {frames,...stats}=assignSamples(profile,intervals)
    return {...stats,rows:frames.map(({ms,steps,ids},i)=>{
        const {totals,top}=summarize({...profile,samples:ids})
        return {from:points[i].frame,to:points[i+1].frame,ms,steps,samples:ids.length,totals,top:top.slice(0,20)}
    })}
}

export function frameSamples(profile,intervals,marker){
    if(intervals.length%4)throw Error('invalid frame or sample count')
    const {frames,...stats}=assignSamples(profile,intervals,marker)
    frames.sort((a,b)=>a.ms-b.ms)
    const n=frames.length/4
    function group(rows){
        const ids=rows.flatMap(f=>f.ids)
        const {totals,top}=summarize({...profile,samples:ids})
        return {count:rows.length,measured:rows.filter(f=>f.ids.length).length,
            minMs:rows[0].ms,maxMs:rows.at(-1).ms,steps:rows.reduce((s,f)=>s+f.steps,0),
            samples:ids.length,totals,top:top.slice(0,40)}
    }
    return {...stats,
        fastest:group(frames.slice(0,n)),slowest:group(frames.slice(-n))}
}
