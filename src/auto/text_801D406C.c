// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Entry801D406C {
    u32 unk0[2];
    Vec3 pos;
} Entry801D406C;
typedef struct Heap801D406C {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} Heap801D406C;

extern Heap801D406C lbl_8044B838;
extern Vec3 lbl_803C9750;

typedef struct Table801D406C {
    Entry801D406C entries[6];
    u8 pad[0x4C];
} Table801D406C;

Table801D406C lbl_80407678 = { { { 1 } } };
static Vec3 lbl_8040773C = { 1, 1, 1 };
static Vec3 lbl_80407748 = { 1, 1, 1 };
static Vec3 lbl_80407754 = { 1, 1, 1 };
static Vec3 lbl_80407760 = { 1, 1, 1 };
static Vec3 lbl_8040776C = { 1, 1, 1 };

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void fn_801D406C(void) {
    u32 p = lbl_8044B838.unk0 + 8;
    u32 *heap = (u32 *)&lbl_8044B838;
    u32 q = p + 0x28;
    Entry801D406C *dst = lbl_80407678.entries;
    heap[2] = q;
    heap[1] = p;
    dst[0].pos = lbl_8040773C;
    dst[1].pos = lbl_80407748;
    dst[2].pos = lbl_80407754;
    dst[3].pos = lbl_80407760;
    dst[4].pos = lbl_8040776C;
    dst[5].pos = lbl_803C9750;
}
#pragma opt_lifetimes reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B314C)(void) = fn_801D406C;
#pragma force_active reset
#pragma ANSI_alias reset
