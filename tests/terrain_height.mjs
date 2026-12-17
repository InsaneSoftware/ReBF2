import assert from 'node:assert/strict'
import {terrainHeight} from '../web/gpu.mjs'

// Minimal D9WG snippets. The terrain variants allocate different registers.
const morph=`// translated from vertex shader model 1.1
let _v8 = vec4<f32>(dot((d9c.f[clamp(a0.x + 4, 0, d9_float_constant_max)]).xyz, (vin2).xyz));
`
const depth=morph+'let _v12 = ((vin1).xxxx) * ((d9c.f[8]).xxxx) + (-((r1).wwww));'
const detail=morph+`let _v2 = ((vin1).xxzw) * ((d9c.f[10]).xxzy) + ((d9c.f[10]).xzzw);
    r1.y = _v2.y;
    r1.w = _v2.w;
    let _v17 = ((r1).yyyy) + (-((r0).wwww));
    r1.y = _v17.y;`
assert.equal(terrainHeight(depth),morph+'let _v12 = fma(vin1.xxxx, d9c.f[8].xxxx, -r1.wwww);')
assert.equal(terrainHeight(detail),detail.replace('((r1).yyyy) + (-((r0).wwww))',
    'fma(vin1.xxxx, d9c.f[10].xxxx, d9c.f[10].zzzz - r0.wwww)'))
for(const source of [depth,detail]){
    const fixed=terrainHeight(source)
    assert.equal(terrainHeight(fixed),fixed)
    for(const other of [source.replace('vertex','pixel'),source.replace('a0.x + 4','a0.x + 1'),
        source.replace(morph,'')])assert.equal(terrainHeight(other),other)
}
for(const other of [detail.replace('r1.w =','r1.y ='),detail.replace('r1.y = _v2','r3.y = _v2'),
    detail.replace('f[10]).xzzw','f[11]).xzzw')])assert.equal(terrainHeight(other),other)
