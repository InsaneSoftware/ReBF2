import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'

const {invoke,run,symbols,report,guest}=await guestExports('memory.dll',Number(process.argv[2]??4096))
const key=(name,type)=>'?'+name+'@memory@hfe@dice@@YA'+type+(type==='IX'||type==='XX'?'Z':'@Z')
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
const blocks=[]
for(const n of [1,137,4097]){
    const ptr=call('bf_malloc','PAXIH',n,0)
    assert(ptr>0&&ptr<=guest.length-n)
    assert.equal(size(ptr),n)
    guest.fill(n&255,ptr,ptr+n)
    blocks.push([ptr,n])
}
for(const [ptr,n] of blocks.reverse()){
    assert(guest.subarray(ptr,ptr+n).every(x=>x===(n&255)))
    assert.equal(size(ptr),n)
    call('bf_free','XPAX',ptr)
}
call('bf_free','XPAX',0)
call('reset_max_alloc_size','XX')
assert.equal(max(),0x1000000)
console.log(JSON.stringify(report()))
