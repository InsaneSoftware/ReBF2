// Observe the existing D3DX result only while a missing SP preview is read.
export function previewRecorder(missing,save){
    const pending=new Set(missing)
    let index,chain,handle,next,offset
    return {
        read(i){
            if(!pending.has(i))return
            index=i
            next=0
            chain=null
        },
        upload(tex,level,bytes){
            if(index===undefined||level!==next)return
            if(!level){
                handle=tex
                chain=new Uint8Array(699064)
                offset=0
            }
            if(handle!==tex||bytes.length!==8*Math.max(1,256>>level)**2)return
            chain.set(bytes,offset)
            offset+=bytes.length
            if(++next===11){
                const i=index
                index=undefined
                pending.delete(i)
                save(i,chain)
                chain=null
            }
        }
    }
}
