import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {omanControl} from '../tools/oman_control.mjs'
const flow=omanControl(!!process.argv[4])
const pixels=Buffer.alloc(800*600*4)
assert.deepEqual(flow.next(pixels,15),[])
const set=(x,y,r)=>{pixels[(800*y+x)*4]=r}
set(300,14,60);set(25,584,60);set(240,200,92);set(450,350,92)
assert.deepEqual(flow.next(pixels,30),[[335,14]])
assert.deepEqual(flow.next(pixels,45),[])
set(150,265,120)
assert.deepEqual(flow.next(pixels,60),[[84,343]])
assert.deepEqual(flow.next(pixels,75),[])
if(process.argv[2]){
    const selected=readFileSync(process.argv[2])
    const changed=Buffer.from(selected)
    changed[12345]^=1
    assert.deepEqual(flow.next(changed,90),[])
    assert.deepEqual(flow.next(selected,105),[[726,584]])
    assert.deepEqual(flow.next(selected,120),[])
}
if(process.argv[3]){
    const join=readFileSync(process.argv[3])
    const changed=Buffer.from(join)
    changed[5]^=1
    assert.deepEqual(flow.next(changed,135),[])
    assert.deepEqual(flow.next(join,150),[{code:'Escape',frames:5}])
    assert.deepEqual(flow.next(join,165),[])
}
if(process.argv[4]){
    const deploy=readFileSync(process.argv[4]),selected=readFileSync(process.argv[5])
    assert.deepEqual(flow.next(selected,180),[])
    assert.deepEqual(flow.next(deploy,195),[{dx:87,dy:103,frames:5},[726,584]])
    assert.deepEqual(flow.next(deploy,210),[])
    assert.deepEqual(flow.next(selected,225),[{dx:184,dy:103,frames:4},{code:'Enter',frames:4}])
    assert.deepEqual(flow.next(selected,240),[])
}
if(process.argv[3]){
    const bench=omanControl(true,true)
    assert.deepEqual(bench.next(pixels,30),[[335,14]])
    assert.deepEqual(bench.next(pixels,60),[[84,343]])
    assert.deepEqual(bench.next(readFileSync(process.argv[2]),105),[[726,584]])
    const join=readFileSync(process.argv[3])
    assert.deepEqual(bench.next(join,150),[{code:'Escape',frames:1}])
    assert.deepEqual(bench.history.at(-1),{state:'loading',number:150,code:'Escape'})
    assert.deepEqual(bench.next(join,165),[])
    if(process.argv[4])assert.deepEqual(bench.next(readFileSync(process.argv[4]),180),
        [{dx:87,dy:103,frames:5},[726,584]])
}
