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

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 750
void fn_800746D4(void) {
    Entry *t = lbl_803E7FC0.entries;
    t[0].pos = lbl_803E8338;
    t[1].pos = lbl_803E8344;
    t[2].pos = lbl_803E8350;
    t[3].pos = lbl_803E835C;
    t[4].pos = lbl_803E8368;
    t[5].pos = lbl_803E8374;
    t[6].pos = lbl_803C9750;
}
#pragma pop
