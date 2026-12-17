// Use real register-only RET targets and force three-way conflicts.
// A failed lookup must not evict a previously verified target.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const triples=JSON.parse(readFileSync(0,'utf8'))
const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
    ldexp:assert.fail,nextafterf:assert.fail})
async function load(path){
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(path),{env})
    const sp=0xe810000
    const stack=new Uint32Array(w.memory.buffer,w.guest()+sp,32)
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    for(let i=0;i<stack.length;i++)stack[i]=0x10801080+i*3
    function execute(pc){
        w.enter(pc,sp)
        cpu[0]=0xdeadbeef
        cpu[7]=0xf0f0f0f0
        return [w.run(1,1),w.last(),w.count(),cpu,stack]
    }
    return {w,execute}
}
const [before,after]=await Promise.all(process.argv.slice(2,4).map(load))
const stats=()=>[after.w.dispatch_reuses(),after.w.dispatch_misses()]
const bucket=pc=>Math.imul(pc,2654435761)>>>16
// Even with both ways populated, a colliding import must return to
// the host without counting a lookup, executing a block or evicting a tag.
const shimByBucket=new Map()
for(let pc=0xff00000;pc<0x10000000;pc+=16)shimByBucket.set(bucket(pc),pc)
let checks=0,controls=0
function control(pc,status){
    const counters=stats()
    const result=before.execute(pc)
    assert.equal(result[0],status)
    assert.equal(result[2],0)
    assert.deepEqual(after.execute(pc),result)
    assert.deepEqual(stats(),counters)
    controls++
}
for(const [a,b,c] of triples){
    const slot=bucket(a)
    assert.equal(bucket(b),slot)
    assert.equal(bucket(c),slot)
    let invalid
    for(let tag=0;tag<65536;tag++){
        const pc=Math.imul((slot<<16)|tag,0xe8b2f51)>>>0
        if(pc>=0x80000000){invalid=pc;break}
    }
    assert.equal(bucket(invalid),slot)
    // 0 = primary, 1 = alternate, 2 = full lookup.
    for(const [pc,kind] of [[a,2],[a,0],[b,2],[a,1],[invalid,2],[b,1],[b,0],
                            [c,2],[b,1],[a,2],[b,1],[c,2],[c,0],[b,1]]){
        const [hits,misses]=stats()
        const result=before.execute(pc)
        assert.equal(result[0],pc===invalid?6:0)
        assert.deepEqual(after.execute(pc),result)
        assert.deepEqual(stats(),[hits+Number(kind===1),misses+Number(kind===2)])
        if(kind===1 && shimByBucket.has(slot))control(shimByBucket.get(slot),1)
        checks++
    }
}
assert.ok(controls>0)
for(const pc of [0xff00000,0xff00001,0xffffff0,0xfffffff])control(pc,1)
control(0xfdfff00,10)
for(const pc of [0xfdffeff,0xfdfff01,0xfefffff,0x10000000]){
    const result=before.execute(pc)
    assert.equal(result[0],6)
    assert.deepEqual(after.execute(pc),result)
}
console.log(controls,'control transfers preserved dispatch counters')
console.log(triples.length,'three-target buckets,',checks,'dispatch results and counters matched')
