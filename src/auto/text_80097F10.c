// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    s32 x, y, z;
} CopyVec3;

typedef struct {
    CopyVec3 v;
    u32 unkC[2];
} Entry80097F10;

typedef struct {
    u32 unk0[2];
    Entry80097F10 dst[9];
    u32 unkBC[0x11];
    CopyVec3 src[8];
} Data80097F10;

extern const CopyVec3 lbl_803C9750;

Data80097F10 lbl_803EAE60 = { { 1 } };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    lbl_803EAE60.dst[0].v = lbl_803EAE60.src[0];
    lbl_803EAE60.dst[1].v = lbl_803EAE60.src[1];
    lbl_803EAE60.dst[2].v = lbl_803EAE60.src[2];
    lbl_803EAE60.dst[3].v = lbl_803EAE60.src[3];
    lbl_803EAE60.dst[4].v = lbl_803EAE60.src[4];
    lbl_803EAE60.dst[5].v = lbl_803EAE60.src[5];
    lbl_803EAE60.dst[6].v = lbl_803EAE60.src[6];
    lbl_803EAE60.dst[7].v = lbl_803EAE60.src[7];
    lbl_803EAE60.dst[8].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
