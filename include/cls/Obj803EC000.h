#ifndef CLS_OBJ803EC000_H
#define CLS_OBJ803EC000_H
#include "cls/Obj803DFE00.h"
typedef struct Obj803EC000_f5C Obj803EC000_f5C;
#define Obj803EC000_f5C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct Obj803EC000_f5C { Obj803EC000_f5C_MEMBERS };
/* a 0x10-byte value collection (fn_800A9750 / fn_8009BBE4 / fn_800A9274 / fn_800A9A44 take its address; the script
   functions build the same object on the stack as s32 collection[4]) */
typedef struct Obj803EC000_f34 Obj803EC000_f34;
#define Obj803EC000_f34_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct Obj803EC000_f34 { Obj803EC000_f34_MEMBERS };
/* Obj803EC000: vtable lbl_803EC000 (auto/text_800A2FC0.c); ctor/dtor fn_800A2FC0; alloc size 0x68; base Obj803DFE00 */
#define Obj803EC000_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct Obj803EC000_f34 f34; /* embedded collection */ \
    u8 f44[0x8]; /* embedded object (fn_800991B0) */ \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    void *f58; \
    struct Obj803EC000_f5C *f5C; \
    s32 f60; \
    s32 f64;
typedef struct Obj803EC000 { Obj803EC000_MEMBERS } Obj803EC000;
#endif
