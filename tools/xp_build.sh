#!/bin/sh
set -eu
i686-w64-mingw32-gcc -D__USE_MINGW_ANSI_STDIO=0 -Os -Wall -Werror -s -nostdlib \
  -Wl,--subsystem,console:5.01 -Wl,-e,_entry@0 "$1" -o "$2" -ld3dx9_25 -lmsvcrt-os -lshell32 -luser32 -lkernel32 -lgcc
if i686-w64-mingw32-objdump -p "$2" |grep -i 'DLL Name: api-ms';then exit 1;fi
