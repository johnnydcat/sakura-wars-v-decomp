// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct UnkVec3 {
    s32 x;
    s32 y;
    s32 z;
} UnkVec3;

typedef struct UnkEntry80403E70 {
    u8 pad0[8];
    UnkVec3 v;
    u8 pad14[8];
} UnkEntry80403E70;

typedef struct Unk80403E70 {
    UnkEntry80403E70 entries[6];
    u8 padA8[0x78];
    UnkVec3 init[6];
} Unk80403E70;

extern Unk80403E70 lbl_80403E70;
static inline void CopyUnkVec3(UnkVec3 *dst, const UnkVec3 *src) { *dst = *src; }

#pragma use_lmw_stmw on
void fn_8017A274(void) {
    Unk80403E70 *p = &lbl_80403E70;
    p->entries[0].v = p->init[0];
    p->entries[1].v = p->init[1];
    p->entries[2].v = p->init[2];
    p->entries[3].v = p->init[3];
    p->entries[4].v = p->init[4];
    p->entries[5].v = p->init[5];
}
#pragma use_lmw_stmw reset
