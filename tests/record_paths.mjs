// Real linked modules, synthetic records. Stop before calls outside each
// path and compare the entire CPU, including x87 state and arithmetic flags.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const sp=0xefffe00,bp=sp+128,scan=0x303b0a8,sample=0x7ffd90
function client(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        ldexp:(x,n)=>x*2**n,nextafterf:assert.fail})
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(file)),{env}).exports
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const data=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const r=new Uint32Array(state.buffer,state.byteOffset,9)
    const put=(p,v)=>data.setUint32(p,v,true)
    const stack=bytes.subarray(sp-64,sp+256),area=bytes.subarray(0x2000,0x6000)
    function start(pc){
        w.enter(pc,sp)
        r[5]=bp
        r[3]=0x12345678;r[6]=0xabc123;r[7]=0x10203
    }
    function setup(pc,init){
        start(pc)
        stack.fill(0xa5);area.fill(0)
        init(r,put,bytes,data)
    }
    function bench(pc,n,trips){
        const begin=performance.now()
        for(let i=0;i<trips;i++){
            start(pc)
            if(pc===scan)put(bp-16,0)
            else {r[1]=0x2000;put(sp+4,0);put(sp+12,2)}
            w.run(n,1)
        }
        const elapsed=performance.now()-begin
        assert.equal(w.count(),n)
        return elapsed
    }
    return {setup,run:n=>[w.run(n,1),w.last(),w.count(),state,stack,area],bench}
}
const pair=process.argv.slice(2,4).map(client)
let cases=0
function check(pc,max,init){
    for(let n=0;n<=max;n++){
        const states=pair.map(vm=>{vm.setup(pc,init);return vm.run(n)})
        assert.deepEqual(...states,pc.toString(16)+' budget '+n)
        cases++
    }
}
function table(count,hit,empty,offset,alias=false){
    return (r,put)=>{
        const base=0x3000+offset
        put(bp-20,99);put(bp-16,0);put(bp-12,0x2001);put(bp-8,count)
        put(0x2001+0x27c,base)
        put(0x5000,99)
        for(let i=0;i<count;i++)
            put(base+4*i,i===hit?0x5000:i===empty?0:alias&&i===3?bp-16:0x5101)
    }
}
for(const n of [1,2,5,17,64]){
    for(const offset of [0,1,3]){
        for(const hit of [-1,0,n>>1,n-1]){
            for(const empty of [-1,1]){
                if(hit===empty&&hit!==-1)continue
                const length=hit<0?n:hit
                check(scan,4*length-Number(empty>=0&&empty<length)+(hit<0?0:3),
                    table(n,hit,empty,offset))
            }
        }
        check(scan,4*n,table(n,-1,-1,offset,true))
    }
}
function record(channel,index,count,shift,alias=false){
    return (r,put,bytes,data)=>{
        r[1]=0x2000
        put(sp,0xfdfff00);put(sp+4,0);put(sp+8,index);put(sp+12,channel)
        put(0x2004,0x2101)
        bytes[0x2003]=shift
        const ptr=alias?sp-16:0x3103
        put(0x2101+12,ptr)
        if(channel)data.setUint16(0x2101+channel*2-2,5,true)
        bytes[ptr+(channel?10:0)]=count
        data.setFloat32(0x87fe78,1,true)
        data.setFloat32(0x9098e4,-1.25,true)
    }
}
for(const channel of [0,1,3,4,6]){
    for(const count of [0,1,12,127,128,131,255]){
        for(const index of [0,1,2,12,127,0x80000000,0xffffffff]){
            for(const shift of [0,1,15,31,32,255]){
                const accepted=(index|0)<(count&127)
                const budget=accepted?5+Number(channel<4)+Number(count>=128):3
                check(sample,budget,record(channel,index,count,shift))
            }
        }
    }
}
check(sample,3,record(0,0,127,7,true))
console.log(cases,'renderer and sample snapshots matched')
if(process.argv.includes('--bench')){
    for(const [pc,init,n,trips] of [
        [scan,table(256,-1,-1,0),1024,4000],
        [scan,table(8,-1,-1,0),32,125000],
        [sample,record(2,0,131,7),7,250000]
    ]){
        const rows=[[],[]]
        for(const vm of pair)vm.setup(pc,init)
        for(let i=0;i<17;i++)for(const k of [i%2,1-i%2]){
            const ms=pair[k].bench(pc,n,trips)
            if(i>=6)rows[k].push(ms)
        }
        console.log(pc.toString(16),n,trips,rows.map(a=>a.sort((x,y)=>x-y)[5]))
    }
}
