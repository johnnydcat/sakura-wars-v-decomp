// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern s32 lbl_803EAE60[];
extern s32 lbl_803C9750[];

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    s32 *d = lbl_803EAE60;
    s32 *s;

    s = lbl_803EAE60 + 0x40;
    d[2] = s[0];
    d[3] = s[1];
    d[4] = s[2];
    s = lbl_803EAE60 + 0x43;
    d[7] = s[0];
    d[8] = s[1];
    d[9] = s[2];
    s = lbl_803EAE60 + 0x46;
    d[12] = s[0];
    d[13] = s[1];
    d[14] = s[2];
    s = lbl_803EAE60 + 0x49;
    d[17] = s[0];
    d[18] = s[1];
    d[19] = s[2];
    s = lbl_803EAE60 + 0x4C;
    d[22] = s[0];
    d[23] = s[1];
    d[24] = s[2];
    s = lbl_803EAE60 + 0x4F;
    d[27] = s[0];
    d[28] = s[1];
    d[29] = s[2];
    s = lbl_803EAE60 + 0x52;
    d[32] = s[0];
    d[33] = s[1];
    d[34] = s[2];
    s = lbl_803EAE60 + 0x55;
    d[37] = s[0];
    d[38] = s[1];
    d[39] = s[2];
    s = lbl_803C9750;
    d[42] = s[0];
    d[43] = s[1];
    d[44] = s[2];
}
#pragma use_lmw_stmw reset
