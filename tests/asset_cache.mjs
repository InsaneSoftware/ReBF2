import assert from 'node:assert/strict'
import {assetReader} from '../web/asset_cache.mjs'
const page=262144
const list=[{path:'a.ZIP',size:page*2+17},{path:'b',size:100}]
let calls=0,short=false
const read=assetReader(list,(i,p,n)=>{
    calls++
    return Uint8Array.from({length:n-Number(short)},(_,k)=>(p+k)%251)
},page)
assert.equal(read(0,11,50)[2],13)
assert.equal(read(0,501,5)[0],250)
assert.equal(calls,1)
assert.equal(read(0,page-2,6)[3],(page+1)%251)
assert.equal(read(0,11,50)[2],13)
assert.equal(calls,3)
short=true
assert.throws(()=>read(1,0,60),/short/)
short=false
assert.equal(read(1,0,60).length,60)
assert.equal(read(0,page*2,17).length,17)
assert.throws(()=>read(1,99,2),/invalid/)
