export function mount({list,read}){
    function range(index,pos,size){
        const data=read(index,pos,size)
        if(!(data instanceof Uint8Array)||data.length!==size)throw Error('invalid asset range '+index)
        return data
    }
    const spelling=new Map(),files=new Map(),dirs=new Set(),used=new Set()
    const norm=p=>{
        if(p.startsWith(String.raw`\\?`+String.fromCharCode(92)))p=p.slice(4)
        const name=p.toLowerCase().replaceAll('\\','/').replace(/\/+/g,'/').replace(/\/$/,'')
        return (name[1]===':'?name:'d:/bf2/'+name).replaceAll('/./','/')
    }
    function parents(k){
        for(let j=k.indexOf('/');j>=0;j=k.indexOf('/',j+1))dirs.add(k.slice(0,j))
    }
    list.forEach(({path,size},i)=>{
        const k=norm(path)
        files.set(k,{size,i});parents(k)
        // Windows lookup is case-insensitive, enumeration preserves spelling.
        let parent=k
        for(const name of path.split(/[\\/]/).reverse()){
            spelling.set(parent,name);parent=parent.slice(0,parent.lastIndexOf('/'))
        }
    })
    // Export profile data separately from game files for reload tests.
    const profiles='c:/documents and settings/player/my documents/battlefield 2/profiles/'
    function profilePath(k){
        return k.startsWith(profiles)&&k.endsWith('.con')&&!k.includes('..')
    }
    const profileAccess=new Set()
    function record(op,k){
        if(k.startsWith(profiles)&&profileAccess.size<128)profileAccess.add(op+' '+k.slice(profiles.length))
    }
    return {used,profileAccess,
        saveProfiles(){
            return [...files].filter(([k,f])=>profilePath(k)&&f.data).map(([k,f])=>[k,f.data.slice()])
        },
        restoreProfiles(entries){
            for(const [k,data] of entries){
                if(norm(k)!==k||!profilePath(k)||!(data instanceof Uint8Array)||data.length>16777216)
                    throw Error('invalid profile')
            }
            for(const [k,data] of entries){parents(k);files.set(k,{size:data.length,data:data.slice()})}
        },
        stat:p=>files.get(norm(p)),dir:p=>dirs.has(norm(p)),
        find(p){
            const k=norm(p),j=k.lastIndexOf('/')+1,base=k.slice(0,j),mask=k.slice(j)
            record('find',k)
            const pattern=new RegExp('^'+Array.from(mask==='*.*'?'*':mask,
                c=>c==='*'?'.*':c==='?'?'.':'\\u'+c.charCodeAt(0).toString(16).padStart(4,'0')).join('')+'$')
            return [...dirs,...files.keys()].filter(x=>x.startsWith(base)&&x.lastIndexOf('/')===j-1&&pattern.test(x.slice(j)))
                .map(x=>({name:spelling.get(x)??x.slice(j),attr:dirs.has(x)?16:32,size:files.get(x)?.size||0}))
        },
        open(p,mode){
            const k=norm(p)
            let f=files.get(k)
            record('open'+mode+(f?'+':'-'),k)
            if(mode===1&&f||!f&&(mode===3||mode===5))return null
            if(!f||mode===2||mode===5){f={size:0,data:new Uint8Array()};files.set(k,f)}
            used.add(k)
            if(profilePath(k))parents(k)
            return {f,pos:0,profile:profilePath(k),dirty:mode===2||mode===5}
        },
        // Copy cached small reads directly into guest memory. Keep read()
        // returning an owned array for callers that retain or edit the bytes.
        readInto(h,n,dest,offset){
            const {f,pos}=h
            const size=Math.min(n,Math.max(f.size-pos,0))
            if(offset+size>dest.length)throw Error('read outside destination')
            if(!f.data&&size>0&&size<65536&&h.cache&&pos>=h.start&&pos+size<=h.start+h.cache.length){
                const begin=pos-h.start
                if(size<=16){
                    for(let i=0;i<size;i++)dest[offset+i]=h.cache[begin+i]
                }else dest.set(h.cache.subarray(begin,begin+size),offset)
                h.pos+=size
                return size
            }
            if(!f.data&&size>=65536){
                if(size>64*1024*1024)throw Error('large read')
                for(let j=0;j<size;j+=4194304){
                    dest.set(range(f.i,pos+j,Math.min(size-j,4194304)),offset+j)
                }
                h.pos+=size
                return size
            }
            dest.set(this.read(h,n),offset)
            return size
        },
        read(h,n){
            const {f,pos}=h
            n=Math.min(n,Math.max(f.size-pos,0))
            if(n>64*1024*1024)throw Error('large read')
            // MSVCRT may read a ZIP directory in very small increments.
            if(!f.data&&n>0&&n<65536){
                if(!h.cache||pos<h.start||pos+n>h.start+h.cache.length){
                    h.cache=range(f.i,pos,Math.min(65536,f.size-pos))
                    h.start=pos
                }
                h.pos+=n
                return Uint8Array.prototype.slice.call(h.cache,pos-h.start,h.pos-h.start)
            }
            const out=new Uint8Array(n)
            for(let j=0;j<n;j+=4194304){
                const len=Math.min(n-j,4194304)
                out.set(f.data?f.data.subarray(pos+j,pos+j+len):range(f.i,pos+j,len),j)
            }
            h.pos+=n;return out
        },
        write(h,data){
            const {f,pos}=h
            if(!f.data||pos+data.length>16777216)throw Error('unsupported overlay write')
            if(pos+data.length>f.size){
                const next=new Uint8Array(pos+data.length);next.set(f.data);f.data=next;f.size=next.length
            }
            f.data.set(data,pos);h.pos+=data.length;h.dirty=true
        }}
}
