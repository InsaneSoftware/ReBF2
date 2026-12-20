import assert from 'node:assert/strict'
import {allocationSizes,guestHeap} from '../web/boot.mjs'

// Previous allocator for an address-order comparison and optional timing.
function reference(capacity){
    const live=allocationSizes(),bins=new Map()
    let heap=0x9000000
    function release(a){
        if(!a)return
        const n=live.get(a)
        if(!n)throw Error('invalid free')
        live.delete(a)
        if(!bins.has(n))bins.set(n,[])
        bins.get(n).push(a)
    }
    function alloc(n){
        n=Math.ceil(Math.max(1,n)/16)*16
        const reused=bins.get(n)?.pop()
        if(reused){live.set(reused,n);return reused}
        if(heap<0x10000000&&n>0xe000000-heap)heap=0x10000000
        if(n>capacity-heap)throw Error('heap exhausted')
        const a=heap
        heap+=n
        live.set(a,n)
        return a
    }
    return {alloc,release,live,bins,get top(){return heap}}
}
const limit=0x40000000
const base=reference(limit),saved=guestHeap(limit,true)
const actual=guestHeap(limit)
const slots=new Uint32Array(1024)
let seed=12345
function random(){
    seed=(Math.imul(seed,1664525)+1013904223)>>>0
    return seed>>>8
}
for(let i=0;i<100000;i++){
    const slot=random()%slots.length,ptr=slots[slot]
    const n=[0,1,15,16,17,4080,4081,4096,8193,random()%6000][random()%10]
    for(const vm of [base,saved,actual]){
        vm.release(ptr)
        assert.equal(vm.live.get(ptr),undefined)
    }
    const a=slots[slot]=base.alloc(n)
    for(const vm of [saved,actual]){
        assert.equal(vm.alloc(n),a)
        assert.equal(vm.live.get(a),base.live.get(a))
        assert.equal(vm.top,base.top)
    }
    if(i===50000){
        actual.bins.clear()
        for(const [n,list] of saved.bins)actual.bins.set(n,list.slice())
        actual.live.clear()
        for(const [p,n] of saved.live)actual.live.set(p,n)
        actual.top=saved.top
        actual.reindex()
    }
}
assert.deepEqual(actual.bins,base.bins)
const p=actual.alloc(80)
actual.release(p)
assert.throws(()=>actual.release(p),/invalid free/)
assert.throws(()=>actual.release(p+1),/invalid free/)
assert.equal(actual.alloc(0x6000000),0x10000000)
assert.equal(actual.used(),actual.top-0xb000000)
assert.throws(()=>actual.alloc(limit),/heap exhausted/)
for(const n of [0,1,15,16,17,1.5,16.5,-1,4080,4081,65536,0x5000000]){
    const vm=guestHeap(limit),ptr=vm.alloc(n)
    assert.equal(vm.live.get(ptr),Math.ceil(Math.max(1,n)/16)*16)
}
for(const n of [0x3fffffff,0x40000000,0x80000000,0xffffffff,2**32,2**32+16,2**40]){
    assert.throws(()=>guestHeap(limit).alloc(n),/heap exhausted/)
}
console.log('100000 allocations matched including checkpoint restore')

if(process.argv.includes('--bench')){
    function time(vm){
        const start=performance.now()
        for(let j=0;j<1024;j++){
            for(let i=0;i<1024;i++)slots[i]=vm.alloc((i*17)%512)
            for(const a of slots)vm.release(a)
        }
        return performance.now()-start
    }
    const runs=[[],[]],clients=[reference(limit),guestHeap(limit)]
    for(let i=0;i<15;i++){
        for(const k of [i%2,1-i%2]){
            const ms=time(clients[k])
            if(i>=4)runs[k].push(ms)
        }
    }
    console.log('median ms',runs.map(v=>v.sort((a,b)=>a-b)[5]))
}

// A second level can hit the 848 MiB ceiling despite released buffers.
// Exercise the pressure path with the same two arenas as the full client.
for(const save of [false,true]){
    const MiB=1<<20,vm=guestHeap(limit,save)
    const low=vm.alloc(80*MiB)
    const a=vm.alloc(MiB),b=vm.alloc(MiB),c=vm.alloc(MiB)
    assert.equal(a,0x10000000)
    const guard=vm.alloc(16),big=vm.alloc(5*MiB)
    const last=vm.alloc(limit-vm.top)
    vm.release(big)
    assert.equal(vm.alloc(2*MiB),big)
    assert.equal(vm.alloc(3*MiB),big+2*MiB)
    vm.release(c);vm.release(a);vm.release(b)
    assert.equal(vm.alloc(2*MiB),a)
    assert.equal(vm.alloc(MiB),c)
    assert.equal(vm.live.get(guard),16)
    assert.throws(()=>vm.release(b),/invalid free/)
    vm.release(low)
    assert.throws(()=>vm.alloc(81*MiB),/heap exhausted/)
    assert.equal(vm.alloc(80*MiB),low)
    vm.release(last)
    assert.equal(vm.alloc(32),last)
    assert.equal(vm.alloc(16),last+32)
}

for(const save of [false,true]){
    const vm=guestHeap(0x10001000,save)
    const base=vm.top
    for(const n of [0xffffffff,0x6000000]){
        assert.throws(()=>vm.alloc(n),/heap exhausted/)
        assert.equal(vm.top,base)
    }
    assert.equal(vm.alloc(16),base)
    const tail=vm.alloc(0xe000000-vm.top)
    vm.release(tail)
    assert.throws(()=>vm.alloc(0x6000000),/heap exhausted/)
    assert.equal(vm.alloc(32),tail)
    assert.equal(vm.live.get(base),16)
}

const tiny=guestHeap(0x10001000)
tiny.alloc(80*1024*1024)
const first=tiny.alloc(16),second=tiny.alloc(32)
tiny.alloc(4096-48)
tiny.release(second);tiny.release(first)
assert.equal(tiny.alloc(48),first)
assert.throws(()=>tiny.alloc(16),/heap exhausted/)

// Repeatedly fragment the upper arena. Compare against an independent
// occupancy bitmap, including legitimate failures with no contiguous span.
const start=0x10000000,units=2048,occupied=new Uint8Array(units)
const pool=guestHeap(start+units*16),blocks=[]
pool.alloc(80*1024*1024)
for(let i=0;i<10000;i++){
    if(blocks.length&&random()%100<47){
        const [[p,count]]=blocks.splice(random()%blocks.length,1)
        pool.release(start+p*16)
        occupied.fill(0,p,p+count)
        continue
    }
    const count=1+random()%160
    let ptr
    try{ptr=pool.alloc(count*16)}
    catch(e){
        assert.match(e.message,/heap exhausted/)
        let span=0
        for(const used of occupied){
            span=used?0:span+1
            assert(span<count)
        }
        continue
    }
    const p=(ptr-start)/16
    assert(Number.isInteger(p)&&p>=0&&p+count<=units)
    assert(!occupied.subarray(p,p+count).some(Boolean))
    occupied.fill(1,p,p+count)
    blocks.push([p,count])
}
for(const [p] of blocks)pool.release(start+p*16)
assert.equal(pool.alloc(units*16),start)
