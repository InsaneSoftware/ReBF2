// Differential tests on real linked modules using only synthetic input.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

async function runtime(file){
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:()=>{throw Error("unexpected CRT call")},ldexp:(x,n)=>x*2**n,
        nextafterf:()=>{throw Error('unexpected import')}})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    const area=bytes.subarray(0x2000,0x6000)
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
    const put=(p,x)=>view.setUint32(p,x,true)
    function prepare(pc,setup){
        area.fill(0)
        w.enter(pc,0xeffff00)
        setup(regs,bytes,put)
    }
    return {prepare,run:n=>[w.run(n,1),w.last(),w.count(),state,area]}
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let cases=0
function check(pc,limit,setup){
    for(let n=0;n<=limit;++n){
        before.prepare(pc,setup)
        after.prepare(pc,setup)
        assert.deepEqual(after.run(n),before.run(n))
        ++cases
    }
}
for(const count of [1,2,7,63]){
    for(const found of [false,true]){
        check(0x63a080,2*count-Number(found),(r,bytes,put)=>{
            r[2]=0x2000
            r[6]=found?count:count+1
            for(let i=1;i<=count;i++){
                const node=0x2000+(i-1)*8
                put(node,i===count?0:node+8)
                put(node+4,i)
            }
        })
    }
    for(const pc of [0x6a6d87,0x6a6ca8]){
        const mask=pc===0x6a6ca8?0xffff:0xffffffff
        for(const key of [0,0x80000001,0x7fff8001,0xffffffff]){
            check(pc,3*count,(r,bytes,put)=>{
                r[0]=0x2000
                r[2]=0x2468
                r[6]=key
                for(let i=0;i<count;i++){
                    const node=0x2000+i*32,value=(0x80008000+(i%3))>>>0
                    put(node+12,value)
                    const left=((value&mask)>>>0)>=((key&mask)>>>0)
                    put(node+(left?0:8),node+32)
                }
                bytes[0x2000+count*32+21]=1
            })
        }
    }
}
for(const n of [1,2,8,63]){
    for(const start of [0,0x102]){
        check(0x3027440,2*n,(r,bytes,put)=>{
            r[7]=0x2000
            r[6]=start
            bytes.fill(1,0x3000+start,0x3000+start+n)
            put(0x3104,start+n)
        })
    }
    for(const stop of [0,n-1,n]){
        check(0x3027440,Math.min(2*n,2*stop+1),(r,bytes,put)=>{
            r[7]=0x2000
            r[6]=0
            bytes.fill(1,0x3000,0x3000+stop)
            put(0x3104,n)
        })
        check(0x853aa66,2*n,(r,bytes,put)=>{
            r[0]=0x4000
            r[3]=0xabcdef01
            r[6]=0x2000
            r[7]=0
            put(0x2008,n)
            put(0x2014,0x2400)
            for(let i=0;i<n;i++){
                put(0x2400+i*4,0x3000+16*i)
                put(0x3004+16*i,i===stop?r[3]:i)
                put(0x300c+16*i,i)
            }
        })
    }
}
for(const bits of [0,1,14,15,16,30,31]){
    for(const length of [1,8,15]){
        for(const stop of ['output','input','code']){
            let budget=0,available=bits
            for(let i=0;i<32;++i){
                const refill=available<15
                if(refill)available+=16
                if(stop==='code'&&i===0){budget+=2+Number(refill);break}
                if(stop==='input'&&refill){budget+=5;break}
                budget+=5+Number(refill)
                available-=length
            }
            check(0x747c71,budget,(r,bytes,put)=>{
                r[2]=0x3000
                r[3]=0xa583
                r[5]=0x4000
                r[6]=0x5000
                r[7]=bits
                put(0x4000-48,stop==='input'?0x3002:0x3100)
                put(0x4000-52,0x5020)
                put(0x4000-56,255)
                put(0x4000-32,0x2000)
                for(let i=0;i<256;i++){
                    bytes[0x3001+i]=(i*31+71)&255
                    put(0x2000+i*4,((i+37)<<16)|(length<<8)|(stop==='code'?16:0))
                }
            })
        }
    }
}
console.log(cases,'matched CPU and memory states')

// Use identical long-running fixtures to isolate codegen cost from spawn
// position, AI and drawing load. These timings are not game FPS.
if(process.argv.includes('--bench')){
    function measure(pc,budget,setup){
        const samples=[[],[]]
        for(let round=0;round<11;round++){
            for(const i of [round%2,1-round%2]){
                const vm=[before,after][i]
                vm.prepare(pc,setup)
                const start=performance.now()
                const [status,,steps]=vm.run(budget)
                const elapsed=performance.now()-start
                assert.equal(status,0)
                assert.equal(steps,budget)
                if(round>=4)samples[i].push(elapsed)
            }
        }
        const [oldMs,newMs]=samples.map(times=>times.sort((a,b)=>a-b)[3])
        console.log({pc:pc.toString(16),budget,oldMs,newMs,speedup:oldMs/newMs})
    }
    measure(0x63a080,20000000,(r,bytes,put)=>{
        r[2]=0x2000
        r[6]=1
        put(0x2000,0x2000)
    })
    for(const pc of [0x6a6d87,0x6a6ca8])measure(pc,20000000,(r,bytes,put)=>{
        r[0]=0x2000
        r[6]=1
        put(0x2008,0x2020)
        put(0x2020,0x2000)
        put(0x202c,1)
    })
    measure(0x747c71,20000000,(r,bytes,put)=>{
        r[2]=0x100000
        r[5]=0x4000
        r[6]=0x800000
        put(0x4000-48,0x700000)
        put(0x4000-52,0xe00000)
        put(0x4000-32,0x2000)
        put(0x2000,0x410800)
    })
}

// Direct, register-indirect and import targets at a one-block boundary.
// Check the guest stack as well as CPU data and the dispatcher's last PC.
for(const [pc,target,ret] of [[0x5b9db4,0x4c4420,0x5b9db9],[0x7d7294,0x4c4420,0x7d7296],
                             [0x7d7294,0xff00000,0x7d7296]]){
    for(const vm of [before,after]){
        let stack
        vm.prepare(pc,(r,bytes)=>{
            r[0]=target
            stack=new DataView(bytes.buffer,bytes.byteOffset+r[4]-4,4)
            stack.setUint32(0,0,true)
        })
        const [status,last,count,state]=vm.run(1)
        const regs=new Uint32Array(state.buffer,state.byteOffset,9)
        assert.deepEqual([status,last,count,regs[4],regs[8],stack.getUint32(0,true)],
            [0,pc,1,0xefffefc,target,ret])
    }
}
