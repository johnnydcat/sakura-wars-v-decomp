// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Entry {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
} Entry;

Entry lbl_803E7FC0[7] = { { 1 } };
static u8 lbl_803E804C[0x2EC] = { 1 };
static Vec3 lbl_803E8338 = { 1.0f };
static Vec3 lbl_803E8344 = { 1.0f };
static Vec3 lbl_803E8350 = { 1.0f };
static Vec3 lbl_803E835C = { 1.0f };
static Vec3 lbl_803E8368 = { 1.0f };
static Vec3 lbl_803E8374 = { 1.0f };
extern const Vec3 lbl_803C9750;

#pragma scheduling 7400
#pragma use_lmw_stmw on
#pragma peephole off
#pragma scheduling 7400
#pragma use_lmw_stmw on
#pragma peephole off
void fn_800746D4(void) {
    lbl_803E7FC0[0].pos = lbl_803E8338;
    lbl_803E7FC0[1].pos = lbl_803E8344;
    lbl_803E7FC0[2].pos = lbl_803E8350;
    lbl_803E7FC0[3].pos = lbl_803E835C;
    lbl_803E7FC0[4].pos = lbl_803E8368;
    lbl_803E7FC0[5].pos = lbl_803E8374;
    lbl_803E7FC0[6].pos = lbl_803C9750;
}
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
