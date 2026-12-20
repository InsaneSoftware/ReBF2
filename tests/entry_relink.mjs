// Exercise the real dispatcher at the second instruction of the first
// 0x401080 block. Recreate its PUSH EBP on entry and take the negative branch.
import assert from 'node:assert/strict'
import {createHash} from 'node:crypto'
import {readFileSync} from 'node:fs'

const [file,mode]=process.argv.slice(2)
assert(['missing','restored'].includes(mode))
const bytes=readFileSync(file)
const build=createHash('sha256').update(bytes).digest('hex')
const unexpected=()=>{throw Error('unexpected guest import')}
const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:unexpected,
    ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
const {instance:{exports:w}}=await WebAssembly.instantiate(bytes,{env})
const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
const stack=new DataView(w.memory.buffer,w.guest(),w.capacity())
const pc=0x401081,sp=0xefffe00,ret=0xfdfff00
function run(target){
    w.enter(target,target===pc?sp:sp+4)
    regs[5]=0xabcdef
    stack.setUint32(sp,0xabcdef,true)
    stack.setUint32(sp+4,ret,true)
    stack.setUint32(sp+16,0,true)
    const status=w.run(64,1)
    return {status,regs:Array.from(regs),last:w.last(),steps:w.count()}
}
const reference=run(pc-1)
assert.equal(reference.status,10)
assert.equal(reference.regs[4],sp+24)
assert.equal(reference.regs[5],0xabcdef)
assert.equal(reference.regs[0],0xffffffff)
const result=run(pc)
if(mode==='missing'){
    assert.equal(result.status,6)
    assert.equal(result.regs[8],pc)
    console.log(JSON.stringify({records:[{...result,reason:'guest fault 6',build,thread:1}]}))
}else{
    assert.equal(result.status,10)
    assert.deepEqual(result.regs,reference.regs)
    assert.deepEqual(run(pc).regs,reference.regs)
    console.log('restored',build,pc.toString(16),'register parity')
}
