import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'
const {run,invoke,report,trace,p,q,m,out,tmp,get,put,view,guest,image}=
    await guestExports('d3dx9_25.dll',Number(process.argv[2]??4096))
const call=(name,...args)=>invoke('D3DX'+name,'stdcall',0,...args)
const bits=x=>new Uint32Array(Float32Array.of(x).buffer)[0]
const set=(ptr,xs)=>xs.forEach((x,i)=>view.setFloat32(ptr+4*i,x,true))
function check(ptr,xs){
    for(const [i,x] of xs.entries()){
        const actual=view.getFloat32(ptr+i*4,true)
        assert(Math.abs(actual-x)<=2e-5*Math.max(1,Math.abs(x)),trace.at(-1)[0]+'['+i+'] '+actual+' expected '+x)
    }
}
function vector(name,expected,...args){
    const end=out+expected.length*4
    put(end,0x7fc0dead)
    assert.equal(call(name,out,...args),out,name)
    assert.equal(get(end),0x7fc0dead,name)
    check(out,expected)
}
const identity=[1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1]
const scale=[2,0,0,0,0,3,0,0,0,0,-4,0,0,0,0,1]
const translate=[...identity.slice(0,12),5,-6,7,1]
const transform=[...scale.slice(0,12),5,-6,7,1]
const rotate=[0,1,0,0,-1,0,0,0,0,0,1,0,0,0,0,1]
vector('MatrixScaling',scale,...[2,3,-4].map(bits))
vector('MatrixTranslation',translate,...[5,-6,7].map(bits))
vector('MatrixRotationZ',rotate,bits(Math.PI/2))
vector('MatrixRotationYawPitchRoll',rotate,0,0,bits(Math.PI/2))
vector('MatrixRotationYawPitchRoll',[0,0,-1,0,0,1,0,0,1,0,0,0,0,0,0,1],bits(Math.PI/2),0,0)
set(p,scale);set(q,translate)
vector('MatrixMultiply',transform,p,q)
assert.equal(call('MatrixMultiply',q,q,p),q)
check(q,[...scale.slice(0,12),10,-18,-28,1])
set(m,transform)
vector('MatrixTranspose',[2,0,0,5,0,3,0,-6,0,0,-4,7,0,0,0,1],m)
assert.equal(call('MatrixTranspose',out,out),out)
check(out,transform)
vector('MatrixInverse',[.5,0,0,0,0,1/3,0,0,0,0,-.25,0,-2.5,2,1.75,1],tmp,m)
check(tmp,[-24])
set(p,identity.map(()=>0))
assert.equal(call('MatrixInverse',out,0,p),0)
set(p,[1,2,3]);set(q,[1,2,4]);set(tmp,[0,1,0])
vector('MatrixLookAtLH',[...identity.slice(0,12),-1,-2,-3,1],p,q,tmp)
vector('MatrixOrthoLH',[.5,0,0,0,0,.25,0,0,0,0,.1,0,0,0,-.2,1],...[4,8,2,12].map(bits))
vector('MatrixOrthoOffCenterLH',[.5,0,0,0,0,.25,0,0,0,0,.1,0,-.5,-.5,-.2,1],...[-1,3,-2,6,2,12].map(bits))
vector('MatrixPerspectiveFovLH',[.5,0,0,0,0,1,0,0,0,0,1.2,1,0,0,-2.4,0],...[Math.PI/2,2,2,12].map(bits))

set(p,[3,4,0,10])
vector('PlaneNormalize',[.6,.8,0,2],p)
vector('Vec3Normalize',[.6,.8,0],p)
set(q,[0,0,0])
vector('Vec3Normalize',[0,0,0],q)
set(p,[1,2,3,1])
vector('PlaneTransform',[7,0,-5,1],p,m)
vector('Vec3TransformNormal',[2,6,-12],p,m)
vector('Vec3TransformCoord',[7,0,-5],p,m)
set(q,[...identity.slice(0,15),2])
vector('Vec3TransformCoord',[.5,1,1.5],p,q)
set(p,[1,2,3,77,78,-1,0,1,79,80])
guest.fill(0xcd,out,out+48)
assert.equal(call('Vec3TransformCoordArray',out,16,p,20,m,2),out)
check(out,[7,0,-5]);check(out+16,[3,-6,3])
for(const off of [12,28,32])assert.equal(get(out+off),0xcdcdcdcd)
set(p,[-1,0,1,77,1,0,1,78,0,3,1,79])
assert.equal(call('ComputeBoundingBox',p,3,16,out,tmp),0)
check(out,[-1,0,1]);check(tmp,[1,3,1])
assert.equal(call('ComputeBoundingSphere',p,3,16,out,tmp),0)
check(out,[0,1,1]);check(tmp,[2])
set(p,[0,1,-2,.5,65504])
assert.equal(call('Float32To16Array',out,p,5),out)
assert.deepEqual(Array.from({length:5},(_,i)=>view.getUint16(out+2*i,true)),[0,0x3c00,0xc000,0x3800,0x7bff])

function method(obj,slot,...args){
    const table=get(obj)
    assert(table>=image.base&&table<image.base+image.size)
    return run('vtable.'+slot,get(table+4*slot),[obj,...args])
}
function release(obj){
    assert.equal(method(obj,1),2)
    assert.equal(method(obj,2),1)
    assert.equal(method(obj,2),0)
}
for(const size of [7,96]){
    assert.equal(call('CreateBuffer',size,out),0)
    const obj=get(out),data=method(obj,3)
    assert.equal(method(obj,4),size)
    assert(data&&data+size<=guest.length)
    guest.fill(0x5a,data,data+size)
    assert.equal(guest[method(obj,3)+size-1],0x5a)
    release(obj)
}
assert.equal(call('CreateEffectPool',out),0)
release(get(out))
for(const version of [0xffff0300,0xfffe0200]){
    put(p,version);put(p+4,65535)
    assert.equal(call('GetShaderVersion',p),version)
    assert.equal(call('GetShaderConstantTable',p,out),0x88760b59)
}
// Empty VS 2.0 CTAB comment with creator and target strings.
;[0xfffe0200,0xcfffe,0x42415443,28,28,0xfffe0200,0,28,0,32,0x646261,0x325f7376,0x305f,0,65535]
    .forEach((v,i)=>put(p+4*i,v))
assert.equal(call('GetShaderConstantTable',p,out),0)
const table=get(out)
assert.equal(method(table,5,tmp),0)
assert.equal(get(tmp+4),0xfffe0200)
assert.equal(get(tmp+8),0)
release(table)
console.log(JSON.stringify(report()))
