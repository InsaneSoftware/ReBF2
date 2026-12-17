/* Collect the loaded module paths for the offline child, even if it exits
 * before the command shell has flushed its own output to the tools disk. */
#include <windows.h>
#include <tlhelp32.h>
#include <shlobj.h>
#include <stdio.h>
#include <string.h>
#if defined(MP_HOST) || defined(MP_PEER)
#define PROFILE_DIR "1"
#else
#define PROFILE_DIR "0001"
#endif
#ifdef MP_HOST
#define PLAYER "Alpha"
#define ARGS " +hostServer 1 +playerName Alpha +loadLevel Gulf_of_Oman +gameMode gpm_cq +maxPlayers 16"
#elif defined(MP_PEER)
#define PLAYER "Bravo"
#define ARGS " +joinServer 10.86.0.1 +port 16567 +playerName Bravo"
#else
#define PLAYER "LocalPlayer"
#define ARGS " +hostServer 1 +playerName LocalPlayer +loadLevel Gulf_of_Oman +gameMode sp1 +maxPlayers 16"
#endif
static FILE *logfile;
static void profile(void) {
    char path[MAX_PATH+80];
    if(FAILED(SHGetFolderPathA(NULL,CSIDL_PERSONAL,NULL,SHGFP_TYPE_CURRENT,path)))return;
    strcat(path,"\\Battlefield 2");
    CreateDirectoryA(path,NULL);
    strcat(path,"\\Profiles");
    CreateDirectoryA(path,NULL);
    strcat(path,"\\" PROFILE_DIR);
    CreateDirectoryA(path,NULL);
#if defined(MP_HOST) || defined(MP_PEER)
    char *tail=path+strlen(path);
    const char *names[]={"General","ServerSettings","Audio","Video","Haptic","MapList"};
    for(unsigned i=0;i<sizeof(names)/sizeof(*names);i++){
        sprintf(tail,"\\%s.con",names[i]);
        FILE *config=fopen(path,"a");
        if(config)fclose(config);
    }
    strcpy(tail,"\\Controls.con");
    CopyFileA("mods\\bf2\\Settings\\Controls.con",path,TRUE);
    *tail=0;
#endif
    strcat(path,"\\Profile.con");
    fprintf(logfile,"profile existed %d\n",GetFileAttributesA(path)!=INVALID_FILE_ATTRIBUTES);
    FILE *file=fopen(path,"w");
    if(!file)return;
    fputs("LocalProfile.setName \"" PLAYER "\"\nLocalProfile.setNick \"" PLAYER "\"\n"
        "LocalProfile.setGamespyNick \"\"\nLocalProfile.setEmail \"\"\nLocalProfile.setPassword \"\"\n"
        "LocalProfile.setTotalPlayedTime 0\nLocalProfile.setNumTimesLoggedIn 1\n",file);
    fclose(file);
    strcpy(path+strlen(path)-strlen(PROFILE_DIR "\\Profile.con"),"Global.con");
    file=fopen(path,"w");
    if(!file)return;
    fputs("GlobalSettings.setDefaultUser \"" PROFILE_DIR "\"\n",file);
    fclose(file);
    fprintf(logfile,"profile created\n");
}
// In the isolated, English XP fixture only. Never accept a network exception.
static BOOL CALLBACK keep_blocked(HWND control,LPARAM param){
    char label[64],kind[32];
    GetClassNameA(control,kind,sizeof(kind));
    GetWindowTextA(control,label,sizeof(label));
    if(!_stricmp(kind,"Button")&&(!_stricmp(label,"Keep Blocking")||
            !_stricmp(label,"&Keep Blocking")||!_stricmp(label,"Keep &Blocking"))){
        PostMessageA(control,BM_CLICK,0,0);
        fprintf(logfile,"XP keep blocking\n");
        fflush(logfile);
        return FALSE;
    }
    return TRUE;
}
static BOOL CALLBACK restore_game(HWND window,LPARAM pid){
    DWORD owner;
    GetWindowThreadProcessId(window,&owner);
    if(owner==(DWORD)pid&&IsWindowVisible(window)&&IsIconic(window)){
        ShowWindowAsync(window,SW_RESTORE);
        SetForegroundWindow(window);
    }
    return TRUE;
}
int run(void) {
    STARTUPINFOA start = {0};
    PROCESS_INFORMATION process = {0};
    char command[512] = "BF2.exe +modPath mods/bf2 +fullscreen 1 +szx 800 +szy 600 +restart 1";
    if(GetFileAttributesA("OMAN.TXT")!=INVALID_FILE_ATTRIBUTES){
        profile();
        strcat(command,ARGS);
    }
    const char *wanted[]={"BF2.exe","dinput8.dll","d3d9.dll","RendDX9.dll","SwiffPlayer.dll","d3dx9_25.dll"};
    unsigned found=0;
    start.cb=sizeof(start);
    if(!CreateProcessA("BF2.exe",command,NULL,NULL,FALSE,0,NULL,NULL,&start,&process)) {
        fprintf(logfile,"launch error %lu\n",GetLastError());
        return 1;
    }
    CloseHandle(process.hThread);
    while(WaitForSingleObject(process.hProcess,250)==WAIT_TIMEOUT) {
        HWND alert=FindWindowA(NULL,"Windows Security Alert");
        if(alert)EnumChildWindows(alert,keep_blocked,0);
        else EnumWindows(restore_game,process.dwProcessId);
        HANDLE snapshot=CreateToolhelp32Snapshot(TH32CS_SNAPMODULE,process.dwProcessId);
        if(snapshot==INVALID_HANDLE_VALUE) continue;
        MODULEENTRY32 mod={0};
        mod.dwSize=sizeof(mod);
        if(Module32First(snapshot,&mod)) do {
            for(unsigned i=0;i<sizeof(wanted)/sizeof(*wanted);++i) {
                if((found&(1u<<i))||_stricmp(wanted[i],mod.szModule))continue;
                fprintf(logfile,"%lu %p %s\n",process.dwProcessId,(void*)mod.modBaseAddr,mod.szExePath);
                found|=1u<<i;
                fflush(logfile);
            }
        } while(Module32Next(snapshot,&mod));
        CloseHandle(snapshot);

    }
    DWORD status=1;
    GetExitCodeProcess(process.hProcess,&status);
    CloseHandle(process.hProcess);
    return (int)status;
}

void WINAPI entry(void){
    logfile=fopen("MODULES.TXT","w");
    if(!logfile)ExitProcess(10);
    int code=run();
    fclose(logfile);
    ExitProcess(code);
}
