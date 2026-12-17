// Only the public directory is contacted. Never fetch server-supplied links.
const endpoint='https://api.bflist.io/v2/bf2/servers'
const clean=value=>typeof value==='string'?value.replace(/[\x00-\x1f\x7f\u202a-\u202e\u2066-\u2069]/g,' ').trim().slice(0,160):''
const count=value=>Number.isInteger(value)&&value>=0&&value<=65535?value:0
export function normalize(row){
    if(typeof row?.ip!=='string'||!/^\d{1,3}(\.\d{1,3}){3}$/.test(row.ip)||
        row.ip.split('.').some(n=>+n>255)||!count(row.port))return null
    const id=row.ip+':'+row.port
    return {id,ip:row.ip,port:row.port,queryPort:count(row.queryPort),name:clean(row.name)||id,map:clean(row.mapName),mode:clean(row.gameType),
        mod:clean(row.gameVariant),version:clean(row.gameVersion),size:count(row.mapSize),
        online:count(row.numPlayers),capacity:count(row.maxPlayers),
        locked:row.password===true,ranked:row.ranked===true,anticheat:row.anticheat===true,
        players:Array.isArray(row.players)?row.players.slice(0,256).map(p=>clean(p?.name)).filter(Boolean):[]}
}
export async function directory({request=fetch,signal,progress=()=>{}}={}){
    const rows=new Map(),markers=new Set()
    const timeout=AbortSignal.timeout(45000)
    const url=new URL(endpoint)
    url.searchParams.set('perPage','100')
    for(let page=1;page<=50;page++){
        const response=await request(url.href,{credentials:'omit',referrerPolicy:'no-referrer',redirect:'error',
            signal:signal?AbortSignal.any([signal,timeout]):timeout})
        if(!response.ok)throw Error('HTTP '+response.status)
        const {servers,hasMore,cursor}=await response.json()
        if(!Array.isArray(servers)||servers.length>100||typeof hasMore!=='boolean')throw Error('Invalid server list')
        for(const raw of servers){
            const row=normalize(raw)
            if(row)rows.set(row.id,row)
        }
        progress(rows.size,page)
        if(!hasMore)return [...rows.values()]
        const after=normalize(servers.at(-1))?.id
        if(!after||markers.has(after)||typeof cursor!=='string'||!cursor||cursor.length>256)
            throw Error('Invalid page marker')
        markers.add(after)
        url.searchParams.set('cursor',cursor)
        url.searchParams.set('after',after)
    }
    throw Error('Too many pages')
}

export function results(rows,{query='',favoritesOnly=false,favorites=new Set(),sort='online',descending=true}={}){
    const terms=query.trim().toLowerCase().split(/\s+/).filter(Boolean)
    return rows.filter(row=>{
        if(favoritesOnly&&!favorites.has(row.id))return false
        if(!terms.length)return true
        const text=[row.name,row.id,row.map,row.mode,row.mod,row.version,...row.players].join(' ').toLowerCase()
        return terms.every(term=>text.includes(term))
    }).sort((a,b)=>{
        const order=sort==='online'?a.online-b.online:a[sort].localeCompare(b[sort])
        return (descending?-order:order)||a.name.localeCompare(b.name)||a.id.localeCompare(b.id)
    })
}

export function favoriteIds(data){
    if(!Array.isArray(data)||data.length>500)throw Error('Invalid favorites')
    for(const id of data){
        if(typeof id!=='string'||id.length>21)throw Error('Invalid address')
        const [ip,port]=id.split(':')
        if(normalize({ip,port:Number(port)})?.id!==id)throw Error('Invalid address')
    }
    return new Set(data)
}
