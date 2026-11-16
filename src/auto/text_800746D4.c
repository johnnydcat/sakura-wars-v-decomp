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
    Vec3 src0;
    Vec3 src1;
    Vec3 src2;
    Vec3 src3;
    Vec3 src4;
    Vec3 src5;
} Table800746D4;

extern Table800746D4 lbl_803E7FC0;
extern const Vec3 lbl_803C9750;

#pragma scheduling 7400
#pragma use_lmw_stmw on
#pragma peephole off
void fn_800746D4(void) {
#pragma opt_lifetimes on
    lbl_803E7FC0.entries[0].pos = lbl_803E7FC0.src0;
    lbl_803E7FC0.entries[1].pos = lbl_803E7FC0.src1;
    lbl_803E7FC0.entries[2].pos = lbl_803E7FC0.src2;
    lbl_803E7FC0.entries[3].pos = lbl_803E7FC0.src3;
    lbl_803E7FC0.entries[4].pos = lbl_803E7FC0.src4;
    lbl_803E7FC0.entries[5].pos = lbl_803E7FC0.src5;
    lbl_803E7FC0.entries[6].pos = lbl_803C9750;
#pragma opt_lifetimes reset
}
#pragma peephole reset
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3094)(void) = fn_800746D4;
#pragma force_active reset

