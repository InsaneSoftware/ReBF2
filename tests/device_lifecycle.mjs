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
    await new Promise(resolve=>setImmediate(resolve))
    hosts.releaseExclusive(host)
    const next=hosts.acquireExclusive(canvas)
    // The browser request itself is not cancellable and has not settled yet.
    await assert.rejects(Promise.race([ready,new Promise(resolve=>setImmediate(resolve))]),/retired/)
    resolve(stage==='adapter'?adapter:device)
    await new Promise(resolve=>setImmediate(resolve))
    await assert.rejects(host.initialize(),/closed/)
    assert.equal(requests,stage==='adapter'?0:1)
    assert.equal(destroyed,requests)
    assert.equal(host.device,null)
    assert.equal(host.adapter,null)
    assert.equal(hosts.acquire(canvas),next)
    hosts.releaseExclusive(next)
}

function setup(){
    const devices=[],configured=[]
    const context={configure({device}){configured.push(device)},unconfigure(){configured.length=0}}
    const host=hosts.acquireExclusive({getContext:()=>context},{recoverDevice:true})
    host.gpu={requestAdapter:()=>({requestDevice(){
        let lose
        const lost=new Promise(resolve=>lose=resolve)
        const device={lost,lose:()=>lose({reason:'unknown',message:'fixture'}),
            destroy:()=>lose({reason:'destroyed'}),addEventListener(){}}
        devices.push(device)
        return device
    }})}
    return {host,devices,configured}
}

{
    const {host,devices,configured}=setup()
    await host.initialize()
    devices[0].destroy()
    await devices[0].lost
    for(const field of ['device','adapter','context','errors','readyPromise'])
        assert.equal(host[field],null,field)
    assert.equal(configured.length,0)
    assert.equal(devices.length,1)
    hosts.releaseExclusive(host)
}

{
    // A replacement can itself be lost before the first handler has returned.
    const {host,devices,configured}=setup()
    const visited=[],published=[]
    await host.initialize()
    host.onDeviceLost(async current=>{
        visited.push(current.generation)
        if(current.generation===1){
            devices[1].lose()
            await devices[1].lost
        }
    })
    host.onDeviceLost(current=>published.push(current.generation))
    devices[0].lose()
    await devices[0].lost
    await Promise.all([host.recover(),host.recover()])
    assert.deepEqual(visited,[1,2])
    assert.deepEqual(published,[2])
    assert.equal(devices.length,3)
    assert.equal(host.device,devices[2])
    assert.equal(host.errors.device,devices[2])
    assert.deepEqual(configured,[devices[2]])
    hosts.releaseExclusive(host)
    assert.equal(configured.length,0)
}

{
    // Failed canvas configuration must not keep a partially initialized GPU.
    const {host,devices,configured}=setup()
    const context=host.canvas.getContext()
    const configure=context.configure
    await host.initialize()
    devices[0].destroy()
    await devices[0].lost
    context.configure=()=>{throw Error('fixture canvas unavailable')}
    await assert.rejects(host.recover(),/fixture canvas unavailable/)
    assert.equal(host.device,null)
    assert.equal(host.errors,null)
    assert.equal(host.recovering,null)
    assert.match(host.failed.message,/fixture canvas unavailable/)
    await devices[1].lost
    context.configure=configure
    await host.recover()
    assert.equal(host.failed,null)
    assert.deepEqual(configured,[devices[2]])
    hosts.releaseExclusive(host)
}

{
    // Closing an exclusive canvas while its replacement is in flight must
    // settle recover(), and must not unconfigure the new owner's canvas.
    const {host,devices,configured}=setup()
    await host.initialize()
    const canvas=host.canvas
    let deliver,lateDestroyed=0,notifications=0
    host.onDeviceLost(()=>notifications++)
    host.gpu.requestAdapter=()=>({requestDevice:()=>new Promise(done=>deliver=done)})
    devices[0].destroy()
    await devices[0].lost
    const pending=host.recover()
    await new Promise(done=>setImmediate(done))
    assert.equal(typeof deliver,'function')
    hosts.releaseExclusive(host)
    const next=hosts.acquireExclusive(canvas)
    next.gpu={requestAdapter:()=>({requestDevice:()=>({destroy(){},addEventListener(){}})})}
    await next.initialize()
    await assert.rejects(Promise.race([pending,new Promise(done=>setImmediate(done))]),/retired/)
    deliver({destroy(){lateDestroyed++}})
    await new Promise(done=>setImmediate(done))
    assert.equal(host.recovering,null)
    assert.equal(notifications,0)
    assert.equal(lateDestroyed,1)
    assert.deepEqual(configured,[next.device])
    hosts.releaseExclusive(next)
}
