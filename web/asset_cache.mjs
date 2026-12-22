import {groups,dalianGroups} from './archive_pages.mjs'

function indexGroups(rows){
    const index=new Map()
    for(const [path,size,batches] of rows){
        const pages=new Map()
        for(const batch of batches)for(const p of batch)pages.set(p,batch)
        index.set(path,{size,pages,batches})
    }
    return index
}
const groupIndex=indexGroups(groups),dalianIndex=indexGroups(dalianGroups)

// Adjacent 256 KiB pages first touched within 24 page visits in each
// of three loading traces. These only widen demand reads. Never infer
// bytes from a hint or use the ranges for an archive of a different size.
const neighbors=new Map()
function runs(name,size,pairs){
    const spans=new Map()
    for(const [a,b] of pairs)for(let i=a;i<=b;i++)spans.set(i,[a,b])
    neighbors.set('mods/bf2/'+name+'_client.zip',{size,spans})
}
runs('common',149828360,[
    [0,23],[24,25],[35,41],[43,57],[104,105],[119,124],[172,176],[180,187],
    [208,210],[212,214],[280,281],[295,296],[355,357],[358,380],[396,414],[484,490],
    [524,528],[531,540],[541,551],[552,566],[569,570],
])
runs('objects',641042098,[
    [48,49],[50,51],[52,58],[60,66],[67,74],[76,89],[94,100],[103,104],
    [105,107],[191,194],[208,215],[221,224],[226,228],[245,253],[269,270],[277,278],
    [283,284],[306,307],[342,369],[370,374],[414,417],[420,422],[426,428],[432,434],
    [438,440],[441,444],[447,449],[468,471],[477,480],[485,493],[495,496],[500,504],
    [505,508],[513,514],[516,517],[529,531],[537,542],[544,546],[548,562],[564,568],
    [575,578],[592,595],[618,619],[644,645],[649,651],[660,663],[669,670],[673,675],
    [676,678],[679,693],[755,758],[759,761],[763,771],[791,792],[793,794],[796,797],
    [802,803],[808,809],[812,814],[815,820],[822,828],[829,836],[838,842],[843,862],
    [938,945],[967,979],[1003,1007],[1016,1019],[1021,1025],[1034,1035],[1037,1038],[1048,1049],
    [1056,1057],[1061,1077],[1088,1089],[1092,1101],[1105,1106],[1155,1156],[1158,1160],[1165,1168],
    [1170,1172],[1176,1179],[1181,1183],[1190,1194],[1200,1201],[1209,1216],[1323,1324],[1355,1356],
    [1374,1375],[1426,1435],[1487,1488],[1507,1516],[1531,1540],[1629,1632],[1633,1634],[1635,1640],
    [1641,1644],[1645,1648],[1649,1657],[1722,1725],[1726,1728],[1729,1733],[1735,1737],[1742,1744],
    [1745,1749],[1751,1759],[1767,1768],[1777,1778],[1780,1781],[1782,1783],[1788,1790],[1796,1797],
    [1800,1801],[1802,1804],[1805,1807],[1811,1816],[1828,1829],[1846,1847],[1859,1861],[1863,1865],
    [1879,1881],[1882,1883],[1894,1898],[1899,1902],[1938,1945],[1947,1951],[1968,1969],[1971,1973],
    [1974,1975],[1977,1979],[1981,1984],[1988,1992],[1995,1996],[2000,2005],[2009,2010],[2019,2020],
    [2025,2029],[2030,2031],[2032,2033],[2046,2047],[2051,2055],[2057,2059],[2063,2068],[2078,2080],
    [2089,2091],[2099,2103],[2105,2108],[2114,2118],[2120,2121],[2123,2124],[2125,2128],[2132,2133],
    [2134,2137],[2140,2141],[2144,2146],[2147,2149],[2159,2161],[2163,2165],[2169,2171],[2173,2175],
    [2177,2178],[2179,2182],[2186,2190],[2191,2192],[2196,2198],[2200,2204],[2206,2207],[2219,2220],
    [2221,2223],[2225,2227],[2230,2234],[2236,2237],[2241,2245],[2246,2247],[2248,2252],[2260,2261],
    [2267,2268],[2270,2273],[2278,2282],[2284,2287],[2289,2292],[2295,2296],[2297,2298],[2304,2306],
    [2308,2310],[2312,2314],[2318,2322],[2323,2326],[2328,2330],[2338,2341],[2342,2346],[2347,2351],
    [2352,2356],[2365,2366],[2370,2371],[2386,2387],[2401,2402],[2408,2410],[2411,2412],[2413,2414],
])

// Read-only installation files only. Profiles remain in the mutable VFS.
// Cache exact byte ranges across reopens and coalesce nearby small ZIP reads.
export function assetReader(list,read,limit=128*1024*1024,seed,readPages,visited,online=false,onLevel){
    const fetched=new Set()
    // Shared archives have different access orders on each level. Switch
    // only when BF2 opens a level archive, never on a menu preview.
    const levels=[],standard=[],dalian=[]
    list.forEach(({path,size},i)=>{
        const name=path.toLowerCase()
        const level=/^mods\/bf2\/levels\/([^/]+)\/(?:server|client)\.zip$/.exec(name)
        const normal=groupIndex.get(name),special=dalianIndex.get(name)
        if(level)levels[i]=level[1]==='dalian_plant'&&special?.size===size?dalian:standard
        if(normal?.size===size)standard[i]=normal
        if(special?.size===size)dalian[i]=special
    })
    let grouped=standard,allowAhead=!online
    const cache=new Map()
    const nearby=list.map(file=>{
        const hint=neighbors.get(file.path.toLowerCase())
        return hint?.size===file.size?hint.spans:null
    })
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
        const ranges=startupRanges(list,online)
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
    let scripts
    async function warmScripts(fetchBundle){
        const ranges=scriptRanges(list)
        const total=ranges.reduce((n,r)=>n+r[2],0)
        if(!total||total>limit)return 0
        const data=await fetchBundle()
        if(!(data instanceof Uint8Array)||data.length!==total)return 0
        let pos=0
        for(const [i,base,size] of ranges){
            const key=i+':'+base+':'+size
            if(!cache.has(key))insert(key,Uint8Array.prototype.slice.call(data,pos,pos+size))
            pos+=size
        }
        return total
    }
    get.warmScripts=fetchBundle=>scripts??=warmScripts(fetchBundle).catch(()=>0)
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
        if(!allowAhead&&levels[i]){
            allowAhead=true
            onLevel?.()
        }
        if(allowAhead&&chunked&&size===page&&limit>=2*page){
            stream=streams.get(i)
            if(!stream){
                stream={base,steps:0}
                streams.set(i,stream)
            }else if(base!==stream.base){
                stream.steps=base===stream.base+page?Math.min(14,stream.steps+1):0
                stream.base=base
            }
        }
        // Trace actual first touches, excluding speculative read-ahead.
        if(visited&&chunked&&!visited.has(key))visited.set(key,[i,base,size])
        if(levels[i])grouped=levels[i]
        const pinned=shared.get(key)
        if(pinned)return pinned.subarray(start-base,start-base+n)
        let block=cache.get(key)
        if(block){
            cache.delete(key)
            cache.set(key,block)
        }else{
            // Request only missing pages. If a server has no batch endpoint,
            // disable this option and retry the original single-range path.
            const group=readPages&&stream&&size===page&&grouped[i]?.pages.get(base/page)
            // After eviction, revisit just the demanded page. Replaying an
            // entire group for one late reference can evict the next batch.
            const revisit=group&&fetched.has(group)
            if(group&&!revisit){
                const pages=[base/page]
                for(const p of group){
                    if((pages.length+1)*page>limit)break
                    const id=i+':'+(p*page)+':'+page
                    if(p!==base/page&&!cache.has(id)&&!shared.has(id))pages.push(p)
                }
                if(pages.length>1){
                    let batch
                    try{batch=readPages(i,pages,grouped[i].batches)}catch{}
                    if(batch instanceof Uint8Array&&batch.length===pages.length*page){
                        fetched.add(group)
                        // Own each page separately. Insert the demand page last.
                        for(let j=pages.length-1;j>=0;j--){
                            const part=Uint8Array.prototype.slice.call(batch,j*page,(j+1)*page)
                            insert(i+':'+(pages[j]*page)+':'+page,part)
                            if(!j)block=part
                        }
                        return block.subarray(start-base,start-base+n)
                    }
                    readPages=null
                }
            }
            let bytes=size
            if(!revisit&&stream?.steps>=2){
                const max=Math.min(limit,file.size-base,page*(1+(stream.steps>>1)))
                while(bytes+page<=max){
                    const next=i+':'+(base+bytes)+':'+page
                    if(cache.has(next)||shared.has(next))break
                    bytes+=page
                }
            }
            let first=base
            const span=grouped===standard&&!revisit&&stream&&nearby[i]?.get(base/page)
            if(span){
                const max=Math.min(limit,8*page)
                const missing=p=>!cache.has(i+':'+p+':'+page)&&!shared.has(i+':'+p+':'+page)
                while(bytes+page<=max&&base+bytes<=span[1]*page&&missing(base+bytes))bytes+=page
                while(bytes+page<=max&&first>span[0]*page&&missing(first-page)){
                    first-=page
                    bytes+=page
                }
            }
            block=read(i,first,bytes)
            if(!(block instanceof Uint8Array)||block.length!==bytes)throw Error('short asset range')
            if(bytes>size){
                // A retained view would keep the whole batch alive after
                // eviction. Own each page separately, including Node Buffers.
                for(let p=0;p<bytes;p+=page){
                    if(first+p===base)continue
                    insert(i+':'+(first+p)+':'+page,Uint8Array.prototype.slice.call(block,p,p+page))
                }
                block=Uint8Array.prototype.slice.call(block,base-first,base-first+page)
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
// Cold 1.50 English menu through the first map selection. Keep the
// desktop bundle unchanged. Unlisted pages always fall back to demand.
const menuConfig=new Set([
    'mods/bf2/mod.desc','mods/bf2/init.con','mods/bf2/clientarchives.con','mods/bf2/serverarchives.con',
    'mods/bf2/settings/controls.con','mods/bf2/settings/serversettings.con','mods/bf2/settings/sound.con'
])
const onlineHints=new Map(hints)
onlineHints.set('objects_server',[[2,3],[9,10],[118,156],[158,161],[163,164],[166,182],[185,186],[191,195]])
onlineHints.set('common_client',[[188,188],[263,264],[270,271],[339,339],[552,566],[569,571]])

export function startupRanges(list,online=false){
    const pages=online?onlineHints:hints
    const ranges=[]
    let total=0
    function add(i,start,size){
        if(size<=0||total+size>48*1024*1024)return
        ranges.push([i,start,size])
        total+=size
    }
    list.forEach(({path,size},i)=>{
        const name=/^mods\/bf2\/([^/]+)\.zip$/i.exec(path)?.[1].toLowerCase()
        if(online){
            // Only loose level descriptions belong in the startup bundle.
            // Preview images are opened by the menu on selection.
            if(/^mods\/bf2\/levels\//i.test(path)){
                if(/^mods\/bf2\/levels\/[^/]+\/info\/[^/]+\.desc$/i.test(path)&&!/_ai\.desc$/i.test(path)&&size<=65536)add(i,0,size)
                return
            }
            if(/\.(con|desc)$/i.test(path)&&!menuConfig.has(path.toLowerCase()))return
            if(name&&!pages.has(name)&&!['common_server','shaders_client'].includes(name))return
        }
        // The default English menu reads these whole files before Present.
        if(/^mods\/bf2\/localization\/english\/[^/]+\.utxt$/i.test(path)&&size<=524288){
            add(i,0,size)
        }else if((name&&size<=262144)||(/\.(con|desc)$/i.test(path)&&size<=65536)){
            add(i,0,size)
        }else if(name){
            for(const [first,last] of pages.get(name)??[]){
                for(let p=first;p<=last;p++)add(i,p*262144,Math.min(262144,size-p*262144))
            }
        }
    })
    return ranges
}

// Small read-only scripts and the library pages used to initialize an
// offline match. The menu can fetch this bundle after the first Present.
export function scriptRanges(list){
    const ranges=[]
    let remaining=2*1024*1024
    function add(i,start,size){
        if(size>0&&size<=remaining){
            ranges.push([i,start,size])
            remaining-=size
        }
    }
    list.forEach(({path,size},i)=>{
        const file=path.toLowerCase()
        if(file==='pylib-2.3.4.zip'&&size===2872597){
            for(const page of [5,6,7,8,10])
                add(i,page*262144,Math.min(262144,size-page*262144))
        }else if(size<=65536&&(
            (file.endsWith('.py')&&(file.startsWith('python/bf2/')||file.startsWith('mods/bf2/python/game/')))||
            /^mods\/bf2\/(bst|std)_archive(_mod)?\.md5$/.test(file)
        ))add(i,0,size)
    })
    return ranges
}
