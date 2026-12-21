// Exercise the actual guest cdecl entry points without the game filesystem.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
let now=4294968.25
const testClock=()=>now
const {w,r,guest,view,put,get,host,symbols,handles,threads,cpuBytes,teb,build,live,finishThread,callbacks:exitCallbacks}=await dispatcher({now:testClock,guestEnvironment:{TZ:'UTC0',Game:'BF2'},guestPid:42})
const ret=0xfdfff00,a=0x3000,b=a+128,c=b+128,d=c+128,e=d+128
const counts={},words={},rows=[],errno=teb+0x400,cmp=0x401080
const double=x=>[...new Uint32Array(Float64Array.of(x).buffer)]
const text=(ptr,s)=>guest.set(Buffer.from(s+'\0'),ptr)
const wide=(ptr,s)=>guest.set(Buffer.from(s+'\0','utf16le'),ptr)
const str=ptr=>Buffer.from(guest.subarray(ptr,guest.indexOf(0,ptr))).toString()
function invoke(dll,name,args,fp){
    const thread=threads.id,top=thread===1?0xefffe00:0xedffe00
    const jump=name==='longjmp'
    const sp=jump?top-256:top
    const key=dll+'!'+name,pc=symbols.get(key)
    assert(pc,key)
    words[key]??=args.length
    assert.equal(words[key],args.length)
    if(!rows.length)w.enter(pc,sp)
    else {r[8]=pc;r[4]=sp}
    put(sp,jump?cmp:ret)
    args.forEach((v,i)=>put(sp+4+4*i,v))
    for(const i of [3,5,6,7])r[i]=(jump?0x1230:0xabc0)+i
    put(errno,name==='perror'?13:0)
    put(teb+52,91)
    if(fp){w.push_float(123);for(const x of fp.inputs??[])w.push_float(x)}
    host()
    if(name==='_initterm'){
        for(const fn of [cmp+16,cmp+32]){
            assert.equal(r[8],fn)
            r[8]=get(r[4]);r[4]+=4
        }
    }
    if(name==='_cexit'&&r[8]!==ret){
        for(const fn of [cmp+4,cmp]){
            assert.equal(r[8],fn)
            assert.equal(get(r[4]),0xfff0010)
            r[8]=get(r[4]);r[4]+=4;host()
        }
    }
    let callbacks=0
    if(fp?.exception){
        const [kind,x,y,result,handled]=fp.exception
        assert.equal(r[8],cmp+64)
        assert.equal(get(r[4]),0xfff0010)
        const record=get(r[4]+4)
        assert(live.get(record))
        assert.equal(get(record),kind)
        assert.equal(str(get(record+4)),name)
        assert.deepEqual([8,16,24].map(i=>view.getFloat64(record+i,true)),[x,y,result])
        view.setFloat64(record+24,fp.expected,true)
        r[0]=handled;r[8]=get(r[4]);r[4]+=4
        host()
        assert(!live.get(record))
        callbacks++
    }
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
    assert.equal(r[4],top+4,key)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    assert.equal(threads.id,thread)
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
// The C locale's flag and reader count are distinct. Only the reader
// accessor returns an address that guest code updates across calls.
// DLL callback registration is transactional even when the table must move.
{
    put(a,0);put(b,0)
    assert.equal(crt('__dllonexit',cmp,a,b),cmp)
    const first=get(a)
    assert(first && live.get(first)>=4)
    assert.equal(get(b),first+4)
    assert.equal(get(first),cmp)
    const bad=guest.length-3
    for(const args of [[0,a,b],[cmp,0,b],[cmp,a,a],[cmp,a,a+2],[cmp,bad,b],[cmp,a,bad]]){
        assert.equal(crt('__dllonexit',...args),0)
        assert.deepEqual([get(a),get(b),get(first)],[first,first+4,cmp])
    }
    for(const end of [first-4,first+3,first+live.get(first)+4]){
        put(b,end)
        assert.equal(crt('__dllonexit',cmp,a,b),0)
        assert.deepEqual([get(a),get(b),get(first)],[first,end,cmp])
    }
    put(b,first+4)
    assert.equal(crt('__dllonexit',cmp+4,a,b),cmp+4)
    const second=get(a)
    assert(!live.get(first) && live.get(second)>=8)
    assert.deepEqual([get(b),get(second),get(second+4)],[second+8,cmp,cmp+4])
    put(a,first);put(b,first+4)
    assert.equal(crt('__dllonexit',cmp,a,b),0)
    assert.equal(crt('realloc',second,0),0)
    assert(!live.get(second))
}
const streams=crt('__iob_func')
assert(streams && streams+3*32<=guest.length)
assert.equal(crt('__iob_func'),streams)
const ctype=crt('__pctype_func')
assert(ctype && ctype+512<=guest.length)
for(const [ch,flags] of [['A',129],['g',2],['7',132],[' ',72],['!',16]]){
    assert.equal(view.getUint16(ctype+2*ch.charCodeAt(0),true),flags)
}
assert.equal(crt('__pctype_func'),ctype)
assert.equal(crt('___mb_cur_max_func'),1)
for(const code of [0,65,0x81,0xff])assert.equal(crt('_ismbblead',code),0)
const fmode=crt('__p__fmode'),commode=crt('__p__commode')
assert(fmode && commode && fmode!==commode)
const savedMode=get(fmode),savedCommit=get(commode)
put(fmode,0x8000)
assert.equal(get(crt('__p__fmode')),0x8000)
assert.equal(get(crt('__p__commode')),savedCommit)
put(fmode,savedMode)
const locale=crt('___lc_handle_func')
assert(locale && !(locale&3) && locale+24<=guest.length)
assert.notEqual(locale,crt('___unguarded_readlc_active_add_func'))
assert.equal(crt('___lc_codepage_func'),0)
assert.equal(crt('___lc_collate_cp_func'),0)
assert.equal(crt('___lc_handle_func'),locale)
for(let i=0;i<6;i++)assert.equal(get(locale+4*i),0)
const readers=crt('___unguarded_readlc_active_add_func')
assert(readers && !(readers&3) && readers+4<=guest.length)
assert.equal(get(readers),0)
put(readers,2)
assert.equal(crt('___setlc_active_func'),0)
assert.equal(crt('___unguarded_readlc_active_add_func'),readers)
assert.equal(get(readers),2)
put(readers,0)
for(const x of [-0,0.25,1,4]){
    for(const name of ['atan','exp','sqrt'])math(name,double(x),Math[name](x))
    math('fabs',double(-x),Math.abs(x))
}
for(const [name,x,expected,code] of [
    ['acos',1,0,0],['acos',2,NaN,33],['asin',-0,-0,0],['asin',-2,NaN,33],
    ['sin',-0,-0,0],['sin',Infinity,NaN,33],['cos',0,1,0],['cos',Infinity,NaN,33],
    ['tan',0,0,0],['tan',-Infinity,NaN,33],['sqrt',-1,NaN,33],['sqrt',NaN,NaN,0],
    ['sqrt',Infinity,Infinity,0],['log',1,0,0],['log',0,-Infinity,34],
    ['log',-1,NaN,33],['exp',1000,Infinity,34],['exp',Infinity,Infinity,0]
]){
    math(name,double(x),expected)
    assert.equal(get(errno),code,name)
}
for(const [x,y,result] of [[-7.5,2,-1.5],[-6,2,-0],[3,0,NaN],[Infinity,2,NaN],[3,Infinity,3]]){
    math('_CIfmod',[],result,[x,y])
    assert.equal(get(errno),0)
}
for(const [name,inputs,expected,code] of [
    ['_CIexp',[0],1,0],['_CIexp',[1000],Infinity,34],
    ['_CIcosh',[-0],1,0],['_CIcosh',[-1000],Infinity,34],
    ['_CIsqrt',[-0],-0,0],['_CIsqrt',[9],3,0],['_CIsqrt',[-1],NaN,33],
    ['_CItanh',[-0],-0,0],['_CItanh',[Infinity],1,0],['_CItanh',[-Infinity],-1,0],
    ['_CIsinh',[-0],-0,0],['_CIsinh',[Infinity],Infinity,0],
    ['_CIasin',[-0],-0,0],['_CIasin',[2],NaN,0],
    ['_CIfmod',[-7.5,2],-1.5,0],['_CIfmod',[3,0],NaN,0]
]){
    invoke('msvcrt.dll',name,[],{inputs,expected})
    assert.equal(get(errno),code,name)
}
function signedResult(low){
    return BigInt.asIntN(64,(BigInt(r[2]>>>0)<<32n)|BigInt(low>>>0))
}
for(const [name,write] of [['_atoi64',text],['_wtoi64',wide]]){
    for(const [input,result,code] of [['x',0n,0],[' +-1',0n,0],['\t-4294967297!',-4294967297n,0],
        ['+9223372036854775807',9223372036854775807n,0],['-9223372036854775808',-9223372036854775808n,0],
        ['9223372036854775808',9223372036854775807n,34],['-99999999999999999999',-9223372036854775808n,34]]){
        write(a,input)
        assert.equal(signedResult(crt(name,a)),result)
        assert.equal(get(errno),code)
    }
    assert.equal(signedResult(crt(name,0)),0n)
    assert.equal(get(errno),22)
}
for(const x of [-2147483647,-1,0,1,2147483647])assert.equal(crt('abs',x),Math.abs(x))
for(const x of [-1,0,9,31,32,33,47,48,57,58,65,90,91,96,97,122,123,126,127,128,255]){
    const ch=String.fromCharCode(x)
    const punct=/[!-~]/.test(ch)&&!/[A-Za-z0-9]/.test(ch)
    const mask=punct?16:/[A-Z]/.test(ch)?1:/[a-z]/.test(ch)?2:/[0-9]/.test(ch)?4:0
    assert.equal(crt('iscntrl',x),x>=0&&x<32||x===127?32:0)
    assert.equal(crt('isgraph',x),mask)
    assert.equal(crt('isprint',x),x===32?64:mask)
    assert.equal(crt('ispunct',x),punct?16:0)
    assert.equal(crt('towupper',x),mask===2?x-32:x&65535)
    assert.equal(crt('towlower',x),mask===1?x+32:x&65535)
}
for(const [name,x,y,code] of [
    ['log10',1000,3,0],['log10',0,-Infinity,34],['log10',-1,NaN,33],
    ['sinh',-0,-0,0],['sinh',-1000,-Infinity,34],['cosh',0,1,0],['cosh',1000,Infinity,34],
    ['tanh',-0,-0,0],['tanh',Infinity,1,0],['tanh',-Infinity,-1,0]
]){
    math(name,double(x),y)
    assert.equal(get(errno),code)
}
for(const [x,y,z,code] of [[-3,4,5,0],[0,-0,0,0],[1e300,0,1e300,0],
    [Number.MAX_VALUE,Number.MAX_VALUE,Infinity,34]]){
    math('_hypot',[...double(x),...double(y)],z)
    assert.equal(get(errno),code)
}
for(const elapsed of [0,17.75,0xffffffff,0x100000003]){
    now=4294968.25+elapsed
    assert.equal(crt('clock'),elapsed>>>0)
}
now=4294968.25
for(const [api,x,y,result] of [
    ['atan2',0,-1,Math.PI],['atan2',-0,-1,-Math.PI],['atan2',1,0,Math.PI/2],
    ['pow',-2,3,-8],['pow',9,0.5,3],['pow',-1,0.5,NaN],
    ['fmod',7.5,2,1.5],['fmod',-7.5,2,-1.5],['fmod',-4,2,-0],['fmod',4,0,NaN]
])math(api,[...double(x),...double(y)],result)
crt('__setusermatherr',cmp+64)
for(const [api,args,expected,exception,error] of [
    ['sqrt',double(-9),3,[1,-9,0,NaN,1],0],
    ['pow',[...double(-2),...double(0.5)],7,[1,-2,0.5,NaN,0],33],
    ['log',double(0),-42,[2,0,0,-Infinity,1],0],
    ['exp',double(1000),99,[3,1000,0,Infinity,0],34]
]){
    invoke('msvcr71.dll',api,args,{expected,exception})
    assert.equal(get(errno),error)
}
math('sqrt',double(9),3)
crt('__setusermatherr',0)
math('sqrt',double(-9),NaN)
assert.equal(get(errno),33)
math('difftime',[1,3],-2)
for(const dll of ['msvcr71.dll','msvcrt.dll']){
    const math=(name,args,expected)=>invoke(dll,name,args,{expected})
    // VC71 floor/ceil already run through both paths in import_parity.
    if(dll==='msvcrt.dll')for(const x of [-1.5,-0.25,-0,0.75,Infinity,-Infinity,NaN]){
        math('ceil',double(x),Math.ceil(x))
        math('floor',double(x),Math.floor(x))
    }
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
}
for(const x of [9,10,13,14,32,33,65,90,97,122,123,255,-1]){
    assert.equal(old('isspace',x),+([9,10,13,32].includes(x)))
    assert.equal(old('toupper',x)|0,x>=97&&x<=122?x-32:x)
}
for(const x of [0,9,10,13,32,33,47,48,57,58,65,90,91,96,97,122,123,126,127,65535,0xabcd0041]){
    const ch=String.fromCharCode(x)
    assert.equal(old('iswalpha',x),/[A-Z]/.test(ch)?257:/[a-z]/.test(ch)?258:0)
    assert.equal(old('iswdigit',x),/[0-9]/.test(ch)?4:0)
    assert.equal(old('iswspace',x),/[\t-\r ]/.test(ch)?8:0)
    assert.equal(old('iswpunct',x),/[!-~]/.test(ch)&&!/[A-Za-z0-9]/.test(ch)?16:0)
}
for(const [base,expected] of [[10,'4294967295'],[16,'ffffffff'],[2,'1'.repeat(32)]]){
    assert.equal(old('_ultoa',-1,a,base),a)
    assert.equal(str(a),expected)
}
for(const [ptr,base] of [[a,1],[guest.length-1,10]]){
    assert.equal(old('_ultoa',42,ptr,base),0)
    assert.equal(get(errno),22)
}
for(const [x,kind] of [[-Infinity,4],[-1,8],[-Number.MIN_VALUE,16],[-0,32],[0,64],
    [Number.MIN_VALUE,128],[1,256],[Infinity,512],[NaN,2]]){
    assert.equal(old('_fpclass',...double(x)),kind)
    for(const call of [crt,old])assert.equal(call('_isnan',...double(x)),+Number.isNaN(x))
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
for(const call of [crt,old]){
    text(a,' -2147483649?')
    assert.equal(call('atoi',a),0x80000000)
    assert.equal(get(errno),34)
    text(a,'+2147483648')
    assert.equal(call('atol',a),0x7fffffff)
    assert.equal(get(errno),34)
    text(a,'010')
    assert.equal(call('atoi',a),10)
    assert.equal(get(errno),0)
}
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
// Byte offsets must survive malformed UTF-8 and repeated prefixes.
guest.set([0xc3,0xa9,0xff,0xff,65,0],a)
guest.set([0xff,65,0],b)
guest.fill(0xcc,c,c+16)
assert.equal(crt('strcpy',c,a),c)
assert.deepEqual([...guest.slice(c,c+7)],[0xc3,0xa9,0xff,0xff,65,0,0xcc])
assert.equal(crt('strcat',c,b),c)
assert.deepEqual([...guest.slice(c+5,c+9)],[0xff,65,0,0xcc])
assert.equal(crt('strstr',a,b),a+3)
assert.equal(crt('strstr',b,a),0)
assert.equal(crt('strstr',a,b+2),a)
assert.equal(crt('strspn',a+2,b),3)
assert.equal(crt('strspn',a,b+2),0)
assert.equal(crt('strcspn',a,b),2)
assert.equal(crt('strcspn',a,b+2),5)
assert.equal(crt('strrchr',a,255),a+3)
assert.equal(crt('strrchr',a,0),a+5)
assert.equal(crt('strrchr',a,98),0)
guest.fill(0xcc,c,c+8)
assert.equal(crt('strncpy',c,a,3),c)
assert.deepEqual([...guest.slice(c,c+4)],[0xc3,0xa9,0xff,0xcc])
assert.equal(crt('strncpy',c,b,5),c)
assert.deepEqual([...guest.slice(c,c+6)],[0xff,65,0,0,0,0xcc])
guest.fill(0xcc,c,c+8)
assert.equal(crt('mbstowcs',0,b,0),2)
assert.equal(crt('mbstowcs',c,b,1),1)
assert.deepEqual([...guest.slice(c,c+3)],[255,0,0xcc])
assert.equal(crt('mbstowcs',c,b,3),2)
assert.deepEqual([...guest.slice(c,c+7)],[255,0,65,0,0,0,0xcc])
for(const call of [crt,old]){
    wide(a,'A😀')
    assert.equal(call('wcslen',a),3)
    assert.equal(call('wcslen',a+6),0)
    guest.fill(0xcc,d,d+6)
    assert.equal(call('wcstombs',0,c,0),2)
    assert.equal(call('wcstombs',d,c,1),1)
    assert.deepEqual([...guest.slice(d,d+2)],[255,0xcc])
    assert.equal(call('wcstombs',d,c,3),2)
    assert.deepEqual([...guest.slice(d,d+4)],[255,65,0,0xcc])
    put(errno,0)
    assert.equal(call('wcstombs',d,a,4),0xffffffff)
    assert.equal(get(errno),42)
    assert.equal(guest[d],65)
}
wide(a,'Code');wide(b,'cODE')
assert.equal(crt('_wcsicmp',a,b),0)
assert((crt('_wcsicmp',a,b+2)|0)<0)
guest.set([97,255,90,0],a)
assert.equal(crt('_strupr',a),a)
assert.deepEqual([...guest.slice(a,a+4)],[65,255,90,0])
assert.equal(crt('_strlwr',a),a)
assert.deepEqual([...guest.slice(a,a+4)],[97,255,122,0])
const duplicate=crt('_strdup',a)
assert(duplicate!==a&&live.get(duplicate)>=4)
guest[a]=0
assert.deepEqual([...guest.slice(duplicate,duplicate+4)],[97,255,122,0])
assert.equal(old('strchr',duplicate,255),duplicate+1)
assert.equal(old('strchr',duplicate,0),duplicate+3)
assert.equal(crt('realloc',duplicate,0),0)
for(const [name,input,base,expected,end,code=0] of [
    ['strtol',' \t-0x10!',0,-16n,7],
    ['strtol','0779',0,63n,3],
    ['strtol','0x!',0,0n,1],
    ['strtol','  +!',10,0n,0],
    ['strtol','2147483648!',10,2147483647n,10,34],
    ['strtol','-2147483648',10,-2147483648n,11],
    ['strtoul','-1',10,4294967295n,2],
    ['strtoul','42949672960x',10,4294967295n,11,34],
    ['strtoul','Zz!',36,1295n,2],
    ['strtoul','1012',2,5n,3],
    ['strtoul','1',37,0n,0,22],
    ['_strtoi64','-9223372036854775808',10,-(1n<<63n),20],
    ['_strtoi64','9223372036854775808',10,(1n<<63n)-1n,19,34],
    ['_strtoui64','0xfedcba9876543210!',0,0xfedcba9876543210n,18],
    ['_strtoui64','18446744073709551616',10,(1n<<64n)-1n,20,34]
]){
    text(a,input);put(b,0xcccccccc)
    const low=crt(name,a,b,base)
    assert.equal(low,Number(expected&0xffffffffn),input)
    if(name.endsWith('64'))assert.equal(r[2],Number((expected>>32n)&0xffffffffn),input)
    assert.equal(get(b),a+end,input)
    assert.equal(get(errno),code,input)
}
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
text(a,'%I64u:%I64d:%u')
for(const [i,v] of [1,1,0,0x80000000,17].entries())put(c+4*i,v)
const longResult='4294967297:-9223372036854775808:17'
assert.equal(crt('vsprintf',b,a,c),longResult.length)
assert.equal(str(b),longResult)
assert.equal(old('_vsnprintf',b,10,a,c)|0,-1)
assert.equal(Buffer.from(guest.slice(b,b+10)).toString(),'4294967297')
text(a,'%04X')
put(c,42)
assert.equal(crt('sprintf',b,a,42),4)
assert.equal(str(b),'002A')
assert.equal(crt('vsprintf',b,a,c),4)
assert.equal(str(b),'002A')
for(const n of [3,4,5]){
    for(const format of [()=>crt('_snprintf',b,n,a,42),()=>old('_vsnprintf',b,n,a,c),()=>crt('_vsnprintf',b,n,a,c)]){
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
wide(a,'%s:%04X')
wide(c,'中文')
guest.fill(127,b,b+20)
assert.equal(crt('swprintf',b,a,c,42),7)
assert.equal(Buffer.from(guest.slice(b,b+16)).toString('utf16le'),'中文:002A\0')
assert.equal(guest[b+16],127)
text(a,'%s:%04d')
text(c,'abc')
assert.equal(crt('printf',a,c,-7),8)
text(a,'%s:%04d')
text(c,'中')
assert.equal(crt('printf',a,c,-7),8)
{
    text(a,'D:/BF2/format.bin')
    text(b,'wb')
    const file=crt('fopen',a,b)
    assert(file)
    text(c,'%04d%c')
    assert.equal(crt('fprintf',file,c,-7,0),5)
    text(c,'%I64u/%s')
    put(d,1);put(d+4,1);put(d+8,e);text(e,'end')
    assert.equal(crt('vfprintf',file,c,d),14)
    assert.equal(crt('ftell',file),19)
    assert.equal(Buffer.from(handles.get(file).f.data).toString(),'-007\x004294967297/end')
    assert.equal(crt('fclose',file),0)
    assert.equal(crt('vfprintf',file,c,d)|0,-1)
    assert.equal(get(errno),9)
    text(c,'%04d%c')
    assert.equal(crt('fprintf',file,c,-7,0)|0,-1)
    assert.equal(get(errno),9)
    assert.equal(crt('remove',a),0)
}
text(a,'-14 ff')
text(b,'%d %x')
for(const call of [crt,old]){
    assert.equal(call('sscanf',a,b,c,d),2)
    assert.deepEqual([get(c)|0,get(d)],[-14,255])
    call('srand',1)
    assert.deepEqual([call('rand'),call('rand'),call('rand')],[41,18467,6334])
}
assert.equal(crt('signal',2,cmp),0)
assert.equal(crt('signal',2,0),cmp)
assert.equal(crt('signal',99,0)|0,-1)
assert.equal(get(errno),22)
for(const call of [crt,old]){
    const p=call('calloc',3,12)
    assert(p&&guest.slice(p,p+36).every(x=>!x))
    put(p,123)
    const q=call('realloc',p,80)
    assert(q&&!live.get(p))
    assert.equal(get(q),123)
    assert.equal(call('realloc',q,0),0)
    assert(!live.get(q))
    assert.equal(call('calloc',0x80000001,2),0)
    assert.equal(get(errno),12)
    assert.equal(call('realloc',dup,0xffffffff),0)
    assert.equal(get(errno),12)
    assert.equal(str(dup),'AbCDef')
    assert(live.get(dup))
}
assert.equal(crt('_getcwd',a,2),0)
assert.equal(get(errno),34)
assert.equal(crt('_getcwd',a,16),a)
assert.equal(str(a),'D:\\BF2')
{
    text(a,'missing-parent/child')
    assert.equal(crt('_mkdir',a)|0,-1)
    assert.equal(get(errno),2)
    text(a,'scratch')
    assert.equal(crt('_mkdir',a),0)
    text(a,'D:/BF2/SCRATCH')
    assert.equal(crt('_mkdir',a)|0,-1)
    assert.equal(get(errno),17)
    text(a,'scratch')
    assert.equal(crt('_chdir',a),0)
    assert.equal(crt('_getcwd',b,32),b)
    assert.equal(str(b),'D:\\BF2\\scratch')
    text(a,'relative.bin');text(b,'wb')
    const local=crt('fopen',a,b)
    assert(local)
    assert.equal(crt('fputc',42,local),42)
    assert.equal(crt('fclose',local),0)
    assert.equal(crt('_chdir',a)|0,-1);assert.equal(get(errno),2)
    assert.equal(crt('_chmod',a,256),0)
    assert.equal(crt('_stat',a,c),0)
    assert.equal(view.getUint16(c+6,true),0x8100)
    assert.equal(crt('fopen',a,b),0);assert.equal(get(errno),13)
    assert.equal(crt('remove',a)|0,-1);assert.equal(get(errno),13)
    text(a,'..')
    assert.equal(crt('_chdir',a),0)
    text(a,'scratch/relative.bin');text(b,'rb')
    const reader=crt('fopen',a,b)
    assert.equal(crt('fputc',100,reader)|0,-1)
    assert.equal(get(errno),13)
    assert.equal(crt('fgetc',reader),42)
    assert.equal(crt('_fstat',reader,c),0)
    assert.equal(view.getUint16(c+6,true),0x8100)
    assert.equal(crt('fclose',reader),0)
    assert.equal(crt('_chmod',a,384),0)
    assert.equal(crt('_stat',a,c),0)
    assert.equal(view.getUint16(c+6,true),0x8180)
    assert.equal(crt('remove',a),0)
    assert.equal(crt('_chmod',a,256)|0,-1);assert.equal(get(errno),2)
    text(a,'scratch');text(b,'abc')
    const t1=old('_tempnam',a,b),t2=old('_tempnam',a,b)
    assert(live.get(t1)&&live.get(t2))
    assert.match(str(t1),/^scratch\\abc\d+$/)
    assert.notEqual(str(t1),str(t2))
    assert.equal(crt('_stat',t1,c)|0,-1);assert.equal(get(errno),2)
    crt('free',t1);crt('free',t2)
    text(b,'bad/name')
    assert.equal(old('_tempnam',a,b),0);assert.equal(get(errno),22)
    const path='D:/BF2/scratch/position.bin',dest='D:/BF2/scratch/moved.bin'
    text(a,path);text(b,'wb+');text(c,dest)
    const h=crt('fopen',a,b)
    assert(h)
    const stream=handles.get(h)
    const seek=(offset,origin)=>signedResult(crt('_lseeki64',h,Number(offset&0xffffffffn),Number(offset>>32n),origin))
    assert.equal(crt('_get_osfhandle',crt('_fileno',h)),h)
    assert.equal(crt('remove',a)|0,-1)
    assert.equal(get(errno),13)
    assert.equal(crt('rename',a,c)|0,-1)
    assert.equal(get(errno),13)
    for(const ch of [0x41,0x4e2d,0x1234])assert.equal(crt('fputwc',ch,h),ch)
    assert.deepEqual([...stream.f.data],[65,0,45,78,52,18])
    assert.equal(crt('_lseek',h,-4,2),2)
    assert.equal(crt('fgetwc',h),0x4e2d)
    assert.equal(crt('ungetwc',0x41,h),65535)
    assert.equal(stream.pos,4)
    assert.equal(crt('ungetwc',0x4e2d,h),0x4e2d)
    assert.equal(crt('fgetwc',h),0x4e2d)
    assert.equal(crt('fgetwc',h),0x1234)
    assert.equal(crt('fgetwc',h),65535)
    assert(stream.eof)
    assert.equal(crt('ungetwc',0x1234,h),0x1234)
    assert(!stream.eof)
    assert.equal(seek(0x100000005n,0),0x100000005n)
    assert.equal(crt('ftell',h)|0,-1)
    assert.equal(get(errno),22)
    assert.equal(stream.pos,0x100000005)
    assert.equal(crt('fgetpos',h,d+1),0)
    assert.equal(view.getBigInt64(d+1,true),0x100000005n)
    assert.equal(crt('_lseek',h,0,1)|0,-1)
    assert.equal(get(errno),22)
    assert.equal(seek(-0x100000004n,1),1n)
    assert.equal(crt('fsetpos',h,d+1),0)
    assert.equal(stream.pos,0x100000005)
    assert.equal(seek(-1n,2),5n)
    view.setBigInt64(d,-1n,true)
    for(const api of ['fgetpos','fsetpos']){
        assert.equal(crt(api,h,guest.length-7)|0,-1)
        assert.equal(get(errno),22)
    }
    assert.equal(crt('fsetpos',h,d)|0,-1)
    assert.equal(seek(1n<<53n,0),-1n)
    assert.equal(seek(0n,3),-1n)
    assert.equal(stream.pos,5)
    assert.equal(crt('fclose',h),0)
    assert.equal(seek(0n,0),-1n)
    assert.equal(get(errno),9)
    assert.equal(crt('_get_osfhandle',h)|0,-1)
    assert.equal(get(errno),9)
    assert.equal(crt('rename',a,c),0)
    assert.equal(crt('remove',a)|0,-1)
    assert.equal(get(errno),2)
    text(b,'rb')
    const moved=crt('fopen',c,b)
    assert(moved)
    assert.equal(crt('fgetwc',moved),65)
    assert.equal(crt('fclose',moved),0)
    assert.equal(crt('remove',c),0)
    assert.equal(crt('fopen',c,b),0)
}
{
    text(a,'D:/BF2/append.test.bin')
    text(b,'ab+')
    const first=crt('fopen',a,b),second=crt('fopen',a,b)
    assert(first&&second&&first!==second)
    assert.equal(crt('fputc',65,first),65)
    assert.equal(crt('fseek',first,0,0),0)
    assert.equal(crt('setvbuf',first,0,0,8),0)
    assert.equal(crt('fputc',67,first),67)
    assert.equal(crt('ftell',first),2)
    assert.equal(crt('fputc',66,second),66)
    assert.equal(crt('fflush',first),0)
    assert.equal(crt('ftell',first),3)
    const file=handles.get(first).f
    assert.deepEqual([...file.data],[65,66,67])
    for(const id of [first,second])assert.equal(crt('fclose',id),0)
    text(b,'rb')
    const reader=crt('fopen',a,b)
    assert.equal(crt('fputc',68,reader)|0,-1)
    assert.equal(get(errno),9)
    assert.equal(crt('fgetc',reader),65)
    assert.deepEqual([...file.data],[65,66,67])
    assert.equal(crt('fclose',reader),0)
    text(b,'z')
    assert.equal(crt('fopen',a,b),0)
    assert.equal(get(errno),22)
}
{
    const path='D:/BF2/line.test.bin'
    wide(a,path);wide(b,'rb')
    assert.equal(crt('_wfopen',a,b),0)
    assert.equal(get(errno),2)
    wide(b,'wb+')
    const h=crt('_wfopen',a,b)
    assert(h)
    assert.equal(crt('fputc',0x1ff,h),255)
    assert.equal(crt('putc',0x141,h),65)
    text(c,'abcd\nxyz')
    assert.equal(crt('fputs',c,h),0)
    const stream=handles.get(h)
    stream.error=stream.eof=true
    crt('rewind',h)
    assert(!stream.pos&&!stream.error&&!stream.eof)
    assert.equal(crt('fgetc',h),255)
    assert.equal(crt('fgetc',h),65)
    for(const [size,line] of [[3,'ab'],[10,'cd\n'],[10,'xyz']]){
        guest.fill(0xcc,c,c+16)
        assert.equal(crt('fgets',c,size,h),c)
        assert.equal(str(c),line)
        assert.equal(guest[c+line.length+1],0xcc)
    }
    assert(stream.eof)
    assert.equal(crt('fgets',c,10,h),0)
    assert.equal(str(c),'xyz')
    assert.equal(crt('fgetc',h)|0,-1)
    // A replacement byte is stream-local and survives a non-consuming scan.
    assert.equal(crt('ungetc',0x80,h),0x80)
    assert.equal(crt('ungetc',66,h)|0,-1)
    assert.equal(crt('ftell',h),9)
    text(b,'%i %i')
    assert.equal(crt('fscanf',h,b,d,e),0)
    assert.equal(crt('fgetc',h),0x80)
    assert.equal(crt('ungetc',65,h),65)
    assert.equal(crt('fseek',h,9,0),0)
    assert.equal(crt('fgetc',h),122)
    crt('rewind',h)
    guest.fill(0xcc,c,c+16)
    for(const [ptr,size] of [[0,10],[guest.length-1,2],[c,-1],[c,0]]){
        assert.equal(crt('fgets',ptr,size,h),0)
        assert.equal(get(errno),22)
        assert.equal(stream.pos,0)
        assert(!stream.eof)
    }
    assert.equal(crt('fgets',c,1,h),c)
    assert.deepEqual([...guest.slice(c,c+2)],[0,0xcc])
    assert.equal(stream.pos,0)
    assert.equal(crt('fseek',h,0,3)|0,-1)
    assert.equal(get(errno),22)
    assert.equal(stream.pos,0)
    assert.equal(crt('fclose',h),0)
    for(const [api,args,result] of [['fgets',[c,8,h],0],['fgetc',[h],-1],['fseek',[h,1,0],-1],
        ['ftell',[h],-1],['fgetwc',[h],65535],['ungetc',[65,h],-1]]){
        assert.equal(crt(api,...args)|0,result)
        assert.equal(get(errno),9)
    }
    for(const api of ['fputc','putc']){
        assert.equal(crt(api,65,h)|0,-1)
        assert.equal(get(errno),9)
    }
}
{
    const path='D:/BF2/legacy.test.bin'
    wide(a,path);wide(b,'rb')
    assert.equal(old('_wfopen',a,b),0)
    assert.equal(get(errno),2)
    text(a,path);text(b,'wb+');text(c,'abcde')
    const h=old('fopen',a,b)
    assert(h&&handles.get(h).stream)
    assert.equal(old('fwrite',c,1,5,h),5)
    assert.equal(old('fwrite',guest.length-1,2,1,h),0)
    assert.equal(get(errno),22)
    handles.get(h).pos=16777216
    assert.equal(old('fwrite',c,1,1,h),0)
    assert.equal(get(errno),28)
    assert.equal(old('fclose',h),0)
    assert(!live.get(h)&&!handles.has(h))
    assert.equal(old('fclose',h)|0,-1)
    wide(a,path);wide(b,'rb')
    const reader=old('_wfopen',a,b)
    assert(reader)
    const stream=handles.get(reader)
    assert.equal(old('fread',c,2,0,reader),0)
    assert.equal(old('fread',guest.length-1,2,3,reader),0)
    assert.equal(get(errno),22)
    assert(stream.error&&!stream.eof&&!stream.pos)
    guest.fill(0xcc,c,c+6)
    assert.equal(old('fread',c,2,3,reader),2)
    assert.deepEqual([...guest.slice(c,c+6)],[97,98,99,100,101,204])
    assert(stream.eof&&stream.pos===5)
    assert.equal(old('fread',c,1,1,reader),0)
    assert.equal(old('fclose',reader),0)
    assert.equal(old('fread',c,1,1,reader),0)
    assert.equal(get(errno),9)
}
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
assert.equal(crt('ftell',h),10)
assert.equal(crt('fseek',h,-3,2),0)
assert.equal(crt('ftell',h),7)
assert.equal(crt('fseek',h,-8,1)|0,-1)
assert.equal(crt('ftell',h),7)
assert.equal(crt('fseek',h,1,0),0)
assert.equal(crt('fseek',h,9,1),0)
assert.equal(crt('ftell',h),10)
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
assert.equal(crt('_getpid'),42)
assert.equal(get(teb+32),42);assert.equal(get(teb+36),1)
assert.equal(crt('__getmainargs',a,b,c,0,d),0)
assert.equal(get(a),5)
assert.deepEqual(Array.from({length:5},(_,i)=>str(get(get(b)+4*i))),
    ['BF2.exe','+modPath','mods/bf2','+fullscreen','0'])
assert.equal(get(get(b)+20),0)
const env=get(c)
assert.equal(str(get(env)),'TZ=UTC0')
assert.equal(str(get(env+4)),'Game=BF2')
assert.equal(get(env+8),0)
text(b,'GAME')
assert.equal(crt('getenv',b),get(env+4)+5)
text(b,'PATH')
assert.equal(crt('getenv',b),0)
assert.equal(crt('getenv',0),0)
assert.equal(get(errno),22)
text(b,'tz')
const tz=crt('getenv',b)
assert.equal(str(tz),'UTC0')
put(a,0)
const tm=crt('localtime',a)
const calendar=()=>Array.from({length:9},(_,i)=>get(tm+4*i))
assert.deepEqual(calendar(),[0,0,0,1,0,70,4,0,0])
text(tz,'PST8')
assert.equal(crt('localtime',a),tm)
assert.equal(get(tm+8),0)
crt('_tzset')
assert.equal(crt('localtime',a),tm)
assert.deepEqual(calendar(),[0,0,16,31,11,69,3,364,0])
const timeText=crt('ctime',a)
assert.equal(str(timeText),'Wed Dec 31 16:00:00 1969\n')
assert.equal(crt('gmtime',a),tm)
assert.deepEqual(calendar(),[0,0,0,1,0,70,4,0,0])
{
    const saved=console.error,trace=globalThis.BF2_TRACE,lines=[]
    try{
        console.error=(...args)=>lines.push(args)
        globalThis.BF2_TRACE=true
        text(c,'audio');crt('perror',c)
        assert.equal(get(errno),13)
        text(c,'');crt('perror',c)
        crt('perror',0)
        assert.equal(get(errno),13)
    }finally{console.error=saved;globalThis.BF2_TRACE=trace}
    assert.deepEqual(lines,[['stdio','audio: Permission denied\n'],['stdio','Permission denied\n'],['stdio','Permission denied\n']])
}
const errText=crt('strerror',2)
assert.equal(str(errText),'No such file or directory')
assert.equal(crt('strerror',0xffffffff),errText)
assert.equal(str(errText),'Unknown error')
{
    const days=crt('_Getdays'),again=crt('_Getdays'),months=crt('_Getmonths')
    assert.notEqual(days,again)
    assert.equal(str(days),str(again))
    assert.equal(str(days).split(':').length,15)
    assert(str(days).startsWith(':Sun:Sunday')&&str(days).endsWith(':Sat:Saturday'))
    assert.equal(str(months).split(':').length,25)
    assert(str(months).startsWith(':Jan:January')&&str(months).endsWith(':Dec:December'))
    for(const ptr of [days,again,months]){
        assert(live.get(ptr))
        crt('free',ptr)
        assert(!live.get(ptr))
    }
    text(b,'%A %B %#d %Y %H:%M:%S %j %U %W %%')
    const result='Thursday January 1 1970 00:00:00 001 00 00 %'
    guest[c+result.length+1]=0xcc
    assert.equal(crt('strftime',c,result.length+1,b,tm),result.length)
    assert.equal(str(c),result)
    assert.equal(guest[c+result.length+1],0xcc)
    assert.equal(crt('strftime',c,result.length,b,tm),0)
    assert.equal(guest[c],0)
    text(b,'%a %b %x %I:%M %p')
    const stamp='Thu Jan 01/01/70 12:00 AM'
    assert.equal(crt('_Strftime',c,128,b,tm,0),stamp.length)
    assert.equal(str(c),stamp)
    const names=crt('_Gettnames'),copy=crt('_Gettnames')
    assert(names&&copy&&copy!==names)
    assert.deepEqual([0,7,14,26,38,39].map(i=>str(get(names+i*4))),['Sun','Sunday','Jan','January','AM','PM'])
    assert.equal(crt('_Strftime',c,128,b,tm,names),stamp.length)
    assert.equal(str(c),stamp)
    put(names,0)
    assert.equal(crt('_Strftime',c,128,b,tm,names),0)
    crt('free',names)
    assert.equal(crt('_Strftime',c,128,b,tm,copy),stamp.length)
    crt('free',copy)
    assert.equal(crt('_Strftime',c,128,b,tm,copy),0)
    assert.equal(crt('_Strftime',c,128,b,tm,1),0)
    assert.equal(get(errno),22)
    for(const args of [[c,128,b,guest.length-1],[guest.length-1,128,b,tm],[c,128,0,tm]]){
        assert.equal(crt('strftime',...args),0)
        assert.equal(get(errno),22)
    }
}
assert.equal(crt('asctime',tm),timeText)
assert.equal(str(timeText),'Thu Jan  1 00:00:00 1970\n')
assert.equal(crt('mktime',tm),28800)
put(tm+16,1);put(tm+12,29);put(tm+20,100);put(tm,61)
assert.equal(crt('mktime',tm),Date.UTC(2000,1,29,8,1,1)/1000)
assert.deepEqual(calendar(),[1,1,0,29,1,100,2,59,0])
put(tm+20,150)
const savedTm=calendar()
assert.equal(crt('mktime',tm)|0,-1)
assert.deepEqual(calendar(),savedTm)
put(tm+16,12)
assert.equal(crt('asctime',tm),0)
assert.equal(get(errno),22)
assert.equal(str(timeText),'Thu Jan  1 00:00:00 1970\n')
for(const api of ['asctime','ctime','gmtime','mktime']){
    assert.equal(crt(api,guest.length-3)|0,api==='mktime'?-1:0)
    assert.equal(get(errno),22)
}
assert.equal(crt('localtime',a),tm)
const liveNow=Date.now
try{
    Date.now=()=>3723456
    assert.equal(crt('time',0),3723)
    assert.equal(crt('time',a),3723)
    assert.equal(get(a),3723)
    guest.fill(0xcc,c,c+14)
    crt('_ftime',c)
    assert.deepEqual([...guest.slice(c,c+12)],[139,14,0,0,200,1,224,1,0,0,204,204])
    guest.fill(0xcc,c,c+10)
    assert.equal(old('_strdate',c),c)
    assert.equal(str(c),'12/31/69')
    assert.equal(old('_strtime',c),c)
    assert.equal(str(c),'17:02:03')
    assert.equal(guest[c+9],0xcc)
    assert.equal(old('_strtime',guest.length-8),0)
    assert.equal(get(errno),22)
    assert.equal(old('_strdate',0),0)
    assert.equal(get(errno),22)
    crt('_ftime',guest.length-11)
    assert.equal(get(errno),22)
}finally{Date.now=liveNow}
const peer=threads.create(0x401080,0,0,false)
assert(threads.schedule())
assert.equal(threads.id,peer.id)
assert.equal(get(teb+32),crt('_getpid'));assert.equal(get(teb+36),peer.id)
put(a,86400)
const secondError=crt('strerror',22)
assert.notEqual(secondError,errText)
assert.equal(str(secondError),'Invalid argument')
assert.equal(str(errText),'Unknown error')
const otherText=crt('ctime',a)
assert.notEqual(otherText,timeText)
assert.equal(str(otherText),'Thu Jan  1 16:00:00 1970\n')
const other=crt('localtime',a)
assert.notEqual(other,tm)
assert.equal(get(other+12),1)
assert.equal(get(tm+12),31)
assert(live.get(other))
finishThread(0)
assert(threads.schedule())
assert.equal(threads.id,1)
assert(!live.get(other)&&live.get(tm))
assert(!live.get(otherText)&&live.get(timeText))
assert(!live.get(secondError)&&live.get(errText))
assert.equal(get(teb+36),1)
put(a,-1)
assert.equal(crt('localtime',a),0)
assert.equal(get(errno),22)
assert.equal(crt('localtime',guest.length-3),0)
assert.equal(get(errno),22)
{
    const control=new Uint16Array(w.memory.buffer,w.control_addr(),1)
    const saved=control[0],initial=crt('_controlfp',0,0)
    for(const mode of [0,0x100,0x200,0x300]){
        assert.equal(crt('_controlfp',mode,0x300),(initial&~0x300)|mode)
        assert.equal(control[0]&0xc00,mode<<2)
        assert.equal(crt('_controlfp',0,0)&0x300,mode)
    }
    crt('_controlfp',initial,0x300)
    assert.equal(control[0],saved)
    for(const [input,expected,n] of [[' -1.25e2X',-125,8],['.5!',0.5,2],['Z',0,0],['1e999',Infinity,5]]){
        text(a,input)
        math('strtod',[a,b],expected)
        assert.equal(get(b),a+n)
        assert.equal(get(errno),Number.isFinite(expected)?0:34)
    }
    wide(a,'  -123x')
    assert.equal(crt('_wtoi',a)|0,-123)
    wide(a,'X')
    assert.equal(crt('_wtoi',a),0)
    assert.equal(str(crt('setlocale',0,0)),'C')
    text(a,'C')
    assert.equal(str(crt('setlocale',0,a)),'C')
    text(a,'unknown')
    assert.equal(crt('setlocale',0,a),0)
    assert.equal(crt('___lc_collate_cp_func'),0)
    assert.equal(crt('___mb_cur_max_func'),1)
    for(let ch=0;ch<256;ch++)assert.equal(view.getUint16(ctype+ch*2,true)&0x8000,0)
    const fields=crt('localeconv')
    assert(fields && crt('localeconv')===fields)
    assert.equal(str(get(fields)),'.')
    for(let i=1;i<10;i++)assert.equal(str(get(fields+4*i)),'')
    assert(guest.subarray(fields+40,fields+48).every(x=>x===127))
    crt('__set_app_type',1)
    put(a,cmp+16);put(a+4,0);put(a+8,cmp+32)
    for(const invokeInit of [crt,old])invokeInit('_initterm',a,a+12)
    text(a,'D:/BF2/scan.test.txt');text(b,'wt+')
    const h=crt('fopen',a,b),stream=handles.get(h)
    assert.equal(crt('setvbuf',h,e,1,8)|0,-1)
    assert.equal(crt('setvbuf',h,e,0,1)|0,-1)
    assert.equal(crt('setvbuf',h,e,0,9),0)
    text(c,'-07\n')
    assert.equal(crt('fputs',c,h),0)
    assert.equal(stream.f.size,0)
    assert.equal(crt('ftell',h),5)
    assert.equal(Buffer.from(guest.subarray(e,e+5)).toString(),'-07\r\n')
    text(c,'0x2a,Ada! 3.5')
    assert.equal(crt('fputs',c,h),0)
    assert.equal(stream.f.size,16)
    assert.equal(crt('fseek',h,0,0),0)
    assert.equal(stream.f.size,18)
    text(b,'%i %x')
    assert.equal(crt('fscanf',h,b,c,d),2)
    assert.deepEqual([get(c)|0,get(d)],[-7,42])
    assert.equal(crt('ftell',h),9)
    assert.equal(crt('fscanf',h,b,c,d),0)
    assert.equal(crt('fgetc',h),44)
    text(b,'%3[A-Za-z]%n')
    assert.equal(crt('fscanf',h,b,c,d),1)
    assert.deepEqual([str(c),get(d)],['Ada',3])
    text(b,'%*c %lf%n')
    assert.equal(crt('fscanf',h,b,c,d),1)
    assert.deepEqual([view.getFloat64(c,true),get(d)],[3.5,5])
    assert.equal(stream.eof,true)
    assert.equal(crt('fscanf',h,b,c,d)|0,-1)
    assert.equal(crt('fseek',h,3,0),0)
    assert.equal(crt('fgetc',h),10)
    assert.equal(crt('ungetc',10,h),10)
    assert.equal(crt('ftell',h),3)
    assert.equal(crt('fgetc',h),10)
    assert.equal(crt('_setmode',h,0)|0,-1);assert.equal(get(errno),22)
    assert.equal(crt('_setmode',h,0x8000),0x4000)
    assert.equal(crt('fseek',h,3,0),0)
    assert.equal(crt('fgetc',h),13)
    assert.equal(crt('_setmode',h,0x4000),0x8000)
    assert.equal(crt('fseek',h,0,2),0)
    assert.equal(crt('setvbuf',h,0,4,0),0)
    assert.equal(crt('fputc',10,h),10)
    assert.equal(stream.f.size,20)
    assert.equal(crt('setvbuf',h,0,64,16),0)
    assert.equal(crt('fputc',65,h),65)
    assert.equal(stream.f.size,20)
    const start=exitCallbacks.length
    for(const fn of [cmp,cmp+4])assert.equal(crt('_onexit',fn),fn)
    assert.deepEqual(exitCallbacks.slice(start),[cmp,cmp+4])
    assert.equal(crt('_onexit',0),0)
    crt('_c_exit')
    assert.equal(stream.f.size,20)
    assert.deepEqual(exitCallbacks.slice(start),[cmp,cmp+4])
    crt('_cexit')
    assert.equal(exitCallbacks.length,0)
    assert.equal(stream.f.size,21)
    assert.equal(stream.f.data[20],65)
    assert.equal(crt('fclose',h),0)
    assert.equal(crt('_setmode',h,0x4000)|0,-1);assert.equal(get(errno),9)
    assert.equal(crt('setvbuf',h,0,4,0)|0,-1);assert.equal(get(errno),9)
    assert.equal(crt('fscanf',h,b,c,d)|0,-1);assert.equal(get(errno),9)
    crt('_cexit')
}
{
    const ptr=crt('malloc',55)
    assert(live.get(ptr))
    crt('??_V@YAXPAX@Z',ptr)
    assert(!live.get(ptr))
    crt('??_V@YAXPAX@Z',0)
    for(const alignment of [1,4,32,4096]){
        const ptr=crt('_aligned_malloc',37,alignment)
        assert(ptr&&ptr%alignment===0)
        const base=get(ptr-4)
        assert(base+4<=ptr && base+live.get(base)>=ptr+37)
        guest.fill(0x5a,ptr,ptr+37)
        crt('free',base)
    }
    for(const alignment of [0,3,15]){
        assert.equal(crt('_aligned_malloc',17,alignment),0)
        assert.equal(get(errno),22)
    }
    assert.equal(crt('_aligned_malloc',0xffffffff,32),0)
    assert.equal(get(errno),12)
}
{
    put(a+64,0xfeedface)
    for(const value of [0,1,0xffffffff,123]){
        assert.equal(old('_setjmp3',a,0),0)
        assert.deepEqual(Array.from({length:10},(_,i)=>get(a+4*i)),
            [0xabc5,0xabc3,0xabc7,0xabc6,0xefffe00,ret,get(teb),0xffffffff,0x56433230,0])
        assert.equal(old('longjmp',a,value),value||1)
        assert.equal(get(a+64),0xfeedface)
    }
    assert.throws(()=>old('_setjmp3',a,1),/unwind parameters/)
    put(a+24,get(teb)^1)
    assert.throws(()=>old('longjmp',a,1),/unsupported longjmp unwind/)
    put(a+24,get(teb));put(a+16,0)
    assert.throws(()=>old('longjmp',a,1),/invalid longjmp stack/)
}
for(const isWide of [false,true]){
    const suffix=isWide?'W':'A',width=isWide?2:1
    const store=(ptr,v)=>guest.set(Buffer.from(v+'\0',isWide?'utf16le':'latin1'),ptr)
    const unit=p=>isWide?view.getUint16(p,true):guest[p]
    const cmp=(flags,n,m,cp=1252)=>crt('__crtCompareString'+suffix,1033,flags,a,n,b,m,cp)
    const map=(flags,n,ptr,cap,cp=1252)=>crt('__crtLCMapString'+suffix,1033,flags,a,n,ptr,cap,cp,...(isWide?[]:[1]))
    store(a,'éa');store(b,'ÉA')
    assert.equal(cmp(0,-1,-1),1)
    assert.equal(cmp(1,-1,-1),2)
    assert.equal(cmp(1,2,1),3)
    assert.equal(cmp(1,4,4),2)
    assert.equal(cmp(1,1,1,932),0)
    assert.equal(cmp(1,-2,1),0)
    put(c,0xdeadbeef)
    assert.equal(map(0x200,-1,0,0),3)
    assert.equal(map(0x200,-1,c,2),0)
    assert.equal(map(0x400,-1,c,8),0)
    assert.equal(map(0x100,-1,guest.length-1,8),0)
    assert.equal(map(0x200,2,a+width,8),0)
    assert.equal(get(c),0xdeadbeef)
    assert.equal(map(0x200,-1,c,3),3)
    assert.deepEqual([unit(c),unit(c+width),unit(c+2*width)],[201,65,0])
    assert.equal(map(0x200,2,a,2,0),2)
    assert.deepEqual([unit(a),unit(a+width)],[201,65])
    assert.equal(map(0x100,-1,a,3),3)
    assert.deepEqual([unit(a),unit(a+width)],[233,97])
}
{
    const type=(src,n,out)=>crt('__crtGetStringTypeW',1,src,n,out,1252,1033)
    wide(a,'Az7')
    put(c+8,123)
    assert.equal(type(a,-1,c),1)
    assert.deepEqual([0,2,4,6].map(i=>view.getUint16(c+i,true)&0x127),[257,258,4,32])
    assert.equal(get(c+8),123)
    assert.equal(type(a,3,a),0)
    assert.equal(type(a,3,guest.length-5),0)
    assert.equal(type(guest.length-1,-1,c),0)
    assert.equal(type(a,0,c),0)
}
// Use the real guest scheduler and CRT import table. The callback body is
// stepped by the test so it can inspect both worker stacks at entry.
{
    const count=threads.count
    assert.equal(crt('_beginthread',0,0,42),0xffffffff)
    assert.equal(get(errno),22)
    assert.equal(crt('_beginthread',cmp,0x100001,42),0xffffffff)
    assert.equal(get(errno),11)
    put(a,77)
    for(const args of [[1,0,cmp,0,0,a],[0,0,0,0,0,a],[0,0,cmp,0,2,a],[0,0,cmp,0,0,guest.length-3]]){
        assert.equal(crt('_beginthreadex',...args),0)
        assert.equal(get(errno),22)
    }
    assert.equal(crt('_beginthreadex',0,0x100001,cmp,0,0,a),0)
    assert.equal(get(errno),11)
    assert.equal(get(a),77)
    assert.equal(threads.count,count)
    const ex=crt('_beginthreadex',0,4096,cmp,0x12345678,0x10004,a)
    const worker=handles.get(ex)
    assert(worker && worker.id===get(a) && worker.suspended===1)
    assert(threads.schedule() && threads.id===1)
    // ResumeThread uses the same task object.
    worker.suspended--
    crt('_lock',7);crt('_lock',7)
    put(errno,17)
    assert(threads.schedule() && threads.id===worker.id)
    assert.equal(r[8],cmp);assert.equal(get(r[4]),ret);assert.equal(get(r[4]+4),0x12345678)
    assert.equal(get(errno),0)
    crt('_unlock',7)
    assert.equal(get(errno),1)
    crt('_lock',8)
    crt('_lock',7)
    assert(threads.blocked && threads.schedule() && threads.id===1)
    assert.equal(get(errno),17)
    crt('_unlock',7)
    assert(threads.schedule() && threads.id===1)
    crt('_unlock',7)
    assert(threads.schedule() && threads.id===worker.id)
    assert(!threads.blocked && get(errno)===0)
    crt('_unlock',7)
    finishThread(0x81234567)
    assert(threads.schedule() && threads.id===1)
    assert(worker.done && handles.get(ex)===worker && worker.code===0x81234567)
    assert.equal(threads.wait(worker,0),0)
    for(const [name,args] of [['GetExitCodeThread',[ex,a]],['CloseHandle',[ex]]]){
        const sp=0xefffe00
        r[8]=symbols.get('kernel32.dll!'+name);r[4]=sp;put(sp,ret)
        args.forEach((v,i)=>put(sp+4+4*i,v))
        host()
        assert.equal(r[0],1);assert.equal(r[8],ret);assert.equal(r[4],sp+4+4*args.length)
    }
    assert.equal(get(a),0x81234567);assert(!handles.has(ex))
    crt('_lock',8);assert(!threads.blocked);crt('_unlock',8)
    for(const explicit of [true,false]){
        const h=crt('_beginthread',cmp,0,0x87654321),task=handles.get(h)
        assert(task && threads.schedule() && threads.id===task.id)
        assert.equal(r[8],cmp);assert.equal(get(r[4]),ret);assert.equal(get(r[4]+4),0x87654321)
        const buf=crt('strerror',1)
        assert(live.get(buf))
        if(explicit)crt('_endthread')
        else finishThread(99)
        assert(task.done && !task.code && !handles.has(h) && !live.get(buf))
        assert(threads.schedule() && threads.id===1)
    }
    assert.equal(threads.count,count)
}
// A fresh VM for each non-returning path. Drive an actual cdecl import as
// the onexit handler, including the return through the continuation PC.
for(const [dll,api,code,run,params=[code]] of [['msvcr71','exit',0xf0000001,true],['msvcrt','exit',12,false],
                                 ['msvcr71','_exit',97,false],['msvcr71','abort',3,false,[]],
                                 ['msvcr71','_assert',3,false,[a,b,19]],
                                 ['msvcr71','_amsg_exit',255,false,[12]],
                                 ['msvcr71','__security_error_handler',3,false,[1,0xffffffff]],
                                 ...['msvcr71','msvcrt'].flatMap(lib=>[
                                     [lib,'?terminate@@YAXXZ',3,false,[]],
                                     [lib,'_purecall',255,false,[]]])]){
    const vm=await dispatcher({now:testClock})
    const key=dll+'.dll!'+api,sp=0xefffe00,n=params.length
    const cb=vm.symbols.get('msvcr71.dll!___lc_handle_func')
    assert(cb && vm.symbols.get(key))
    vm.callbacks.push(cb)
    vm.w.enter(vm.symbols.get(key),sp)
    vm.put(sp,ret)
    params.forEach((v,i)=>vm.put(sp+4+4*i,v))
    if(api==='_assert'){
        vm.guest.set(Buffer.from('size > 0\0'),a)
        vm.guest.set(Buffer.from('stream.cpp\0'),b)
    }
    await vm.execute('BF2.exe',true)
    const rec=vm.records.at(-1)
    assert.equal(rec.reason,'exit')
    assert.equal(rec.exitCode>>>0,code)
    assert.equal(vm.r[4],sp+4)
    assert.equal(vm.callbacks.length,run?0:1)
    const diagnostic=vm.trace.latest().slice(3)
    if(api==='_assert')assert.deepEqual(diagnostic,['size > 0','stream.cpp',19])
    if(api==='_amsg_exit')assert.deepEqual(diagnostic,[12])
    if(api==='_purecall')assert.deepEqual(diagnostic,[25])
    if(api==='__security_error_handler'){
        assert.deepEqual(diagnostic,params)
        assert.equal(vm.get(sp+4),params[0])
        assert.equal(vm.get(sp+8),params[1])
    }
    counts[key]=1;words[key]=n
    rows.push([key,rec.reason,rec.exitCode,digest(vm.cpuBytes)])
}
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
