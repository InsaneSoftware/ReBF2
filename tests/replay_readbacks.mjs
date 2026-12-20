import assert from 'node:assert/strict'
import {pixels,flushDraws,discardDraws} from '../web/replay.mjs'

globalThis.GPUBufferUsage={COPY_DST:1,MAP_READ:2}
globalThis.GPUMapMode={READ:1}
const texture={width:1,height:2,format:'bgra8unorm'}
function fixture(fail){
    let lose
    const buffers=[]
    function step(name){if(name===fail)throw Error(name)}
    const encoder={copyTextureToBuffer(){step('copy')},finish(){step('finish')}}
    const device={
        lost:new Promise(done=>lose=done),
        createCommandEncoder:()=>encoder,
        queue:{submit(){step('submit')}},
        createBuffer({size}){
            const buffer={
                destroyed:0,
                destroy(){this.destroyed++},
                async mapAsync(){
                    step('map')
                    if(fail==='stuck')return new Promise(()=>{})
                },
                getMappedRange(){
                    step('range')
                    const raw=new Uint8Array(size)
                    raw.set([1,2,3,4]);raw.set([5,6,7,8],256)
                    return raw.buffer
                },
                unmap(){step('unmap')}
            }
            buffers.push(buffer)
            return buffer
        }
    }
    return {device,lose,buffers,snapshot:()=>globalThis.bf2Snapshot(encoder,{device,backBufferTexture:texture})}
}
for(const failure of ['copy','finish','submit','map','range','unmap']){
    const f=fixture(failure)
    await assert.rejects(pixels(f.device,texture),new RegExp(failure))
    assert.equal(f.buffers[0].destroyed,1)
}
const f=fixture('stuck')
const reading=pixels(f.device,texture)
f.snapshot()
f.lose()
await assert.rejects(reading,/device lost/)
await assert.rejects(flushDraws(),/device lost/)
await assert.rejects(pixels(f.device,texture),/device lost/)
assert.deepEqual(f.buffers.map(b=>b.destroyed),[1,1])
const fresh=fixture()
assert.deepEqual([...await pixels(fresh.device,texture)],[3,2,1,4,7,6,5,8])
fresh.snapshot();fresh.snapshot()
let uploads=0
const saved=globalThis.fetch
try{
    globalThis.fetch=async()=>{uploads++;return {ok:false}}
    await assert.rejects(flushDraws(),/draw write/)
    await flushDraws()
    assert.equal(uploads,1)
    fresh.snapshot()
    discardDraws();discardDraws()
    fresh.lose()
    await Promise.resolve()
    assert.deepEqual(fresh.buffers.map(b=>b.destroyed),[1,1,1,1])
}finally{globalThis.fetch=saved}
