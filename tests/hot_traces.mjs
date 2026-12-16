// Differential checks for real hot paths, using only synthetic inputs.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xe810000,low=0xe800000,top=0xf000000,end=0xfdfff00
async function create(path){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:unexpected,crt_service:unexpected,
        nextafterf:unexpected,ldexp:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(path),{env})
    const guest=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const mem=new DataView(guest.buffer,guest.byteOffset,guest.length)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const r=new Uint32Array(w.memory.buffer,w.regs(),9)
    const put=(p,v)=>mem.setUint32(p,v,true)
    function run(pc,s,budget,setup){
        guest.fill(0,0x2000,0x5000)
        guest.fill(0,s-128,s+128)
        w.enter(pc,s)
        r[6]=0x22334455
        put(s,end)
        setup(r,guest,put)
        return [w.run(budget,1),w.count(),w.last(),cpu,guest.subarray(0x2000,0x5000),guest.subarray(s-128,s+128)]
    }
    function bench(entry){
        const steps=1000000*(entry===0x71ae20?4:entry===0x71db10?2:6)
        w.enter(entry,sp)
        r[1]=0x2000
        put(0x2004,0)
        put(0x200c,0x3000)
        put(0x2010,0x2000)
        put(0x2018,0x2000)
        put(0x3044,1);put(0x3048,1)
        new Uint32Array(guest.buffer,guest.byteOffset+sp,1000000).fill(entry)
        const start=performance.now()
        const status=w.run(steps,1)
        const ms=performance.now()-start
        assert.equal(status,0)
        assert.equal(w.count(),steps)
        assert.equal(r[4],sp+4000000)
        assert.equal(r[8],entry)
        return ms
    }
    return {run,bench}
}
const vms=[await create(process.argv[2]),await create(process.argv[3])]
let count=0
function compare(pc,s,max,setup){
    for(let n=0;n<=max;n++){
        const results=vms.map(vm=>vm.run(pc,s,n,setup))
        assert.deepEqual(...results,JSON.stringify({pc,s,n,count}))
        count++
    }
}
// Includes the null and tagged branches, a cached return and a recursive
// miss, plus the case where the cached field aliases the saved register.
for(const s of [sp,low,low+4,top-4,top]){
    for(const ptr of [0,0x2000,s-16])for(const tagged of [0,1,2])for(const value of [0,1,0x80000000,0xffffffff]){
        compare(0x71ae20,s,12,(r,guest,put)=>{
            r[1]=ptr
            if(ptr){
                guest[ptr+7]=tagged
                put(ptr+12,value)
                put(ptr+40,0)
            }
        })
    }
}
// The predicted second branch jumps to the arithmetic block. An
// unpredicted exit to the variable-length loop must retain comparison flags.
for(const length of [0,1,2,127,128,255])for(const offset of [0,1,5,0xffffffff,0x7fffffff,0x80000000]){
    compare(0x7ffdaa,sp,2,(r,guest,put)=>{
        r[0]=0x2000
        r[1]=2
        r[5]=sp+32
        put(0x200c,0x3000)
        put(0x2002,16)
        put(r[5]+12,offset)
        guest[0x3020]=length
    })
}
// Bounded index table and valid nested pointers, including loop exit.
for(const count of [0,1,2,9])for(const v of [0,1,0x1234]){
    compare(0x8519593,sp,2+3*count,(r,guest,put)=>{
        r[6]=0x2000
        r[7]=0
        put(0x212c,count)
        put(0x2128,0x3000)
        put(0x20d8,0x4000)
        for(let i=0;i<count;i++)put(0x3000+4*i,v&31)
    })
}
// Direct call into a cached or recursive lookup, with the saved return
// aliasing a field of the callee's object on some paths.
for(const s of [sp,low,low+4,low+8,top-4,top]){
    for(const entry of [0x682c90,0x6e38a0])for(const ptr of [0,0x2000,s-16]){
        for(const value of [0,0x3000]){
            compare(entry,s,8,(r,guest,put)=>{
                r[1]=0x2100
                put(0x2110,ptr);put(0x2118,ptr)
                if(ptr)put(ptr+12,value)
            })
        }
    }
    // A fallthrough, a predicted RET and several alternate destinations.
    for(const next of [end,0,0xff00000,0x721d57,0x71db10]){
        compare(0x71db10,s,3,(r,guest,put)=>{
            r[1]=0x2000
            r[5]=s+16
            r[6]=0x3000
            put(s,next)
        })
    }
    for(const target of [end,0,0xff00000,0x682c90,0x6e38a0]){
        compare(0x6f2393,s,6,(r,guest,put)=>{
            r[6]=0x2000
            r[1]=0x2100
            put(0x2000,0x3000)
            put(0x314c,target)
            put(0x2110,0x2100);put(0x2118,0x2100);put(0x210c,0x2200)
        })
    }
}
console.log(count,'trace states matched')
if(process.argv.includes('--paths')){
    const [plans,readOnly]=JSON.parse(readFileSync(0,'utf8'))
    const allowed=new Set(readOnly)
    let tested=0,fast=0,traps=0
    for(const [head,labels] of Object.entries(plans)){
        const pc=Number(head),depth=labels.length+2
        for(const v of [0,0x2000,0x4000,1,0x40]){
            const setup=(r,guest,put)=>{
                for(let k=0;k<8;k++)if(k!==4)r[k]=v
                for(let p=0x2000;p<0x2100;p+=4)put(p,v)
            }
            for(let n=1;n<=depth+1;n++){
                const execute=vm=>{
                    try{return vm.run(pc,sp,n,setup)}
                    catch(error){
                        if(!(error instanceof WebAssembly.RuntimeError))throw error
                        return error.message
                    }
                }
                const old=execute(vms[0]),current=execute(vms[1])
                assert.deepEqual(current,old,JSON.stringify({head,v,n}))
                if(typeof old==='string'){traps++;break}
                tested++
                if(n===depth+1)fast++
                const next=new DataView(old[3].buffer,old[3].byteOffset).getUint32(32,true)
                if(old[0]!==0||!allowed.has(next))break
            }
        }
    }
    assert.ok(fast>100)
    console.log(tested,'read-only prefix states,',fast,'full budgets,',traps,'matching traps')
}
if(process.argv.includes('--bench'))for(const entry of [0x71ae20,0x71db10,0x682c90,0x6e38a0]){
    const samples=[[],[]]
    for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].bench(entry)
        if(i>=8)samples[j].push(ms)
    }
    console.log('1M traversals, median ms',entry.toString(16),samples.map(xs=>xs.sort((a,b)=>a-b)[5]))
}

// Isolate an invalid sentinel chain observed during stress testing. Do
// this last so no other test inherits these bytes.
for(const fill of [0xffffffff,0x2000,0]){
    const results=vms.map(vm=>vm.run(0x8519593,sp,6,(r,guest,put)=>{
        r[6]=r[7]=0
        for(let p=0;p<=0x140;p+=4)put(p,fill)
    }))
    assert.deepEqual(...results)
}
console.log('indexed sentinel regression matched')
