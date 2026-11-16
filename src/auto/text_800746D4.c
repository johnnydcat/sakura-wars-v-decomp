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

typedef struct Table800746D4 {
    Entry entries[7];
    u8 pad[0x2EC];
} Table800746D4;

static Table800746D4 lbl_803E7FC0 = { { { 1 } } };
static Vec3 lbl_803E8338 = { 1, 1, 1 };
static Vec3 lbl_803E8344 = { 1, 1, 1 };
static Vec3 lbl_803E8350 = { 1, 1, 1 };
static Vec3 lbl_803E835C = { 1, 1, 1 };
static Vec3 lbl_803E8368 = { 1, 1, 1 };
static Vec3 lbl_803E8374 = { 1, 1, 1 };
extern const Vec3 lbl_803C9750;

#pragma scheduling 7400
#pragma use_lmw_stmw on
#pragma peephole off
void fn_800746D4(void) {
    CopyVec3_800746D4(&lbl_803E7FC0.entries[0].pos, &lbl_803E8338);
    CopyVec3_800746D4(&lbl_803E7FC0.entries[1].pos, &lbl_803E8344);
    CopyVec3_800746D4(&lbl_803E7FC0.entries[2].pos, &lbl_803E8350);
    CopyVec3_800746D4(&lbl_803E7FC0.entries[3].pos, &lbl_803E835C);
    CopyVec3_800746D4(&lbl_803E7FC0.entries[4].pos, &lbl_803E8368);
    CopyVec3_800746D4(&lbl_803E7FC0.entries[5].pos, &lbl_803E8374);
    CopyVec3_800746D4(&lbl_803E7FC0.entries[6].pos, &lbl_803C9750);
}
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3094)(void) = fn_800746D4;
#pragma force_active reset

