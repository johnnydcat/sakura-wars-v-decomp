#ifndef CLS_S8019F284_H
#define CLS_S8019F284_H
/* S8019F284: the stage actor manager (first parameter of fn_8019F284, fn_8019F3BC, fn_8019F4F0, fn_8019F630; the object
 * behind Obj80406FD8.f48): lists of 99 entries, each list preceded by its count. */
#define S8019F284_MEMBERS \
    struct S_Body801C4808_801C1D1C_f48_f0 *f0; \
    union { void *f4; void *f4_1; struct T_fn_801C3EDC_arg1 *f4_t; }; /* the current actor */ \
    void *f8; \
    f32 fC; \
    u8 p10[0x10]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0x4]; \
    void *f34[99]; \
    u32 f1C0; \
    void *f1C4[99]; \
    u32 f350; \
    s32 f354[99]; \
    u32 f4E0; \
    u8 p4E4[0x668]; \
    u32 fB4C; \
    u32 fB50[99]; \
    union { s32 *fCDC; s32 fCDC_s; void **fCDC_v; void *fCDC_1; }; \
    s32 fCE0; \
    u32 fCE4; \
    u32 *fCE8[99]; \
    u8 pE74[0x207C]; \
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
