import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

const sp=0xefffe00
async function runtime(path){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:unexpected,
        ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(path),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const view=new DataView(mem.buffer,mem.byteOffset)
    const put=(a,v)=>view.setUint32(a,v,true)
    const fp=(a,v)=>view.setFloat32(a,v,true)
    const data=mem.subarray(0x2000,0x8000),stack=mem.subarray(sp-64,sp+64)
    function setup(pc,init){
        w.enter(pc,sp)
        data.fill(0)
        stack.fill(0)
        put(sp,0xfdfff00)
        init(cpu,put,fp,w)
    }
    return {setup,run:n=>[w.run(n,1),w.last(),w.count(),cpu,data,stack]}
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let cases=0
function check(pc,limit,setup){
    for(let n=0;n<=limit;++n){
        for(const vm of [before,after])vm.setup(pc,setup)
        const reference=before.run(n)
        assert.deepEqual(after.run(n),reference)
        ++cases
    }
}
function records(count,key,alias=false){
    return (r,put)=>{
        r[0]=alias?0x2100:0x2000
        r[3]=key
        r[6]=0x2100
        put(0x2108,count)
        put(0x2114,0x2400)
        for(let i=0;i<count;i++){
            const p=0x3000+i*16
            put(0x2400+i*4,p)
            put(p+4,i%3)
            put(p+12,i%7?i^3:0xffffffff)
        }
    }
}
for(const n of [1,2,7,32,127]){
    for(const key of [0,1,2,3]){
        check(0x89393fc,1+2*n,records(n,key))
    }
    check(0x8939406,2*n,records(n,1,true))
}
for(const value of [-0,1.25,-2.125,Infinity,NaN]){
    check(0x84e97c5,13,(r,put,fp,w)=>{
        r[1]=0x3200
        r[5]=0x2300
        w.push_float(1.25)
        w.push_float(-2)
        for(const p of [0x31f8,0x3200,0x22c4,0x22c0,0x22c8,0x22f0,0x22f8])fp(p,value)
    })
}
for(const x of [0,1,2,0xffffffff]){
    check(0x882a0a3,14,(r,put)=>{
        put(sp+4,1)
        put(sp+8,2)
        put(sp+12,0x2100)
        put(0x21b8,0x2200)
        put(0x2204,x)
        put(0x2208,1)
    })
}
console.log(cases,'D3DX switch states matched')
if(process.argv.includes('--bench')){
    const series=[[],[]]
    for(let i=0;i<21;i++){
        for(const k of [i%2,1-i%2]){
            const vm=k?after:before
            vm.setup(0x8939406,records(1024,3))
            const start=performance.now()
            // Re-enter with the same register state and read-only inputs.
            for(let j=0;j<1500;++j){
                const result=vm.run(2048)
                const regs=result[3]
                regs[7]=0
                regs[8]=0x8939406
            }
            if(i>=6)series[k].push(performance.now()-start)
        }
    }
    console.log('1.536M records median ms',series.map(v=>v.sort((a,b)=>a-b)[7]))
}
