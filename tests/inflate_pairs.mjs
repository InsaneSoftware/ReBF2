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
// Exact and offset matches straddling each fixed-width copy threshold.
for(let count=3;count<=17;count++){
    for(const distance of [count-1,count,count+1,63]){
        check(count,distance,14,5,0,5,0,0)
        check(count,distance,15,5,0,5,0,0,0x6001+count)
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
const primary=cases
// Derive the periodic result independently of either Wasm module.
// Stop after one complete match. A nonzero destination catches failures
// to mask stale suffix bytes when seeding a short period.
let overlaps=0
for(let count=3;count<=258;count++){
    for(let distance=1;distance<count;distance++){
        const output=0x6000+(count+distance)%8
        const expected=Uint8Array.from({length:count},(_,i)=>
            (i%distance)*53+count*7+distance)
        function setup(r,bytes,put){
            const bp=r[5]=0x4000
            r[2]=0x3000
            r[3]=0
            r[6]=output-1
            r[7]=31
            put(bp-8,r[2])
            put(bp-64,output-distance-1)
            put(bp-48,0x3100)
            put(bp-52,output+count)
            put(bp-32,0x2000)
            put(bp-36,0x2400)
            put(0x2000,(count<<16)|0x510)
            put(0x2400,(distance<<16)|0x510)
            bytes.set(expected.subarray(0,distance),output-distance)
            bytes.fill(0xff,output,output+count+8)
        }
        const budget=15+[0,1,3][count%3]
        before.prepare(0x747c71,setup)
        after.prepare(0x747c71,setup)
        const a=before.run(budget),b=after.run(budget)
        assert.deepEqual(b,a)
        const start=output-0x2000
        assert.deepEqual(b[4].subarray(start,start+count),expected)
        assert.ok(b[4].subarray(start+count,start+count+8).every(x=>x===255))
        overlaps++
    }
}
console.log(overlaps,'overlapping lengths and periods matched')
// A sub-table may alias scratch, point to another sub-table, or use a
// wider field than the buffered bits. These paths must still be resumable.
for(const kind of ['scratch','nested','wide','output','unaligned']){
    const setup=(r,bytes,put)=>{
        const bp=r[5]=0x4000,table=kind==='unaligned'?0x2001:0x2000
        r[2]=0x3000
        r[6]=kind==='output'?bp-29:0x6000
        r[3]=0
        r[7]=15
        put(bp-48,0x3100)
        put(bp-52,0x7000)
        put(bp-32,table)
        const leaf=kind==='scratch'?bp-4:table+4
        put(table,((leaf-table)<<14)|(kind==='wide'?0xe04:0x501))
        put(leaf,kind==='nested'?0x20101:0x410100)
        put(table+8,0x420100)
    }
    for(let n=1;n<=40;n++){
        before.prepare(0x747c71,setup)
        after.prepare(0x747c71,setup)
        assert.deepEqual(after.run(n),before.run(n),kind+' budget '+n)
        cases++
    }
}
// Indirect literals, lengths and distances. Root index zero leads to
// four distinct leaf symbols, including codes consuming just one bit.
for(const roots of [1,2,3]){
    for(const literal of roots===1?[true,false]:[false]){
        for(const bits of [0,1,8,14,15,16,23,31]){
            for(const seed of [0,0x1f,0x55,0x91,0xff]){
                for(const polls of [0,4095]){
                    function setup(r,bytes,put,cpu){
                        const bp=r[5]=0x4000
                        cpu.setUint32(cpu.byteLength-4,polls,true)
                        r[2]=0x3000
                        r[3]=(seed*0x1010101)&(2**bits-1)
                        r[6]=0x6000
                        r[7]=bits
                        put(bp-8,r[2])
                        put(bp-64,0x5000)
                        put(bp-48,0x3100)
                        put(bp-52,0x7100)
                        put(bp-32,0x2000)
                        put(bp-36,0x2400)
                        put(bp-28,0x12345678)
                        put(0x2000,roots&1?0x10902:0x60710)
                        put(0x2400,roots&2?0x10602:0x30510)
                        for(let j=0;j<4;j++){
                            const len=(1+(j&1))<<8
                            put(0x2004+4*j,((literal?65+j:6+j)<<16)|len|(literal?0:16+j))
                            put(0x2404+4*j,((j+1)<<16)|len|(16+j*3))
                        }
                        bytes.fill(seed,0x3001,0x3100)
                        for(let i=0x5000;i<=0x6000;i++)bytes[i]=i*29+7
                    }
                    for(let n=1;n<=64;n++){
                        before.prepare(0x747c71,setup)
                        after.prepare(0x747c71,setup)
                        const a=before.run(n),b=after.run(n)
                        try{assert.deepEqual(b,a)}catch(e){
                            console.error({roots,literal,bits,seed,polls,n})
                            throw e
                        }
                        cases++
                    }
                }
            }
        }
    }
}
console.log(cases-primary,'secondary table budgets matched')

// Exercise a long chain of overlapping runs across many scheduler polls.
// Time only execution, keeping setup and comparisons out of the sample.
function cycle(vm,count,distance,roots){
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
        if(roots&1)put(0x2000,0x10401)
        if(roots&2)put(0x2400,0x10401)
        put(roots&1?0x2004:0x2000,(count<<16)|(roots&1?0x110:0x510))
        put(roots&2?0x2404:0x2400,(distance<<16)|(roots&2?0x110:0x510))
        dst=bytes.subarray(0x300000,0x500000)
        dst.fill(0)
        for(let i=0;i<distance;i++)bytes[0x300000-i]=42+i
    })
    const start=performance.now()
    const result=vm.run(count===6?2000000:120000)
    const ms=performance.now()-start
    assert.equal(result[0],0)
    const sample=count===6?roots?450000:700000:count*5000
    assert.equal(dst[sample],42+(distance-sample%distance)%distance)
    return {result,ms,dst}
}
const runs=[
    [3,32],[4,32],[6,32],[8,32],[12,32],[16,32],[17,32],
    [6,1],[6,1,1],[6,1,2],[6,1,3],[31,7],[96,7],[96,36],
    [128,3],[128,13],[160,3],[160,13],[191,3],[191,13],
    [192,3],[192,13],[224,3],[224,13],[258,1],[258,3],[258,13]
]
for(const [count,distance,roots=0] of runs){
    const timings=[[],[]]
    const measure=process.argv.includes('--bench')
    for(let i=0;i<(measure?31:1);i++){
        const x=cycle(i%2?before:after,count,distance,roots),y=cycle(i%2?after:before,count,distance,roots)
        assert.deepEqual(x.result,y.result)
        assert.deepEqual(x.dst,y.dst)
        if(i>=10){
            timings[0].push(i%2?x.ms:y.ms)
            timings[1].push(i%2?y.ms:x.ms)
        }
    }
    if(measure)console.log({count,distance,roots},'median ms',...timings.map(values=>values.sort((a,b)=>a-b)[10]))
}

// Vary match lengths and distances within one run. A repeated symbol can
// hide the cost of branching between copy strategies and literal decoding.
function mixed(vm,seed){
    let dst
    vm.prepare(0x747c71,(r,bytes,put)=>{
        const bp=r[5]=0x4000
        r[2]=0x10000
        r[3]=r[7]=0
        r[6]=0x300000
        put(bp-8,r[2])
        put(bp-64,0x2ff000)
        put(bp-48,0x200000)
        put(bp-52,0x800000)
        put(bp-32,0x2000)
        put(bp-36,0x2400)
        put(bp-56,15)
        put(bp-60,7)
        const lengths=[3,3,4,5,6,7,8,12,16,17,31,96]
        const distances=[1,3,7,16,33,91,256,2048]
        lengths.forEach((n,i)=>put(0x2000+i*4,(n<<16)|0x410))
        for(let i=12;i<16;i++)put(0x2000+i*4,(i<<16)|0x400)
        distances.forEach((n,i)=>put(0x2400+i*4,(n<<16)|0x310))
        for(let i=0x10001;i<0x30000;i++){
            seed=(Math.imul(seed,1664525)+1013904223)>>>0
            bytes[i]=seed>>>24
        }
        for(let i=0x2ff000;i<=0x300000;i++)bytes[i]=i*53
        dst=bytes.subarray(0x300001,0x500001)
        dst.fill(0)
    })
    const start=performance.now()
    const result=vm.run(1000000)
    const ms=performance.now()-start
    assert.equal(result[0],0)
    assert.ok(dst.subarray(500000,510000).some(x=>x))
    assert.ok(!dst.subarray(-1024).some(x=>x))
    return {result,ms,dst}
}
const times=[[],[]]
for(let i=0;i<(process.argv.includes('--bench')?31:3);i++){
    const x=mixed(i%2?before:after,i+1),y=mixed(i%2?after:before,i+1)
    assert.deepEqual(x.result,y.result)
    assert.deepEqual(x.dst,y.dst)
    if(i>=10){
        times[0].push(i%2?x.ms:y.ms)
        times[1].push(i%2?y.ms:x.ms)
    }
}
if(times[0].length)console.log('mixed median ms',...times.map(t=>t.sort((a,b)=>a-b)[10]))
