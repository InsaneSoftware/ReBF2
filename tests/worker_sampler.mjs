import assert from 'node:assert/strict'
import {PassThrough} from 'node:stream'
import {workerSampler,summarize} from '../tools/worker_sampler.mjs'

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
