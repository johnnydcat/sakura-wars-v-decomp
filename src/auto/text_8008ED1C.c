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
    Vec3f src[6];
} Table8008ED1C;

static inline void Entry_setVec(Entry8008ED1C *e, const Vec3f *v) {
    e->v = *v;
}

typedef struct {
    u8 header[0x18];
    Entry8008ED1C entries[7];
    u8 pad[0x7C];
    Vec3f src[6];
} Obj8008ED1C;

static Obj8008ED1C lbl_803EA488 = { { 1 } };
#define lbl_803EA4A0 (*(Table8008ED1C *)&lbl_803EA488.entries[0])
static Vec3f lbl_803EA5A8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5B4 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5C0 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5CC = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5D8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5E4 = { 1.0f, 1.0f, 1.0f };

#pragma scheduling 601
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma peephole off
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma peephole on
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma peephole on
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma peephole on
void fn_8008ED1C(void) {
extern const Vec3f lbl_803C9750;
Table8008ED1C *table=&lbl_803EA4A0;
table->entries[0].v.x=lbl_803EA5A8.x;
table->entries[0].v.y=lbl_803EA5A8.y;
table->entries[0].v.z=lbl_803EA5A8.z;
table->entries[1].v.x=lbl_803EA5B4.x;
table->entries[1].v.y=lbl_803EA5B4.y;
table->entries[1].v.z=lbl_803EA5B4.z;
table->entries[2].v.x=lbl_803EA5C0.x;
table->entries[2].v.y=lbl_803EA5C0.y;
table->entries[2].v.z=lbl_803EA5C0.z;
table->entries[3].v.x=lbl_803EA5CC.x;
table->entries[3].v.y=lbl_803EA5CC.y;
table->entries[3].v.z=lbl_803EA5CC.z;
table->entries[4].v.x=lbl_803EA5D8.x;
table->entries[4].v.y=lbl_803EA5D8.y;
table->entries[4].v.z=lbl_803EA5D8.z;
table->entries[5].v.x=lbl_803EA5E4.x;
table->entries[5].v.y=lbl_803EA5E4.y;
table->entries[5].v.z=lbl_803EA5E4.z;
table->entries[6].v.x=lbl_803C9750.x;
table->entries[6].v.y=lbl_803C9750.y;
table->entries[6].v.z=lbl_803C9750.z;
}
