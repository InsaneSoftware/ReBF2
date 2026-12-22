import assert from 'node:assert/strict'
import {scheduler} from '../web/threads.mjs'
const guest=new Uint8Array(0x10000000),teb=0xfe00000,cpu=new Uint8Array(512)
const view=new DataView(guest.buffer),r=new Uint32Array(cpu.buffer,0,9)
const put=(a,v)=>view.setUint32(a,v,true),get=a=>view.getUint32(a,true)
let ms=5
const threads=scheduler({cpu,blank:cpu.slice(),teb,guest,get,put,now:()=>ms})
r[0]=42;r[4]=0xeffff00;r[8]=0x400010
put(teb+52,7)
const t=threads.create(0x401234,123,0,false)
assert.equal(threads.schedule(),true)
assert.equal(threads.id,2)
assert.equal(get(r[4]+4),123)
assert.equal(r[8],0x401234)
assert.equal(get(teb+52),0)
const saved=t.saved,local=t.local
for(let i=1;i<=100;i++){
    r[0]=i
    put(teb+52,i)
    assert(threads.schedule())
    assert.equal(r[0],42)
    assert.equal(get(teb+52),7)
    assert(threads.schedule())
    assert.equal(r[0],i)
    assert.equal(get(teb+52),i)
    assert.equal(t.saved,saved)
    assert.equal(t.local,local)
}
put(teb+52,9)
const h={kind:'CreateEventA',manual:false,signaled:false}
assert.equal(threads.wait(h,0),258)
threads.wait(h,500)
assert(threads.blocked)
assert(threads.schedule())
assert.equal(threads.id,1)
assert.equal(get(teb+52),7)
assert.equal(r[0],42)
h.signaled=true
threads.wait(t,0xffffffff)
assert(threads.schedule())
assert.equal(threads.id,2)
assert.equal(get(teb+52),9)
assert.equal(h.signaled,false)
threads.finish(12)
assert(threads.schedule())
assert.equal(t.code,12)
assert.equal(threads.count,1)
assert.equal(threads.id,1)
threads.wait(h,10)
assert(!threads.schedule())
ms+=11
assert(threads.schedule())
assert.equal(r[0],258)
threads.wait(h,0xffffffff)
assert.throws(()=>threads.schedule(),/no runnable/)

// No peer can run until its sleep deadline. The current CPU and TEB
// still have to survive the first actual switch after repeated quanta.
{
    let clock=0
    const vm=scheduler({cpu,blank:new Uint8Array(512),teb,guest,get,put,now:()=>clock})
    r[4]=0xeffff00
    const worker=vm.create(0x402000,0,0,false)
    assert(vm.schedule())
    r[0]=91
    put(teb+52,92)
    vm.sleep(10)
    assert(vm.schedule())
    for(let i=0;i<10;i++){
        clock=i
        r[0]=100+i
        put(teb+52,200+i)
        assert(vm.schedule())
        assert.equal(vm.id,1)
        assert.equal(r[0],100+i)
        assert.equal(get(teb+52),200+i)
    }
    r[4]=0xee00000-4
    assert.throws(()=>vm.schedule(),/stack overflow/)
    r[4]=0xeffff00
    clock=10
    assert(vm.schedule())
    assert.equal(vm.id,worker.id)
    assert.equal(r[0],91)
    assert.equal(get(teb+52),92)
    vm.sleep(0)
    assert(vm.schedule())
    assert.equal(vm.id,1)
    assert.equal(r[0],109)
    assert.equal(get(teb+52),209)
    assert(vm.schedule())
    assert.equal(vm.id,worker.id)
    assert.equal(r[0],91)
}

// A completed sleep is a yield, not a return-value-producing wait. Give
// ready peers priority and preserve changes made between repeated yields.
{
    let clock=1
    const stats={attempts:0,saves:0,restores:0,kept:0,selfRestores:0}
    const vm=scheduler({cpu,blank:new Uint8Array(512),teb,guest,get,put,stats,now:()=>clock})
    r[4]=0xeffff00
    const peer=vm.create(0x402000,0,0,false)
    assert(vm.schedule())
    vm.sleep(100)
    assert(vm.schedule())
    for(let i=0;i<100;i++){
        r[0]=0xfeed0000+i
        put(teb+0x3ffc,0xbeef0000+i)
        vm.sleep(0)
        assert(vm.schedule())
        assert(!vm.blocked)
        assert.equal(vm.id,1)
        assert.equal(r[0],0xfeed0000+i)
        assert.equal(get(teb+0x3ffc),0xbeef0000+i)
    }
    assert.deepEqual(stats,{attempts:102,saves:2,restores:2,kept:100,selfRestores:0})
    vm.sleep(5)
    assert(!vm.schedule())
    clock+=5
    assert(vm.schedule())
    assert.equal(stats.kept,101)
    assert.equal(r[0],0xfeed0063)
    // A timeout still writes WAIT_TIMEOUT to the current saved EAX.
    vm.wait({kind:'CreateEventA',signaled:false},1)
    clock++
    assert(vm.schedule())
    assert.equal(r[0],258)
    assert.equal(stats.selfRestores,1)
    clock=101
    vm.sleep(0)
    assert(vm.schedule())
    assert.equal(vm.id,peer.id)
    assert.equal(get(teb+0x3ffc),0)
    assert(vm.schedule())
    assert.equal(vm.id,1)
    assert.equal(get(teb+0x3ffc),0xbeef0063)
    assert.equal(r[0],258)
}

// A non-presenting loader must admit a real event-loop task, not just microtasks.
{
    const {networkTurns}=await import('../web/threads.mjs')
    let ms=0,received=false
    const turn=networkTurns(()=>ms)
    setTimeout(()=>{received=true},0)
    ms=15
    assert.equal(turn(),undefined)
    ms=16
    await turn()
    assert.equal(received,true)
    assert.equal(turn(),undefined)
    ms=32
    assert.ok(turn() instanceof Promise)
}

{
    let clock=0
    const vm=scheduler({cpu,blank:cpu.slice(),teb,guest,get,put,now:()=>clock})
    r[4]=0xeffff00
    const event={kind:'CreateEventA',signaled:true}
    const sem={kind:'CreateSemaphoreA',count:0}
    assert.equal(vm.waitMany([event,undefined],false,0),-1)
    assert.equal(vm.waitMany([event,sem],true,0),258)
    assert(event.signaled)
    const peer=vm.create(0x402000,0,0,false)
    put(teb+52,43)
    vm.waitMany([event,sem],true,50)
    assert(vm.schedule())
    assert.equal(vm.id,peer.id)
    assert(event.signaled)
    sem.count=1
    put(teb+52,12)
    assert(vm.schedule())
    assert.equal(vm.id,1)
    assert.equal(get(teb+52),43)
    assert.equal(r[0],0)
    assert(!event.signaled)
    assert.equal(sem.count,0)
    vm.waitMany([sem,event],false,5)
    assert(vm.schedule())
    assert.equal(get(teb+52),12)
    clock=5
    assert(vm.schedule())
    assert.equal(r[0],258)
    event.signaled=true
    assert.equal(vm.waitMany([sem,event],false,0),1)
}

// A peer ending an earlier slot must not skip the next runnable task.
// Waiters own the thread signal even when its scheduler slot has been reused.
{
    const exited=[]
    const vm=scheduler({cpu,blank:new Uint8Array(512),teb,guest,get,put,onExit:id=>exited.push(id)})
    r[4]=0xeffff00
    const owner=vm.create(0x402000,0,0,false)
    const waiter=vm.create(0x403000,0,0,false)
    const killer=vm.create(0x404000,0,0,false)
    const next=vm.create(0x405000,0,0,false)
    const event={kind:'CreateEventA',signaled:false}
    vm.wait(owner,0xffffffff)
    assert(vm.schedule()&&vm.id===owner.id)
    vm.block(()=>{throw Error('retired socket wait was polled')},0xffffffff,258,true)
    assert(vm.schedule()&&vm.id===waiter.id)
    put(teb+52,1234)
    vm.waitMany([event,owner],false,0xffffffff)
    assert(vm.schedule()&&vm.id===killer.id)
    assert.equal(vm.terminate(owner,42),0)
    assert.equal(vm.terminate(owner,88),5)
    const replacement=vm.create(0x406000,0,0,true)
    assert.equal(replacement.top,owner.top)
    assert(vm.schedule()&&vm.id===next.id)
    assert.equal(vm.finish(9),0)
    assert(vm.schedule()&&vm.id===1)
    assert.equal(r[0],0)
    assert(vm.schedule()&&vm.id===waiter.id)
    assert.equal(r[0],1)
    assert.equal(get(teb+52),1234)
    assert.equal(owner.code,42)
    assert.equal(vm.wait(replacement,0),258)
    assert.deepEqual(exited,[owner.id,next.id])
}

// Complete each wait once, across a signal/reset pair and a late peer resumption.
for(const manual of [false,true]){
    let clock=0
    const vm=scheduler({cpu,blank:new Uint8Array(512),teb,guest,get,put,now:()=>clock})
    r[4]=0xeffff00
    const event={kind:'CreateEventA',manual,signaled:false}
    const sem={kind:'CreateSemaphoreA',count:0}
    const first=vm.create(0x401000,0,0,false),second=vm.create(0x402000,0,0,false)
    assert(vm.schedule()&&vm.id===first.id)
    vm.waitMany([sem,event],false,10)
    assert(vm.schedule()&&vm.id===second.id)
    vm.wait(event,10)
    assert(vm.schedule()&&vm.id===1)
    event.signaled=true
    vm.notify(event)
    assert.equal(event.signaled,manual)
    event.signaled=false
    clock=11
    assert(vm.schedule()&&vm.id===first.id)
    assert.equal(r[0],1)
    assert(vm.schedule()&&vm.id===second.id)
    assert.equal(r[0],manual?0:258)
}
{
    let clock=0
    const vm=scheduler({cpu,blank:new Uint8Array(512),teb,guest,get,put,now:()=>clock})
    r[4]=0xeffff00
    const event={kind:'CreateEventA',signaled:false},sem={kind:'CreateSemaphoreA',count:0}
    const peer=vm.create(0x401000,0,0,false)
    vm.waitMany([event,sem],true,10)
    assert(vm.schedule()&&vm.id===peer.id)
    event.signaled=true;vm.notify(event)
    assert(event.signaled)
    clock=10
    sem.count++;vm.notify(sem)
    assert(vm.schedule()&&vm.id===1)
    assert.equal(r[0],258)
    assert(event.signaled&&sem.count===1)
    assert.equal(vm.waitMany([event,sem],true,0),0)
    assert(!event.signaled&&!sem.count)
}

// Polling a blocked peer must not copy the live TEB on every quantum.
// Once it wakes, save the latest image and consume the event exactly once.
{
    const stats={attempts:0,saves:0,restores:0,kept:0,selfRestores:0}
    const vm=scheduler({cpu,blank:new Uint8Array(512),teb,guest,get,put,stats})
    const event={kind:'CreateEventA',signaled:false,manual:false}
    r[4]=0xeffff00
    const peer=vm.create(0x402000,0,0,false)
    assert(vm.schedule())
    put(teb+52,17)
    vm.wait(event,0xffffffff)
    assert(vm.schedule())
    for(let i=0;i<100;i++){
        put(teb+52,i)
        r[0]=i
        assert(vm.schedule())
        assert.equal(vm.id,1)
    }
    assert.equal(stats.saves,2)
    assert.equal(stats.restores,2)
    event.signaled=true
    assert(vm.schedule())
    assert.equal(vm.id,peer.id)
    assert.equal(get(teb+52),17)
    assert.equal(r[0],0)
    assert(!event.signaled)
    assert(vm.schedule())
    assert.equal(get(teb+52),99)
    assert.equal(r[0],99)
}
