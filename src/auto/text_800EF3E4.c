// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } Vec800EF3E4;
typedef struct {
    u8 pad0[0x8];
    Vec800EF3E4 v8;
    u8 pad14[0x8];
    Vec800EF3E4 v1C;
    u8 pad28[0x8];
    Vec800EF3E4 v30;
    u8 pad3C[0x4C];
    Vec800EF3E4 v88;
    Vec800EF3E4 v94;
} Obj800EF3E4;
typedef struct { u8 pad[8]; Vec800EF3E4 v; } Ent800EF3E4;

static inline void InitEntriesEF3E4(Ent800EF3E4 *, Vec800EF3E4, Vec800EF3E4, Vec800EF3E4);
static inline void Vec800EF3E4_copy(Vec800EF3E4 *dst, const Vec800EF3E4 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void InitEntriesEF3E4(Ent800EF3E4 *dst, Vec800EF3E4 a, Vec800EF3E4 b, Vec800EF3E4 c) {
 dst[0].v=a; dst[1].v=b; dst[2].v=c;
}

void fn_800EF3E4(void) {
    extern Obj800EF3E4 lbl_803F7990;
    extern const Vec800EF3E4 lbl_803C9750;
    Vec800EF3E4 *a = &lbl_803F7990.v88;
    Vec800EF3E4 *b = &lbl_803F7990.v94;
    const Vec800EF3E4 *c = &lbl_803C9750;
    Ent800EF3E4 *entries=(Ent800EF3E4*)&lbl_803F7990;
    entries[0].v.x = a->x;
    entries[0].v.y = a->y;
    entries[0].v.z = a->z;
    entries[1].v.x = b->x;
    entries[1].v.y = b->y;
    entries[1].v.z = b->z;
    entries[2].v.x = c->x;
    entries[2].v.y = c->y;
    entries[2].v.z = c->z;
}

