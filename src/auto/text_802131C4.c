// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_802131C4 { s32 x,y,z; } Vec3_802131C4;
u32 lbl_8040B308[20] = {3, 0, 0, 0, 0, 0x100F1000, 0, 0, 0, 0, 0x100F1001, 0, 0, 0, 0, 0, 0, 0, 0, 0};
static u8 lbl_8040B358[0x40] = {0};
static Vec3_802131C4 lbl_8040B398 = {0,0,0};
static u32 lbl_8040B3A4 = 0;
static u32 lbl_8040B3A8 = 0;
static u32 lbl_8040B3AC = 0;
static Vec3_802131C4 lbl_8040B3B0 = {0,0,0};
extern const Vec3_802131C4 lbl_803C9750;

#pragma global_optimizer off
#pragma dont_inline off
void fn_802131C4(void) {
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+8),(Vec3_802131C4*)(lbl_8040B308+0x90));
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+0x1C),(Vec3_802131C4*)(lbl_8040B308+0x9C));
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+0x30),(Vec3_802131C4*)(lbl_8040B308+0xA8));
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+0x44),&lbl_803C9750);
}
#pragma dont_inline reset
#pragma global_optimizer reset
