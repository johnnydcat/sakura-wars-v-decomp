#ifndef CLS_OBJ803E60B8_H
#define CLS_OBJ803E60B8_H
/* T_T_Obj803E60B8_2C_0: what T_Obj803E60B8_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E60B8_2C_0_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct T_T_Obj803E60B8_2C_0 { T_T_Obj803E60B8_2C_0_MEMBERS } T_T_Obj803E60B8_2C_0;
/* T_Obj803E60B8_2C: what Obj803E60B8.f2C points to (struct conversion, step 5) */
#define T_Obj803E60B8_2C_MEMBERS \
    struct T_T_Obj803E60B8_2C_0 *f0; \
    u32 f4; \
    u32 f8;
typedef struct T_Obj803E60B8_2C { T_Obj803E60B8_2C_MEMBERS } T_Obj803E60B8_2C;
/* T_Obj803E60B8_28: what Obj803E60B8.f28 points to (struct conversion, step 5) */
#define T_Obj803E60B8_28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct T_Obj803E60B8_28 { T_Obj803E60B8_28_MEMBERS } T_Obj803E60B8_28;
/* T_Obj803E60B8_64: what Obj803E60B8.f64 points to (struct conversion, step 5) */
#define T_Obj803E60B8_64_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34;
typedef struct T_Obj803E60B8_64 { T_Obj803E60B8_64_MEMBERS } T_Obj803E60B8_64;
/* Obj803E60B8_v4: a 4-word angle vector (x, y, z as IzFtoI angles; copied whole) */
typedef struct Obj803E60B8_v4 { f32 x, y, z, w; } Obj803E60B8_v4;
/* Obj803E60B8: vtable AbkAction29_vtbl (auto/text_80045D64.c); ctor/dtor AbkAction29_ctor; alloc size 0x78 */
#define Obj803E60B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    void *f24; \
    struct T_Obj803E60B8_28 *f28; \
    struct T_Obj803E60B8_2C *f2C; \
    union { struct { s32 f30; s32 f34; s32 f38; s32 f3C; }; Obj803E60B8_v4 f30_v; }; /* current */ \
    Obj803E60B8_v4 f40; /* start (IzVec3i_Lerp interpolates f40 -> f50 into f30) */ \
    union { struct { s32 f50; s32 f54; s32 f58; s32 f5C; }; Obj803E60B8_v4 f50_v; }; /* target */ \
    u32 f60; \
    struct T_Obj803E60B8_64 *f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74;
typedef struct Obj803E60B8 { Obj803E60B8_MEMBERS } Obj803E60B8;
#endif
