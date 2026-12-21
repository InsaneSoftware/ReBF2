import assert from 'node:assert/strict'
import {createHash} from 'node:crypto'
import {mkdtempSync,readFileSync,readdirSync,rmSync,symlinkSync,writeFileSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {fileURLToPath,pathToFileURL} from 'node:url'

const root=fileURLToPath(new URL('../',import.meta.url))
export const digest=b=>createHash('sha256').update(b).digest('hex')

export async function dispatcher({audio,guestEnvironment,guestPid,hapticDevices,now=()=>4294968.25}={}){
    const dir=mkdtempSync(join(tmpdir(),'bf2-abi-'))
    try{
        const source=join(root,'web')
        for(const name of readdirSync(source))if(name!=='boot.mjs')symlinkSync(join(source,name),join(dir,name))
        const boot=readFileSync(join(source,'boot.mjs'),'utf8')
        const marker='    return {receive,resume,execute,records,calls,'
        assert.equal(boot.split(marker).length,2)
        writeFileSync(join(dir,'boot.mjs'),boot.replace(marker,
            '    return {attached,trace,pendingDelay:()=>delay,finishThread,tls,apartments,callbacks,strtok,video,alloc,w,r,view,guest,put,get,host,hostSlow,symbols,fastCounters,handles,kernelHandles,live,threads,cpuBytes,teb,processMemory,'+marker.split('{')[1]))
        const {load}=await import(pathToFileURL(join(dir,'boot.mjs')))
        const read=name=>readFileSync(join(root,'build/web',name))
        const binary=read('bf2fx.wasm')
        Object.defineProperty(performance,'now',{value:now})
        const vm=await load(name=>name==='bf2fx.wasm'?binary:read(name),{list:[]},{d3dx:true,audio,guestEnvironment,guestPid,hapticDevices})
        return {...vm,build:digest(binary)}
    }finally{rmSync(dir,{recursive:true,force:true})}
}
