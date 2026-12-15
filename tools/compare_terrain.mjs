// Compare the two terrain passes of the Gulf of Oman deployment frame.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const [xp,worker]=process.argv.slice(2).map(path=>JSON.parse(readFileSync(path)))
assert.equal(xp.length,278)
assert.equal(worker.length,xp.length)
const otherDifferences=[]
for(const [i,a] of xp.entries()){
    const b=worker[i]
    if(i>=27&&(i<175||i>201)){
        for(const key of ['vs','ps','layout']){
            if(JSON.stringify(b[key])!==JSON.stringify(a[key]))otherDifferences.push([i,key])
        }
        continue
    }
    for(const key of ['vs','ps','layout'])assert.deepEqual(b[key],a[key],`terrain ${i} ${key}`)
    for(const key of ['op','stride','primitives','type','vertices','vb','ib','viewport','textures']){
        assert.ok(a[key],`missing ${key} at ${i}`)
        assert.deepEqual(b[key],a[key],`terrain ${i} ${key}`)
    }
    for(let row=0;row<4;row++)assert.deepEqual(b.vc[row],a.vc[row],`terrain ${i} matrix row ${row}`)
}
console.log('54 terrain draws match in shaders, layout, geometry, viewport, matrix and texture metadata.')
console.log('Other shader/layout differences:',otherDifferences)
