import assert from 'node:assert/strict'
import {mkdtempSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {Readable} from 'node:stream'
import {favorites} from '../tools/directory_favorites.mjs'

const dir=mkdtempSync(join(tmpdir(),'bf2-test-')),origin='http://127.0.0.1:10001'
async function request(value,from=origin){
    const body=JSON.stringify(value)
    const req=Readable.from(body?[Buffer.from(body)]:[])
    req.headers={origin:from,'content-length':body?.length}
    req.method=body?'POST':'GET'
    const res={setHeader(){},writeHead(n){this.status=n;return this},end(bytes){return this.status||JSON.parse(bytes)}}
    return await favorites(req,res,dir,origin) ?? res.status
}
try{
    const list=['192.0.2.10:16567']
    assert.deepEqual(await request(),[])
    assert.equal(await request(list),204)
    assert.equal(await request([],'https://example.com'),403)
    assert.equal(await request(['invalid']),400)
    assert.deepEqual(await request(),list)
    assert.equal(await request([]),204)
    assert.deepEqual(await request(),[])
}finally{rmSync(dir,{force:true,recursive:true})}
