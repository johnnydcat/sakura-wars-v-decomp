// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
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
static CopyVec3 lbl_803EAF60_arr[8] = { { 1, 1, 1 } };

void fn_80097F10(void) {
    s32 *lbl_803EAE60_p = (s32 *)&lbl_803EAE60;
#define lbl_803EAE60 lbl_803EAE60_p
    extern s32 lbl_803C9750[4];

    lbl_803EAE60[2] = lbl_803EAE60[64];
    lbl_803EAE60[3] = lbl_803EAE60[65];
    lbl_803EAE60[4] = lbl_803EAE60[66];
    lbl_803EAE60[7] = lbl_803EAE60[67];
    lbl_803EAE60[8] = lbl_803EAE60[68];
    lbl_803EAE60[9] = lbl_803EAE60[69];
    lbl_803EAE60[12] = lbl_803EAE60[70];
    lbl_803EAE60[13] = lbl_803EAE60[71];
    lbl_803EAE60[14] = lbl_803EAE60[72];
    lbl_803EAE60[17] = lbl_803EAE60[73];
    lbl_803EAE60[18] = lbl_803EAE60[74];
    lbl_803EAE60[19] = lbl_803EAE60[75];
    lbl_803EAE60[22] = lbl_803EAE60[76];
    lbl_803EAE60[23] = lbl_803EAE60[77];
    lbl_803EAE60[24] = lbl_803EAE60[78];
    lbl_803EAE60[27] = lbl_803EAE60[79];
    lbl_803EAE60[28] = lbl_803EAE60[80];
    lbl_803EAE60[29] = lbl_803EAE60[81];
    lbl_803EAE60[32] = lbl_803EAE60[82];
    lbl_803EAE60[33] = lbl_803EAE60[83];
    lbl_803EAE60[34] = lbl_803EAE60[84];
    lbl_803EAE60[37] = lbl_803EAE60[85];
    lbl_803EAE60[38] = lbl_803EAE60[86];
    lbl_803EAE60[39] = lbl_803EAE60[87];
    lbl_803EAE60[42] = lbl_803C9750[0];
    lbl_803EAE60[43] = lbl_803C9750[1];
    lbl_803EAE60[44] = lbl_803C9750[2];
}
