import assert from 'node:assert/strict'
import {mkdtempSync,rmSync,readFileSync,readdirSync,writeFileSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {mapPreviews} from '../tools/map_previews.mjs'
import {previewRecorder} from '../web/map_previews.mjs'

const dir=mkdtempSync(join(tmpdir(),'bf2-maps-'))
try{
    const dds=Buffer.alloc(524416)
    dds.write('DDS ')
    dds.writeUInt32LE(124,4)
    dds.writeUInt32LE(1024,12)
    dds.writeUInt32LE(1024,16)
    dds.write('DXT1',84)
    dds.fill(42,128)
    const open=()=>{
        const list=['sp1_16','gpm_cq_16'].map(type=>({path:'mods/bf2/Levels/Test/Info/'+type+'_menuMap.png',size:dds.length}))
        const catalogue={list,read:(i,p,n)=>dds.subarray(p,p+n)}
        return {...mapPreviews(catalogue,dir),...catalogue}
    }
    const first=open()
    assert.deepEqual(first.missing,[0])
    assert(!first.save(0,Buffer.alloc(699064)))
    const levels=[dds.subarray(128)]
    for(let n=1;n<=10;n++)levels.push(Buffer.alloc(8*Math.max(1,256>>n)**2,n))
    let saves=0
    const record=previewRecorder(first.missing,(i,bytes)=>{
        assert.equal(i,0)
        assert(first.save(i,bytes))
        saves++
    })
    record.read(0)
    record.upload(7,0,levels[0])
    record.upload(9,1,levels[1])
    record.upload(7,2,levels[2])
    assert.equal(saves,0)
    for(let n=1;n<=10;n++)record.upload(7,n,levels[n])
    assert.equal(saves,1)
    const cache=open(),bytes=cache.read(0,0,cache.list[0].size)
    assert.deepEqual(cache.missing,[])
    assert.equal(bytes.readUInt32LE(28),11)
    assert.deepEqual(bytes.subarray(128),Buffer.concat(levels))
    assert.deepEqual(cache.read(1,0,dds.length),dds)
    assert.throws(()=>cache.read(0,-1,1))
    dds[200]++
    assert.deepEqual(open().missing,[0])
    dds[200]--
    const file=join(dir,readdirSync(dir)[0]),bad=readFileSync(file)
    bad[bad.length-1]^=1
    writeFileSync(file,bad)
    assert.deepEqual(open().missing,[0])
    writeFileSync(file,bad.subarray(0,64))
    assert.deepEqual(open().missing,[0])
}finally{rmSync(dir,{recursive:true,force:true})}
