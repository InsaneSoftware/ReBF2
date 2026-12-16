// Follow the array append, virtual getter and parent continuation in two
// linked clients. Supply synthetic stack frames and a bounded array.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xe810000,entry=0x7249e4,end=0xfdfff00,base=0x10000
async function runtime(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const area=(p,n)=>new Uint8Array(w.memory.buffer,w.guest()+p,n)
    const guest=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const r=new Uint32Array(w.memory.buffer,w.regs(),9)
    const put=(p,v)=>guest.setUint32(p,v,true)
    return function run(n,budget,mode='',shift=0){
        const s=sp+shift
        w.enter(entry,s)
        r[0]=0
        r[3]=0x2000
        r[5]=s+32
        const stack=area(sp-32,n*60+64),objects=area(0x2000,0x3000),out=area(base,4*n+16)
        stack.fill(0)
        objects.fill(0)
        out.fill(0)
        put(0x91c404,mode==='equal'?0:1)
        put(0x2000,0x3000)
        put(0x2030,mode==='child'?0x5000:0)
        put(0x2038,mode==='alternate'?1:0)
        put(0x30ec,mode==='miss'?end:0x6cfb80)
        put(0x4004,base)
        put(0x4008,base)
        put(0x400c,mode==='full'?base:base+4*n)
        for(let i=0,p=s;i<n;i++,p+=60){
            put(p+8,0x2000)
            put(p+32,p+92)
            put(p+36,i===n-1?end:entry)
            put(p+40,0x12340000+i)
            put(p+44,0x4000)
        }
        const start=performance.now()
        const status=w.run(budget,1)
        const ms=performance.now()-start
        return {ms,result:[status,w.last(),w.count(),state,stack,objects,out]}
    }
}
const [old,next]=await Promise.all(process.argv.slice(2,4).map(runtime))
let cases=0
for(const [mode,max] of [['',44],['miss',14],['full',9],['child',12],['equal',1],['alternate',3]]){
    for(const shift of [0,1,2,3]){
        for(let n=0;n<=max;n++){
            assert.deepEqual(next(3,n,mode,shift).result,old(3,n,mode,shift).result)
            cases++
        }
    }
}
console.log(cases,'append walk budgets matched')
const times=[[],[]],n=80000
for(let i=0;i<(process.argv.includes('--bench')?25:1);i++){
    const a=(i%2?old:next)(n,16*n),b=(i%2?next:old)(n,16*n)
    assert.equal(a.result[0],10)
    assert.deepEqual(a.result,b.result)
    const output=new Uint32Array(a.result.at(-1).buffer,a.result.at(-1).byteOffset,n)
    assert.equal(output[n-1],0x12340000+n-1)
    if(i>=10){
        times[0].push(i%2?a.ms:b.ms)
        times[1].push(i%2?b.ms:a.ms)
    }
}
if(times[0].length)console.log('median ms',...times.map(t=>t.sort((a,b)=>a-b)[7]))
