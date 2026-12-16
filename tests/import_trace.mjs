import assert from 'node:assert/strict'
import {importTrace} from '../web/boot.mjs'
const hex=v=>'0x'+(v>>>0).toString(16)
const trace=importTrace(),expected=[]
const saved=[]
for(let i=0;i<512;i++){
    const pc=0xffffffff-i,ret=-i,key='module!'+i
    trace.record(pc,ret,key)
    const row=[hex(pc),hex(ret),key]
    if(i%5===0){
        trace.latest().push('file',i)
        row.push('file',i)
    }
    expected.push(row)
    if(expected.length>12)expected.shift()
    const snapshot=trace.recent()
    assert.deepEqual(snapshot,expected)
    if(i%17===0){
        trace.restore(snapshot)
        saved.push([snapshot,structuredClone(expected)])
        assert.deepEqual(trace.recent(),expected)
    }
}
for(const [a,b] of saved)assert.deepEqual(a,b)
trace.restore([])
assert.deepEqual(trace.recent(),[])
if(process.argv.includes('--bench')){
    const old=[],oldRecord=(last,ret,key)=>{
        const row=old.length===12?old.shift():[]
        row.length=3
        row[0]=last;row[1]=ret;row[2]=key
        old.push(row)
    }
    function measure(record){
        const start=performance.now()
        for(let i=0;i<1000000;i++)record(i,i+1,'method')
        return performance.now()-start
    }
    const a=[],b=[]
    for(let i=0;i<13;i++){
        a.push(measure(oldRecord))
        b.push(measure(trace.record))
    }
    const median=v=>v.slice(2).sort((a,b)=>a-b)[5]
    console.log('1000000 calls, median ms',median(a),median(b))
    assert.deepEqual(trace.recent(),old.map(([pc,ret,key])=>[hex(pc),hex(ret),key]))
}
