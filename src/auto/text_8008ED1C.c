// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad[8];
    Vec3f v;
} Entry8008ED1C;

typedef struct {
    Entry8008ED1C entries[7];
    u8 pad[0x7C];
} Table8008ED1C;

typedef struct {
    u8 pad0[0x18];
    Entry8008ED1C entries[7];
    u8 pad1[0x7C];
} Table8008ED1CBlob;

static inline void Entry_setVec(Entry8008ED1C *e, const Vec3f *v) {
    e->v = *v;
}

static Table8008ED1CBlob lbl_803EA488 = { 1 };
#define lbl_803EA4A0 lbl_803EA488
static Vec3f lbl_803EA5A8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5B4 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5C0 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5CC = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5D8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5E4 = { 1.0f, 1.0f, 1.0f };
extern const Vec3f lbl_803C9750;

#pragma use_lmw_stmw on
void fn_8008ED1C(void) {
extern const Vec3f lbl_803C9750;
lbl_803EA4A0.entries[0].v.x=lbl_803EA5A8.x;
lbl_803EA4A0.entries[0].v.y=lbl_803EA5A8.y;
lbl_803EA4A0.entries[0].v.z=lbl_803EA5A8.z;
lbl_803EA4A0.entries[1].v.x=lbl_803EA5B4.x;
lbl_803EA4A0.entries[1].v.y=lbl_803EA5B4.y;
lbl_803EA4A0.entries[1].v.z=lbl_803EA5B4.z;
lbl_803EA4A0.entries[2].v.x=lbl_803EA5C0.x;
lbl_803EA4A0.entries[2].v.y=lbl_803EA5C0.y;
lbl_803EA4A0.entries[2].v.z=lbl_803EA5C0.z;
lbl_803EA4A0.entries[3].v.x=lbl_803EA5CC.x;
lbl_803EA4A0.entries[3].v.y=lbl_803EA5CC.y;
lbl_803EA4A0.entries[3].v.z=lbl_803EA5CC.z;
lbl_803EA4A0.entries[4].v.x=lbl_803EA5D8.x;
lbl_803EA4A0.entries[4].v.y=lbl_803EA5D8.y;
lbl_803EA4A0.entries[4].v.z=lbl_803EA5D8.z;
lbl_803EA4A0.entries[5].v.x=lbl_803EA5E4.x;
lbl_803EA4A0.entries[5].v.y=lbl_803EA5E4.y;
lbl_803EA4A0.entries[5].v.z=lbl_803EA5E4.z;
lbl_803EA4A0.entries[6].v.x=lbl_803C9750.x;
lbl_803EA4A0.entries[6].v.y=lbl_803C9750.y;
lbl_803EA4A0.entries[6].v.z=lbl_803C9750.z;
}
