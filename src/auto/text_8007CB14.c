// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } Vec3_8007CB14;

void fn_8007CB14(void) {
    extern s32 lbl_803E8A18[31];
    extern s32 lbl_803C9750[4];
    s32 a, b, c, d, e, f, g, h, i;

    a = lbl_803E8A18[0x32];
    b = lbl_803E8A18[0x33];
    c = lbl_803E8A18[0x34];
    d = lbl_803E8A18[0x35];
    e = lbl_803E8A18[0x36];
    f = lbl_803E8A18[0x37];
    g = lbl_803C9750[0];
    h = lbl_803C9750[1];
    i = lbl_803C9750[2];
    lbl_803E8A18[2] = a;
    lbl_803E8A18[3] = b;
    lbl_803E8A18[4] = c;
    lbl_803E8A18[7] = d;
    lbl_803E8A18[8] = e;
    lbl_803E8A18[9] = f;
    lbl_803E8A18[12] = g;
    lbl_803E8A18[13] = h;
    lbl_803E8A18[14] = i;
}
