// RecompCore: com
// One identity per guest pointer. Allocation and vtables belong to the adapter.
function coreCom({guest,span,put,interfaces}){
    const objects=new Map()
    function register(ptr,type,run){
        if(!span(ptr,4)||objects.has(ptr))throw Error('invalid COM allocation')
        objects.set(ptr,{refs:1,type,run})
    }
    function live(ptr){
        const obj=objects.get(ptr)
        if(!obj||!Number.isInteger(obj.refs)||obj.refs<=0)throw Error('invalid COM receiver')
        return obj
    }
    function retain(ptr){
        const obj=live(ptr)
        if(obj.refs>=0xffffffff)throw Error('COM reference overflow')
        return ++obj.refs
    }
    function drop(ptr){
        const obj=live(ptr)
        if(--obj.refs)return obj.refs
        objects.delete(ptr)
        obj.dispose?.()
        return 0
    }
    function query(ptr,iid,out){
        let type=live(ptr).type
        if(!span(out,4))return 0x80004003
        if(!span(iid,16)){put(out,0);return 0x80004003}
        // Read the complete IID before writing a potentially overlapping result.
        const guid=Array.from(guest.subarray(iid,iid+16),v=>v.toString(16).padStart(2,'0')).join('')
        const seen=new Set()
        while(type&&!seen.has(type)){
            seen.add(type)
            const spec=interfaces[type]
            if(spec?.[0]===guid){retain(ptr);put(out,ptr);return 0}
            type=spec?.[1]
        }
        put(out,0)
        return 0x80004002
    }
    function replace(map,key,entry,old=map.get(key)){
        const changed=old?.ref!==entry.ref
        if(changed&&entry.ref)retain(entry.ref)
        // Finalizers may synchronously replace this slot again.
        map.set(key,entry)
        if(changed&&old?.ref)drop(old.ref)
    }
    return {objects,register,retain,drop,query,replace}
}
// End RecompCore

// RecompCore: managed
// D3DPOOL_MANAGED resources keep their CPU storage when the device copy goes away.
// The owner supplies the same create/upload sequence used after device replacement.
function coreManagedCopy(create,destroy,locked,unavailable){
    let resident=true
    return {
        get resident(){return resident},
        evict(){
            if(!resident||locked()||unavailable())return
            destroy()
            resident=false
        },
        ensure(){
            if(resident)return true
            if(locked()||unavailable())return false
            create()
            resident=true
            return true
        },
        recreate(){
            if(resident)create()
        },
        dispose(){
            if(resident)destroy()
            resident=false
        }
    }
}
// End RecompCore
// Win32 stdcall: counts include the COM receiver. Returned addresses are
// guest trampoline PCs, never JavaScript or Wasm function pointers.
const interfaces={
    IAVIFile:['2000020000000000c000000000000046','IUnknown'],
    IAVIStream:['2100020000000000c000000000000046','IUnknown'],
    IDirectInput8A:['308079bf3a48a24daa995d64ed369700','IUnknown'],
    IDirectInputDevice8A:['8010d45415dc3348a41b748f73a38179','IUnknown'],
    IUnknown:['0000000000000000c000000000000046',null],
    IDirect3D9:['cacbbd81d4646d42ae8dad0147f4275c','IUnknown'],
    IDirect3DVolume9:['e616f424671fa74ab88ed33f6f3128a1','IUnknown'],
    IDirect3DSwapChain9:['f2504979fcad8a45905e10a10b0b503b','IUnknown'],
    IDirect3DResource9:['5dc0ee057d8f6243b999d1baf357c704','IUnknown'],
    IDirect3DSurface9:['3aaffb0cf69f9a4299b3a2796af8b89b','IDirect3DResource9'],
    IDirect3DVertexBuffer9:['b5b14bb670fdf64dbf9119d0a12455e3','IDirect3DResource9'],
    IDirect3DIndexBuffer9:['5ed69d7cf7d32945acee785830acde35','IDirect3DResource9'],
    IDirect3DBaseTexture9:['7ea80c583c1d544d991db7d3e3c298ce','IDirect3DResource9'],
    IDirect3DCubeTexture9:['812ff3ff53d93a47922393d652aba93f','IDirect3DBaseTexture9'],
    IDirect3DTexture9:['2712c385e53d004f9b3af11ac38c18b5','IDirect3DBaseTexture9'],
    IDirect3DVolumeTexture9:['6c52182589e71141a7b947ef328d13e6','IDirect3DBaseTexture9'],
    IDirect3DVertexDeclaration9:['9cc513ddfa369840a8fbc7ed39dc8546','IUnknown'],
    IDirect3DVertexShader9:['7e55c5ef656213468a9443857889eb36','IUnknown'],
    IDirect3DPixelShader9:['dcdb3b6d025b1544b852ce5e8bccb289','IUnknown'],
    IDirect3DStateBlock9:['e54f7cb00d31a84ba23c4f0f206f218b','IUnknown'],
    IDirect3DQuery9:['601477d995a6264fbbd327b840b541cc','IUnknown'],
    IDirect3DDevice9:['963b22d07abffd4392bda43b0d82b9eb','IUnknown'],
}
const rootNames='QueryInterface AddRef Release RegisterSoftwareDevice GetAdapterCount GetAdapterIdentifier GetAdapterModeCount EnumAdapterModes GetAdapterDisplayMode CheckDeviceType CheckDeviceFormat CheckDeviceMultiSampleType CheckDepthStencilMatch CheckDeviceFormatConversion GetDeviceCaps GetAdapterMonitor CreateDevice'.split(' ')
const rootWords=[3,1,1,2,1,4,3,5,3,6,7,7,6,5,4,2,7]
// IDirect3DDevice9 method order and stack words from the Win32 interface.
const deviceNames=`QueryInterface AddRef Release TestCooperativeLevel GetAvailableTextureMem EvictManagedResources
GetDirect3D GetDeviceCaps GetDisplayMode GetCreationParameters SetCursorProperties SetCursorPosition
ShowCursor CreateAdditionalSwapChain GetSwapChain GetNumberOfSwapChains Reset Present
GetBackBuffer GetRasterStatus SetDialogBoxMode SetGammaRamp GetGammaRamp CreateTexture
CreateVolumeTexture CreateCubeTexture CreateVertexBuffer CreateIndexBuffer CreateRenderTarget CreateDepthStencilSurface
UpdateSurface UpdateTexture GetRenderTargetData GetFrontBufferData StretchRect ColorFill
CreateOffscreenPlainSurface SetRenderTarget GetRenderTarget SetDepthStencilSurface GetDepthStencilSurface BeginScene
EndScene Clear SetTransform GetTransform MultiplyTransform SetViewport
GetViewport SetMaterial GetMaterial SetLight GetLight LightEnable
GetLightEnable SetClipPlane GetClipPlane SetRenderState GetRenderState CreateStateBlock
BeginStateBlock EndStateBlock SetClipStatus GetClipStatus GetTexture SetTexture
GetTextureStageState SetTextureStageState GetSamplerState SetSamplerState ValidateDevice SetPaletteEntries
GetPaletteEntries SetCurrentTexturePalette GetCurrentTexturePalette SetScissorRect GetScissorRect SetSoftwareVertexProcessing
GetSoftwareVertexProcessing SetNPatchMode GetNPatchMode DrawPrimitive DrawIndexedPrimitive DrawPrimitiveUP
DrawIndexedPrimitiveUP ProcessVertices CreateVertexDeclaration SetVertexDeclaration GetVertexDeclaration SetFVF
GetFVF CreateVertexShader SetVertexShader GetVertexShader SetVertexShaderConstantF GetVertexShaderConstantF
SetVertexShaderConstantI GetVertexShaderConstantI SetVertexShaderConstantB GetVertexShaderConstantB SetStreamSource GetStreamSource
SetStreamSourceFreq GetStreamSourceFreq SetIndices GetIndices CreatePixelShader SetPixelShader
GetPixelShader SetPixelShaderConstantF GetPixelShaderConstantF SetPixelShaderConstantI GetPixelShaderConstantI SetPixelShaderConstantB
GetPixelShaderConstantB DrawRectPatch DrawTriPatch DeletePatch CreateQuery`.split(/\s+/)
// Use the device method index as the low byte. D3D stage and sampler
// IDs fit the next 16 bits in ordinary calls. Keep oversized inputs
// distinct even if the resulting command will be rejected downstream.
const deviceSlot=Object.fromEntries(deviceNames.map((name,i)=>[name,i]))
const constantStride=deviceNames.map(name=>
    /^Set(Vertex|Pixel)ShaderConstant[FIB]$/.test(name)?(name.endsWith('B')?4:16):0)
function stateKey(i,slot=0,state=0){
    return slot<65536&&state<65536&&slot>=0&&state>=0
        ?i+slot*256+state*16777216:i+'/'+slot+'/'+state
}
const deviceWords=[3, 1, 1, 1, 1, 1, 2, 2, 3, 2, 4, 4, 2, 3, 3, 1, 2, 5, 5, 3, 2, 4, 3, 9, 10, 8, 7, 7, 9, 9, 5, 3, 3, 3, 6, 4, 7, 3, 3, 2, 2, 1, 1, 7, 3, 3, 3, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 1, 2, 2, 2, 3, 3, 4, 4, 4, 4, 2, 3, 3, 2, 2, 2, 2, 2, 1, 2, 1, 4, 7, 5, 9, 7, 3, 2, 2, 2, 2, 3, 2, 2, 4, 4, 4, 4, 4, 4, 5, 5, 3, 3, 2, 2, 3, 2, 2, 4, 4, 4, 4, 4, 4, 4, 4, 2, 3]
const invalid=0x8876086c,unavailable=0x8876086a
const modes=[[800,600],[1024,768],[1280,720],[1280,960],[1920,1080]]
const colors=new Set([21,22,23,25,26,32,33,35,36,111,112,113,114,115,116])
const depths=new Set([75,77,80])
const textures=new Set([...colors,28,50,51,60,63,0x31545844,0x33545844,0x35545844])
// Queue writes only. Never bind Present, queries, callbacks or readbacks.
const queuedMethods=new Set(`SetVertexShaderConstantF SetPixelShaderConstantF SetStreamSource
SetTexture SetRenderState SetSamplerState SetTextureStageState SetIndices SetVertexShader
SetPixelShader SetVertexDeclaration DrawPrimitive DrawIndexedPrimitive`.split(/\s+/))
export function graphics({imports,alloc,get,put,view,guest,handles,wideStr,release,gpu,recordShader,bindQueued}){
    const stateSkips=Object.create(null)
    const constantWrites={submitted:0,redundant:0,reused:0,restored:0}
    let queryPC=0
    const {objects,register,retain,drop,query:queryInterface,replace}=coreCom({guest,span,put,interfaces})
    const methods=new Map(),queued=new Map(),tables=new Map(),events=[]
    function object(type,names,words,run){
        const ptr=alloc(4)
        register(ptr,type,run)
        if(tables.has(type)){put(ptr,tables.get(type));return ptr}
        const table=alloc(4*names.length)
        tables.set(type,table)
        put(ptr,table)
        names.forEach((name,i)=>{
            const pc=0xff00000+imports.size*16
            if(pc>=0xfff0000)throw Error('trampoline capacity')
            imports.set(pc,[type,name])
            methods.set(pc,{type,i,n:words[i]})
            if(bindQueued&&gpu?.synchronousDraws&&(
                type==='IDirect3DDevice9'&&queuedMethods.has(name)||
                (type==='IDirect3DTexture9'||type==='IDirect3DCubeTexture9')&&(i===1||i===2)
            )){
                queued.set(pc,methods.get(pc))
                bindQueued(pc,type+'!'+name,words[i])
            }
            if(type==='IDirect3DQuery9'&&name==='GetData')queryPC=pc
            put(table+4*i,pc)
        })
        return ptr
    }
    // The Wasm service validates the entire stdcall range before entering
    // this path. Only synchronous methods registered above can use it.
    function invokeQueued(pc,sp,n){
        const method=queued.get(pc)
        if(!method||method.n!==n)throw Error('invalid queued method')
        const ptr=get(sp+4),obj=objects.get(ptr)
        if(!obj||obj.type!==method.type)throw Error('invalid COM receiver')
        const i=method.i
        if(i===1)return retain(ptr)
        if(i===2)return drop(ptr)
        let value
        switch(n){
        case 2:value=obj.run(i,get(sp+8));break
        case 3:value=obj.run(i,get(sp+8),get(sp+12));break
        case 4:value=obj.run(i,get(sp+8),get(sp+12),get(sp+16));break
        case 5:value=obj.run(i,get(sp+8),get(sp+12),get(sp+16),get(sp+20));break
        case 7:value=obj.run(i,get(sp+8),get(sp+12),get(sp+16),get(sp+20),get(sp+24),get(sp+28));break
        }
        if(typeof value!=='number')throw Error('invalid queued result')
        return value
    }
    function invoke(pc,arg){
        const method=methods.get(pc)
        if(!method)return
        const {i,n}=method,ptr=arg(0),obj=objects.get(ptr)
        if(!obj||obj.type!==method.type)throw Error('invalid COM receiver')
        let value
        if(i===0)value=queryInterface(ptr,arg(1),arg(2))
        else if(i===1)value=retain(ptr)
        else if(i===2)value=drop(ptr)
        else switch(n){
        case 1:value=obj.run(i);break
        case 2:value=obj.run(i,arg(1));break
        case 3:value=obj.run(i,arg(1),arg(2));break
        case 4:value=obj.run(i,arg(1),arg(2),arg(3));break
        case 5:value=obj.run(i,arg(1),arg(2),arg(3),arg(4));break
        case 7:value=obj.run(i,arg(1),arg(2),arg(3),arg(4),arg(5),arg(6));break
        default:value=obj.run(i,...Array.from({length:n-1},(_,j)=>arg(j+1)))
        }
        if(value===undefined)throw Error('missing '+imports.get(pc).join('.'))
        return {value,n}
    }
    const words=(addr,...values)=>values.forEach((v,i)=>put(addr+4*i,v))
    function caps(p){
        if(!span(p,304))return invalid
        // Fixed guest SM3 profile. Device-specific resource creation is
        // validated separately against WebGPU limits.
        guest.fill(0,p,p+304)
        words(p,1,0,0x20000,0x60020000,0x3a0,0x80000001,1,0x19aeff0,
            0x3ffef2,0xf736191,255,0x1fff,0x1fff,255,0x84208,0x1ec45,
            0x7030700,0x7030700,0x3030300,63,63,31,4096,4096,256,8192,4096,16)
        words(p+136,0x1ff,0x100008,0x3ffffff,8,8,0x13b,8,6,4,0)
        words(p+180,0xfffff,0xffffff,16,2048,0xfffe0300,256,0xffff0300)
        words(p+212,0x51,0,0,0,0,1,0x3ff,4,0x3030000,
            1,24,32,4,31,24,32,4,512,0x10100,65535,65535,512,512)
        for(const [offset,x] of [[112,1e10],[116,-8192],[120,-8192],[124,8192],[128,8192],[176,64],[208,8]])
            view.setFloat32(p+offset,x,true)
        return 0
    }
    function root(parent,i,a,b,c,d,e,f){
        if(i===4)return 1
        if(i===3)return unavailable
        if(a!==0)return i===6||i===15?0:invalid
        switch(i){
        case 5:{
            if(!c)return invalid
            guest.fill(0,c,c+1100)
            const text=(p,s)=>guest.set(new TextEncoder().encode(s),p)
            text(c,'webgpu');text(c+512,'WebGPU D3D9');text(c+1024,'\\\\.\\DISPLAY1')
            words(c+1056,1,0,0,0,0,0)
            return 0
        }
        case 6:return b===22||b===23?modes.length:0
        case 7:
            if(!span(d,16)||!modes[c]||b!==22&&b!==23)return invalid
            words(d,...modes[c],60,b);return 0
        case 8:if(!span(b,16))return invalid;words(b,1024,768,60,22);return 0
        case 9:return colors.has(c)&&colors.has(d)?0:unavailable
        case 10:return (d&2?depths:d&1?colors:textures).has(f)?0:unavailable
        case 11:
            if(e!==0)return unavailable
            if(f&&!span(f,4))return invalid
            if(f)put(f,1)
            return 0
        case 12:return colors.has(d)&&depths.has(e)?0:unavailable
        case 13:return colors.has(c)&&colors.has(d)?0:unavailable
        case 14:return d===undefined&&c?caps(c):invalid
        case 15:return 1
        case 16:return device(parent,a,b,c,d,e,f)
        }
    }
    const slots=Array.from({length:1024},(_,i)=>16*(1023-i))
    const deviceLost=0x88760868,deviceNotReset=0x88760869
    function restorable(id,ptr,create){
        create()
        const object=objects.get(ptr)
        object.ownerDevice=id
        object.recreate=create
    }
    let poll=false
    function query(id,kind,out,reference){
        if(![8,9,10,11,12].includes(kind))return unavailable
        if(!out)return 0
        if(!slots.length)return 0x8876017c
        const offset=slots.pop(),size=kind===10||kind===12?8:4
        let serial=0,result=null,notify,queryGeneration=gpu.generation
        const ptr=object('IDirect3DQuery9',
            ['QueryInterface','AddRef','Release','GetDevice','GetType','GetDataSize','Issue','GetData'],
            [3,1,1,2,1,1,2,4],(i,a,b,c)=>{
                if(i===3)return reference(id,a)
                if(i===4)return kind
                if(i===5)return size
                if(i===6){
                    if(gpu.lost||queryGeneration!==gpu.generation)return deviceLost
                    if(a!==1&&a!==2)return invalid
                    result=null
                    gpu.command(a===2?'BeginQuery':'EndQuery',{device_handle:id,resource_handle:ptr,
                        request_id:++serial,response_offset:offset},{queryKind:kind,writeGuestMemory(_,data){
                            const response=new DataView(data.buffer,data.byteOffset,data.byteLength)
                            if(response.getUint32(0,true)===serial){
                                result=response
                                notify?.()
                            }
                        }})
                    return 0
                }
                if(i===7){
                    if(gpu.lost||queryGeneration!==gpu.generation)return deviceLost
                    if(b!==0&&(!a||b!==size))return invalid
                    if(!result){
                        if(c&1&&gpu.executor?.flushRequested){
                            gpu.executor.finishFrame(false);gpu.executor.flushRequested=false
                        }
                        poll=true;return 1
                    }
                    if(result.getUint32(12,true)!==1)return 0x88760868
                    if(b){put(a,result.getUint32(4,true));if(size===8)put(a+4,result.getUint32(8,true))}
                    return 0
                }
            })
        // A response for this exact issue suffices for GetData. If it
        // belongs to a later batch, stop at the prior fence as before.
        objects.get(ptr).waitResult=fence=>{
            if(result)return null
            const ready=new Promise(resolve=>notify=resolve)
            return Promise.race([ready,fence]).finally(()=>{notify=undefined})
        }
        restorable(id,ptr,()=>{
            queryGeneration=gpu.generation
            result=null
            notify?.()
            gpu.command('CreateQuery',{device_handle:id,resource_handle:ptr,query_type:kind,response_offset:offset})
        })
        retain(id)
        objects.get(ptr).dispose=()=>{
            gpu.command('DestroyResource',{resource_handle:ptr,resource_kind:9})
            slots.push(offset);drop(id)
        }
        put(out,ptr);return 0
    }
    function span(p,size){
        return Number.isInteger(p)&&p>0&&p<=guest.length-size
    }
    function device(parent,adapter,type,window,flags,params,out){
        if(!span(params,56)||!span(out,4))return invalid
        const pp=Array.from({length:14},(_,i)=>get(params+4*i))
        events.push({op:'CreateDevice',adapter,type,window,flags,pp:pp.slice()})
        if(!gpu)throw Error('CreateDevice requires WebGPU')
        if(gpu.lost)return deviceLost
        const win=handles.get(pp[7]||window)
        if(!win||type!==1||pp[4]!==0||pp[2]!==22||pp[9]&&pp[10]!==75)return invalid
        let width=pp[0]||win.width,height=pp[1]||win.clientHeight||win.height
        if(!width||!height||width>8192||height>8192)return invalid
        let generation=gpu.generation
        const replaced=()=>generation!==gpu.generation
        const targets=new Map()
        function storage(ptr,kind,pool,locked,create){
            const destroy=()=>gpu.command('DestroyResource',{resource_handle:ptr,resource_kind:kind})
            restorable(id,ptr,create)
            if(pool!==1)return {resident:true,ensure:()=>true,dispose:destroy}
            const copy=coreManagedCopy(create,destroy,locked,()=>gpu.lost||replaced())
            const obj=objects.get(ptr)
            obj.managed=copy
            obj.recreate=copy.recreate
            return copy
        }
        function evictManaged(){
            if(gpu.lost||replaced())return deviceLost
            const bound=new Set()
            for(const entry of current.values())if(entry.ref)bound.add(entry.ref)
            for(const [ptr,obj] of objects){
                if(obj.ownerDevice===id&&obj.managed&&!bound.has(ptr))obj.managed.evict()
            }
            return 0
        }
        function buffer(index,size,usage,format,pool,out,shared){
            if(!size||!span(out,4)||shared||index&&format!==101&&format!==102)return invalid
            const kind=index?2:1,type=index?7:6
            let base=0,locked=null,priority=0
            const ptr=object(index?'IDirect3DIndexBuffer9':'IDirect3DVertexBuffer9',
                'QueryInterface AddRef Release GetDevice SetPrivateData GetPrivateData FreePrivateData SetPriority GetPriority PreLoad GetType Lock Unlock GetDesc'.split(' '),
                [3,1,1,2,5,4,2,2,1,1,1,5,1,2],(i,a,b,c,d)=>{
                    switch(i){
                    case 3:return reference(id,a)
                    case 7:{const old=priority;priority=a;return old}
                    case 8:return priority
                    case 9:copy.ensure();return 0
                    case 10:return type
                    case 11:{
                        const n=b||size-a
                        if(locked||!span(c,4)||a>=size||n>size-a)return invalid
                        if(!base)base=alloc(size)
                        locked={offset:a,n,flags:d};put(c,base+a);return 0
                    }
                    case 12:{
                        if(!locked)return invalid
                        const {offset,n,flags}=locked
                        if(copy.resident&&!(flags&16))gpu.command('UpdateBuffer',{resource_handle:ptr,destination_offset:offset,
                            byte_count:n,lock_flags:flags},{blob:guest.subarray(base+offset,base+offset+n)})
                        locked=null;return 0
                    }
                    case 13:
                        if(!span(a,index?20:24))return invalid
                        words(a,index?format:100,type,usage,pool,size)
                        if(!index)put(a+20,format)
                        return 0
                    }
                })
            const copy=storage(ptr,kind,pool,()=>!!locked,()=>{
                gpu.command('CreateBuffer',{device_handle:id,resource_handle:ptr,resource_kind:kind,
                    byte_count:size,usage,fvf:format,pool})
                if(base)gpu.command('UpdateBuffer',{resource_handle:ptr,destination_offset:0,
                    byte_count:size,lock_flags:0},{blob:guest.subarray(base,base+size)})
            })
            retain(id)
            objects.get(ptr).dispose=()=>{
                copy.dispose()
                if(base)release(base)
                drop(id)
            }
            put(out,ptr);return 0
        }
        function shader(pixel,code,out){
            if(!code||!out)return invalid
            put(out,0)
            const version=get(code),major=version>>>8&255
            if(version>>>16!==(pixel?65535:65534)||major<1||major>3)return invalid
            let count=1
            for(;;){
                if(count>=65536||code+4*count+4>guest.length)return invalid
                const token=get(code+4*count++),op=token&65535
                if(token===65535)break
                if(token>>>31)continue
                if(op===65534)count+=token>>>16&32767
                else if(op===81||op===48)count+=5
                else if(op===47)count+=2
                else if(major>=2)count+=token>>>24&15
            }
            const blob=guest.slice(code,code+4*count)
            const stage=pixel?'PixelShader':'VertexShader'
            const ptr=object('IDirect3D'+stage+'9',
                ['QueryInterface','AddRef','Release','GetDevice','GetFunction'],[3,1,1,2,3],(i,a,b)=>{
                    if(i===3)return reference(id,a)
                    if(!b||a&&get(b)<blob.length)return invalid
                    if(a)guest.set(blob,a)
                    put(b,blob.length);return 0
                })
            const op='Create'+stage
            restorable(id,ptr,()=>gpu.command(op,{device_handle:id,resource_handle:ptr,instruction_token_count:count},{blob}))
            const event={op,version,count}
            events.push(event);recordShader?.(event,blob)
            retain(id)
            objects.get(ptr).dispose=()=>{
                gpu.command('DestroyResource',{resource_handle:ptr,resource_kind:pixel?8:7});drop(id)
            }
            put(out,ptr);return 0
        }
        function declaration(elements,out){
            if(!span(out,4))return invalid
            let count=0
            while(count<=64){
                const current=elements+count*8
                if(!span(current,8))return invalid
                if(view.getUint16(current,true)===255)break
                count++
            }
            if(!count||count>64)return invalid
            const data=guest.slice(elements,elements+(count+1)*8)
            const ptr=object('IDirect3DVertexDeclaration9',
                ['QueryInterface','AddRef','Release','GetDevice','GetDeclaration'],[3,1,1,2,3],(i,a,b)=>{
                    if(i===3)return reference(id,a)
                    if(i===4){
                        if(!span(b,4)||a&&!span(a,data.length))return invalid
                        if(a)guest.set(data,a)
                        put(b,count+1);return 0
                    }
                })
            restorable(id,ptr,()=>gpu.command('CreateVertexDeclaration',{device_handle:id,resource_handle:ptr,element_count:count},
                {blob:data.subarray(0,count*8)}))
            retain(id)
            objects.get(ptr).dispose=()=>{
                gpu.command('DestroyResource',{resource_handle:ptr,resource_kind:6});drop(id)
            }
            put(out,ptr);return 0
        }
        let readSerial=0,textureEpoch=0
        // D9WG reserves its first 16 KiB for queries and uses a 16-byte
        // response header. Split large surfaces on whole (block) rows.
        function readSurface(fields,addr,pitch,block=1){
            const offset=16384,capacity=4*1024*1024-offset-16
            const rows=Math.floor(capacity/pitch)*block
            if(!rows)throw Error('readback pitch exceeds response region')
            for(let first=0;first<fields.height;first+=rows){
                const count=Math.min(rows,fields.height-first)
                const len=Math.ceil(count/block)*pitch,request_id=++readSerial
                submit('ReadbackSurface',{...fields,first_row:first,row_count:count,
                    destination_pitch:pitch,destination_bytes:len,response_offset:offset,request_id},
                    {writeGuestMemory(_,data){
                        const result=new DataView(data.buffer,data.byteOffset,data.length)
                        if(data.length!==len+16||result.getUint32(0,true)!==request_id||
                            result.getUint32(12,true)!==1||result.getUint32(4,true)!==len)
                            throw Error('readback failed '+fields.width+'x'+fields.height+' row '+first)
                        guest.set(data.subarray(16),addr+first/block*pitch)
                    }})
            }
            return 0
        }
        function texture(w,h,levels,usage,format,pool,out,shared,cube=false,depth=0){
            if(!w||!h||w>4096||h>4096||!out||shared)return invalid
            if(depth&&(depth>2048||w>2048||h>2048||usage&3||[0x31545844,0x33545844,0x35545844].includes(format)))return invalid
            const count=levels||1+Math.floor(Math.log2(Math.max(w,h,depth)))
            const slices=level=>Math.max(1,depth>>level)
            const data=new Map(),locks=new Map(),surfaces=new Map(),uploads=new Map()
            // A GPU-only write leaves no complete CPU image for a later PreLoad.
            let gpuOnly=false
            // Only ordinary ARGB default-pool textures have a CPU image
            // that can stay current across small UpdateSurface copies.
            const uploaded=!usage&&!pool&&format===21&&!gpu.capturing?new Map():null
            const size=level=>[Math.max(1,w>>level),Math.max(1,h>>level)]
            function desc(level,p,type=1){
                if(level>=count||!span(p,depth?28:32))return invalid
                if(depth)words(p,format,2,usage,pool,...size(level),slices(level))
                else words(p,format,type,usage,pool,0,0,...size(level))
                return 0
            }
            // A locked pointer only lives until Unlock. Keep large immutable
            // CPU copies outside the 32-bit guest heap between accesses.
            function address(key){
                const stored=data.get(key)
                if(!(stored instanceof Uint8Array))return stored
                const addr=alloc(stored.length)
                guest.set(stored,addr)
                data.set(key,addr)
                return addr
            }
            function lock(level,out,rect,flags,face=0){
                const key=level+count*face
                if(level>=count||face>=6||locks.has(key)||!out)return invalid
                const [width,height]=size(level)
                const compressed=format===0x31545844||format===0x33545844||format===0x35545844
                const block=compressed?4:1
                const bytes=compressed?(format===0x31545844?8:16):
                    ({21:4,22:4,23:2,25:2,26:2,28:1,32:4,33:4,35:4,36:8,50:1,51:2,60:2,63:4,
                        111:2,112:4,113:8,114:4,115:8,116:16})[format]
                if(!bytes)throw Error('unknown texture format '+format)
                const pitch=Math.ceil(width/block)*bytes,slice=pitch*Math.ceil(height/block),len=slice*slices(level)
                const x=rect?get(rect):0,y=rect?get(rect+4):0
                const z=depth&&rect?get(rect+16):0
                if(x>=width||y>=height||x%block||y%block||z>=slices(level))return invalid
                if(depth&&rect&&(get(rect+8)<=x||get(rect+8)>width||get(rect+12)<=y||
                    get(rect+12)>height||get(rect+20)<=z||get(rect+20)>slices(level)))return invalid
                if(!data.has(key)){
                    const addr=alloc(len)
                    guest.fill(0,addr,addr+len);data.set(key,addr)
                }
                const addr=address(key)
                if(usage&1&&!(flags&0x2000))
                    readSurface({texture_handle:tex,level,format,width,height,face},addr,pitch,block)
                locks.set(key,{flags,pitch,len,addr,width,height})
                const ptr=addr+z*slice+y/block*pitch+x/block*bytes
                if(depth)words(out,pitch,slice,ptr)
                else words(out,pitch,ptr)
                return 0
            }
            function unlock(level,face=0,region){
                const key=level+count*face
                const item=locks.get(key)
                if(!item)return invalid
                locks.delete(key)
                const {flags,pitch,len,addr,width,height}=item
                if(flags&16)return 0
                if(!(usage&3))uploads.set(key,{level,z:face,width,height,depth:slices(level),
                    row_pitch:pitch,slice_pitch:len/slices(level),data_bytes:len})
                if(!copy.resident)return 0
                if(gpu.preview&&w===1024&&h===1024&&format===0x31545844&&count===11&&!depth&&!cube&&!usage)
                    gpu.preview.upload(tex,level,guest.subarray(addr,addr+len))
                if(region&&uploaded?.get(key)===textureEpoch&&!gpu.capturing){
                    const {x,y,w,h}=region
                    const row=w*4,bytes=row*h,first=addr+y*pitch+x*4
                    if(bytes<len){
                        const blob=row===pitch?guest.subarray(first,first+bytes):new Uint8Array(bytes)
                        if(row!==pitch)for(let j=0;j<h;j++){
                            const start=first+j*pitch
                            blob.set(guest.subarray(start,start+row),j*row)
                        }
                        gpu.command('UpdateTexture',{resource_handle:tex,level,z:face,x,y,width:w,height:h,depth:1,
                            row_pitch:row,slice_pitch:bytes,data_bytes:bytes},{blob})
                        return 0
                    }
                }
                gpu.command('UpdateTexture',{resource_handle:tex,level,z:face,width,height,depth:slices(level),
                    row_pitch:pitch,slice_pitch:len/slices(level),data_bytes:len},{blob:guest.subarray(addr,addr+len)})
                if(len>=16384&&!(usage&3)&&pool!==2){
                    data.set(key,guest.slice(addr,addr+len))
                    release(addr)
                }
                uploaded?.set(key,textureEpoch)
                return 0
            }
            function surface(level,out,face=0){
                const key=level+count*face
                if(level>=count||!out)return invalid
                const old=surfaces.get(key)
                if(objects.has(old))return reference(old,out)
                if(depth){
                    const volume=object('IDirect3DVolume9',
                        'QueryInterface AddRef Release GetDevice SetPrivateData GetPrivateData FreePrivateData GetContainer GetDesc LockBox UnlockBox'.split(' '),
                        [3,1,1,2,5,4,2,3,2,4,1],(i,a,b,c)=>{
                            if(i===3)return reference(id,a)
                            if(i===7)return reference(tex,b)
                            if(i===8)return desc(level,a)
                            if(i===9)return lock(level,a,b,c)
                            if(i===10)return unlock(level)
                        })
                    retain(tex)
                    objects.get(volume).dispose=()=>{surfaces.delete(key);drop(tex)}
                    surfaces.set(key,volume);put(out,volume);return 0
                }
                const ptr=object('IDirect3DSurface9',
                    'QueryInterface AddRef Release GetDevice SetPrivateData GetPrivateData FreePrivateData SetPriority GetPriority PreLoad GetType GetContainer GetDesc LockRect UnlockRect GetDC ReleaseDC'.split(' '),
                    [3,1,1,2,5,4,2,2,1,1,1,3,2,4,1,2,2],(i,a,b,c)=>{
                        if(i===3)return reference(id,a)
                        if(i===9){copy.ensure();return 0}
                        if(i===10)return 1
                        if(i===11)return reference(tex,b)
                        if(i===12)return desc(level,a)
                        if(i===13)return lock(level,a,b,c,face)
                        if(i===14)return unlock(level,face)
                    })
                retain(tex)
                objects.get(ptr).dispose=()=>drop(tex)
                objects.get(ptr).surface={tex,level,face,format,usage,pool,size:size(level),addr:()=>address(key),lock,unlock,invalidate:()=>{gpuOnly=true;uploaded?.delete(key);uploads.delete(key)}}
                surfaces.set(key,ptr);put(out,ptr);return 0
            }
            let priority=0,lod=0
            const tex=object(depth?'IDirect3DVolumeTexture9':cube?'IDirect3DCubeTexture9':'IDirect3DTexture9',
                'QueryInterface AddRef Release GetDevice SetPrivateData GetPrivateData FreePrivateData SetPriority GetPriority PreLoad GetType SetLOD GetLOD GetLevelCount SetAutoGenFilterType GetAutoGenFilterType GenerateMipSubLevels GetLevelDesc GetSurfaceLevel LockRect UnlockRect AddDirtyRect'.replace('GetSurfaceLevel LockRect UnlockRect AddDirtyRect',
                    depth?'GetVolumeLevel LockBox UnlockBox AddDirtyBox':
                    (cube?'GetCubeMapSurface':'GetSurfaceLevel')+' LockRect UnlockRect AddDirtyRect').split(' '),
                [3,1,1,2,5,4,2,2,1,1,1,2,1,1,2,1,1,3,cube?4:3,cube?6:5,cube?3:2,cube?3:2],(i,a,b,c,d,e)=>{
                    if(i===3)return reference(id,a)
                    if(i===7){const old=priority;priority=a;return old}
                    if(i===8)return priority
                    if(i===9){copy.ensure();return 0}
                    if(i===10)return depth?4:cube?5:3
                    if(i===11){const old=lod;if(pool===1)lod=Math.min(count-1,a);return old}
                    if(i===12)return lod
                    if(i===13)return count
                    if(i===17)return desc(a,b)
                    if(depth&&i===21)return 0
                    if(cube){
                        if(a>=6)return invalid
                        if(i===18)return surface(b,c,a)
                        if(i===19)return lock(b,c,d,e,a)
                        if(i===20)return unlock(b,a)
                    }
                    if(i===18)return surface(a,b)
                    if(i===19)return lock(a,b,c,d)
                    if(i===20)return unlock(a)
                })
            const copy=storage(tex,depth?5:cube?4:3,pool,()=>gpuOnly||locks.size!==0,()=>{
                gpu.command(depth?'CreateTextureVolume':cube?'CreateTextureCube':'CreateTexture2D',
                    {device_handle:id,resource_handle:tex,...(cube?{edge_length:w}:depth?{width:w,height:h,depth}:{width:w,height:h}),
                     level_count:count,usage,format,pool})
                // Render targets have no authoritative CPU copy. Recreate the
                // allocation and let the next guest frame draw their contents.
                for(const [key,fields] of uploads){
                    const stored=data.get(key)
                    const blob=typeof stored==='number'?guest.subarray(stored,stored+fields.data_bytes):stored
                    gpu.command('UpdateTexture',{resource_handle:tex,...fields},{blob})
                }
            })
            retain(id)
            objects.get(tex).dispose=()=>{
                copy.dispose()
                for(const ptr of data.values())if(typeof ptr==='number')release(ptr)
                drop(id)
            }
            put(out,tex);return 0
        }
        const reference=(ptr,out)=>{if(!span(out,4))return invalid;retain(ptr);put(out,ptr);return 0}
        function target(kind,out){
            if(!span(out,4))return invalid
            const prior=targets.get(kind)
            if(objects.has(prior))return reference(prior,out)
            const swap=kind==='swap',depth=kind==='depth'
            const ptr=swap?object('IDirect3DSwapChain9',
                'QueryInterface AddRef Release Present GetFrontBufferData GetBackBuffer GetRasterStatus GetDisplayMode GetDevice GetPresentParameters'.split(' '),
                [3,1,1,6,2,4,2,2,2,2],(i,a,b,c,d,e)=>{
                    if(i===3)return present(a,b,c,d,e)
                    if(i===5)return a||b?invalid:target('color',c)
                    if(i===7){words(a,1024,768,60,22);return 0}
                    if(i===8)return reference(id,a)
                    if(i===9){words(a,width,height,...pp.slice(2));return 0}
                }):object('IDirect3DSurface9',
                'QueryInterface AddRef Release GetDevice SetPrivateData GetPrivateData FreePrivateData SetPriority GetPriority PreLoad GetType GetContainer GetDesc LockRect UnlockRect GetDC ReleaseDC'.split(' '),
                [3,1,1,2,5,4,2,2,1,1,1,3,2,4,1,2,2],(i,a)=>{
                    if(i===3)return reference(id,a)
                    if(i===10)return 1
                    if(i===12){words(a,depth?pp[10]:pp[2],1,depth?2:1,0,pp[4],pp[5],width,height);return 0}
                })
            targets.set(kind,ptr);put(out,ptr)
            retain(id)
            objects.get(ptr).dispose=()=>drop(id)
            return 0
        }
        function makeTarget(depth,w,h,fmt,ms,quality,flag,out,shared){
            if(ms||quality||!out||shared)return invalid
            const hr=texture(w,h,1,depth?2:1,fmt,0,out,0)
            if(hr)return hr
            const tex=get(out)
            const result=objects.get(tex).run(18,0,out)
            drop(tex)
            return result
        }
        const bound=new Map()
        function setTarget(slot,ptr){
            const depth=slot==='depth'
            if(!depth&&(slot>=4||(!slot&&!ptr)))return invalid
            const implicit=ptr&&ptr===targets.get(depth?'depth':'color')
            const surf=objects.get(ptr)?.surface
            if(ptr&&!implicit&&!(surf?.usage&(depth?2:1)))return invalid
            if(depth)submit('SetDepthStencilSurfaceLevel',{depth_texture_handle:implicit?0xffffffff:surf?.tex||0,
                depth_level:surf?.level||0,width:surf?.size[0]||width,height:surf?.size[1]||height})
            else submit('SetRenderTarget',{target_index:slot,color_texture_handle:surf?.tex||0,
                color_level:surf?.level||0,color_face:surf?.face||0})
            // D3D9 resets the viewport on RT0 binds. D9WG only binds the
            // surface, so update both the guest state and the renderer.
            if(slot===0){
                const fields={x:0,y:0,width:surf?.size[0]||width,height:surf?.size[1]||height,min_z:0,max_z:1}
                current.set(deviceSlot.SetViewport,{name:'SetViewport',fields})
                submit('SetViewport',fields)
                const rect={left:0,top:0,right:fields.width,bottom:fields.height}
                current.set(deviceSlot.SetScissorRect,{name:'SetScissorRect',fields:rect})
                submit('SetScissorRect',rect)
            }
            const old=bound.get(slot)
            if(implicit)bound.delete(slot)
            else{
                if(ptr)retain(ptr)
                bound.set(slot,ptr)
            }
            if(old)drop(old)
            return 0
        }
        function getTarget(slot,out){
            if(bound.has(slot)){
                const ptr=bound.get(slot)
                return ptr?reference(ptr,out):0x88760866
            }
            if(slot==='depth')return pp[9]?target('depth',out):0x88760866
            return slot?0x88760866:target('color',out)
        }
        let scene=false,cursorShown=false
        function updateSurface(src,rect,dst,point){
            const from=objects.get(src)?.surface,to=objects.get(dst)?.surface
            if(!from||!to||!from.addr()||from.format!==to.format)return invalid
            const [sw,sh]=from.size,[dw,dh]=to.size
            const [x,y,r,b]=rect?[get(rect),get(rect+4),get(rect+8),get(rect+12)]:[0,0,sw,sh]
            const [dx,dy]=point?[get(point),get(point+4)]:[0,0]
            if(x>=r||y>=b||r>sw||b>sh||dx+r-x>dw||dy+b-y>dh)return invalid
            const block=[0x31545844,0x33545844,0x35545844].includes(from.format)?4:1
            if([x,y,dx,dy].some(v=>v%block))return invalid
            const tmp=alloc(16)
            try{
                const status=from.lock(from.level,tmp,0,16,from.face)
                if(status)return status
                const pitch=get(tmp),bytes=pitch/Math.ceil(sw/block)
                from.unlock(from.level,from.face)
                const result=to.lock(to.level,tmp+8,0,0,to.face)
                if(result)return result
                const len=Math.ceil((r-x)/block)*bytes
                const rows=Math.ceil((b-y)/block),dstPitch=get(tmp+8)
                const start=from.addr()+y/block*pitch+x/block*bytes
                const target=get(tmp+12)+dy/block*dstPitch+dx/block*bytes
                // Preserve top-to-bottom semantics for aliased surfaces.
                if(len===pitch&&len===dstPitch&&from.addr()!==get(tmp+12))
                    guest.copyWithin(target,start,start+rows*len)
                else for(let j=0;j<rows;j++)
                    guest.copyWithin(target+j*dstPitch,start+j*pitch,start+j*pitch+len)
                return to.unlock(to.level,to.face,{x:dx,y:dy,w:r-x,h:b-y})
            }finally{release(tmp)}
        }
        function submit(name,fields={},meta){
            if(!gpu.capturing&&gpu.writeState?.(name,id,fields,meta))return 0
            gpu.command(name,{device_handle:id,...fields},meta)
            return 0
        }
        function present(src,dst,override,dirty,flags){
            if(gpu.lost||replaced())return deviceLost
            if(scene||src||dst||dirty||flags)return invalid
            poll=true
            return submit('Present',{hwnd:override||pp[7]||window,x:0,y:0,width,height})
        }
        let recording=null
        const current=new Map()
        // Each register points at the most recent owned range containing
        // it. A partial write replaces just those slots, including Apply.
        const constants=new Map()
        // A CPU-side range belongs to exactly one device, constant type,
        // start register and length. Only cache small synchronous writes.
        // The queue copies immediately and state blocks capture by value.
        const ranges=[]
        function bankFor(name){
            let bank=constants.get(name)
            if(!bank)constants.set(name,bank=[])
            return bank
        }
        function unchanged(bank,first,count,address,stride){
            const old=bank[first]
            if(!old||old.fields.start_register!==first||old.fields.vector_count!==count)return false
            for(let i=1;i<count;i++)if(bank[first+i]!==old)return false
            // All three register formats are multiples of four bytes.
            // Compare the raw bits, including unaligned input, signed zero
            // and NaN payloads. A mutable entry keeps the same owned buffer.
            const bytes=old.meta.blob
            const saved=old.bits??=new DataView(bytes.buffer,bytes.byteOffset,bytes.byteLength)
            for(let i=0;i<count*stride;i+=4)
                if(saved.getUint32(i,true)!==view.getUint32(address+i,true))return false
            return true
        }
        for(const name of ["SetPixelShader","SetVertexShader","SetVertexDeclaration"]){
            const fields=name==="SetVertexDeclaration"?{declaration_handle:0}:{shader_handle:0}
            current.set(deviceSlot[name],{name,fields})
        }
        const defaults=globalThis.D9WGState
        if(defaults){
            for(const [state,value] of defaults.renderDefaults(9,!!pp[9]))
                current.set(stateKey(deviceSlot.SetRenderState,state),{name:'SetRenderState',fields:{state,value}})
            for(const [k,value] of defaults.samplerDefaults()){
                const sampler=k>>6,state=k&63
                current.set(stateKey(deviceSlot.SetSamplerState,sampler,state),{name:'SetSamplerState',fields:{sampler,state,value}})
            }
            for(const [k,value] of defaults.textureDefaults()){
                const stage=k>>6,state=k&63
                current.set(stateKey(deviceSlot.SetTextureStageState,stage,state),{name:'SetTextureStageState',fields:{stage,state,value}})
            }
            for(const stage of defaults.SAMPLER_INDICES)
                current.set(stateKey(deviceSlot.SetTexture,stage),{name:'SetTexture',fields:{stage,texture_handle:0}})
        }
        const initial=new Map(current)
        for(const entry of initial.values())entry.initial=true
        let streamZeroValid=false,uniqueStages=true
        // Only suppress ordinary submissions already sent to this device.
        // Recording, Apply, capture and the first write after Reset stay explicit.
        function repeated(prev,name,f){
            if(!prev||prev.initial)return false
            const old=prev.fields
            switch(name){
            case 'SetSamplerState':case 'SetTextureStageState':
                return uniqueStages&&old.value===f.value
            case 'SetRenderState':return old.value===f.value
            case 'SetTexture':return old.texture_handle===f.texture_handle
            case 'SetStreamSource':
                return (f.stream!==0||streamZeroValid)&&old.buffer_handle===f.buffer_handle&&
                    old.offset_in_bytes===f.offset_in_bytes&&old.stride===f.stride
            case 'SetIndices':return old.buffer_handle===f.buffer_handle
            case 'SetVertexShader':case 'SetPixelShader':return old.shader_handle===f.shader_handle
            case 'SetVertexDeclaration':return old.declaration_handle===f.declaration_handle
            default:return false
            }
        }
        function releaseBindings(){
            const pending=[...bound.values()]
            for(const entry of current.values())if(entry.ref)pending.push(entry.ref)
            bound.clear()
            current.clear()
            for(const ptr of pending)if(ptr)drop(ptr)
        }
        function reset(p){
            if(gpu.lost)return deviceLost
            if(!span(p,56)||scene||recording)return invalid
            const request=Array.from({length:14},(_,i)=>get(p+i*4))
            const nextWin=handles.get(request[7]||window)
            if(!nextWin)return invalid
            const w=request[0]||nextWin.width,h=request[1]||nextWin.clientHeight||nextWin.height
            if(!w||!h||w>8192||h>8192||request[4]||
                ![21,22].includes(request[2])||request[9]&&request[10]!==75)return invalid
            releaseBindings()
            streamZeroValid=false
            uniqueStages=true
            constants.clear()
            ranges.length=0
            for(const [k,v] of initial)current.set(k,v)
            width=w
            height=h
            pp.splice(0,14,...request)
            textureEpoch++
            if(replaced()){
                createDevice()
                for(const resource of objects.values())
                    if(resource.ownerDevice===id)resource.recreate()
                generation=gpu.generation
            }else gpu.command('Reset',{old_device_handle:id,new_device_handle:id,hwnd:pp[7]||window,
                x:0,y:0,width,height,backbuffer_format:pp[2],windowed:pp[8],behavior_flags:flags,
                enable_auto_depth_stencil:pp[9],auto_depth_stencil_format:pp[10],
                multisample_type:pp[4],multisample_quality:pp[5]})
            words(p,width,height);return 0
        }
        function apply(key,entry,old){
            if(entry.ref&&objects.get(entry.ref)?.managed?.ensure()===false)return invalid
            submit(entry.name,entry.fields,entry.meta)
            if(entry.name==='SetStreamSource'&&entry.fields.stream===0)streamZeroValid=true
            // The renderer flattens these coordinates as stage * 64 + state.
            if((entry.name==='SetSamplerState'||entry.name==='SetTextureStageState')&&
                entry.fields.state>=64)uniqueStages=false
            if(entry.fields.vector_count){
                bankFor(entry.name)[entry.fields.start_register]=entry
            }else replace(current,key,entry,old)
            return 0
        }
        function block(out){
            if(!recording||!out)return invalid
            const entries=recording
            recording=null
            const ptr=object('IDirect3DStateBlock9',
                ['QueryInterface','AddRef','Release','GetDevice','Capture','Apply'],[3,1,1,2,1,1],(i,a)=>{
                    if(i===3)return reference(id,a)
                    if(recording)return invalid
                    if(i===4){
                        for(const key of entries.keys()){
                            const recorded=entries.get(key)
                            const constant=!!recorded.fields.vector_count
                            let entry=constant?bankFor(recorded.name)[recorded.fields.start_register]:current.get(key)
                            // Live constant writes can span multiple registers.
                            // Capture only the register named by this block,
                            // even after partial overwrites of the original range.
                            if(constant&&(entry?.mutable||entry?.fields.vector_count>1)){
                                const {name,fields}=recorded
                                const stride=name.endsWith('B')?4:16
                                const at=(fields.start_register-entry.fields.start_register)*stride
                                entry={name,fields,meta:{blob:entry.meta.blob.slice(at,at+stride)}}
                            }
                            if(!entry&&constant){
                                const {name,fields,meta}=recorded
                                entry={name,fields,meta:{blob:new Uint8Array(meta.blob.length)}}
                            }
                            if(!entry)throw Error('uncaptured initial state '+key)
                            replace(entries,key,entry)
                        }
                    }else for(const [key,entry] of entries)if(apply(key,entry))return invalid
                    return 0
                })
            retain(id)
            objects.get(ptr).dispose=()=>{
                for(const entry of entries.values())if(entry.ref)drop(entry.ref)
                drop(id)
            }
            put(out,ptr);return 0
        }
        const id=object('IDirect3DDevice9',deviceNames,deviceWords,(i,a,b,c,d,e,f,g,h,j)=>{
            const name=deviceNames[i]
            const send=(fields,key=i,meta)=>{
                const ref=fields.shader_handle||fields.texture_handle||fields.buffer_handle||fields.declaration_handle
                if(ref&&!objects.has(ref))return invalid
                const old=!recording&&current.get(key)
                if(old&&gpu.synchronousDraws&&!gpu.capturing&&repeated(old,name,fields)){
                    stateSkips[name]=(stateSkips[name]||0)+1
                    return 0
                }
                const entry={name,fields,meta,ref}
                if(recording)replace(recording,key,entry)
                else return apply(key,entry,old)
                return 0
            }
            const bytes=constantStride[i]
            if(bytes){
                if(!b||b+c*bytes>guest.length)return invalid
                if(!recording&&c>0&&c<=256){
                    const bank=bankFor(name)
                    if(!gpu.capturing&&unchanged(bank,a,c,b,bytes)){
                        constantWrites.redundant++
                        return 0
                    }
                    constantWrites.submitted++
                    // The threaded queue copies payloads before returning.
                    // Reuse a live range only for a complete replacement.
                    // Capture takes its own snapshot even for one register.
                    const mutable=!!gpu.synchronousDraws&&!gpu.capturing
                    let entry=bank[a],pool
                    const key=a*16+c-1
                    if(!mutable||!entry?.mutable||entry.fields.start_register!==a||entry.fields.vector_count!==c){
                        if(mutable&&a<256&&c<=16)pool=ranges[i]??=[]
                        entry=pool?.[key]
                        if(entry)constantWrites.restored++
                    }
                    if(entry){
                        entry.meta.blob.set(guest.subarray(b,b+c*bytes))
                        constantWrites.reused++
                    }else{
                        const fields={start_register:a,vector_count:c}
                        const meta={blob:guest.slice(b,b+c*bytes)}
                        entry={name,fields,meta,mutable}
                        if(pool)pool[key]=entry
                    }
                    submit(name,entry.fields,entry.meta)
                    for(let k=0;k<c;k++)bank[a+k]=entry
                }else{
                    for(let k=0;k<c;k++)send({start_register:a+k,vector_count:1},stateKey(i,a+k),{blob:guest.slice(b+k*bytes,b+(k+1)*bytes)})
                }
                return 0
            }
            switch(name){
            case 'CreateOffscreenPlainSurface':{
                const hr=texture(a,b,1,0,c,d,e,f)
                if(hr)return hr
                const tex=get(e),result=objects.get(tex).run(18,0,e)
                drop(tex);return result
            }
            case 'GetRenderTargetData':{
                const from=objects.get(a)?.surface,to=objects.get(b)?.surface
                if(!to||to.pool!==2||(!from&&a!==targets.get('color')))return invalid
                const [w,h]=from?.size||[width,height]
                if(to.size[0]!==w||to.size[1]!==h||to.format!==(from?.format||pp[2]))return invalid
                if(from&&objects.get(from.tex)?.managed?.ensure()===false)return invalid
                const tmp=alloc(8)
                try{
                    const status=to.lock(to.level,tmp,0,16,to.face)
                    if(status)return status
                    const addr=get(tmp+4),pitch=get(tmp)
                    to.unlock(to.level,to.face)
                    return readSurface({texture_handle:from?.tex||0,level:from?.level||0,
                        format:to.format,width:w,height:h,face:from?.face||0},addr,pitch)
                }finally{release(tmp)}
            }
            case 'UpdateSurface':return updateSurface(a,b,c,d)
            case 'SetCursorProperties':{
                const surf=objects.get(c)?.surface
                if(!surf||surf.format!==21||!surf.addr())return invalid
                const [width,height]=surf.size,size=width*height*4
                return submit(name,{hotspot_x:a,hotspot_y:b,width,height,data_bytes:size},
                    {blob:guest.slice(surf.addr(),surf.addr()+size)})
            }
            case 'SetCursorPosition':return submit(name,{x:a|0,y:b|0,flags:c})
            case 'ShowCursor':{const old=cursorShown;cursorShown=!!a;submit(name,{show:+cursorShown});return +old}
            case 'StretchRect':{
                if(b&&!span(b,16)||d&&!span(d,16))return invalid
                const fields={filter_point:e===2?0:1}
                for(const [label,ptr,rect] of [['source',a,b],['destination',c,d]]){
                    const surf=objects.get(ptr)?.surface
                    if(!surf&&ptr!==targets.get('color'))return invalid
                    if(surf&&objects.get(surf.tex)?.managed?.ensure()===false)return invalid
                    if(label==='destination')surf?.invalidate()
                    fields[label+'_texture_handle']=surf?.tex||0
                    fields[label+'_level']=surf?.level||0
                    fields[label+'_face']=surf?.face||0
                    const size=surf?.size||[width,height]
                    for(const [k,suffix] of ['left','top','right','bottom'].entries())
                        fields[label+'_'+suffix]=rect?get(rect+k*4):k<2?0:size[k-2]
                }
                return submit(name,fields)
            }
            case 'Reset':return reset(a)
            case 'DrawPrimitiveUP':{
                const count=[0,b,b*2,b+1,b*3,b+2,b+2][a]
                if(!scene||!count||!c||!d||c+count*d>guest.length)return invalid
                streamZeroValid=false
                return submit(name,{primitive_type:a,primitive_count:b,stride:d,vertex_count:count,
                    vertex_bytes:count*d},{blob:guest.slice(c,c+count*d)})
            }
            case 'BeginScene':
                if(scene)return invalid
                scene=true;return submit(name)
            case 'EndScene':
                if(!scene)return invalid
                scene=false;return submit(name)
            case 'Clear':
                if(a&&(!b||b+16*a>guest.length))return invalid
                return submit(name,{clear_flags:c,color:d,depth:new Float32Array(Uint32Array.of(e).buffer)[0],
                    stencil:f,rect_count:a},a?{blob:guest.slice(b,b+16*a)}:undefined)
            case 'Present':return present(a,b,c,d,0)
            case 'DrawPrimitive':return scene?submit(name,{primitive_type:a,start_vertex:b,primitive_count:c}):invalid
            case 'DrawIndexedPrimitive':return scene?submit(name,{primitive_type:a,base_vertex_index:b|0,
                min_vertex_index:c,vertex_count:d,start_index:e,primitive_count:f}):invalid
            case 'BeginStateBlock':if(recording)return invalid;recording=new Map();return 0
            case 'EndStateBlock':return block(a)
            case 'SetPixelShader':case 'SetVertexShader':return send({shader_handle:a})
            case 'CreateVertexBuffer':return buffer(false,a,b,c,d,e,f)
            case 'CreateIndexBuffer':return buffer(true,a,b,c,d,e,f)
            case 'CreateQuery':return query(id,a,b,reference)
            case 'CreatePixelShader':return shader(true,a,b)
            case 'CreateVertexShader':return shader(false,a,b)
            case 'CreateVertexDeclaration':return declaration(a,b)
            case 'SetVertexDeclaration':return send({declaration_handle:a})
            case 'SetIndices':return send({buffer_handle:a})
            case 'SetStreamSource':return send({stream:a,buffer_handle:b,offset_in_bytes:c,stride:d},stateKey(i,a))
            case 'SetStreamSourceFreq':return send({stream:a,divider:b},stateKey(i,a))
            case 'SetRenderState':return send({state:a,value:b},stateKey(i,a))
            case 'SetSamplerState':return send({sampler:a,state:b,value:c},stateKey(i,a,b))
            case 'SetTextureStageState':return send({stage:a,state:b,value:c},stateKey(i,a,b))
            case 'CreateVolumeTexture':return c?texture(a,b,d,e,f,g,h,j,false,c):invalid
            case 'CreateCubeTexture':return texture(a,a,b,c,d,e,f,g,true)
            case 'CreateTexture':return texture(a,b,c,d,e,f,g,h)
            case 'SetTexture':
                if(b&&!['IDirect3DTexture9','IDirect3DCubeTexture9','IDirect3DVolumeTexture9'].includes(objects.get(b)?.type))return invalid
                return send({stage:a,texture_handle:b},stateKey(i,a))
            case 'GetViewport':{
                if(!a)return invalid
                const v=current.get(deviceSlot.SetViewport)?.fields??{x:0,y:0,width,height,min_z:0,max_z:1}
                words(a,v.x,v.y,v.width,v.height)
                view.setFloat32(a+16,v.min_z,true);view.setFloat32(a+20,v.max_z,true)
                return 0
            }
            case 'SetViewport':return send({x:get(a),y:get(a+4),width:get(a+8),height:get(a+12),
                min_z:view.getFloat32(a+16,true),max_z:view.getFloat32(a+20,true)})
            case 'GetScissorRect':{
                if(!a)return invalid
                const r=current.get(deviceSlot.SetScissorRect)?.fields??{left:0,top:0,right:width,bottom:height}
                words(a,r.left,r.top,r.right,r.bottom)
                return 0
            }
            case 'SetScissorRect':return send({left:get(a),top:get(a+4),right:get(a+8),bottom:get(a+12)})
            case 'ValidateDevice':if(!span(a,4))return invalid;put(a,1);return 0 // XP proxy single-pass profile
            case 'TestCooperativeLevel':return gpu.lost?deviceLost:replaced()?deviceNotReset:0
            case 'EvictManagedResources':return evictManaged()
            case 'GetAvailableTextureMem':return 256*1024*1024
            case 'GetDirect3D':return reference(parent,a)
            case 'GetDeviceCaps':return caps(a)
            case 'GetDisplayMode':if(a||!span(b,16))return invalid;words(b,1024,768,60,22);return 0
            case 'GetCreationParameters':if(!span(a,16))return invalid;words(a,adapter,type,window,flags);return 0
            case 'GetSwapChain':return a?invalid:target('swap',b)
            case 'GetBackBuffer':return a||b||c?invalid:target('color',d)
            case 'CreateDepthStencilSurface':return makeTarget(true,a,b,c,d,e,f,g,h)
            case 'CreateRenderTarget':return makeTarget(false,a,b,c,d,e,f,g,h)
            case 'SetDepthStencilSurface':return setTarget('depth',a)
            case 'GetDepthStencilSurface':return getTarget('depth',a)
            case 'SetRenderTarget':return setTarget(a,b)
            case 'GetRenderTarget':return getTarget(a,b)
            case 'GetNumberOfSwapChains':return 1
            }
        })
        function createDevice(){
            gpu.create({device_handle:id,hwnd:pp[7]||window,width,height,backbuffer_format:pp[2],
                windowed:pp[8],behavior_flags:flags,enable_auto_depth_stencil:pp[9],
                auto_depth_stencil_format:pp[10],multisample_type:pp[4],multisample_quality:pp[5]})
        }
        createDevice()
        retain(parent)
        objects.get(id).releaseBindings=releaseBindings
        objects.get(id).dispose=()=>drop(parent)
        words(params,width,height);put(out,id)
        events.push({op:'DeviceCreated',id,width,height})
        return 0
    }
    function create(version){
        events.push({op:'Direct3DCreate9',version})
        if(version!==32)return 0
        const ptr=object('IDirect3D9',rootNames,rootWords,(...args)=>root(ptr,...args))
        return ptr
    }
    function container(path){
        return object('IDxDiagContainer',
            ['QueryInterface','AddRef','Release','GetNumberOfChildContainers','EnumChildContainerNames',
                'GetChildContainer','GetNumberOfProps','EnumPropNames','GetProp'],
            [3,1,1,2,4,3,2,4,3],(i,a,b,c)=>{
                if(i===4){
                    const name=(path?["0"]:["DxDiag_SystemInfo","DxDiag_DisplayDevices"])[a]
                    if(!name||c<=name.length)return invalid
                    for(let j=0;j<=name.length;j++)view.setUint16(b+2*j,name.charCodeAt(j)||0,true)
                    return 0
                }
                if(i===3){put(a,path==='DxDiag_DisplayDevices'?1:path?0:2);return 0}
                if(i===5){
                    const name=(path?path+'.':'')+wideStr(a)
                    if(!['DxDiag_SystemInfo','DxDiag_DisplayDevices','DxDiag_DisplayDevices.0'].includes(name))
                        throw Error('DxDiag path '+name)
                    put(b,container(name));return 0
                }
                if(i===8){
                    const key=wideStr(a)
                    const v={dwDirectXVersionMajor:9,dwDirectXVersionMinor:0,szDirectXVersionLetter:'c',
                        szDeviceName:'\\\\.\\DISPLAY1',szDescription:'WebGPU D3D9',szDriverName:'webgpu',
                        dwWidth:1024,dwHeight:768,dwBpp:32,dwRefreshRate:60,dwDDIVersion:9,
                        szDriverVersion:'0.0.0.1',szDisplayModeEnglish:'1024 x 768 (32 bit) (60Hz)',szDisplayMemoryEnglish:'256.0 MB',szDisplayMemoryLocalized:'256.0 MB'}[key]??(path==='DxDiag_DisplayDevices.0'?(key.startsWith('sz')?'':0):undefined)
                    if(v===undefined)throw Error('DxDiag property '+path+'.'+key)
                    guest.fill(0,b,b+16)
                    if(typeof v==='number'){put(b,key.startsWith('b')?11:19);put(b+8,v)}
                    else{
                        const p=alloc(6+2*v.length)
                        put(p,v.length*2)
                        for(let j=0;j<=v.length;j++)view.setUint16(p+4+2*j,v.charCodeAt(j)||0,true)
                        put(b,8);put(b+8,p+4)
                    }
                    return 0
                }
            })
    }
    function coCreate(clsid,iid,out){
        put(out,0)
        if(get(clsid)!==0xa65b8071||get(iid)!==0x9c6b4cb0)return 0x80040154
        put(out,object('IDxDiagProvider',['QueryInterface','AddRef','Release','Initialize','GetRootContainer'],
            [3,1,1,2,2],(i,a)=>{
                if(i===3)return get(a)===16?0:invalid
                if(i===4){put(a,container(''));return 0}
            }))
        return 0
    }
    function copySurface(dst,src,filter){
        const to=objects.get(dst)?.surface,from=objects.get(src)?.surface
        if(!to||!from||!from.addr())throw Error('surface readback required')
        const [width,height]=from.size
        if(width!==to.size[0]||height!==to.size[1]||![21,22].includes(to.format)||![21,22].includes(from.format))
            throw Error('surface conversion '+JSON.stringify([from,to,filter]))
        const locked=alloc(8)
        try{
            const status=to.lock(to.level,locked,0,0,to.face)
            if(status)return status
            const ptr=get(locked+4),bytes=width*height*4
            guest.copyWithin(ptr,from.addr(),from.addr()+bytes)
            if(to.format===22||from.format===22)
                for(let i=3;i<bytes;i+=4)guest[ptr+i]=255
            return to.unlock(to.level,to.face)
        }finally{release(locked)}
    }
    function useMemory(memory){({guest,view,get,alloc,release,wideStr}=memory)}
    return {methods,useMemory,object,objects,retain,drop,invoke,invokeQueued,create,events,get queryPC(){return queryPC},constantWrites,stateSkips,coCreate,modes,copySurface,shouldYield(){const v=poll;poll=false;return v}}
}
