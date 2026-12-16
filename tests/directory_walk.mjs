// All inputs are synthetic. Compare complete CPU, touched stack and step
// accounting, including cuts inside comparisons, calls and recursive RETs.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xeffff00
const getters=[[0x659ed0,24],[0x433140,36],[0x68ad50,12],[0x68e7b0,8],[0x68aed0,4]]
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,ldexp:(x,n)=>x*2**n,nextafterf:unexpected,crt_service:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const words=new DataView(mem.buffer,mem.byteOffset,mem.length)
    const put=(at,n)=>words.setUint32(at,n,true)
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    const stack=mem.subarray(sp-1024,sp+128)
    function string(at,s){mem.set(new TextEncoder().encode(s+'\0'),at)}
    return ({key,names,which,onStack},budget)=>{
        w.enter(0x83a340,sp)
        stack.fill(0xa5)
        const keyPtr=onStack?sp+16:0x11000
        put(sp,0xfdfff00)
        put(sp+4,0xff1234)
        put(sp+8,keyPtr)
        string(keyPtr,key)
        put(0x10040,0x83a340)
        regs[1]=0x20000
        regs[5]=0x200;regs[6]=0x123;regs[7]=0x456
        for(let j=0;j<names.length;j++){
            const [getter,offset]=getters[which??(j%4)]
            const node=0x20000+j*512,obj=node+32,table=node+128,name=node+256
            put(node,0x10000)
            put(node+4,j+1<names.length?node+512:0)
            put(node+8,obj)
            put(obj,table);put(table+24,getter);put(obj+offset,name)
            string(name,names[j])
        }
        return [w.run(budget,1),w.count(),w.last(),state,stack]
    }
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let count=0
for(const test of [
    {key:'abcd',names:['','a','aa','aba','abc','abcd']},
    {key:'abcd',names:['aa','abz','c']},
    {key:'a/b',names:['a','a/b']},
    {key:'a\\b',names:['a','a\\b']},
    {key:'',names:['','a']},
    {key:'ábc',names:['ab','bc','z','ábc']},
    {key:'xyz',names:['a','b','c','d','e','xyy'],onStack:true},
    ...getters.map((_,which)=>({key:'cde',names:['aa','cb','cda','cde'],which}))
]){
    for(let n=0;n<1000;n++){
        const reference=before(test,n)
        const result=after(test,n)
        assert.deepEqual(result,reference,'state differs at '+JSON.stringify(test)+' budget '+n)
        count++
        if(reference[0]===10)break
        assert.equal(reference[0],0)
        assert(n<999)
    }
}
console.log(count,'matched directory lookup states')
