// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Entry80085004 {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
} Entry80085004;

typedef struct Table80085004 {
    Entry80085004 entries[6];
    u8 pad[0x70];
} Table80085004;

static Table80085004 lbl_803E9448 = { { { 1 } } };
static Vec3 lbl_803E9530 = { 1, 1, 1 };
static Vec3 lbl_803E953C = { 1, 1, 1 };
static Vec3 lbl_803E9548 = { 1, 1, 1 };
static Vec3 lbl_803E9554 = { 1, 1, 1 };
static Vec3 lbl_803E9560 = { 1, 1, 1 };
extern const Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80085004(void) {
    lbl_803E9448.entries[0].pos = lbl_803E9530;
    lbl_803E9448.entries[1].pos = lbl_803E953C;
    lbl_803E9448.entries[2].pos = lbl_803E9548;
    lbl_803E9448.entries[3].pos = lbl_803E9554;
    lbl_803E9448.entries[4].pos = lbl_803E9560;
    lbl_803E9448.entries[5].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D8)(void) = (void (*)(void))fn_80085004;
#pragma force_active reset
