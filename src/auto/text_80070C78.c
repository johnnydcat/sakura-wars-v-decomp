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
    V3_80070C78 src[8];      /* 0x218 */
} Data80070C78;

extern Data80070C78 lbl_803E7C98;
extern V3_80070C78 lbl_803C9750;
#pragma use_lmw_stmw on
void fn_80070C78(void) {
    Entry80070C78 *f = lbl_803E7C98.face;
    Entry80070C78 *d = lbl_803E7C98.sprite;
    V3_80070C78 *s = lbl_803E7C98.src;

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
