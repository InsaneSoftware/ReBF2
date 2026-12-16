// Read-only installation files only. Profiles remain in the mutable VFS.
// Cache exact byte ranges across reopens and coalesce nearby small ZIP reads.
export function assetReader(list,read,limit=128*1024*1024){
    const cache=new Map()
    let used=0
    return function get(i,start,n){
        const file=list[i]
        if(!file||!Number.isSafeInteger(start)||!Number.isSafeInteger(n)||start<0||n<0||
            start+n>file.size||n>4194304)throw Error('invalid asset range')
        if(!n)return new Uint8Array()
        const page=262144
        const aligned=Math.floor(start/page)*page
        const chunked=n<=65536&&file.size>=page&&/\.zip$/i.test(file.path)
        // The VFS issues unaligned 64 KiB refills. Reuse both pages
        // instead of caching overlapping ranges under different keys.
        if(chunked&&start+n>aligned+page){
            const split=aligned+page-start
            const out=new Uint8Array(n)
            out.set(get(i,start,split))
            out.set(get(i,start+split,n-split),split)
            return out
        }
        const base=chunked?aligned:start
        const size=chunked?Math.min(page,file.size-base):n
        const key=i+':'+base+':'+size
        let block=cache.get(key)
        if(block)cache.delete(key)
        else{
            block=read(i,base,size)
            if(!(block instanceof Uint8Array)||block.length!==size)throw Error('short asset range')
            if(size>limit)return block.subarray(start-base,start-base+n)
            used+=size
            while(used>limit){
                const oldest=cache.keys().next().value
                used-=cache.get(oldest).length
                cache.delete(oldest)
            }
        }
        cache.set(key,block)
        return block.subarray(start-base,start-base+n)
    }
}
