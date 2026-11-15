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
} Unk80403E70;

static Unk80403E70 lbl_80403E70 = { { { 1 } } };
static UnkVec3 lbl_80403F90 = { 1, 1, 1 };
static UnkVec3 lbl_80403F9C = { 1, 1, 1 };
static UnkVec3 lbl_80403FA8 = { 1, 1, 1 };
static UnkVec3 lbl_80403FB4 = { 1, 1, 1 };
static UnkVec3 lbl_80403FC0 = { 1, 1, 1 };
static UnkVec3 lbl_80403FCC = { 1, 1, 1 };
static inline void CopyUnkVec3(UnkVec3 *dst, const UnkVec3 *src) { *dst = *src; }

#pragma use_lmw_stmw on
void fn_8017A274(void) {
lbl_80403E70.entries[0].v = lbl_80403F90;
lbl_80403E70.entries[1].v = lbl_80403F9C;
lbl_80403E70.entries[2].v = lbl_80403FA8;
lbl_80403E70.entries[3].v = lbl_80403FB4;
lbl_80403E70.entries[4].v = lbl_80403FC0;
lbl_80403E70.entries[5].v = lbl_80403FCC;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3134)(void) = (void (*)(void))fn_8017A274;
#pragma force_active reset
