#ifndef CLS_OBJ803EBFB0_H
#define CLS_OBJ803EBFB0_H
#include "cls/Obj803DF4E0.h"
typedef struct Obj803EBFB0_f640 Obj803EBFB0_f640;
#define Obj803EBFB0_f640_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj803EBFB0_f640 { Obj803EBFB0_f640_MEMBERS };
/* Obj803EBFB0: vtable lbl_803EBFB0 (auto/text_800A2FC0.c); ctor/dtor fn_800A4924, fn_800A4B0C, fn_800A5030; alloc size 0x6A8; base Obj803DF4E0 */
#define Obj803EBFB0_MEMBERS \
    Obj803DF4E0_MEMBERS \
    u8 p80[0x4A4]; \
    s32 f524; \
    union { s32 f528; u32 f528_a[64]; }; /* 64 ids, f524 = their count */ \
    u32 f628; \
    u8 p62C[0x4]; \
    u8 f630[0x8]; /* embedded objects (fn_80098FC8, fn_80099060) */ \
    u8 f638[0x4]; \
    s32 f63C; \
    struct Obj803EBFB0_f640 *f640; \
    u8 p644[0x8]; \
    s32 f64C; \
    struct Obj803EBFBC *f650; \
    void *f654; \
    s32 f658; \
    s32 f65C; \
    s32 f660; \
    u8 p664[0x40]; \
    s32 f6A4;
typedef struct Obj803EBFB0 { Obj803EBFB0_MEMBERS } Obj803EBFB0;
#endif
