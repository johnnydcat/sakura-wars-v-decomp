#ifndef CLS_S8019F284_H
#define CLS_S8019F284_H
/* S8019F284: the stage actor manager (first parameter of SlgUnits_FindById, SlgUnits_GetOrdered, SlgUnits_CountOrdered, fn_8019F630; the object
 * behind SlgUnitSys.f48): lists of 99 entries, each list preceded by its count. */
/* S8019F284_part: an actor's collision part (actor +0x278; S8019F284_area.f4[i]): two points and a radius */
typedef struct S8019F284_part {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10[4];
    f32 f20;
} S8019F284_part;
/* S8019F284_rec: S8019F284.fE74[i], one 0x54-byte record per actor (SlgUnit_SlotB0); fCDC_r and fCE8[] point at them */
typedef struct S8019F284_rec {
    void *f0; /* the actor */
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    f32 f44; /* distance */
    struct S8019F284_part *f48;
    u8 p4C[0x4];
    s32 f50; /* flag */
} S8019F284_rec;
#define S8019F284_MEMBERS \
    struct S_Body801C4808_801C1D1C_f48_f0 *f0; \
    union { void *f4; void *f4_1; struct T_fn_801C3EDC_arg1 *f4_t; }; /* the current actor */ \
    void *f8; \
    f32 fC; \
    u8 p10[0x10]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    s32 f30; /* set by SlgArmsSituation_Phase1Pre */ \
    void *f34[99]; \
    u32 f1C0; \
    void *f1C4[99]; \
    u32 f350; \
    s32 f354[99]; \
    u32 f4E0; \
    s32 f4E4; /* formation mode */ \
    struct Quat *f4E8; \
    f32 f4EC[99][4]; /* per-member offsets */ \
    f32 fB1C[3][4]; /* formation matrix */ \
    u32 fB4C; \
    void *fB50[99]; /* actors */ \
    union { s32 *fCDC; s32 fCDC_s; void **fCDC_v; void *fCDC_1; struct S8019F284_rec *fCDC_r; }; /* the selected record */ \
    s32 fCE0; \
    u32 fCE4; \
    struct S8019F284_rec *fCE8[99]; \
    struct S8019F284_rec fE74[99]; \
    u32 f2EF0[7]; \
    u32 f2F0C; \
    s32 f2F10; \
    s32 f2F14; \
    s32 f2F18; \
    s32 f2F1C; \
    s32 f2F20; \
    f32 f2F24[4]; /* 0x2F24..0x2F63: the beam (two end points, radius, angles; auto/text_801A6BC8.cpp) */ \
    f32 f2F34[4]; \
    f32 f2F44; \
    f32 f2F48[4]; \
    union { void *f2F58; s32 f2F58_s; struct S8019F284_f2F58 *f2F58_1; }; \
    s32 f2F5C; \
    s32 f2F60; \
    f32 f2F64[8][4]; /* eight vertices */ \
    f32 f2FE4; \
    f32 f2FE8; \
    f32 f2FEC; \
    f32 f2FF0[3][4]; /* matrix */
typedef struct S8019F284 { S8019F284_MEMBERS } S8019F284;
#endif
