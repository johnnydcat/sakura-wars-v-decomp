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

extern Table801D406C lbl_80407678;

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma ANSI_alias off
void fn_801D406C(void) {
    Vec3 *src = (Vec3 *)((u8 *)&lbl_80407678 + 0xC4);
    Entry801D406C *entry = lbl_80407678.entries;
    u32 p = lbl_8044B838.unk0 + 8;

    lbl_8044B838.unk8 = p + 0x28;
    lbl_8044B838.unk4 = p;
    entry[0].pos = src[0];
    entry[1].pos = src[1];
    entry[2].pos = src[2];
    entry[3].pos = src[3];
    entry[4].pos = src[4];
    entry[5].pos = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B314C)(void) = fn_801D406C;
#pragma force_active reset
#pragma ANSI_alias reset
