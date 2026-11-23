#ifndef CLS_OBJ803EC3F8_H
#define CLS_OBJ803EC3F8_H
#include "cls/Obj803DF4E0.h"
/* Obj803EC3F8_f14: the loaded 'MDLI' file image Obj803EC3F8::f14 points to (f4 + f8 = file size, f8 = offset of the
   table header f18; both big-endian on disk) */
typedef struct Obj803EC3F8_f14 {
    u32 f0;
    u32 f4;
    u32 f8;
} Obj803EC3F8_f14;
/* Obj803EC3F8_f18: the table header Obj803EC3F8::f18 points to (f8 = number of 12-byte entries at f1C) */
typedef struct Obj803EC3F8_f18 {
    void *f0;
    void *f4;
    u32 f8;
    u8 fC;
} Obj803EC3F8_f18;
/* Obj803EC3F8_item: one 40-byte item (an animation / resource variant) of an entry's f0 array; f0..fC are
   filled from the f20..f23-th object tables at the f24..f27-th index (fn_800B43DC); f10..f1C are byte-swapped on load */
typedef struct Obj803EC3F8_item {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u32 f14;
    u32 f18;
    u32 f1C;
    u8 f20;
    u8 f21;
    u8 f22;
    u8 f23;
    u8 f24;
    u8 f25;
    u8 f26;
    u8 f27;
} Obj803EC3F8_item;
/* Obj803EC3F8_rec: one 12-byte value record of an entry's f4 array (f0 = the value set for table f8, when f9 >= 0;
   f4 byte-swapped on load) */
typedef struct Obj803EC3F8_rec {
    s32 f0;
    u32 f4;
    u8 f8;
    s8 f9;
    u8 pA[0x2];
} Obj803EC3F8_rec;
/* Obj803EC3F8_entry: one 12-byte entry of the table Obj803EC3F8::f1C (f8 = count of the 40-byte items at f0,
   f9 = count of the 12-byte records at f4; the users read f4 as a byte address: f4 + n * 12) */
typedef struct Obj803EC3F8_entry {
    struct Obj803EC3F8_item *f0;
    union { s32 f4; struct Obj803EC3F8_rec *f4_p; };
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
    struct Obj803EC3F8_f14 *f14; \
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
