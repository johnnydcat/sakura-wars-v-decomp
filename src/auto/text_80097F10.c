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
    Entry80097F10 *d = lbl_803EAE60;
    CopyVec3 *s0 = &lbl_803EAF60;
    CopyVec3 *s1 = &lbl_803EAF6C;
    CopyVec3 *s2 = &lbl_803EAF78;
    CopyVec3 *s3 = &lbl_803EAF84;
    CopyVec3 *s4 = &lbl_803EAF90;
    CopyVec3 *s5 = &lbl_803EAF9C;
    CopyVec3 *s6 = &lbl_803EAFA8;
    CopyVec3 *s7 = &lbl_803EAFB4;

    d[0].v = *s0;
    d[1].v = *s1;
    d[2].v = *s2;
    d[3].v = *s3;
    d[4].v = *s4;
    d[5].v = *s5;
    d[6].v = *s6;
    d[7].v = *s7;
    d[8].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset
