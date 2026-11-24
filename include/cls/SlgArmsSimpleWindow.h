#ifndef CLS_OBJ80403330_H
#define CLS_OBJ80403330_H
/* SlgArmsSimpleWindow: vtable SlgArmsSimpleWindow_vtbl (auto/text_8015EFD8.cpp); ctor/dtor SlgArmsSimpleWindow_ctor; alloc size 0x1A8 */
#define Obj80403330_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x4]; \
    f32 f54; \
    union { void *f58; struct SlgArmsText **f58_a; /* three SlgArmsText objects */ }; \
    u8 p5C[0x4]; \
    union { struct Obj80403330_f60 *f60; struct SlgArmsSprite **f60_a; /* the parts (SlgArmsBase_CreateSpr), f64 entries */ }; \
    s32 f64; \
    union { void *f68; struct SlgArmsPrimitiveGauge **f68_a; /* the 0x6C-byte SlgArmsPrimitiveGauge_ctor objects, f6C entries */ }; \
    s32 f6C; \
    union { void *f70; void **f70_a; s32 *f70_i; /* the 0x24-byte Obj803EC4A8_ctor objects, f74 entries */ }; \
    s32 f74; \
    u8 p78[0x11C]; \
    void *f194; \
    union { s32 f198; struct SlgUnit *f198_u; /* the character object (SlgArmsSimpleWindow_RequestOpen arg1) */ }; \
    s32 f19C; \
    struct SlgUnit **f1A0; /* the target list (SlgArmsSimpleWindow_SetTargets), f1A4 entries */ \
    u32 f1A4;
typedef struct SlgArmsSimpleWindow { Obj80403330_MEMBERS } SlgArmsSimpleWindow;
#endif
