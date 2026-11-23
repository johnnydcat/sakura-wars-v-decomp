#ifndef CLS_OBJ80402E70_H
#define CLS_OBJ80402E70_H
/* Obj80402E70_part: what the SlgArmsProtectsHelpMeBase.f58 pointers (f5C of them) and the f1A8 item pointers point to */
typedef struct Obj80402E70_part {
    u8 p0[0x6C];
    s16 f6C; /* first gauge (SlgArmsProtectsHelpMeBase_SetupGauge: ratio f6E / f6C) */
    s16 f6E;
    u8 p70[0x2];
    s16 f72; /* second gauge (ratio f74 / f72) */
    s16 f74;
    u8 p76[0x1A];
    s32 f90; /* passed to SlgCameraSysSetTargetUnit (SlgArmsProtectsHelpMeBase_FocusSelected) */
    s32 f94; /* id */
    u8 p98[0xC];
    u32 fA4; /* flags (b0: hidden, b2: tested by SlgArmsProtectsHelpMeBase_Setup) */
    u8 pA8[0x14];
    s32 fBC;
    s32 fC0; /* index into f60 */
    u8 pC4[0x390];
    u32 f454; /* compared with gSlgFlag->f8 (SlgArmsProtectsHelpMeBase_FocusSelected) */
} Obj80402E70_part;
/* SlgArmsProtectsHelpMeBase: vtable SlgArmsProtectsHelpMeBase_vtbl (auto/text_8015D690.cpp); ctor/dtor SlgArmsProtectsHelpMeBase_ctor */
#define Obj80402E70_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    struct Obj80402E70_part **f58; /* f5C parts */ \
    s32 f5C; \
    struct SlgArmsSprite **f60; /* model parts (SlgArmsProtectsHelpMeBase_Setup uses [0], [3], [5]) */ \
    s32 f64; \
    union { void *f68; struct SlgArmsPrimitiveGauge **f68_a; /* SlgArmsBase_CreatePrimitiveGauge: f6C gauges, two per f1A8 entry */ }; \
    s32 f6C; \
    void * *f70; \
    u8 p74[0x11C]; \
    s32 f190; \
    s32 f194; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 *f1A4; \
    struct Obj80402E70_part *f1A8[7]; /* fn_801CC49C fills them */ \
    s32 f1C4; /* the number of f1A8 entries (fn_801CC49C's result) */ \
    s32 f1C8; /* the current index into f1A8 / f1A4 (wraps at f1C4) */ \
    f32 f1CC; \
    void *f1D0;
typedef struct SlgArmsProtectsHelpMeBase { Obj80402E70_MEMBERS } SlgArmsProtectsHelpMeBase;
/* SlgArmsHelpMe: vtable SlgArmsHelpMe_vtbl (auto/text_8014EA08.cpp); ctor/dtor SlgArmsHelpMe_ctor; alloc size 0x1D4; base SlgArmsProtectsHelpMeBase */
#define Obj80401D18_MEMBERS \
    Obj80402E70_MEMBERS
typedef struct SlgArmsHelpMe { Obj80401D18_MEMBERS } SlgArmsHelpMe;
/* SlgArmsProtects: vtable SlgArmsProtects_vtbl (auto/text_8015D690.cpp); ctor/dtor SlgArmsProtects_ctor; alloc size 0x1D8; base SlgArmsProtectsHelpMeBase */
#define Obj80402E10_MEMBERS \
    Obj80402E70_MEMBERS \
    s32 f1D4;
typedef struct SlgArmsProtects { Obj80402E10_MEMBERS } SlgArmsProtects;
#endif
