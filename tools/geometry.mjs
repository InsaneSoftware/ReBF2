import {packets} from './trace.mjs'
// Diagnose the FLOAT3 / D3DCOLOR / FLOAT2 text draws in the BF2 XP stream.
// Reconstruct the buffer present at each draw; no shader or clip-space assumptions.
import {writeFileSync} from 'node:fs'
import {createRequire} from 'node:module'
import {join} from 'node:path'
const require=createRequire(import.meta.url)
const P=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const W=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_wire.js')
const [dir,num]=process.argv.slice(2),target=Number(num)
if(!Number.isSafeInteger(target)||target<0)throw Error('nonnegative frame index required')

const declarations=new Set(),buffers=new Map(),draws=[]
let frame=0,decl,stream,stride,offset,draw=0
for(const [,packet] of packets(join(dir,'graphics.bin'))){
    if(frame>target)break
    if(!packet.length)continue
    const data=packet.subarray(8),h=W.readHeader(data)
    W.checkStream(h.view,h.end,h.commandCount)
    for(let i=P.STRUCTS.BatchHeader.size;i<h.end;i+=data.readUInt32LE(i+P.F.CommandHeader.size)){
        const op=data.readUInt16LE(i),p=i+P.STRUCTS.CommandHeader.size
        const word=k=>data.readUInt32LE(p+4*k)
        if(op===P.OP.CREATE_VERTEX_DECLARATION&&word(2)===3&&
            data.subarray(p+16,p+40).toString('hex')==='000000000200000000000c0004000a000000100001000500')
            declarations.add(word(1))
        if(op===P.OP.CREATE_BUFFER&&word(2)===1){
            if(word(3)>64*1024*1024)throw Error('oversized vertex buffer')
            buffers.set(word(1),Buffer.alloc(word(3)))
        }
        if(op===P.OP.DESTROY_RESOURCE){buffers.delete(word(0));declarations.delete(word(0))}
        if(op===P.OP.UPDATE_BUFFER&&buffers.has(word(0))){
            const b=buffers.get(word(0))
            if(data.copy(b,word(1),word(3),word(3)+word(2))!==word(2))throw Error('invalid update')
        }
        if(op===P.OP.SET_VERTEX_DECLARATION)decl=word(1)
        if(op===P.OP.SET_STREAM_SOURCE&&!word(1)){stream=word(2);stride=word(3);offset=word(4)}
        if(op===P.OP.DRAW_PRIMITIVE&&frame===target&&declarations.has(decl)&&word(1)===4){
            const b=buffers.get(stream),start=offset+word(2)*stride
            const x=[],y=[]
            let zeroArea=0
            for(let j=0;j<word(3)*3;j++){
                const at=start+j*stride
                x.push(b.readFloatLE(at));y.push(b.readFloatLE(at+4))
                if(j%3===2&&(x[j]-x[j-1])*(y[j-2]-y[j-1])===(x[j-2]-x[j-1])*(y[j]-y[j-1]))zeroArea++
            }
            draws.push({draw,triangles:word(3),zeroArea,bounds:[Math.min(...x),Math.min(...y),Math.max(...x),Math.max(...y)]})
        }
        if([P.OP.DRAW_PRIMITIVE,P.OP.DRAW_PRIMITIVE_UP,P.OP.DRAW_INDEXED_PRIMITIVE,P.OP.DRAW_INDEXED_PRIMITIVE_UP].includes(op))draw++
        if(op===P.OP.PRESENT){frame++;draw=0}
    }
}
if(!draws.length)throw Error('no matching draws')
writeFileSync(join(dir,'geometry.json'),JSON.stringify({frame:target,draws},null,2))
console.log(draws)
