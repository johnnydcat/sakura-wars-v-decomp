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
#pragma scheduling 604
void fn_800746D4(void) {
    Vec3 *src[7];
    s32 i;
    src[0] = &lbl_803E8338; src[1] = &lbl_803E8344; src[2] = &lbl_803E8350;
    src[3] = &lbl_803E835C; src[4] = &lbl_803E8368; src[5] = &lbl_803E8374;
    src[6] = (Vec3 *)&lbl_803C9750;
    for (i = 0; i < 7; i++) lbl_803E7FC0.entries[i].pos = *src[i];
}
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma scheduling reset

