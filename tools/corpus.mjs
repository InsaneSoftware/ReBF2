import {packets as batches} from './trace.mjs'
// Extract raw DWORD shader streams from validated XP command packets.
import fs from 'node:fs'
import {createRequire} from 'node:module'
import {createHash} from 'node:crypto'
import {join} from 'node:path'
const require=createRequire(import.meta.url)
const P=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const W=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_wire.js')
const dir=process.argv[2],file=join(dir,'graphics.bin')
const out=join(dir,'corpus')
fs.mkdirSync(out,{recursive:true})
const seen=new Map(),hash=createHash('sha256')
let firstIndexedFrame,indexed=0
let packets=0,instances=0,presents=0
for(const [head,packet] of batches(file)){
    const len=packet.length
    hash.update(head).update(packet)
    if(!len&&head.readUInt32LE(4)===0xffffffff)continue
    if(len<8||len>16777216)throw Error('invalid batch size')
    const data=packet.subarray(8)
    if(packet.readUInt16LE(0)!==0xffe1||packet.readUInt32LE(4)!==data.length)throw Error('invalid carrier')
    const h=W.readHeader(data)
    W.checkStream(h.view,h.end,h.commandCount)
    packets++
    for(let i=P.STRUCTS.BatchHeader.size;i<h.end;i+=data.readUInt32LE(i+P.F.CommandHeader.size)){
        const op=data.readUInt16LE(i)
        if(op===P.OP.PRESENT)presents++
        if(op===P.OP.DRAW_INDEXED_PRIMITIVE){
            firstIndexedFrame??=presents
            indexed++
        }
        if(op!==P.OP.CREATE_VERTEX_SHADER&&op!==P.OP.CREATE_PIXEL_SHADER)continue
        const at=i+P.STRUCTS.CommandHeader.size
        const off=data.readUInt32LE(at+12),length=data.readUInt32LE(at+8)*4
        const raw=data.subarray(off,off+length)
        const stage=op===P.OP.CREATE_VERTEX_SHADER?'vs':'ps'
        if(raw.length!==length||length<8||raw.readUInt16LE(2)!==(stage==='vs'?0xfffe:0xffff)
            ||raw.readUInt32LE(length-4)!==0xffff)throw Error('malformed shader')
        const key=createHash('sha256').update(raw).digest('hex')
        instances++
        if(seen.has(key))continue
        const version=raw[1]+''+raw[0]
        const name=stage+'_'+version+'_'+key.slice(0,16)+'.d9sh'
        fs.writeFileSync(join(out,name),raw)
        seen.set(key,{name,stage,version,packets,offset:off,length})
    }
}

if(!instances)throw Error('empty shader corpus')
const summary={packets,presents,instances,unique:seen.size,traceSha256:hash.digest('hex'),variants:{}}
if(indexed)Object.assign(summary,{firstIndexedFrame,indexed})
for(const {stage,version} of seen.values()){
    const key=stage+version
    summary.variants[key]=(summary.variants[key]||0)+1
}
const dumps=fs.readdirSync(dir).filter(n=>/\.d9sh$/i.test(n))
if(dumps.length){
    const matched=new Set()
    for(const name of dumps){
        const bytes=fs.readFileSync(join(dir,name))
        const sha=createHash('sha256').update(bytes).digest('hex')
        const item=seen.get(sha)
        if(!item||!bytes.equals(fs.readFileSync(join(out,item.name))))throw Error('unexpected XP shader '+name)
        matched.add(sha)
    }
    summary.dumpMatches=matched.size
    if(process.argv.includes('--strict-dumps')&&matched.size!==seen.size)throw Error('incomplete XP shader dump')
}else if(process.argv.includes('--strict-dumps'))throw Error('missing XP shader dump')
fs.writeFileSync(join(dir,'corpus.json'),JSON.stringify({summary,shaders:Object.fromEntries(seen)},null,2))
console.log(summary)
