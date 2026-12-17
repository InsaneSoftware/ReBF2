// Replay identical D3D9 state calls with an in-memory sink to isolate
// receiver checks, state block management and command construction.
import assert from 'node:assert/strict'
import {resolve} from 'node:path'
async function setup(file){
    const {graphics}=await import(resolve(file))
    const guest=new Uint8Array(65536),view=new DataView(guest.buffer)
    const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
    const handles=new Map([[1,{width:800,height:624,clientHeight:600}]])
    let heap=4096,record=true,count=0
    const commands=[]
    const gpu={create(){},synchronousDraws:true,command(op,fields){
        count++
        if(record)commands.push([op,{...fields}])
    }}
    const video=graphics({guest,view,get,put,handles,imports:new Map(),gpu,
        alloc:n=>{heap+=n;return heap-n},release(){}})
    const call=(ptr,slot,...args)=>video.invoke(get(get(ptr)+slot*4),i=>i?args[i-1]:ptr).value
    const pp=512
    ;[0,0,22,1,0,0,1,1,1,1,75,2,0,0x80000000].forEach((v,i)=>put(pp+4*i,v))
    assert.equal(call(video.create(32),16,0,1,1,80,pp,640),0)
    const dev=get(640)
    const state=(slot,...args)=>assert.equal(call(dev,slot,...args),0)
    function writes(v){
        for(const a of [0,1,256,65536,0xffffffff]){
            state(57,a,v)
            state(65,a,0)
            for(const b of [0,1,65536,0xffffffff]){
                state(67,a,b,v)
                state(69,b,a,v)
            }
        }
    }
    state(60)
    writes(1)
    state(61,1200)
    const block=get(1200)
    assert.equal(call(block,5),0)
    writes(2)
    assert.equal(call(block,4),0)
    writes(3)
    assert.equal(call(block,5),0)
    assert.equal(call(block,2),0)
    // Both block applications explicitly bind five null textures. The
    // intervening ordinary writes repeat those bindings and are elided.
    assert.equal(commands.filter(([op])=>op==='SetTexture').length,10)
    assert.equal(commands.length,190)
    let firstBatch=true
    record=false
    function bench(){
        count=0
        const start=performance.now()
        for(let i=0;i<25000;i++){
            call(dev,57,i&127,i)
            call(dev,65,i&7,0)
            call(dev,67,i&7,i&31,i)
            call(dev,69,i&7,i&15,i)
        }
        const ms=performance.now()-start
        // Only stages 2 through 7 need their first null binding.
        assert.equal(count,75000+(firstBatch?6:0))
        firstBatch=false
        return ms
    }
    return {commands,bench}
}
const vms=await Promise.all(process.argv.slice(2,4).map(setup))
assert.deepEqual(vms[0].commands,vms[1].commands)
console.log(vms[0].commands.length,'state commands matched')
if(process.argv.includes('--bench')){
    const samples=[[],[]]
    for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].bench()
        if(i>=8)samples[j].push(ms)
    }
    console.log('100k state calls, median ms',samples.map(x=>x.sort((a,b)=>a-b)[5]))
}
