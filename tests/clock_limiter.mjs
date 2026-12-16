// Run the real four-block loop on a synthetic timer and a fixed deadline.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
import {clockBursts,isFrameLimiter} from '../web/timing.mjs'
const bursts=clockBursts()
let us=0
function ticks(){
    const addr=regs[4],pc=data.getUint32(addr,true)
    assert.equal(regs[8],0xff00000)
    assert.ok(isFrameLimiter(pc,addr,regs[5],data))
    assert.ok(!isFrameLimiter(pc,addr,regs[5]+4,data))
    assert.ok(!isFrameLimiter(pc+1,addr,regs[5],data))
    assert.ok(!isFrameLimiter(pc,addr,regs[5],new DataView(new ArrayBuffer(16))))
    const now=++us
    bursts.read(pc,addr,w.count(),now/1000,true)
    return now*2000
}
const env=Object.assign(Object.create(Math),{ticks,crt_service:assert.fail,ldexp:assert.fail,nextafterf:assert.fail})
const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(process.argv[2])),{env}).exports
const data=new DataView(w.memory.buffer,w.guest(),w.capacity())
const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
const sp=0xe810000,bp=sp+128
const hits=new Uint32Array(w.memory.buffer,w.bind_fast(0,15),1)
for(const [at,value] of [[0x99e2b8,0x3000],[0x3000,0x4000],[0x4018,0x4330f0],
    [0x87f124,0xff00000],[0x99e290,1000000]])data.setUint32(at,value,true)
data.setFloat64(bp-8,0.001,true)
bursts.frame()
w.enter(0x40cbd0,sp)
regs[5]=bp
for(let i=0;i<1000;i++)assert.equal(w.run(10000,1),0)
assert.equal(w.run(2,1),0)
assert.equal(regs[8],0x40cbe8)
assert.equal(regs[4],sp)
assert.equal(w.count(),4000)
assert.equal(hits[0],1000)
assert.deepEqual(bursts.frame(),{reads:1000,bursts:[{pc:0x433100,reads:1000,ms:0.999,steps:3996,limiter:true}]})
data.setUint32(sp-4,0x40cb71,true)
assert.ok(!isFrameLimiter(0x433100,sp-24,sp-8,data))
