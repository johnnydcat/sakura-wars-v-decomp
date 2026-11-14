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
typedef struct Blob801D406C {
    Entry801D406C entries[6];
    u8 pad[0x4C];
    Vec3 src[5];
} Blob801D406C;

extern Blob801D406C lbl_80407678;
extern Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_801D406C(void) {
u32 p=lbl_8044B838.unk0+8;
lbl_8044B838.unk8=p+0x28;
lbl_8044B838.unk4=p;
lbl_80407678.entries[0].pos = lbl_80407678.src[0];
lbl_80407678.entries[1].pos = lbl_80407678.src[1];
lbl_80407678.entries[2].pos = lbl_80407678.src[2];
lbl_80407678.entries[3].pos = lbl_80407678.src[3];
lbl_80407678.entries[4].pos = lbl_80407678.src[4];
lbl_80407678.entries[5].pos = lbl_803C9750;
}
#pragma ANSI_alias reset
