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


extern u8 lbl_803E7C98[];
extern const V3_80070C78 lbl_803C9750;
#pragma use_lmw_stmw on
void fn_80070C78(void) {
    Entry80070C78 *f = (Entry80070C78 *) lbl_803E7C98;
    Entry80070C78 *d = (Entry80070C78 *) (lbl_803E7C98 + 0x100);
    V3_80070C78 *s = (V3_80070C78 *) (lbl_803E7C98 + 0x218);

    f[0].v = s[0];
    f[1].v = s[1];
    f[2].v = s[2];
    f[3].v = s[3];
    f[4].v = s[4];
    f[5].v = s[5];
    f[6].v = lbl_803C9750;
    d[0].v = s[6];
    d[1].v = s[7];
    d[2].v = f[6].v;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset
