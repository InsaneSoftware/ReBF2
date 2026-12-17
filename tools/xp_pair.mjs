// Isolated two-port Ethernet link. Each child has its own RAM overlays.
// No host network adapter, uplink or disk image copy.
import {addressCommand,attachLink} from './xp_link.mjs'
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
    const game=process.argv.includes('--game')
    if(game&&type!=='ne2k')throw Error('XP game fixture requires ne2k')
    const entry=game?resolve('tools/xp_reference.mjs'):process.argv[1]
    const children=[0,1].map(i=>fork(entry,[...process.argv.slice(2),'--oman',dir+'/'+i],
        {serialization:'advanced'}))
    const flows=new Map()
    const counts=[0,0]
    for(const [i,child] of children.entries()){
        child.on('message',frame=>{
            counts[i]++
            // Aggregate LAN traffic only. Do not retain packet contents.
            if(frame[12]===8&&frame[13]===0&&frame[23]===17){
                const port=14+4*(frame[14]&15)
                if(port>=34&&frame.length>=port+8){
                    const key=frame.slice(26,30).join('.')+':'+(frame[port]*256+frame[port+1])+
                        ' -> '+frame.slice(30,34).join('.')+':'+(frame[port+2]*256+frame[port+3])
                    if(flows.has(key)||flows.size<128)flows.set(key,(flows.get(key)||0)+1)
                }
            }
            const peer=children[1-i]
            if(peer.connected)peer.send(frame,()=>{})
        })
        child.on('exit',code=>{if(code!==0)process.exitCode=1})
    }
    const timer=setInterval(()=>console.log(type,counts),30000)
    await Promise.all(children.map(c=>new Promise(done=>c.on('exit',done))))
    clearInterval(timer)
    console.log('frames',counts,Object.fromEntries(flows))
    if(counts.includes(0))process.exitCode=1
    if(game){
        const paths=[...flows.keys()]
        if(!paths.some(k=>k.endsWith(' -> 10.86.0.1:16567'))||
            !paths.some(k=>k.startsWith('10.86.0.1:16567 -> 10.86.0.2:'))){
            console.error('No bidirectional BF2 traffic on port 16567')
            process.exitCode=1
        }
    }
}else{
    const out=process.argv.at(-1)
    fs.mkdirSync(out)
    const hda=new ReadOnlyOverlayDisk('../retro-gaming-site/windowsxp/windowsxp_multidisk_C_4G.img')
    const hdb=new ReadOnlyOverlayDisk('build/reference/oman.img')
    const {V86}=await import('../../v86/src/main.js')
    process.chdir('../v86')
    const vm=new V86({bios:{url:resolve('bios/seabios.bin')},vga_bios:{url:resolve('bios/vgabios.bin')},
        hda,hdb,memory_size:1024<<20,vram_size:16<<20,graphics_adapter:'bochs_vga',
        acpi:false,net_device:{type},autostart:true,disable_speaker:true,boot_order:0x213,log_level:0})
    attachLink(vm)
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
        const seat=out.endsWith('/0')?1:2
        const configure=addressCommand(seat)
        const check=' & ipconfig & ping -n 2 10.86.0.'+(3-seat)
        await keys([29,30,158,157,...probe_run_scancodes('cmd /k '+configure+check),28,156])
        await wait(45000)
        xpScreen(vm,out,'ip')
        launched=true
    }
    await vm.stop()
    process.exit(launched?0:1)
}
