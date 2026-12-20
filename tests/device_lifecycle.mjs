import assert from 'node:assert/strict'
import hosts from '../web/gpu/webgpu_host.js'

for(const stage of ['adapter','device']){
    let resolve,requests=0,destroyed=0
    const pending=new Promise(done=>resolve=done)
    const device={destroy(){destroyed++}}
    const adapter={requestDevice(){requests++;return pending}}
    const canvas={getContext(){throw Error('late canvas configuration')}}
    const host=hosts.acquireExclusive(canvas)
    host.gpu={requestAdapter:()=>stage==='adapter'?pending:adapter}
    const ready=host.initialize()
    await Promise.resolve()
    hosts.releaseExclusive(host)
    const next=hosts.acquireExclusive(canvas)
    resolve(stage==='adapter'?adapter:device)
    await assert.rejects(ready,/retired/)
    await assert.rejects(host.initialize(),/closed/)
    assert.equal(requests,stage==='adapter'?0:1)
    assert.equal(destroyed,requests)
    assert.equal(host.device,null)
    assert.equal(host.adapter,null)
    assert.equal(hosts.acquire(canvas),next)
    hosts.releaseExclusive(next)
}
