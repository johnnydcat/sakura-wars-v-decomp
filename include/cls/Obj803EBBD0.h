#ifndef CLS_OBJ803EBBD0_H
#define CLS_OBJ803EBBD0_H
#include "cls/Variant.h"
/* Obj803EBBD0: vtable lbl_803EBBD0 (auto/text_8009D888.c) */
#define Obj803EBBD0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { \
        Variant f14_v; /* the command's first argument */ \
        struct { s32 f14; void *f18; u8 p1C[0x8]; s32 f24; }; \
    }; \
    Variant f28; /* the second argument */ \
    u8 p3C[0x258]; \
    struct Obj803EBBD0_f294 *f294; \
    s32 f298; \
    Variant f29C; /* the command's result */ \
    void *f2B0; \
    u16 f2B4; \
    u8 p2B6[0x6]; \
    u16 f2BC;
typedef struct Obj803EBBD0 { Obj803EBBD0_MEMBERS } Obj803EBBD0;
#endif
