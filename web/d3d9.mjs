// Win32 stdcall: counts include the COM receiver. Returned addresses are
// guest trampoline PCs, never JavaScript or Wasm function pointers.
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
const deviceWords=[3, 1, 1, 1, 1, 1, 2, 2, 3, 2, 4, 4, 2, 3, 3, 1, 2, 5, 5, 3, 2, 4, 3, 9, 10, 8, 7, 7, 9, 9, 5, 3, 3, 3, 6, 4, 7, 3, 3, 2, 2, 1, 1, 7, 3, 3, 3, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 1, 2, 2, 2, 3, 3, 4, 4, 4, 4, 2, 3, 3, 2, 2, 2, 2, 2, 1, 2, 1, 4, 7, 5, 9, 7, 3, 2, 2, 2, 2, 3, 2, 2, 4, 4, 4, 4, 4, 4, 5, 5, 3, 3, 2, 2, 3, 2, 2, 4, 4, 4, 4, 4, 4, 4, 4, 2, 3]
const invalid=0x8876086c,unavailable=0x8876086a
const modes=[[800,600],[1024,768],[1280,720],[1280,960],[1920,1080]]
const colors=new Set([21,22,23,25,26,32,33,35,36,111,112,113,114,115,116])
const depths=new Set([75,77,80])
const textures=new Set([...colors,28,50,51,60,63,0x31545844,0x33545844,0x35545844])
export function graphics({imports,alloc,get,put,view,guest,handles,wideStr,release,gpu}){
    const objects=new Map(),methods=new Map(),events=[]
    function object(type,names,words,run){
        const ptr=alloc(4),table=alloc(4*names.length)
        put(ptr,table)
        objects.set(ptr,{refs:1,type})
        names.forEach((name,i)=>{
            const pc=0xff00000+imports.size*16
            if(pc>=0xfff0000)throw Error('trampoline capacity')
            imports.set(pc,[type,name])
            methods.set(pc,{ptr,i,n:words[i],run})
            put(table+4*i,pc)
        })
        return ptr
    }
    function drop(ptr){
        const obj=objects.get(ptr)
        if(!--obj.refs){objects.delete(ptr);obj.dispose?.()}
        return obj.refs
    }
    function invoke(pc,arg){
        const method=methods.get(pc)
        if(!method)return
        const {ptr,i,n,run}=method, obj=objects.get(ptr)
        if(!obj||arg(0)!==ptr)throw Error('invalid COM receiver')
        const args=Array.from({length:n-1},(_,j)=>arg(j+1))
        let value
        if(i===1)value=++obj.refs
        else if(i===2){
            value=drop(ptr)
        }else value=run(i,...args)
        if(value===undefined)throw Error('missing '+imports.get(pc).join('.'))
        return {value,n}
    }
    const words=(addr,...values)=>values.forEach((v,i)=>put(addr+4*i,v))
    function caps(p){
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
            if(!d||!modes[c]||b!==22&&b!==23)return invalid
            words(d,...modes[c],60,b);return 0
        case 8:if(!b)return invalid;words(b,1024,768,60,22);return 0
        case 9:return colors.has(c)&&colors.has(d)?0:unavailable
        case 10:return (d&2?depths:d&1?colors:textures).has(f)?0:unavailable
        case 11:if(e!==0)return unavailable;if(f)put(f,1);return 0
        case 12:return colors.has(d)&&depths.has(e)?0:unavailable
        case 13:return colors.has(c)&&colors.has(d)?0:unavailable
        case 14:return d===undefined&&c?caps(c):invalid
        case 15:return 1
        case 16:return device(parent,a,b,c,d,e,f)
        }
    }
    function device(parent,adapter,type,window,flags,params,out){
        const pp=Array.from({length:14},(_,i)=>get(params+4*i))
        events.push({op:'CreateDevice',adapter,type,window,flags,pp})
        if(!gpu)throw Error('CreateDevice requires WebGPU')
        const win=handles.get(pp[7]||window)
        if(!out||!win||type!==1||pp[4]!==0||pp[2]!==22||pp[9]&&pp[10]!==75)return invalid
        const width=pp[0]||win.width,height=pp[1]||win.clientHeight||win.height
        if(!width||!height)return invalid
        const targets=new Map()
        const reference=(ptr,out)=>{if(!out)return invalid;objects.get(ptr).refs++;put(out,ptr);return 0}
        function target(kind,out){
            if(!out)return invalid
            const prior=targets.get(kind)
            if(objects.has(prior))return reference(prior,out)
            const swap=kind==='swap',depth=kind==='depth'
            const ptr=swap?object('IDirect3DSwapChain9',
                'QueryInterface AddRef Release Present GetFrontBufferData GetBackBuffer GetRasterStatus GetDisplayMode GetDevice GetPresentParameters'.split(' '),
                [3,1,1,6,2,4,2,2,2,2],(i,a,b,c)=>{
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
            objects.get(id).refs++
            objects.get(ptr).dispose=()=>drop(id)
            return 0
        }
        const id=object('IDirect3DDevice9',deviceNames,deviceWords,(i,a,b,c,d)=>{
            switch(deviceNames[i]){
            case 'TestCooperativeLevel':return 0
            case 'GetAvailableTextureMem':return 256*1024*1024
            case 'GetDirect3D':put(a,parent);objects.get(parent).refs++;return 0
            case 'GetDeviceCaps':return caps(a)
            case 'GetDisplayMode':if(a)return invalid;words(b,1024,768,60,22);return 0
            case 'GetCreationParameters':words(a,adapter,type,window,flags);return 0
            case 'GetSwapChain':return a?invalid:target('swap',b)
            case 'GetBackBuffer':return a||b||c?invalid:target('color',d)
            case 'GetDepthStencilSurface':return pp[9]?target('depth',a):0x88760866
            case 'GetRenderTarget':return a?0x88760866:target('color',b)
            case 'GetNumberOfSwapChains':return 1
            }
        })
        gpu.create({device_handle:id,hwnd:pp[7]||window,width,height,backbuffer_format:pp[2],
            windowed:pp[8],behavior_flags:flags,enable_auto_depth_stencil:pp[9],
            auto_depth_stencil_format:pp[10],multisample_type:pp[4],multisample_quality:pp[5]})
        objects.get(parent).refs++
        objects.get(id).dispose=()=>{if(!--objects.get(parent).refs)objects.delete(parent)}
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
    return {invoke,create,events,coCreate}
}
