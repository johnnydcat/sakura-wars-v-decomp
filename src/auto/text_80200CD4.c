// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80200CD4 { s32 x,y,z; } Vec3_80200CD4;
typedef struct InitState_80200CD4 {
u8 pad0[8]; Vec3_80200CD4 a; u8 pad14[8]; Vec3_80200CD4 b; u8 pad28[8]; Vec3_80200CD4 c; u8 pad3C[8]; Vec3_80200CD4 d;
u8 pad50[0x40];
} InitState_80200CD4;
static InitState_80200CD4 lbl_8040A138;
static Vec3_80200CD4 lbl_8040A188;
static Vec3_80200CD4 lbl_8040A194;
static Vec3_80200CD4 lbl_8040A1A0;
extern const Vec3_80200CD4 lbl_803C9750;

#pragma scheduling 750
#pragma scheduling reset
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling reset
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma push
#pragma opt_prolog_epilog on
void fn_80200CD4(void) {
    u8 *d = (u8 *)&lbl_8040A138;
    u64 pair = ((u64)(u32)lbl_8040A188.x << 32) | (u64)(u32)lbl_8040A188.y;
    *(u64 *)(d + 8) = pair;
    *(s32 *)(d + 0x10) = lbl_8040A188.z;
    *(Vec3_80200CD4 *)(d + 0x1C) = lbl_8040A194;
    *(Vec3_80200CD4 *)(d + 0x30) = lbl_8040A1A0;
    *(Vec3_80200CD4 *)(d + 0x44) = lbl_803C9750;
}
#pragma pop
