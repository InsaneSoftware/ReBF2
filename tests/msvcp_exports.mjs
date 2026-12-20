import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'
const {run,invoke,imported,image,report,p,q,m,out,tmp,get,put,view,guest}=await guestExports('msvcp71.dll',Number(process.argv[2]??4096))
const cdecl=(name,...args)=>invoke(name,'cdecl',0,...args)
for(const type of ['D','G']){
    const wide=type==='G',unit=wide?2:1,encoding=wide?'utf16le':'latin1'
    const traits='U?$char_traits@'+type+'@std@@V?$allocator@'+type
    const string='?$basic_string@'+type+traits+'@2@@std@@'
    function call(self,signature,...args){
        const name=signature.replaceAll('~',type).replaceAll('|',string)
        return invoke(name,'thiscall',self,...args)
    }
    const text=s=>{guest.set(Buffer.from(s+'\0',encoding),out);return out}
    const ctor=(self,s,...args)=>assert.equal(call(self,'??0|QAE@'+s+'@Z',...args),self)
    const destroy=self=>call(self,'??1|QAE@XZ')
    const str=self=>call(self,'?c_str@|QBEPB~XZ')
    function check(self,s){
        const ptr=str(self),capacity=get(self+24)
        assert.equal(get(self+20),s.length)
        assert(capacity>=s.length)
        assert.equal(ptr,capacity<16/unit?self+4:get(self+4))
        assert.deepEqual(Buffer.from(guest.subarray(ptr,ptr+(s.length+1)*unit)),Buffer.from(s+'\0',encoding))
    }
    function edit(signature,s,...args){
        assert.equal(call(p,signature,...args),p)
        check(p,s)
    }
    assert.equal(call(p,'??0|QAE@XZ'),p) // default constructor
    check(p,'')
    assert.equal(call(p,'?max_size@|QBEIXZ'),wide?0x7ffffffe:0xfffffffe)
    destroy(p)
    ctor(p,'I~',3,65)
    check(p,'AAA')
    destroy(p)
    const raw=wide?'雪\0文':'A\0B'
    ctor(p,'PB~I',text(raw),3)
    check(p,raw)
    destroy(p)
    ctor(p,'PB~',text('abc'))
    ctor(q,'ABV01@',p)
    check(q,'abc')
    assert.equal(call(p,'?compare@|QBEHABV12@@Z',q),0)
    edit('??4|QAEAAV01@PB~@Z','cat',text('cat'))
    assert((call(p,'?compare@|QBEHABV12@@Z',q)|0)>0)
    edit('??4|QAEAAV01@ABV01@@Z','abc',q)
    edit('??Y|QAEAAV01@ABV01@@Z','abcabc',q)
    edit('??Y|QAEAAV01@~@Z','abcabc!',33)
    edit('??Y|QAEAAV01@PB~@Z','abcabc!123',text('123'))
    edit('?append@|QAEAAV12@I~@Z','abcabc!123xx',2,120)
    edit('?append@|QAEAAV12@PB~@Z','abcabc!123xx-hello',text('-hello'))
    assert.equal(call(p,'?find@|QBEIPB~I@Z',text('bc'),2),4)
    assert.equal(call(p,'?rfind@|QBEIPB~I@Z',text('bc'),0xffffffff),4)
    assert.equal(call(p,'?find@|QBEIPB~I@Z',text('absent'),0),0xffffffff)
    assert.equal(call(p,'?substr@|QBE?AV12@II@Z',m,3,3),m)
    check(m,'abc');destroy(m)
    edit('?erase@|QAEAAV12@II@Z','abcabc',6,0xffffffff)
    edit('?replace@|QAEAAV12@IIABV12@@Z','abcbc',0,4,q)
    call(p,'?push_back@|QAEX~@Z',97);check(p,'abcbca')
    call(p,'?resize@|QAEXI@Z',8);check(p,'abcbca\0\0')
    call(p,'?resize@|QAEXI@Z',3);check(p,'abc')
    const prefix=op=>'??$?'+op+type+traits+'@1@@std@@YA_N'
    const param='ABV?$basic_string@'+type+traits+'@2@@0@'
    const equal=op=>prefix(op)+param+'PB'+type+'@Z'
    for(const [s,expected] of [['abc',1],['def',0]]){
        assert.equal(cdecl(equal('8'),p,text(s))&255,expected)
        assert.equal(cdecl(equal('9'),p,out)&255,1-expected)
    }
    if(wide){
        assert.equal(call(p,'?find@|QBEIABV12@I@Z',q,0),0)
        assert.equal(call(p,'?find@|QBEIGI@Z',98,0),1)
        assert.equal(call(p,'?rfind@|QBEIGI@Z',98,2),1)
        assert.equal(call(p,'?find_last_of@|QBEIGI@Z',97,2),0)
    }else{
        ctor(m,'ABV01@II',q,1,2);check(m,'bc');destroy(m)
        assert.equal(call(p,'?length@|QBEIXZ'),3)
        assert.equal(call(p,'?size@|QBEIXZ'),3)
        assert.equal(call(p,'??A|QAEAADI@Z',1),str(p)+1)
        for(const [method,delta] of [['begin',0],['end',3],['rbegin',3],['rend',0]]){
            const iterator=method[0]==='r'?'?$reverse_iterator@Viterator@|@2@':'iterator@12@'
            assert.equal(call(p,'?'+method+'@|QAE?AV'+iterator+'XZ',tmp),tmp)
            assert.equal(get(tmp),str(p)+delta)
        }
        const pair=op=>prefix(op)+param+'0@Z'
        assert.equal(cdecl(pair('8'),p,q)&255,1)
        assert.equal(cdecl(prefix('8')+'PBD'+param+'@Z',text('abc'),p)&255,1)
        edit('??4|QAEAAV01@D@Z','Z',90)
        assert.equal(cdecl(pair('9'),p,q)&255,1)
        assert.equal(cdecl(pair('M'),p,q)&255,1)
        assert.equal(cdecl(pair('O'),q,p)&255,1)
        edit('?assign@|QAEAAV12@PBD@Z','test',text('test'))
        edit('?assign@|QAEAAV12@PBDI@Z','tea',text('team'),3)
        edit('?append@|QAEAAV12@ABV12@@Z','teaabc',q)
        edit('?append@|QAEAAV12@PBDI@Z','teaabcde',text('def'),2)
        edit('?insert@|QAEAAV12@IPBD@Z','tea-abcde',3,text('-'))
        edit('?insert@|QAEAAV12@IABV12@@Z','abctea-abcde',0,q)
        edit('?replace@|QAEAAV12@IIPBD@Z','abctea_abcde',6,1,text('_'))
        assert.equal(call(p,'?compare@|QBEHIIABV12@II@Z',7,3,q,0,3),0)
        assert.equal(call(p,'?compare@|QBEHIIPBDI@Z',3,3,text('tea'),3),0)
        assert.equal(call(p,'?find@|QBEIPBDII@Z',text('abcZ'),1,3),7)
        assert.equal(call(p,'?rfind@|QBEIPBDII@Z',out,6,3),0)
        assert.equal(call(p,'?find_first_of@|QBEIPBDII@Z',text('xy_'),0,3),6)
        assert.equal(call(p,'?find_first_not_of@|QBEIPBDII@Z',text('abc'),0,3),3)
        call(p,'?reserve@|QAEXI@Z',80)
        assert(get(p+24)>=80);check(p,'abctea_abcde')
        call(p,'?swap@|QAEXAAV12@@Z',q)
        check(p,'abc');check(q,'abctea_abcde')
    }
    call(p,'?clear@|QAEXXZ');check(p,'')
    destroy(q);destroy(p)
}

const member=(self,api,...args)=>invoke(api,'thiscall',self,...args)
const lock='??0_Lockit@std@@QAE@H@Z'
for(const id of [0,1]){
    assert.equal(member(p,lock,id),p)
    assert.equal(get(p),id)
    member(p,'??1_Lockit@std@@QAE@XZ')
}
assert.equal(cdecl('?uncaught_exception@std@@YA_NXZ')&255,0)
const manipulators=new Set()
for(const name of ['setiosflags','setprecision','setw']){
    for(const value of [5,19]){
        assert.equal(cdecl('?'+name+'@std@@YA?AU?$_Smanip@H@1@H@Z',p,value),p)
        assert.equal(get(p+4),value)
        assert(get(p)>=image.base&&get(p)<image.base+image.size)
        manipulators.add(get(p))
    }
}
assert.equal(manipulators.size,3)
for(const [i,x] of [3,4,2,-1].entries())view.setFloat32(q+4*i,x,true)
for(const [op,suffix,expected] of [
    ['?DM','0@Z',[10,5]],['?GM','0@Z',[1,5]],['?GM','@Z',[-3,-4]],['?HM','0@Z',[5,3]],
    ['?KM','ABM@Z',[1.5,2]],['pow@M','ABM@Z',[-7,24]],['sqrt@M','@Z',[2,1]]
]){
    const name='??$'+op+'@std@@YA?AV?$complex@M@0@ABV10@'+suffix
    assert.equal(cdecl(name,out,q,...(suffix==='@Z'?[]:[q+8])),out)
    expected.forEach((x,i)=>assert(Math.abs(view.getFloat32(out+4*i,true)-x)<1e-5))
}

// Both streambuf widths use separate current-pointer and count cells.
// Only the byte constructor is statically imported. Use the DLL export for
// the wide setup and for teardown, without counting those as imports.
function auxiliary(self,name,...args){
    const [offset]=image.exports.find(([,symbol])=>symbol===name)
    return run(name,image.base+offset,args,self,'thiscall')
}
for(const type of ['D','G']){
    const wide=type==='G',width=wide?2:1,result=wide?'G':'H'
    const buf='?$basic_streambuf@'+type+'U?$char_traits@'+type+'@std@@@std@@'
    guest.fill(0,p,p+96)
    assert.equal((wide?auxiliary:member)(p,'??0'+buf+'IAE@XZ'),p)
    const fn=(name,tail,...args)=>member(p,'?'+name+'@'+buf+tail,...args)
    const read=name=>fn(name,'QAE'+result+'XZ')&(wide?65535:0xffffffff)
    assert.equal(read('sgetc'),wide?65535:-1)
    guest.set(Buffer.from('ABCD',wide?'utf16le':'latin1'),q)
    put(get(p+32),q);put(get(p+48),4)
    put(get(p+36),out);put(get(p+52),5)
    assert.equal(read('sgetc'),65)
    assert.equal(read('snextc'),66)
    assert.equal(read('sbumpc'),66)
    assert.equal(get(p+24),q+2*width)
    assert.equal(get(p+40),2)
    const ch=wide?0x96ea:75
    assert.equal(fn('sputc','QAE'+result+type+'@Z',ch)&65535,ch)
    assert.equal(wide?view.getUint16(out,true):guest[out],ch)
    assert.equal(get(p+44),4)
    if(!wide){
        assert.equal(fn('xsgetn','MAEHPADH@Z',tmp,2),2)
        assert.equal(view.getUint16(tmp,true),0x4443)
        assert.equal(fn('xsputn','MAEHPBDH@Z',q,4),4)
        assert.equal(Buffer.from(guest.slice(out,out+5)).toString(),'KABCD')
        assert.equal(fn('showmanyc','MAEHXZ'),0)
        assert.equal(fn('uflow','MAEHXZ'),0xffffffff)
        assert.equal(fn('sync','MAEHXZ'),0)
        assert.equal(fn('setbuf','MAEPAV12@PADH@Z',q,4),p)
    }
    auxiliary(p,'??1'+buf+'UAE@XZ')
}

// VC7 stream constructors take a trailing most-derived flag for virtual bases.
const traits='DU?$char_traits@D@std@@',alloc=traits+'V?$allocator@D@2@@'
const string='?$basic_string@'+alloc
const stream=prefix=>'?$basic_'+prefix+'stringstream@'+alloc+'std@@'
const input='?$basic_istream@'+traits+'@std@@',output='?$basic_ostream@'+traits+'@std@@'
const text=s=>{guest.set(Buffer.from(s+'\0'),tmp);return tmp}
const value=ptr=>Buffer.from(guest.subarray(ptr,guest.indexOf(0,ptr))).toString()
const contents=(kind,expected)=>{
    assert.equal(member(p,'?str@'+stream(kind)+'QBE?AV'+string+'2@XZ',m),m)
    assert.equal(value(member(m,'?c_str@'+string+'std@@QBEPBDXZ')),expected)
    member(m,'??1'+string+'std@@QAE@XZ')
}
const finish=kind=>member(p,'??_D'+stream(kind)+'QAEXXZ')
const start=(kind,mode)=>{
    guest.fill(0,p,p+256)
    assert.equal(member(p,'??0'+stream(kind)+'QAE@H@Z',mode,1),p)
}
start('o',2)
for(const [type,arg] of [['D',65],['E',66],['PBD',text('cd')],['PBE',text('cd')]]){
    const op='??$?6U?$char_traits@D@std@@@std@@YAAAV?$basic_ostream@'+traits+'@0@AAV10@'+type+'@Z'
    assert.equal(cdecl(op,p,arg),p)
}
member(p,'?_Osfx@'+output+'QAEXXZ')
assert.equal(member(p,'?flush@'+output+'QAEAAV12@XZ'),p)
assert.equal(cdecl('?endl@std@@YAAAV?$basic_ostream@'+traits+'@1@AAV21@@Z',p),p)
contents('o','ABcdcd\n')
finish('o')
const sample='  ABC\nxyz:tail'
assert.equal(member(out,'??0'+string+'std@@QAE@PBD@Z',text(sample)),out)
start('',3)
member(p,'?str@'+stream('')+'QAEXABV'+string+'2@@Z',out)
contents('',sample)
finish('')
for(const kind of ['','i']){
    guest.fill(0,p,p+256)
    assert.equal(member(p,'??0'+stream(kind)+'QAE@ABV'+string+'1@H@Z',out,kind?1:3,1),p)
    if(!kind)contents('',sample)
    else{
        const read=(name,params,...args)=>member(p,'?'+name+'@'+input+params,...args)
        assert.equal(read('_Ipfx','QAE_N_N@Z',1)&255,1)
        assert.equal(read('peek','QAEHXZ'),32)
        const ws='?ws@std@@YAAAV?$basic_istream@'+traits+'@1@AAV21@@Z'
        assert.equal(member(p,'??5'+input+'QAEAAV01@P6AAAV01@AAV01@@Z@Z',addr(ws)),p)
        assert.equal(cdecl(ws,p),p)
        assert.equal(read('get','QAEHXZ'),65)
        assert.equal(read('putback','QAEAAV12@D@Z',65),p)
        assert.equal(read('get','QAEAAV12@AAD@Z',tmp),p)
        assert.equal(guest[tmp],65)
        assert.equal(cdecl('??$?5'+traits+'@std@@YAAAV?$basic_istream@'+traits+'@0@AAV10@AAD@Z',p,tmp),p)
        assert.equal(guest[tmp],66)
        assert.equal(read('getline','QAEAAV12@PADH@Z',tmp,16),p)
        assert.equal(value(tmp),'C')
        assert.equal(read('getline','QAEAAV12@PADHD@Z',tmp,16,58),p)
        assert.equal(value(tmp),'xyz')
        assert.equal(read('peek','QAEHXZ'),116)
    }
    finish(kind)
}
member(out,'??1'+string+'std@@QAE@XZ')

for(const [type,args,expected] of [
    ['F',[0xfffe],'-2'],['G',[65535],'65535'],['H',[42],'42'],['I',[0xffffffff],'4294967295'],
    ['J',[-321],'-321'],['K',[1234],'1234'],['M',[0x3fc00000],'1.5'],['N',[0,0x40040000],'2.5'],
    ['_N',[1],'1'],['_K',[1,1],'4294967297'],['PBX',[0x1234],'00001234']
]){
    start('o',2)
    assert.equal(member(p,'??6'+output+'QAEAAV01@'+type+'@Z',...args),p)
    contents('o',expected)
    finish('o')
}
for(const [type,source,expected] of [
    ['G','65535',65535],['H','-13',-13],['I','4294967295',4294967295],['K','765',765],
    ['M','1.5',1.5],['N','-2.25',-2.25],['_N','1',1]
]){
    assert.equal(member(out,'??0'+string+'std@@QAE@PBD@Z',text(source)),out)
    guest.fill(0,p,p+256)
    assert.equal(member(p,'??0'+stream('i')+'QAE@ABV'+string+'1@H@Z',out,1,1),p)
    guest.fill(0xaa,tmp,tmp+12)
    assert.equal(member(p,'??5'+input+'QAEAAV01@AA'+type+'@Z',tmp),p)
    const actual=type==='N'?view.getFloat64(tmp,true):type==='M'?view.getFloat32(tmp,true):
        type==='H'?get(tmp)|0:type==='G'?view.getUint16(tmp,true):type==='_N'?guest[tmp]:get(tmp)
    assert.equal(actual,expected,type)
    assert.equal(guest[tmp+({N:8,G:2,_N:1}[type]??4)],0xaa)
    finish('i')
    member(out,'??1'+string+'std@@QAE@XZ')
}
function addr(name){return image.base+image.exports.find(([,symbol])=>symbol===name)[0]}
const wideName=name=>name.replaceAll('@D@','@G@').replaceAll('DU?','GU?')
const ios=ptr=>ptr+get(get(ptr)+4)
for(const wide of [false,true]){
    guest.fill(0,p,p+256)
    if(wide){
        guest.set(Buffer.from('  AΩ\0','utf16le'),tmp)
        assert.equal(member(out,wideName('??0'+string+'std@@QAE@PBG@Z'),tmp),out)
        assert.equal(member(p,wideName('??0'+stream('')+'QAE@ABV'+string+'1@H@Z'),out,3,1),p)
    }else start('o',2)
    const base=ios(p)
    assert.equal(base-p,wide?84:76)
    const state=()=>auxiliary(base,'?rdstate@ios_base@std@@QBEHXZ')
    assert.equal(state(),0)
    member(base,'?clear@ios_base@std@@QAEXH_N@Z',2,0)
    assert.equal(state(),2)
    member(base,'?clear@ios_base@std@@QAEXH_N@Z',0,0)
    assert.equal(state(),0)
    const widen='?widen@?$basic_ios@'+traits+'@std@@QBEDD@Z'
    assert.equal(member(base,wide?wideName(widen).replace('QBEDD','QBEGD'):widen,65)&(wide?65535:255),65)
    assert.equal(member(base,'?getloc@ios_base@std@@QBE?AVlocale@2@XZ',m),m)
    assert(get(m))
    const ctype='?$ctype@'+(wide?'G':'D')+'@std@@'
    const category='?_Getcat@'+ctype+'SAIPAPBVfacet@locale@2@@Z'
    assert.equal(cdecl(category,0),2)
    put(tmp,0)
    assert.equal(cdecl(category,tmp),2)
    const facet=get(tmp)
    assert(facet)
    assert.equal(cdecl(category,tmp),2)
    assert.equal(get(tmp),facet)
    const id=get(addr('?id@'+ctype+'2V0locale@2@A'))
    assert.equal(id,wide?2:1)
    assert.equal(member(m,'?_Getfacet@locale@std@@QBEPBVfacet@12@I@Z',id),0)
    if(wide){
        const is=(mask,c)=>member(facet,'?is@'+ctype+'QBE_NFG@Z',mask,c.charCodeAt(0))&255
        assert.equal(is(1,'A'),1)
        assert.equal(is(1,'a'),0)
        assert.equal(is(4,'0'),1)
        assert.equal(is(4,'A'),0)
    }
    member(facet,'?_Incref@facet@locale@std@@QAEXXZ')
    const unref=()=>auxiliary(facet,'?_Decref@facet@locale@std@@QAEPAV123@XZ')
    assert.equal(get(facet+4),1)
    assert.equal(unref(),facet)
    assert.equal(get(facet+4),0)
    run('facet deleting destructor',get(get(facet)),[1],facet,'thiscall')
    member(m,'??1locale@std@@QAE@XZ')
    if(wide){
        assert.equal(member(p,wideName('?_Ipfx@'+input+'QAE_N_N@Z'),0)&255,1)
        assert.equal(auxiliary(p,wideName('?peek@'+input+'QAEGXZ'))&65535,65)
        const os=p+8
        assert.equal(ios(os),base)
        member(os,wideName('?_Osfx@'+output+'QAEXXZ'))
        assert.equal(member(os,wideName('?flush@'+output+'QAEAAV12@XZ')),os)
        member(p,wideName('??_D'+stream('')+'QAEXXZ'))
        member(out,wideName('??1'+string+'std@@QAE@XZ'))
    }else{
        const endl=addr('?endl@std@@YAAAV?$basic_ostream@'+traits+'@1@AAV21@@Z')
        assert.equal(member(p,'??6'+output+'QAEAAV01@P6AAAV01@AAV01@@Z@Z',endl),p)
        contents('o','\n')
        finish('o')
    }
}

// Data imports use the same IAT and owner checks as functions but no call ABI.
const objects={}
function data(api){
    const {pc,sites}=imported(api)
    assert.equal(pc,addr(api))
    objects[api]={rva:pc-image.base,owners:[...new Set(sites.map(([owner])=>owner))].sort()}
    return pc
}
assert.equal(get(data('_FInf')),0x7f800000)
assert.equal(get(data('?_Id_cnt@id@locale@std@@0HA')),6)
for(const [i,type] of ['D','G'].entries()){
    assert.equal(get(data('?id@?$ctype@'+type+'@std@@2V0locale@2@A')),i+1)
    assert.equal(get(data('?npos@?$basic_string@'+type+'U?$char_traits@'+type+'@std@@V?$allocator@'+type+'@2@@std@@2IB')),0xffffffff)
}
const cout=data('?cout@std@@3V?$basic_ostream@DU?$char_traits@D@std@@@1@A')
const state=self=>auxiliary(ios(self),'?rdstate@ios_base@std@@QBEHXZ')
assert.equal(state(cout),0)
const flags=()=>auxiliary(ios(cout),'?flags@ios_base@std@@QBEHXZ')
const initial=flags()
// Two address-taken BF2.exe callbacks at the locked operator<< import sites.
for(const [pc,mask,bits] of [[0x4c4a60,0x600,0x800],[0x5b1330,0x1000,0x2000]]){
    const before=flags()
    assert.equal(member(cout,'??6'+output+'QAEAAV01@P6AAAVios_base@1@AAV21@@Z@Z',pc),cout)
    assert.equal(flags(),(before&~mask)|bits)
}
auxiliary(ios(cout),'?flags@ios_base@std@@QAEHH@Z',initial)
assert.equal(flags(),initial)

const basic='?$basic_ios@'+traits+'@std@@'
guest.fill(0,p,p+256)
assert.equal(member(p,'??0'+basic+'IAE@XZ'),p)
assert.equal(get(p),data('??_7'+basic+'6B@'))
member(p,'??1ios_base@std@@UAE@XZ')
assert.equal(get(p),data('??_7ios_base@std@@6B@'))
assert.equal(auxiliary(p,'??0_Mutex@std@@QAE@XZ'),p)
const mutex=get(p)
for(const depth of [1,2,1,0]){
    member(p,depth>get(mutex+8)?'?_Lock@_Mutex@std@@QAEXXZ':'?_Unlock@_Mutex@std@@QAEXXZ')
    assert.equal(get(mutex+8),depth)
    assert.equal(get(mutex+12),depth?1:0)
}
auxiliary(p,'??1_Mutex@std@@QAE@XZ')

const buf='?$basic_streambuf@'+traits+'@std@@',legacy='strstreambuf@std@@'
const init=(self,size,ptr)=>{
    assert.equal(member(self,'??0'+buf+'IAE@XZ'),self)
    member(self,'?_Init@'+legacy+'IAEXHPAD0H@Z',size,ptr,0,0)
}
const peek=()=>member(p,'?underflow@'+legacy+'MAEHXZ')|0
const push=ch=>member(p,'?overflow@'+legacy+'MAEHH@Z',ch)|0
const back=()=>member(p,'?pbackfail@'+legacy+'MAEHH@Z',-1)|0
guest.fill(0,p,p+256)
init(p,5,text('abcde'))
assert.equal(peek(),97);assert.equal(back(),-1);assert.equal(push(88),-1)
for(const [relative,position,origin,expected] of [
    [true,2,0,2],[true,-1,2,4],[true,6,0,-1],
    [false,3,0,3],[false,5,0,5],[false,6,0,-1],[false,0,0,0]
]){
    const prior=get(p+24)
    guest.fill(0xab,out,out+24)
    const pos=relative?member(p,'?seekoff@'+legacy+'MAE?AV?$fpos@H@2@JHH@Z',out,position,origin,1):
        member(p,'?seekpos@'+legacy+'MAE?AV?$fpos@H@2@V32@H@Z',out,position,0,0,0,0,0,1)
    assert.equal(pos,out)
    assert.deepEqual([get(out)|0,get(out+4),get(out+8),get(out+12),get(out+16),get(out+20)],
        [expected,0xabababab,0,0,0,0xabababab])
    assert.equal(get(p+24),expected<0?prior:tmp+expected)
    assert.equal(peek(),get(p+24)===tmp+5?-1:guest[get(p+24)])
    if(expected===2){assert.equal(back(),0);assert.equal(peek(),98)}
}
member(p,'??1'+legacy+'UAE@XZ')
init(p,0,0)
assert.equal(peek(),-1);assert.equal(push(88),88);assert.equal(peek(),88)
member(p,'??1'+legacy+'UAE@XZ')

// Supply the virtual base at +92 for the non-most-derived input constructor.
guest.fill(0,p,p+256)
put(out,0);put(out+4,92);put(p,out)
member(p+92,'??0'+basic+'IAE@XZ')
init(p+8,5,text('hello'))
const inputCtor='??0'+input+'QAE@PAV?$basic_streambuf@'+traits+'@1@_N1@Z'
assert.equal(member(p,inputCtor,p+8,0,0,0),p)
assert.equal(ios(p),p+92)
assert.equal(auxiliary(p,'?get@'+input+'QAEHXZ'),104)
const locale=member(p+92,'?getloc@ios_base@std@@QBE?AVlocale@2@XZ',m)
const before=get(p+8+56)
member(p+8,'?imbue@'+buf+'MAEXABVlocale@2@@Z',locale)
assert.equal(get(p+8+56),before)
member(m,'??1locale@std@@QAE@XZ')
member(p+92,'??1istrstream@std@@UAE@XZ')
assert.equal(get(p+92),addr('??_7'+input+'6B@'))
auxiliary(p+92,'??1'+basic+'UAE@XZ')
guest.fill(0,p,p+256)
assert.equal(member(p,inputCtor,0,0,0,1),p)
assert.equal(ios(p),p+8)
assert.notEqual(state(p),0)
auxiliary(p,'??_D'+input+'QAEXXZ')

// All file traffic stays in this dispatcher's guest overlay.
for(const kind of ['missing','o','i']){
    const write=kind==='o',file='?$basic_'+(write?'o':'i')+'fstream@'+traits+'@std@@'
    guest.fill(0,p,p+256)
    assert.equal(member(p,'??0'+file+'QAE@PBDHH@Z',text('unit-stream.bin'),(write?2:1)|32,64,1),p)
    assert.equal(ios(p)-p,write?96:100)
    if(kind==='missing')assert.notEqual(state(p),0)
    else{
        assert.equal(state(p),0)
        if(write){
            for(const byte of [65,0,255])assert.equal(auxiliary(p,'?put@'+output+'QAEAAV12@D@Z',byte),p)
            member(p,'?close@'+file+'QAEXXZ')
            assert.equal(state(p),0)
            member(p,'?close@'+file+'QAEXXZ')
            assert.notEqual(state(p),0)
        }else{
            for(const byte of [65,0,255,-1])assert.equal(auxiliary(p,'?get@'+input+'QAEHXZ')|0,byte)
            assert.notEqual(state(p),0)
        }
    }
    member(p,'??_D'+file+'QAEXXZ')
}

// Registration inserts a cleanup-list node. The DLL now owns this facet.
put(out,0)
assert.equal(cdecl('?_Getcat@?$ctype@D@std@@SAIPAPBVfacet@locale@2@@Z',out),2)
const facet=get(out),reg='?_Register@facet@locale@std@@QAEXXZ'
const head=get(imported(reg).pc+2),prior=get(head)
assert(head>=image.base&&head+4<=image.base+image.size)
member(facet,reg)
assert.notEqual(get(head),prior)
assert.equal(get(get(head)),prior);assert.equal(get(get(head)+4),facet)
console.log(JSON.stringify({...report(),objects}))
