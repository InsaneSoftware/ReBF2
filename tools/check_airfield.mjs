// Operation Clean Sweep, USMC, between the two runways looking east.
// Supply raw 1080p frames during the rightward pan with the horizon raised
// above the crosshair. The strip excludes the weapon, minimap and messages.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'

const files=process.argv.slice(2)
assert.ok(files.length,'usage: node tools/check_airfield.mjs FRAME.rgba [...]')
let total=0
for(const file of files){
    const pixels=readFileSync(file)
    assert.equal(pixels.length,1920*1080*4,file)
    let count=0,first,light=0
    for(let y=300;y<595;y++)for(let x=350;x<1650;x++){
        const i=(y*1920+x)*4
        const peak=Math.max(pixels[i],pixels[i+1],pixels[i+2])
        if(peak<5){
            first??=[x,y]
            count++
        }
        if(peak>40)light++
    }
    assert.ok(light>10000,'empty or dark capture: '+file)
    console.log(file,count,first??'')
    total+=count
}
console.log(files.length,'frames,',total,'near-black pixels')
if(total)process.exitCode=1
