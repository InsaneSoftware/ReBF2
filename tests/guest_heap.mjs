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
