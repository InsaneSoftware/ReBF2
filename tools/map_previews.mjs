// Local derived data only. Match uploaded level zero to an actual SP menu
// file before accepting D3DX's smaller levels. Never write the installation.
import {createHash,randomUUID} from 'node:crypto'
import {mkdirSync,readFileSync,writeFileSync,renameSync,existsSync,unlinkSync} from 'node:fs'
import {join} from 'node:path'
const base=524288,tail=174776
const hash=bytes=>createHash('sha256').update(bytes).digest()
const preview=f=>/^mods\/bf2\/levels\/[^/]+\/info\/sp1_16_menumap\.png$/i.test(f.path)&&f.size===128+base
export function mapPreviews(catalogue,dir='build/map-previews'){
    const sources=new Map(),loaded=new Map()
    const read=catalogue.read
    for(const [i,f] of catalogue.list.entries()){
        if(!preview(f))continue
        const file=join(dir,hash(f.path).toString('hex')+'.mips')
        sources.set(i,file)
        if(!existsSync(file))continue
        try{
            const record=readFileSync(file)
            if(record.length!==64+tail)continue
            const dds=read(i,0,f.size)
            if(!hash(dds).equals(record.subarray(0,32))||!hash(record.subarray(64)).equals(record.subarray(32,64)))continue
            const full=Buffer.concat([dds,record.subarray(64)])
            full.writeUInt32LE(full.readUInt32LE(8)|0x20000,8)
            full.writeUInt32LE(11,28)
            full.writeUInt32LE(full.readUInt32LE(108)|0x400008,108)
            loaded.set(i,full)
            f.size=full.length
        }catch{/* An absent or stale entry uses normal D3DX generation. */}
    }
    catalogue.read=(i,start,n)=>{
        const bytes=loaded.get(i)
        if(!bytes)return read(i,start,n)
        if(!Number.isSafeInteger(start)||!Number.isSafeInteger(n)||start<0||n<0||start+n>bytes.length)
            throw Error('range')
        return bytes.subarray(start,start+n)
    }
    return {
        missing:[...sources.keys()].filter(i=>!loaded.has(i)),
        save(i,bytes){
            if(!sources.has(i)||loaded.has(i)||bytes.length!==base+tail)return false
            const dds=read(i,0,128+base)
            if(dds.toString('ascii',0,4)!=='DDS '||dds.readUInt32LE(4)!==124||
                dds.readUInt32LE(12)!==1024||dds.readUInt32LE(16)!==1024||
                dds.toString('ascii',84,88)!=='DXT1'||dds.readUInt32LE(28)>1||
                !dds.subarray(128).equals(bytes.subarray(0,base)))return false
            const mips=bytes.subarray(base),file=sources.get(i),tmp=file+'.'+randomUUID()
            mkdirSync(dir,{recursive:true})
            try{
                writeFileSync(tmp,Buffer.concat([hash(dds),hash(mips),mips]),{flag:'wx',mode:0o600})
                renameSync(tmp,file)
            }finally{if(existsSync(tmp))unlinkSync(tmp)}
            return true
        }
    }
}
