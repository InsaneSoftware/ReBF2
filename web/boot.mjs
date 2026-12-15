import {graphics} from './d3d9.mjs'
import {mount} from "./files.mjs"
const hex=x=>'0x'+(x>>>0).toString(16)
function nextafterf(x,y){
    if(Number.isNaN(x+y)||x===y)return x===y?y:NaN
    if(!x)return Math.sign(y)*2**-149
    const f=new Float32Array([x])
    new Uint32Array(f.buffer)[0]+=(x<y)===(x>0)?1:-1
    return f[0]
}
export async function load(read,assets,options={}){
    const fs=mount(assets)
    const start=performance.now()
    const env=Object.assign(Object.create(Math),{ticks:()=>performance.now()*2000000,nextafterf,ldexp:(x,n)=>x*2**n})
    const {instance}=await WebAssembly.instantiate(await read(options.d3dx?'bf2fx.wasm':'bf2.wasm'),{env})
    const w=instance.exports
    const dec=new TextDecoder()
    const modules=JSON.parse(dec.decode(await read('memory/layout.json')))
    Object.assign(modules,JSON.parse(dec.decode(await read('stl/memory/layout.json'))))
    if(options.d3dx)Object.assign(modules,JSON.parse(dec.decode(await read('d3dx/memory/layout.json'))))
    const guest=new Uint8Array(w.memory.buffer,w.guest(),0x10000000)
    const view=new DataView(guest.buffer,guest.byteOffset,guest.length)
    const get=a=>view.getUint32(a,true), put=(a,v)=>view.setUint32(a,v,true)
    const r=new Uint32Array(w.memory.buffer,w.regs(),9)
    const symbols=new Map(),imports=new Map(),lookup=new Map()
    for(const [name,m] of Object.entries(modules)){
        const data=await read((name==='msvcp71.dll'?'stl/memory/':name==='d3dx9_25.dll'?'d3dx/memory/':'memory/')+name+'.bin')
        if(data.length!==m.size||m.base+m.size>0x9000000)throw Error(name)
        guest.set(data,m.base)
        lookup.set(name.toLowerCase(),m.base)
        for(const [offset,s,ord] of m.exports){
            for(const key of [s,ord])if(key!=null)symbols.set(name.toLowerCase()+'!'+key,m.base+offset)
        }
    }
    let heap=0x9000000
    const live=new Map(),bins=new Map(),regions=new Map()
    function release(a){
        if(!a)return
        const size=live.get(a)
        if(!size)throw Error('invalid free '+hex(a))
        live.delete(a)
        if(!bins.has(size))bins.set(size,[])
        bins.get(size).push(a)
    }
    const alloc=n=>{
        n=Math.ceil(Math.max(1,n)/16)*16
        const reused=bins.get(n)?.pop()
        if(reused){live.set(reused,n);return reused}
        if(n>0xe000000-heap)throw Error('heap exhausted')
        const a=heap;heap+=n;live.set(a,n);return a
    }
    function text(s){
        const bytes=new TextEncoder().encode(s+'\0'),a=alloc(bytes.length)
        guest.set(bytes,a);return a
    }
    function str(a){
        const z=guest.indexOf(0,a)
        if(z<0||z-a>65535)throw Error('string '+hex(a))
        return dec.decode(guest.subarray(a,z))
    }
    const cmd=text('BF2.exe +modPath mods/bf2 +fullscreen 0')
    const argv=alloc(24),envp=alloc(4),fmode=alloc(4),commode=alloc(4)
    str(cmd).split(' ').forEach((s,i)=>put(argv+4*i,text(s)))
    const data={_acmdln:alloc(4),_adjust_fdiv:alloc(4),_iob:alloc(640)}
    put(data._acmdln,cmd)
    for(const m of Object.values(modules))for(const [off,dll,s] of m.imports){
        const key=dll.toLowerCase()+'!'+s
        if(!symbols.has(key)){
            if(lookup.has(dll.toLowerCase()))throw Error('missing export '+key)
            if(['msvcr71.dll','msvcrt.dll'].includes(dll.toLowerCase())&&Object.hasOwn(data,s))symbols.set(key,data[s])
            else {
                const pc=0xff00000+imports.size*16
                symbols.set(key,pc);imports.set(pc,[dll,s])
            }
        }
        put(m.base+off,symbols.get(key))
    }
    const records=[],trace=[],calls={},libs=new Map()
    const teb=0xfe00000
    put(teb,0xffffffff);put(teb+4,0xf000000);put(teb+8,0xe800000);put(teb+24,teb)
    const dirs=new Set(['c:','d:','d:/bf2','c:/documents and settings','c:/documents and settings/player','c:/documents and settings/player/my documents'])
    function wideStr(ptr){
        const chars=[]
        for(let i=0;i<32768;i++){
            const v=view.getUint16(ptr+2*i,true)
            if(!v)return String.fromCharCode(...chars)
            chars.push(v)
        }
        throw Error('wide string too long')
    }
    const norm=p=>p.toLowerCase().replaceAll(String.fromCharCode(92),'/').replace(/[/]+/g,'/').replace(/[/]$/,'')
    const callbacks=[],attached=new Set(),attaching=[]
    function attach(lib,requested=lib,cleanup=8){
        if(attaching.some(item=>item.lib===lib))throw Error('recursive attach '+lib)
        if(attached.has(lib))return
        const base=lookup.get(lib),sp=r[4]
        const m=Object.values(modules).find(x=>x.base===base)
        for(const [,name] of m.imports){
            const dep=name.toLowerCase()
            if(lookup.has(dep)&&!attached.has(dep)&&dep!=='bf2.exe')
                return attach(dep,requested,cleanup)
        }
        attaching.push({lib,base,sp,ret:get(sp),args:[...r],requested,cleanup})
        put(sp-16,0xfff0000);put(sp-12,base);put(sp-8,1);put(sp-4,0)
        r[4]=sp-16;r[8]=base+m.entry
    }
    const classes=new Map()
    let focus=0,cursor=0,cursorCount=0
    const handles=new Map(),locale=alloc(128),ctype=alloc(514)+2
    let seed=1,active=alloc(4),serial=0x200
    for(let i=0;i<128;i++)view.setUint16(ctype+i*2,(i>=65&&i<=90?1:0)|(i>=97&&i<=122?2:0)|(i>=48&&i<=57?4:0)|(i===32||i>=9&&i<=13?8:0)|(i<32||i===127?32:0)|(i===32?64:0)|(/[0-9A-Fa-f]/.test(String.fromCharCode(i))?128:0)|(/[!-/:-@[-`{-~]/.test(String.fromCharCode(i))?16:0),true)
    // Node-only diagnostic checkpoint at the first root factory call. No Wasm
    // code, function table or host pointers are restored from the snapshot.
    const cpuBytes=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const collections={live,bins,handles,libs,classes,dirs,attached,used:fs.used}
    function saveRoot(){
        if(attaching.length)throw Error('busy loader')
        options.save({cpu:cpuBytes,guest,profiles:fs.saveProfiles(),collections,
            counters:[heap,focus,cursor,cursorCount,seed,active,serial],callbacks,records,trace,calls})
    }
    function resume(state){
        guest.set(state.guest);cpuBytes.set(state.cpu)
        if(imports.get(r[8])?.[1]!=='Direct3DCreate9')throw Error('checkpoint mismatch')
        for(const [name,target] of Object.entries(collections)){
            target.clear()
            for(const item of state.collections[name]){
                if(target instanceof Map)target.set(...item)
                else target.add(item)
            }
        }
        ;[heap,focus,cursor,cursorCount,seed,active,serial]=state.counters
        fs.restoreProfiles(state.profiles)
        callbacks.push(...state.callbacks);records.push(...state.records)
        trace.push(...state.trace);Object.assign(calls,state.calls)
        return execute('BF2.exe',true)
    }
    const video=graphics({imports,alloc,get,put,view,guest,handles,wideStr,release,gpu:options.gpu,recordShader:(event,blob)=>sources.push([event,blob])})
    const continuations=[],effects=[],sources=[]
    function callback(pc,args,done,cdecl=false){
        const saved=r.slice()
        continuations.push({saved,done,cleanup:cdecl?4*args.length:0})
        for(let i=args.length-1;i>=0;i--)put(r[4]-=4,args[i])
        put(r[4]-=4,0xfff0010)
        r[8]=pc
    }
    function host(){
        if(r[8]===0xfff0010){
            const {saved,done,cleanup}=continuations.pop(),hr=r[0]
            if(saved[4]!==r[4]+cleanup)throw Error('callback stack')
            r.set(saved);done(hr);return
        }
        if(r[8]===0xfff0000){
            const {lib,base,sp,ret,args,requested,cleanup}=attaching.pop()
            if(r[4]!==sp||!r[0])throw Error('attach failed '+lib)
            attached.add(lib)
            r.set(args)
            if(lib!==requested)return attach(requested,requested,cleanup)
            r[0]=base;r[4]=sp+cleanup;r[8]=ret
            return
        }
        const [dll,s]=imports.get(r[8])??[]
        if(!s)throw Error('unbound import '+hex(r[8]))
        const sp=r[4],ret=get(sp),arg=i=>get(sp+4*(i+1))
        const [a,b,c,d]=[0,1,2,3].map(arg)
        if(s==="Direct3DCreate9"&&options.save)saveRoot()
        const key=dll+'!'+s
        trace.push([hex(w.last()),hex(ret),key]);if(trace.length>12)trace.shift()
        calls[key]=(calls[key]||0)+1
        let value=0,n=0
        const com=video.invoke(r[8],arg)
        if(com){if(video.shouldYield())delay=0;r[0]=com.value;r[4]+=4+4*com.n;r[8]=ret;return}
        switch(s){
        case 'GetWindowRect':case 'GetClientRect':{
            const win=a===0x10001?{width:1024,height:768}:handles.get(a)
            if(win&&b){
                put(b,0);put(b+4,0);put(b+8,win.width)
                put(b+12,s==='GetClientRect'?win.clientHeight||win.height:win.height)
                value=1
            }
            n=2;break
        }
        case 'ClientToScreen':case 'ScreenToClient':
            value=+(!!b&&handles.has(a));n=2;break
        case 'GetCursorPos':{
            const win=handles.get(focus)
            put(a,win?.xpos??(win?.width||800)/2)
            put(a+4,win?.ypos??(win?.clientHeight||600)/2)
            value=1;n=1;break
        }
        case 'SetCursorPos':{
            const win=handles.get(focus)
            if(win){win.xpos=a;win.ypos=b;value=1}
            n=2;break
        }
        case 'sscanf':{
            const src=str(a),fmt=str(b)
            let pos=0,next=2
            for(let i=0;i<fmt.length;){
                if(/\s/.test(fmt[i])){pos+=/^\s*/.exec(src.slice(pos))[0].length;i++;continue}
                if(fmt[i]!=='%'||fmt[i+1]==='%'){
                    if(fmt[i]==='%')i++
                    if(fmt[i++]!==src[pos++])break
                    continue
                }
                const spec=/^%(\*?)(\d*)([hl]?)([sdufxXc])/.exec(fmt.slice(i))
                if(!spec)throw Error('unsupported sscanf '+fmt)
                const [,skip,num,len,type]=spec
                i+=spec[0].length
                if(type!=='c')pos+=/^\s*/.exec(src.slice(pos))[0].length
                if(pos>=src.length){if(!value)value=-1;break}
                const input=src.slice(pos,pos+(Number(num)||(type==='c'?1:src.length)))
                const pattern={s:/^\S+/,c:/^[\s\S]+/,d:/^[+-]?\d+/,u:/^[+-]?\d+/,x:/^[+-]?(?:0x)?[a-f0-9]+/i,
                    f:/^[+-]?(?:\d+\.?\d*|\.\d+)(?:e[+-]?\d+)?/i}[type.toLowerCase()]
                const match=pattern.exec(input)?.[0]
                if(!match)break
                if(!skip){
                    const dest=arg(next++)
                    if(type==='s'||type==='c'){
                        guest.copyWithin(dest,a+pos,a+pos+match.length)
                        if(type==='s')guest[dest+match.length]=0
                    }else if(type==='f'){
                        if(len==='l')view.setFloat64(dest,Number(match),true)
                        else view.setFloat32(dest,Number(match),true)
                    }else{
                        const v=parseInt(match,type.toLowerCase()==='x'?16:10)
                        if(len==='h')view.setUint16(dest,v,true)
                        else put(dest,v)
                    }
                    value++
                }
                pos+=match.length
            }
            break
        }
        case 'InflateRect':case 'OffsetRect':
            if(a){
                const sign=s==='InflateRect'?-1:1
                put(a,get(a)+sign*b);put(a+4,get(a+4)+sign*c)
                put(a+8,get(a+8)+b);put(a+12,get(a+12)+c)
                value=1
            }
            n=3;break
        case 'SetRect':
            if(a){put(a,b);put(a+4,c);put(a+8,d);put(a+12,arg(4));value=1}
            n=5;break
        case 'SetRectEmpty':if(a){guest.fill(0,a,a+16);value=1}n=1;break
        case 'CopyRect':if(a&&b){guest.copyWithin(a,b,b+16);value=1}n=2;break
        case 'IsRectEmpty':value=+(!a||(get(a)|0)>=(get(a+8)|0)||(get(a+4)|0)>=(get(a+12)|0));n=1;break
        case 'qsort':{
            if(b<2)break
            if(!c||!a||!d||a+b*c>guest.length)throw Error('invalid qsort')
            // The comparator is translated guest code with cdecl stack cleanup.
            const order=Array.from({length:b},(_,i)=>a+i*c)
            let i=1,j=1
            function advance(){
                if(i===b){
                    const sorted=new Uint8Array(b*c)
                    order.forEach((p,k)=>sorted.set(guest.subarray(p,p+c),k*c))
                    guest.set(sorted,a);r[4]=sp+4;r[8]=ret
                    return
                }
                callback(d,[order[j-1],order[j]],result=>{
                    if((result|0)>0){
                        const tmp=order[j];order[j]=order[j-1];order[j-1]=tmp
                        --j
                    }else j=0
                    if(!j)j=++i
                    advance()
                },true)
            }
            advance();return
        }
        case 'IsProcessorFeaturePresent':value=+[2,3,6,8,10].includes(a);n=1;break
        case '_isnan':value=+Number.isNaN(view.getFloat64(sp+4,true));break
        case 'VirtualAlloc':{
            n=4
            if(!b||d!==4||c&~0x3000)throw Error('unsupported virtual allocation '+[a,b,c,d].map(hex))
            if(!a){
                const size=Math.ceil(b/4096)*4096
                const raw=alloc(size+65535)
                value=(raw+65535)&~65535
                regions.set(value,{raw,size})
                guest.fill(0,value,value+size)
            }else{
                for(const [base,{size}] of regions)if(a>=base&&a+b<=base+size)value=a&~4095
            }
            break
        }
        case 'VirtualFree':{
            n=3
            if(c===0x8000&&!b&&regions.has(a)){
                release(regions.get(a).raw);regions.delete(a);value=1
            }else if(c===0x4000){
                for(const [base,{size}] of regions)if(a>=base&&a+b<=base+size){
                    guest.fill(0,a&~4095,(a+b+4095)&~4095);value=1
                }
            }
            break
        }
        case '_strdup':{
            const len=guest.indexOf(0,a)-a+1
            value=alloc(len);guest.copyWithin(value,a,a+len);break
        }
        case 'InterlockedCompareExchange':value=get(a);if(value===c)put(a,b);n=3;break
        case 'Sleep':n=1;if(a>60000)throw Error('long wait '+a);delay=a;break
        case 'SetProcessAffinityMask':n=2;value=+(a===0xffffffff&&b===1);if(!value)put(teb+52,87);break
        case 'EnumDisplaySettingsA':{
            n=3
            const mode=video.modes[b>=0xfffffffe?1:b]
            if(!mode)break
            const size=view.getUint16(c+36,true)
            if(size<124)throw Error('DEVMODEA '+size)
            guest.fill(0,c,c+Math.min(156,size));view.setUint16(c+36,size,true)
            guest.set(new TextEncoder().encode('WebGPU'),c)
            put(c+40,0x5c0000);put(c+104,32);put(c+108,mode[0]);put(c+112,mode[1]);put(c+120,60)
            value=1;break
        }
        case '_wtoi':value=parseInt(wideStr(a),10)||0;break
        case 'CoInitialize':n=1;value=handles.has('com')?1:0;handles.set('com',(handles.get('com')||0)+1);break
        case 'CoUninitialize':if(handles.get('com')>1)handles.set('com',handles.get('com')-1);else handles.delete('com');break
        case 'CoCreateInstance':n=5;value=video.coCreate(a,d,arg(4));break
        case 'VariantInit':case 'VariantClear':
            n=1
            if(s==='VariantClear'&&view.getUint16(a,true)===8&&get(a+8))release(get(a+8)-4)
            guest.fill(0,a,a+16);break
        case 'StringFromGUID2':{
            const digits=[3,2,1,0,5,4,7,6,8,9,10,11,12,13,14,15].map(i=>guest[a+i].toString(16).padStart(2,'0')).join('').toUpperCase()
            const id='{'+digits.replace(/^(........)(....)(....)(....)(.*)$/,'$1-$2-$3-$4-$5')+'}'
            if(c>=39){for(let i=0;i<39;i++)view.setUint16(b+i*2,id.charCodeAt(i)||0,true);value=39}
            n=3;break
        }
        case 'D3DXCreateEffect':{
            const macros=[]
            for(let p=d;p&&get(p);p+=8){
                if(macros.length>=1024)throw Error('macro array')
                macros.push([str(get(p)),get(p+4)?str(get(p+4)):''])
            }
            const src=guest.slice(b,b+c),name=dec.decode(src).match(/^#line [0-9]+ "([^"]+)"/)?.[1]
            const record={name,macros,flags:arg(5),size:c,includes:[]}
            effects.push(record);sources.push([record,src])
            const ctx=arg(4)
            if(!ctx)throw Error('D3DXCreateEffect without include callback')
            // Trace literal include requests through the title's real stdcall
            // implementation. This is diagnostic, not a macro preprocessor.
            const queue=Array.from(dec.decode(src).matchAll(/^[ \t]*#include\s+"([^"]+)"/gm),m=>m[1])
            const refs=alloc(8)
            function next(){
                if(!queue.length){
                    release(refs)
                    throw Error('D3DXCreateEffect compiler required '+name)
                }
                const path=queue.shift(),filename=text(path)
                put(refs,0);put(refs+4,0)
                callback(get(get(ctx)),[ctx,0,filename,0,refs,refs+4],hr=>{
                    release(filename)
                    const ptr=get(refs),size=get(refs+4),item={path,hr:hex(hr),size}
                    record.includes.push(item)
                    if(hr>>>31)return next()
                    if(!ptr||size>16777216)throw Error('invalid include '+path)
                    sources.push([item,guest.slice(ptr,ptr+size)])
                    callback(get(get(ctx)+4),[ctx,ptr],code=>{
                        if(code>>>31)throw Error('include close '+path)
                        next()
                    })
                })
            }
            next();return
        }
        case 'D3DXLoadSurfaceFromSurface':
            if(b||c||arg(4)||arg(5)||arg(7))throw Error('surface rect, palette or key')
            n=8;value=video.copySurface(a,d,arg(6));break
        case 'Direct3DCreate9':value=video.create(a);n=1;break
        case 'CreateSolidBrush':n=1;value=serial++;handles.set(value,{color:a});break
        case 'SetWindowLongA':{
            const win=handles.get(a)
            const prop=({[-4]:'proc',[-16]:'style',[-20]:'exstyle',[-21]:'userdata'})[b|0]
            if(!prop)throw Error('window index '+(b|0))
            value=win[prop]||0;win[prop]=c;n=3;break
        }
        case 'SetWindowPos':{
            const win=handles.get(a),flags=arg(6)
            if(!(flags&1)){win.width=arg(4);win.height=arg(5)}
            if(!(flags&2)){win.x=c;win.y=d}
            if(flags&64)win.visible=true
            if(flags&128)win.visible=false
            value=1;n=7;break
        }
        case 'GetKeyboardLayout':n=1;value=0x4090409;break
        case 'mixerOpen':n=5;value=6;break
        case 'mixerGetDevCapsA':n=3;value=2;break
        case 'isalpha':case 'isalnum':case 'isupper':case 'islower':case 'isxdigit':{
            const flags={isalpha:3,isalnum:7,isupper:1,islower:2,isxdigit:128}
            value=a<128?view.getUint16(ctype+2*a,true)&flags[s]:0;break
        }
        case 'rewind':handles.get(a).pos=0;handles.get(a).eof=false;break
        case 'realloc':{
            if(a&&!live.has(a))throw Error('unknown realloc')
            if(b){
                value=alloc(b)
                if(a)guest.copyWithin(value,a,a+Math.min(live.get(a),b))
            }
            release(a);break
        }
        case 'difftime':w.push_float((a|0)-(b|0));break
        case 'modf':{
            const number=view.getFloat64(sp+4,true)
            view.setFloat64(c,Math.trunc(number),true);w.push_float(number-Math.trunc(number));break
        }
        case 'GetDesktopWindow':value=0x10001;break
        case 'GetFocus':case 'GetForegroundWindow':value=focus;break
        case 'LoadIconA':case 'LoadCursorA':n=2;value=serial++;break
        case 'RegisterClassExA':{
            const name=str(get(a+40))
            classes.set(name,get(a+8));n=1;value=classes.size;break
        }
        case 'CreateWindowExA':{
            const proc=b<65536?[...classes.values()][b-1]:classes.get(str(b))
            if(!proc)throw Error('unknown window class')
            n=12;value=serial++;handles.set(value,{proc,width:arg(6),height:arg(7),clientHeight:arg(7)-((d&0xc00000)===0xc00000?24:0),visible:false})
            focus=value;break
        }
        case 'ShowWindow':{
            const win=handles.get(a)
            n=2;value=+win.visible;win.visible=!!b;break
        }
        case 'DestroyWindow':value=+handles.delete(a);if(focus===a)focus=0;n=1;break
        case 'SetFocus':value=focus;focus=a;n=1;break
        case 'SetForegroundWindow':focus=a;n=1;value=1;break
        case 'UpdateWindow':value=+handles.has(a);n=1;break
        case 'PeekMessageA':n=5;break
        case 'SetCursor':n=1;value=cursor;cursor=a;break
        case 'ShowCursor':n=1;cursorCount+=a?1:-1;value=cursorCount;break
        case 'GetAsyncKeyState':case 'GetKeyState':n=1;break
        case 'GetKeyboardState':guest.fill(0,a,a+256);n=1;value=1;break
        case 'MessageBoxA':throw Error('MessageBox '+str(b).slice(0,180))
        case '_wcsicmp':case 'wcscmp':case '_wcsnicmp':case 'wcsncmp':{
            let x=wideStr(a),y=wideStr(b)
            if(s.includes('n')){x=x.slice(0,c);y=y.slice(0,c)}
            if(s.startsWith('_')){x=x.toLowerCase();y=y.toLowerCase()}
            value=x<y?-1:x>y?1:0;break
        }
        case 'strtod':{
            const match=/^\s*[+-]?(?:\d+(?:\.\d*)?|\.\d+)(?:[eE][+-]?\d+)?/.exec(str(a))
            if(b)put(b,a+(match?.[0].length||0))
            const x=match?Number(match[0]):0
            if(!Number.isFinite(x))put(teb+0x400,34)
            w.push_float(x);break
        }
        case 'fgetc':case 'fgets':{
            const single=s==='fgetc',h=handles.get(single?a:c)
            let i=0
            while(i<(single?1:b-1)){
                const data=fs.read(h,1)
                if(!data.length){h.eof=true;break}
                if(single){value=data[0];i++;break}
                guest[a+i++]=data[0]
                if(data[0]===10)break
            }
            if(!i)value=single?-1:0
            else if(!single){guest[a+i]=0;value=a}
            break
        }
        case 'fopen':case '_wfopen':{
            const decode=s==='fopen'?str:wideStr,path=decode(a),mode=decode(b)
            trace.at(-1).push(path.slice(0,200),mode)
            const h=fs.open(path,mode.startsWith('w')?2:mode.startsWith('a')?4:3)
            if(!h){put(teb+0x400,2);break}
            if(mode.startsWith('a'))h.pos=h.f.size
            value=alloc(32);handles.set(value,h);break
        }
        case 'fclose':value=handles.delete(a)?0:-1;break
        case 'ftell':value=handles.get(a).pos;break
        case 'fseek':{
            const h=handles.get(a),pos=(b|0)+[0,h.pos,h.f.size][c]
            if(pos>=0){h.pos=pos;h.eof=false}else value=-1
            break
        }
        case 'feof':value=+!!handles.get(a).eof;break
        case 'fflush':break
        case 'fread':case 'fwrite':{
            if(!b||!c)break
            const h=handles.get(d)
            if(s==='fread'){
                const data=fs.read(h,b*c);guest.set(data,a)
                if(data.length<b*c)h.eof=true
                value=Math.floor(data.length/b)
            }else{fs.write(h,guest.subarray(a,a+b*c));value=c}
            break
        }
        case '_errno':value=teb+0x400;break
        case 2:
            if(dll.toLowerCase()!=='dsound.dll')throw Error(key)
            // DirectSoundEnumerateA, no audio device in this startup probe.
            n=2;value=0x88780078;break
        case 'GetCurrentDirectoryW':{
            const path='D:'+String.fromCharCode(92)+'BF2'
            n=2;value=path.length
            if(a>value)for(let i=0;i<=value;i++)view.setUint16(b+i*2,path.charCodeAt(i)||0,true)
            else value++
            break
        }
        case 'CreateFileW':case 'CreateFileA':{
            const path=s.endsWith('W')?wideStr(a):str(a)
            trace.at(-1).push(path)
            const file=fs.open(path,arg(4))
            if(file){value=serial++;handles.set(value,file)}
            else{value=-1;put(teb+52,2)}
            n=7;break
        }
        case 'GetFileType':value=handles.get(a)?.f?1:0;n=1;break
        case 'GetFileSize':value=handles.get(a).f.size;if(b)put(b,0);n=2;break
        case 'ReadFile':case 'WriteFile':{
            if(arg(4))throw Error('overlapped IO')
            const file=handles.get(a)
            if(s==='ReadFile'){
                const bytes=fs.read(file,c);guest.set(bytes,b);if(d)put(d,bytes.length)
            }else{fs.write(file,guest.subarray(b,b+c));if(d)put(d,c)}
            value=1;n=5;break
        }
        case 'SetFilePointer':{
            const file=handles.get(a)
            const pos=(d===2?file.f.size:d===1?file.pos:0)+(b|0)
            if(pos<0)throw Error('negative seek')
            if(c)put(c,0)
            value=file.pos=pos;n=4;break
        }
        case 'GetFileSizeEx':view.setBigUint64(b,BigInt(handles.get(a).f.size),true);value=1;n=2;break
        case 'FlushFileBuffers':n=1;value=+!!handles.get(a)?.f;break
        case 'FindClose':n=1;value=+handles.delete(a);break
        case 'FindFirstFileW':case 'FindFirstFileA':case 'FindNextFileW':case 'FindNextFileA':{
            const wide=s.endsWith('W'),first=s.startsWith('FindFirst')
            const items=first?fs.find(wide?wideStr(a):str(a)):handles.get(a)
            n=2
            if(!items?.length){put(teb+52,first?2:18);value=first?-1:0;break}
            const {name,attr,size}=items.shift()
            guest.fill(0,b,b+(wide?592:320));put(b,attr);put(b+32,size)
            if(wide)for(let i=0;i<name.length;i++)view.setUint16(b+44+i*2,name.charCodeAt(i),true)
            else guest.set(new TextEncoder().encode(name),b+44)
            if(first){value=serial++;handles.set(value,items)}else value=1
            break
        }
        case '__uncaught_exception':break
        case 'GetDriveTypeA':case 'GetDriveTypeW':value=3;n=1;break
        case 'GetLogicalDrives':value=12;break
        case 'GetDiskFreeSpaceExA':case 'GetDiskFreeSpaceExW':
            if(b)view.setBigUint64(b,2n**30n,true)
            if(c)view.setBigUint64(c,8n*2n**30n,true)
            if(d)view.setBigUint64(d,2n**30n,true)
            value=1;n=4;break
        case 'RegOpenKeyExW':value=2;n=5;break
        case 'GetProfileIntA':case 'GetProfileIntW':value=c;n=3;break
        case 'GetPrivateProfileIntA':case 'GetPrivateProfileIntW':value=c;n=4;break
        case 'localeconv':{
            if(!get(locale+72)){
                const fields=alloc(48);put(locale+72,fields)
                const empty=text('')
                for(let i=0;i<10;i++)put(fields+4*i,i===0?text('.'):empty)
                guest.fill(127,fields+40,fields+48)
            }
            value=get(locale+72);break
        }
        case 'strtol':case 'strtoul':{
            const input=str(a),radix=c||10
            if(radix!==10&&radix!==16)throw Error('radix '+radix)
            const m=input.match(radix===16?/^ *[+-]?(?:0x)?[0-9a-f]+/i:/^ *[+-]?[0-9]+/)
            value=m?parseInt(m[0],radix):0
            if(b)put(b,a+(m?.[0].length||0))
            break
        }
        case 'strspn':case 'strcspn':{
            const chars=str(b)
            while(guest[a+value]&&chars.includes(String.fromCharCode(guest[a+value]))===(s==='strspn'))value++
            break
        }
        case 'GetThreadTimes':case 'GetProcessTimes':
            view.setBigUint64(b,(BigInt(Math.floor(performance.timeOrigin+start))+11644473600000n)*10000n,true)
            view.setBigUint64(c,0n,true);view.setBigUint64(d,0n,true)
            view.setBigUint64(arg(4),BigInt(Math.floor((performance.now()-start)*10000)),true)
            value=1;n=5;break
        case 'GetProcessTimesA':throw Error(s)
        case 'GetComputerNameA':case 'GetUserNameA':{
            const name=s==='GetUserNameA'?'Player':'WASM'
            if(get(b)>name.length){
                guest.set(new TextEncoder().encode(name+String.fromCharCode(0)),a)
                value=1
            }
            put(b,name.length+(s==='GetUserNameA'?1:0));n=2;break
        }
        case 'TlsAlloc':value=serial++-0x200;break
        case 'TlsSetValue':put(teb+0x1000+4*a,b);n=2;value=1;break
        case 'TlsGetValue':value=get(teb+0x1000+4*a);put(teb+52,0);n=1;break
        case 'TlsFree':put(teb+0x1000+4*a,0);n=1;value=1;break
        case 'GlobalMemoryStatus':{
            const free=0xe000000-heap
            ;[32,Math.floor(100*(1-free/0x5000000)),guest.length,free,guest.length,free,guest.length,free].forEach((x,i)=>put(a+i*4,x))
            n=1;break
        }
        case 'GetSystemInfo':
            guest.fill(0,a,a+36)
            ;[0,4096,0x10000,0xfffffff,1,1,586,65536,6].forEach((x,i)=>put(a+4*i,x))
            n=1;break
        case 'GetProcessAffinityMask':put(b,1);put(c,1);value=1;n=3;break
        case 'SetThreadAffinityMask':value=b===1?1:0;n=2;break
        case 'GetThreadPriority':n=1;break
        case 'GetPriorityClass':n=1;value=32;break
        case 'GetVersionExW':put(a+4,5);put(a+8,1);put(a+12,2600);put(a+16,2);value=1;n=1;break
        case '_CIsinh':case '_CIasin':case '_CIacos':
            w.push_float(Math[s.slice(3)](w.pop_float()));break
        case '_CIpow':case '_CIfmod':{
            const y=w.pop_float(),x=w.pop_float()
            w.push_float(s==='_CIpow'?x**y:x%y);break
        }
        case 'floor':case 'ceil':case 'fabs':
            w.push_float(Math[s==='fabs'?'abs':s](view.getFloat64(sp+4,true)));break
        case 'atof':w.push_float(parseFloat(str(a))||0);break
        case '_finite':value=+Number.isFinite(view.getFloat64(sp+4,true));break
        case 'memchr':{const i=guest.subarray(a,a+c).indexOf(b&255);value=i<0?0:a+i;break}
        case '_strlwr':{
            for(let i=a;guest[i];i++)if(guest[i]>=65&&guest[i]<=90)guest[i]+=32
            value=a;break
        }
        case '_itoa':{
            if(c<2||c>36)throw Error('radix '+c)
            guest.set(new TextEncoder().encode((c===10?a|0:a).toString(c)+String.fromCharCode(0)),b)
            value=b;break
        }
        case 'GetFullPathNameA':{
            const p=str(a)
            const path=(p[1]===':'?p:'D:/BF2/'+p).replaceAll('/',String.fromCharCode(92))
            n=4;value=path.length
            if(value<b){
                guest.set(new TextEncoder().encode(path+String.fromCharCode(0)),c)
                if(d)put(d,c+path.lastIndexOf(String.fromCharCode(92))+1)
            }else value++
            break
        }
        case 'time':value=Math.floor(Date.now()/1000);if(a)put(a,value);break
        case 'clock':value=Math.floor(performance.now()-start);break
        case 'srand':seed=a;break
        case 'rand':seed=(Math.imul(214013,seed)+2531011)>>>0;value=(seed>>>16)&32767;break
        case 'localtime':{
            const date=new Date(get(a)*1000)
            value=locale+32
            ;[date.getSeconds(),date.getMinutes(),date.getHours(),date.getDate(),date.getMonth(),date.getFullYear()-1900,date.getDay(),Math.floor((Date.UTC(date.getFullYear(),date.getMonth(),date.getDate())-Date.UTC(date.getFullYear(),0,1))/86400000),0].forEach((v,i)=>put(value+i*4,v))
            break
        }
        case 'GetLocalTime':case 'GetSystemTime':{
            const date=new Date(),field=k=>date['get'+(s==='GetLocalTime'?'':'UTC')+k]()
            ;['FullYear','Month','Day','Date','Hours','Minutes','Seconds','Milliseconds'].forEach((k,i)=>view.setUint16(a+2*i,field(k)+(i===1?1:0),true))
            n=1;break
        }
        case 'GetFileAttributesExW':case 'GetFileAttributesExA':n=3;put(teb+52,2);break
        case 'SHGetFolderPathW':case 'SHGetFolderPathA':{
            const path='C:/Documents and Settings/Player/My Documents'
            if((b&255)!==5)throw Error('unknown folder '+b)
            if(s.endsWith('W'))for(let i=0;i<=path.length;i++)view.setUint16(arg(4)+2*i,path.charCodeAt(i)||0,true)
            else guest.set(new TextEncoder().encode(path+String.fromCharCode(0)),arg(4))
            n=5;break
        }
        case 'WideCharToMultiByte':case 'MultiByteToWideChar':{
            const wide=s==='WideCharToMultiByte',out=arg(4),size=arg(5)
            n=wide?8:6
            for(let i=0;i<d;i++){
                const v=wide?view.getUint16(c+2*i,true):guest[c+i]
                if(v>127)throw Error('non-ASCII path')
                if(size&&i>=size){value=0;put(teb+52,122);break}
                if(size&&out){if(wide)guest[out+i]=v;else view.setUint16(out+2*i,v,true)}
                value++;if(!v&&d===0xffffffff)break
            }
            break
        }
        case 'wcstombs':case 'mbstowcs':{
            const wide=s==='wcstombs'
            for(let i=0;i<c||!a;i++){
                const v=wide?view.getUint16(b+2*i,true):guest[b+i]
                if(v>127)throw Error('non-ASCII CRT path')
                if(a){if(wide)guest[a+i]=v;else view.setUint16(a+2*i,v,true)}
                if(!v)break;value++
            }
            break
        }
        case 'wcslen':while(view.getUint16(a+value*2,true))value++;break
        case 'LoadLibraryA':case 'LoadLibraryExA':{
            const lib=str(a).split(String.fromCharCode(92)).pop().toLowerCase()
            trace.at(-1).push(lib)
            value=lookup.get(lib)
            if(value&&lib!=='bf2.exe'&&!attached.has(lib)){
                if(s==='LoadLibraryExA'&&c)throw Error('unsupported load flags '+hex(c))
                attach(lib,lib,s==='LoadLibraryA'?8:16);return
            }
            if(!value&&[...symbols.keys()].some(k=>k.startsWith(lib+'!'))){
                if(!libs.has(lib))libs.set(lib,0xe000000+libs.size*65536)
                value=libs.get(lib)
            }
            if(!value)put(teb+52,126)
            n=s==='LoadLibraryA'?1:3;break
        }
        case 'GetProcAddress':{
            const lib=[...libs,...lookup].find(([,base])=>base===a)?.[0]
            const sym=b<65536?b:str(b)
            trace.at(-1).push(lib,sym)
            value=symbols.get(lib+'!'+sym)||0
            if(!value)put(teb+52,127)
            n=2;break
        }
        case 'FreeLibrary':value=+[...libs.values()].includes(a);n=1;break
        case 'GetModuleFileNameExA':throw Error('module enumeration')
        case 'OutputDebugStringA':n=1;trace.at(-1).push(str(a).slice(0,200));break
        case 'SystemParametersInfoA':n=4;put(teb+52,50);break
        case 'GetWindowsDirectoryA':case 'GetSystemDirectoryA':{
            const path=s==='GetWindowsDirectoryA'?'C:/WINDOWS':'C:/WINDOWS/system32'
            value=path.length;n=2
            if(value<b)guest.set(new TextEncoder().encode(path+String.fromCharCode(0)),a);else value++
            break
        }
        case 'CreateDirectoryW':case 'CreateDirectoryA':
        case 'GetFileAttributesW':case 'GetFileAttributesA':{
            const p=norm(s.endsWith('W')?wideStr(a):str(a))
            if(s.startsWith('Create')){
                n=2
                if(dirs.has(p))put(teb+52,183)
                else{dirs.add(p);value=1}
            }else{
                n=1;value=dirs.has(p)||fs.dir(p)?16:fs.stat(p)?32:-1
                if(value===-1)put(teb+52,2)
            }
            break
        }
        case 'GetEnvironmentVariableA':n=3;put(teb+52,203);break
        case 'RegOpenKeyExA':value=2;n=5;break
        case 'RegOpenKeyA':value=2;n=3;break
        case 'RegCloseKey':n=1;value=6;break
        case 'timeGetTime':value=performance.now()-start;break
        case 'timeBeginPeriod':case 'timeEndPeriod':n=1;value=97;break
        case 'SetProcessWorkingSetSize':put(teb+52,50);n=3;break
        case 'SetThreadPriority':case 'SetPriorityClass':put(teb+52,50);n=2;break
        case 'SetErrorMode':n=1;value=get(teb+0x200);put(teb+0x200,a);break
        case 'SetUnhandledExceptionFilter':n=1;value=get(teb+0x204);put(teb+0x204,a);break
        case 'FindWindowA':n=2;break
        case 'IsDebuggerPresent':break
        case 'GetCurrentDirectoryA':{
            const dir='D:/BF2';value=dir.length;n=2
            if(a<=value)value++;else guest.set(new TextEncoder().encode(dir+String.fromCharCode(0)),b)
            break
        }
        case 'GetSystemMetrics':{
            const v={0:1024,1:768,4:24,16:1024,17:744,80:1}
            value=v[a]||0;n=1;break
        }
        case '___unguarded_readlc_active_add_func':value=active;break
        case '___lc_handle_func':value=locale;break
        case '___lc_codepage_func':case '___lc_collate_cp_func':case '___setlc_active_func':break
        case '___mb_cur_max_func':value=1;break
        case '__pctype_func':value=ctype;break
        case 'CreateMutexA':case 'CreateEventA':
            value=serial++;handles.set(value,{kind:s,name:s==='CreateMutexA'?c:d,locked:b})
            n=s==='CreateMutexA'?3:4;put(teb+52,0);break
        case 'CloseHandle':value=+handles.delete(a);n=1;break
        case 'WaitForSingleObject':{
            const h=handles.get(a)
            if(h?.kind!=='CreateMutexA')throw Error('wait '+a)
            h.locked++;n=2;break
        }
        case 'ReleaseMutex':{
            const h=handles.get(a)
            if(h?.locked){h.locked--;value=1}
            n=1;break
        }
        case 'setlocale':value=!b||str(b)==='C'?text('C'):0;break
        case 'sprintf':case 'vsprintf':case '_snprintf':case '_vsnprintf':{
            const limit=s.startsWith('_')?b:0x100000
            const format=str(s.startsWith('_')?c:b)
            let pos=sp+(s.startsWith('_')?16:12)
            if(s.includes('v'))pos=get(pos)
            const result=format.replace(/%([0-9]*)(?:[.]([0-9]+|[*]))?l?(.)/g,(_,width,prec,t)=>{
                if(prec==='*'){prec=get(pos);pos+=4}
                if('gfe'.includes(t)){
                    const f=view.getFloat64(pos,true);pos+=8
                    const digits=Math.min(100,+(prec??6))
                    if(t==='g')return String(+f.toPrecision(Math.max(1,digits)))
                    return t==='e'?f.toExponential(digits):f.toFixed(digits)
                }
                if(t==='%')return '%'
                const v=get(pos);pos+=4
                let part
                if(t==='s')part=str(v)
                else if(t==='c')part=String.fromCharCode(v)
                else if('iduXx'.includes(t))part='id'.includes(t)?String(v|0):v.toString(t==='u'?10:16)
                else throw Error('format '+format)
                return (t==='X'?part.toUpperCase():part).padStart(+width,width[0]==='0'?'0':' ')
            })
            const bytes=new TextEncoder().encode(result)
            guest.set(bytes.slice(0,limit),a);value=bytes.length
            if(value<limit)guest[a+value]=0;else if(value>limit)value=-1
            break
        }
        case '__iob_func':value=data._iob;break
        case 'tolower':value=a>=65&&a<=90?a+32:a;break
        case 'toupper':value=a>=97&&a<=122?a-32:a;break
        case 'isdigit':value=+(a>=48&&a<=57);break
        case 'isspace':value=+(a===32||a>=9&&a<=13);break
        case 'atoi':case 'atol':value=parseInt(str(a),10)||0;break
        case 'strchr':case 'strrchr':{
            const idx=(str(a)+String.fromCharCode(0))[s==='strchr'?'indexOf':'lastIndexOf'](String.fromCharCode(b&255))
            value=idx<0?0:a+idx;break
        }
        case 'strstr':{const idx=str(a).indexOf(str(b));value=idx<0?0:a+idx;break}
        case 'GetACP':value=1252;break
        case 'GetOEMCP':value=437;break
        case 'GetUserDefaultLCID':case 'GetThreadLocale':value=1033;break
        case 'InterlockedIncrement':case 'InterlockedDecrement':
            value=get(a)+(s.endsWith('Increment')?1:-1);put(a,value);n=1;break
        case 'InterlockedExchange':value=get(a);put(a,b);n=2;break
        case 'strlen':value=guest.indexOf(0,a)-a;break
        case 'memcpy':case 'memmove':guest.copyWithin(a,b,b+c);value=a;break
        case 'memset':guest.fill(b,a,a+c);value=a;break
        case 'memcmp':for(let i=0;i<c&&!value;i++)value=guest[a+i]-guest[b+i];break
        case 'strcpy':case 'strncpy':{
            const end=guest.indexOf(0,b)
            const len=s==='strncpy'?c:end-b+1
            guest.copyWithin(a,b,Math.min(end+1,b+len))
            if(len>end-b+1)guest.fill(0,a+end-b+1,a+len)
            value=a;break
        }
        case 'strcmp':case '_stricmp':case 'strncmp':case '_strnicmp':{
            let l=str(a),h=str(b)
            if(s.includes('n')){l=l.slice(0,c);h=h.slice(0,c)}
            if(s.startsWith('_')){l=l.toLowerCase();h=h.toLowerCase()}
            value=l<h?-1:l>h?1:0;break
        }
        case '??_U@YAPAXI@Z':value=alloc(a);break
        case '??_V@YAXPAX@Z':release(a);break
        case '_lock':case '_unlock':break
        case 'GetSystemTimeAsFileTime':
            view.setBigUint64(a,(BigInt(Date.now())+11644473600000n)*10000n,true);n=1;break
        case 'InitializeCriticalSection':
            guest.fill(0,a,a+24);put(a+4,-1);n=1;break
        case 'EnterCriticalSection':case 'TryEnterCriticalSection':
            put(a+4,get(a+4)+1);put(a+8,get(a+8)+1);put(a+12,1);value=1;n=1;break
        case 'LeaveCriticalSection':
            if(!get(a+8))throw Error('unbalanced critical section')
            put(a+4,get(a+4)-1);put(a+8,get(a+8)-1);if(!get(a+8))put(a+12,0)
            n=1;break
        case 'DeleteCriticalSection':n=1;break
        case 'GetVersion':value=0x0a280105;break
        case 'GetVersionExA':put(a+4,5);put(a+8,1);put(a+12,2600);put(a+16,2);value=1;n=1;break
        case 'GetCurrentProcess':value=-1;break
        case 'GetCurrentThread':value=-2;break
        case 'GetModuleFileNameA':{
            const file=Object.keys(modules).find(x=>modules[x].base===(a||0x400000))
            if(!file)throw Error('module '+hex(a))
            const path='D:/BF2/'+file
            value=Math.min(path.length,c-1);guest.set(new TextEncoder().encode(path.slice(0,value)),b);guest[b+value]=0;n=3;break
        }
        case '__dllonexit':{
            const old=get(b),size=get(c)-old
            if(size<0||size>0x100000)throw Error('exit table')
            const t=alloc(size+4)
            guest.copyWithin(t,old,old+size);put(t+size,a);put(b,t);put(c,t+size+4)
            value=a;break
        }
        case '_controlfp':{
            // MS CRT exception masks and precision use different bits from the x87 CW.
            const u=new Uint16Array(w.memory.buffer,w.control_addr(),1)
            const masks=[16,0x80000,8,4,2,1]
            let old=((u[0]>>2)&0x300)|([2,0,1,0][u[0]>>8&3]<<16)|((u[0]&4096)<<6)
            masks.forEach((mask,i)=>{if(u[0]&(1<<i))old|=mask})
            value=(old&~b)|(a&b)
            if(b){
                let cw=(u[0]&~0x1f3f)|((value&0x300)<<2)|([3,2,0,0][value>>16&3]<<8)|((value&0x40000)>>6)
                masks.forEach((mask,i)=>{if(value&mask)cw|=1<<i})
                u[0]=cw
            }
            break
        }
        case 'GetModuleHandleA':value=a?(lookup.get(str(a).toLowerCase())||0):0x400000;n=1;break
        case 'GetCommandLineA':value=cmd;break
        case 'GetCurrentThreadId':case 'GetCurrentProcessId':value=1;break
        case 'GetProcessHeap':value=0x100;break
        case 'DisableThreadLibraryCalls':value=1;n=1;break
        case 'GetLastError':value=get(teb+52);break
        case 'SetLastError':put(teb+52,a);n=1;break
        case 'GetTickCount':value=performance.now()-start;break
        case 'GetStartupInfoA':guest.fill(0,a,a+68);put(a,68);n=1;break
        case 'QueryPerformanceCounter':case 'QueryPerformanceFrequency':
            view.setBigUint64(a,BigInt(s.endsWith('Frequency')?1000000:Math.floor(performance.now()*1000)),true)
            n=1;value=1;break
        case '__p__fmode':value=fmode;break
        case '__p__commode':value=commode;break
        case '__getmainargs':put(a,5);put(b,argv);put(c,envp);break
        case '__set_app_type':case '__setusermatherr':case '_ismbblead':break
        case '_onexit':callbacks.push(a);value=a;break
        case 'malloc':case '??2@YAPAXI@Z':value=alloc(a);break
        case 'calloc':value=alloc(a*b);guest.fill(0,value,value+a*b);break
        case 'free':case '??3@YAXPAX@Z':release(a);break
        case '_initterm':
            if(b<a||b-a>0x100000||(b-a)%4)throw Error('invalid init array')
            // Build a chain of real guest RET addresses for the void initializers.
            r[8]=ret;r[4]+=4
            for(let at=b;at>a;){
                const fn=get(at-=4)
                if(fn){put(r[4]-=4,r[8]);r[8]=fn}
            }
            return
        default:throw Error('unimplemented '+key+' args '+[a,b,c,d].map(hex).join(' '))
        }
        r[0]=value;r[4]+=4+4*n;r[8]=ret
    }
    let delay=null
    async function execute(name,resumed=false){
        const m=modules[name],sp=0xeffff00
        if(!resumed){
            put(sp,0xfdfff00);put(sp+4,m.base);put(sp+8,1);put(sp+12,0)
            w.enter(m.base+m.entry,sp)
        }
        let reason
        let checkpoint=1000000
        try{
            while(w.count()<(options.d3dx?1200000000:400000000)){
                const status=w.run(10000)
                if(globalThis.BF2_TRACE && w.count()>=checkpoint){console.error(w.count(),hex(w.last()),trace.at(-1),[...fs.used].at(-1));checkpoint+=1000000}
                if(status===1){
                    host()
                    const pending=options.gpu?.takePending?.()
                    if(pending)await pending
                    if(delay!==null){
                        await new Promise(resolve=>setTimeout(resolve,delay))
                        delay=null
                    }
                }
                else if(status===10){reason='returned';break}
                else if(status)throw Error('guest fault '+status)
            }
        }catch(e){reason=e.message}
        const rec={name,reason:reason||'budget',steps:w.count(),last:hex(w.last()),regs:Array.from(r,hex),tail:trace.slice()}
        if(reason==='returned'&&r[0])attached.add(name.toLowerCase())
        for(const [item,bytes] of sources){
            const hash=await crypto.subtle.digest('SHA-256',bytes)
            item.sha256=Array.from(new Uint8Array(hash),n=>n.toString(16).padStart(2,'0')).join('')
        }
        rec.effects=effects.slice()
        rec.graphics=video.events.slice();rec.heapBytes=heap-0x9000000;rec.files=[...fs.used].slice(-12);rec.attached=[...attached]
        records.push(rec)
        return reason==='returned'&&r[0]!==0
    }
    return {resume,execute,records,calls,imports:imports.size,elapsed:()=>Math.round(performance.now()-start)}
}
