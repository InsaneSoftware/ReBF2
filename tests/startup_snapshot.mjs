import assert from 'node:assert/strict'
import {journal,sameProfiles} from '../web/startup_snapshot.mjs'

const a=['video.con',Uint8Array.of(1,2)],b=['audio.con',Uint8Array.of(3)]
assert(sameProfiles([a,b],[b,a]))
assert(!sameProfiles([a,b],[a,[b[0],Uint8Array.of(4)]]))
assert(!sameProfiles([a,b],[a]))
assert(!sameProfiles([a,a],[a,b]))
assert(!sameProfiles(null,[a,b]))

function fixture(value){
    const guest=Uint8Array.of(value,2,3,4),calls=[]
    const memory={guest,view:new DataView(guest.buffer),get:p=>guest[p],alloc:n=>value+n}
    const recorder=journal(memory)
    let m=recorder.wrapped
    const video={methods:new Map([[16,{n:2}]]),useMemory:raw=>{m=raw},
        create:n=>calls.push(m.alloc(n)),
        invoke:(pc,arg)=>calls.push([pc,arg(0),arg(1),m.view.getUint16(0,true)]),
        invokeQueued:()=>calls.push([m.get(0),...m.guest.subarray(0,2)])}
    const input={useMemory(){},create:n=>calls.push(n)}
    const tape=recorder.attach(video,input)
    return {guest,calls,video,input,tape}
}
const cold=fixture(1)
cold.video.create(4)
cold.input.create(3)
cold.video.invoke(16,i=>i+7)
cold.video.invokeQueued(32,8,1)
cold.guest[0]=10
const log=structuredClone(cold.tape.stop())
const warm=fixture(9)
await warm.tape.restore(log,{takePending(){}})
assert.deepEqual(warm.calls,cold.calls)
warm.video.invokeQueued(32,8,1)
assert.deepEqual(warm.calls.at(-1),[9,9,2])
await assert.rejects(fixture(9).tape.restore(log.slice(0,-1),{takePending(){}}),/Missing startup data/)
