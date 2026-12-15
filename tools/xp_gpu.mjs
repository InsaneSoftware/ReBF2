// Exercise the three S5 controls on a read-only XP base with a RAM tools disk.
import {run_xp_ram_probe} from '../../v86/tests/lib/xp_ram_probe.mjs'
import {create_d3d_live_renderer} from '../../v86/tests/lib/d3d_live_renderer.mjs'
import fs from 'node:fs'
import {resolve} from 'node:path'
import {execFileSync} from 'node:child_process'
const root=resolve('../v86')+'/',site=resolve('../retro-gaming-site'),out=resolve('build/controls')
fs.mkdirSync(out,{recursive:true})
const files={'V86GL.SYS':fs.readFileSync(site+'/glbridge/v86gl_driver/v86gl.sys')}
execFileSync('sh',[site+'/glbridge/d3d9proxy/build.sh',out+'/d3d9.dll'])
files['D3D9.DLL']=fs.readFileSync(out+'/d3d9.dll')
const cmd=['@echo off','set D9WG_GDI_CURSOR=0','sc stop v86gl',
    'copy /y %~d0\\v86gl.sys C:\\WINDOWS\\system32\\drivers\\v86gl.sys',
    'sc config v86gl binPath= C:\\WINDOWS\\system32\\drivers\\v86gl.sys','sc start v86gl',
    'if errorlevel 1 goto failure']
for(const test of ['caps','triangle','shader']){
    const exe=test.toUpperCase()+'.EXE'
    let source=fs.readFileSync(site+'/glbridge/sample/d3d9_'+test+'_test.c','utf8')
    // The interactive examples normally leave their final frame on screen.
    // Preserve HRESULT and teardown; close automatically after Present.
    if(test!=='caps'){
        const start=source.indexOf('    if (FAILED(hr))',source.indexOf('    hr = init_and_render(hwnd);'))
        const end=source.indexOf('    while (GetMessageA',start)
        if(start<0||end<0)throw Error('sample changed')
        source=source.slice(0,start)+'    DestroyWindow(hwnd);\n'+source.slice(end)
    }
    fs.writeFileSync(out+'/'+test+'.c',source)
    execFileSync('i686-w64-mingw32-gcc',['-mwindows','-std=gnu99','-Os','-s','-nostdlib',
        '-Wl,--subsystem,windows:5.01','-Wl,-e,_WinMainCRTStartup@0','-o',out+'/'+exe,
        out+'/'+test+'.c','-ld3d9','-lgdi32','-luser32','-lkernel32'])
    files[exe]=fs.readFileSync(out+'/'+exe)
    cmd.push('%~d0\\'+exe,'echo '+test+' %errorlevel% >>%~d0\\RESULT.TXT')
}
cmd.push('echo DONE >%~d0\\OWNER.TXT','exit /b',':failure','echo FAIL >%~d0\\OWNER.TXT','')
files['PROBE.CMD']=Buffer.from(cmd.join('\r\n'))
if(process.argv.includes('--build'))process.exit(0)
process.chdir(root)
const live=await create_d3d_live_renderer()
try{
    const result=await run_xp_ram_probe({root,out,files,image:site+'/windowsxp/windowsxp_multidisk_C_4G.img',
        success:'DONE',log_files:['RESULT.TXT'],capture_graphics:true,graphics_renderer:live,
        rendering:'XP proxy controls with live Chrome WebGPU replies'})
    console.log(result.logs)
    if(!/^caps 0\s+triangle 0\s+shader 0\s*$/.test(result.logs['RESULT.TXT']))process.exitCode=1
}finally{
    fs.writeFileSync(out+'/live.json',JSON.stringify(live.stats,null,2))
    await live.close()
}
