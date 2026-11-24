#ifndef CLS_OBJ803EC3F8_H
#define CLS_OBJ803EC3F8_H
#include "cls/IzBase.h"
/* GnuMdlInfo_f14: the loaded 'MDLI' file image GnuMdlInfo::f14 points to (f4 + f8 = file size, f8 = offset of the
   table header f18; both big-endian on disk) */
typedef struct GnuMdlInfo_f14 {
    u32 f0;
    u32 f4;
    u32 f8;
} GnuMdlInfo_f14;
/* GnuMdlInfo_f18: the table header GnuMdlInfo::f18 points to (f8 = number of 12-byte entries at f1C) */
typedef struct GnuMdlInfo_f18 {
    void **f0;   /* fC object pointers (the 32-byte objects after the tables) */
    void **f4;   /* fC more object pointers */
    u32 f8;
    u8 fC;
} GnuMdlInfo_f18;
/* GnuMdlInfo_item: one 40-byte item (an animation / resource variant) of an entry's f0 array; f0..fC are
   filled from the f20..f23-th object tables at the f24..f27-th index (GnuMdlInfo_AttachGro3); f10..f1C are byte-swapped on load */
typedef struct GnuMdlInfo_item {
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
} GnuMdlInfo_item;
/* GnuMdlInfo_rec: one 12-byte value record of an entry's f4 array (f0 = the value set for table f8, when f9 >= 0;
   f4 byte-swapped on load) */
typedef struct GnuMdlInfo_rec {
    s32 f0;
    u32 f4;
    u8 f8;
    s8 f9;
    u8 pA[0x2];
} GnuMdlInfo_rec;
/* GnuMdlInfo_entry: one 12-byte entry of the table GnuMdlInfo::f1C (f8 = count of the 40-byte items at f0,
   f9 = count of the 12-byte records at f4; the users read f4 as a byte address: f4 + n * 12) */
typedef struct GnuMdlInfo_entry {
    struct GnuMdlInfo_item *f0;
    union { s32 f4; struct GnuMdlInfo_rec *f4_p; };
    u8 f8;
    u8 f9;
    u8 pA[0x2];
} GnuMdlInfo_entry;
/* GnuMdlInfo: vtable GnuMdlInfo_vtbl (auto/text_800B3FA8.c); ctor/dtor GnuMdlInfo_ctor, GnuMdlInfo_dtor; alloc size 0x28; base IzBase
   (the base members are spelled out: f18/f1C typed as this class uses them) */
#define GnuMdlInfo_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    struct GnuMdlInfo_f14 *f14; \
    struct GnuMdlInfo_f18 *f18; \
    struct GnuMdlInfo_entry *f1C; \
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
typedef struct GnuMdlInfo { GnuMdlInfo_MEMBERS } GnuMdlInfo;
#endif
