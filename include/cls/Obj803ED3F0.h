#ifndef CLS_OBJ803ED3F0_H
#define CLS_OBJ803ED3F0_H
#include "cls/Obj803DF4E0.h"
/* Obj803ED3F0: vtable lbl_803ED3F0 (auto/text_800D7E74.cpp); ctor/dtor fn_800D8200, fn_800D825C; alloc size 0x40; base Obj803DF4E0
   (own member list: the object ends at 0x40, inside the 0x80 bytes Obj803DF4E0_MEMBERS declares). A tree node:
   f30 first child, f34 child count, f38 parent, f3C next sibling (fn_800D85C8, fn_800D8670, fn_800D86E4) */
#define Obj803ED3F0_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; /* id (fn_800D861C) */ \
    s32 f18; /* selectable */ \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    struct Obj803ED3F0 *f30; \
    s32 f34; \
    struct Obj803ED3F0 *f38; \
    struct Obj803ED3F0 *f3C;
typedef struct Obj803ED3F0 { Obj803ED3F0_MEMBERS } Obj803ED3F0;
#endif
