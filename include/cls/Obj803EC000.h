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
typedef struct Obj803EC000_f38 Obj803EC000_f38;
#define Obj803EC000_f38_MEMBERS \
    u8 p0[0x44]; \
    struct Obj803EC000_f38 *f44;
struct Obj803EC000_f38 { Obj803EC000_f38_MEMBERS };
/* Obj803EC000: vtable lbl_803EC000 (auto/text_800A2FC0.c); ctor/dtor fn_800A2FC0; alloc size 0x68; base Obj803DFE00 */
#define Obj803EC000_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    struct Obj803EC000_f38 *f38; \
    s32 f3C; \
    s32 f40; \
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
