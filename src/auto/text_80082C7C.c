// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80082C7C { s32 x, y, z; } Vec3_80082C7C;
u32 lbl_803E9198[20] = {1, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0x010B1001, 0, 0, 0, 0, 0, 0, 0, 0, 0};
static u8 lbl_803E91E8[0x40] = {1};
static Vec3_80082C7C lbl_803E9228 = {1,1,1};
static Vec3_80082C7C lbl_803E9234 = {1,1,1};
static Vec3_80082C7C lbl_803E9240 = {1,1,1};
extern const Vec3_80082C7C lbl_803C9750;

#pragma scheduling 7400
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes on
extern "C" void fn_80082C7C(void) {
    Vec3_80082C7C *d = (Vec3_80082C7C *)lbl_803E9198;
    s32 x = lbl_803E9228.x;
    s32 y = lbl_803E9228.y;
    *(u64 *)((u8 *)d + 8) = ((u64)(u32)x << 32) | (u64)(u32)y;
    *(s32 *)((u8 *)d + 0x10) = lbl_803E9228.z;
    *(Vec3_80082C7C *)((u8 *)d + 0x1C) = lbl_803E9234;
    *(Vec3_80082C7C *)((u8 *)d + 0x30) = lbl_803E9240;
    *(Vec3_80082C7C *)((u8 *)d + 0x44) = lbl_803C9750;
}
#pragma pop
