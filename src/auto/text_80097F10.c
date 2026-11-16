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

Entry80097F10 lbl_803EAE60[9] = { { { 1 } } };
u8 lbl_803EAF14[0x4C] = { 1 };
CopyVec3 lbl_803EAF60 = { 1, 1, 1 };
CopyVec3 lbl_803EAF6C = { 1, 1, 1 };
CopyVec3 lbl_803EAF78 = { 1, 1, 1 };
CopyVec3 lbl_803EAF84 = { 1, 1, 1 };
CopyVec3 lbl_803EAF90 = { 1, 1, 1 };
CopyVec3 lbl_803EAF9C = { 1, 1, 1 };
CopyVec3 lbl_803EAFA8 = { 1, 1, 1 };
CopyVec3 lbl_803EAFB4 = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    s32 *s0 = (s32 *) &lbl_803EAF60;
    s32 *s1 = (s32 *) &lbl_803EAF6C;
    s32 *s2 = (s32 *) &lbl_803EAF78;
    s32 *s3 = (s32 *) &lbl_803EAF84;
    s32 *s4 = (s32 *) &lbl_803EAF90;
    s32 *s5 = (s32 *) &lbl_803EAF9C;
    s32 *s6 = (s32 *) &lbl_803EAFA8;
    s32 *s7 = (s32 *) &lbl_803EAFB4;
    s32 *s8 = (s32 *) &lbl_803C9750;
    s32 *d = (s32 *) lbl_803EAE60;

    d[2] = s0[0];
    d[3] = s0[1];
    d[4] = s0[2];
    d[7] = s1[0];
    d[8] = s1[1];
    d[9] = s1[2];
    d[12] = s2[0];
    d[13] = s2[1];
    d[14] = s2[2];
    d[17] = s3[0];
    d[18] = s3[1];
    d[19] = s3[2];
    d[22] = s4[0];
    d[23] = s4[1];
    d[24] = s4[2];
    d[27] = s5[0];
    d[28] = s5[1];
    d[29] = s5[2];
    d[32] = s6[0];
    d[33] = s6[1];
    d[34] = s6[2];
    d[37] = s7[0];
    d[38] = s7[1];
    d[39] = s7[2];
    d[42] = s8[0];
    d[43] = s8[1];
    d[44] = s8[2];
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
