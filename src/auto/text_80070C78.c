// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80070C78;
typedef struct { s32 hdr[2]; V3_80070C78 v; } Entry80070C78;
typedef struct Data80070C78 {
    Entry80070C78 face[7];   /* 0x000 */
    u8 faceMsg[0x74];        /* 0x08C */
    Entry80070C78 sprite[3]; /* 0x100 */
    u8 spriteMsg[0xDC];      /* 0x13C */
    V3_80070C78 src0;        /* 0x218 */
    V3_80070C78 src1;        /* 0x224 */
    V3_80070C78 src2;        /* 0x230 */
    V3_80070C78 src3;        /* 0x23C */
    V3_80070C78 src4;        /* 0x248 */
    V3_80070C78 src5;        /* 0x254 */
    V3_80070C78 src6;        /* 0x260 */
    V3_80070C78 src7;        /* 0x26C */
} Data80070C78;


extern const V3_80070C78 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80070C78(void) {
    extern u8 lbl_803E7C98[];
    u8 *b;
    u8 *t218, *t248, *t224, *t230, *t23C, *t254, *t26C, *t260, *t100;

    b = lbl_803E7C98;
    t218 = b + 0x218;
    t248 = b + 0x248;
    t224 = b + 0x224;
    t230 = b + 0x230;
    t23C = b + 0x23C;
    t254 = b + 0x254;
    t26C = b + 0x26C;
    t260 = b + 0x260;
    t100 = b + 0x100;
    M2C_FIELD(b, s32 *, 8) = M2C_FIELD(b, s32 *, 0x218);
    M2C_FIELD(b, s32 *, 0xC) = M2C_FIELD(t218, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x10) = M2C_FIELD(t218, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x1C) = M2C_FIELD(b, s32 *, 0x224);
    M2C_FIELD(b, s32 *, 0x20) = M2C_FIELD(t224, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x24) = M2C_FIELD(t224, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x30) = M2C_FIELD(b, s32 *, 0x230);
    M2C_FIELD(b, s32 *, 0x34) = M2C_FIELD(t230, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x38) = M2C_FIELD(t230, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x44) = M2C_FIELD(b, s32 *, 0x23C);
    M2C_FIELD(b, s32 *, 0x48) = M2C_FIELD(t23C, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x4C) = M2C_FIELD(t23C, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x58) = M2C_FIELD(b, s32 *, 0x248);
    M2C_FIELD(b, s32 *, 0x5C) = M2C_FIELD(t248, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x60) = M2C_FIELD(t248, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x6C) = M2C_FIELD(b, s32 *, 0x254);
    M2C_FIELD(b, s32 *, 0x70) = M2C_FIELD(t254, s32 *, 4);
    M2C_FIELD(t100, s32 *, 0x24) = M2C_FIELD(t26C, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x74) = M2C_FIELD(t254, s32 *, 8);
    M2C_FIELD(b, s32 *, 0x80) = M2C_FIELD(&lbl_803C9750, s32 *, 0);
    M2C_FIELD(b, s32 *, 0x84) = M2C_FIELD(&lbl_803C9750, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x88) = M2C_FIELD(&lbl_803C9750, s32 *, 8);
    M2C_FIELD(t100, s32 *, 8) = M2C_FIELD(b, s32 *, 0x260);
    M2C_FIELD(t100, s32 *, 0xC) = M2C_FIELD(t260, s32 *, 4);
    M2C_FIELD(t100, s32 *, 0x10) = M2C_FIELD(t260, s32 *, 8);
    M2C_FIELD(t100, s32 *, 0x1C) = M2C_FIELD(b, s32 *, 0x26C);
    M2C_FIELD(t100, s32 *, 0x20) = M2C_FIELD(t26C, s32 *, 4);
    M2C_FIELD(t100, s32 *, 0x30) = M2C_FIELD(&lbl_803C9750, s32 *, 0);
    M2C_FIELD(t100, s32 *, 0x34) = M2C_FIELD(&lbl_803C9750, s32 *, 4);
    M2C_FIELD(t100, s32 *, 0x38) = M2C_FIELD(&lbl_803C9750, s32 *, 8);
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset
