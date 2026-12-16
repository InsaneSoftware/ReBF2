import assert from 'node:assert/strict'
import {decimalToken} from '../web/strings.mjs'

const encode=new TextEncoder(),decode=new TextDecoder()
const cases=['',' ','-','+','.', '-.', '  -0','+.0',' .2','1.','1.0.','15e3','1E-2',
    '1e','0x12','01','\t1','\n1','\u00a01','3.14f',' 23 ','999999999999999',
    '9999999999999999','.000000000000001','.0000000000000001','0.00000000000000000',
    ' '.repeat(16)+'1',' '.repeat(17)+'1','+1','-0.00000000','1e309','-1e-400']
let seed=42
function next(){seed=(Math.imul(seed,1664525)+1013904223)>>>0;return seed}
for(let i=0;i<20000;i++){
    const digits=String(next())+String(next())
    const token=digits.slice(0,1+next()%17),pos=next()%(token.length+1)
    cases.push(' '.repeat(next()%4)+['','+','-'][next()%3]+
        (i%2?token:token.slice(0,pos)+'.'+token.slice(pos)))
}
let accepted=0
for(const s of cases){
    const bytes=encode.encode('abc'+s+'\0rest')
    for(const floating of [true,false]){
        const m=(floating?/^\s*[+-]?(?:\d+(?:\.\d*)?|\.\d+)(?:[eE][+-]?\d+)?/:/^ *[+-]?[0-9]+/).exec(s)
        let end
        const value=decimalToken(bytes,3,floating,(p,v)=>{assert.equal(p,42);end=v},42)
        assert.equal(decimalToken(bytes,3,floating,assert.fail,0),value)
        if(value===undefined){
            assert.equal(end,undefined)
            continue
        }
        accepted++
        assert.equal(end,3+m[0].length)
        assert.equal(value,floating?Number(m[0]):parseInt(m[0],10))
    }
}
assert.ok(accepted>25000)
assert.equal(decimalToken(Uint8Array.of(49),0,true,assert.fail,1),undefined)
const overlap=Uint8Array.of(49,50,51,0)
assert.equal(decimalToken(overlap,0,true,(p,v)=>{overlap[p]=v},1),123)
assert.equal(overlap[1],3)
console.log(cases.length*2,'inputs,',accepted,'direct conversions')

if(process.argv.includes('--bench')){
    const inputs=['0','-0','-12.3456','34.00','.75','1024','4294967295','1e-4','1.5 trailing']
        .map(s=>encode.encode(s+'\0'))
    function reference(bytes){
        const text=decode.decode(bytes.subarray(0,bytes.indexOf(0)))
        return Number(/^\s*[+-]?(?:\d+(?:\.\d*)?|\.\d+)(?:[eE][+-]?\d+)?/.exec(text)[0])
    }
    const direct=bytes=>decimalToken(bytes,0,true,null,0)??reference(bytes)
    function time(fn){
        let sum=0
        const start=performance.now()
        for(let i=0;i<200000;i++)sum+=fn(inputs[i%inputs.length])
        return [performance.now()-start,sum]
    }
    const baseline=[],trial=[]
    for(let i=0;i<13;i++){
        const [a,x]=time(reference),[b,y]=time(direct)
        assert.equal(x,y)
        if(i>=2){baseline.push(a);trial.push(b)}
    }
    const median=rows=>rows.sort((a,b)=>a-b)[5]
    console.log('200000 conversions, median ms',median(baseline),median(trial))
}
