#ifndef CLS_OBJ803ED3F0_H
#define CLS_OBJ803ED3F0_H
#include "cls/IzBase.h"
/* SysMenuItem: vtable SysMenuItem_vtbl (auto/text_800D7E74.cpp); ctor/dtor SysMenuItem_ctor, SysMenuItem_dtor; alloc size 0x40; base IzBase
   (own member list: the object ends at 0x40, inside the 0x80 bytes Obj803DF4E0_MEMBERS declares). A tree node:
   f30 first child, f34 child count, f38 parent, f3C next sibling (SysMenuItem_GetChild, SysMenuItem_AddChild, SysMenuItem_RemoveChild) */
#define Obj803ED3F0_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; /* id (SysMenuItem_FindChild) */ \
    s32 f18; /* selectable */ \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    struct SysMenuItem *f30; \
    s32 f34; \
    struct SysMenuItem *f38; \
    struct SysMenuItem *f3C;
typedef struct SysMenuItem { Obj803ED3F0_MEMBERS } SysMenuItem;
#endif
