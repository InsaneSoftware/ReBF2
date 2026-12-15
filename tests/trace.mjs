import assert from 'node:assert/strict'
import {openSync,closeSync,mkdtempSync,writeFileSync,statSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {storeBatch,rawTrace} from '../tools/trace.mjs'

const dir=mkdtempSync(join(tmpdir(),'bf2-packets-'))
try{
    const file=join(dir,'sample')
    const fd=openSync(file,'wx'),expected=[]
    let written=0
    for(const n of [4095,4096,65537,0]){
        const payload=Buffer.alloc(n,15),head=Buffer.alloc(12)
        head.writeUInt32LE(314,0)
        head.writeUInt32LE(n?0:0xffffffff,4)
        head.writeUInt32LE(n,8)
        expected.push(Buffer.from(head),payload)
        written+=storeBatch(fd,head,payload,true)
    }
    closeSync(fd)
    assert.equal(written,statSync(file).size)
    assert.ok(written<5000)
    assert.deepEqual(Buffer.concat([...rawTrace(file)]),Buffer.concat(expected))
    writeFileSync(file,Buffer.alloc(11))
    assert.throws(()=>[...rawTrace(file)],/truncated/)
    const bad=Buffer.alloc(12)
    bad.writeUInt32LE(0x7fffffff,8)
    writeFileSync(file,bad)
    assert.throws(()=>[...rawTrace(file)],/oversized/)
}finally{rmSync(dir,{recursive:true})}
