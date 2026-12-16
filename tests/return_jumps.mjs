// Each wrapper returns through one of two JMPs. Chain their actual stack
// layouts to exercise repeated predicted and alternating destinations.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'

const sp=0xe810000,top=0xf000000,low=0xe800000,end=0xfdfff00
const paths=[
    [0xc2d20a,0xc02c72,5],
    [0xc2d20a,0xc02cf7,3],
    [0xc2d215,0xc02c89,3],
    [0xc2d215,0xc02d03,3],
]
async function runtime(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const guest=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    function setup(index,s,n,alternate=false,miss=0){
        let p=s
        for(let i=0;i<n;i++){
            const [pc,jump,words]=paths[index^(alternate?i&1:0)]
            const put=(k,v)=>guest.setUint32(p+4*k,v,true)
            put(0,i===n-1&&miss?miss:jump)
            put(1,i+0x12345678)
            if(words===5){put(2,i+0xdeadbeef);put(4,0x3456)}
            put(words===5?3:2,i===n-1?end:pc)
            p+=4*words
        }
        return new Uint8Array(guest.buffer,guest.byteOffset+s-16,p-s+32)
    }
    function run(index,s,budget){
        w.enter(paths[index][0],s)
        regs[6]=0xfacefeed
        return [w.run(budget,1),w.last(),w.count(),state]
    }
    function edge(pc,jump,budget){
        w.enter(pc,sp)
        regs.fill(0x3000,0,4)
        regs[5]=sp+64
        regs[6]=regs[7]=0x3000
        const area=new Uint8Array(guest.buffer,guest.byteOffset+0x2000,0x6000)
        area.fill(0)
        for(let offset=0;offset<256;offset+=4)guest.setUint32(sp+offset,jump,true)
        const status=w.run(budget,1)
        return [status,w.last(),w.count(),regs[8],state,area,
            new Uint8Array(guest.buffer,guest.byteOffset+sp,256)]
    }
    return {setup,run,edge}
}
const [a,b]=await Promise.all(process.argv.slice(2,4).map(runtime))
let checks=0
for(let i=0;i<4;i++){
    for(const s of [low,sp,sp+1,top-16,top-12,top-8,top-4,top]){
        for(const miss of [0,end,0xdeadbeef]){
            for(let budget=0;budget<=11;budget++){
                const old=a.setup(i,s,3,true,miss),trial=b.setup(i,s,3,true,miss)
                const result=a.run(i,s,budget)
                assert.deepEqual(b.run(i,s,budget),result)
                assert.deepEqual(trial,old)
                checks++
            }
        }
    }
}
console.log(checks,'matched return states')
if(process.argv.includes('--bench')){
    const n=100000
    for(let i=0;i<4;i++){
        for(const vm of [a,b])vm.setup(i,sp,n)
        function time(vm){
            const start=performance.now()
            const [status,,count]=vm.run(i,sp,n*3)
            const elapsed=performance.now()-start
            assert.equal(status,0)
            assert.equal(count,n*3)
            return elapsed
        }
        const before=[],after=[]
        for(let j=0;j<31;j++){
            const order=j%2?[b,a]:[a,b]
            for(const vm of order)(vm===a?before:after).push(time(vm))
        }
        const median=times=>times.slice(10).sort((a,b)=>a-b)[10]
        console.log(paths[i][1].toString(16),median(before),median(after))
    }
}

if(process.argv.includes('--edges')){
    const edges=JSON.parse(readFileSync(0,'utf8'))
    let reached=0
    for(const [pc,jump,dest] of edges){
        for(let budget=1;budget<=3;budget++){
            const result=a.edge(pc,jump,budget)
            assert.deepEqual(b.edge(pc,jump,budget),result)
            if(budget===2&&result[1]===jump&&result[3]===dest)reached++
        }
    }
    assert.ok(reached>=4)
    assert.equal(reached,edges.length)
    console.log(reached,'of',edges.length,'public edges reached through JMP')
}
