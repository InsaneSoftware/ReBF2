// Compare real formatted stream extraction with the original slice loop.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xefffe00,bp=sp+84
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:unexpected,
        ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const view=new DataView(bytes.buffer,bytes.byteOffset)
    const put=(a,v)=>view.setUint32(a,v,true)
    const hits=new Uint32Array(w.memory.buffer,w.bind_fast(0,4),1)
    const stack=bytes.subarray(sp-128,bp+32),data=bytes.subarray(0x2000,0x3800)
    function setup({cap=512,old=3,width=512,n=400,ch=66,change}){
        stack.fill(0xab);data.fill(0)
        put(bp-32,0x2100);put(0x2110,0x2800)
        put(0x2318,cap);put(0x2304,0x240b)
        put(0x87f26c,0xc0550f);put(0xc30154,0xff00000);put(0x87f268,0xc04fb8)
        put(0x3000,0x3100);put(0x3028,0x3200)
        put(0x3220,0x3300);put(0x3230,0x3304)
        bytes.fill(ch,0x3400,0x3600)
        const reset=()=>{
            w.enter(0x4022d2,sp)
            cpu.set([65,0,0,0x2300,sp,bp,0x3000,width])
            put(0x2314,old);put(0x3300,0x3400);put(0x3304,n)
        }
        reset()
        change?.(put,bytes,cpu)
        return reset
    }
    return {w,check(opts){
        setup(opts)
        const before=hits[0]
        const status=w.run_quantum(opts.budget??10000,opts.thread??1,opts.stop??52)
        return [status,w.count(),w.last(),hits[0]-before,cpu,stack,data]
    },finish(len,budget){
        setup({change(put,bytes){
            bytes[0x3400+len]=32
            put(0x2840,0x48)
        }})
        const before=hits[0]
        assert.equal(w.run_quantum(10000,1,16+36*(len-1)),0)
        assert.equal(cpu[8],0xc03431)
        const status=w.run(budget,1)
        if(budget===21){
            assert.equal(cpu[8],0x402333)
            assert.equal(cpu[0],32)
            assert.equal(view.getUint32(0x3300,true),0x3400+len)
            assert.equal(view.getUint32(0x2314,true),3+len)
            assert.equal(bytes[0x240b+3+len],0)
        }
        return [status,w.count(),w.last(),hits[0]-before,cpu,stack,data]
    },time(len){
        const reset=setup({})
        const start=performance.now()
        for(let j=0;j<5000;++j){
            reset()
            w.run_quantum(10000,1,16+36*(len-1))
        }
        return performance.now()-start
    }}
}
const [ref,test]=await Promise.all(process.argv.slice(2,4).map(runtime))
let cases=0
function check(opts,expected){
    const before=test.w.batched_characters()
    assert.deepEqual(test.check(opts),ref.check(opts),JSON.stringify(opts))
    if(expected!=null)assert.equal(test.w.batched_characters()-before,expected,JSON.stringify(opts))
    cases++
}
for(let ch=0;ch<256;ch++){
    for(const cap of [15,16,512])check({ch,cap,old:ch%5,stop:16+36*10},10)
}
for(const budget of [1,15,16,17,35,36,37,10000]){
    for(const stop of [0,1,15,16,16.1,51,52,53,87,88,89,179,351,450,9196,9197,10000,Infinity,NaN])
        check({budget,stop})
}
for(let len=1;len<128;len++){
    const stop=16+36*(len-1)
    for(const opts of [{cap:len+3},{n:len},{width:len}])
        check({...opts,stop},len-1)
}
// The first rejected character must remain for the ordinary branch.
// Distinct adjacent bytes also check signed extension of the final push.
for(let i=1;i<=128;i++){
    check({stop:16+36*(i+1),change(put,bytes){
        for(let j=1;j<=i;j++)bytes[0x3400+j]=127+j
        bytes[0x3400+i+1]=32
        put(0x2800+64,0x48)
    }},i)
}
check({thread:0},0)
for(const change of [
    put=>put(0x3300,0x240e),
    put=>put(0x2304,0x33fd),
    put=>put(0x2304,bp-64-4),
    put=>put(0x2110,sp-144),
    put=>put(0x3220,0x3230),
    put=>put(0x87f268,0xfdfff00),
    put=>put(0xc30154,0xff00010),
    put=>put(0x2800+2*66,0x48),
    (put,bytes,cpu)=>{cpu[5]=sp+60;put(sp+28,0x2100)},
])check({change},0)
// Finish a real batched extraction at every block before the delimiter.
for(const len of [1,2,8,32,128,255,256]){
    for(let budget=0;budget<=21;budget++){
        assert.deepEqual(test.finish(len,budget),ref.finish(len,budget))
        cases++
    }
}
console.log(cases,'token states matched')
if(process.argv.includes('--bench')){
    for(const len of [2,8,32,128]){
        const times=[[],[]]
        for(let i=0;i<17;i++)for(const j of [i%2,1-i%2]){
            const ms=[ref,test][j].time(len)
            if(i>=6)times[j].push(ms)
        }
        console.log(len,times.map(row=>row.sort((a,b)=>a-b)[5]))
    }
}
