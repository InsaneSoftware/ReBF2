// Loop back real transferable packets. Include the old renderer-side
// equality check in both paths and compare contents after every command.
import {readFileSync} from 'node:fs'
import {createRequire} from 'node:module'
import assert from 'node:assert/strict'
import {batches,unpack,discardMirror,repeatedDiscard} from '../web/render_queue.mjs'
const require=createRequire(import.meta.url)
const protocol=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const size=1081344,offset=protocol.STRUCTS.UpdateBuffer.size
const header=protocol.encode('UpdateBuffer',{resource_handle:1,byte_count:size,data_offset:offset,lock_flags:0x2000})
const create=protocol.encode('CreateBuffer',{resource_handle:1,resource_kind:1,byte_count:size})
const source=new Uint8Array(size).fill(73)
const simd={module:new WebAssembly.Module(readFileSync('build/web/vertex.wasm'))}
assert.deepEqual(WebAssembly.Module.imports(simd.module),[])
function exercise(enabled,n,check){
    const names=[],seen=new WeakSet(),mirror=discardMirror(protocol.F,undefined,enabled===2?simd:undefined)
    const resource={kind:1,byteCount:size,shadow:new Uint8Array(size)}
    const ex={resources:new Map([[1,resource]])}
    let commands=0,uploads=0,traffic=0
    function accept(name,bytes){
        commands++
        if(name==='RepeatBuffer')return
        if(repeatedDiscard(ex,bytes,protocol.F.UpdateBuffer,seen))return
        resource.shadow.set(bytes.subarray(offset))
        uploads++
    }
    const queue=batches((packet,transfer)=>{
        const msg=structuredClone(packet,{transfer})
        traffic+=msg.data.length
        unpack(names,msg,accept)
        const buffer=msg.data.buffer
        queue.recycle(structuredClone([buffer],{transfer:[buffer]}))
    })
    mirror.track('CreateBuffer',create)
    const start=performance.now()
    for(let i=0;i<n;i++){
        if(check&&i%7===6)source[size-1]^=1
        const repeat=enabled&&mirror.repeat(header,source)
        if(repeat)queue.push('RepeatBuffer',header,0,null,true)
        else queue.push('UpdateBuffer',header,0,source,true)
        queue.flush()
        if(check)assert.deepEqual(resource.shadow,source)
    }
    const elapsed=performance.now()-start
    assert.equal(mirror.stats.simdChecks,enabled===2?n-1:0)
    assert.equal(commands,n)
    assert.equal(uploads,check?1+Math.floor(n/7):1)
    return {elapsed,traffic,commands,uploads}
}
const baseline=exercise(false,50,true),candidate=exercise(true,50,true)
assert.equal(baseline.traffic-candidate.traffic,42*size)
assert.equal(exercise(2,50,true).traffic,candidate.traffic)
console.log('50 uploads matched, bytes avoided',baseline.traffic-candidate.traffic)
if(process.argv.includes('--bench')){
    const times=[[],[],[]]
    for(let i=0;i<13;i++)for(const mode of [i%3,(i+1)%3,(i+2)%3]){
        const row=exercise(mode,200,false)
        if(i>=4)times[mode].push(row.elapsed)
    }
    console.log('200 packets, median ms (receiver, JS mirror, SIMD mirror)',times.map(row=>row.sort((a,b)=>a-b)[4]))
}
