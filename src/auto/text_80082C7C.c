// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80082C7C { s32 x, y, z; } Vec3_80082C7C;
typedef struct Dst_80082C7C {
    s32 h0, h4;
    Vec3_80082C7C a;
    s32 p14, p18;
    Vec3_80082C7C b;
    s32 p28, p2c;
    Vec3_80082C7C c;
    s32 p3c, p40;
    Vec3_80082C7C e;
} Dst_80082C7C;
Dst_80082C7C lbl_803E9198 = {1, 0, {0, 0, 0}, 2, 0, {0, 0, 0}, 0x010B1001, 0, {0, 0, 0}, 0, 0, {0, 0, 0}};
static u8 lbl_803E91E8[0x40] = {1};
static Vec3_80082C7C lbl_803E9228 = {1,1,1};
static Vec3_80082C7C lbl_803E9234 = {1,1,1};
static Vec3_80082C7C lbl_803E9240 = {1,1,1};
extern const Vec3_80082C7C lbl_803C9750;

#pragma scheduling 750
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes on
extern "C" void fn_80082C7C(void) {
    lbl_803E9198.a = lbl_803E9228;
    lbl_803E9198.b = lbl_803E9234;
    lbl_803E9198.c = lbl_803E9240;
    lbl_803E9198.e = lbl_803C9750;
}
#pragma pop
