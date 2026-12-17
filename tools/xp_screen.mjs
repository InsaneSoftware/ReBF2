import fs from 'node:fs'
import {crc32,deflateSync} from 'node:zlib'
export function xpScreen(vm,out,name){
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
