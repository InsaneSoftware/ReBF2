"""Audit only. No program from the game directory is executed."""
from common import BASE, EXE, GAME, KIT, LOCK, MODULES, ROOT, digest, save
import json, os, subprocess, zipfile
from pathlib import Path
import pefile

def require(test, label):
    if not test:
        raise ValueError(label)

def stage():
    expected = '2f08d8fced27d8512fc0d0681c33a0eb066947af08d156b191744cc89f4ac257'
    data = bytearray(Path(os.getenv('BF2_EXE',Path.home()/'Downloads/BF2.exe')).read_bytes())
    if digest(data)!=expected:
        other=(GAME/'BF2.exe').read_bytes()
        require(digest(data)=='42343d001d5f557fb8fc66711a44bb7e0709798df417651c8c74c3a1c7bf474b','unexpected standalone executable')
        require(digest(other)=='da8e80a53443a8f29165f51349d62628a24441854ac418c90a838d3920d6c7db','unexpected installation executable')
        for b in (data,other):
            section=pefile.PE(data=bytes(b),fast_load=True).sections[0]
            require(section.Name.rstrip(b'\0')==b'.text' and section.SizeOfRawData==4707328,'section layout')
        start=section.PointerToRawData
        data[start:start+section.SizeOfRawData]=section.get_data()
    require(digest(data)==expected,'candidate digest')
    EXE.parent.mkdir(parents=True,exist_ok=True)
    EXE.write_bytes(data)

def inventory(path):
    p=pefile.PE(str(path),fast_load=True)
    p.parse_data_directories(directories=[0,1,9,13])
    o=p.OPTIONAL_HEADER
    def imports(kind):
        return {i.dll.decode():len(i.imports) for i in getattr(p,kind,[])}
    result=dict(machine=p.FILE_HEADER.Machine,preferred=o.ImageBase,entry=o.AddressOfEntryPoint,
                size=o.SizeOfImage,tls_size=o.DATA_DIRECTORY[9].Size,reloc_size=o.DATA_DIRECTORY[5].Size,
                imports=imports('DIRECTORY_ENTRY_IMPORT'),delay=imports('DIRECTORY_ENTRY_DELAY_IMPORT'),
                exports=len(p.DIRECTORY_ENTRY_EXPORT.symbols) if hasattr(p,'DIRECTORY_ENTRY_EXPORT') else 0,
                sections=[[s.Name.rstrip(b'\0').decode(errors='replace'),s.VirtualAddress,s.Misc_VirtualSize,s.SizeOfRawData,s.Characteristics] for s in p.sections])
    p.close()
    return result

def main():
    stage()
    files={n:digest((EXE if n=='BF2.exe' else GAME/n).read_bytes()) for n in MODULES}
    for f in sorted(GAME.iterdir()):
        if f.suffix.lower()=='.dll': files[f.name]=digest(f.read_bytes())
    inv={n:inventory(EXE if n=='BF2.exe' else GAME/n) for n in files}
    for n in MODULES:
        require(inv[n]['machine']==332 and inv[n]['size']<0x1000000,n)
    mod=GAME/'mods/bf2'
    archives={}
    for f in sorted([*mod.glob('*.zip'),*(mod/'Levels/Gulf_of_Oman').glob('*.zip'),GAME/'pylib-2.3.4.zip']):
        name=str(f.relative_to(GAME))
        files[name]=digest(f.read_bytes())
        with zipfile.ZipFile(f) as z:
            require(z.testzip() is None,name)
            archives[name]=len(z.namelist())
            if name.endswith('/Gulf_of_Oman/server.zip'):
                require('GameModes/sp1/16/GamePlayObjects.con' in z.namelist(),name)
    require(len(archives)==13,'missing archive')
    for f in [mod/'ClientArchives.con',mod/'ServerArchives.con',mod/'Init.con']:
        files[str(f.relative_to(GAME))]=digest(f.read_bytes())
    head=subprocess.check_output(['git','-C',KIT,'rev-parse','HEAD'],text=True).strip()
    require(head=='4a7da07447e59f02491484c17e4b35543f50f3dd','kit revision')
    lock=dict(files=files,archives=archives,recomp_kit=head,openbf2='d75fc2a534b4cd586b271089f8b2da6b8a92135f',bases=BASE)
    if LOCK.exists():
        old=json.loads(LOCK.read_text())
        for f in set(old['files'])|set(files):
            require(old['files'].get(f)==files.get(f),f)
        require(old==lock,'profile changed')
    save(LOCK,lock)
    save('reports/pe-inventory.json',inv)
    deps={dll.lower() for n in MODULES for dll in inv[n]['imports']}
    save('reports/module-policy.json',dict(translate=MODULES,host_candidates=sorted(deps-set(n.lower() for n in MODULES)),
        verify_load_path=['dinput8.dll','dbghelp.dll','BF2OpenAL.dll','msvcr71.dll','msvcp71.dll'],
        outside=['BF2Hub','hudfix.asi','dedicated server','multiplayer'],unclassified='trace before inclusion'))
    print(len(inv),'PE files;',len(archives),'archives checked')
if __name__=='__main__': main()
