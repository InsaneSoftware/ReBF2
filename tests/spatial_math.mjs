// Five plane comparisons share a point and a threshold. Check every
// prefix including stack writes and both stale floating-point slots.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pc=0x6dc860,base=0x3000,point=0x4000,sp=0xeffff00,bottom=0xe800000
function runtime(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        ldexp:(x,n)=>x*2**n,nextafterf(x,y){
            if(Number.isNaN(x+y)||x===y)return x===y?y:NaN
            if(!x)return Math.sign(y)*2**-149
            const f=new Float32Array([x])
            new Uint32Array(f.buffer)[0]+=(x<y)===(x>0)?1:-1
            return f[0]
        }})
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(file)),{env}).exports
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(cpu.buffer,cpu.byteOffset,9)
    const state=new DataView(cpu.buffer,cpu.byteOffset,cpu.length)
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const data=new DataView(mem.buffer,mem.byteOffset,mem.length)
    const put=(a,v)=>data.setUint32(a,v,true),float=(a,v)=>data.setFloat32(a,v,true)
    function setup(top,cw,mode,s){
        w.enter(pc,s)
        cpu.fill(0x55,72,208)
        state.setUint32(208,top,true)
        state.setUint16(212,cw,true)
        state.setUint16(214,0x3982,true)
        state.setUint16(216,0x1973,true)
        regs[0]=0xabcde123
        regs[1]=mode==='object'?s-96:base
        regs[5]=0x40000000
        mem.fill(0x33,s-128,s+64)
        mem.fill(0,base,point+32)
        put(s,0xfdfff00);put(s+4,mode==='point'?s-24:point)
        float(s+8,mode==='equal'?0:100)
        put(s+12,point+24)
        for(let i=0;i<3;i++)float(point+4*i,mode==='equal'?0:[1.25,-3.13,0.75][i])
        for(let i=0;i<6;i++){
            const a=regs[1]+16*i
            float(a,0.323+i)
            float(a+4,0.119-i)
            float(a+8,-0.9)
            float(a+12,mode==='equal'?0:i===mode?1000:2)
        }
        if(typeof mode==='string'&&mode.includes(':')){
            const [kind,index]=mode.split(':')
            const addr=base+Number(index)*16
            if(kind==='nan')put(addr+12,0x7fa00001)
            if(kind==='inf')put(addr+12,0x7f800000)
            if(kind==='overflow'){put(addr+8,0x7f7fffff);float(point+8,4)}
            // A later NaN must never be compared after an earlier rejection.
            if(kind==='skip'){
                float(addr+12,1000)
                put(base+16*({4:5,5:0,0:1,1:2,2:3})[index]+12,0x7fa00001)
            }
        }
        if(mode==='nan')put(base+84,0x7fa00001)
        if(mode==='threshold')put(s+8,0x7fc12345)
        if(mode==='infinity')put(base+32,0xff800000)
        if(mode==='overflow')put(base+8,0xff7fffff),float(point+8,4)
        if(mode==='tiny')put(point,1)
    }
    function test(top,cw,mode,n,s){
        setup(top,cw,mode,s)
        return [w.run(n,1),w.count(),w.last(),cpu,mem.subarray(s-128,s+64),mem.subarray(point,point+32)]
    }
    function bench(cw,mode){
        setup(0,cw,mode,sp)
        const t=performance.now()
        for(let i=0;i<100000;i++){
            w.enter(pc,sp)
            regs[1]=base
            state.setUint16(212,cw,true)
            w.run(6,1)
        }
        const ms=performance.now()-t
        assert.equal(w.last(),typeof mode==='number'?0x6dc93e:0x6dc929)
        return ms
    }
    const matrixPC=0x6d9840
    function matrix(top,cw,seed,out){
        setup(top,cw,'pass',sp)
        put(sp+4,base);put(sp+8,point)
        for(let i=0;i<32;i++){
            const addr=(i<16?base:point)+4*(i%16)
            if(seed===0)float(addr,(i-9.234)*0.313)
            else put(addr,[0x80000000,1,0x7fffff,0x7f800000,0xff800000,0x7fc0beef,
                0x7fa00001,0x7f7fffff,0x3f800001,0x3f800000,0][(seed+i)%11])
        }
        mem.fill(0x33,0x5000,0x5050)
        regs[8]=matrixPC
        regs[1]=out
        return [w.run(1,1),w.count(),w.last(),cpu,mem.subarray(sp-128,sp+64),
            mem.subarray(base,base+80),mem.subarray(point,point+80),mem.subarray(0x5000,0x5050)]
    }
    function matrixBench(cw){
        matrix(0,cw,0,0x5000)
        const t=performance.now()
        for(let i=0;i<100000;i++){
            w.enter(matrixPC,sp)
            regs[1]=0x5000
            state.setUint16(212,cw,true)
            w.run(1,1)
        }
        const ms=performance.now()-t
        assert.equal(regs[8],0xfdfff00)
        return ms
    }
    return {test,bench,matrix,matrixBench}
}
const vms=process.argv.slice(2,4).map(runtime)
let cases=0
const special=['nan','inf','overflow','skip'].flatMap(kind=>[4,5,0,1,2].map(i=>kind+':'+i))
for(let top=0;top<8;top++)for(let bits=0;bits<16;bits++)
for(const mode of ['pass','equal','nan','threshold','infinity','overflow','tiny','object','point',0,1,2,4,5,...special]){
    for(const n of [1,2,3,4,5,6,7,8,9]){
        const s=sp-(top*3)
        const states=vms.map(vm=>vm.test(top,0x7f|(bits<<8),mode,n,s))
        assert.deepEqual(...states,JSON.stringify({mode,top,bits,n}))
        cases++
    }
}
for(const offset of [0,24,27,28,29,44]){
    assert.deepEqual(...vms.map(vm=>vm.test(0,0x37f,'pass',6,bottom+offset)))
    cases++
}
console.log(cases,'plane test snapshots matched')
if(process.argv.includes('--bench'))for(const [cw,mode] of [[0x37f,'pass'],[0x7f,'pass'],...[4,5,0,1,2].map(mode=>[0x37f,mode])]){
    const times=[[],[]]
    for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].bench(cw,mode)
        if(i>=8)times[j].push(ms)
    }
    console.log('100k plane tests',cw.toString(16),mode,times.map(row=>row.sort((a,b)=>a-b)[5]))
}

let matrices=0
for(let top=0;top<8;top++)for(let bits=0;bits<16;bits++)
for(let seed=0;seed<12;seed++)for(const out of [0x5000,base,point,base+1,point+8,sp-48]){
    const states=vms.map(vm=>vm.matrix(top,0x7f|(bits<<8),seed,out))
    assert.deepEqual(...states,JSON.stringify({top,bits,seed,out}))
    matrices++
}
console.log(matrices,'matrix snapshots matched')
if(process.argv.includes('--bench'))for(const cw of [0x37f,0x7f,0x47f]){
    const times=[[],[]]
    for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].matrixBench(cw)
        if(i>=8)times[j].push(ms)
    }
    console.log('100k matrices',cw.toString(16),times.map(row=>row.sort((a,b)=>a-b)[5]))
}
