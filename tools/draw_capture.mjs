// Optional instrumentation in the served copy of the pinned v86 replayer.
// End a pass after each draw of one selected frame, then snapshot the back
// buffer on that same encoder before subsequent draws can overwrite it.
import {readFileSync,mkdirSync,writeFileSync} from 'node:fs'
export function instrument(path){
    const source=readFileSync(path,'utf8')
    const frame=Number(process.env.BF2_DRAW_FRAME)
    if(!Number.isSafeInteger(frame)||frame<0)return source
    const anchor='if (op.targets.queryCounter) closePass();'
    if(source.split(anchor).length!==2)throw Error('unexpected v86 frame replayer version')
    return source.replace(anchor,anchor+`
        if(globalThis.bf2Frame===${frame}){
            closePass()
            globalThis.bf2Snapshot(encoder,executor)
        }`)
}
export function saveDraw(root,name,bytes){
    if(!/^draw-[0-9]+-[0-9]+$/.test(name))throw Error('invalid draw index')
    const [,frame,id]=name.split('-')
    const path=root+'/draws-'+frame
    mkdirSync(path,{recursive:true})
    writeFileSync(path+'/'+id.padStart(6,'0')+'.rgba',bytes)
}
