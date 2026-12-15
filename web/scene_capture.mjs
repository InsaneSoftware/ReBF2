// Worker-only diagnostic stream. Preserve payloads before the executor reads
// them. Offsets in these records are relative to the command payload.
export function sceneCapture(write){
    const bytes=new Uint8Array(4<<20),head=new DataView(bytes.buffer)
    const ops=new Map(Object.entries(globalThis.D9WGProtocol.OP).map(([key,id])=>[key.replaceAll('_',''),id]))
    let pos=0,indexed=false
    function flush(){
        if(pos)write(bytes.subarray(0,pos))
        pos=0
    }
    function record(name,data){
        if(name==='DrawIndexedPrimitive')indexed=true
        if(name==='Present'&&!indexed)return
        if(!indexed&&name.startsWith('Draw'))return
        const size=8+(data.length+3&~3)
        if(pos+size>bytes.length)flush()
        const dest=size>bytes.length?new Uint8Array(size):bytes
        const view=dest===bytes?head:new DataView(dest.buffer)
        const op=ops.get(name.toUpperCase())
        if(op===undefined)throw Error('capture schema '+name)
        view.setUint32(pos,op,true)
        view.setUint32(pos+4,data.length,true)
        dest.set(data,pos+8)
        if(dest!==bytes)write(dest)
        else pos+=size
        if(name==='Present')flush()
    }
    return {record,get indexed(){return indexed}}
}
