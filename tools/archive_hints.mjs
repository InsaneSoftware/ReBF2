// Derive contiguous page spans from independent BF2_LOG_RANGES=1 runs
// with the same local asset catalogue. Print only sizes and page numbers.
import {assets} from './assets.mjs'
import {readFileSync} from 'node:fs'

const paths=process.argv.slice(2),page=262144
if(new Set(paths).size<3)throw Error('provide at least three independent range logs')
const {list}=assets()
const logs=paths.map(path=>readFileSync(path,'utf8'))
for(const name of ['common','objects']){
    const index=list.findIndex(f=>f.path.toLowerCase()==='mods/bf2/'+name+'_client.zip')
    if(index<0)throw Error('missing '+name+' archive')
    const size=list[index].size
    const visits=logs.map(log=>{
        const first=new Map()
        let count=0
        for(const [,file,base,n] of log.matchAll(/^asset-range (\d+) (\d+) (\d+)$/gm)){
            if(+file!==index||+base%page)continue
            if(+base+(+n)>size)throw Error('inconsistent archive length')
            for(let j=0;j<+n;j+=page){
                const p=(+base+j)/page
                if(!first.has(p))first.set(p,count)
                count++
            }
        }
        if(!count)throw Error('no matching reads for '+name)
        return first
    })
    const spans=[]
    for(const p of [...visits[0].keys()].sort((a,b)=>a-b)){
        if((p+1)*page>size||!visits.every(row=>row.has(p)))continue
        if(spans.at(-1)?.[1]===p-1&&visits.every(row=>Math.abs(row.get(p)-row.get(p-1))<=24))
            spans.at(-1)[1]=p
        else spans.push([p,p])
    }
    const pairs=spans.filter(([a,b])=>a!==b)
    console.log("runs('"+name+"',"+size+",[")
    for(let i=0;i<pairs.length;i+=8)console.log('    '+JSON.stringify(pairs.slice(i,i+8)).slice(1,-1)+',')
    console.log('])')
}
