// Compare real compiled stream and string paths at every block boundary.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xefffe00
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:unexpected,
        ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const stack=bytes.subarray(sp-128,sp+128),data=bytes.subarray(0x2000,0x4000)
    const view=new DataView(bytes.buffer,bytes.byteOffset)
    const put=(a,v)=>view.setUint32(a,v,true)
    return (pc,budget,init)=>{
        w.enter(pc,sp)
        data.fill(0)
        stack.fill(0xab)
        put(sp,0xfdfff00)
        cpu[0]=0x12345678
        cpu[1]=0x2000
        cpu[2]=0x1234
        cpu[3]=0x4321
        cpu[6]=0x2468
        cpu[7]=0x1357
        init(put)
        return [w.run(budget,1),w.last(),w.count(),cpu,stack,data]
    }
}
const base=await runtime(process.argv[2]),candidate=await runtime(process.argv[3])
let cases=0
function check(pc,limit,setup){
    for(let i=0;i<=limit;i++){
        const a=base(pc,i,setup),b=candidate(pc,i,setup)
        try{assert.deepEqual(b,a)}catch(e){
            console.error({pc:pc.toString(16),i},a.slice(0,3),b.slice(0,3))
            throw e
        }
        ++cases
    }
}
for(const n of [0,1,2,8,1024]){
    for(const cursor of [0x2028,0x2100,sp+12]){
        check(0xc04fb8,n===0?2:n===1?8:9,put=>{
            put(0x2020,cursor)
            put(0x2030,0x2110)
            put(cursor,0x3000)
            put(0x2110,n)
            put(0x3000,0xff80)
        })
    }
}
for(const capacity of [1,15,16,32,512]){
    for(const count of [0,1,2,15,16,31,32,0xffffffff]){
        for(const flag of [0,1,256]){
            check(0xc04f5a,flag%256||!count||count>capacity?3:5,put=>{
                put(sp+4,count);put(sp+8,flag);put(0x2018,capacity)
            })
        }
        for(const old of [0,1,5,14,16,31]){
            check(0xc0550f,count===0||old+count>capacity?4:12,put=>{
                put(sp+4,count);put(sp+8,65)
                put(0x2004,0x2600);put(0x2014,old);put(0x2018,capacity)
            })
        }
    }
}
console.log(cases,'stream and string prefix states matched')
