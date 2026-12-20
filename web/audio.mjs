// RecompCore: pcm
function corePCM(context,b) {
    const count=b.pcm.length*8/(b.channels*b.bits)
    const data=new DataView(b.pcm.buffer,b.pcm.byteOffset,b.pcm.byteLength)
    const decoded=context.createBuffer(b.channels,count,b.rate)
    for(let c=0;c<b.channels;c++){
        const dst=decoded.getChannelData(c)
        for(let i=0,j=c;i<count;i++,j+=b.channels)
            dst[i]=b.bits===8?(b.pcm[j]-128)/128:data.getInt16(j*2,true)/32768
    }
    return decoded
}
// End RecompCore
// BF2Audio loads the software OpenAL entry points dynamically. The worker
// owns guest identifiers and queue state. Only copied PCM crosses to Web Audio.
// Keep the registration order stable for guest function pointers.
export const audioWords=Object.freeze({
    alGetInteger:1,alGetString:1,alGetError:0,alIsExtensionPresent:1,
    alGetProcAddress:1,alGetEnumValue:1,alListenerf:2,alListenerfv:2,
    alListener3f:4,alGetListenerfv:2,alGenSources:2,alDeleteSources:2,
    alSourcei:3,alSourcef:3,alSourcefv:3,alGetSourcei:3,
    alGetSourcef:3,alGetSourcefv:3,alSourcePlay:1,alSourceStop:1,
    alSourceRewind:1,alGenBuffers:2,alDeleteBuffers:2,alBufferData:5,
    alGetBufferi:3,alSourceUnqueueBuffers:3,alSourceQueueBuffers:3,alDopplerFactor:1,
    alDistanceModel:1,alcCreateContext:2,alcMakeContextCurrent:1,alcDestroyContext:1,
    alcGetError:1,alcOpenDevice:1,alcCloseDevice:1,alcIsExtensionPresent:2,
    alcGetString:2,alcGetIntegerv:4,
})
export const functions=Object.keys(audioWords)

export function audio({guest,view,get,put,str,text,send,now=()=>performance.now()}){
    const buffers=new Map(),sources=new Map(),strings=new Map(),listener=new Map()
    const stats={uploads:0,bytes:0,plays:0,errors:0,signalBuffers:0,listenerGain:1,maxPlayingGain:0,parameterWrites:0,parameterSkips:0}
    let serial=1,error=0,distanceModel=0xd002
    const f32=new Float32Array(1),u32=new Uint32Array(f32.buffer)
    const number=v=>{u32[0]=v;return f32[0]}
    function string(v){
        if(!strings.has(v))strings.set(v,text(v))
        return strings.get(v)
    }
    const invalid=code=>{error||=code;stats.errors++;return 0}
    function emit(id,s,restart=false){
        const gain=s.props.get(0x100a)??1,pitch=s.props.get(0x1003)??1
        const loop=!!s.props.get(0x1007),position=s.props.get(0x1004)
        stats.maxPlayingGain=Math.max(stats.maxPlayingGain,gain)
        // Positions are immutable copies of guest vectors. A stop removes
        // the page-side source, so every play needs a fresh snapshot.
        const p=s.sent
        if(!restart&&p&&Object.is(p.gain,gain)&&Object.is(p.pitch,pitch)&&p.loop===loop&&
            (p.position===position||Array.isArray(position)&&Array.isArray(p.position)&&
                position.every((x,i)=>Object.is(x,p.position[i])))){
            stats.parameterSkips++
            return
        }
        stats.parameterWrites++
        s.sent={op:'parameters',id,gain,pitch,loop,position}
        send(s.sent)
    }
    function sync(s){
        if(s.state!==0x1012)return
        const t=now()
        s.elapsed+=(t-s.time)*(s.props.get(0x1003)??1)
        s.time=t
        while(s.done<s.queue.length){
            const b=buffers.get(s.queue[s.done])
            if(b?.duration>s.elapsed)break
            if(b?.duration&&s.props.get(0x1007)&&s.queue.length===1){s.elapsed%=b.duration;return}
            s.elapsed-=b?.duration||0;s.done++
        }
        if(s.done===s.queue.length)s.state=0x1014
    }
    function invoke(name,arg){
        if(!Object.hasOwn(audioWords,name))throw Error('unimplemented OpenAL '+name)
        const n=audioWords[name]
        const a=n>0?arg(0):0,b=n>1?arg(1):0,c=n>2?arg(2):0,d=n>3?arg(3):0,e=n>4?arg(4):0
        const generate=(map,make)=>{
            if(a>65536||b+4*a>guest.length)return invalid(0xa003)
            for(let i=0;i<a;i++){map.set(serial,make());put(b+4*i,serial++)}
            return 0
        }
        const vector=(ptr,n)=>Array.from({length:n},(_,i)=>view.getFloat32(ptr+i*4,true))
        const floats=(ptr,v)=>v.forEach((f,i)=>view.setFloat32(ptr+i*4,f,true))
        switch(name){
        case 'alcOpenDevice':return 1
        case 'alcCreateContext':return a===1?2:0
        case 'alcMakeContextCurrent':return +(a===0||a===2)
        case 'alcCloseDevice':return +(a===1)
        case 'alcDestroyContext':send({op:'reset'});sources.clear();buffers.clear();return 0
        case 'alcGetError':case 'alcIsExtensionPresent':return 0
        case 'alcGetString':return string(b===0x1006?'':a?'Generic Software':'Generic Software\0')
        case 'alcGetIntegerv':if(c)put(d,({4096:1,4097:1,4103:48000,4112:128,4113:8})[b]??0);return 0
        case 'alGetError':{const v=error;error=0;return v}
        case 'alGetString':return string(({0xb001:'Web Audio',0xb002:'1.1',0xb003:'Generic Software'})[a]??'')
        case 'alIsExtensionPresent':case 'alGetProcAddress':return 0
        case 'alGetEnumValue':return ({AL_FORMAT_MONO8:0x1100,AL_FORMAT_MONO16:0x1101,AL_FORMAT_STEREO8:0x1102,AL_FORMAT_STEREO16:0x1103})[str(a)]??0
        case 'alGenSources':return generate(sources,()=>({props:new Map(),state:0x1011,queue:[],elapsed:0,done:0}))
        case 'alGenBuffers':return generate(buffers,()=>({}))
        case 'alDeleteSources':case 'alDeleteBuffers':
            if(a>65536)return invalid(0xa003)
            for(let i=0;i<a;i++){
                const id=get(b+i*4)
                if(name==='alDeleteSources'){sources.delete(id);send({op:'stop',id})}
                else {buffers.delete(id);send({op:'free',id})}
            }
            return 0
        case 'alBufferData':{
            if(!buffers.has(a))return invalid(0xa001)
            if(b<0x1100||b>0x1103)return invalid(0xa002)
            const bits=(b&1)?16:8,channels=(b&2)?2:1
            if(!e||c+d>guest.length||d%(channels*bits/8))return invalid(0xa003)
            buffers.set(a,{bits,channels,rate:e,size:d,duration:d*8000/(channels*bits*e)})
            const pcm=guest.slice(c,c+d)
            if(pcm.some(x=>x!==(bits===8?128:0)))stats.signalBuffers++
            send({op:'buffer',id:a,bits,channels,rate:e,pcm})
            stats.uploads++;stats.bytes+=d
            return 0
        }
        case 'alGetBufferi':{
            const buf=buffers.get(a)
            if(!buf)return invalid(0xa001)
            put(c,[buf.rate,buf.bits,buf.channels,buf.size][b-0x2001]??0);return 0
        }
        case 'alListenerf':case 'alListenerfv':case 'alListener3f':{
            const v=name==='alListenerf'?[number(b)]:name==='alListener3f'?[b,c,d].map(number):vector(b,a===0x100f?6:3)
            if(a===0x100a)stats.listenerGain=v[0]
            listener.set(a,v);send({op:'listener',property:a,v});return 0
        }
        case 'alGetListenerfv':floats(b,listener.get(a)??(a===0x100f?[0,0,-1,0,1,0]:[0,0,0]));return 0
        case 'alGetInteger':return a===0xd000?distanceModel:0
        case 'alDistanceModel':distanceModel=a;return 0
        case 'alDopplerFactor':return 0
        }
        const s=sources.get(a)
        if(!s)return invalid(0xa001)
        sync(s)
        switch(name){
        case 'alSourcei':case 'alSourcef':case 'alSourcefv':
            if(b===0x1009){
                if(c&&!buffers.has(c))return invalid(0xa003)
                // Rebinding must not leave the old page-side voice alive.
                if(s.state===0x1012)send({op:'stop',id:a})
                s.queue=c?[c]:[];s.done=s.elapsed=0;s.state=0x1011
            }
            s.props.set(b,name==='alSourcei'?c:name==='alSourcef'?number(c):vector(c,3))
            if(s.state===0x1012)emit(a,s)
            break
        case 'alGetSourcei':
            put(c,b===0x1010?s.state:b===0x1015?s.queue.length:b===0x1016?s.done:s.props.get(b)??0);break
        case 'alGetSourcef':floats(c,[s.props.get(b)??(b===0x100a||b===0x1003?1:0)]);break
        case 'alGetSourcefv':floats(c,s.props.get(b)??[0,0,0]);break
        case 'alSourcePlay':
            if(!s.queue.length){s.state=0x1014;break}
            s.state=0x1012;s.done=s.elapsed=0;s.time=now()
            send({op:'stop',id:a});emit(a,s,true);send({op:'play',id:a,queue:s.queue.slice()});stats.plays++;break
        case 'alSourceStop':case 'alSourceRewind':
            s.state=name==='alSourceStop'?0x1014:0x1011;s.done=s.state===0x1014?s.queue.length:0;s.elapsed=0
            send({op:'stop',id:a});break
        case 'alSourceQueueBuffers':{
            if(b>65536)return invalid(0xa003)
            const queue=Array.from({length:b},(_,i)=>get(c+4*i))
            if(queue.some(id=>!buffers.has(id)))return invalid(0xa001)
            s.queue.push(...queue)
            if(s.state===0x1012)send({op:'play',id:a,queue})
            break
        }
        case 'alSourceUnqueueBuffers':
            if(b>s.done)return invalid(0xa003)
            s.queue.splice(0,b).forEach((id,i)=>put(c+i*4,id));s.done-=b;break
        default:throw Error('unimplemented OpenAL '+name)
        }
        return 0
    }
    return {invoke,stats}
}

// Runs on the page. The trusted input handler owns context creation/resume.
export function output(){
    const buffers=new Map(),sources=new Map()
    let context,master
    let at=0
    const stop=s=>{if(s)for(const node of s.nodes)node.stop(at)}
    function set(param,value){
        if(param.setValueAtTime)param.setValueAtTime(value,at)
        else param.value=value
    }
    function receive(m,time){
        at=time??context?.currentTime??0
        if(m.op==='reset'){
            for(const s of sources.values())stop(s)
            sources.clear();buffers.clear();return
        }
        if(m.op==='buffer'){buffers.set(m.id,m);return}
        if(m.op==='free'){buffers.delete(m.id);return}
        if(m.op==='listener'){
            if(!context)return
            if(m.property===0x100a)set(master.gain,m.v[0])
            const spatial=(key,v)=>{if(context.listener[key])set(context.listener[key],v)}
            if(m.property===0x1004||m.property===0x100f){
                m.v.forEach((v,i)=>spatial((m.property===0x1004?'position':i<3?'forward':'up')+'XYZ'[i%3],v))
            }
            return
        }
        if(m.op==='stop'){stop(sources.get(m.id));sources.delete(m.id);return}
        let s=sources.get(m.id)
        if(m.op==='parameters'){
            if(!s){s={nodes:new Set(),end:0};sources.set(m.id,s)}
            s.params=m
            for(const node of s.nodes){
                // AL_LOOPING can change while a source is already playing.
                if(node.loop!==m.loop)node.loop=m.loop
                set(node.playbackRate,m.pitch)
            }
            if(s.gain)set(s.gain.gain,m.gain)
            if(s.pan&&m.position)s.pan.setPosition(...m.position)
            return
        }
        if(!context||!s||m.op!=='play')return
        if(!s.gain){
            s.gain=context.createGain()
            s.gain.gain.value=s.params.gain
            if(s.params.position){
                s.pan=context.createPanner()
                s.pan.setPosition(...s.params.position)
                s.pan.connect(s.gain)
            }
            s.gain.connect(master)
        }
        for(const id of m.queue){
            const b=buffers.get(id)
            if(!b?.pcm.length)continue
            if(!b.decoded){
                b.decoded=corePCM(context,b)
            }
            const node=context.createBufferSource()
            node.buffer=b.decoded;node.loop=s.params.loop
            node.playbackRate.value=s.params.pitch
            node.connect(s.pan||s.gain)
            s.nodes.add(node)
            node.onended=()=>{s.nodes.delete(node);node.disconnect()}
            const start=Math.max(at,s.end)
            node.start(start);s.end=start+b.decoded.duration/s.params.pitch
        }
    }
    return {receive,unlock(ctx){
        if(context)return
        context=ctx;master=context.createGain();master.connect(ctx.destination)
    }}
}
