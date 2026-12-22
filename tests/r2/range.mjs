// Run the exported Worker against a real local HTTP server. Only shorten
// the deadline in the timeout case. All retries go through the production code.
import assert from 'node:assert/strict'
import {once} from 'node:events'
import {pathToFileURL} from 'node:url'
import {server} from './serve.mjs'
import {readIndex} from '../../tools/r2/pack.mjs'
import {page} from '../../tools/r2/index.mjs'

const root=process.env.BF2_PACK_ROOT||'build/r2'
const {index}=readIndex(root)
const client=pathToFileURL(root+'/site/client/')
server.listen(0,'127.0.0.1')
await once(server,'listening')
const base='http://127.0.0.1:'+server.address().port+'/game/battlefield2/client/'
const request=globalThis.fetch,timeout=AbortSignal.timeout
let ready,result
globalThis.self={name:'range-test'}
globalThis.postMessage=data=>{
    if(data.list)ready=true
    if(data.id)result=data
}
globalThis.fetch=(url,options)=>{
    assert(String(url).startsWith(new URL('../',client).href))
    const name=String(url).slice(new URL('../',client).href.length)
    if(name.startsWith('assets/'))assert(options.headers.Range)
    return request(new URL('../'+name,base),options)
}
try{
    await import(new URL('io.mjs',client))
    assert(ready)
    const targets=['gulf_of_oman','strike_at_karkand'].map(level=>{
        const i=index.files.findIndex(f=>f.path.toLowerCase()==='mods/bf2/levels/'+level+'/client.zip')
        assert(i>=0)
        return [i,page,100]
    })
    server.cancelled=0
    for(const fault of ['200','416','wrong-range','short','timeout','digest',null]){
        server.fault=fault
        server.requests=[]
        AbortSignal.timeout=ms=>timeout(fault==='timeout'?100:ms)
        result=null
        await self.onmessage({data:{id:1,ranges:fault?[targets[0]]:targets}})
        assert.equal(server.requests.length,2,fault)
        if(fault){
            assert(result.error,fault)
            assert.deepEqual(server.requests[0],server.requests[1])
        }else{
            assert.equal(result.bytes.length,200)
            assert.notEqual(server.requests[0].path,server.requests[1].path)
        }
    }
    assert.equal(server.cancelled,2)
    console.log('Multi-object Range, 200 cancellation, 416, wrong offset, truncation, timeout, digest and recovery OK')
}finally{
    AbortSignal.timeout=timeout
    globalThis.fetch=request
    server.close()
    server.closeAllConnections()
}
