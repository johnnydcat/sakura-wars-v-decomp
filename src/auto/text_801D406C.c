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

extern Heap801D406C lbl_8044B838;
extern Vec3 lbl_803C9750;

static inline void heap_set(Heap801D406C *heap, u32 start, u32 size) {
    heap->unk8 = start + size;
    heap->unk4 = start;
}

static Entry801D406C lbl_80407678[6] = { { { 1 } } };
static u8 lbl_804076F0[0x4C] = { 1 };
static Vec3 lbl_8040773C = { 1, 1, 1 };
static Vec3 lbl_80407748 = { 1, 1, 1 };
static Vec3 lbl_80407754 = { 1, 1, 1 };
static Vec3 lbl_80407760 = { 1, 1, 1 };
static Vec3 lbl_8040776C = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_801D406C(void) {
    lbl_8044B838.unk4 = lbl_8044B838.unk0 + 8;
    lbl_8044B838.unk8 = lbl_8044B838.unk4 + 0x28;
    lbl_80407678[0].pos = lbl_8040773C;
    lbl_80407678[1].pos = lbl_80407748;
    lbl_80407678[2].pos = lbl_80407754;
    lbl_80407678[3].pos = lbl_80407760;
    lbl_80407678[4].pos = lbl_8040776C;
    lbl_80407678[5].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset
