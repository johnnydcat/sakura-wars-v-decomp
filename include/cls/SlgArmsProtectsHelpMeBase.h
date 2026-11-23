#ifndef CLS_OBJ80402E70_H
#define CLS_OBJ80402E70_H
/* Obj80402E70_part: what the SlgArmsProtectsHelpMeBase.f58 pointers (f5C of them) and the f1A8 item pointers point to */
typedef struct Obj80402E70_part {
    u8 p0[0x90];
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
    void *f68; \
    s32 f6C; \
    void * *f70; \
    u8 p74[0x11C]; \
    s32 f190; \
    s32 f194; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 *f1A4; \
    struct Obj80402E70_part *items[7]; /* item objects (0x1A8; fn_801CC49C fills them) */ \
    s32 itemCount; /* 0x1C4 */ \
    s32 itemIndex; /* 0x1C8: the current item */ \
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
