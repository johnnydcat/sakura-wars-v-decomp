#ifndef CLS_OBJ80439390_H
#define CLS_OBJ80439390_H
#include "cls/Obj803DF4E0.h"
/* Obj80439390_f3C: (moved here from auto/text_80373770.cpp, was S80373D78_p1) */
typedef struct Obj80439390_f3C {
    u8 p0[0x1C];
    void *f1C;
    void *f20;
    void *f24;
    u8 p28[0x10];
    s32 f38;
} Obj80439390_f3C;
/* Obj80439390: vtable lbl_80439390 (auto/text_80373770.cpp); ctor/dtor fn_80373D78, fn_803745D0, fn_8037486C, fn_80374CF4; alloc size 0xE8; base Obj803DF4E0 */
#define Obj80439390_MEMBERS \
    /* Obj803DF4E0 (cls) members, with f48/f4C as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    union { \
        struct { void *f14; void *f18; s32 f1C; s32 f20; }; \
        u8 f14_o[0x10]; /* an embedded 0x10-byte object (fn_8039840C) */ \
    }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    union { s32 f3C; struct Obj80439390_f3C *f3C_p; /* the owning texture manager */ }; \
    s32 f40; \
    s32 f44; \
    union { struct { s32 f48; s32 f4C; }; u8 *f48_buf[2]; /* double buffer, f44 = current */ }; \
    s32 f50; \
    s32 f54; \
    union { struct { s32 f58; s32 f5C; }; s32 f58_a[2]; /* per-buffer header offsets (with f48_buf) */ }; \
    s32 f60; \
    f32 f64; \
    union { \
        struct { f32 f68; s32 f6C; s32 f70; s32 f74; s32 f78; s32 f7C; u8 p80[0x14]; void *f94; u8 p98[0x2C]; }; \
        u8 f68_o[0x5C]; /* an embedded 0x5C-byte object (fn_803981D4 init, copied whole) */ \
    }; \
    u8 fC4[0x18]; /* sub-object (fn_80398268 init, fn_8039838C test); f68.. is another one, 0x5C bytes (fn_803981D4) */ \
    s16 fDC; \
    s16 fDE; \
    s16 fE0; \
    u8 pE2[0x2]; \
    s32 fE4;
typedef struct Obj80439390 { Obj80439390_MEMBERS } Obj80439390;
#endif
