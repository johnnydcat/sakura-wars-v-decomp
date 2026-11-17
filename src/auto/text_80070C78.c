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

extern u8 lbl_803E7C98[];
#pragma peephole off
#pragma peephole off
#pragma pool_data on
void fn_80070C78(void) {
 Data80070C78 *p = (Data80070C78 *)&lbl_803E7C98;
 Entry80070C78 *d = p->face;
 Entry80070C78 *e = p->sprite;
 d[0].v = p->src0;
 d[1].v = p->src1;
 d[2].v = p->src2;
 d[3].v = p->src3;
 d[4].v = p->src4;
 d[5].v = p->src5;
 d[6].v = lbl_803C9750;
 e[0].v = p->src6;
 e[1].v = p->src7;
 e[2].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset
