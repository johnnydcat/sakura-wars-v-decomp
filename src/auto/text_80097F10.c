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
    CopyVec3 defaults[8];
} Table80097F10;

Table80097F10 lbl_803EAE60 = { { { { 1 } } }, { 0 }, { { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 }, { 1, 1, 1 } } };
#define lbl_803EAF60 lbl_803EAE60.defaults[0]
#define lbl_803EAF6C lbl_803EAE60.defaults[1]
#define lbl_803EAF78 lbl_803EAE60.defaults[2]
#define lbl_803EAF84 lbl_803EAE60.defaults[3]
#define lbl_803EAF90 lbl_803EAE60.defaults[4]
#define lbl_803EAF9C lbl_803EAE60.defaults[5]
#define lbl_803EAFA8 lbl_803EAE60.defaults[6]
#define lbl_803EAFB4 lbl_803EAE60.defaults[7]

static inline void CopyVec3_Set(CopyVec3 *dst, const CopyVec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_80097F10(void) {
    extern const CopyVec3 lbl_803C9750;
    CopyVec3_Set(&lbl_803EAE60.entries[0].v, &lbl_803EAF60);
    CopyVec3_Set(&lbl_803EAE60.entries[1].v, &lbl_803EAF6C);
    CopyVec3_Set(&lbl_803EAE60.entries[2].v, &lbl_803EAF78);
    CopyVec3_Set(&lbl_803EAE60.entries[3].v, &lbl_803EAF84);
    CopyVec3_Set(&lbl_803EAE60.entries[4].v, &lbl_803EAF90);
    CopyVec3_Set(&lbl_803EAE60.entries[5].v, &lbl_803EAF9C);
    CopyVec3_Set(&lbl_803EAE60.entries[6].v, &lbl_803EAFA8);
    CopyVec3_Set(&lbl_803EAE60.entries[7].v, &lbl_803EAFB4);
    CopyVec3_Set(&lbl_803EAE60.entries[8].v, &lbl_803C9750);
}
