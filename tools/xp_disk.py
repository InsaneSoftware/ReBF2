"""Build a private, partitioned FAT32 game disk. Never mount it on the host."""
from common import GAME, LOCK, EXE, module, digest, save
from pathlib import Path
import json, math, re, shutil, struct

out = Path('build/reference')
out.mkdir(exist_ok=True, parents=True)
disk = out/'base.img'
lock = json.loads(LOCK.read_bytes())['files']
# 5 GiB, LBA partition, 8 KiB clusters
start, sectors, spc, reserved = 2048, 5*1024*2048, 16, 32
fat_size = math.ceil((sectors//spc + 2)*4/512)
data_start = start+reserved+2*fat_size
cluster = spc*512
fat = bytearray(fat_size*512)
struct.pack_into('<II',fat,0,0xffffff8,0xffffffff)
next_cluster = 2
extents = {}


def allocate(size):
    global next_cluster
    count = (size+cluster-1)//cluster
    if not count:
        return 0
    first = next_cluster
    next_cluster += count
    if data_start+(next_cluster-2)*spc > sectors:
        raise ValueError('disk full')
    for i in range(first, next_cluster):
        struct.pack_into('<I',fat,i*4,i+1 if i+1<next_cluster else 0xfffffff)
    return first


def entry(name, directory, first, size):
    item=bytearray(32)
    item[:11]=name.ljust(11,b' ')
    item[11]=16 if directory else 32
    for i in (16,18,24):
        struct.pack_into('<H',item,i,0x3ada)
    struct.pack_into('<H',item,20,first>>16)
    struct.pack_into('<HI',item,26,first&65535,size)
    return item


def names(name,used):
    stem,dot,ext=name.upper().rpartition('.')
    if not dot:
        stem,ext=ext,''
    short=lambda s: re.sub('[^A-Z0-9_-]','_',s)
    base=short(stem)
    tail=short(ext)[:3]
    def alias(s):
        return (s.ljust(8)+tail.ljust(3)).encode('ascii')
    key=alias(base)
    if len(base)>8 or not base or key in used or base!=stem or tail!=ext:
        n=1
        while True:
            suffix='~'+str(n)
            key=alias(base[:8-len(suffix)]+suffix)
            if key not in used:break
            n+=1
    used.add(key)
    checksum=0
    for x in key:
        checksum=(((checksum&1)<<7)+(checksum>>1)+x)&255
    raw=name.encode('utf-16le')
    if len(raw)%26: raw+=bytes(2)
    count=(len(raw)+25)//26
    raw=raw.ljust(count*26,b'\xff')
    long=bytearray()
    for i in range(count,0,-1):
        part=raw[(i-1)*26:i*26]
        long+=bytes([i | (64 if i==count else 0)])+part[:10]+bytes([15,0,checksum])+part[10:22]+bytes(2)+part[22:]
    return long,key


def directory(tree, parent=0, path=''):
    used=set()
    keys=[(name,*names(name,used)) for name in sorted(tree)]
    first=allocate(96+sum(len(long)+32 for _,long,_ in keys))
    buf=bytearray()
    if path:
        buf+=entry(b'.',True,first,0)+entry(b'..',True,parent if parent!=2 else 0,0)
    for name,long,key in keys:
        item=tree[name]
        full=path+name
        if isinstance(item,dict):
            addr=directory(item,first,full+'/')
            size=0
        else:
            size=item.stat().st_size
            addr=allocate(size)
            if size:
                offset=data_start*512+(addr-2)*cluster
                extents[full]=[offset,size]
                f.seek(offset)
                with item.open('rb') as source:shutil.copyfileobj(source,f,1024*1024)
        buf+=long+entry(key,isinstance(item,dict),addr,size)
    f.seek(data_start*512+(first-2)*cluster)
    f.write(buf)
    return first


def headers():
    mbr=bytearray(512)
    struct.pack_into('<I',mbr,440,0xbf20150)
    struct.pack_into('<B3sB3sII',mbr,446,0,b'\x20\x21\x00',12,b'\xfe\xff\xff',start,sectors-start)
    mbr[510:]=b'\x55\xaa'
    f.seek(0);f.write(mbr)
    boot=bytearray(512)
    boot[:11]=b'\xeb\x58\x90MSWIN4.1'
    struct.pack_into('<HBHBHHBHHHIIIHHIHH',boot,11,512,spc,reserved,2,0,0,248,0,63,255,start,sectors-start,fat_size,0,0,2,1,6)
    struct.pack_into('<BBBI11s8s',boot,64,128,0,41,0xbf20150,b'NO NAME    ',b'FAT32   ')
    boot[510:]=b'\x55\xaa'
    info=bytearray(512)
    struct.pack_into('<I',info,0,0x41615252)
    struct.pack_into('<III',info,484,0x61417272,0xffffffff,next_cluster)
    info[510:]=b'\x55\xaa'
    for off in (0,6):
        f.seek((start+off)*512);f.write(boot);f.write(info)
    f.seek((start+reserved)*512);f.write(fat);f.write(fat)


if __name__=='__main__':
    import subprocess
    module('BF2.exe')
    subprocess.run(['sh','tools/xp_build.sh','tools/xp_launch.c',out/'launch.exe'],check=True)
    tree={'LAUNCH.EXE':out/'launch.exe','BF2.exe':EXE,'d3d9.dll':Path('build/controls/d3d9.dll'),
          'v86gl.sys':Path('../retro-gaming-site/glbridge/v86gl_driver/v86gl.sys'),
          'PROBE.CMD':out/'probe.cmd'}
    import sys
    if '--oman' in sys.argv:
        disk=out/'oman.img'
        (out/'oman.txt').write_text('Gulf_of_Oman/sp1/16')
        tree['OMAN.TXT']=out/'oman.txt'
    for p in GAME.rglob('*'):
        if p.is_symlink() or not p.is_file():continue
        parts=p.relative_to(GAME).parts
        if len(parts)==1:
            if p.suffix.lower() not in ('.dll','.zip','.txt','.con','.cfg','.ico','.256'):continue
            if p.name.lower() in ('d3d9.dll','dinput8.dll','bf2hub.dll','bf2hbc.dll'):continue
        elif parts[0].lower() not in ('mods','python','settings','profiles'):continue
        elif p.suffix.lower() in ('.exe','.bat','.cmd'):continue
        key='/'.join(parts)
        if key in lock and digest(p.read_bytes())!=lock[key]:raise ValueError(key)
        dest=tree
        for part in parts[:-1]:dest=dest.setdefault(part,{})
        dest[p.name]=p
    cmd=['@echo off','cd /d %~dp0','echo start >START.TXT','sc stop v86gl',
         'copy /y v86gl.sys C:\\WINDOWS\\system32\\drivers\\v86gl.sys',
         'sc config v86gl binPath= C:\\WINDOWS\\system32\\drivers\\v86gl.sys',
         'sc start v86gl >>START.TXT','if errorlevel 1 exit /b',
         'set D9WG_DUMP_SHADERS=1','echo launch >>START.TXT',
         'LAUNCH.EXE',
         'echo exit %errorlevel% >>START.TXT','']
    if '--oman' in sys.argv:
        # Reference-only, disposable offline profile in the XP RAM overlay.
        cmd[cmd.index('LAUNCH.EXE'):cmd.index('LAUNCH.EXE')]=[
            r'reg add "HKLM\SOFTWARE\Electronic Arts\EA Games\Battlefield 2" /v Language /t REG_SZ /d English /f',
        ]
    (out/'probe.cmd').write_bytes('\r\n'.join(cmd).encode())
    temporary=disk.with_suffix('.tmp')
    with temporary.open('wb') as f:
        f.truncate(sectors*512)
        assert directory(tree)==2
        headers()
    temporary.replace(disk)
    save(disk.with_suffix('.json'),extents)
    print(len(extents), 'files', next_cluster-2, 'clusters')
