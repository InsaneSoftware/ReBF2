// Check the server's actual Range responses against the matching v2 index.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {readIndex} from '../../tools/r2/pack.mjs'
const root=process.env.BF2_PACK_ROOT||'build/r2'
const {index:{blocks,files,objects}}=readIndex(root)
const paths=blocks.map(()=>[])
for(const f of files)for(const id of f.pages)paths[id].push(f.path)
const positions=new Map(blocks.map(([offset,,,,obj],id)=>[objects[obj].url+':'+offset,id]))
const run=JSON.parse(readFileSync(process.argv[2]))
assert(!run.error,run.error)
assert.deepEqual(run.gpu.errors,[])
const {samples,navigation,transfers,assetEvents}=run
const at=state=>samples.find(s=>s.frame===navigation.find(e=>e.state===state).number)
const start=samples.find(s=>s.startMap)
const idleMs=start.elapsedMs-at('selection').elapsedMs
assert(idleMs>=60000)
const totals={},previews=new Set(),levels=new Set()
const downloaded=new Set()
for(const {file,start,bytes,phase,url} of transfers){
    const key=phase+' '+(file.endsWith('.wasm')?'wasm':file)
    const total=totals[key]??={requests:0,bytes:0}
    total.requests++
    total.bytes+=bytes
    assert.notEqual(phase,'idle')
    if(file!=='assets')continue
    let end=start,raw=0
    for(let id=positions.get(url+':'+start);end<start+bytes;id++){
        const object=objects[blocks[id][4]]
        assert.equal(object.url,url)
        if(phase!=='loading')assert(['core','previews'].includes(object.group))
        assert.equal(blocks[id][0],end)
        end+=blocks[id][1]
        raw+=blocks[id][2]
        downloaded.add(id)
        for(const path of paths[id]){
            const level=/^mods\/bf2\/levels\/([^/]+)\/(.*)$/i.exec(path)
            if(!level)continue
            if(/^info\/[^/]+\.desc$/i.test(level[2]))continue
            if(/^info\/[^/]+_menumap\.png$/i.test(level[2])){
                previews.add(level[1])
                continue
            }
            assert.equal(phase,'loading',path)
            if(object.group.startsWith('levels/'))levels.add(level[1])
        }
    }
    assert.equal(end,start+bytes)
    assert(raw<=2*1024*1024)
}
assert.deepEqual(previews,new Set(['Dalian_plant','Gulf_of_Oman']))
assert.deepEqual([...levels],['Gulf_of_Oman'])
if(assetEvents){
    const pairs=rows=>rows.map(r=>r.url+':'+r.start+':'+r.bytes).sort()
    assert.deepEqual(pairs(assetEvents.filter(e=>e.source==='network')),
        pairs(transfers.filter(t=>['assets','index'].includes(t.file))))
    // Count unique physical blocks so aliases and repeated reads are free.
    const byName=new Map(files.map(f=>[f.path,f]))
    const consumed=new Set(),menu=new Set(),speculative=new Set()
    let generation=0
    for(const event of assetEvents){
        if(event.reason==='session'){
            assert(event.generation>generation)
            generation=event.generation
        }
        if(event.reason==='prefetch'){
            assert.equal(event.generation,generation)
            assert.equal(event.level,'gulf_of_oman')
            assert.equal(event.phase,'loading')
        }
        const {reason,path,page,frame}=event
        if(reason==='engine'){
            const id=byName.get(path).pages[page]
            consumed.add(id)
            if(frame<start.frame)menu.add(id)
        }
        if(reason==='startup'||reason==='prefetch')speculative.add(event.id)
    }
    const unusedBytes=(ids,used)=>[...ids].reduce((sum,id)=>
        sum+(downloaded.has(id)&&!used.has(id)?blocks[id][1]:0),0)
    const startup=new Set(assetEvents.filter(e=>e.reason==='startup').map(e=>e.id))
    const unusedStartupBytes=unusedBytes(startup,menu)
    assert.equal(unusedStartupBytes,0,'unused startup pages')
    const bySource=source=>assetEvents.filter(e=>e.source===source)
    const hits=bySource('opfs')
    console.log({opfsHits:hits.length,opfsBytes:hits.reduce((n,e)=>n+e.bytes,0),
        retries:bySource('network').filter(e=>e.attempt).length,unusedStartupBytes,
        unusedPrefetchBytes:unusedBytes(speculative,consumed),
        unusedTotalBytes:unusedBytes(downloaded,consumed)})
}
console.log({menuMs:at('menu').elapsedMs,idleMs,joinMs:at('loading').elapsedMs-start.elapsedMs,
    totals,previews,levels})
