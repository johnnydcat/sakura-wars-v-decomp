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
Vec3 lbl_803E8338 = { 1, 1, 1 };
Vec3 lbl_803E8344 = { 1, 1, 1 };
Vec3 lbl_803E8350 = { 1, 1, 1 };
Vec3 lbl_803E835C = { 1, 1, 1 };
Vec3 lbl_803E8368 = { 1, 1, 1 };
Vec3 lbl_803E8374 = { 1, 1, 1 };
extern const Vec3 lbl_803C9750;

#pragma scheduling 7400
#pragma use_lmw_stmw on
#pragma peephole off
void fn_800746D4(void) {
    Entry *e = lbl_803E7FC0.entries;
    e[0].pos = lbl_803E8338;
    e[1].pos = lbl_803E8344;
    e[2].pos = lbl_803E8350;
    e[3].pos = lbl_803E835C;
    e[4].pos = lbl_803E8368;
    e[5].pos = lbl_803E8374;
    e[6].pos = lbl_803C9750;
}
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma scheduling reset

