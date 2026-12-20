import {coreScene} from '../tools/core_scene.mjs'
import assert from 'node:assert/strict'
const pixels=Buffer.alloc(800*600*4)
function route(){
    const states=['menu','maps','selection','loading','joined','selected']
    return {history:[],next(p,number){
        this.history.push({state:states.shift(),number})
        return [[0,0]]
    }}
}
for(const [name,steps] of [['menu',3],['loading',4],['deployment',6]]){
    const scene=coreScene(name,route())
    for(let n=1;n<steps;n++)assert.equal(scene.next(pixels,n,0).length,1)
    assert.equal(scene.next(pixels,steps,0),'stop')
    assert(scene.ended)
    assert.throws(()=>scene.next(pixels,steps+1,0))
}
const full=coreScene('return-menu',route())
for(let n=1;n<=6;n++)full.next(pixels,n,0)
assert.deepEqual(full.next(pixels,111,0),[])
assert.equal(full.next(pixels,112,1)[0].dx,45)
assert.equal(full.next(pixels,142,2)[0].code,'KeyW')
assert.equal(full.next(pixels,202,3)[0].code,'Escape')
assert.deepEqual(full.next(pixels,292,4),[])
assert.equal(full.next(pixels,382,4)[0].code,'Escape')
for(const [x,y,r] of [[300,14,60],[25,584,60],[240,200,92],[450,350,92]])pixels[4*(800*y+x)]=r
assert.deepEqual(full.next(pixels,397,4),[[733,584]])
assert.deepEqual(full.next(pixels,487,4),[])
assert.deepEqual(full.next(pixels,547,4),[[733,584]])
assert.equal(full.next(pixels,562,4,true),'stop')
assert.throws(()=>coreScene('unknown'))
const stuck=coreScene('return-menu',route())
for(let n=1;n<=6;n++)stuck.next(pixels,n,0)
for(const [n,draws] of [[112,1],[142,2],[202,3],[292,4]])stuck.next(pixels,n,draws)
assert.throws(()=>stuck.next(pixels,892,4),/map did not unload/)
assert(!stuck.ended)
for(const invalid of [NaN,Infinity,-1,0.5,undefined]){
    const scene=coreScene('battle',route())
    assert.throws(()=>scene.next(pixels,1,invalid),/invalid scene snapshot/)
    assert.equal(scene.history.length,0)
}
