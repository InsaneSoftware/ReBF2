// Read-only installation files only. Profiles remain in the mutable VFS.
// Cache exact byte ranges across reopens and coalesce nearby small ZIP reads.
export function assetReader(list,read,limit=128*1024*1024,seed){
    const cache=new Map()
    let used=0
    const page=262144,streams=new Map()
    function insert(key,block){
        used+=block.length
        while(used>limit){
            const oldest=cache.keys().next().value
            used-=cache.get(oldest).length
            cache.delete(oldest)
        }
        cache.set(key,block)
    }
    if(seed instanceof Uint8Array&&seed.length<=limit){
        const ranges=startupRanges(list)
        if(ranges.reduce((n,r)=>n+r[2],0)===seed.length){
            for(const [i,base,size] of ranges){
                cache.set(i+':'+base+':'+size,seed.slice(used,used+size))
                used+=size
            }
        }
    }
    // The shared object archive is repeatedly visited across levels.
    // Warm it after the first Present, without making demand reads await
    // the network. Pin at most one 64 MiB archive outside the page LRU.
    const shared=new Map()
    let warming
    async function warm(fetchRange){
        const i=list.findIndex(f=>/^mods\/bf2\/objects_server\.zip$/i.test(f.path))
        if(i<0||list[i].size>64*1024*1024||list[i].size<=page)return
        const end=list[i].size
        const key=p=>i+':'+p+':'+Math.min(page,end-p)
        for(let base=0;base<end;){
            const k=key(base)
            if(cache.has(k)){
                const block=cache.get(k)
                shared.set(k,block)
                cache.delete(k)
                used-=block.length
                base+=page
                continue
            }
            let last=base+page
            while(last<end&&last-base<4194304&&!cache.has(key(last)))last+=page
            last=Math.min(end,last)
            const bytes=await fetchRange(i,base,last-base)
            if(!(bytes instanceof Uint8Array)||bytes.length!==last-base)return
            for(let p=base;p<last;p+=page){
                const id=key(p)
                // A demand read may have won the race.
                if(cache.has(id)){
                    used-=cache.get(id).length
                    cache.delete(id)
                }
                shared.set(id,bytes.subarray(p-base,p-base+page))
            }
            base=last
        }
    }
    get.warmObjects=fetchRange=>warming??=warm(fetchRange).catch(()=>{})
    return get
    function get(i,start,n){
        const file=list[i]
        if(!file||!Number.isSafeInteger(start)||!Number.isSafeInteger(n)||start<0||n<0||
            start+n>file.size||n>4194304)throw Error('invalid asset range')
        if(!n)return new Uint8Array()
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
        const whole=file.size<=page&&/\.zip$/i.test(file.path)
        const base=whole?0:chunked?aligned:start
        const size=whole?file.size:chunked?Math.min(page,file.size-base):n
        const key=i+':'+base+':'+size
        // A sequence of 64 KiB refills often scans a ZIP entry. Grow the
        // request only after reaching three distinct adjacent pages. Keep
        // individual pages in the LRU so random seeks can reuse them.
        let stream
        if(chunked&&size===page&&limit>=2*page){
            stream=streams.get(i)
            if(!stream){
                stream={base,steps:0}
                streams.set(i,stream)
            }else if(base!==stream.base){
                stream.steps=base===stream.base+page?Math.min(14,stream.steps+1):0
                stream.base=base
            }
        }
        const pinned=shared.get(key)
        if(pinned)return pinned.subarray(start-base,start-base+n)
        let block=cache.get(key)
        if(block){
            cache.delete(key)
            cache.set(key,block)
        }else{
            let bytes=size
            if(stream?.steps>=2){
                const max=Math.min(limit,file.size-base,page*(1+(stream.steps>>1)))
                while(bytes+page<=max){
                    const next=i+':'+(base+bytes)+':'+page
                    if(cache.has(next)||shared.has(next))break
                    bytes+=page
                }
            }
            block=read(i,base,bytes)
            if(!(block instanceof Uint8Array)||block.length!==bytes)throw Error('short asset range')
            if(bytes>size){
                // A retained view would keep the whole batch alive after
                // eviction. Own each page separately, including Node Buffers.
                for(let p=page;p<bytes;p+=page){
                    insert(i+':'+(base+p)+':'+page,Uint8Array.prototype.slice.call(block,p,p+page))
                }
                block=Uint8Array.prototype.slice.call(block,0,page)
            }
            if(size<=limit)insert(key,block)
        }
        return block.subarray(start-base,start-base+n)
    }
}

// 256 KiB page hints observed before first Present on 1.5. Each page is
// read from the current catalogue. Other layouts just take cache misses.
const hints=new Map([
    ['objects_server',[[2,3],[9,10],[118,186],[191,195]]],
    ['menu_server',[[0,1]]],
    ['booster_server',[[73,74]]],
    ['objects_client',[[47,48],[2440,2445]]],
    ['common_client',[[263,264],[270,271],[339,339],[569,571]]],
    ['menu_client',[[0,4],[7,9],[60,61],[82,82],[141,141],[148,151],[159,160]]],
    ['fonts_client',[[0,0],[10,11],[22,24],[26,27],[37,38],[45,46]]],
    ['booster_client',[[647,647]]]
])
export function startupRanges(list){
    const ranges=[]
    let total=0
    function add(i,start,size){
        if(size<=0||total+size>48*1024*1024)return
        ranges.push([i,start,size])
        total+=size
    }
    list.forEach(({path,size},i)=>{
        const name=/^mods\/bf2\/([^/]+)\.zip$/i.exec(path)?.[1].toLowerCase()
        if((name&&size<=262144)||(/\.(con|desc)$/i.test(path)&&size<=65536)){
            add(i,0,size)
        }else if(name){
            for(const [first,last] of hints.get(name)??[]){
                for(let p=first;p<=last;p++)add(i,p*262144,Math.min(262144,size-p*262144))
            }
        }
    })
    return ranges
}
