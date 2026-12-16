// Exercise each internal copy loop in the linked decoder, including
// zero-budget exits, aliased scratch, overlapping output and poll boundaries.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pcs=[0x747e67,0x747e92,0x747eb6,0x747ed4,0x747f00]
async function fixture(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        ldexp:assert.fail,nextafterf:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const guest=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const data=guest.subarray(0x2000,0x5000)
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const mem=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const src=0x3001
    function reset(pc,trips,dst,bp,polls){
        w.enter(pc,0xeffff00)
        cpu[0]=pc===0x747f00?0xbeef:trips
        cpu[1]=src-1
        cpu[2]=pc===0x747f00?trips:0xaabbccdd
        cpu[5]=bp
        cpu[6]=dst-1
        cpu[cpu.length-1]=polls
        mem.setUint32(bp-4,trips*3+2,true)
    }
    const pattern=Uint8Array.from(data,(_,i)=>(i*47+21)&255)
    function run(pc,trips,dst,bp,polls,budget){
        data.set(pattern)
        reset(pc,trips,dst,bp,polls)
        return [w.run(budget,1),w.count(),w.last(),cpu,data]
    }
    function bench(pc,trips){
        const start=performance.now()
        for(let i=0;i<20000;i++){
            reset(pc,trips,0x4000,0x2800,0)
            w.run(1,1)
        }
        return performance.now()-start
    }
    return {run,bench}
}
const clients=await Promise.all(process.argv.slice(2,4).map(fixture))
let count=0
for(const pc of pcs){
    for(const n of [1,2,3,4,7,8,11,16,17,32,85,86,87,127,257,258,259]){
        for(const dst of [0x2001,0x3000,0x3001,0x3002,0x3003,0x300a,0x4000]){
            for(const bp of [0x2800,0x3007,dst+7]){
                for(const polls of [0,4096-n,4097-n,4095]){
                    for(const budget of [0,1]){
                        const args=[pc,n,dst,bp,polls,budget]
                        const [a,b]=clients.map(c=>c.run(...args))
                        assert.equal(a[0],0)
                        assert.deepEqual(a,b,args.join('/'))
                        count++
                    }
                }
            }
        }
    }
}
console.log(count,'window copy states matched')
if(process.argv.includes('--bench')){
    for(const [pc,trips] of [[pcs[0],3],[pcs[0],32],[pcs[0],258],[pcs[4],4],[pcs[4],86]]){
        const ms=[[],[]]
        for(let i=0;i<17;i++)for(const k of [i%2,1-i%2]){
            const time=clients[k].bench(pc,trips)
            if(i>=6)ms[k].push(time)
        }
        console.log(pc.toString(16),trips,ms.map(t=>t.sort((a,b)=>a-b)[5]))
    }
}
