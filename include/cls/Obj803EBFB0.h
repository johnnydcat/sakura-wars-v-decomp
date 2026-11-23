#ifndef CLS_OBJ803EBFB0_H
#define CLS_OBJ803EBFB0_H
#include "cls/Obj803DF4E0.h"
typedef struct Obj803EBFB0_f640 Obj803EBFB0_f640;
#define Obj803EBFB0_f640_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj803EBFB0_f640 { Obj803EBFB0_f640_MEMBERS };
/* Obj803EBFB0: vtable lbl_803EBFB0 (auto/text_800A2FC0.c); ctor/dtor fn_800A4924, fn_800A4B0C, fn_800A5030; alloc size 0x6A8; base Obj803DF4E0
   (own member list over the base's 0x80 bytes: the f24 stack starts inside them) */
typedef struct Obj803EBFB0_f664 Obj803EBFB0_f664;
#define Obj803EBFB0_f664_MEMBERS \
    u32 f0; /* command code */ \
    void *f4; /* the cached command object */
struct Obj803EBFB0_f664 { Obj803EBFB0_f664_MEMBERS };
#define Obj803EBFB0_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; /* script id */ \
    s32 f18; /* entry offset in the script file (fn_800990F8) */ \
    union { s32 f1C; f32 f1C_f; }; \
    s32 f20; /* index into the f24 stack (wraps at 64) */ \
    u8 f24[64][0x14]; /* argument stack: 64 0x14-byte script values (struct Variant; ctor fn_800735AC, dtor fn_80007508) */ \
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
    struct Obj803EBFB0 *f654; /* child script */ \
    struct Variant *f658; /* new[]-allocated 0x14-byte script values */ \
    s32 f65C; \
    s32 f660; \
    struct Obj803EBFB0_f664 f664[8]; /* command object cache, f6A4 = entries used */ \
    s32 f6A4;
typedef struct Obj803EBFB0 { Obj803EBFB0_MEMBERS } Obj803EBFB0;
#endif
