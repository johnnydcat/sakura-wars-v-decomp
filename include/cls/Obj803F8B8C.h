#ifndef CLS_OBJ803F8B8C_H
#define CLS_OBJ803F8B8C_H
/* Obj803F8B8C_f8C: object pointed to by Obj803F8B8C.f8C (pointee struct, s52; moved here in wave 2) */
#define Obj803F8B8C_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E4]; \
    union { \
        f32 f4EC[5][4]; /* five vectors (SlgUnitEntAx_BroadcastMessage copies a row of the parameter block's motion table here) */ \
        struct { f32 f4EC_x; f32 f4F0; }; \
    };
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
    u8 pC4[0x8C]; \
    u8 f150[0x30]; /* the actor's matrix (as Obj80406E20.f150) */ \
    u8 p180[0x4]; \
    struct SlgUnitStateStay *f184; \
    u8 p188[0x94]; \
    struct Obj803EC3F8 *f21C; \
    u8 p220[0x18]; \
    union { u8 *f238; struct S801A67E0_f238 *f238_p; /* the unit's parameter block */ }; \
    u8 p23C[0x230]; \
    union { s32 f46C; struct Obj80406E20 *f46C_p; /* the parent actor */ }; \
    u8 p470[0x5C]; \
    f32 f4CC[3][4]; /* a matrix (reset by the ctor) */
typedef struct Obj803F8B8C { Obj803F8B8C_MEMBERS } Obj803F8B8C;
#endif
