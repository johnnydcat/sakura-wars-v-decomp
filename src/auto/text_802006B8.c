// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct UnkVec3 {
    s32 x;
    s32 y;
    s32 z;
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

extern const UnkVec3 lbl_803C9750;
UnkEntry80409FA0 lbl_80409FA0_tbl[8] = {{{1}}};
u8 lbl_8040A040[0x78] = {1};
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
    Unk80409FA0 *p = &lbl_80409FA0;
    UnkVec3_Copy(&p->entries[0].v, &p->init[0]);
    UnkVec3_Copy(&p->entries[1].v, &p->init[1]);
    UnkVec3_Copy(&p->entries[2].v, &p->init[2]);
    UnkVec3_Copy(&p->entries[3].v, &p->init[3]);
    UnkVec3_Copy(&p->entries[4].v, &p->init[4]);
    UnkVec3_Copy(&p->entries[5].v, &p->init[5]);
    UnkVec3_Copy(&p->entries[6].v, &p->init[6]);
    UnkVec3_Copy(&p->entries[7].v, &lbl_803C9750);
}
#pragma use_lmw_stmw reset
