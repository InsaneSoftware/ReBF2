// Replay the same queued calls against two graphics implementations.
// Keep the sink synchronous and copy state just as the wire encoder does.
import assert from 'node:assert/strict'
import {resolve} from 'node:path'
async function fixture(file){
    const {graphics}=await import(resolve(file))
    const guest=new Uint8Array(65536),view=new DataView(guest.buffer)
    const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
    let heap=4096,count=0,record=true,lastBlob
    const commands=[],gpu={synchronousDraws:true,create(){},command(op,fields,meta){
        lastBlob=meta?.blob
        count++
        if(record)commands.push([op,fields,meta?.blob.slice()])
    }}
    const video=graphics({guest,view,get,put,imports:new Map(),gpu,bindQueued(){},
        handles:new Map([[1,{width:800,height:624,clientHeight:600}]]),
        alloc:n=>{heap+=n;return heap-n},release(){}})
    const call=(ptr,slot,...args)=>video.invoke(get(get(ptr)+slot*4),i=>i?args[i-1]:ptr).value
    const pp=512,sp=3000,src=1501
    ;[0,0,22,1,0,0,1,1,1,1,75,2,0,0x80000000].forEach((v,i)=>put(pp+4*i,v))
    assert.equal(call(video.create(32),16,0,1,1,80,pp,640),0)
    const dev=get(640),pc=get(get(dev)+94*4)
    put(sp+4,dev);put(sp+8,3);put(sp+12,src)
    const set=(slot,base,n,v)=>{
        guest.fill(v,src,src+16*n)
        assert.equal(call(dev,slot,base,src,n),0)
    }
    for(const slot of [94,96,98,109,111,113]){
        const stride=slot===98||slot===113?4:16
        // Save two registers from a range partly replaced at its beginning.
        assert.equal(call(dev,60),0)
        set(slot,3,2,1)
        assert.equal(call(dev,61,1320),0)
        const block=get(1320)
        set(slot,3,4,2)
        set(slot,3,1,3)
        assert.equal(call(block,4),0)
        set(slot,3,4,4)
        set(slot,3,1,5)
        assert.equal(call(block,5),0)
        assert.deepEqual(commands.slice(-2).map(([,f,b])=>[f.start_register,b.length,...new Set(b)]),
            [[3,stride,3],[4,stride,2]])
        set(slot,3,4,4)
        assert.equal(commands.at(-1)[2].length,4*stride)
        const after=count
        set(slot,3,4,4)
        assert.equal(count,after)
        assert.equal(call(block,2),0)
        for(const n of [16,17,16,1,4,1,16])set(slot,5,n,n)
    }
    // Capture must own its bytes. Reset invalidates both live and pooled state.
    for(const key of ['capturing','synchronousDraws']){
        const original=gpu[key]
        gpu[key]=key==='capturing'
        const previous=video.constantWrites.restored
        set(94,3,4,9)
        const saved=lastBlob
        assert.equal(video.constantWrites.restored,previous)
        gpu[key]=original
        set(94,3,1,7)
        set(94,3,4,10)
        assert.notEqual(lastBlob,saved)
        assert.deepEqual(saved,new Uint8Array(64).fill(9))
    }
    // Large starts and counts deliberately bypass the small range cache.
    for(const [start,n] of [[256,4],[65536,1],[7,17]]){
        set(94,start,n,1)
        set(94,start,2,2)
        const previous=video.constantWrites.restored
        set(94,start,n,3)
        assert.equal(video.constantWrites.restored,previous)
    }
    assert.equal(call(dev,16,pp),0)
    const restored=video.constantWrites.restored
    set(94,3,4,10)
    assert.equal(video.constantWrites.restored,restored)
    record=false
    gpu.writeState=()=>{count++;return true}
    function bench(mode){
        put(sp+16,4);put(src,0xffffffff);video.invokeQueued(pc,sp,4)
        count=0
        const start=performance.now()
        for(let i=0;i<100000;i++){
            put(sp+16,mode==='alternate'&&i%2?1:4)
            put(src,mode==='same'?123:i)
            video.invokeQueued(pc,sp,4)
        }
        const ms=performance.now()-start
        assert.equal(count,mode==='same'?1:100000)
        return ms
    }
    return {commands,bench,restored}
}
const args=process.argv.slice(2).filter(v=>v!=='--bench')
const test=await fixture(args[1]??'web/d3d9.mjs')
assert.ok(test.restored>0)
console.log(test.commands.length,'constant commands,',test.restored,'restored ranges')
if(args.length){
    const ref=await fixture(args[0])
    assert.deepEqual(test.commands,ref.commands)
    if(process.argv.includes('--bench'))for(const mode of ['alternate','same','changed']){
        const times=[[],[]]
        for(let i=0;i<17;i++)for(const j of [i%2,1-i%2]){
            const ms=[ref,test][j].bench(mode)
            if(i>=6)times[j].push(ms)
        }
        console.log(mode,times.map(row=>row.sort((a,b)=>a-b)[5]))
    }
}
