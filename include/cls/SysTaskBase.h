#ifndef CLS_OBJ803ED438_H
#define CLS_OBJ803ED438_H
#include "cls/GnkTask.h"
/* Obj803ED438_Ptmf: the state handler at 0x34, a pointer to member {0, -1, fn}; the array member makes C++ block-copy
 * it like C (the units' local `Triple`) */
typedef struct Obj803ED438_Ptmf { s32 w[3]; } Obj803ED438_Ptmf;
/* SysTaskBase: vtable SysTaskBase_vtbl (auto/text_800D7E74.cpp); ctor/dtor SysTaskBase_ctor; base GnkTask */
#define Obj803ED438_MEMBERS \
    Obj803DFE00_MEMBERS \
    Obj803ED438_Ptmf f34; \
    s32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C;
typedef struct SysTaskBase { Obj803ED438_MEMBERS } SysTaskBase;
/* Obj803ECB10: vtable SysCaution_StateLoad_pmf (auto/text_800C7EB0.cpp); ctor/dtor SysCaution_ctor; alloc size 0xC8; base SysTaskBase */
#define Obj803ECB10_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x4]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    u8 *f74; \
    u32 f78; \
    s32 f7C; \
    struct GnkPadClient *f80; /* the 0x218-byte model made by GnkPadClient_ctor (cls/IzPadClient.h) */ \
    s32 f84; \
    void *f88; \
    s32 f8C; \
    void *f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    void *fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    u8 pC8[0x1C]; \
    s32 fE4;
typedef struct Obj803ECB10 { Obj803ECB10_MEMBERS } Obj803ECB10;
/* SysEyecatch: vtable SysEyecatch_vtbl (auto/text_800CD074.cpp); ctor/dtor SysEyecatch_ctor, SysEyecatch_dtor; alloc size 0x9C; base SysTaskBase */
#define Obj803ECF08_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    struct Obj803ECF08_f58 *f58; \
    s32 f5C; \
    struct Obj803ECF08_f78 *f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    struct GnkTask *f7C; \
    struct GnkTask *f80; \
    struct GnkTask *f84; \
    struct GnkTask *f88; \
    s32 f8C; \
    struct Obj803ECF08_f90 *f90; \
    u8 p94[0x4]; \
    s32 f98;
typedef struct SysEyecatch { Obj803ECF08_MEMBERS } SysEyecatch;
/* SysOption: vtable SysOption_vtbl (auto/text_800CF5F4.cpp); ctor/dtor SysOption_ctor, SysOption_dtor; alloc size 0x74/0x7C; base SysTaskBase */
#define Obj803ED028_MEMBERS \
    Obj803ED438_MEMBERS \
    struct SysMenuItemList *f50; \
    s32 f54; \
    struct GnkPadClient *f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    struct VEntry *f68; \
    s32 f6C; \
    s32 f70;
typedef struct SysOption { Obj803ED028_MEMBERS } SysOption;
/* Obj803ED060: vtable SysSaveLoad_StateLoad_pmf (auto/text_800D1A60.cpp); ctor/dtor SysSaveLoad_ctor; alloc size 0x46C; base SysTaskBase */
/* Obj803ED060_cell: a 16-byte cell of the table at Obj803ED060.f150 */
typedef struct Obj803ED060_cell {
    s32 f0; /* state */
    u32 f4; /* time */
    s32 f8;
    s32 fC;
} Obj803ED060_cell;
#define Obj803ED060_MEMBERS \
    Obj803ED438_MEMBERS \
    struct GnkPadClient *f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    union { s32 f70_a[8]; /* motion handles */ struct VMotion *f70_m[8]; struct { s32 f70; s32 f74; s32 f78; s32 f7C; s32 f80; s32 f84; s32 f88; s32 f8C; }; }; \
    union { s32 f90_a[6][8]; /* one per cell */ struct VMotion *f90_m[6][8]; /* the motion objects (SysDiamantePlayer_NewPlayer) */ struct { s32 f90; s32 f94; s32 f98; s32 f9C; s32 fA0; s32 fA4; s32 fA8; s32 fAC; s32 fB0; s32 fB4; s32 fB8; s32 fBC; s32 fC0; s32 fC4; s32 fC8; s32 fCC; s32 fD0; s32 fD4; s32 fD8; s32 fDC; s32 fE0; s32 fE4; s32 fE8; s32 fEC; s32 fF0; s32 fF4; s32 fF8; s32 fFC; s32 f100; s32 f104; s32 f108; s32 f10C; s32 f110; s32 f114; s32 f118; s32 f11C; s32 f120; s32 f124; s32 f128; s32 f12C; s32 f130; s32 f134; s32 f138; s32 f13C; s32 f140; s32 f144; s32 f148; s32 f14C; }; }; \
    struct Obj803ED060_cell f150[6][8]; \
    union { s32 f450_a[2]; struct VMotion *f450_m[2]; struct { s32 f450; s32 f454; }; }; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    struct Obj803ECB10 *f468;
typedef struct Obj803ED060 { Obj803ED060_MEMBERS } Obj803ED060;
/* SysSaveLoadBase: vtable SysSaveLoadBase_vtbl (auto/text_800D7E74.cpp); ctor/dtor SysSaveLoadBase_ctor; base SysTaskBase */
#define Obj803ED400_MEMBERS \
    Obj803ED438_MEMBERS \
    Obj803ED438_Ptmf f50; /* the sub-state handler (as SysAfterEnding.f50) */ \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct SysSaveLoadBase { Obj803ED400_MEMBERS } SysSaveLoadBase;
/* Obj803ED598: vtable SysGameInfo_StateLoad_pmf (auto/text_800D7E74.cpp); ctor/dtor SysGameInfo_ctor; alloc size 0x60; base SysTaskBase */
#define Obj803ED598_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct Obj803ED598 { Obj803ED598_MEMBERS } Obj803ED598;
/* Obj803ED5F8: vtable SysStartMenu_StateLoad_pmf (auto/text_800DA24C.cpp); ctor/dtor SysStartMenu_ctor; alloc size 0xCC; base SysTaskBase */
#define Obj803ED5F8_MEMBERS \
    Obj803ED438_MEMBERS \
    struct GnkPadClient *f50; \
    s32 f54; \
    s32 f58; \
    struct GnkTask *f5C; \
    u8 p60[0x48]; \
    s32 fA8; \
    u8 pAC[0x18]; \
    s32 fC4; \
    s32 fC8;
typedef struct Obj803ED5F8 { Obj803ED5F8_MEMBERS } Obj803ED5F8;
/* Obj803ED728_f70: (moved here from auto/text_800DB724.cpp, was S800DC998_f70) */
typedef struct Obj803ED728_f70 {
    u8 p0[0x40];
    s32 f40;
} Obj803ED728_f70;
/* Obj803ED728: vtable SysMainTitle_State0_pmf (auto/text_800DB724.cpp); ctor/dtor SysMainTitle_ctor; alloc size 0x9C; base SysTaskBase */
#define Obj803ED728_MEMBERS \
    Obj803ED438_MEMBERS \
    u32 f50; \
    void *f54; \
    void *f58; \
    void *f5C; \
    s32 f60; \
    void *f64; \
    void *f68; \
    void *f6C; \
    struct Obj803ED728_f70 *f70; \
    void *f74; \
    void *f78; \
    s32 f7C; \
    struct Obj803ED728_f80 *f80; \
    s32 f84; \
    f32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    void *f98;
typedef struct Obj803ED728 { Obj803ED728_MEMBERS } Obj803ED728;
/* Obj803ED8F8: vtable SysMainMenu_StateLoad_pmf (auto/text_800DCE94.cpp); ctor/dtor SysMainMenu_ctor; alloc size 0x7C; base SysTaskBase */
#define Obj803ED8F8_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    void *f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78;
typedef struct Obj803ED8F8 { Obj803ED8F8_MEMBERS } Obj803ED8F8;
/* SysMemCard: vtable SysMemCard_vtbl (auto/text_8000B5C4.c); ctor/dtor SysMemCard_ctor; alloc size 0xE8; base SysSaveLoadBase */
#define Obj803DDC78_MEMBERS \
    Obj803ED400_MEMBERS \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C[9]; \
    s32 fB0[9]; \
    u8 pD4[0x4]; \
    union { s64 fD8_64; struct { s32 fD8; s32 fDC; }; }; \
    s32 fE0;
typedef struct SysMemCard { Obj803DDC78_MEMBERS } SysMemCard;
/* SysMemcardCheck: vtable SysMemcardCheck_vtbl (auto/text_800D6868.c); ctor/dtor SysMemcardCheck_ctor; alloc size 0x84; base SysSaveLoadBase */
#define Obj803ED348_MEMBERS \
    Obj803ED400_MEMBERS \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct SysMemcardCheck { Obj803ED348_MEMBERS } SysMemcardCheck;
/* SysOverwriteConfirm: vtable SysOverwriteConfirm_StateStart_pmf (auto/text_800D7E74.cpp); ctor/dtor SysOverwriteConfirm_ctor; alloc size 0x78; base SysSaveLoadBase */
#define Obj803ED518_MEMBERS \
    Obj803ED400_MEMBERS
typedef struct SysOverwriteConfirm { Obj803ED518_MEMBERS } SysOverwriteConfirm;
#endif
