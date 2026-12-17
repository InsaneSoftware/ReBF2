import assert from 'node:assert/strict'
import {readFileSync,existsSync} from 'node:fs'
import {brotliDecompressSync} from 'node:zlib'
import {resolve,dirname} from 'node:path'
const root=resolve('build/r2/site')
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
