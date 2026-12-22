// Exercise the exported I/O worker, decoder and real v2 installation with
// deterministic transport delays. No network, server login or game changes.
import assert from 'node:assert/strict'
import {openSync,readSync,closeSync,readFileSync,statSync} from 'node:fs'
import {pathToFileURL,fileURLToPath} from 'node:url'
import {assets} from '../../tools/assets.mjs'
import {page} from '../../tools/r2/index.mjs'

const client=pathToFileURL((process.env.BF2_PACK_ROOT||'build/r2')+'/site/client/')
const {streamingPrefetch}=await import(new URL('archive_prefetch.mjs',client))
const source=assets(),requests=[],events=[]
let list,delay,fail=0
globalThis.self={name:'bf2-trace'}
globalThis.postMessage=data=>{
    if(data.event)events.push(data.event)
    if(data.list)list=data.list
}
globalThis.fetch=async(url,options={})=>{
    const path=fileURLToPath(url)
    const range=options.headers?.Range
    if(!range)return new Response(readFileSync(path),{headers:{'Content-Type':path.endsWith('.wasm')?'application/wasm':'application/json'}})
    const [,a,b]=range.match(/^bytes=(\d+)-(\d+)$/).map(Number)
    const size=statSync(path).size
    assert(a>=0&&b<size&&b>=a&&b-a<8*page)
    requests.push({path,a,b})
    if(delay&&path.includes('/levels/gulf_of_oman/')){
        const hold=delay
        delay=null
        hold.started.resolve(options.signal)
        await hold.resume.promise // Deliberately return after cancellation.
    }
    if(fail>0){fail--;return new Response('offline',{status:503})}
    const fd=openSync(path,'r'),data=Buffer.alloc(b-a+1)
    try{assert.equal(readSync(fd,data,0,data.length,a),data.length)}finally{closeSync(fd)}
    return new Response(data,{status:206,headers:{'Content-Range':'bytes '+a+'-'+b+'/'+size}})
}
await import(new URL('io.mjs',client))
const names=['gulf_of_oman','strike_at_karkand'].map(map=>'mods/bf2/levels/'+map+'/client.zip')
const [oman,karkand]=names.map(path=>list.findIndex(f=>f.path.toLowerCase()===path))
assert(oman>=0&&karkand>=0)
const send=data=>self.onmessage({data})
const jobs=[]
const policy=streamingPrefetch(list,data=>jobs.push(send(data)))
const slot=new SharedArrayBuffer(4+4*page),flag=new Int32Array(slot,0,1)
async function demand(ranges,status=1){
    Atomics.store(flag,0,0)
    await send({slot,ranges})
    assert.equal(Atomics.load(flag,0),status)
    if(status===1){
        const expected=Buffer.concat(ranges.map(([i,p,n])=>{
            const id=source.list.findIndex(f=>f.path===list[i].path)
            return source.read(id,p,n)
        }))
        assert(Buffer.from(slot,4,expected.length).equals(expected))
    }
}
const hold=delay={started:Promise.withResolvers(),resume:Promise.withResolvers()}
policy.visit(oman,70*page)
const signal=await hold.started.promise
policy.visit(karkand,0)
assert(signal.aborted)
const cut=requests.length
await send({type:'hint',generation:1,file:oman,pages:[88]})
await send({type:'hint',generation:2,file:oman,pages:[89]})
await demand([[karkand,page*6+17,31],[karkand,page-9,30],[karkand,0,19]])
const saved=Buffer.from(new Uint8Array(slot))
hold.resume.resolve()
await Promise.all(jobs)
assert.deepEqual(Buffer.from(slot),saved)
assert(!requests.slice(cut).some(r=>r.path.includes('/levels/gulf_of_oman/')))
policy.cancel()
policy.visit(oman,0)
await demand([[oman,0,45],[oman,page-3,20]])
await Promise.all(jobs)
policy.cancel()
const errors=[]
const log=console.error
console.error=e=>errors.push(String(e))
try{
    fail=2
    await demand([[karkand,10*page,64]],-1)
    assert.match(errors[0],/503/)
    await demand([[karkand,10*page,64]])
}finally{console.error=log}
assert.deepEqual(events.filter(e=>e.reason==='session').map(e=>e.level),
    ['gulf_of_oman','strike_at_karkand',null,'gulf_of_oman',null])
console.log('Oman → Karkand → Oman verified with late response, slot reuse and 503 retry')
