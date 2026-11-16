// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Entry80209288 {
    u32 unk0[2];
    Vec3 pos;
} Entry80209288;

extern Vec3 lbl_803C9750;

static u8 lbl_8040A4E8[0x100] = { 1 };
static Entry80209288 lbl_8040A5E8[8] = { { { 1 } } };
static u8 jumptable_8040A688[0xE8] = { 1 };
static Vec3 lbl_8040A770 = { 1, 1, 1 };
static Vec3 lbl_8040A77C = { 1, 1, 1 };
static Vec3 lbl_8040A788 = { 1, 1, 1 };
static Vec3 lbl_8040A794 = { 1, 1, 1 };
static Vec3 lbl_8040A7A0 = { 1, 1, 1 };
static Vec3 lbl_8040A7AC = { 1, 1, 1 };
static Vec3 lbl_8040A7B8 = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_80209288(void) {
    lbl_8040A5E8[0].pos = lbl_8040A770;
    lbl_8040A5E8[1].pos = lbl_8040A77C;
    lbl_8040A5E8[2].pos = lbl_8040A788;
    lbl_8040A5E8[3].pos = lbl_8040A794;
    lbl_8040A5E8[4].pos = lbl_8040A7A0;
    lbl_8040A5E8[5].pos = lbl_8040A7AC;
    lbl_8040A5E8[6].pos = lbl_8040A7B8;
    lbl_8040A5E8[7].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B318C)(void) = fn_80209288;
#pragma force_active reset
