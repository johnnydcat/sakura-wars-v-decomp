#ifndef CLS_OBJ80405CD0_H
#define CLS_OBJ80405CD0_H
/* T_Obj80405CD0_4C_46C: what T_Obj80405CD0_4C.f46C points to */
#define T_Obj80405CD0_4C_46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct T_Obj80405CD0_4C_46C { T_Obj80405CD0_4C_46C_MEMBERS } T_Obj80405CD0_4C_46C;
/* T_Obj80405CD0_4C: what SlgUnitStateRecover.f4C points to (struct conversion, step 5) */
#define T_Obj80405CD0_4C_MEMBERS \
    u8 p0[0x70]; \
    s16 f70; \
    u8 p72[0xC]; \
    s16 f7E; \
    u8 p80[0x14]; \
    s32 f94; \
    u8 p98[0x8]; \
    s32 fA0; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xF4]; \
    void *f1A8; \
    u8 p1AC[0x70]; \
    struct Obj803EC3F8 *f21C; /* motion table (cls/Obj803EC3F8.h) */ \
    u8 p220[0x198]; \
    s32 f3B8; \
    u8 p3BC[0x20]; \
    f32 f3DC; \
    u8 p3E0[0x8C]; \
    struct T_Obj80405CD0_4C_46C *f46C;
typedef struct T_Obj80405CD0_4C { T_Obj80405CD0_4C_MEMBERS } T_Obj80405CD0_4C;
/* SlgUnitStateRecover: vtable SlgUnitStateRecover_vtbl (auto/text_80199648.cpp); ctor/dtor SlgUnitStateRecover_ctor */
#define Obj80405CD0_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    struct T_Obj80405CD0_4C *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    s32 f64; \
    f32 f68; \
    u32 f6C;
typedef struct SlgUnitStateRecover { Obj80405CD0_MEMBERS } SlgUnitStateRecover;
/* SlgUnitEntSteamStateRecover: vtable SlgUnitEntSteamStateRecover_vtbl (auto/text_800F92E0.cpp); ctor/dtor SlgUnitEntSteamStateRecover_ctor; alloc size 0x7C; base SlgUnitStateRecover */
#define Obj803F926C_MEMBERS \
    Obj80405CD0_MEMBERS \
    s32 f70; \
    f32 f74; \
    struct S800F96A4 *f78;
typedef struct SlgUnitEntSteamStateRecover { Obj803F926C_MEMBERS } SlgUnitEntSteamStateRecover;
#endif
