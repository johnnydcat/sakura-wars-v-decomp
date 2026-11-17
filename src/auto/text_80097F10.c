// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    s32 x, y, z;
} CopyVec3;

typedef struct {
    u32 unk0[2];
    CopyVec3 v;
} Entry80097F10;

typedef struct {
    Entry80097F10 e[9];
    u8 pad[0x4C];
    CopyVec3 s[8];
} Blob80097F10;

extern const CopyVec3 lbl_803C9750;

Entry80097F10 lbl_803EAE60[9] = { { { 1 } } };
static u8 lbl_803EAF14[0x4C] = { 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAF60 = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAF6C = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAF78 = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAF84 = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAF90 = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAF9C = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAFA8 = { 1, 1, 1 };
__declspec(section ".data") static const CopyVec3 lbl_803EAFB4 = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    extern const CopyVec3 lbl_803C9750;
    s32 *d = (s32 *)&lbl_803EAE60;
    s32 v0 = lbl_803EAF60.x, v1 = lbl_803EAF60.y, v2 = lbl_803EAF60.z;
    s32 v3 = lbl_803EAF6C.x, v4 = lbl_803EAF6C.y, v5 = lbl_803EAF6C.z;
    s32 v6 = lbl_803EAF78.x, v7 = lbl_803EAF78.y, v8 = lbl_803EAF78.z;
    s32 v9 = lbl_803EAF84.x, v10 = lbl_803EAF84.y, v11 = lbl_803EAF84.z;
    s32 v12 = lbl_803EAF90.x, v13 = lbl_803EAF90.y, v14 = lbl_803EAF90.z;
    s32 v15 = lbl_803EAF9C.x, v16 = lbl_803EAF9C.y, v17 = lbl_803EAF9C.z;
    s32 v18 = lbl_803EAFA8.x, v19 = lbl_803EAFA8.y, v20 = lbl_803EAFA8.z;
    s32 v21 = lbl_803EAFB4.x, v22 = lbl_803EAFB4.y, v23 = lbl_803EAFB4.z;
    s32 v24 = lbl_803C9750.x, v25 = lbl_803C9750.y, v26 = lbl_803C9750.z;
    d[2] = v0;
    d[3] = v1;
    d[4] = v2;
    d[7] = v3;
    d[8] = v4;
    d[9] = v5;
    d[12] = v6;
    d[13] = v7;
    d[14] = v8;
    d[17] = v9;
    d[18] = v10;
    d[19] = v11;
    d[22] = v12;
    d[23] = v13;
    d[24] = v14;
    d[27] = v15;
    d[28] = v16;
    d[29] = v17;
    d[32] = v18;
    d[33] = v19;
    d[34] = v20;
    d[37] = v21;
    d[38] = v22;
    d[39] = v23;
    d[42] = v24;
    d[43] = v25;
    d[44] = v26;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
