// Run the exported loader up to its first Worker construction.
import assert from 'node:assert/strict'
import {resolve} from 'node:path'
import {pathToFileURL} from 'node:url'
const root=process.env.BF2_PACK_ROOT||'build/r2'
const loader=pathToFileURL(resolve(root,'site/loader.mjs'))
let workers=0,button,manual=false,failure
const meters={}
globalThis.document={
    documentElement:{hasAttribute:key=>manual&&key==='data-click-to-start'},
    querySelector:key=>key==='#meters'?meters:{after:b=>button=b},
    createElement:()=>Object.assign(new EventTarget(),{remove(){button=null}})
}
globalThis.crossOriginIsolated=true
Object.defineProperty(navigator,'gpu',{value:{}})
globalThis.sessionStorage={getItem(){},removeItem(){}}
globalThis.location={search:''}
globalThis.fetch=()=>assert.fail('unexpected loader fetch')
globalThis.Worker=class{constructor(){workers++;throw Error('worker reached')}}
globalThis.launchFailure=message=>failure=message
for(const mode of ['auto','attribute','query']){
    manual=mode==='attribute'
    location.search=mode==='query'?'?start=manual':''
    const before=workers
    failure=null
    await import(loader.href+'?test='+mode)
    if(mode!=='auto'){
        assert.equal(workers,before)
        assert.equal(meters.hidden,true)
        const start=button
        start.dispatchEvent(new Event('click'))
        start.dispatchEvent(new Event('click'))
        await new Promise(resolve=>setImmediate(resolve))
        assert.equal(meters.hidden,false)
    }
    assert.equal(workers,before+1)
    assert.match(failure,/worker reached/)
}
