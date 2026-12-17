// Only copy versioned runtime files and the three tested web modules.
import {cpSync,copyFileSync,mkdirSync,readdirSync,readFileSync,writeFileSync} from 'node:fs'
import {brotliCompressSync,constants} from 'node:zlib'
import {scripts} from '../../web/gpu.mjs'
const root=process.argv[2]||'build/r2/site'
const client=root+'/client'
mkdirSync(client+'/gpu',{recursive:true})
for(const name of ['index.html','loader.mjs'])copyFileSync('tools/r2/'+name,root+'/'+name)
for(const name of readdirSync('web').filter(n=>n.endsWith('.mjs')))copyFileSync('web/'+name,client+'/'+name)
for(const name of scripts)copyFileSync('web/gpu/'+name+'.js',client+'/gpu/'+name+'.js')
for(const name of ['menu_input','play_failure'])copyFileSync('tools/'+name+'.mjs',client+'/'+name+'.mjs')
cpSync('licenses',root+'/licenses',{recursive:true})
for(const name of ['bf2fx','vertex','codec']){
    const path=name+'.wasm'
    copyFileSync('build/web/'+path,client+'/'+path)
    if(name==='bf2fx')writeFileSync(client+'/'+path+'.br',brotliCompressSync(readFileSync(client+'/'+path),
        {params:{[constants.BROTLI_PARAM_QUALITY]:5}}))
}
const decoder=process.env.ZSTD_CLIENT||'../retro-gaming-site/remaple/client'
for(const name of ['zstd.mjs','zstd.wasm','ZSTD-LICENSE'])copyFileSync(decoder+'/'+name,client+'/'+name)
for(const name of ['io','index','packed'])copyFileSync('tools/r2/'+name+'.mjs',client+'/'+name+'.mjs')
copyFileSync('build/r2/bf2.assets.json',client+'/pack.json')
