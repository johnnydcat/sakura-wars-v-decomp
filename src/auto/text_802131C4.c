// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_802131C4 { s32 x,y,z; } Vec3_802131C4;
#pragma sdata_threshold 0
u32 lbl_8040B308[20] = {3, 0, 0, 0, 0, 0x100F1000, 0, 0, 0, 0, 0x100F1001, 0, 0, 0, 0, 0, 0, 0, 0, 0};
static u8 lbl_8040B358[0x40] = {1};
static Vec3_802131C4 lbl_8040B398 = {1,1,1};
static u32 lbl_8040B3A4 = 1;
static u32 lbl_8040B3A8 = 1;
static u32 lbl_8040B3AC = 1;
static Vec3_802131C4 lbl_8040B3B0 = {1,1,1};
extern const Vec3_802131C4 lbl_803C9750;

#pragma global_optimizer off
#pragma dont_inline off
void fn_802131C4(void) {
    Vec3_802131C4 *d = (Vec3_802131C4 *)lbl_8040B308;
    *(Vec3_802131C4 *)((u8 *)d + 8) = lbl_8040B398;
    *(Vec3_802131C4 *)((u8 *)d + 0x1C) = *(Vec3_802131C4 *)&lbl_8040B3A4;
    *(Vec3_802131C4 *)((u8 *)d + 0x30) = lbl_8040B3B0;
    *(Vec3_802131C4 *)((u8 *)d + 0x44) = lbl_803C9750;
}
#pragma dont_inline reset
#pragma global_optimizer reset
