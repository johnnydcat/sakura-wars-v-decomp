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
#pragma peephole off
void fn_80070C78(void) {
    lbl_803E7C98.face[0].v = lbl_803E7C98.src0;
    lbl_803E7C98.face[1].v = lbl_803E7C98.src1;
    lbl_803E7C98.face[2].v = lbl_803E7C98.src2;
    lbl_803E7C98.face[3].v = lbl_803E7C98.src3;
    lbl_803E7C98.face[4].v = lbl_803E7C98.src4;
    lbl_803E7C98.face[5].v = lbl_803E7C98.src5;
    lbl_803E7C98.face[6].v = lbl_803C9750;
    lbl_803E7C98.sprite[0].v = lbl_803E7C98.src6;
    lbl_803E7C98.sprite[1].v = lbl_803E7C98.src7;
    lbl_803E7C98.sprite[2].v = lbl_803E7C98.face[6].v;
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
