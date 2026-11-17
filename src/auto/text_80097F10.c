// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern s32 lbl_803EAE60[];
extern s32 lbl_803C9750[];

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    s32 v0 = lbl_803EAE60[64], v1 = lbl_803EAE60[65], v2 = lbl_803EAE60[66];
    s32 v3 = lbl_803EAE60[67], v4 = lbl_803EAE60[68], v5 = lbl_803EAE60[69];
    s32 v6 = lbl_803EAE60[70], v7 = lbl_803EAE60[71], v8 = lbl_803EAE60[72];
    s32 v9 = lbl_803EAE60[73], v10 = lbl_803EAE60[74], v11 = lbl_803EAE60[75];
    s32 v12 = lbl_803EAE60[76], v13 = lbl_803EAE60[77], v14 = lbl_803EAE60[78];
    s32 v15 = lbl_803EAE60[79], v16 = lbl_803EAE60[80], v17 = lbl_803EAE60[81];
    s32 v18 = lbl_803EAE60[82], v19 = lbl_803EAE60[83], v20 = lbl_803EAE60[84];
    s32 v21 = lbl_803EAE60[85], v22 = lbl_803EAE60[86], v23 = lbl_803EAE60[87];
    s32 v24 = lbl_803C9750[0], v25 = lbl_803C9750[1], v26 = lbl_803C9750[2];
    lbl_803EAE60[2] = v0;
    lbl_803EAE60[3] = v1;
    lbl_803EAE60[4] = v2;
    lbl_803EAE60[7] = v3;
    lbl_803EAE60[8] = v4;
    lbl_803EAE60[9] = v5;
    lbl_803EAE60[12] = v6;
    lbl_803EAE60[13] = v7;
    lbl_803EAE60[14] = v8;
    lbl_803EAE60[17] = v9;
    lbl_803EAE60[18] = v10;
    lbl_803EAE60[19] = v11;
    lbl_803EAE60[22] = v12;
    lbl_803EAE60[23] = v13;
    lbl_803EAE60[24] = v14;
    lbl_803EAE60[27] = v15;
    lbl_803EAE60[28] = v16;
    lbl_803EAE60[29] = v17;
    lbl_803EAE60[32] = v18;
    lbl_803EAE60[33] = v19;
    lbl_803EAE60[34] = v20;
    lbl_803EAE60[37] = v21;
    lbl_803EAE60[38] = v22;
    lbl_803EAE60[39] = v23;
    lbl_803EAE60[42] = v24;
    lbl_803EAE60[43] = v25;
    lbl_803EAE60[44] = v26;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
