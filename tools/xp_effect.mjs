import {run_xp_ram_probe} from '../../v86/tests/lib/xp_ram_probe.mjs'
import {execFileSync} from 'node:child_process'
import {resolve} from 'node:path'
import fs from 'node:fs'
const root=resolve('../v86')+'/',out=resolve('build/fx')
const image=resolve('../retro-gaming-site/windowsxp/windowsxp_multidisk_C_4G.img')
execFileSync('python3',['tools/fx_inputs.py'])
execFileSync('sh',['tools/xp_build.sh','tools/xp_effect.c',out+'/COMPILE.EXE'])
const {flags}=JSON.parse(fs.readFileSync('build/effect-input.json'))
if(!Number.isInteger(flags))throw Error('effect flags')
const files={'FLAGS.TXT':Buffer.from(String(flags))}
for(const name of fs.readdirSync(out)){
    if(/^(?:COMPILE\.EXE|D3DX9_25\.DLL|(?:MAIN|S\d{4})\.FX|(?:FILES|MACROS)\.TXT)$/.test(name))
        files[name]=fs.readFileSync(out+'/'+name)
}
files['PROBE.CMD']=Buffer.from(['@echo off','cd /d %~dp0','COMPILE.EXE',
    'echo DONE %errorlevel% >OWNER.TXT',''].join('\r\n'))
process.chdir(root)
const result=await run_xp_ram_probe({root,out,files,image,success:'DONE',log_files:['FX.TXT'],
    binary_files:['MAIN.FXO'],probe_timeout_seconds:240,rendering:'D3DX9_25 compiler only'})
console.log(result.text,result.logs)
