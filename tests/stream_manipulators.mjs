// Exercise the real MSVCP71 factories and BF2's indirect call without a
// network connection, profile, game resources or license data.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

const unexpected=()=>{throw Error('Unexpected host call')}
const env=Object.assign(Object.create(Math),{ticks:unexpected,crt_service:unexpected,
    nextafterf:unexpected,ldexp:unexpected})
const {instance:{exports:w}}=await WebAssembly.instantiate(
    readFileSync(process.argv[2]??'build/web/bf2fx.wasm'),{env})
const mem=new DataView(w.memory.buffer,w.guest(),w.capacity())
const put=(p,x)=>mem.setUint32(p,x,true),get=p=>mem.getUint32(p,true)
const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
const sp=0xeffff00,record=0xefff000,stream=0xeffe000
function check(factory,target,value,offset,before,after){
    w.enter(factory,sp)
    put(sp,0xfdfff00);put(sp+4,record);put(sp+8,value)
    assert.equal(w.run(1,1),0)
    assert.equal(get(record),target)
    assert.equal(get(record+4),value)
    w.enter(0x5b044c,sp)
    regs[0]=stream;regs[7]=record
    put(stream+offset,before)
    assert.equal(w.run(1,1),0)
    assert.equal(regs[8],target)
    assert.equal(get(sp-12),0x5b0453)
    for(let step=0;regs[8]!==0x5b0453&&step<10;step++)
        assert.equal(w.run(1,1),0,'dispatch 0x'+regs[8].toString(16))
    assert.equal(regs[8],0x5b0453)
    assert.equal(regs[4],sp-8)
    assert.equal(get(stream+offset),after)
}
check(0xc27ef1,0xc27e9d,2,0x18,0,2)
check(0xc27edf,0xc27e91,6,0x14,0,6)
check(0xc27ea9,0xc27e2a,0x10,0x10,0x11,1)
check(0xc27ebb,0xc27e38,0x12,0x10,1,0x13)
for(const [base,bits] of [[8,0x400],[10,0x200],[16,0x800],[0,0]])
    check(0xc27ecd,0xc27e52,base,0x10,0xe01,bits|1)
console.log('MSVCP71 stream callbacks returned to BF2 with correct stream state and stack')
