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
} Table80097F10;

Table80097F10 lbl_803EAE60 = { { { { 1 } } } };
static CopyVec3 lbl_803EAF60[8] = { { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 },
                                     { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 } };

static inline void CopyVec3_Set(CopyVec3 *dst, const CopyVec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_80097F10(void) {
    extern const CopyVec3 lbl_803C9750;
    lbl_803EAE60.entries[0].v = lbl_803EAF60[0];
    lbl_803EAE60.entries[1].v = lbl_803EAF60[1];
    lbl_803EAE60.entries[2].v = lbl_803EAF60[2];
    lbl_803EAE60.entries[3].v = lbl_803EAF60[3];
    lbl_803EAE60.entries[4].v = lbl_803EAF60[4];
    lbl_803EAE60.entries[5].v = lbl_803EAF60[5];
    lbl_803EAE60.entries[6].v = lbl_803EAF60[6];
    lbl_803EAE60.entries[7].v = lbl_803EAF60[7];
    lbl_803EAE60.entries[8].v = lbl_803C9750;
}
