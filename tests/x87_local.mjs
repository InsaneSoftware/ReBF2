// Exercise real translated vector operations with synthetic data. Compare
// every byte, including popped registers, integer shadows and status flags.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xeffff00,obj=0x3000,node=0x4000
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:unexpected,crt_service:unexpected,
        ldexp:(x,n)=>x*2**n,nextafterf(x,y){
            if(Number.isNaN(x+y)||x===y)return x===y?y:NaN
            if(!x)return Math.sign(y)*2**-149
            const f=new Float32Array([x])
            new Uint32Array(f.buffer)[0]+=(x<y)===(x>0)?1:-1
            return f[0]
        }})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const data=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const cpu=new DataView(state.buffer,state.byteOffset,state.length)
    const stack=new Uint8Array(w.memory.buffer,w.guest()+sp-1024,1152)
    const put=(p,x)=>data.setUint32(p,x,true)
    function setup(pc,top,cw,values){
        w.enter(pc,sp)
        assert.equal(cpu.getUint16(212,true),0x37f)
        assert.equal(cpu.getUint16(216,true),0xffff)
        for(let i=72;i<208;i++)state[i]=(i*43+top)&255
        cpu.setUint32(208,top,true)
        cpu.setUint16(212,cw,true)
        cpu.setUint16(214,0x3982,true)
        cpu.setUint16(216,0x1973,true)
        for(const r of [1,7])cpu.setUint32(r*4,obj,true)
        cpu.setUint32(6*4,node,true)
        cpu.setUint32(5*4,sp+48,true)
        stack.fill(0x57)
        put(sp+4,node)
        put(node+8,node)
        put(node+12,node)
        for(const [i,addr] of [obj+16,obj+20,obj+24,obj+76,node+20,node+24,node+28,node+32].entries())
            put(addr,values[i%values.length])
    }
    function run(n){
        const status=w.run(n,1)
        return [status,w.count(),w.last(),state,stack]
    }
    const scratch=new Uint8Array(w.memory.buffer,w.guest()+0xf800,0x9000)
    const frame=new Uint8Array(w.memory.buffer,w.guest()+sp-2048,4096)
    function block(pc,seed){
        setup(pc,seed%8,0x7f|((seed&15)<<8),[0])
        for(let i=0;i<8;i++)if(i!==4)cpu.setUint32(i*4,0x10000+i*4096,true)
        // This guest loop increments ECX by 20 until it reaches EDX.
        if(pc===0x4043e21)cpu.setUint32(8,0x11000+20*(1+(seed&63)),true)
        if(process.argv.includes('--precision')){
            // Some hot blocks dereference arguments twice. Keep pointer
            // fields inside the compared scratch region for all modes.
            for(const area of [scratch,frame])
                new Uint32Array(area.buffer,area.byteOffset,area.length/4).fill(0x11000+seed*4)
        }else{
            scratch.fill(seed)
            frame.fill(seed)
        }
        try{return [...run(1),scratch,frame]}catch(e){console.error(pc.toString(16),seed);throw e}
    }
    return {setup,run,block}
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let cases=0
const vectors=[[0],[0x80000000],[0x7fc0beef],[0x7fa00001],[0x7f800000,0xff800000],
    [1,0x807fffff,0x3f800001,0x7f7fffff],[0x40200000,0x40300000,0x40800000,0xbf700000,0,0,0,0],
    [0x3f800000,0x3ea01233,0x40000000,0x40800000]]
for(const top of [0,1,2,3,4,5,6,7])for(let pc=0;pc<4;pc++)for(let rc=0;rc<4;rc++)
for(const v of vectors)for(const addr of [0x72c810,0x72c88f]){
    for(const n of addr===0x72c810&&v===vectors.at(-1)?[1,2,3,4,5]:[1]){
        for(const vm of [before,after])vm.setup(addr,top,0x7f|(pc<<8)|(rc<<10),v)
        const a=before.run(n),b=after.run(n)
        assert.equal(a[0],0)
        assert.deepEqual(b,a)
        ++cases
    }
}
console.log(cases,'x87 states matched')
if(process.argv.includes('--bench'))for(const cw of [0x37f,0x7f,0x47f,0xe7f]){
    const timings=[[],[]],clients=[before,after]
    for(let i=0;i<25;i++){
        const results=[]
        for(const k of [i%2,1-i%2]){
            clients[k].setup(0x72c810,0,cw,[0x3f800000])
            const start=performance.now()
            const state=clients[k].run(400000)
            const elapsed=performance.now()-start
            assert.equal(state[0],0)
            assert.equal(state[1],400000)
            results.push(state)
            if(i>=10)timings[k].push(elapsed)
        }
        assert.deepEqual(...results)
    }
    console.log('CW',cw.toString(16),'400k steps median ms',timings.map(row=>row.sort((a,b)=>a-b)[7]))
}
if(process.argv.includes('--blocks')){
    const pcs=JSON.parse(readFileSync(0,'utf8'))
    pcs.push(0x4043e21)
    for(const pc of pcs)for(const seed of [0,63,128,255]){
        const base=before.block(pc,seed)
        const next=after.block(pc,seed)
        assert.equal(base[1],1,pc.toString(16))
        assert.deepEqual(next,base,pc.toString(16)+' seed '+seed)
    }
    console.log(pcs.length*4,'additional block snapshots matched')
}
if(process.argv.includes('--precision')){
    const pcs=JSON.parse(readFileSync(0,'utf8'))
    let checked=0
    for(const pc of pcs)for(let mode=0;mode<16;mode++)for(const pattern of [0,0x10,0x20]){
        const seed=pattern+mode
        const base=before.block(pc,seed)
        const next=after.block(pc,seed)
        assert.equal(base[1],1,pc.toString(16))
        assert.deepEqual(next,base,pc.toString(16)+' seed '+seed)
        checked++
    }
    console.log(checked,'precision block snapshots matched')
}
