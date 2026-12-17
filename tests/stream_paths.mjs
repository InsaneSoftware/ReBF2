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
    const run=(pc,budget,init)=>{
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
        init(put,cpu)
        return [w.run(budget,1),w.last(),w.count(),cpu,stack,data]
    }
    run.burst=()=>{
        run(0x4022d2,0,put=>{
            put(sp+64,0x2100)
            put(0x2110,0x2500)
            put(0x2314,3)
            put(0x2318,15)
            put(0x87f26c,0xc0550f)
            put(0xc30154,0xff00000)
        })
        const start=performance.now()
        let status
        for(let i=0;i<250000;i++){
            w.enter(0x4022d2,sp)
            cpu[0]=65
            cpu[3]=0x2300
            cpu[5]=sp+96
            status=w.run(30,1)
        }
        const elapsed=performance.now()-start
        assert.equal(status,1)
        assert.equal(cpu[8],0xff00000)
        return elapsed
    }
    run.advance=()=>{
        run(0x4022ec,0,(put,cpu)=>stream(put,cpu,32))
        const start=performance.now()
        let status
        for(let i=0;i<250000;i++){
            w.enter(0x4022ec,sp)
            cpu[5]=sp+96
            cpu[6]=0x2100
            cpu[7]=2
            put(0x2500,0x3000)
            put(0x2504,2)
            status=w.run(14,1)
        }
        const elapsed=performance.now()-start
        assert.equal(status,0)
        assert.equal(cpu[8],0x402333)
        assert.equal(cpu[0],32)
        return elapsed
    }
    run.resume=()=>{
        run(0xc03431,0,put=>{
            put(sp+12,0xc0555c)
            put(sp+28,0x400)
            put(sp+32,0x2100)
            put(sp+40,0x4022ec)
            put(0x2100,0x2200)
            put(0x2128,0x2400)
            put(0x2318,15)
            put(0x87f268,0xff00000)
        })
        const start=performance.now()
        let status
        for(let i=0;i<250000;i++){
            w.enter(0xc03431,sp)
            cpu[5]=sp+120
            cpu[6]=0x2300
            cpu[7]=7
            status=w.run(20,1)
        }
        const elapsed=performance.now()-start
        assert.equal(status,1)
        assert.equal(cpu[8],0xff00000)
        return elapsed
    }
    return run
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
// Resume after appending one character. Check the final locale test
// as well as every partial budget leading to it, including AF at 0x0f.
function stream(put,cpu,ch){
    cpu[5]=sp+96
    cpu[6]=0x2100
    cpu[7]=2
    put(0x87f268,0xc04fb8)
    put(0x2100,0x2200)
    put(0x2128,0x2400)
    put(0x2420,0x2500)
    put(0x2430,0x2504)
    put(0x2500,0x3000)
    put(0x2504,2)
    put(0x3000,(ch<<8)|65)
    put(cpu[5]-32,0x2600)
    put(0x2610,0x2800)
    put(0x2800+2*ch,ch===32?0x48:0)
}
for(let ch=0;ch<256;ch++)check(0x4022ec,14,(put,cpu)=>stream(put,cpu,ch))
for(const width of [0,1,2,0x80000000,0xffffffff]){
    for(const n of [0,1,2,3]){
        check(0x4022ec,n===0?3:n===1?9:14,(put,cpu)=>{
            stream(put,cpu,255)
            cpu[7]=width
            put(0x2504,n)
            // If width runs out, stop at the caller's exit.
            if(width===1)put(0x87f264,0xff00000)
        })
    }
}
for(const target of [0xff00000,0xfdfff00])
    check(0x4022ec,14,(put,cpu)=>{stream(put,cpu,15);put(0x87f268,target)})
for(const pos of [0x2500,0x2503,sp-10,sp+35,sp+59])
    check(0x4022ec,14,(put,cpu)=>{stream(put,cpu,31);put(0x2500,pos)})
for(const cursor of [0x2404,0x2424,0x2505,sp+8])
    check(0x4022ec,14,(put,cpu)=>{
        stream(put,cpu,127)
        put(0x2420,cursor)
        put(cursor,0x3000)
    })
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
// Both the dynamic string append and its final CRT thunk can target
// a different address from the one in the profile. The original PC must win.
for(const target of [0xc0550f,0xff00000,0xfdfff00]){
    for(const thunk of [0xff00000,0xff00010,0xfdfff00]){
        for(const cap of [15,16,64]){
            check(0x4022d2,22,(put,cpu)=>{
                cpu[0]=65
                cpu[3]=0x2300
                cpu[5]=sp+96
                put(cpu[5]-32,0x2100)
                put(0x2110,0x2500)
                put(0x2304,0x2700)
                put(0x2314,3)
                put(0x2318,cap)
                put(0x87f26c,target)
                put(0xc30154,thunk)
            })
        }
    }
}
// Check every low byte, including signed inputs and class-table rejections.
// Exercise both the public character test and its predecessor in the stream.
for(let ch=0;ch<256;ch++){
    const cap=ch&1?15:63
    for(const [pc,mask] of [[0x4022d2,0],[0x4022b9,0],[0x4022d2,0x48]]){
        check(pc,mask?1:20,(put,cpu)=>{
            cpu[0]=ch&128?ch-256:ch
            cpu[3]=0x2301
            cpu[5]=sp+96
            put(cpu[5]-32,0x2100)
            put(0x2110,0x2501)
            put(0x2501+ch*2,mask)
            put(0x2305,0x2801)
            put(0x2315,ch%cap)
            put(0x2319,cap)
            put(0x87f26c,0xc0550f)
            put(0xc30154,0xff00000)
        })
    }
}
// Full buffers and stack overlap must take the original path.
for(const str of [0x2300,sp-44,sp-70,sp,sp+4]){
    for(const old of [3,15,0xfffffffe]){
        check(0x4022d2,7,(put,cpu)=>{
            cpu[3]=str
            cpu[5]=sp+96
            put(cpu[5]-32,0x2100)
            put(0x2110,0x2500)
            put(str+20,old)
            put(str+24,old===0xfffffffe?0xffffffff:15)
            put(0x87f26c,0xc0550f)
        })
    }
}
// Post-fill returns must leave the saved stack, length, trailing byte
// and arithmetic flags intact, including a changed caller or aliased data.
for(const capacity of [15,16,256]){
    for(const size of [0,1,15,16,31]){
        for(const target of [0x4022ec,0xfdfff00,0xff00000]){
            for(const data of [0x2700,sp+28-size]){
                check(0xc03431,8,(put,cpu)=>{
                    cpu[5]=sp+120
                    cpu[6]=0x2300
                    cpu[7]=size
                    put(sp+12,0xc0555c)
                    put(sp+28,0x80000000)
                    put(sp+32,0x2100)
                    put(sp+36,0x12345678)
                    put(sp+40,target)
                    put(0x2100,0x2200)
                    put(0x2128,0x2400)
                    put(0x2304,data)
                    put(0x2318,capacity)
                    put(0x2700+size,0x12345678)
                    put(0x87f268,0xff00000)
                })
            }
        }
    }
}
console.log(cases,'stream and string prefix states matched')

if(process.argv.includes('--bench'))for(const phase of ['burst','resume','advance']){
    const samples=[[],[]]
    for(let i=0;i<21;i++){
        for(const k of [i%2,1-i%2]){
            const ms=(k?candidate:base)[phase]()
            if(i>=6)samples[k].push(ms)
        }
    }
    console.log('250k append calls',phase,'median ms',samples.map(a=>a.sort((x,y)=>x-y)[7]))
}
