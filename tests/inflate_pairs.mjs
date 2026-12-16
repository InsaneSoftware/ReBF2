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
    const area=bytes.subarray(0x2000,0x8000)
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
    const put=(p,x)=>view.setUint32(p,x,true)
    function prepare(pc,setup){
        area.fill(0)
        w.enter(pc,0xeffff00)
        setup(regs,bytes,put,new DataView(state.buffer,state.byteOffset,state.length))
    }
    return {prepare,run:n=>[w.run(n,1),w.last(),w.count(),state,area]}
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let cases=0
function check(count,distance,bits,lenBits,lenExtra,distBits,distExtra,seed,limit=0x7100,polls=0){
    function setup(r,bytes,put,cpu){
        // backedge_count is the final uint32_t field of X86.
        cpu.setUint32(cpu.byteLength-4,polls,true)
        const bp=r[5]=0x4000
        r[2]=0x3000
        r[3]=seed & (2**bits-1)
        r[6]=0x6000
        r[7]=bits
        put(bp-8,r[2])
        put(bp-64,0x5000)
        put(bp-48,0x3100)
        put(bp-52,limit)
        put(bp-32,0x2000)
        put(bp-36,0x2400)
        put(0x2000,(count<<16)|(lenBits<<8)|16|lenExtra)
        put(0x2400,(distance<<16)|(distBits<<8)|16|distExtra)
        for(let i=0x3001;i<0x3100;++i)bytes[i]=seed*(i+1)
        for(let i=0x5000;i<=0x6000;++i)bytes[i]=i*17+23
    }
    for(let n=1;n<=(limit===0x7100?56:16);++n){
        before.prepare(0x747c71,setup)
        after.prepare(0x747c71,setup)
        const a=before.run(n),b=after.run(n)
        try{assert.deepEqual(b,a)}catch(e){
            console.error({count,distance,bits,lenBits,lenExtra,distBits,distExtra,seed,n,limit})
            for(const v of [a,b])console.error(v.slice(0,3),Array.from(new Uint32Array(v[3].buffer,v[3].byteOffset,10)).map(x=>x.toString(16)))
            throw e
        }
        ++cases
    }
}
for(const count of [3,4,5,6,7,8,9,31,256,257,258]){
    for(const distance of [1,2,4,8,100,300,512]){
        for(const bits of [0,1,14,15,16,23,31])check(count,distance,bits,5,0,5,0,0)
    }
}
for(const bits of [0,1,14,15,16,23,31]){
    for(const extra of [1,5,8,13]){
        check(8,1,bits,15,5,15,extra,0)
        check(8,1,bits,11,3,10,Math.min(extra,10),141)
    }
    check(18,4,bits,8,0,5,0,0,0x6012)
}
for(const count of [11,12,13,23,24,25,32,95,96,97,127,258]){
    for(const distance of [1,3,5,7,11,17,count-1,count,count+1]){
        check(count,distance,15,5,0,5,0,0)
    }
}
for(const polls of [4010,4011,4094,4095])check(258,2,0,5,0,5,0,0,0x7100,polls)
// Alternate literals and overlapping matches. Stop on every budget through
// multiple symbol transitions, including refills and backedge polls.
for(const polls of [0,4094]){
    for(const count of [3,5,11,96,258]){
        function setup(r,bytes,put,cpu){
            const bp=r[5]=0x4000
            cpu.setUint32(cpu.byteLength-4,polls,true)
            r[2]=0x3000
            r[3]=r[7]=0
            r[6]=0x6000
            put(bp-8,r[2])
            put(bp-64,0x5000)
            put(bp-48,0x3100)
            put(bp-52,0x7f00)
            put(bp-32,0x2000)
            put(bp-36,0x2400)
            put(bp-56,1)
            put(0x2000,0x410800)
            put(0x2004,(count<<16)|0x810)
            put(0x2400,(3<<16)|0x810)
            for(let i=0;i<48;i++)bytes.set([0,0,0,1,0],0x3001+i*5)
        }
        for(let n=1;n<=192;n++){
            before.prepare(0x747c71,setup)
            after.prepare(0x747c71,setup)
            assert.deepEqual(after.run(n),before.run(n))
            cases++
        }
    }
}
// A scratch write may supply the very next input byte or clobber
// the decoded literal. Compare every budget before leaving this loop.
for(const overlap of ['input','output','table','none']){
    function setup(r,bytes,put){
        const bp=r[5]=0x4000
        r[2]=overlap==='input'?bp-16:0x3000
        r[3]=r[7]=0
        r[6]=overlap==='output'?bp-14:0x6000
        put(bp-48,0x5000)
        put(bp-52,0x7000)
        const table=overlap==='table'?bp-12:0x2000
        put(bp-32,table)
        put(table,0x410800)
        if(overlap!=='table'){
            put(bp-56,1)
            put(table+4,0x420800)
        }
    }
    for(let n=1;n<=96;n++){
        before.prepare(0x747c71,setup)
        after.prepare(0x747c71,setup)
        assert.deepEqual(after.run(n),before.run(n))
        cases++
    }
}
console.log(cases,'inflate pair budgets matched')

// Exercise a long chain of overlapping runs across many scheduler polls.
// Time only execution, keeping setup and comparisons out of the sample.
function cycle(vm,count,distance){
    let dst
    vm.prepare(0x747c71,(r,bytes,put)=>{
        const bp=r[5]=0x4000
        r[2]=0x10000
        r[6]=0x300000
        put(bp-8,r[2])
        put(bp-64,0x2fff00)
        put(bp-48,0x200000)
        put(bp-52,0x800000)
        put(bp-32,0x2000)
        put(bp-36,0x2400)
        put(0x2000,(count<<16)|0x510)
        put(0x2400,(distance<<16)|0x510)
        dst=bytes.subarray(0x300000,0x500000)
        dst.fill(0)
        for(let i=0;i<distance;i++)bytes[0x300000-i]=42+i
    })
    const start=performance.now()
    const result=vm.run(count===6?2000000:120000)
    const ms=performance.now()-start
    assert.equal(result[0],0)
    const sample=count===6?700000:count*5000
    assert.equal(dst[sample],42+(distance-sample%distance)%distance)
    return {result,ms,dst}
}
for(const [count,distance] of [[6,1],[258,1],[258,3],[258,13],[31,7],[96,7],[96,36]]){
    const timings=[[],[]]
    const measure=process.argv.includes('--bench')
    for(let i=0;i<(measure?31:1);i++){
        const x=cycle(i%2?before:after,count,distance),y=cycle(i%2?after:before,count,distance)
        assert.deepEqual(x.result,y.result)
        assert.deepEqual(x.dst,y.dst)
        if(i>=10){
            timings[0].push(i%2?x.ms:y.ms)
            timings[1].push(i%2?y.ms:x.ms)
        }
    }
    if(measure)console.log({count,distance},'median ms',...timings.map(values=>values.sort((a,b)=>a-b)[10]))
}
