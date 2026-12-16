// Run actual translated instructions in two linked clients, with identical
// synthetic guest memory. X86.eflags_df follows EIP and six other flags.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

async function client(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:unexpected,
        ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const view=new DataView(mem.buffer,mem.byteOffset)
    const put=(p,v)=>view.setUint32(p,v,true)
    function run(pc,n,src,dst,reverse,pattern){
        w.enter(pc,0xeffff00)
        cpu[15]=Number(reverse)
        cpu[0]=pc===0x737e60?n:pattern
        cpu[1]=n>>>2
        cpu[5]=0x2000
        cpu[6]=src
        cpu[7]=dst
        put(0x2000-20,n)
        put(0x2000-12,dst)
        return w.run(1,1)
    }
    function check(...args){
        const sample=mem.subarray(0x1000,0x9000)
        for(let i=0;i<sample.length;i++)sample[i]=(i*173+(i>>>8))&255
        return [run(...args),w.last(),w.count(),cpu,sample]
    }
    return {check,run,mem,cpu}
}
const a=await client(process.argv[2]),b=await client(process.argv[3])
let cases=0
function compare(...args){
    assert.deepEqual(b.check(...args),a.check(...args))
    ++cases
}
for(const reverse of [false,true]){
    for(const n of [0,1,3,4,28,31,32,33,35,36,63,64,65,511,1024,4097]){
        const dst=0x5003
        for(const shift of [-8192,-32,-9,-4,-3,-1,0,1,3,4,9,32,8192]){
            compare(0x737e60,n,dst+shift,dst,reverse,0)
        }
        compare(0x5b9047,n,0,dst,reverse,0)
        for(const pattern of [0,0xffffffff,0xabababab,0x12345678,0x01010100]){
            compare(0x65e3f2,n,0,dst,reverse,pattern)
        }
    }
}
console.log(cases,'REP states matched')

if(process.argv.includes('--bench')){
    const size=1024*1024,src=0x1000000,dst=0x1200000
    for(const pc of [0x737e60,0x5b9047]){
        function sample(vm){
            vm.mem.fill(71,src,src+size)
            vm.mem.fill(1,dst,dst+size)
            const start=performance.now()
            for(let i=0;i<64;++i)vm.run(pc,size,src,dst,false,0)
            const elapsed=performance.now()-start
            assert.equal(vm.mem[dst+size-1],pc===0x737e60?71:0)
            return elapsed
        }
        const times=[[],[]]
        for(let i=0;i<17;++i){
            const x=sample(i%2?a:b),y=sample(i%2?b:a)
            assert.deepEqual(a.cpu,b.cpu)
            assert.deepEqual(a.mem.subarray(dst,dst+size),b.mem.subarray(dst,dst+size))
            if(i>=6){
                times[0].push(i%2?x:y)
                times[1].push(i%2?y:x)
            }
        }
        console.log(pc.toString(16),'64 MiB median ms',times.map(v=>v.sort((x,y)=>x-y)[5]))
    }
}
