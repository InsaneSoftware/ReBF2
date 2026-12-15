// Normalize the XP proxy packets and the Worker payload stream at draw time.
import {createRequire} from 'node:module'
import {createHash} from 'node:crypto'
import {openSync,readSync,closeSync} from 'node:fs'
import {packets} from './trace.mjs'
const require=createRequire(import.meta.url)
const P=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const W=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_wire.js')
const {OP}=P
const digest=b=>createHash('sha256').update(b).digest('hex')

function* commands(file){
    if(file==='-'||file.endsWith('scene.bin')){
        const fd=file==='-'?0:openSync(file,'r')
        const buf=Buffer.allocUnsafe(8<<20)
        let start=0,end=0
        function need(n){
            if(n>buf.length)throw Error('oversized scene record')
            if(end-start>=n)return true
            buf.copy(buf,0,start,end);end-=start;start=0
            while(end<n){
                const bytes=readSync(fd,buf,end,buf.length-end)
                if(!bytes){
                    if(!end)return false
                    throw Error('short scene record')
                }
                end+=bytes
            }
            return true
        }
        try{
            while(need(8)){
                const op=buf.readUInt32LE(start),size=buf.readUInt32LE(start+4)
                start+=8
                const padded=(size+3)&~3
                if(size>buf.length||!need(padded))throw Error('bad scene payload')
                yield [op,buf.subarray(start,start+size),0]
                start+=padded
            }
        }finally{if(fd)closeSync(fd)}
        return
    }
    for(const [,packet] of packets(file)){
        if(!packet.length)continue
        const data=packet.subarray(8),h=W.readHeader(data)
        W.checkStream(h.view,h.end,h.commandCount)
        for(let i=P.STRUCTS.BatchHeader.size;i<h.end;i+=data.readUInt32LE(i+P.F.CommandHeader.size)){
            yield [data.readUInt16LE(i),data,i+P.STRUCTS.CommandHeader.size]
        }
    }
}

const [file,number,end]=process.argv.slice(2),target=Number(number)
const last=end===undefined?target:Number(end)
if(!Number.isSafeInteger(target)||target<0||!Number.isSafeInteger(last)||last<target)
    throw Error('expected file, first frame and optional last frame')
let frame=0,vs,ps,decl,indices,viewport
const resources=new Map(),streams={},formats=new Map(),buffers=new Map(),shaders=new Map(),layouts=new Map(),rs={},vc={},pc={},textures={},draws=[]
for(const [op,data,p] of commands(file)){
    const u=i=>data.readUInt32LE(p+i*4)
    if(op===OP.PRESENT){
        if(end!==undefined&&frame>=target){
            const ui=draws.filter(d=>d.overlay).map(d=>({
                draw:d.index,ps:d.ps?.hash,version:d.ps?.version,primitives:d.primitives,
                textures:[0,1].map(stage=>d.textures[stage]?.size),...d.overlay
            }))
            console.log(JSON.stringify({frame,total:draws.length,ui}))
            draws.length=0
        }
        if(frame++===last)break
        continue
    }
    switch(op){
    case OP.SET_VIEWPORT:viewport=[u(1),u(2),u(3),u(4),data.readFloatLE(p+20),data.readFloatLE(p+24)];break
    case OP.CREATE_TEXTURE_2D:resources.set(u(1),{size:[u(2),u(3)],format:u(5)});break
    case OP.UPDATE_TEXTURE:
        if(!u(1)&&resources.has(u(0)))resources.get(u(0)).level0=digest(data.subarray(u(11),u(11)+u(10)))
        break
    case OP.CREATE_BUFFER:
        if(u(3)>64<<20)throw Error('oversized buffer')
        formats.set(u(1),u(5))
        buffers.set(u(1),Buffer.alloc(u(3)));break
    case OP.UPDATE_BUFFER:{
        const dest=buffers.get(u(0))
        if(data.copy(dest,u(1),u(3),u(3)+u(2))!==u(2))throw Error('short buffer write')
        break
    }
    case OP.DESTROY_RESOURCE:buffers.delete(u(0));break
    case OP.CREATE_VERTEX_SHADER:case OP.CREATE_PIXEL_SHADER:{
        const raw=data.subarray(u(3),u(3)+4*u(2))
        if(raw.length!==u(2)*4||raw.readUInt32LE(raw.length-4)!==65535)throw Error('bad shader')
        shaders.set(u(1),{hash:digest(raw),version:raw.readUInt16LE(0),names:raw.toString('latin1').match(/[a-zA-Z_]\w{4,}/g)?.filter(n=>/terrain|fartex|colorlight|worldview/i.test(n))})
        break
    }
    case OP.CREATE_VERTEX_DECLARATION:layouts.set(u(1),data.subarray(p+16,p+16+8*u(2)).toString('hex'));break
    case OP.SET_VERTEX_DECLARATION:decl=u(1);break
    case OP.SET_VERTEX_SHADER:vs=u(1);break
    case OP.SET_PIXEL_SHADER:ps=u(1);break
    case OP.SET_INDICES:indices=u(1);break
    case OP.SET_STREAM_SOURCE:streams[u(1)]=[u(2),u(3),u(4)];break
    case OP.SET_RENDER_STATE:rs[u(1)]=u(2);break
    case OP.SET_TEXTURE:textures[u(1)]=u(2);break
    case OP.SET_VERTEX_SHADER_CONSTANT_F:case OP.SET_PIXEL_SHADER_CONSTANT_F:{
        const c=op===OP.SET_VERTEX_SHADER_CONSTANT_F?vc:pc
        for(let j=0;j<u(2);j++)c[u(1)+j]=Array.from({length:4},(_,k)=>data.readFloatLE(u(3)+16*j+4*k))
        break
    }
    case OP.DRAW_INDEXED_PRIMITIVE:case OP.DRAW_PRIMITIVE:case OP.DRAW_PRIMITIVE_UP:case OP.DRAW_INDEXED_PRIMITIVE_UP:{
        if(frame<target)break
        const indexed=op===OP.DRAW_INDEXED_PRIMITIVE
        const [id,stride,offset]=streams[0]||[]
        const count=indexed?u(4):op===OP.DRAW_PRIMITIVE&&u(1)===4?u(3)*3:0
        const start=offset+stride*(indexed?(u(2)|0)+u(3):u(2)),length=stride*count
        const vb=buffers.get(id)?.subarray(start,start+length)
        const layout=layouts.get(decl)
        // The UI declaration has float3 position and float4 diffuse colour.
        let overlay
        if(!indexed&&count&&vb&&stride===44&&layout?.startsWith('000000000200000000000c0003000a00')){
            if(vb.length!==length)throw Error('short UI vertex stream')
            const range=at=>{
                let lo=Infinity,hi=-Infinity
                for(let i=at;i<length;i+=stride){
                    const value=vb.readFloatLE(i)
                    lo=Math.min(lo,value);hi=Math.max(hi,value)
                }
                return [lo,hi]
            }
            overlay={x:range(0),y:range(4),alpha:range(24)}
        }
        const width=formats.get(indices)===102?4:2
        const ib=indexed&&buffers.get(indices)?.subarray(u(5)*width,(u(5)+(u(1)===4?3*u(6):u(6)+2))*width)
        draws.push({index:draws.length,op,vs:shaders.get(vs),ps:shaders.get(ps),layout:layouts.get(decl),
            stride,primitives:indexed?u(6):u(3),type:u(1),vertices:count,overlay,
            vb:vb&&digest(vb),ib:ib&&digest(ib),rs:{...rs},vc:{...vc},pc:{...pc},viewport,textures:Object.fromEntries(Object.entries(textures)
                .filter(([,id])=>id).map(([stage,id])=>[stage,{...resources.get(id)}]))})
        break
    }
    }
}
if((end===undefined&&!draws.length)||frame<=last)throw Error('no complete scene')
if(end===undefined)console.log(JSON.stringify(draws))
