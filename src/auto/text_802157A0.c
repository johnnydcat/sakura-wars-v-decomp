// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

#pragma use_lmw_stmw on
void fn_802157A0(void *arg0, void (*arg1)(void *, s32)) {
void fn_8000D82C(void *);
u32 i;
u32 count;
s32 stride;
u8 *p;
if(arg0 != NULL) {
if(arg1 != NULL) {
stride = M2C_FIELD(arg0,s32 *,-0x10);
i=0;
count = M2C_FIELD(arg0,u32 *,-0xC);
p=(u8 *)arg0 + stride*count;
while(i<count) {
p-=stride;
arg1(p,-1);
i++;
}
}
fn_8000D82C((u8 *)arg0-0x10);
}
}
#pragma use_lmw_stmw reset
