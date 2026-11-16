// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    f32 x, y, z;
} CopyVec3;

typedef struct {
    u32 unk0[2];
    CopyVec3 v;
} Entry80097F10;

typedef struct {
    Entry80097F10 e[9];
    u8 pad[0x4C];
    CopyVec3 sv[8];
} Big80097F10;

extern const CopyVec3 lbl_803C9750;

static Big80097F10 lbl_803EAE60 = { { { 1 } } };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    Entry80097F10 *d = lbl_803EAE60.e;
    CopyVec3 *s = lbl_803EAE60.sv;

    d[0].v = s[0];
    d[1].v = s[1];
    d[2].v = s[2];
    d[3].v = s[3];
    d[4].v = s[4];
    d[5].v = s[5];
    d[6].v = s[6];
    d[7].v = s[7];
    d[8].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset
