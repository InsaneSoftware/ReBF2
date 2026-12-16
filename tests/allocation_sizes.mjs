import assert from 'node:assert/strict'
import {allocationSizes} from '../web/boot.mjs'
const sizes=allocationSizes(),expected=new Map()
for(let i=0;i<50000;i++){
    const a=0x9000000+((i*1777)%8192)*16+(i%5)*0x100000
    if(expected.has(a)){
        sizes.delete(a)
        expected.delete(a)
    }else{
        const size=16*(1+i%300)
        sizes.set(a,size)
        expected.set(a,size)
    }
    assert.equal(sizes.get(a),expected.get(a))
    assert.equal(sizes.get(a+1),undefined)
}
for(const [a,n] of expected)assert.equal(sizes.get(a),n)
sizes.clear()
for(const a of expected.keys())assert.equal(sizes.get(a),undefined)
