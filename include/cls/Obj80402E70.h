#ifndef CLS_OBJ80402E70_H
#define CLS_OBJ80402E70_H
/* Obj80402E70_part: what the Obj80402E70.f58 pointers point to (f5C of them) */
typedef struct Obj80402E70_part {
    u8 p0[0x94];
    s32 f94; /* id */
    u8 p98[0xC];
    u32 fA4; /* flags (b0: hidden) */
    u8 pA8[0x14];
    s32 fBC;
    s32 fC0; /* index into f60 */
} Obj80402E70_part;
/* Obj80402E70: vtable lbl_80402E70 (auto/text_8015D690.cpp); ctor/dtor fn_8015D690 */
#define Obj80402E70_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    struct Obj80402E70_part **f58; /* f5C parts */ \
    s32 f5C; \
    struct Obj80403420 **f60; /* model parts (fn_8015DD94 uses [0], [3], [5]) */ \
    s32 f64; \
    void *f68; \
    s32 f6C; \
    void * *f70; \
    u8 p74[0x11C]; \
    s32 f190; \
    s32 f194; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 *f1A4; \
    void *f1A8[7]; /* item objects (fn_801CC49C fills them, f1C4 = count, f1C8 = current) */ \
    s32 f1C4; \
    s32 f1C8; \
    f32 f1CC; \
    void *f1D0;
typedef struct Obj80402E70 { Obj80402E70_MEMBERS } Obj80402E70;
/* Obj80401D18: vtable lbl_80401D18 (auto/text_8014EA08.cpp); ctor/dtor fn_8014EA08; alloc size 0x1D4; base Obj80402E70 */
#define Obj80401D18_MEMBERS \
    Obj80402E70_MEMBERS
typedef struct Obj80401D18 { Obj80401D18_MEMBERS } Obj80401D18;
/* Obj80402E10: vtable lbl_80402E10 (auto/text_8015D690.cpp); ctor/dtor fn_8015EAB0; alloc size 0x1D8; base Obj80402E70 */
#define Obj80402E10_MEMBERS \
    Obj80402E70_MEMBERS \
    s32 f1D4;
typedef struct Obj80402E10 { Obj80402E10_MEMBERS } Obj80402E10;
#endif
