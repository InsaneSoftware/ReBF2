// Check the server's actual Range responses against the matching v1 index.
import assert from 'node:assert/strict'
import {openSync,readSync,readFileSync,closeSync} from 'node:fs'
import {createHash} from 'node:crypto'
import {validate} from '../../tools/r2/index.mjs'
const root=process.env.BF2_PACK_ROOT||'build/r2'
const meta=JSON.parse(readFileSync(root+'/bf2.assets.json'))
const fd=openSync(root+'/bf2.assets','r')
const data=Buffer.alloc(meta.size-meta.offset)
assert.equal(readSync(fd,data,0,data.length,meta.offset),data.length)
closeSync(fd)
assert.equal(createHash('sha256').update(data).digest('hex'),meta.indexHash)
const {blocks,files}=validate(JSON.parse(data),meta.offset)
const paths=blocks.map(()=>[])
for(const f of files)for(const id of f.pages)paths[id].push(f.path)
const positions=new Map(blocks.map(([offset],id)=>[offset,id]))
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
for(const {file,start,bytes,phase} of transfers){
    const key=phase+' '+(file.endsWith('.wasm')?'wasm':file)
    const total=totals[key]??={requests:0,bytes:0}
    total.requests++
    total.bytes+=bytes
    assert.notEqual(phase,'idle')
    if(file!=='assets')continue
    let end=start
    for(let id=positions.get(start);end<start+bytes;id++){
        assert.equal(blocks[id][0],end)
        end+=blocks[id][1]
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
            levels.add(level[1])
        }
    }
    assert.equal(end,start+bytes)
}
assert.deepEqual(previews,new Set(['Dalian_plant','Gulf_of_Oman']))
assert.deepEqual([...levels],['Gulf_of_Oman'])
if(assetEvents){
    const pairs=rows=>rows.map(r=>r.start+':'+r.bytes).sort()
    assert.deepEqual(pairs(assetEvents.filter(e=>e.source==='network')),
        pairs(transfers.filter(t=>['assets','index'].includes(t.file))))
    // Count unique physical blocks so aliases and repeated reads are free.
    const byName=new Map(files.map(f=>[f.path,f]))
    const consumed=new Set(),menu=new Set(),speculative=new Set()
    for(const event of assetEvents){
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
