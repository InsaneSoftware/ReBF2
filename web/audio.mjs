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

// Guest IDs are process-local. A released context cannot become valid again
// when the single browser output device is reopened.
function coreAudioDevice(reset){
    let next=1,device=0,context=0,current=0,error=0
    const fail=code=>{error||=code;return 0}
    return {
        fail,
        get active(){return !!current},
        valid:id=>!!device&&id===device,
        open(){
            if(device)return fail(0xa001)
            return device=next++
        },
        create(id){
            if(!device||id!==device)return fail(0xa001)
            if(context)return fail(0xa002)
            return context=next++
        },
        select(id){
            if(id&&id!==context)return fail(0xa002)
            current=id
            return 1
        },
        destroy(id){
            if(!context||id!==context)return fail(0xa002)
            current=context=0
            reset()
            return 0
        },
        close(id){
            if(!device||id!==device||context)return fail(0xa001)
            device=0
            return 1
        },
        takeError(){const code=error;error=0;return code}
    }
}

function coreAudioSpan(guest,ptr,count,width=4){
    return Number.isInteger(count)&&count>=0&&(!count||
        Number.isInteger(ptr)&&ptr>0&&count*width<=guest.byteLength-ptr)
}

// Validate the whole guest list before changing any host objects.
function coreAudioNames(guest,get,ptr,count,objects){
    if(count>65536||!coreAudioSpan(guest,ptr,count))return {error:0xa003}
    const ids=[]
    for(let i=0;i<count;i++){
        const id=get(ptr+i*4)
        if(!objects.has(id))return {error:0xa001}
        ids.push(id)
    }
    return {ids}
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

export function audio({guest,view,get,put,str,text,send,resetMixer,now=()=>performance.now()}){
    const buffers=new Map(),sources=new Map(),strings=new Map(),listener=new Map()
    const stats={uploads:0,bytes:0,plays:0,errors:0,errorCalls:{},signalBuffers:0,listenerGain:1,maxPlayingGain:0,parameterWrites:0,parameterSkips:0}
    let serial=1,error=0,distanceModel=0xd002,doppler=1
    const device=coreAudioDevice(()=>{
        sources.clear();buffers.clear();listener.clear()
        error=0;distanceModel=0xd002;doppler=stats.listenerGain=1
        resetMixer?.()
        send({op:'reset'})
    })
    function detach(s){
        for(const id of s.queue)buffers.get(id).users--
        s.queue=[]
    }
    const span=(ptr,count=1)=>coreAudioSpan(guest,ptr,count)
    const listenerWidth=param=>param===0x100a?1:param===0x100f?6:[0x1004,0x1006].includes(param)?3:0
    const sourceWidth=param=>[0x1004,0x1005,0x1006].includes(param)?3:1
    const f32=new Float32Array(1),u32=new Uint32Array(f32.buffer)
    const number=v=>{u32[0]=v;return f32[0]}
    function string(v){
        if(!strings.has(v))strings.set(v,text(v))
        return strings.get(v)
    }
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
        function invalid(code){
            error||=code
            stats.errors++
            const key=name+'/'+code.toString(16)
            stats.errorCalls[key]=(stats.errorCalls[key]??0)+1
            return 0
        }
        const n=audioWords[name]
        const a=n>0?arg(0):0,b=n>1?arg(1):0,c=n>2?arg(2):0,d=n>3?arg(3):0,e=n>4?arg(4):0
        const generate=(map,make)=>{
            if(a>65536||!span(b,a))return invalid(0xa003)
            for(let i=0;i<a;i++){map.set(serial,make());put(b+4*i,serial++)}
            return 0
        }
        const vector=(ptr,n)=>Array.from({length:n},(_,i)=>view.getFloat32(ptr+i*4,true))
        const floats=(ptr,v)=>v.forEach((f,i)=>view.setFloat32(ptr+i*4,f,true))
        switch(name){
        case 'alcOpenDevice':return device.open()
        case 'alcCreateContext':return device.create(a)
        case 'alcMakeContextCurrent':return device.select(a)
        case 'alcCloseDevice':return device.close(a)
        case 'alcDestroyContext':return device.destroy(a)
        case 'alcGetError':return device.takeError()
        case 'alcIsExtensionPresent':return 0
        case 'alcGetString':
            if(a&&!device.valid(a))return device.fail(0xa001)
            return string(b===0x1006?'':a?'Generic Software':'Generic Software\0')
        case 'alcGetIntegerv':{
            if(!device.valid(a))return device.fail(0xa001)
            if((c|0)<1||!span(d))return device.fail(0xa004)
            const value=({4096:1,4097:1,4103:48000,4112:128,4113:8})[b]
            if(value===undefined)return device.fail(0xa003)
            put(d,value);return 0
        }
        }
        if(!device.active)return name==='alGetError'?0xa004:0
        switch(name){
        case 'alGetError':{const v=error;error=0;return v}
        case 'alGetString':return string(({0xb001:'Web Audio',0xb002:'1.1',0xb003:'Generic Software'})[a]??'')
        case 'alIsExtensionPresent':case 'alGetProcAddress':return 0
        case 'alGetEnumValue':return ({AL_FORMAT_MONO8:0x1100,AL_FORMAT_MONO16:0x1101,AL_FORMAT_STEREO8:0x1102,AL_FORMAT_STEREO16:0x1103})[str(a)]??0
        case 'alGenSources':return generate(sources,()=>({props:new Map(),state:0x1011,queue:[],elapsed:0,done:0}))
        case 'alGenBuffers':return generate(buffers,()=>({users:0}))
        case 'alDeleteSources':case 'alDeleteBuffers':{
            const deletingSources=name==='alDeleteSources'
            const list=coreAudioNames(guest,get,b,a,deletingSources?sources:buffers)
            if(list.error)return invalid(list.error)
            if(!deletingSources&&list.ids.some(id=>buffers.get(id).users))return invalid(0xa004)
            for(const id of new Set(list.ids)){
                if(deletingSources){detach(sources.get(id));sources.delete(id);send({op:'stop',id})}
                else {buffers.delete(id);send({op:'free',id})}
            }
            return 0
        }
        case 'alBufferData':{
            if(!buffers.has(a))return invalid(0xa001)
            if(b<0x1100||b>0x1103)return invalid(0xa002)
            const bits=(b&1)?16:8,channels=(b&2)?2:1
            if(buffers.get(a).users)return invalid(0xa004)
            if((e|0)<=0||!coreAudioSpan(guest,c,d,1)||d%(channels*bits/8))return invalid(0xa003)
            buffers.set(a,{users:0,bits,channels,rate:e,size:d,duration:d*8000/(channels*bits*e)})
            const pcm=guest.slice(c,c+d)
            if(pcm.some(x=>x!==(bits===8?128:0)))stats.signalBuffers++
            send({op:'buffer',id:a,bits,channels,rate:e,pcm})
            stats.uploads++;stats.bytes+=d
            return 0
        }
        case 'alGetBufferi':{
            const buf=buffers.get(a)
            if(!buf)return invalid(0xa001)
            if(!span(c))return invalid(0xa003)
            if(b<0x2001||b>0x2004)return invalid(0xa002)
            put(c,[buf.rate,buf.bits,buf.channels,buf.size][b-0x2001]??0);return 0
        }
        case 'alListenerf':case 'alListenerfv':case 'alListener3f':{
            const width=listenerWidth(a)
            if(!width||name==='alListenerf'&&width!==1||name==='alListener3f'&&width!==3)return invalid(0xa002)
            if(name==='alListenerfv'&&!span(b,width))return invalid(0xa003)
            const v=name==='alListenerf'?[number(b)]:name==='alListener3f'?[b,c,d].map(number):vector(b,width)
            if(!v.every(Number.isFinite)||a===0x100a&&v[0]<0)return invalid(0xa003)
            if(a===0x100a)stats.listenerGain=v[0]
            listener.set(a,v);send({op:'listener',property:a,v});return 0
        }
        case 'alGetListenerfv':{
            const width=listenerWidth(a)
            if(!width)return invalid(0xa002)
            if(!span(b,width))return invalid(0xa003)
            floats(b,listener.get(a)??(width===6?[0,0,-1,0,1,0]:width===1?[1]:[0,0,0]));return 0
        }
        case 'alGetInteger':return a===0xd000?distanceModel:a===0xc000?Math.round(doppler):0
        case 'alDistanceModel':
            if(a!==0&&(a<0xd001||a>0xd006))return invalid(0xa003)
            distanceModel=a;send({op:'distance',model:a});return 0
        case 'alDopplerFactor':
            if(!Number.isFinite(number(a))||number(a)<0)return invalid(0xa003)
            doppler=number(a);return 0
        }
        const s=sources.get(a)
        if(!s)return invalid(0xa001)
        sync(s)
        switch(name){
        case 'alSourcei':case 'alSourcef':case 'alSourcefv':{
            const width=sourceWidth(b)
            if(width===3&&name!=='alSourcefv'||b===0x1009&&name!=='alSourcei')return invalid(0xa002)
            if(name==='alSourcefv'&&!span(c,width))return invalid(0xa003)
            const v=name==='alSourcei'?c:name==='alSourcef'?number(c):width===3?vector(c,3):view.getFloat32(c,true)
            if(!(Array.isArray(v)?v.every(Number.isFinite):Number.isFinite(v))||
                b===0x1003&&v<=0||b===0x100a&&v<0)return invalid(0xa003)
            if(b===0x1009){
                if(c&&!buffers.has(c))return invalid(0xa003)
                // Rebinding must not leave the old page-side voice alive.
                if(s.state===0x1012)send({op:'stop',id:a})
                detach(s)
                if(c)buffers.get(c).users++
                s.queue=c?[c]:[];s.done=s.elapsed=0;s.state=0x1011
            }
            s.props.set(b,v)
            if(s.state===0x1012)emit(a,s)
            break
        }
        case 'alGetSourcei':
            if(!span(c))return invalid(0xa003)
            put(c,b===0x1010?s.state:b===0x1015?s.queue.length:b===0x1016?s.done:s.props.get(b)??0);break
        case 'alGetSourcef':case 'alGetSourcefv':{
            const width=sourceWidth(b)
            if(width===3&&name==='alGetSourcef')return invalid(0xa002)
            if(!span(c,width))return invalid(0xa003)
            const value=s.props.get(b)??(width===3?[0,0,0]:b===0x100a||b===0x1003?1:0)
            floats(c,width===3?value:[value]);break
        }
        case 'alSourcePlay':
            if(!s.queue.length){s.state=0x1014;break}
            s.state=0x1012;s.done=s.elapsed=0;s.time=now()
            send({op:'stop',id:a});emit(a,s,true);send({op:'play',id:a,queue:s.queue.slice()});stats.plays++;break
        case 'alSourceStop':case 'alSourceRewind':
            s.state=name==='alSourceStop'?0x1014:0x1011;s.done=s.state===0x1014?s.queue.length:0;s.elapsed=0
            send({op:'stop',id:a});break
        case 'alSourceQueueBuffers':{
            const list=coreAudioNames(guest,get,c,b,buffers)
            if(list.error)return invalid(list.error)
            const queue=list.ids
            for(const id of queue){buffers.get(id).users++;s.queue.push(id)}
            if(s.state===0x1012)send({op:'play',id:a,queue})
            break
        }
        case 'alSourceUnqueueBuffers':
            if(b>s.done||!span(c,b))return invalid(0xa003)
            s.queue.splice(0,b).forEach((id,i)=>{buffers.get(id).users--;put(c+i*4,id)});s.done-=b;break
        default:throw Error('unimplemented OpenAL '+name)
        }
        return 0
    }
    function snapshot(){
        return {serial,error,distanceModel,doppler,buffers,sources,strings,listener,stats}
    }
    function restore(state){
        if(device.open()!==1||device.create(1)!==2||!device.select(2))throw Error('audio device')
        ;({serial,error,distanceModel,doppler}=state)
        for(const [key,map] of Object.entries({buffers,sources,strings,listener}))
            for(const [id,value] of state[key])map.set(id,value)
        Object.assign(stats,state.stats)
    }
    return {invoke,stats,snapshot,restore,get active(){return device.active}}
}

// Runs on the page. The trusted input handler owns context creation/resume.
export function output(){
    const buffers=new Map(),sources=new Map()
    let context,master,model=0xd002,mixerGain=1,listenerGain=1
    function distance(pan){
        if(!pan)return
        pan.distanceModel=model>=0xd005?'exponential':model>=0xd003?'linear':'inverse'
        pan.rolloffFactor=model?1:0
    }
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
            sources.clear();buffers.clear();model=0xd002
            mixerGain=listenerGain=1
            if(master)set(master.gain,1)
            if(context?.listener){
                for(const [key,values] of [['position',[0,0,0]],['forward',[0,0,-1]],['up',[0,1,0]]])
                    values.forEach((value,i)=>{
                        const param=context.listener[key+'XYZ'[i]]
                        if(param)set(param,value)
                    })
            }
            return
        }
        if(m.op==='mixer'){
            mixerGain=m.gain
            if(master)set(master.gain,listenerGain*mixerGain)
            return
        }
        if(m.op==='distance'){
            model=m.model
            for(const s of sources.values())distance(s.pan)
            return
        }
        if(m.op==='buffer'){buffers.set(m.id,m);return}
        if(m.op==='free'){buffers.delete(m.id);return}
        if(m.op==='listener'){
            if(m.property===0x100a){
                listenerGain=m.v[0]
                if(master)set(master.gain,listenerGain*mixerGain)
            }
            if(!context)return
            const spatial=(key,v)=>{if(context.listener?.[key])set(context.listener[key],v)}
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
                distance(s.pan)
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
        master.gain.value=listenerGain*mixerGain
    }}
}
