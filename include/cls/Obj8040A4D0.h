#ifndef CLS_OBJ8040A4D0_H
#define CLS_OBJ8040A4D0_H
/* Obj8040A4D0_f38: the HSL node handle at Obj8040A4D0.f38 (a u64 kept as two words) */
typedef struct Obj8040A4D0_f38 { s32 hi; s32 lo; } Obj8040A4D0_f38;
/* Obj8040A4D0_f1158: one (s16, s16) pair AdvLogWin_CmdLoadHsl reads from the HSL list */
typedef struct Obj8040A4D0_f1158 { s16 f0; s16 f2; } Obj8040A4D0_f1158;
/* Obj8040A4D0: vtable AdvLogWin_CmdLoadHsl_pmf (auto/text_80202280.cpp) */
#define Obj8040A4D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    struct Obj8040A4D0_f38 *f38; \
    u8 p3C[0x24]; \
    void *f60; \
    u8 p64[0x1C]; \
    s32 f80; \
    u8 p84[0x58]; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    u8 pEC[0x106C]; \
    struct Obj8040A4D0_f1158 f1158[6]; /* f1170 of them */ \
    s32 f1170;
typedef struct Obj8040A4D0 { Obj8040A4D0_MEMBERS } Obj8040A4D0;
#endif
