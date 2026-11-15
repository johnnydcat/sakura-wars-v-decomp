// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Entry801D406C {
    u32 unk0[2];
    Vec3 pos;
} Entry801D406C;
typedef struct Heap801D406C {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} Heap801D406C;

extern u8 lbl_8044B838[16];
extern Vec3 lbl_803C9750;

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CopyVec3_801D406C(Vec3 *dst, const Vec3 *src) { *dst = *src; }
#pragma pop

Entry801D406C lbl_80407678[6] = { { { 1 } } };
u8 lbl_804076F0[0x4C] = { 1 };
Vec3 lbl_8040773C = { 1, 1, 1 };
Vec3 lbl_80407748 = { 1, 1, 1 };
Vec3 lbl_80407754 = { 1, 1, 1 };
Vec3 lbl_80407760 = { 1, 1, 1 };
Vec3 lbl_8040776C = { 1, 1, 1 };

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_801D406C(void) {
u32 *heap=(u32*)&lbl_8044B838;
u32 p=heap[0]+8;
heap[2]=p+0x28;
heap[1]=p;
CopyVec3_801D406C(&lbl_80407678[0].pos, &lbl_8040773C);
CopyVec3_801D406C(&lbl_80407678[1].pos, &lbl_80407748);
CopyVec3_801D406C(&lbl_80407678[2].pos, &lbl_80407754);
CopyVec3_801D406C(&lbl_80407678[3].pos, &lbl_80407760);
CopyVec3_801D406C(&lbl_80407678[4].pos, &lbl_8040776C);
CopyVec3_801D406C(&lbl_80407678[5].pos, &lbl_803C9750);
}
#pragma ANSI_alias reset
