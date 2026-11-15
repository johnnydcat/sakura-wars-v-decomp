// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u8 lbl_80402410[];

void fn_80156E50(void) {
u8 *base = lbl_80402410;
u32 a,b,c,d,e,f;
u32 value;
a=0x534C4C42;
value=__lwbrx(&a,0);
M2C_FIELD(base,u32 *,0x128)=value;
b=0x534C4C42;
value=__lwbrx(&b,0);
M2C_FIELD(base,u32 *,0x144)=value;
c=0x534C4C42;
value=__lwbrx(&c,0);
M2C_FIELD(base,u32 *,0x160)=value;
d=0x534C4C42;
value=__lwbrx(&d,0);
M2C_FIELD(base,u32 *,0x17c)=value;
e=0x534C4C42;
value=__lwbrx(&e,0);
M2C_FIELD(base,u32 *,0x198)=value;
f=0x534C4C48;
value=__lwbrx(&f,0);
M2C_FIELD(base,u32 *,0x278)=value;
}
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B3120)(void) = fn_80156E50;
#pragma force_active reset
