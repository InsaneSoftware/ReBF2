import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'

const {invoke,run,symbols,report,guest,p,trace}=await guestExports('memory.dll',Number(process.argv[2]??4096))
const key=(name,type)=>'?'+name+'@memory@hfe@dice@@YA'+type+(['IX','XX','HX','_JX'].includes(type)?'Z':'@Z')
const call=(name,type,...args)=>invoke(key(name,type),'cdecl',0,...args)
function inspect(name,type,...args){
    const symbol=key(name,type)
    return run(symbol,symbols.get('memory.dll!'+symbol),args,0,'cdecl')
}
const max=()=>inspect('get_max_alloc_size','IX')
const size=ptr=>inspect('getSizeOfAllocation','HPAX',ptr)
assert.equal(max(),0x1000000)
call('set_max_alloc_size','XI',8192)
assert.equal(max(),8192)
// The Final build disables memory accounting and notification hooks.
function counters(){
    for(const name of ['total_allocation_call_count','total_bytes_allocated','accumulated_allocation_call_count']){
        assert.equal(call('get_'+name,'HX'),0)
    }
    assert.equal(call('get_accumulated_bytes_allocated','_JX'),0)
    assert.equal(trace.at(-1)[1][2],0) // high half in EDX
}
const tag=Buffer.from('fixture\0')
guest.set(tag,p)
const status=call('getStatus','PADPBD',p)
assert(status)
assert.equal(Buffer.from(guest.subarray(status,guest.indexOf(0,status))).toString(),'Memory.dll Ver:1.01 Date:2005/01/10 - Final')
assert.equal(call('addMemoryName','HPBD',p),0)
for(const [name,type,...args] of [
    ['register_err_callback','XP6AX_NPBD@Z',0],['memory_update_modules','XPBD',p],
    ['nextPhysicFrame','XX'],['nextVisualFrame','XX']
]){
    assert.equal(guest[symbols.get('memory.dll!'+key(name,type))],0xc3) // plain ret
    call(name,type,...args)
}
assert.deepEqual(Buffer.from(guest.subarray(p,p+tag.length)),tag)
counters()
const blocks=[]
for(const n of [1,137,4097]){
    const ptr=call('bf_malloc','PAXIH',n,0)
    assert(ptr>0&&ptr<=guest.length-n)
    assert.equal(size(ptr),n)
    guest.fill(n&255,ptr,ptr+n)
    blocks.push([ptr,n])
}
counters()
for(const [ptr,n] of blocks.reverse()){
    assert(guest.subarray(ptr,ptr+n).every(x=>x===(n&255)))
    assert.equal(size(ptr),n)
    call('bf_free','XPAX',ptr)
}
call('bf_free','XPAX',0)
counters()
call('reset_max_alloc_size','XX')
assert.equal(max(),0x1000000)
console.log(JSON.stringify(report()))
