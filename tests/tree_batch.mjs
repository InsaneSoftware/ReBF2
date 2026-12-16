import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const sp=0xefffd00,low=0xe800000,shim=0xff00000
const key=0x2103,root=0x2300,leaf=0x2501,sentinel=0x2200
async function client(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,ldexp:assert.fail,
        nextafterf:assert.fail,crt_service:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const v=new DataView(mem.buffer,mem.byteOffset)
    const put=(p,n)=>v.setUint32(p,n,true)
    const hits=new Uint32Array(w.memory.buffer,w.bind_fast(0,8),1)
    function setup(upper,{s=sp,cap=15,room=15,first=65,next=97,query=98,prefix=0,kind=8,
        target=shim,levels=4,alias}){
        const bp=s+28
        mem.fill(0,s-96,s+128)
        mem.fill(0,0x2000,0x3000)
        put(0x87f5c0,target)
        w.bind_fast(0,kind)
        put(bp+8,key);put(s+16,0xfdfff00)
        put(key+24,cap);put(key+4,0x2700)
        const q=cap<16?key+4:0x2700
        mem[q]=query
        mem[sentinel+45]=1
        for(let i=0;i<levels;i++){
            const a=i===0?root:leaf+48*(i-1)
            const b=i+1===levels?sentinel:leaf+48*i
            put(a,b);put(a+8,b);put(a+36,room)
            put(a+16,0x2800+64*i)
            const p=room<16?a+16:0x2800+64*i
            mem.fill(97,p,p+prefix)
            mem.fill(65,q,q+prefix)
            mem[p+prefix]=i?next:first
            mem[q+prefix]=query
            mem[p+prefix+1]=mem[q+prefix+1]=0
        }
        if(alias!==undefined)put(leaf+16,s+alias)
        const reset=()=>{
            w.enter(upper?0x7fbc70:0x4ece10,s)
            const node=room<16?root+16:0x2800
            cpu.set([upper?q:node,upper?node:q,0x2000,sentinel,s,bp,root,key+4])
        }
        reset()
        return reset
    }
    return {w,check(upper,opts){
        setup(upper,opts)
        const s=opts.s??sp,before=hits[0]
        const status=w.run_quantum(opts.budget??10000,opts.thread??1,opts.stop??Infinity)
        return [status,w.last(),w.count(),hits[0]-before,cpu,mem.subarray(s-96,s+128),
            mem.subarray(0x2000,0x3000)]
    },time(upper){
        const reset=setup(upper,{levels:12})
        const t=performance.now()
        for(let i=0;i<10000;i++){
            reset()
            if(w.run_quantum(10000,1,Infinity)!==10)throw Error('tree exit')
        }
        return performance.now()-t
    }}
}
const [a,b]=await Promise.all(process.argv.slice(2,4).map(client))
let count=0
for(const upper of [false,true]){
    function check(opts,expected){
        const before=b.w.compared_nodes?.()
        assert.deepEqual(b.check(upper,opts),a.check(upper,opts),JSON.stringify({upper,opts}))
        if(expected!==undefined&&before!==undefined)
            assert.equal(b.w.compared_nodes()-before,expected,JSON.stringify(opts))
        count++
    }
    for(const cap of [15,16])for(const room of [15,16]){
        for(let i=0;i<256;i++)check({cap,room,first:i,next:255-i,query:i%3?65:i},3)
    }
    for(let prefix=0;prefix<=48;prefix++)check({cap:64,room:64,prefix},prefix>=32?0:3)
    for(const budget of [0,1,2,7,8,9,10,10000])
        for(const stop of [0,1,1.1,8,9,10,17,23,24,25,26,Infinity,NaN])check({budget,stop})
    for(const s of [low,low+8,low+11,low+12,sp+1])check({s})
    for(const opts of [{kind:7},{kind:0},{target:shim+1},{thread:0},{levels:1}])check(opts,0)
    for(let alias=-32;alias<=12;alias++)check({room:16,alias,stop:9})
}
console.log(count,'tree comparison states matched')
if(process.argv.includes('--bench'))for(const upper of [false,true]){
    const times=[[],[]]
    for(let i=0;i<17;i++)for(const j of [i%2,1-i%2]){
        const ms=[a,b][j].time(upper)
        if(i>=6)times[j].push(ms)
    }
    console.log(upper?'upper':'lower',times.map(t=>t.sort((a,b)=>a-b)[5]))
}
