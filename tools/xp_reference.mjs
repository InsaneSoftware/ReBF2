import {storeBatch} from './trace.mjs'
// Dedicated offline v64 run. Both block devices discard all guest writes.
// Only game-owned D9WG streams and bounded diagnostics leave the VM.
import fs from 'node:fs'
import {createHash} from 'node:crypto'
import {resolve} from 'node:path'
import {createRequire} from 'node:module'
import {setTimeout as wait} from 'node:timers/promises'
import {crc32,deflateSync} from 'node:zlib'
import {ReadOnlyOverlayDisk} from '../../v86/tests/smp/disk_fixture.mjs'
import {read_fat32_file,list_fat32_directory} from '../../v86/tests/lib/fat32_reader.mjs'
import {probe_keyboard_events,probe_run_scancodes,probe_run_dialog_visible} from '../../v86/tests/lib/xp_probe_launch.mjs'
import {connect} from './live_gpu.mjs'
const require=createRequire(import.meta.url)
const {createV86GLDevice}=require('../../v86/src/browser/glbridge/v86gl_device.js')
const P=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const W=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_wire.js')
const root=resolve('../v86'),dir=resolve('build/reference')
const system=new ReadOnlyOverlayDisk('../retro-gaming-site/windowsxp/windowsxp_multidisk_C_4G.img')
const game=new ReadOnlyOverlayDisk(dir+(process.argv.includes('--oman')?'/oman.img':'/base.img'))
const readSet=new Set()
if(process.argv.includes('--oman')){
    const extents=Object.entries(JSON.parse(fs.readFileSync(dir+'/oman.json')))
        .filter(([name])=>/gulf_of_oman|maplist|serverSettings|profile\.con/i.test(name))
    const read=game.get.bind(game)
    game.get=(start,length,done)=>{
        for(const [name,[pos,n]] of extents)
            if(pos<start+length&&pos+n>start)readSet.add(name)
        read(start,length,done)
    }
}
const hashed=bytes=>createHash('sha256').update(bytes).digest('hex')
const lock=JSON.parse(fs.readFileSync('profiles/bf2-150/inputs.lock.json'))
const files={}
for(const name of ['BF2.exe','d3d9.dll','v86gl.sys','PROBE.CMD','mods/bf2/ClientArchives.con']){
    const raw=await read_fat32_file(game,name)
    files[name]=hashed(raw)
    if(lock.files[name]&&files[name]!==lock.files[name])throw Error('disk input: '+name)
}
if(process.argv.includes('--check')){console.log(files);process.exit(0)}
const out=fs.mkdtempSync(dir+'/run-')
console.log(out)
const stream=fs.openSync(out+'/graphics.bin','wx')
const scene=process.argv.includes("--scene")
const logs={files,stored:0,commands:{},owners:[],batches:0,bytes:0,presents:0}
const save=()=>fs.writeFileSync(out+'/run.json',JSON.stringify({...logs,reads:[...readSet]},null,2))
process.chdir(root)
const live=await connect(out)
let receive,queue=Promise.resolve(),failure
const bridge=createV86GLDevice({remote:true,listen(fn){receive=fn},post(msg){
    if(msg.type!=='batch'&&msg.type!=='released')return
    const bytes=Buffer.from(msg.bytes||[])
    queue=queue.then(async()=>{
        const head=Buffer.alloc(12)
        head.writeUInt32LE(msg.ownerToken);head.writeUInt32LE(msg.type==='released'?0xffffffff:msg.flags>>>0,4)
        head.writeUInt32LE(bytes.length,8)
        logs.bytes+=12+bytes.length
        if(logs.stored>2*1024**3)throw Error('capture size limit')
        logs.stored+=storeBatch(stream,head,bytes,scene)
        if(msg.type==='released')return live.release(msg.ownerToken)
        logs.batches++
        if(!logs.owners.includes(msg.ownerToken))logs.owners.push(msg.ownerToken)
        const h=W.readHeader(bytes.subarray(8))
        W.checkStream(h.view,h.end,h.commandCount)
        for(let p=P.STRUCTS.BatchHeader.size;p<h.end;p+=h.view.getUint32(p+P.F.CommandHeader.size,true)){
            const op=h.view.getUint16(p,true),key=P.OP_NAME[op]||String(op)
            logs.commands[key]=(logs.commands[key]||0)+1
            if(op===P.OP.SET_CURSOR_POSITION){
                const at=p+P.STRUCTS.CommandHeader.size
                logs.cursor=[h.view.getInt32(at+4,true),h.view.getInt32(at+8,true)]
            }
            if(op===P.OP.PRESENT)logs.presents++
        }
        await live.submit({...msg,bytes},(offset,data)=>receive({type:'write',generation:msg.generation,offset,bytes:data}))
        receive({type:'done',id:msg.id})
    }).catch(e=>{failure=e})
}})
receive({type:'available',value:true})
const {V86}=await import('../../v86/src/main.js')
const vm=new V86({bios:{url:root+'/bios/seabios.bin'},vga_bios:{url:root+'/bios/vgabios.bin'},
    hda:system,hdb:game,memory_size:1024<<20,vram_size:16<<20,graphics_adapter:'bochs_vga',
    acpi:false,net_device:{type:'none'},virtio_devices:[bridge],autostart:true,
    disable_speaker:true,boot_order:0x213,log_level:0})
async function type(codes){
    for(const event of probe_keyboard_events(codes)){await vm.keyboard_send_scancodes(event);await wait(80)}
}
function screen(name){
    const vga=vm.v86.cpu.devices.vga
    if(!vga.svga_enabled)return
    const width=vga.svga_width,height=vga.svga_height,bpp=vga.svga_bpp/8
    const src=new Uint8Array(vm.v86.cpu.wasm_memory.buffer,vga.svga_memory.byteOffset,vga.vga_memory_size)
    const raw=Buffer.alloc(height*(width*3+1))
    for(let y=0;y<height;y++)for(let x=0;x<width;x++){
        const from=(vga.svga_offset+y*width+x)*bpp,to=y*(width*3+1)+1+x*3
        if(bpp===2){
            const pix=src[from]|src[from+1]<<8
            raw[to]=(pix>>11)<<3;raw[to+1]=((pix>>5)&63)<<2;raw[to+2]=(pix&31)<<3
        }else{raw[to]=src[from+2];raw[to+1]=src[from+1];raw[to+2]=src[from]}
    }
    function chunk(key,payload){
        const part=Buffer.concat([Buffer.from(key),payload]),buf=Buffer.alloc(part.length+8)
        buf.writeUInt32BE(payload.length);part.copy(buf,4);buf.writeUInt32BE(crc32(part),buf.length-4);return buf
    }
    const hdr=Buffer.alloc(13);hdr.writeUInt32BE(width);hdr.writeUInt32BE(height,4);hdr[8]=8;hdr[9]=2
    fs.writeFileSync(out+'/'+name+'.png',Buffer.concat([Buffer.from('89504e470d0a1a0a','hex'),
        chunk('IHDR',hdr),chunk('IDAT',deflateSync(raw)),chunk('IEND',Buffer.alloc(0))]))
    return {raw,width,height}
}
try{
    await new Promise(resolve=>vm.add_listener('emulator-loaded',resolve))
    await wait(145000)
    let launched=false
    for(let k=0;k<4&&!launched;k++){
        for(let i=0;i<3;i++){await type([1,129]);await wait(1200)}
        await type([224,91,19,147,224,219]);await wait(5000)
        if(!probe_run_dialog_visible(screen('run'+k))){await wait(10000);continue}
        await type([29,30,158,157])
        await type(probe_run_scancodes('cmd /c for %d in (d e f g h i j k) do @if exist %d:\\probe.cmd %d:\\probe.cmd'))
        await type([28,156])
        for(let i=0;i<12;i++){
            await wait(3000)
            if(game.overlay.size||logs.batches){
                const marker=await read_fat32_file(game,'START.TXT')
                if(marker||logs.batches){launched=true;break}
            }
        }
        if(!launched)screen('no-start'+k)
    }
    if(!launched)throw Error('XP did not launch PROBE.CMD')
    async function clickAt(tx,ty){
        if(!logs.cursor)throw Error('missing D3D cursor feedback')
        const input={frame:logs.presents,start:logs.cursor,button:'left',moves:[]}
        for(let step=0;step<80;step++){
            const [x,y]=logs.cursor
            if(Math.abs(x-tx)<=5&&Math.abs(y-ty)<=4)break
            const move=[tx-x,y-ty].map(d=>Math.max(-24,Math.min(24,Math.round(d*0.38))))
            input.moves.push(move)
            vm.bus.send('mouse-delta',move)
            await wait(420)
        }
        input.end=logs.cursor
        if(Math.abs(logs.cursor[0]-tx)>10||Math.abs(logs.cursor[1]-ty)>8)throw Error('cursor missed button')
        vm.bus.send('mouse-click',[true,false,false]);await wait(420)
        vm.bus.send('mouse-click',[false,false,false])
        return input
    }
    let clicked=false
    for(let i=0;i<(scene?600:90);i++){
        await wait(3000)
        if(failure)throw failure
        const data=await read_fat32_file(game,'START.TXT')
        logs.status=Buffer.from(data||[]).toString('ascii').trim()
        logs.modules=Buffer.from(await read_fat32_file(game,'MODULES.TXT')||[]).toString('ascii').trim()
        if(i%5===0){screen('xp'+i);save();console.log(i,logs.status.slice(-25),logs.modules,logs.batches,logs.presents)}
        if(process.argv.includes('--account')&&!clicked&&logs.presents>=90){
            clicked=true
            logs.input=await clickAt(400,214)
        }
        if(scene&&clicked&&!logs.join&&logs.commands.CREATE_TEXTURE_2D>=630&&
            logs.presents>=850&&[...readSet].some(name=>/gulf_of_oman\/archive\.md5$/i.test(name))){
            logs.join=await clickAt(744,584)
            save()
        }
        if(scene&&logs.commands.DRAW_INDEXED_PRIMITIVE&&!logs.firstIndexed)logs.firstIndexed=logs.presents
        if(scene&&logs.firstIndexed&&logs.presents>logs.firstIndexed+40)break
        if(logs.status.includes('exit ')||logs.presents>=Number(process.env.BF2_PRESENTS||180))break
    }
}finally{
    await vm.stop()
    await queue
    screen('final')
    logs.gpu=live.stats
    logs.error=failure?.message
    save()
    await live.close()
    const dumps=await list_fat32_directory(game,'d3d9_dump')||[]
    for(const item of dumps){
        if(!/^[\w.-]+\.d9sh$/i.test(item.name))continue
        const data=await read_fat32_file(game,'d3d9_dump/'+item.name)
        fs.writeFileSync(out+'/'+item.name,data)
    }
    console.log('batches',logs.batches,'presents',logs.presents,'dump entries',dumps.length)
    await vm.destroy()
    for(const fd of [system.fd,game.fd,stream])fs.closeSync(fd)
}

if(!logs.presents)throw Error('no BF2 Present observed')
