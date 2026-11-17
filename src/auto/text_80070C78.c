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

Data80070C78 lbl_803E7C98 = {
    { { { 1 } }, { { 1 } }, { { 1 } }, { { 1 } }, { { 1 } }, { { 1 } }, { { 1 } } },
    { 1 },
    { { { 1 } }, { { 1 } }, { { 1 } } },
    { 1 },
    { 0, 0, (s32)0x8006FF48 },
    { 0, 0, (s32)0x8006FF74 },
    { 0, 0, (s32)0x800705D4 },
    { 0, 0, (s32)0x8006FFBC },
    { 0, 0, (s32)0x800703E4 },
    { 0, 0, (s32)0x800704E4 },
    { 0, 0, (s32)0x80070A14 },
    { 0, 0, (s32)0x80070A60 },
};
void fn_80070C78(void) {
    Entry80070C78 *face = lbl_803E7C98.face;
    Entry80070C78 *sprite = lbl_803E7C98.sprite;
    V3_80070C78 *p0 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x218);
    V3_80070C78 *p1 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x224);
    V3_80070C78 *p2 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x230);
    V3_80070C78 *p3 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x23C);
    V3_80070C78 *p4 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x248);
    V3_80070C78 *p5 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x254);
    V3_80070C78 *p6 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x260);
    V3_80070C78 *p7 = (V3_80070C78 *)((u8 *)&lbl_803E7C98 + 0x26C);

    face[0].v = *p0;
    face[1].v = *p1;
    face[2].v = *p2;
    face[3].v = *p3;
    face[4].v = *p4;
    face[5].v = *p5;
    face[6].v = lbl_803C9750;
    sprite[0].v = *p6;
    sprite[1].v = *p7;
    sprite[2].v = face[6].v;
}
#pragma peephole reset
#pragma peephole reset
#pragma pool_data reset
#pragma peephole reset
#pragma pool_data reset
#pragma peephole reset
#pragma pool_data reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset
