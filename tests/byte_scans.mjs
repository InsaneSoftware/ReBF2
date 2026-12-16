// Both loops charge the entry before testing. Compare every cut through
// the last CMP, including cases with a delimiter just after the budget.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const line=0x8006f37,path=0x83a356,sp=0xeffff00
async function client(file){
    const fail=()=>assert.fail('unexpected import')
    const env=Object.assign(Object.create(Math),{ticks:fail,crt_service:fail,ldexp:fail,nextafterf:fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(state.buffer,state.byteOffset,9)
    return {bytes,run(pc,addr,end,ch,n){
        w.enter(pc,sp)
        regs[0]=0xabcd0100|ch
        regs[1]=addr
        regs[3]=addr+1
        regs[6]=end
        const status=w.run(n,1)
        return [status,w.last(),w.count(),state]
    }}
}
const clients=await Promise.all(process.argv.slice(2,4).map(client))
let checked=0
function compare(addr,pc,data,ch,limit){
    for(const vm of clients)vm.bytes.set(data,addr)
    for(let n=0;n<=limit;n++){
        const [a,b]=clients.map(vm=>vm.run(pc,addr,addr+data.length,ch,n))
        assert.deepEqual(a,b)
        checked++
    }
    for(const vm of clients)assert.deepEqual(vm.bytes.subarray(addr,addr+data.length),data)
}
for(const base of [4095,4096,4097,0x2345,0x3000,0x3007,0x10000000-41]){
    for(let i=0;i<=39;i++){
        const data=new Uint8Array(41).fill(11)
        data[i]=10
        compare(base,line,data,1,2*i+1)
        for(const end of [0,47,92]){
            data.fill(0x81)
            data[i+1]=end
            compare(base,path,data,0xff,3*i+(end===0?3:end===47?4:5))
        }
    }
    const bytes=new Uint8Array(41).fill(0xff)
    compare(base,line,bytes,1,80)
    compare(base,path,bytes,47,1)
    compare(base,path,bytes,92,2)
    bytes[0]=47
    compare(base,path,bytes,65,120)
}
console.log(checked,'byte scan snapshots matched')
if(process.argv.includes('--bench')){
    const addr=0x3001,size=1<<20
    for(const vm of clients)vm.bytes.fill(65,addr,addr+size+1)
    for(const pc of [line,path]){
        const samples=[[],[]],budget=size*(pc===line?2:3)
        for(let i=0;i<21;i++){
            const states=[]
            for(const j of [i%2,1-i%2]){
                const start=performance.now()
                states.push(clients[j].run(pc,addr,addr+size+1,65,budget))
                if(i>=10)samples[j].push(performance.now()-start)
            }
            assert.equal(states[0][2],budget)
            assert.deepEqual(...states)
        }
        console.log(pc.toString(16),'1 MiB median ms',samples.map(row=>row.sort((a,b)=>a-b)[5]))
    }
}
