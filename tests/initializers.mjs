// Run with only the Web runtime and downloaded Wasm, without game assets.
// Reference digests cover the original layouts (excluding analysis targets)
// and mapped sections including zero-filled gaps, before host import binding.
import {readFileSync} from 'node:fs'
import {join} from 'node:path'
import {createHash} from 'node:crypto'
import assert from 'node:assert/strict'
import {moduleTable,load} from '../web/boot.mjs'

const dir=process.argv[2]??'build/web'
const reference=JSON.parse(readFileSync(new URL('./initializers.json',import.meta.url)))
const hash=data=>createHash('sha256').update(data).digest('hex')
const compiled=await WebAssembly.compile(readFileSync(join(dir,'bf2fx.wasm')))
function verify(){
    const env=Object.fromEntries(WebAssembly.Module.imports(compiled).map(({name})=>
        [name,()=>{throw Error('unexpected import during initialization: '+name)}]))
    const w=new WebAssembly.Instance(compiled,{env}).exports
    const modules=moduleTable(w)
    assert.equal(hash(JSON.stringify(modules)),reference.layout,'module metadata')
    assert.deepEqual(Object.keys(modules),Object.keys(reference.sections))
    w.initialize_sections()
    for(const [name,{base,size}] of Object.entries(modules)){
        const data=new Uint8Array(w.memory.buffer,w.guest()+base,size)
        assert.equal(hash(data),reference.sections[name],name)
    }
    console.log(Object.keys(modules).length,'module layouts and initialized memory ranges verified')
}
verify()
const vm=await load(path=>{
    assert.equal(path,'codec.wasm','unexpected external boot dependency')
    return readFileSync(join(dir,path))
},{list:[],read:()=>assert.fail('unexpected asset read')},{compiled,d3dx:true})
for(const name of ['msvcp71.dll','Memory.dll','dice_py.dll']){
    await vm.execute(name)
    const record=vm.records.at(-1)
    assert.equal(record.reason,'returned',name+' at '+record.last+': '+record.reason)
    assert.equal(record.regs[0],'0x1',name)
    console.log(name,'attached')
}
