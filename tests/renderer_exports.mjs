import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'
const {get,put,image,run,report,guest,p,video,symbols,callbacks,trace}=await guestExports('renddx9.dll',Number(process.argv[2]??4096))
const name='initDll',pc=symbols.get('renddx9.dll!'+name)
const names=Array.from({length:19},(_,i)=>'slot'+i)
const manager=video.object('TestClassManager',names,names.map(()=>1),()=>assert.fail('unexpected method'))
const slot=i=>get(get(manager)+4*i)
// Exercise initDll itself. Replace only the manager and the four later
// subsystem starts, which would require a complete game and a renderer.
const expected=['SettingsRepostitory','MainConsoleObjects','MainConsole','FileManager',
    'FileChangeManager','BfGlobal_callback','BfGlobal_callbackData','DebugOn','DebugModules',
    'Profiler','System','LoadStat','EventManager','FrameEventManager','ObjectManager',
    'ObjectTemplateManager','PlayerManager','Game','AIConnection']
const trials=[]
for(const missing of ['*',null,'FileManager']){
    const queries=[],classes=new Map(),started=[]
    callbacks.set(slot(18),{words:1,invoke(self,arg){
        assert.equal(self,manager)
        const size=get(arg+20),capacity=get(arg+24)
        assert(size>0&&size<=capacity&&size<64)
        const data=capacity>=16?get(arg+4):arg+4
        assert.equal(guest[data+size],0)
        const service=Buffer.from(guest.subarray(data,data+size)).toString()
        queries.push(service)
        return missing==='*'||missing===service?0:p+256+queries.length*4
    }})
    callbacks.set(slot(5),{words:1,invoke(self,obj){
        assert.equal(self,manager)
        const vtable=get(obj),entry=get(vtable+24)
        assert(entry>=image.base&&entry<image.base+image.size)
        assert(!classes.has(obj)&&classes.size<4)
        const local=p+32*classes.size
        classes.set(obj,vtable)
        put(local+24,slot(6))
        put(obj,local)
        return 1
    }})
    callbacks.set(slot(6),{words:0,invoke(self){
        assert.equal(classes.size,4)
        assert(classes.has(self))
        put(self,classes.get(self))
        started.push(self)
        return 1
    }})
    const result=run(name,pc,[manager],0,'cdecl')&255
    assert.deepEqual(queries,expected)
    assert.equal(classes.size,4)
    assert.deepEqual(started,[...classes.keys()])
    trials.push(result)
}
assert.deepEqual(trials,[0,1,0])
const data=report()
data.entries[name]={rva:pc-image.base,cc:'cdecl',words:1,calls:trace.length,owners:[],resolution:'dynamic'}
console.log(JSON.stringify(data))
