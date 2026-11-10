// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk00[8];
    Vec3 v0;
    u8 unk14[8];
    Vec3 v1;
    u8 unk28[8];
    Vec3 v2;
    u8 unk3C[8];
    Vec3 v3;
} Dest;

typedef struct {
    u8 unk00[0x90];
    Vec3 src[3];
} Src;

typedef struct { u8 pad[8]; Vec3 v; } Ent8007F3BC;
static Ent8007F3BC sTable8007F3BC[4] = { 0 };
static u8 sPad8007F3BC[0x40] = { 0 };
static Vec3 sSrcA8007F3BC = { 0 };
static Vec3 sSrcB8007F3BC = { 0 };
static Vec3 sSrcC8007F3BC = { 0 };

#pragma opt_common_subs off
void fn_8007F3BC(void) {
    extern u8 lbl_803E8CC0[];
    extern u8 lbl_803C9750[];
    Src *s;
    Dest *d;
    s32 a0, a1, a2;
    s32 b0, b1, b2;
    s32 c0, c1, c2;
    s32 e0, e1, e2;

    s = (Src *) lbl_803E8CC0;
    d = (Dest *) lbl_803E8CC0;
    a0 = s->src[0].x;
    a1 = s->src[0].y;
    a2 = s->src[0].z;
    b0 = s->src[1].x;
    b1 = s->src[1].y;
    b2 = s->src[1].z;
    c0 = s->src[2].x;
    c1 = s->src[2].y;
    c2 = s->src[2].z;
    e0 = (*(Vec3 *) lbl_803C9750).x;
    e1 = (*(Vec3 *) lbl_803C9750).y;
    e2 = (*(Vec3 *) lbl_803C9750).z;
    d->v0.x = a0;
    d->v0.y = a1;
    d->v0.z = a2;
    d->v1.x = b0;
    d->v1.y = b1;
    d->v1.z = b2;
    d->v2.x = c0;
    d->v2.y = c1;
    d->v2.z = c2;
    d->v3.x = e0;
    d->v3.y = e1;
    d->v3.z = e2;
}
#pragma opt_common_subs reset
