// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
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

extern Table80097F10 lbl_803EAE60;
extern const CopyVec3 lbl_803C9750;

#pragma push
#pragma use_lmw_stmw on
void fn_80097F10(void) {
    Table80097F10 *t = &lbl_803EAE60;
    t->entries[0].v = t->src[0];
    t->entries[1].v = t->src[1];
    t->entries[2].v = t->src[2];
    t->entries[3].v = t->src[3];
    t->entries[4].v = t->src[4];
    t->entries[5].v = t->src[5];
    t->entries[6].v = t->src[6];
    t->entries[7].v = t->src[7];
    t->entries[8].v = lbl_803C9750;
}
#pragma pop
