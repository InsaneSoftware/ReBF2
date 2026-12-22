// Validate the same-VM browser run independently of the controller.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const run=JSON.parse(readFileSync(process.argv[2]))
assert(!run.error,run.error)
assert.deepEqual(run.gpu.errors,[])
const [{history,ended}]=run.coreRuns
assert(ended)
assert.deepEqual(history.slice(-6).map(step=>step.state),
    ['disconnect','returned','karkand','start-karkand','join-karkand','deployed-karkand'])
assert(history.at(-1).draws>history.at(-2).draws)
const first='gulf_of_oman',second='strike_at_karkand'
let session={generation:0,phase:'menu'},switched=false,played=false,returned=false
const privateMaps=new Set()
let requests=0,bytes=0
for(const e of run.assetEvents){
    if(e.reason==='session'){
        assert(e.generation>session.generation)
        session=e
        if(e.phase==='playing'&&e.level===first)played=true
        if(played&&e.phase==='menu')returned=true
        if(e.level===second){
            assert(returned)
            switched=true
        }
        if(switched)assert.notEqual(e.level,first)
    }
    if(e.reason==='prefetch'){
        assert.equal(e.generation,session.generation)
        assert(['loading','playing'].includes(session.phase))
        assert.equal(e.level,switched?second:first)
        const map=/\/levels\/([^/]+)\//i.exec(e.path)?.[1].toLowerCase()
        if(map)assert.equal(map,e.level)
    }
    if(e.source==='network'){
        const map=/\/levels\/([^/]+)\//.exec(e.url)?.[1]
        if(map){
            assert.equal(map,switched?second:first)
            privateMaps.add(map)
        }
        if(switched){requests++;bytes+=e.bytes}
    }
}
assert.deepEqual([...privateMaps],[first,second])
assert.equal(session.phase,'menu')
console.log({privateMaps,requestsSinceSwitch:requests,bytesSinceSwitch:bytes})
