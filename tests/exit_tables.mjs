import assert from 'node:assert/strict'
import {guestHeap} from '../web/boot.mjs'

// A tiny heap exercises reclamation without map loading or a benchmark.
const base=0x9000000
for(const save of [false,true]){
    const heap=guestHeap(base+64,save)
    const first=heap.alloc(16),second=heap.alloc(16)
    heap.retire(first)
    heap.retire(second)
    assert(!heap.live.get(first))
    assert.throws(()=>heap.release(first),/invalid free/)
    assert.equal(heap.alloc(16),base+32)
    assert.equal(heap.alloc(16),base+48)
    assert.equal(heap.alloc(32),base)
    assert.equal(heap.retired.size,0)
    assert.equal(heap.live.get(base),32)
    assert.throws(()=>heap.alloc(16),/heap exhausted/)
}
