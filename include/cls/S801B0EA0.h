#ifndef CLS_S801B0EA0_H
#define CLS_S801B0EA0_H
/* T_S801B0EA0_238: what S801B0EA0.f238 points to (struct conversion, step 5) */
#define T_S801B0EA0_238_MEMBERS \
    u8 p0[0x38C]; \
    f32 f38C; \
    f32 f390; \
    f32 f394; \
    f32 f398;
typedef struct T_S801B0EA0_238 { T_S801B0EA0_238_MEMBERS } T_S801B0EA0_238;
/* T_T_S801B0EA0_21C_18: what T_S801B0EA0_21C.f18 points to (struct conversion, step 5) */
#define T_T_S801B0EA0_21C_18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct T_T_S801B0EA0_21C_18 { T_T_S801B0EA0_21C_18_MEMBERS } T_T_S801B0EA0_21C_18;
/* T_S801B0EA0_21C: what S801B0EA0.f21C points to (struct conversion, step 5) */
#define T_S801B0EA0_21C_MEMBERS \
    u8 p0[0x18]; \
    struct T_T_S801B0EA0_21C_18 *f18; \
    u8 *f1C;
typedef struct T_S801B0EA0_21C { T_S801B0EA0_21C_MEMBERS } T_S801B0EA0_21C;
/* S801B0EA0_f1F0_f3C: what S801B0EA0_f1F0.f3C points to (f3C: the collision model IzCollCache_QuerySegment tests) */
typedef struct S801B0EA0_f1F0_f3C {
    u8 p0[0x3C];
    void *f3C;
} S801B0EA0_f1F0_f3C;
/* S801B0EA0_f1F0: one of the S801B0EA0.f218 hit objects listed in f1F0[] (fn_80061018 / fn_8006103C fill them) */
typedef struct S801B0EA0_f1F0 {
    u8 p0[0x3C];
    S801B0EA0_f1F0_f3C *f3C;
} S801B0EA0_f1F0;
/* S801B0EA0: first parameter of fn_801B1968, fn_801B1B48 */
#define S801B0EA0_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    s32 f44; \
    void *f48; \
    u8 p4C[0x64]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x28]; \
    u32 fF4; \
    u8 pF8[0x58]; \
    f32 f150[3][4]; /* matrix (passed to GnuCcol_GetShapeWorld) */ \
    u8 p180[0x8]; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    struct HyObject *f1A8; \
    u8 p1AC[0x14]; \
    u32 f1C0; \
    u8 p1C4[0x2C]; \
    S801B0EA0_f1F0 *f1F0[10]; /* f218 of them used */ \
    u32 f218; \
    struct T_S801B0EA0_21C *f21C; \
    u8 p220[0x18]; \
    struct T_S801B0EA0_238 *f238; \
    u8 p23C[0xC]; \
    f32 f248; \
    u8 p24C[0xC]; \
    f32 f258; \
    u8 p25C[0x8]; \
    f32 f264; \
    u8 p268[0x188]; \
    struct ScrProcess *f3F0; \
    struct ScrProcess *f3F4; \
    u8 p3F8[0x5C]; \
    s32 f454;
typedef struct S801B0EA0 { S801B0EA0_MEMBERS } S801B0EA0;
#endif
