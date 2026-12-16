// A slot belongs to the producer until its status is published. Never
// publish a partial batch. Only the local, numbered archive endpoint is used.
self.onmessage=async ({data:{file,pages,slot}})=>{
    const status=new Int32Array(slot,0,1)
    let state=-1
    try{
        const response=await fetch('asset-pages-'+file+'-'+pages.join('-'))
        if(!response.ok)return
        const bytes=await response.arrayBuffer()
        if(bytes.byteLength!==pages.length*262144)return
        new Uint8Array(slot,4).set(new Uint8Array(bytes))
        state=1
    }catch{
        // The game thread can still issue an ordinary demand read.
    }finally{
        Atomics.store(status,0,state)
        Atomics.notify(status,0)
    }
}
