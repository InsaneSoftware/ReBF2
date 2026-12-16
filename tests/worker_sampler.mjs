import assert from 'node:assert/strict'
import {PassThrough} from 'node:stream'
import {workerSampler,summarize,loadSamples} from '../tools/worker_sampler.mjs'

const root='http://127.0.0.1:8123/fixture/'
const profile={startTime:22000,endTime:27500,samples:[2,1,2,3,4,5],
    nodes:[{id:1,callFrame:{functionName:'run',url:root+'guest.wasm'}},
        {id:2,callFrame:{functionName:'run',url:'wasm://wasm/1234'}},
        {id:3,callFrame:{functionName:'invoke',url:root+'worker.mjs'}},
        {id:4,callFrame:{functionName:'(idle)',url:''}},
        {id:5,callFrame:{functionName:'run',url:root+'boot.mjs'}}]}
const summary=summarize(profile)
assert.equal(summary.durationMs,5.5)
assert.deepEqual(summary.wasmGroups,{other:3})
assert.deepEqual(summary.totals,{wasm:3,js:2,runtime:1})
assert.deepEqual(summary.top[0],{kind:'wasm',name:'run',count:3})
assert.throws(()=>summarize({...profile,samples:[44]}),/unknown CPU sample/)
assert.ok(!JSON.stringify(summary).includes(root))

const input=new PassThrough(),output=new PassThrough()
const sampler=workerSampler({stdio:[null,null,null,input,output]},root+'worker.mjs')
let methods=[]
input.on('data',data=>{
    const {id,method,params,sessionId}=JSON.parse(data.toString().slice(0,-1))
    methods.push(method)
    let result={}
    if(method==='Target.getTargets')result={targetInfos:[
        {type:'page',url:root+'unrelated',targetId:'other'},
        {type:'page',url:root,targetId:'fixture'}]}
    if(method==='Target.attachToTarget'){
        assert.equal(params.targetId,'fixture')
        result={sessionId:'local'}
    }
    if(method==='Target.setAutoAttach'){
        assert.equal(sessionId,'local')
        assert.equal(params.waitForDebuggerOnStart,false)
        for(const name of ['worker','render_worker'])output.write(JSON.stringify({
            method:'Target.attachedToTarget',sessionId,params:{sessionId:name,
                targetInfo:{type:'worker',url:root+name+'.mjs'}}})+'\0')
    }
    if(method.startsWith('Profiler.'))assert.equal(sessionId,'worker')
    if(method==='Profiler.stop')result={profile}
    if(method==='Target.detachFromTarget')assert.equal(params.sessionId,'local')
    const reply=JSON.stringify({id,result})+'\0'
    output.write(reply.slice(0,3))
    output.write(reply.slice(3))
})
await assert.rejects(sampler.stop(),/not sampling/)
await sampler.start()
await assert.rejects(sampler.start(),/already sampling/)
assert.deepEqual(await sampler.stop(),summary)
assert.deepEqual(methods.slice(-4),['Profiler.start','Profiler.stop','Profiler.disable','Target.detachFromTarget'])

// Four frames occupy 40 ms within a 41 ms sampling window. Relative
// timestamps near either edge of a frame must stay unassigned.
import {frameSamples} from '../tools/worker_sampler.mjs'
const frames=[[5,0,100],[20,0,400],[8,0,200],[7,0,300]]
const timed={...profile,endTime:63000,timeDeltas:[2500,3000,2000,5000,15000,9000]}
const bands=frameSamples(timed,frames)
assert.equal(bands.slackMs,1)
assert.equal(bands.assigned,5)
assert.equal(bands.discarded,1)
assert.equal(bands.fastest.steps,100)
assert.equal(bands.slowest.steps,400)
assert.deepEqual(bands.fastest.totals,{wasm:1})
assert.deepEqual(bands.slowest.totals,{wasm:1,js:1})
assert.equal(bands.slowest.measured,1)
assert.ok(!JSON.stringify(bands).includes(root))
assert.throws(()=>frameSamples(profile,frames),/invalid frame or sample count/)
assert.throws(()=>frameSamples({...timed,endTime:60000},frames),/shorter/)
assert.throws(()=>frameSamples(timed,frames.slice(1)),/invalid frame or sample count/)
assert.throws(()=>frameSamples(timed,frames.map(()=>[NaN,0,4])),/invalid frame/)
const wide=frameSamples({...timed,endTime:90000},frames)
assert.equal(wide.assigned,0)
assert.equal(wide.fastest.measured,0)
assert.equal(wide.slowest.measured,0)

// A 55 ms start/stop overhead would hide all frames without calibration.
// Samples at 60.1 and 67.9 ms for a marker spanning 40..48 ms bound the
// recording offset to 19.9..20.1 ms.
const marked={...timed,endTime:117000,nodes:[...profile.nodes,
    {id:6,callFrame:{functionName:'cpuEndMarker',url:root+'worker.mjs'}}],
    samples:[2,1,2,3,4,5,6,6],timeDeltas:[22500,3000,2000,5000,15000,9000,3600,7800]}
const calibrated=frameSamples(marked,frames,[40,48])
assert.equal(calibrated.markerHits,2)
assert.deepEqual(calibrated.offsetMs,[19.9,20.1])
assert.equal(calibrated.assigned,6)
assert.equal(calibrated.slowest.samples,3)
assert.throws(()=>frameSamples(marked,frames,[40,41]),/inconsistent/)
assert.throws(()=>frameSamples(marked,frames,[39,48]),/invalid marker/)

const points=[{frame:30,steps:40,time:9},{frame:45,steps:65,time:11},{frame:60,steps:105,time:14}]
const loadProfile={...profile,timeDeltas:[100,900,1200,1000,900,1300]}
const segments=loadSamples(loadProfile,points)
assert.equal(segments.slackMs,0.5)
assert.equal(segments.discarded,3)
assert.deepEqual(segments.rows.map(r=>[r.from,r.to,r.ms,r.steps,r.samples,r.totals]),[
    [30,45,2,25,1,{wasm:1}],[45,60,3,40,2,{js:1,runtime:1}]])
assert.throws(()=>loadSamples(loadProfile,[points[0],points[0]]),/invalid load frame/)
assert.throws(()=>loadSamples(loadProfile,[points[0],{...points[1],time:16}]),/shorter/)
