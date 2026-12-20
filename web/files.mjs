import {effectPath} from './effects.mjs'

// Resolve only guest paths. A drive root or UNC share bounds parent traversal.
export function fullPath(path,cwd='D:/BF2'){
    let p=path.replaceAll('\\','/')
    if(p.startsWith('//?/'))p=p.slice(4)
    const unc=p.startsWith('//')
    const drive=p[1]===':'?p.slice(0,2):cwd.slice(0,2)
    if(p[1]===':')p=p.slice(2)
    const parts=!p.startsWith('/')&&drive.toUpperCase()===cwd.slice(0,2).toUpperCase()?cwd.slice(3).split('/').filter(Boolean):[]
    for(const part of p.split('/')){
        if(!part||part==='.')continue
        if(part==='..'){
            if(parts.length>(unc?2:0))parts.pop()
        }else parts.push(part)
    }
    return (unc?'//':drive+'/')+parts.join('/')+(parts.length&&p.endsWith('/')?'/':'')
}

export function mount({list,read,effects},state={cwd:'D:/BF2'},changed=()=>{}){
    const resolve=p=>fullPath(p,state.cwd)
    function range(index,pos,size){
        const data=read(index,pos,size)
        if(!(data instanceof Uint8Array)||data.length!==size)throw Error('invalid asset range '+index)
        return data
    }
    function cached(h,pos,n){
        if(!h.cache||pos<h.start||pos+n>h.start+h.cache.length){
            h.cache=range(h.f.i,pos,Math.min(65536,h.f.size-pos))
            h.start=pos
        }
        return h.cache
    }
    const spelling=new Map(),files=new Map(),dirs=new Set(),used=new Set()
    const norm=p=>resolve(p).toLowerCase().replace(/[/]$/,'')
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
    if(effects)for(const [key,data] of effects.entries){
        if(!effectPath(key))throw Error('invalid shader path')
        parents(key)
        files.set(key,{size:data.length,data:data.slice(),restored:true,modified:effects.modified})
    }
    function findItem(key,leaf){
        const file=files.get(key)
        const item={name:spelling.get(key)??leaf,attr:dirs.has(key)?16:file?.readOnly?33:32,size:file?.size||0}
        if(file?.restored&&file.modified)item.modified=file.modified
        return item
    }
    function countEffectRead(f,n){
        if(!f.counted){f.counted=true;effects.stats.readFiles++}
        effects.stats.readBytes+=n
    }
    // Export profile data separately from game files for reload tests.
    const profiles='c:/documents and settings/player/my documents/battlefield 2/profiles/'
    function profilePath(k){
        return k.startsWith(profiles)&&k.endsWith('.con')&&!k.includes('..')
    }
    const profileAccess=new Set()
    function record(op,k){
        if(k.startsWith(profiles)&&profileAccess.size<128)profileAccess.add(op+' '+k.slice(profiles.length))
    }
    return {used,profileAccess,resolve,norm,
        chmod(path,mode){
            const key=norm(path),file=files.get(key)
            if(!file)return 2
            if(!file.data||effectPath(key))return 13
            const readOnly=!(mode&128)
            if(!!file.readOnly!==readOnly){file.readOnly=readOnly;changed(key,4)}
            return 0
        },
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
        stat:p=>files.get(norm(p)),dir:p=>!!p&&dirs.has(norm(p)),
        change(op,source,target,save){
            const from=norm(source),to=target&&norm(target),file=files.get(from),prior=to&&files.get(to)
            if(!file)return 2
            const remove=op==='delete',copy=op==='copy'
            if(!remove&&!copy&&op!=='move')return 87
            // Assets and the separate shader store are never renamed or erased.
            if(!copy&&(!file.data||remove&&file.readOnly||effectPath(from)))return 5
            if(!remove){
                if(effectPath(to)||prior&&(prior.readOnly||!prior.data||!copy&&prior!==file))return 5
                if(file.size>16777216)return 112
                let next=file
                if(copy){
                    // Stage all bytes before replacing an existing destination.
                    let data
                    try{data=this.read({f:file,pos:0},file.size)}catch{return 30}
                    next={size:data.length,data,readOnly:!!file.readOnly}
                }
                files.set(to,next)
                spelling.set(to,target.slice(target.lastIndexOf('/')+1))
                parents(to)
            }
            if(!copy&&from!==to){
                files.delete(from)
                spelling.delete(from)
            }
            if(!copy&&from!==to)changed(from,1)
            if(!remove){
                const names=prior?0:1|64
                const size=prior?.size===file.size?0:8
                changed(to,copy?names|size|16:1)
            }
            if(!copy&&profilePath(from)||to&&profilePath(to))save?.(this.saveProfiles())
            return 0
        },
        find(p){
            const k=norm(p),j=k.lastIndexOf('/')+1,base=k.slice(0,j),mask=k.slice(j)
            record('find',k)
            // A literal FindFirstFile needs only one directory and one
            // file lookup. Resolve the current size after any overlay writes.
            if(!mask.includes('*')&&!mask.includes('?')){
                const dir=dirs.has(k),file=files.get(k)
                if(!dir&&!file)return []
                const item=findItem(k,mask)
                return dir&&file?[item,{...item}]:[item]
            }
            const pattern=new RegExp('^'+Array.from(mask==='*.*'?'*':mask,
                c=>c==='*'?'.*':c==='?'?'.':'\\u'+c.charCodeAt(0).toString(16).padStart(4,'0')).join('')+'$')
            return [...dirs,...files.keys()].filter(x=>x.startsWith(base)&&x.lastIndexOf('/')===j-1&&pattern.test(x.slice(j)))
                .map(x=>findItem(x,x.slice(j)))
        },
        open(p,mode){
            const k=norm(p)
            let f=files.get(k)
            record('open'+mode+(f?'+':'-'),k)
            if(mode===1&&f||!f&&(mode===3||mode===5))return null
            const created=!f,oldSize=f?.size
            if(f?.readOnly&&(mode===2||mode===5))return null
            if(!f){f={size:0,data:new Uint8Array()};files.set(k,f)}
            else if(mode===2||mode===5){
                f.size=0;f.data=new Uint8Array();f.restored=false
            }
            used.add(k)
            if(profilePath(k))parents(k)
            if(created)changed(k,1|64)
            else if(mode===2||mode===5)changed(k,16|(oldSize?8:0))
            return {f,key:k,readOnly:!!f.readOnly,pos:0,effect:effects&&effectPath(k)?k:null,profile:profilePath(k),dirty:mode===2||mode===5}
        },
        readByte(h){
            const {f,pos}=h
            if(pos>=f.size)return -1
            const byte=f.data?f.data[pos]:cached(h,pos,1)[pos-h.start]
            if(f.restored)countEffectRead(f,1)
            h.pos=pos+1
            return byte
        },
        // All paths write into the caller's buffer. read() still provides
        // owned copies for callers retaining or editing the bytes.
        readInto(h,n,dest,offset){
            const {f,pos}=h
            const size=Math.min(n,Math.max(f.size-pos,0))
            if(offset<0||offset+size>dest.length)throw Error('read outside destination')
            if(!size)return 0
            if(size>64*1024*1024)throw Object.assign(Error('large read'),{win32Error:8})
            if(f.data){
                dest.set(f.data.subarray(pos,pos+size),offset)
                if(f.restored)countEffectRead(f,size)
            }else if(size<65536){
                const data=cached(h,pos,size),begin=pos-h.start
                if(size===1)dest[offset]=data[begin]
                else if(size===4){
                    dest[offset]=data[begin]
                    dest[offset+1]=data[begin+1]
                    dest[offset+2]=data[begin+2]
                    dest[offset+3]=data[begin+3]
                }else if(size<=16){
                    for(let i=0;i<size;i++)dest[offset+i]=data[begin+i]
                }else dest.set(data.subarray(begin,begin+size),offset)
            }else{
                for(let j=0;j<size;j+=4194304){
                    dest.set(range(f.i,pos+j,Math.min(size-j,4194304)),offset+j)
                }
            }
            h.pos=pos+size
            return size
        },
        read(h,n){
            const {f,pos}=h
            n=Math.min(n,Math.max(f.size-pos,0))
            if(n>64*1024*1024)throw Error('large read')
            // MSVCRT may read a ZIP directory in very small increments.
            if(!f.data&&n>0&&n<65536){
                cached(h,pos,n)
                h.pos+=n
                return Uint8Array.prototype.slice.call(h.cache,pos-h.start,h.pos-h.start)
            }
            const out=new Uint8Array(n)
            for(let j=0;j<n;j+=4194304){
                const len=Math.min(n-j,4194304)
                out.set(f.data?f.data.subarray(pos+j,pos+j+len):range(f.i,pos+j,len),j)
            }
            if(f.restored&&n)countEffectRead(f,n)
            h.pos+=n;return out
        },
        truncate(h){
            const {f,pos}=h
            if(!f.data||h.readOnly)throw Object.assign(Error('read-only asset'),{win32Error:5})
            if(!Number.isSafeInteger(pos)||pos<0)throw Object.assign(Error('invalid offset'),{win32Error:87})
            if(pos>16777216)throw Object.assign(Error('overlay full'),{win32Error:112})
            if(pos===f.size)return
            const data=new Uint8Array(pos)
            data.set(f.data.subarray(0,pos))
            f.data=data;f.size=pos;f.restored=false;h.dirty=true
            if(h.key)changed(h.key,8|16)
        },
        write(h,data){
            const {f,pos}=h
            if(h.readOnly)throw Object.assign(Error('read-only handle'),{win32Error:5})
            if(!f.data||pos+data.length>16777216)
                throw Object.assign(Error('unsupported overlay write'),{win32Error:f.data?112:5})
            const grew=pos+data.length>f.size
            if(grew){
                const next=new Uint8Array(pos+data.length);next.set(f.data);f.data=next;f.size=next.length
            }
            if(f.restored)f.restored=false
            f.data.set(data,pos);h.pos+=data.length;h.dirty=true
            if(h.key&&data.length)changed(h.key,16|(grew?8:0))
        }}
}
