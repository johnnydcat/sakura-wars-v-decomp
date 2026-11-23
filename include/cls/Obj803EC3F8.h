#ifndef CLS_OBJ803EC3F8_H
#define CLS_OBJ803EC3F8_H
#include "cls/Obj803DF4E0.h"
/* Obj803EC3F8_f18: the table header Obj803EC3F8::f18 points to (f8 = number of 12-byte entries at f1C) */
typedef struct Obj803EC3F8_f18 {
    void *f0;
    void *f4;
    u32 f8;
    u8 fC;
} Obj803EC3F8_f18;
/* Obj803EC3F8_item: one 40-byte item (an animation / resource variant) of an entry's f0 array */
typedef struct Obj803EC3F8_item {
    s32 f0;
    s32 f4;
    u8 p8[0x20];
} Obj803EC3F8_item;
/* Obj803EC3F8_entry: one 12-byte entry of the table Obj803EC3F8::f1C (f8 = count of the 40-byte items at f0,
   f9 > 1 when f4 holds a value) */
typedef struct Obj803EC3F8_entry {
    struct Obj803EC3F8_item *f0;
    s32 f4;
    u8 f8;
    u8 f9;
    u8 pA[0x2];
} Obj803EC3F8_entry;
/* Obj803EC3F8: vtable lbl_803EC3F8 (auto/text_800B3FA8.c); ctor/dtor fn_800B3FA8, fn_800B3FE8; alloc size 0x28; base Obj803DF4E0
   (the base members are spelled out: f18/f1C typed as this class uses them) */
#define Obj803EC3F8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    struct Obj803EC3F8_f18 *f18; \
    struct Obj803EC3F8_entry *f1C; \
    s32 *f20;    /* f18->fC values */ \
    void **f24;  /* f18->fC objects */ \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803EC3F8 { Obj803EC3F8_MEMBERS } Obj803EC3F8;
#endif
