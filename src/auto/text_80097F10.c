// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma use_lmw_stmw on
typedef struct { s32 x, y, z; } CopyVec3;

typedef struct {
    u8 pad[8];
    CopyVec3 v;
} Entry80097F10;

typedef struct {
    Entry80097F10 entries[9];
    u8 pad[0x4C];
    CopyVec3 src[8];
} Table80097F10;

Table80097F10 lbl_803EAE60 = { { { { 1 } } } };

void fn_80097F10(void) {
    extern const CopyVec3 lbl_803C9750;
    Table80097F10 *p = &lbl_803EAE60;
    CopyVec3 *s = p->src;

    p->entries[0].v = s[0];
    p->entries[1].v = s[1];
    p->entries[2].v = s[2];
    p->entries[3].v = s[3];
    p->entries[4].v = s[4];
    p->entries[5].v = s[5];
    p->entries[6].v = s[6];
    p->entries[7].v = s[7];
    p->entries[8].v = lbl_803C9750;
}
