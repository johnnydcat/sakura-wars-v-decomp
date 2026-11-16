// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80070C78;
typedef struct { V3_80070C78 v; s32 pad[2]; } Entry80070C78;
typedef struct {
 s32 hdr[2];
 Entry80070C78 e[7];
 u8 padA[0x100 - 8 - 7 * 0x14];
 s32 hdrB[2];
 Entry80070C78 b[3];
 u8 padB[0x218 - 0x100 - 8 - 3 * 0x14];
 V3_80070C78 s[8];
} Table80070C78;
extern Table80070C78 lbl_803E7C98;
extern const V3_80070C78 lbl_803C9750;
void fn_80070C78(void) {
 lbl_803E7C98.e[0].v = lbl_803E7C98.s[0];
 lbl_803E7C98.e[1].v = lbl_803E7C98.s[1];
 lbl_803E7C98.e[2].v = lbl_803E7C98.s[2];
 lbl_803E7C98.e[3].v = lbl_803E7C98.s[3];
 lbl_803E7C98.e[4].v = lbl_803E7C98.s[4];
 lbl_803E7C98.e[5].v = lbl_803E7C98.s[5];
 lbl_803E7C98.e[6].v = lbl_803C9750;
 lbl_803E7C98.b[0].v = lbl_803E7C98.s[6];
 lbl_803E7C98.b[1].v = lbl_803E7C98.s[7];
 lbl_803E7C98.b[2].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset
