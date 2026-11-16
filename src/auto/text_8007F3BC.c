// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[8];
    Vec3 v;
} Ent8007F3BC;

static Ent8007F3BC sTable8007F3BC[4] = { 0 };
static u8 sPad8007F3BC[0x40] = { 0 };
static Vec3 sSrcA8007F3BC = { 0 };
static Vec3 sSrcB8007F3BC = { 0 };
static Vec3 sSrcC8007F3BC = { 0 };

static inline void SetVec8007F3BC(Vec3 *dst, s32 x, s32 y, s32 z) {
    dst->y = y;
    dst->x = x;
    dst->z = z;
}

static inline void CopyVecA8007F3BC(Vec3 *d) {
    d->y = sSrcA8007F3BC.y;
    d->x = sSrcA8007F3BC.x;
    d->z = sSrcA8007F3BC.z;
}

static inline void CopyVecYXZ8007F3BC(Vec3 *d, const Vec3 *s) {
    d->y = s->y;
    d->x = s->x;
    d->z = s->z;
}

#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma push
#pragma opt_lifetimes on
void fn_8007F3BC(void) {
    extern const Vec3 lbl_803C9750;
    *(Vec3 *)&sTable8007F3BC[0].v = *(const Vec3 *)&sSrcA8007F3BC;
    sTable8007F3BC[1].v = sSrcB8007F3BC;
    sTable8007F3BC[2].v = sSrcC8007F3BC;
    sTable8007F3BC[3].v = lbl_803C9750;
}
#pragma pop
