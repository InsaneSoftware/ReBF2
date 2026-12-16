import assert from 'node:assert/strict'
import {nextafterf} from '../web/boot.mjs'

// Original import, including its treatment of opposite infinities.
function reference(x,y){
    if(Number.isNaN(x+y)||x===y)return x===y?y:NaN
    if(!x)return Math.sign(y)*2**-149
    const f=new Float32Array([x])
    new Uint32Array(f.buffer)[0]+=(x<y)===(x>0)?1:-1
    return f[0]
}
const edge=[0,-0,2**-149,2**-126,1,Math.fround(3.4028234e38),Infinity,NaN]
const values=edge.concat(edge.map(x=>-x))
for(const x of values)for(const y of values)assert.equal(nextafterf(x,y),reference(x,y))
const data=new DataView(new ArrayBuffer(4))
let seed=7
function randomFloat(){
    seed=(Math.imul(seed,1664525)+1013904223)>>>0
    data.setUint32(0,seed)
    return data.getFloat32(0)
}
for(let i=0;i<100000;i++){
    const x=randomFloat(),y=randomFloat()
    assert.equal(nextafterf(x,y),reference(x,y))
}
