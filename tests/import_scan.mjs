// Compare real linked imports with the scalar build, including the final
// accessible bytes in the guest arena. Timing includes the Wasm call.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pc=0xff00000,sp=0xeffff00,a=0x3003,b=0x4007
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:unexpected,crt_service:unexpected,
        ldexp:unexpected,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const args=new Uint32Array(bytes.buffer,bytes.byteOffset+sp,4)
    const regs=new Uint32Array(bytes.buffer,w.regs(),9)
    w.enter(pc,sp)
    function prepare(kind,x,y,n){
        w.bind_fast(0,kind)
        args.set([0xfdfff00,x,y,n])
    }
    function run(){
        regs[8]=pc
        regs[4]=sp
        regs[0]=0
        return w.run(100,1)
    }
    return {bytes,prepare,run,regs}
}
const clients=[await runtime(process.argv[2]),await runtime(process.argv[3])]
let cases=0
function check(...args){
    const results=clients.map(vm=>{
        vm.prepare(...args)
        return [vm.run(),...vm.regs]
    })
    assert.deepEqual(...results,args.join(','))
    cases++
}
for(const n of [0,1,7,8,9,15,16,17,31,32,33,127,256]){
    for(let k=0;k<=n;k++){
        for(const {bytes} of clients){
            bytes.fill(65,a,a+n+12)
            bytes.fill(65,b,b+n+12)
            bytes[a+k]=k%2?97:0x80
            bytes[b+k]=k%2?65:0xff
            bytes[a+n]=bytes[b+n]=0
            bytes[b+n+1]=1
        }
        for(let kind=6;kind<=10;kind++){
            check(kind,a,b,n)
            check(kind,b,a,n+2)
        }
        check(11,a,0,0)
        check(20,a,0x180,n)
        check(20,b,0xff,n)
        check(20,a,0,n+1)
    }
}
const end=clients[0].bytes.length
for(let n=1;n<=24;n++){
    for(const {bytes} of clients){
        bytes.fill(65,end-n)
        bytes.fill(65,b,b+n)
    }
    for(const length of [n-1,n,n+1]){
        for(const kind of [6,7,8,9,10,11,20])check(kind,end-n,b,length)
    }
    for(const {bytes} of clients)bytes[end-1]=0
    check(11,end-n,0,0)
    check(20,end-n,0,n)
    check(7,b,end-n,n)
}
console.log(cases,'import results matched')
if(process.argv.includes('--bench')){
    for(const kind of [6,8,11,20])for(const n of [4,32,256]){
        const times=[[],[]]
        for(const vm of clients){
            vm.bytes.fill(65,a,a+n)
            vm.bytes.fill(65,b,b+n)
            vm.bytes[a+n]=vm.bytes[b+n]=0
            vm.prepare(kind,a,kind===20?0:b,n)
        }
        for(let round=0;round<13;round++)for(const k of [round%2,1-round%2]){
            const run=clients[k].run
            const start=performance.now()
            for(let i=0;i<100000;i++)run()
            if(round>=4)times[k].push(performance.now()-start)
        }
        console.log(kind,n,times.map(v=>v.sort((x,y)=>x-y)[4].toFixed(3)))
    }
}
