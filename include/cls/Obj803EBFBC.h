#ifndef CLS_OBJ803EBFBC_H
#define CLS_OBJ803EBFBC_H
#include "cls/Obj803DF4E0.h"
/* Obj803EBFBC: vtable lbl_803EBFBC (auto/text_800A2FC0.c); ctor/dtor fn_800A5B40, fn_800A5C9C, fn_800A5FB4; alloc size 0x48; base Obj803DF4E0
   (own member list: the object ends at 0x48, inside the 0x80 bytes Obj803DF4E0_MEMBERS declares) */
#define Obj803EBFBC_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    u32 f14; /* node id (fn_800A40E0) */ \
    struct Obj803EBFB0 *f18; /* first script of the node (the f654 chain) */ \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    struct Variant *f3C; /* array of 0x14-byte script values */ \
    void *f40; /* the node it was created for */ \
    struct Obj803EBFBC *f44; /* next node of the script system's list (Obj803EBFC8.f38) */
typedef struct Obj803EBFBC { Obj803EBFBC_MEMBERS } Obj803EBFBC;
#endif
