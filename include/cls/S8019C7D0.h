#ifndef CLS_S8019C7D0_H
#define CLS_S8019C7D0_H
typedef struct S8019C7D0_f8C S8019C7D0_f8C;
#define S8019C7D0_f8C_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    struct T_801AF724_22_f54 *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    u8 p64[0x1C]; \
    s32 f80; \
    s32 f84;
struct S8019C7D0_f8C { S8019C7D0_f8C_MEMBERS };
typedef struct S8019C7D0_f88_f80_f1D4 S8019C7D0_f88_f80_f1D4;
#define S8019C7D0_f88_f80_f1D4_MEMBERS \
    u8 p0[0x344]; \
    s32 f344;
struct S8019C7D0_f88_f80_f1D4 { S8019C7D0_f88_f80_f1D4_MEMBERS };
typedef struct S8019C7D0_f88_f80 S8019C7D0_f88_f80;
#define S8019C7D0_f88_f80_MEMBERS \
    u8 p0[0x1D4]; \
    struct S8019C7D0_f88_f80_f1D4 *f1D4;
struct S8019C7D0_f88_f80 { S8019C7D0_f88_f80_MEMBERS };
typedef struct S8019C7D0_f88 S8019C7D0_f88;
#define S8019C7D0_f88_MEMBERS \
    u8 p0[0x80]; \
    struct S8019C7D0_f88_f80 *f80; \
    u8 p84[0x18]; \
    s32 f9C; /* the selected unit id (SlgUnits_FindById) */
struct S8019C7D0_f88 { S8019C7D0_f88_MEMBERS };
typedef struct S8019C7D0_f98 S8019C7D0_f98;
#define S8019C7D0_f98_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; /* busy count */
struct S8019C7D0_f98 { S8019C7D0_f98_MEMBERS };
typedef struct S8019C7D0_f90 S8019C7D0_f90;
#define S8019C7D0_f90_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4;
struct S8019C7D0_f90 { S8019C7D0_f90_MEMBERS };
/* S8019C7D0: first parameter of SlgMain_ChangeField */
#define S8019C7D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x74]; \
    void *f7C; \
    void *f80; \
    s32 f84; \
    struct S8019C7D0_f88 *f88; \
    struct S8019C7D0_f8C *f8C; \
    struct S8019C7D0_f90 *f90; \
    u8 p94[0x4]; \
    struct S8019C7D0_f98 *f98; \
    void *f9C; \
    u8 pA0[0x8]; \
    void *fA8;
typedef struct S8019C7D0 { S8019C7D0_MEMBERS } S8019C7D0;
#endif
