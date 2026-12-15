// Compare the deployment map by mask and texture bindings. The number of
// scene draws before it and the geometry of the map icons can both vary.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
function phases(path){
    return readFileSync(path,'utf8').trim().split('\n').map(line=>{
        const {frame,ui}=JSON.parse(line)
        const map=ui.slice(1,5)
        assert.equal(map.length,4)
        const masked=map[0].textures[1]!==null
        const content=[[512,512],[512,512],[2048,2048],[128,64]]
        for(const [i,item] of map.entries()){
            assert.deepEqual(item.textures,masked?[[2048,2048],content[i]]:[content[i],null],
                `unexpected map texture at frame ${frame} draw ${item.draw}`)
            assert.equal(item.version,masked?0x104:0x101)
            assert.equal(item.ps,map[0].ps)
        }
        const first=map[0]
        return {frame,first:first.draw,masked,shader:first.ps,
            width:first.x[1]-first.x[0],maxAlpha:Math.max(...map.map(d=>d.alpha[1])),
            primitives:map.map(d=>d.primitives)}
    })
}
const [a,b]=process.argv.slice(2)
const xp=phases(a),worker=phases(b)
assert.deepEqual(new Set(xp.map(p=>p.masked)),new Set([true,false]))
for(const draw of worker){
    const reference=xp.find(p=>p.masked===draw.masked)
    assert.equal(draw.shader,reference.shader)
}
console.log(JSON.stringify({xp,worker},null,2))
