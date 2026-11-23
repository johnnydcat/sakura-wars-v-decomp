#ifndef CLS_OBJ803F8B8C_H
#define CLS_OBJ803F8B8C_H
/* Obj803F8B8C_f21C_f18: object pointed to by Obj803F8B8C_f21C.f18 (pointee struct, s52; moved here in wave 2) */
#define Obj803F8B8C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803F8B8C_f21C_f18 { Obj803F8B8C_f21C_f18_MEMBERS } Obj803F8B8C_f21C_f18;
/* Obj803F8B8C_f21C: object pointed to by Obj803F8B8C.f21C (pointee struct, s52; moved here in wave 2) */
#define Obj803F8B8C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F8B8C_f21C_f18 *f18; \
    u8 *f1C;
typedef struct Obj803F8B8C_f21C { Obj803F8B8C_f21C_MEMBERS } Obj803F8B8C_f21C;
/* Obj803F8B8C_f8C: object pointed to by Obj803F8B8C.f8C (pointee struct, s52; moved here in wave 2) */
#define Obj803F8B8C_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E8]; \
    f32 f4F0;
typedef struct Obj803F8B8C_f8C { Obj803F8B8C_f8C_MEMBERS } Obj803F8B8C_f8C;
/* Obj803F8B8C: vtable SlgUnitEntAx_vtbl (auto/text_800F5190.cpp); ctor/dtor SlgUnitEntAx_ctor; alloc size 0x4FC */
#define Obj803F8B8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x54]; \
    struct Obj803F8B8C_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0xC]; \
    f32 fC0; \
    u8 pC4[0xC0]; \
    struct SlgUnitStateStay *f184; \
    u8 p188[0x94]; \
    struct Obj803F8B8C_f21C *f21C; \
    u8 p220[0x18]; \
    u8 *f238; \
    u8 p23C[0x230]; \
    s32 f46C;
typedef struct Obj803F8B8C { Obj803F8B8C_MEMBERS } Obj803F8B8C;
#endif
