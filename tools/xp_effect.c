#include <windows.h>
#include <d3dx9.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static FILE *logfile;
static void *load(const char *file, UINT *size) {
    FILE *f=fopen(file,"rb");
    if(!f)return NULL;
    fseek(f,0,SEEK_END);
    long len=ftell(f);
    rewind(f);
    if(len<0||len>0x1000000){fclose(f);return NULL;}
    char *data=malloc(len+1);
    if(!data||fread(data,1,len,f)!=(size_t)len){free(data);fclose(f);return NULL;}
    data[len]=0;
    *size=len;
    fclose(f);
    return data;
}
static HRESULT WINAPI open_source(ID3DXInclude *self,D3DXINCLUDE_TYPE type,const char *path,
        const void *parent,const void **data,UINT *size) {
    char file[16],name[256];
    const char *base=path;
    for(const char *s=path;*s;s++)if(*s=='/'||*s=='\\')base=s+1;
    FILE *map=fopen("FILES.TXT","r");
    if(!map)return E_FAIL;
    while(fscanf(map,"%15s %255s",file,name)==2) {
        if(_stricmp(base,name))continue;
        fclose(map);
        *data=load(file,size);
        fprintf(logfile,"include %s %s\n",path,file);
        return *data?S_OK:E_FAIL;
    }
    fclose(map);
    fprintf(logfile,"missing %s\n",path);
    return E_FAIL;
}
static HRESULT WINAPI close_source(ID3DXInclude *self,const void *data){free((void*)data);return S_OK;}
static void diagnostics(ID3DXBuffer *msg){
    if(msg){
        fwrite(msg->lpVtbl->GetBufferPointer(msg),1,msg->lpVtbl->GetBufferSize(msg),logfile);
        msg->lpVtbl->Release(msg);
    }
}
int run(void) {
    SetErrorMode(SEM_FAILCRITICALERRORS|SEM_NOGPFAULTERRORBOX);
    setvbuf(logfile,NULL,_IONBF,0);
    ID3DXIncludeVtbl vtable={open_source,close_source};
    ID3DXInclude inc={&vtable};
    D3DXMACRO macros[1025]={0};
    UINT length=0;
    char *definitions=load("MACROS.TXT",&length);
    const char *source=load("MAIN.FX",&length);
    if(!definitions||!source)return 1;
    unsigned n=0;
    for(char *s=strtok(definitions,"\n");s;s=strtok(NULL,"\n")){
        char *sep=strchr(s,'=');
        if(!sep||n>=1024)return 2;
        *sep=0;
        macros[n++]=(D3DXMACRO){s,sep+1};
    }
    UINT source_size=length;
    DWORD flags=strtoul(load("FLAGS.TXT",&length),NULL,10);
    length=source_size;
    fprintf(logfile,"source %u macros %u flags %lu\n",length,n,flags);
    ID3DXEffectCompiler *compiler=NULL;
    ID3DXBuffer *msg=NULL,*binary=NULL;
    HRESULT hr=D3DXCreateEffectCompiler(source,length,macros,&inc,flags,&compiler,&msg);
    fprintf(logfile,"create %08lx\n",hr);
    diagnostics(msg);
    if(FAILED(hr))return 3;
    msg=NULL;
    hr=compiler->lpVtbl->CompileEffect(compiler,flags,&binary,&msg);
    fprintf(logfile,"compile %08lx\n",hr);
    diagnostics(msg);
    if(FAILED(hr)||!binary)return 4;
    FILE *dest=fopen("MAIN.FXO","wb");
    DWORD bytes=binary->lpVtbl->GetBufferSize(binary);
    if(!dest||fwrite(binary->lpVtbl->GetBufferPointer(binary),1,bytes,dest)!=bytes)return 5;
    fclose(dest);
    fprintf(logfile,"wrote %lu\n",bytes);
    return 0;
}

void WINAPI entry(void){
    logfile=fopen("FX.TXT","w");
    if(!logfile)ExitProcess(10);
    int code=run();
    fclose(logfile);
    ExitProcess(code);
}
