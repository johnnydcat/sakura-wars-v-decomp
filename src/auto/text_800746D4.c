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

Table800746D4 lbl_803E7FC0 = { { { 1 } } };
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
#pragma pool_data on
void fn_800746D4(void) {
    Entry *d = lbl_803E7FC0.entries;
    Vec3 *s0 = &lbl_803E8338;
    Vec3 *s1 = &lbl_803E8344;
    Vec3 *s2 = &lbl_803E8350;
    Vec3 *s3 = &lbl_803E835C;
    Vec3 *s4 = &lbl_803E8368;
    Vec3 *s5 = &lbl_803E8374;

    d[0].pos = *s0;
    d[1].pos = *s1;
    d[2].pos = *s2;
    d[3].pos = *s3;
    d[4].pos = *s4;
    d[5].pos = *s5;
    d[6].pos = lbl_803C9750;
}
#pragma pool_data reset
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
