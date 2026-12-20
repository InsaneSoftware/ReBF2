import assert from 'node:assert/strict'
import {formatter} from '../web/strings.mjs'
const mem=new Uint8Array(16384),view=new DataView(mem.buffer)
const get=p=>view.getUint32(p,true),put=(p,x)=>view.setUint32(p,x,true)
const enc=new TextEncoder(),dec=new TextDecoder()
const str=p=>dec.decode(mem.subarray(p,mem.indexOf(0,p)))
function write(p,s,wide=false){
    if(!wide)mem.set(enc.encode(s+'\0'),p)
    else for(let i=0;i<=s.length;i++)view.setUint16(p+2*i,s.charCodeAt(i)||0,true)
}
const format=formatter(mem,view,get,str)
const sp=32,fmt=256,dst=4096,argv=3072
write(2048,'café')
write(2304,'中文',true)
function check(s,pattern,args,expected,limit=128){
    const wide=(s==='_vsnwprintf'||s==='swprintf'),bounded=s.startsWith('_')
    write(fmt,pattern,wide)
    let pos=sp+(bounded?16:12)
    if(s.includes('v')){put(pos,argv);pos=argv}
    for(const v of args){
        if(typeof v==='string'){view.setFloat64(pos,+v,true);pos+=8}
        else{put(pos,v);pos+=4}
    }
    mem.fill(0xaa,dst)
    const n=format(s,sp,dst,bounded?limit:fmt,fmt)
    const bytes=wide?Buffer.from(expected,'utf16le'):enc.encode(expected)
    const units=bytes.length/(wide?2:1)
    assert.equal(n,units>limit?-1:units)
    const size=Math.min(bytes.length,limit*(wide?2:1))
    assert.deepEqual(mem.slice(dst,dst+size),Uint8Array.from(bytes.subarray(0,size)))
    const term=units<limit?(wide?2:1):0
    for(let i=0;i<term;i++)assert.equal(mem[dst+size+i],0)
    assert.equal(mem[dst+size+term],0xaa)
}
for(const s of ['sprintf','vsprintf','_snprintf','_vsnprintf','_vsnwprintf','swprintf']){
    check(s,'%d:%3u %08X %% %p %c',[-1,4,11,65,66],'-1:  4 0000000B % 00000041 B')
    check(s,'%04d:%02i',[-7,-42],'-007:-42')
    check(s,'%.2f %.3g %.1e',['1.25','0.25','10'],'1.25 0.25 1.0e+1')
    check(s,'%I64u:%d',[-1,-1,7],'18446744073709551615:7')
    check(s,'%I64d',[0,0x80000000],'-9223372036854775808')
    check(s,'%08I64i',[-42,-1],'-0000042')
    check(s,'%.0I64u:%I64o:%016I64X',[0,0,8,0,0xface,1],':10:000000010000FACE')
    check(s,'%.*I64x:%u',[8,123,0,5],'0000007b:5')
    if(s.startsWith('_'))check(s,'%I64u',[-1,-1],'18446744073709551615',8)
    check(s,'%s',[0],'(null)')
    for(const n of [0,3,4,1])check(s,'%.*s',[n,(s==='_vsnwprintf'||s==='swprintf')?2304:2048],((s==='_vsnwprintf'||s==='swprintf')?'中文':'café').slice(0,n))
    check(s,'%S',[(s==='_vsnwprintf'||s==='swprintf')?2048:2304],(s==='_vsnwprintf'||s==='swprintf')?'café':'中文')
    if(s.startsWith('_'))for(let n=0;n<14;n++)check(s,'中é😀%d',[7],'中é😀7',n)
}
for(let i=0;i<300;i++)check('sprintf',i+' %d',[i],i+' '+i)
check('sprintf','x'.repeat(513)+' %d',[1],'x'.repeat(513)+' 1',1024)
check('sprintf','',[0],'')
