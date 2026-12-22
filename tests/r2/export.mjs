import assert from 'node:assert/strict'
import {readFileSync,existsSync} from 'node:fs'
import {brotliDecompressSync} from 'node:zlib'
import {createHash} from 'node:crypto'
import {readIndex,assetPath} from '../../tools/r2/pack.mjs'
import {resolve,dirname} from 'node:path'
const root=resolve(process.env.BF2_PACK_ROOT||'build/r2','site')
const {meta,index}=readIndex(root,root+'/client')
assert.deepEqual(meta,readIndex(dirname(root)).meta)
for(const object of index.objects){
    const data=readFileSync(assetPath(root,object.url))
    assert.equal(data.length,object.size)
    assert.equal(createHash('sha256').update(data).digest('hex'),object.hash)
}
const seen=new Set()
function walk(p){
    if(seen.has(p))return
    seen.add(p)
    assert(p.startsWith(root+'/'))
    const text=readFileSync(p,'utf8')
    for(const [,name] of text.matchAll(/['"](\.\/[^'"\s]+\.mjs)['"]/g))
        walk(resolve(dirname(p),name))
}
walk(root+'/loader.mjs')
for(const name of ['audio','gpu','render_worker','archive_worker','worker'])
    assert(seen.has(root+'/client/'+name+'.mjs'),name)
for(const name of ['bf2fx','codec','vertex']){
    const p=root+'/client/'+name+'.wasm'
    const bytes=readFileSync(p)
    assert(WebAssembly.validate(bytes))
    if(name==='bf2fx')assert(bytes.equals(brotliDecompressSync(readFileSync(p+'.br'))))
}
assert(!existsSync(root+'/bf2'))
console.log(seen.size,'modules OK')

// Simulate a Brotli HTTP response. Fetch exposes decoded bytes even when
// Content-Length is smaller, so it must never be used as the progress total.
const {compileEngine}=await import(root+'/client/packed.mjs')
const events=[]
const raw=new Uint8Array([0,97,115,109,1,0,0,0])
const module=await compileEngine(new Response(raw,{headers:{'Content-Type':'application/wasm','Content-Length':'3'}}),8,e=>events.push(e))
assert(module instanceof WebAssembly.Module)
assert.equal(events[0].loaded,0)
assert.equal(events.at(-1).loaded,8)
assert.equal(events.at(-1).done,true)
assert(events.every(e=>e.total===8&&e.loaded<=e.total))
await assert.rejects(compileEngine(new Response(raw),10,()=>{}),/engine size/)
await assert.rejects(compileEngine(new Response(raw,{headers:{'Content-Type':'application/wasm'}}),10,()=>{}),/engine size/)
assert(await compileEngine(new Response(raw),8,()=>{}) instanceof WebAssembly.Module)
