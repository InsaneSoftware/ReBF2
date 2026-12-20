import {audio,output,functions} from '../web/audio.mjs'
import assert from 'node:assert/strict'
const guest=new Uint8Array(65536),view=new DataView(guest.buffer)
const get=i=>view.getUint32(i,true),put=(i,v)=>view.setUint32(i,v,true)
let t=0
const events=[],sink=output()
const vm=audio({guest,get,put,view,send:m=>{events.push(m);sink.receive(m)},now:()=>t})
function call(name,...args){
    assert(functions.includes(name))
    return vm.invoke(name,i=>{assert(i<args.length,name+' read slot '+i);return args[i]})
}
const started=[],panners=[],gains=[]
const ctx={
    currentTime:1,listener:{positionX:{},forwardZ:{}},
    createGain(){
        const node={gain:{},connect(){}}
        gains.push(node)
        return node
    },
    createPanner(){
        const node={setPosition(){},connect(){}}
        panners.push(node)
        return node
    },
    createBuffer(n,count,rate){
        const channels=Array.from({length:n},()=>new Float32Array(count))
        return {duration:count/rate,getChannelData:i=>channels[i]}
    },
    createBufferSource(){
        return {playbackRate:{},connect(){},stop(){this.stopped=true},start(when){started.push([when,this.buffer,this])}}
    }
}
sink.unlock(ctx)
const device=call('alcOpenDevice',0)
const context=call('alcCreateContext',device,0)
assert.equal(call('alcMakeContextCurrent',context),1)
call('alGenSources',1,4);call('alGenBuffers',2,8)
const src=get(4),a=get(8),b=get(12)
guest.set([0,128,255,127],64)
call('alBufferData',a,0x1103,64,4,8000)
guest.set([0,128,255,128],64)
call('alBufferData',b,0x1100,64,4,8000)
call('alSourceQueueBuffers',src,2,8)
call('alSourcePlay',src)
assert.equal(started.length,2)
assert.equal(started[1][0],1+1/8000)
assert.equal(started[0][1].getChannelData(0)[0],-1)
assert.equal(started[0][1].getChannelData(1)[0],32767/32768)
assert.deepEqual([...started[1][1].getChannelData(0)],[-1,0,127/128,0])
function prop(id){call('alGetSourcei',src,id,32);return get(32)}
assert.equal(prop(0x1010),0x1012)
t=.25
assert.equal(prop(0x1016),1)
call('alSourceUnqueueBuffers',src,1,40)
assert.equal(get(40),a)
assert.equal(prop(0x1015),1)
t=1
assert.equal(prop(0x1010),0x1014)
call('alSourceUnqueueBuffers',src,2,40)
assert.equal(call('alGetError'),0xa003)
assert.equal(call('alGetError'),0)
call('alSourcei',src,0x1009,b)
call('alSourcei',src,0x1007,1)
call('alSourcePlay',src)
t=500
assert.equal(prop(0x1010),0x1012)
call('alSourceStop',src)
assert.equal(prop(0x1010),0x1014)
assert.equal(vm.stats.plays,2)

// A new play must reinitialize the sink, even after an identical snapshot.
call('alSourcePlay',src)
const before=events.length
call('alSourcef',src,0x100a,0x3f800000)
call('alSourcei',src,0x202,1)
assert.equal(prop(0x202),1)
assert.equal(events.length,before)
call('alSourcefv',src,0x1004,128)
call('alSourcefv',src,0x1004,128)
assert.equal(events.length,before+1)
view.setFloat32(132,-2,true)
call('alSourcefv',src,0x1004,128)
assert.deepEqual(events.at(-1).position,[0,-2,0])
assert.deepEqual(events.at(-2).position,[0,0,0])
call('alSourcef',src,0x1003,0x40000000)
assert.equal(events.at(-1).pitch,2)
const live=started.at(-1)[2]
assert.equal(live.loop,true)
call('alSourcei',src,0x1007,0)
assert.equal(live.loop,false)
assert.equal(events.at(-1).loop,false)
call('alSourcef',src,0x100a,0x3f000000)
assert.equal(events.at(-1).gain,0.5)
call('alSourcePlay',src)
assert.deepEqual(events.slice(-3).map(e=>e.op),['stop','parameters','play'])
assert.deepEqual(events.at(-2),events.at(-4))
assert.equal(vm.stats.parameterSkips,3)
assert.equal(vm.stats.parameterWrites,events.filter(e=>e.op==='parameters').length)
t+=1
call('alSourcef',src,0x100a,0x3f000000)
assert.equal(prop(0x1010),0x1014)

call('alSourcePlay',src)
const rebound=started.at(-1)[2]
call('alSourcei',src,0x1007,1)
assert.equal(rebound.loop,true)
call('alSourcei',src,0x1009,0)
assert.equal(rebound.stopped,true)

// BF2 single shot: enqueue the release tail 23 ms into an 83 ms loop,
// then disable looping without stopping or replaying the source.
call('alSourcef',src,0x1003,0x3f800000)
call('alBufferData',a,0x1100,256,664,8000)
call('alBufferData',b,0x1100,256,8512,8000)
call('alSourceQueueBuffers',src,1,8)
ctx.currentTime=2
call('alSourcePlay',src)
const shot=started.at(-1)
assert.equal(shot[2].loop,true)
t+=23
ctx.currentTime+=.023
call('alSourceQueueBuffers',src,1,12)
const tail=started.at(-1)
call('alSourcei',src,0x1007,0)
assert.equal(shot[2].loop,false)
assert.equal(tail[2].loop,false)
assert.equal(tail[0],2.083)
assert.equal(tail[1].duration,1.064)
t+=61
assert.equal(prop(0x1016),1)
assert.equal(prop(0x1010),0x1012)
t+=1064
assert.equal(prop(0x1010),0x1014)

// Listener, source and sink lifetimes must all end at context destruction.
call('alDistanceModel',0xd004)
assert.equal(panners.at(-1).distanceModel,'linear')
call('alDistanceModel',0)
assert.equal(panners.at(-1).rolloffFactor,0)
call('alDistanceModel',0xd006)
assert.equal(panners.at(-1).distanceModel,'exponential')
assert.equal(panners.at(-1).rolloffFactor,1)
call('alDistanceModel',1)
assert.equal(call('alGetError'),0xa003)
assert.equal(call('alGetInteger',0xd000),0xd006)
call('alDopplerFactor',0x40000000)
assert.equal(call('alGetInteger',0xc000),2)
call('alListener3f',0x1004,0x40000000,0,0)
assert.equal(ctx.listener.positionX.value,2)
call('alListenerf',0x100a,0x3f000000)
assert.equal(gains[0].gain.value,0.5)
call('alGetListenerfv',0x100a,guest.length-4)
assert.equal(get(guest.length-4),0x3f000000)
call('alSourcefv',src,0x100a,guest.length-4)
call('alGetSourcefv',src,0x100a,guest.length-4)
assert.equal(get(guest.length-4),0x3f000000)
call('alSourcePlay',src)
const playing=started.at(-1)[2]
assert.equal(call('alcCloseDevice',device),0)
assert.equal(call('alcGetError',device),0xa001)
call('alcDestroyContext',context)
assert(playing.stopped)
assert.equal(ctx.listener.positionX.value,0)
assert.equal(ctx.listener.forwardZ.value,-1)
assert.equal(gains[0].gain.value,1)
assert.equal(call('alcMakeContextCurrent',context),0)
assert.equal(call('alcGetError',device),0xa002)
assert.equal(call('alcCloseDevice',device),1)
const second=call('alcOpenDevice',0)
assert.notEqual(second,device)
assert.equal(call('alcMakeContextCurrent',call('alcCreateContext',second,0)),1)
call('alSourcePlay',src)
assert.equal(call('alGetError'),0xa001)
assert.equal(call('alGetInteger',0xd000),0xd002)
assert.equal(call('alGetInteger',0xc000),1)
