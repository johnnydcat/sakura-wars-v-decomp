#ifndef CLS_OBJ80409D10_H
#define CLS_OBJ80409D10_H
/* T_Obj80409D10_38: what Obj80409D10.f38 points to (struct conversion, step 5) */
#define T_Obj80409D10_38_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    s32 f48;
typedef struct T_Obj80409D10_38 { T_Obj80409D10_38_MEMBERS } T_Obj80409D10_38;
/* T_Obj80409D10_3C: what Obj80409D10.f3C points to (struct conversion, step 5) */
#define T_Obj80409D10_3C_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x3C]; \
    u16 f128;
typedef struct T_Obj80409D10_3C { T_Obj80409D10_3C_MEMBERS } T_Obj80409D10_3C;
/* T_Obj80409D10_44: what Obj80409D10.f44 points to (struct conversion, step 5) */
#define T_Obj80409D10_44_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
typedef struct T_Obj80409D10_44 { T_Obj80409D10_44_MEMBERS } T_Obj80409D10_44;
/* T_Obj80409D10_48: what Obj80409D10.f48 points to (struct conversion, step 5) */
#define T_Obj80409D10_48_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
typedef struct T_Obj80409D10_48 { T_Obj80409D10_48_MEMBERS } T_Obj80409D10_48;
/* T_Obj80409D10_90: what Obj80409D10.f90 points to (struct conversion, step 5) */
#define T_Obj80409D10_90_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct T_Obj80409D10_90 { T_Obj80409D10_90_MEMBERS } T_Obj80409D10_90;
/* Obj80409D10: vtable AmvWorld_vtbl (auto/text_801FB044.cpp); ctor/dtor AmvWorld_dtor */
#define Obj80409D10_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    struct T_Obj80409D10_38 *f38; \
    struct T_Obj80409D10_3C *f3C; \
    struct Obj80409D10 *f40; \
    struct T_Obj80409D10_44 *f44; \
    struct T_Obj80409D10_48 *f48; \
    void *f4C; \
    void *f50; \
    void *f54; \
    u8 p58[0x30]; \
    struct Obj80409D10 *f88; \
    struct Obj80409D10 *f8C; \
    struct T_Obj80409D10_90 *f90; \
    void *f94; \
    void *f98; \
    void *f9C; \
    u32 fA0; \
    s32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    f32 fB0; \
    s32 fB4; \
    u8 pB8[0x38]; \
    s32 fF0; \
    u8 pF4[0x24]; \
    f32 f118; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    u16 f128;
typedef struct Obj80409D10 { Obj80409D10_MEMBERS } Obj80409D10;
#endif
