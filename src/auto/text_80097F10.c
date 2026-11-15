// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma use_lmw_stmw on
typedef struct { s32 x, y, z; } CopyVec3;

typedef struct {
    u8 pad[8];
    CopyVec3 v;
} Entry80097F10;

typedef struct {
    Entry80097F10 entries[9];
    u8 pad[0x4C];
} Table80097F10;

Table80097F10 lbl_803EAE60 = { { { { 1 } } } };
static CopyVec3 lbl_803EAF60 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF6C = { 1, 1, 1 };
static CopyVec3 lbl_803EAF78 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF84 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF90 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF9C = { 1, 1, 1 };
static CopyVec3 lbl_803EAFA8 = { 1, 1, 1 };
static CopyVec3 lbl_803EAFB4 = { 1, 1, 1 };

static inline void CopyVec3_Set(CopyVec3 *dst, const CopyVec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_80097F10(void) {
    extern const CopyVec3 lbl_803C9750;
    s32 *d = (s32 *)&lbl_803EAE60;
    d[2] = lbl_803EAF60.x;
    d[3] = lbl_803EAF60.y;
    d[4] = lbl_803EAF60.z;
    d[7] = lbl_803EAF6C.x;
    d[8] = lbl_803EAF6C.y;
    d[9] = lbl_803EAF6C.z;
    d[12] = lbl_803EAF78.x;
    d[13] = lbl_803EAF78.y;
    d[14] = lbl_803EAF78.z;
    d[17] = lbl_803EAF84.x;
    d[18] = lbl_803EAF84.y;
    d[19] = lbl_803EAF84.z;
    d[22] = lbl_803EAF90.x;
    d[23] = lbl_803EAF90.y;
    d[24] = lbl_803EAF90.z;
    d[27] = lbl_803EAF9C.x;
    d[28] = lbl_803EAF9C.y;
    d[29] = lbl_803EAF9C.z;
    d[32] = lbl_803EAFA8.x;
    d[33] = lbl_803EAFA8.y;
    d[34] = lbl_803EAFA8.z;
    d[37] = lbl_803EAFB4.x;
    d[38] = lbl_803EAFB4.y;
    d[39] = lbl_803EAFB4.z;
    d[42] = lbl_803C9750.x;
    d[43] = lbl_803C9750.y;
    d[44] = lbl_803C9750.z;
}
