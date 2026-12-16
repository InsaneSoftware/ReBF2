import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xefffd00,low=0xe800000
const getters=[[0x659ed0,24],[0x433140,36],[0x68ad50,12],[0x68e7b0,8]]
async function runtime(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const view=new DataView(mem.buffer,mem.byteOffset)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),16)
    const put=(p,v)=>view.setUint32(p,v,true)
    function setup({s=sp,node=0x2100,obj=0x2200,table=0x2300,vt=0x2400,
        getter=0,adapter=0x83a210,value=0x2500},pc=0x83a62b){
        w.enter(pc,s)
        mem.fill(0,0x2000,0x3000)
        mem.fill(0,s-64,s+128)
        regs[5]=s+64;regs[6]=node
        for(let i=9;i<15;i++)regs[i]=i%2
        put(node,table);put(node+4,0);put(node+8,obj)
        put(table+4,adapter);put(table+12,0x68e7b0)
        put(obj,vt)
        const [entry,offset]=getters[getter]
        put(vt+24,entry);put(obj+offset,value)
        put(s+60,0x2600)
        mem[0x2500]=65;mem[0x2600]=66
    }
    function run(opts,n){
        const s=opts.s??sp
        setup(opts)
        return [w.run(n,1),w.last(),w.count(),cpu,mem.subarray(0x2000,0x3000),mem.subarray(s-64,s+128)]
    }
    const base=0x10000
    function bench(count){
        setup({node:base},0x83a620)
        for(let i=0;i<count;i++){
            const p=base+12*i
            put(p,0x2300);put(p+4,i===count-1?0:p+12);put(p+8,0x2200)
        }
        const begin=performance.now()
        const status=w.run(count*12,1)
        const elapsed=performance.now()-begin
        return {elapsed,status,steps:w.count(),last:w.last(),next:regs[8]}
    }
    return {run,bench}
}
const [a,b]=await Promise.all(process.argv.slice(2,4).map(runtime))
let checks=0
function compare(opts,max=5){
    for(let n=0;n<=max;n++){
        assert.deepEqual(b.run(opts,n),a.run(opts,n),JSON.stringify({opts,n}))
        checks++
    }
}
for(let getter=0;getter<4;getter++){
    for(const s of [low,low+3,low+4,sp,sp+1]){
        for(const value of [0x2500,0x2600,0x2700])compare({getter,s,value})
    }
    for(const adapter of [0x68e7b0,0xfdfff00,0xff00000])compare({getter,adapter},2)
    for(const alias of [{node:sp-12},{obj:sp-4},{obj:sp-4-getters[getter][1]},
                        {vt:sp-28},{table:sp-8}])compare({getter,...alias},3)
}
console.log(checks,'directory getter states matched')
if(process.argv.includes('--bench')){
    const times=[[],[]]
    for(let i=0;i<25;i++)for(const j of [i%2,1-i%2]){
        const r=[a,b][j].bench(50000)
        assert.equal(r.status,0)
        assert.equal(r.steps,600000)
        assert.equal(r.last,0x83a640)
        assert.equal(r.next,0x83a649)
        if(i>=4)times[j].push(r.elapsed)
    }
    console.log('50000 nodes, median ms',times.map(t=>t.sort((a,b)=>a-b)[10]))
}
