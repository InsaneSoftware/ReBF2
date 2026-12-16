import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'

const sp=0xefffe00,bp=sp+64
async function runtime(path){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:unexpected,
        ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(path),{env})
    const guest=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const data=new DataView(guest.buffer,guest.byteOffset)
    const put=(p,v)=>data.setUint32(p,v,true)
    const state=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const stack=guest.subarray(sp-64,bp+32)
    const area=guest.subarray(0x2000,0x8000)
    function setup(n,room,stop,dst=0x6000){
        area.fill(0)
        stack.fill(0xa5)
        w.enter(0xc154cd,sp)
        state[0]=65
        state[1]=0x123
        state[2]=0x456
        state[5]=bp
        state[6]=0x2000
        state[7]=10
        put(bp+8,dst)
        put(bp+12,room)
        put(0x2000,0x2100)
        put(0x2004,0xfffffffc)
        put(0x2104,0x100)
        put(0x2128,0x2200)
        put(0x2220,0x2300)
        put(0x2230,0x2304)
        put(0x2300,0x3000)
        put(0x2304,n)
        for(let i=0;i<n;i++)guest[0x3000+i]=i===stop?10:65+i%27
    }
    return {setup,run:budget=>[w.run(budget,1),w.last(),w.count(),state,stack,area]}
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let cases=0
for(const [n,room,stop,dst,trips] of [
    [64,32,30,0x6000,30],[64,5,9,sp+24,4],[7,20,10,0x6000,6],
    [12,20,9,0x3002,6],[12,20,8,0x2004,4],[12,20,8,sp-8,4],[23,20,1,0x6000,1]
]){
    for(let budget=0;budget<=14*trips+3;budget++){
        for(const vm of [before,after])vm.setup(n,room,stop,dst)
        const base=before.run(budget)
        if(!(budget%14))assert.equal(base[3][8],0xc154cd)
        assert.deepEqual(after.run(budget),base)
        cases++
    }
}
console.log(cases,'stream extraction states matched')
if(process.argv.includes('--bench')){
    const series=[[],[]]
    for(let i=0;i<21;i++){
        for(const k of [i%2,1-i%2]){
            const vm=k?after:before
            let total=0
            for(let j=0;j<100;j++){
                vm.setup(8192,8192,7000)
                const start=performance.now()
                const result=vm.run(14*7000+1)
                total+=performance.now()-start
                assert.equal(result[3][0],10)
                assert.equal(result[3][2],0x3000+7000)
            }
            if(i>=6)series[k].push(total)
        }
    }
    console.log('700k bytes median ms',series.map(v=>v.sort((a,b)=>a-b)[7]))
}
