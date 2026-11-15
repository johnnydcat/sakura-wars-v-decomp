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
#pragma peephole off
#pragma peephole off
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_80070C78(void) {
 u8 *p = (u8 *)&lbl_803E7C98;
 V3_80070C78 *s0 = (V3_80070C78 *)(p + 0x218);
 V3_80070C78 *s1 = (V3_80070C78 *)(p + 0x224);
 V3_80070C78 *s2 = (V3_80070C78 *)(p + 0x230);
 V3_80070C78 *s3 = (V3_80070C78 *)(p + 0x23C);
 V3_80070C78 *s4 = (V3_80070C78 *)(p + 0x248);
 V3_80070C78 *s5 = (V3_80070C78 *)(p + 0x254);
 V3_80070C78 *s6 = (V3_80070C78 *)(p + 0x260);
 V3_80070C78 *s7 = (V3_80070C78 *)(p + 0x26C);
 const V3_80070C78 *def = (const V3_80070C78 *)&lbl_803C9750;

 *(V3_80070C78 *)(p + 0x8) = *s0;
 *(V3_80070C78 *)(p + 0x1C) = *s1;
 *(V3_80070C78 *)(p + 0x30) = *s2;
 *(V3_80070C78 *)(p + 0x44) = *s3;
 *(V3_80070C78 *)(p + 0x58) = *s4;
 *(V3_80070C78 *)(p + 0x6C) = *s5;
 *(V3_80070C78 *)(p + 0x80) = *def;
 *(V3_80070C78 *)(p + 0x108) = *s6;
 *(V3_80070C78 *)(p + 0x11C) = *s7;
 *(V3_80070C78 *)(p + 0x130) = *def;
}
