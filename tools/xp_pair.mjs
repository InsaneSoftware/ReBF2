// Isolated two-port Ethernet link. Each child has its own RAM overlays.
// No host network adapter, uplink or disk image copy.
import {fork} from 'node:child_process'
import fs from 'node:fs'
import {resolve} from 'node:path'
import {setTimeout as wait} from 'node:timers/promises'
import {ReadOnlyOverlayDisk} from '../../v86/tests/smp/disk_fixture.mjs'
import {probe_keyboard_events,probe_run_scancodes,probe_run_dialog_visible} from '../../v86/tests/lib/xp_probe_launch.mjs'
import {xpScreen} from './xp_screen.mjs'
const type=process.argv.includes('--e1000')?'e1000':'ne2k'
if(!process.send){
    const dir=fs.mkdtempSync(resolve('build/xp-pair-'))
    console.log(dir)
    const children=[0,1].map(i=>fork(process.argv[1],[...process.argv.slice(2),dir+'/'+i],{serialization:'advanced'}))
    const counts=[0,0]
    for(const [i,child] of children.entries()){
        child.on('message',frame=>{
            counts[i]++
            const peer=children[1-i]
            if(peer.connected)peer.send(frame,()=>{})
        })
        child.on('exit',code=>{if(code!==0)process.exitCode=1})
    }
    const timer=setInterval(()=>console.log(type,counts),30000)
    await Promise.all(children.map(c=>new Promise(done=>c.on('exit',done))))
    clearInterval(timer)
    console.log('frames',counts)
    if(counts.includes(0))process.exitCode=1
}else{
    process.on('disconnect',()=>process.exit(1))
    const out=process.argv.at(-1)
    fs.mkdirSync(out)
    const hda=new ReadOnlyOverlayDisk('../retro-gaming-site/windowsxp/windowsxp_multidisk_C_4G.img')
    const hdb=new ReadOnlyOverlayDisk('build/reference/oman.img')
    const {V86}=await import('../../v86/src/main.js')
    process.chdir('../v86')
    const vm=new V86({bios:{url:resolve('bios/seabios.bin')},vga_bios:{url:resolve('bios/vgabios.bin')},
        hda,hdb,memory_size:1024<<20,vram_size:16<<20,graphics_adapter:'bochs_vga',
        acpi:false,net_device:{type},autostart:true,disable_speaker:true,boot_order:0x213,log_level:0})
    vm.bus.register('net0-send',frame=>process.send(Uint8Array.from(frame)),vm)
    process.on('message',frame=>vm.bus.send('net0-receive',frame))
    async function keys(codes){
        for(const event of probe_keyboard_events(codes)){await vm.keyboard_send_scancodes(event);await wait(85)}
    }
    await new Promise(done=>vm.add_listener('emulator-loaded',done))
    let launched=false
    for(let i=0;i<6&&!launched;i++){
        await wait(i?20000:210000)
        xpScreen(vm,out,'desktop')
        await keys([1,129]);await wait(2000);await keys([1,129,224,91,19,147,224,219])
        await wait(5000)
        if(!probe_run_dialog_visible(xpScreen(vm,out,'run')))continue
        await keys([29,30,158,157,...probe_run_scancodes('cmd /k ipconfig'),28,156])
        await wait(15000)
        xpScreen(vm,out,'ip')
        launched=true
    }
    await vm.stop()
    process.exit(launched?0:1)
}
