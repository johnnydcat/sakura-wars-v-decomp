// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } CopyVec3;

typedef struct {
    u8 pad[8];
    CopyVec3 v;
} Entry80097F10;

extern const CopyVec3 lbl_803C9750;

static Entry80097F10 lbl_803EAE60[9] = { { { 1 } } };
static u8 lbl_803EAF14[0x4C] = { 1 };
static CopyVec3 lbl_803EAF60[8] = { { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 } };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    lbl_803EAE60[0].v = lbl_803EAF60[0];
    lbl_803EAE60[1].v = lbl_803EAF60[1];
    lbl_803EAE60[2].v = lbl_803EAF60[2];
    lbl_803EAE60[3].v = lbl_803EAF60[3];
    lbl_803EAE60[4].v = lbl_803EAF60[4];
    lbl_803EAE60[5].v = lbl_803EAF60[5];
    lbl_803EAE60[6].v = lbl_803EAF60[6];
    lbl_803EAE60[7].v = lbl_803EAF60[7];
    lbl_803EAE60[8].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset
