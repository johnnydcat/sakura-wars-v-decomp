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

extern const CopyVec3 lbl_803C9750;

static Entry80097F10 lbl_803EAE60[9] = { { { 1 } } };
static u8 lbl_803EAF14[0x4C] = { 1 };
static CopyVec3 lbl_803EAF60 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF6C = { 1, 1, 1 };
static CopyVec3 lbl_803EAF78 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF84 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF90 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF9C = { 1, 1, 1 };
static CopyVec3 lbl_803EAFA8 = { 1, 1, 1 };
static CopyVec3 lbl_803EAFB4 = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    Entry80097F10 *e = lbl_803EAE60;

    e[0].v = lbl_803EAF60;
    e[1].v = lbl_803EAF6C;
    e[2].v = lbl_803EAF78;
    e[3].v = lbl_803EAF84;
    e[4].v = lbl_803EAF90;
    e[5].v = lbl_803EAF9C;
    e[6].v = lbl_803EAFA8;
    e[7].v = lbl_803EAFB4;
    e[8].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset
