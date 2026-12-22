// Separate fixed-memory module. Guest z_stream pointers never enter zlib.
export function codec(bytes,{guest,get,put}){
    const w=new WebAssembly.Instance(new WebAssembly.Module(bytes)).exports
    w._initialize()
    const heap=new Uint8Array(w.memory.buffer),view=new DataView(heap.buffer)
    const streams=new Map(),block=4<<20
    const input=w.malloc(block),output=w.malloc(block)
    if(!input||!output)throw Error('zlib transfer buffers')
    const wr=(p,v)=>view.setUint32(p,v,true),rd=p=>view.getUint32(p,true)
    const table=Uint32Array.from({length:256},(_,i)=>{
        for(let j=0;j<8;j++)i=(i>>>1)^(i&1?0xedb88320:0)
        return i
    })
    function transfer(p,n){
        if(p+n>guest.length)throw Error('zlib range')
        heap.set(guest.subarray(p,p+n),input)
    }
    call.busy=()=>streams.size!==0
    return call
    function call(name,arg){
        const a=arg(0),b=name.endsWith('End')?0:arg(1)
        const c=name==='crc32'||name==='adler32'||name==='deflateInit2_'?arg(2):0
        if(name==='crc32'||name==='adler32'){
            if(!b)return name==='crc32'?0:1
            if(b+c>guest.length)throw Error('checksum range')
            if(name==='crc32'){
                let sum=~a
                for(let i=b;i<b+c;i++)sum=(sum>>>8)^table[(sum^guest[i])&255]
                return ~sum>>>0
            }
            let sum=a
            for(let i=0;i<c;i+=block){
                const n=Math.min(block,c-i)
                transfer(b+i,n);sum=w.adler32(sum,input,n)
            }
            return sum>>>0
        }
        const unpack=name.startsWith('inflate')
        if(!a||a+56>guest.length)return -2
        if(name.endsWith('Init2_')||name==='deflateInit_'){
            const version=unpack||name==='deflateInit_'?2:6
            const v=arg(version)
            if(arg(version+1)!==56||!v||guest[v]!==49)return -6
            if(streams.has(a)||get(a+32)||get(a+36))return -2
            const p=w.malloc(56)
            if(!p)return -4
            heap.fill(0,p,p+56)
            const status=unpack?w.inflateInit2_(p,b,w.zlibVersion(),56):
                name==='deflateInit_'?w.deflateInit2_(p,b,8,15,8,0,w.zlibVersion(),56):
                w.deflateInit2_(p,b,c,arg(3),arg(4),arg(5),w.zlibVersion(),56)
            if(status){w.free(p);return status}
            streams.set(a,{p,unpack})
            put(a+8,0);put(a+20,0);put(a+24,0);put(a+28,a);put(a+48,rd(p+48))
            return 0
        }
        const stream=streams.get(a)
        if(!stream||stream.unpack!==unpack||get(a+28)!==a)return -2
        const {p}=stream
        if(name.endsWith('End')){
            const code=unpack?w.inflateEnd(p):w.deflateEnd(p)
            w.free(p);streams.delete(a);put(a+28,0)
            return code
        }
        if(!['inflate','deflate'].includes(name))throw Error('unknown codec operation '+name)
        // Reject an invalid full span before advancing the private codec or guest counters.
        const valid=(p,n)=>p+n<=guest.length&&(!n||p+n<=a||p>=a+56)
        if(!get(a+12)||(!get(a)&&get(a+4))||!valid(get(a),get(a+4))||!valid(get(a+12),get(a+16)))return -2
        let code
        do{
            const src=get(a),dst=get(a+12),n=Math.min(block,get(a+4)),m=Math.min(block,get(a+16))
            if(!dst||src+n>guest.length||dst+m>guest.length||!src&&n)return -2
            transfer(src,n)
            wr(p,input);wr(p+4,n);wr(p+12,output);wr(p+16,m)
            code=w[name](p,n<get(a+4)?0:b)
            const used=n-rd(p+4),written=m-rd(p+16)
            guest.set(heap.subarray(output,output+written),dst)
            put(a,src+used);put(a+4,get(a+4)-used);put(a+8,rd(p+8))
            put(a+12,dst+written);put(a+16,get(a+16)-written);put(a+20,rd(p+20))
            put(a+44,rd(p+44));put(a+48,rd(p+48))
            if(!used&&!written||code!==0&&code!==-5||written<m&&used<n||!get(a+16))break
            if(!get(a+4)&&m> written)break
            if(!get(a+4)&&!unpack&&b!==4)break
        }while(true)
        return code
    }
}
