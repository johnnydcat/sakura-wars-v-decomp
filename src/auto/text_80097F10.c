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
    s32 *d = (s32 *)lbl_803EAE60;
    const s32 *s;
    s = (const s32 *)&lbl_803EAF60; d[2] = s[0]; d[3] = s[1]; d[4] = s[2];
    s = (const s32 *)&lbl_803EAF6C; d[7] = s[0]; d[8] = s[1]; d[9] = s[2];
    s = (const s32 *)&lbl_803EAF78; d[12] = s[0]; d[13] = s[1]; d[14] = s[2];
    s = (const s32 *)&lbl_803EAF84; d[17] = s[0]; d[18] = s[1]; d[19] = s[2];
    s = (const s32 *)&lbl_803EAF90; d[22] = s[0]; d[23] = s[1]; d[24] = s[2];
    s = (const s32 *)&lbl_803EAF9C; d[27] = s[0]; d[28] = s[1]; d[29] = s[2];
    s = (const s32 *)&lbl_803EAFA8; d[32] = s[0]; d[33] = s[1]; d[34] = s[2];
    s = (const s32 *)&lbl_803EAFB4; d[37] = s[0]; d[38] = s[1]; d[39] = s[2];
    s = (const s32 *)&lbl_803C9750; d[42] = s[0]; d[43] = s[1]; d[44] = s[2];
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
