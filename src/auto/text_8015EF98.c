// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_8015EF98(void) {
extern M2C_UNK lbl_80402D70[40];
s32 spC;
s32 sp8;
u32 value;
spC=0x534C4B48;
value=__lwbrx(&spC,0);
sp8=0x534C4B49;
M2C_FIELD(&lbl_80402D70,u32 *,0x1C)=value;
M2C_FIELD(&lbl_80402D70,u32 *,0x2C)=__lwbrx(&sp8,0);
}
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B3128)(void) = fn_8015EF98;
#pragma force_active reset
