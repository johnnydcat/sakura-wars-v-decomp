#ifndef CLS_OBJ803D1778_H
#define CLS_OBJ803D1778_H
/* Obj803D1778: vtable lbl_803D1778 (CRI/text_8026E040.c) */
/* Obj803D1778_Adx: the ADX driver work record at Obj803D1778.f25C0 (SFADXT_Create) */
typedef struct Obj803D1778_Adx {
    struct S8022CFE0 *f0; /* the ADXT handle */
    s32 f4; /* the SJ ring buffer */
    s32 f8; /* the create parameters */
    s32 fC;
    s32 f10;
    s32 f14;
    u8 p18[0x4];
    s32 f1C;
    s32 f20;
    u8 p24[0x8];
    s32 f2C; /* pause flag */
} Obj803D1778_Adx;
/* Obj803D1778_Cb: the 6-word callback table at Obj803D1778.f261C */
typedef struct Obj803D1778_Cb {
    s32 f0;
    void *f4;
    void *f8;
    void *fC;
    void *f10;
    void *f14;
} Obj803D1778_Cb;
#define Obj803D1778_MEMBERS \
    u8 p0[0xC]; \
    u8 *fC; \
    u8 p10[0x18]; \
    u8 f28; \
    u8 p29[0x3]; \
    u32 f2C; \
    u8 p30[0x2C]; \
    s32 f5C; \
    u8 p60[0x8D0]; \
    s32 f930; \
    u8 p934[0xA4]; \
    s64 f9D8; \
    u8 p9E0[0x3B8]; \
    u8 fD98[0x300]; /* sfadxt_AdjustSync's work buffer */ \
    u8 f1098[0x10]; /* the time object (fn_80281624 / SFTST_SetSpeed; SFD_OBJ pad1094) */ \
    u8 p10A8[0x1004]; \
    union { void *f20AC; struct Obj803D1778_Adx *f20AC_p; /* the ADX driver work record (f25C0) */ }; \
    u8 p20B0[0x10C]; \
    struct Obj803D1778_Cb *f21BC; /* the callback table (f261C) */ \
    u8 p21C0[0x400]; \
    struct Obj803D1778_Adx f25C0; \
    u8 p25F0[0x2C]; \
    struct Obj803D1778_Cb f261C; \
    u8 p2634[0x3C]; \
    void *f2670;
typedef struct Obj803D1778 { Obj803D1778_MEMBERS } Obj803D1778;
#endif
