// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } IVec3;
typedef struct {
    u8 pad0[0x8];
    IVec3 v8;
    u8 pad14[0x8];
    IVec3 v1C;
    u8 pad28[0x8];
    IVec3 v30;
    u8 pad3C[0x30];
    IVec3 v6C;
    IVec3 v78;
} IVecObj;
inline void IVecObj_Set(IVecObj *o, const IVec3 *a, const IVec3 *b, const IVec3 *c) {
    o->v8.x = a->x;
    o->v8.y = a->y;
    o->v8.z = a->z;
    o->v1C.x = b->x;
    o->v1C.y = b->y;
    o->v1C.z = b->z;
    o->v30 = *c;
}

#pragma opt_common_subs off
void fn_800977EC(void) {
    typedef struct { s32 x, y, z; } Vec800977EC;
    typedef struct {
        u8 pad0[0x8];
        Vec800977EC v8;
        u8 pad14[0x8];
        Vec800977EC v1C;
        u8 pad28[0x8];
        Vec800977EC v30;
        u8 pad3C[0x30];
        Vec800977EC v6C;
        Vec800977EC v78;
    } Obj800977EC;
    extern Obj800977EC lbl_803EADD8;
    extern const Vec800977EC lbl_803C9750;
    Vec800977EC *a = &lbl_803EADD8.v6C;
    Vec800977EC *b = &lbl_803EADD8.v78;
    const Vec800977EC *c = &lbl_803C9750;
    lbl_803EADD8.v8.x = a->x;
    lbl_803EADD8.v8.y = a->y;
    lbl_803EADD8.v8.z = a->z;
    lbl_803EADD8.v1C.x = b->x;
    lbl_803EADD8.v1C.y = b->y;
    lbl_803EADD8.v1C.z = b->z;
    lbl_803EADD8.v30.x = c->x;
    lbl_803EADD8.v30.y = c->y;
    lbl_803EADD8.v30.z = c->z;
}
#pragma opt_common_subs reset
