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

static inline void Vec800EF3E4_copy(Vec800EF3E4 *dst, const Vec800EF3E4 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_800EF3E4(void) {
    extern Obj800EF3E4 lbl_803F7990;
    extern const Vec800EF3E4 lbl_803C9750;
    Vec800EF3E4 *a = &lbl_803F7990.v88;
    Vec800EF3E4 *b = &lbl_803F7990.v94;
    const Vec800EF3E4 *c = &lbl_803C9750;
    Obj800EF3E4 *p = &lbl_803F7990;
    p->v8.x = a->x;
    p->v8.y = a->y;
    p->v8.z = a->z;
    p->v1C.x = b->x;
    p->v1C.y = b->y;
    p->v1C.z = b->z;
    p->v30.x = c->x;
    p->v30.y = c->y;
    p->v30.z = c->z;
}
