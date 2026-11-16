// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    f32 x, y, z;
} CopyVec3;

typedef struct {
    u32 unk0[2];
    CopyVec3 v;
} Entry80097F10;

typedef struct {
    Entry80097F10 e[9];
    u8 pad[0x4C];
    CopyVec3 sv[8];
} Big80097F10;

extern const CopyVec3 lbl_803C9750;

static Big80097F10 lbl_803EAE60 = { { { 1 } } };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    lbl_803EAE60.e[0].v = lbl_803EAE60.sv[0];
    lbl_803EAE60.e[1].v = lbl_803EAE60.sv[1];
    lbl_803EAE60.e[2].v = lbl_803EAE60.sv[2];
    lbl_803EAE60.e[3].v = lbl_803EAE60.sv[3];
    lbl_803EAE60.e[4].v = lbl_803EAE60.sv[4];
    lbl_803EAE60.e[5].v = lbl_803EAE60.sv[5];
    lbl_803EAE60.e[6].v = lbl_803EAE60.sv[6];
    lbl_803EAE60.e[7].v = lbl_803EAE60.sv[7];
    lbl_803EAE60.e[8].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
