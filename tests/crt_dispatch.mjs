// Exercise the actual guest cdecl entry points without the game filesystem.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,guest,view,put,get,host,symbols,handles,threads,cpuBytes,teb,build,live}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,a=0x3000,b=a+128,c=b+128,d=c+128,e=d+128
const counts={},words={},rows=[],errno=teb+0x400,cmp=0x401080
const double=x=>[...new Uint32Array(Float64Array.of(x).buffer)]
const text=(ptr,s)=>guest.set(Buffer.from(s+'\0'),ptr)
const wide=(ptr,s)=>guest.set(Buffer.from(s+'\0','utf16le'),ptr)
const str=ptr=>Buffer.from(guest.subarray(ptr,guest.indexOf(0,ptr))).toString()
function invoke(dll,name,args,fp){
    const key=dll+'!'+name,pc=symbols.get(key)
    assert(pc,key)
    words[key]??=args.length
    assert.equal(words[key],args.length)
    if(!rows.length)w.enter(pc,sp)
    else {r[8]=pc;r[4]=sp}
    put(sp,ret)
    args.forEach((v,i)=>put(sp+4+4*i,v))
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    put(errno,0)
    put(teb+52,91)
    if(fp){w.push_float(123);for(const x of fp.inputs??[])w.push_float(x)}
    host()
    let callbacks=0
    while(r[8]===cmp){
        assert.equal(name,'qsort')
        assert(++callbacks<=10)
        assert.equal(get(r[4]),0xfff0010)
        const left=get(r[4]+4),right=get(r[4]+8)
        for(const ptr of [left,right])assert(ptr>=a&&ptr<a+16&&!(ptr%4))
        r[0]=get(left)-get(right)
        r[8]=get(r[4]);r[4]+=4
        host()
    }
    if(name==='qsort')assert(callbacks)
    assert.equal(r[8],ret,key)
    assert.equal(r[4],sp+4,key)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    assert.equal(threads.id,1)
    assert.equal(get(teb+52),91)
    rows.push([key,digest(cpuBytes),digest(guest.subarray(a,e+128)),get(errno),callbacks])
    if(fp){
        assert.equal(w.pop_float(),fp.expected,key)
        assert.equal(w.pop_float(),123,key)
    }
    counts[key]=(counts[key]||0)+1
    return r[0]
}
const crt=(name,...args)=>invoke('msvcr71.dll',name,args)
const old=(name,...args)=>invoke('msvcrt.dll',name,args)
const math=(name,args,expected,inputs)=>invoke('msvcr71.dll',name,args,{expected,inputs})
for(const x of [-0,0.25,1,4]){
    for(const name of ['atan','exp','sqrt'])math(name,double(x),Math[name](x))
    math('fabs',double(-x),Math.abs(x))
}
math('_CIfmod',[],-1.5,[-7.5,2])
math('difftime',[1,3],-2)
for(const [x,f,n] of [[0,0,0],[-0,-0,0],[-12,-0.75,4],[Number.MIN_VALUE,0.5,-1073],
    [Number.MAX_VALUE,1-Number.EPSILON/2,1024]]){
    math('frexp',[...double(x),a],f)
    assert.equal(get(a)|0,n)
    math('ldexp',[...double(f),n],x)
    assert.equal(get(errno),0)
}
for(const [n,y] of [[2048,Infinity],[-2048,0]]){
    math('ldexp',[...double(1),n],y)
    assert.equal(get(errno),34)
}
for(const [x,i,f] of [[-0,-0,-0],[-4,-4,-0],[-1.25,-1,-0.25],[Infinity,Infinity,0]]){
    math('modf',[...double(x),a],f)
    assert.equal(view.getFloat64(a,true),i)
}
for(const [x,kind] of [[-Infinity,4],[-1,8],[-Number.MIN_VALUE,16],[-0,32],[0,64],
    [Number.MIN_VALUE,128],[1,256],[Infinity,512],[NaN,2]]){
    assert.equal(old('_fpclass',...double(x)),kind)
    assert.equal(old('_isnan',...double(x)),+Number.isNaN(x))
}
assert.equal(old('_fpclass',1,0x7ff00000),1)
const control=old('_controlfp',0,0)
assert.equal(old('_controlfp',0x200,0x300)&0x300,0x200)
assert.equal(old('_controlfp',0,0)&0x300,0x200)
assert.equal(old('_controlfp',control,0x300),control)
for(const dll of ['msvcr71.dll','msvcrt.dll']){
    for(const [s,x] of [['-0',-0],['  -1.25e2a',-125],['x',0]]){
        text(a,s)
        invoke(dll,'atof',[a],{expected:x})
    }
    ;[5,3,5,1].forEach((n,i)=>put(a+i*4,n))
    invoke(dll,'qsort',[a,4,4,cmp])
    assert.deepEqual([0,4,8,12].map(i=>get(a+i)),[1,3,5,5])
}
text(a,' -123abc')
assert.equal(old('atoi',a)|0,-123)
assert.equal(crt('atol',a)|0,-123)
assert.equal(crt('_gcvt',...double(-1.25),5,b),b)
assert.equal(str(b),'-1.25')
for(const [radix,result] of [[10,'-1'],[16,'ffffffff']]){
    assert.equal(crt('_itoa',-1,b,radix),b)
    assert.equal(str(b),result)
}
text(a,'AbC')
text(b,'Def')
assert.equal(crt('strcpy',c,a),c)
assert.equal(crt('strcat',c,b),c)
assert.equal(str(c),'AbCDef')
assert.equal(crt('strchr',c,0),c+6)
assert.equal(crt('strchr',c,68),c+3)
assert.equal(crt('strchr',c,88),0)
const dup=old('_strdup',c)
assert(dup!==c&&live.get(dup))
assert.equal(crt('_strlwr',c),c)
assert.equal(str(c),'abcdef')
assert.equal(str(dup),'AbCDef')
text(a,'::aa:b:')
text(b,':')
assert.equal(crt('strtok',a,b),a+2)
assert.equal(str(a+2),'aa')
assert.equal(crt('strtok',0,b),a+5)
assert.equal(crt('strtok',0,b),0)
wide(a,'地图')
wide(b,'地图2')
assert.equal(crt('wcscmp',a,a),0)
assert((crt('wcscmp',a,b)|0)<0)
text(a,'C')
assert.equal(str(old('setlocale',0,a)),'C')
text(a,'unsupported')
assert.equal(old('setlocale',0,a),0)
text(a,'%04X')
put(c,42)
assert.equal(crt('sprintf',b,a,42),4)
assert.equal(str(b),'002A')
assert.equal(crt('vsprintf',b,a,c),4)
assert.equal(str(b),'002A')
for(const n of [3,4,5]){
    for(const format of [()=>crt('_snprintf',b,n,a,42),()=>old('_vsnprintf',b,n,a,c)]){
        guest.fill(127,b,b+6)
        assert.equal(format()|0,n<4?-1:4)
        assert.equal(Buffer.from(guest.slice(b,b+Math.min(n,4))).toString(),'002A'.slice(0,n))
        assert.equal(guest[b+n],127)
        if(n===5)assert.equal(guest[b+4],0)
    }
}
wide(a,'%04X')
assert.equal(crt('_vsnwprintf',b,5,a,c),4)
assert.equal(Buffer.from(guest.slice(b,b+10)).toString('utf16le'),'002A\0')
text(a,'-14 ff')
text(b,'%d %x')
assert.equal(crt('sscanf',a,b,c,d),2)
assert.deepEqual([get(c)|0,get(d)],[-14,255])
crt('srand',1)
assert.deepEqual([crt('rand'),crt('rand'),crt('rand')],[41,18467,6334])
assert.equal(crt('signal',2,cmp),0)
assert.equal(crt('signal',2,0),cmp)
assert.equal(crt('signal',99,0)|0,-1)
assert.equal(get(errno),22)
const p=crt('calloc',3,12)
assert(p&&guest.slice(p,p+36).every(x=>!x))
put(p,123)
const q=crt('realloc',p,80)
assert(q&&!live.get(p))
assert.equal(get(q),123)
assert.equal(crt('realloc',q,0),0)
assert(!live.get(q))
assert.equal(crt('calloc',0x80000001,2),0)
assert.equal(get(errno),12)
assert.equal(crt('realloc',dup,0xffffffff),0)
assert.equal(get(errno),12)
assert.equal(str(dup),'AbCDef')
assert(live.get(dup))
assert.equal(crt('_getcwd',a,2),0)
assert.equal(get(errno),34)
assert.equal(crt('_getcwd',a,16),a)
assert.equal(str(a),'D:\\BF2')
text(a,'D:/BF2/unit.test.txt')
crt('_splitpath',a,b,c,d,e)
assert.deepEqual([b,c,d,e].map(str),['D:','/BF2/','unit.test','.txt'])
assert.equal(crt('_stat',a,b)|0,-1)
assert.equal(get(errno),2)
text(b,'wb+')
const h=crt('fopen',a,b)
assert(h&&handles.get(h).stream)
assert.equal(crt('_fileno',h),h)
assert.equal(crt('_isatty',h),0)
assert.equal(crt('_isatty',1),1)
text(c,'abcdef')
assert.equal(crt('fputs',c,h),0)
assert.equal(crt('fwrite',c,2,2,h),2)
const stream=handles.get(h)
assert.equal(Buffer.from(stream.f.data).toString(),'abcdefabcd')
assert.equal(crt('fflush',h),0)
assert.equal(crt('fflush',0),0)
assert.equal(crt('_stat',a,b),0)
assert.equal(get(b+20),10)
assert.equal(crt('_fstat',h,b),0)
assert.equal(get(b+20),10)
assert.equal(crt('ungetc',100,h),100)
assert.equal(stream.pos,9)
assert.equal(crt('ungetc',-1,h)|0,-1)
assert.equal(stream.pos,9)
stream.pos=16777216
assert.equal(crt('fwrite',c,2,2,h),0)
assert.equal(get(errno),28)
assert(stream.error)
stream.eof=true
crt('clearerr',h)
assert(!stream.eof&&!stream.error)
assert.equal(crt('fwrite',guest.length-1,2,2,h),0)
assert.equal(get(errno),22)
assert.equal(stream.f.size,10)
assert.equal(crt('fclose',h),0)
assert(!handles.has(h)&&!live.get(h))
assert.equal(crt('fclose',h)|0,-1)
for(const [name,args] of [['_fileno',[h]],['_fstat',[h,b]],['fflush',[h]],['fputs',[c,h]]]){
    assert.equal(crt(name,...args)|0,-1)
    assert.equal(get(errno),9)
}
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
