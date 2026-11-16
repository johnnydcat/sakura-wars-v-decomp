// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct UnkVec3 {
    s32 thisDelta;
    s32 vtableOffset;
    void *func;
} UnkVec3;

typedef struct UnkEntry80409FA0 {
    u8 pad0[8];
    UnkVec3 v;
} UnkEntry80409FA0;

typedef struct Unk80409FA0 {
    UnkEntry80409FA0 entries[8];
    u8 padA0[0x78];
    UnkVec3 init[7];
} Unk80409FA0;

extern UnkVec3 lbl_803C9750;
UnkEntry80409FA0 lbl_80409FA0_tbl[8] = {{{1}}};
u8 jumptable_8040A040[0x78] = {1};
static UnkVec3 s_init0 = {1};
static UnkVec3 s_init1 = {1};
static UnkVec3 s_init2 = {1};
static UnkVec3 s_init3 = {1};
static UnkVec3 s_init4 = {1};
static UnkVec3 s_init5 = {1};
static UnkVec3 s_init6 = {1};
#define lbl_80409FA0 (*(Unk80409FA0 *)lbl_80409FA0_tbl)

static inline void UnkVec3_Copy(UnkVec3 *dst, const UnkVec3 *src) {
    *dst = *src;
}

#pragma use_lmw_stmw on
void fn_802006B8(void) {
lbl_80409FA0_tbl[0].v = s_init0;
lbl_80409FA0_tbl[1].v = s_init1;
lbl_80409FA0_tbl[2].v = s_init2;
lbl_80409FA0_tbl[3].v = s_init3;
lbl_80409FA0_tbl[4].v = s_init4;
lbl_80409FA0_tbl[5].v = s_init5;
lbl_80409FA0_tbl[6].v = s_init6;
lbl_80409FA0_tbl[7].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3180)(void) = (void (*)(void))fn_802006B8;
#pragma force_active reset
