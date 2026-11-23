#ifndef CLS_OBJ80438A40_H
#define CLS_OBJ80438A40_H
#include "cls/IzBase.h"
/* HyBase: vtable HyBase_vtbl (Izumi/text_8035F2E4.c); ctor/dtor HyBase_ctor, HyBase_dtor; base IzBase */
#define Obj80438A40_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct HyBase { Obj80438A40_MEMBERS } HyBase;
/* Obj80438980: vtable Obj80438980_vtbl (Izumi/text_8035DB80.c); ctor/dtor Obj80438980_ctor, Obj80438980_dtor; base HyBase */
#define Obj80438980_MEMBERS \
    Obj80438A40_MEMBERS
typedef struct Obj80438980 { Obj80438980_MEMBERS } Obj80438980;
/* HyCollCache: vtable HyCollCache_vtbl (Izumi/text_8035DB80.c); ctor/dtor HyCollCache_ctor; alloc size 0x50; base HyBase */
#define Obj804389A0_MEMBERS \
    Obj80438A40_MEMBERS
typedef struct HyCollCache { Obj804389A0_MEMBERS } HyCollCache;
/* HyCamera: vtable HyCamera_vtbl (Izumi/text_8035E494.c); ctor/dtor HyCamera_ctor, HyCamera_ctor2, HyCamera_dtor; alloc size 0xF8; base HyBase */
#define Obj804389C0_MEMBERS \
    Obj803DF4E0_HEAD20_MEMBERS \
    Obj803DF4E0_MID20_MEMBERS \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    union { \
        struct { /* the IzBase members f3C..f7C */ \
            s32 f3C; \
            union { s32 f40; f32 f40_f; }; \
            union { s32 f44; f32 f44_f; }; \
            union { s32 f48; f32 f48_f; }; \
            union { s32 f4C; f32 f4C_f; }; \
            union { s32 f50; f32 f50_f; }; \
            union { s32 f54; f32 f54_f; }; \
            union { s32 f58; f32 f58_f; }; \
            f32 f5C; \
            s32 f60; \
            f32 f64; \
            f32 f68; \
            union { s32 f6C; f32 f6C_f; }; \
            union { s32 f70; f32 f70_f; }; \
            union { s32 f74; f32 f74_f; }; \
            union { s32 f78; f32 f78_f; }; \
            union { s32 f7C; f32 f7C_f; }; \
            u8 p80[0x10]; \
        }; \
        struct { \
            f32 f3C_cam[0x15]; /* the camera data block (HyCamData_Init / _Bind / _Release / _Set* / _Get*) */ \
            f32 f90[3][4]; /* the 3x4 matrix HyCamData_CalcViewMtx fills (HyCamera_GetViewMatrix copies it) */ \
        }; \
    }; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    s32 fF0; \
    s32 fF4;
typedef struct HyCamera { Obj804389C0_MEMBERS } HyCamera;
/* HyCameraMotion: vtable HyCameraMotion_vtbl (Izumi/text_8035EFEC.c); ctor/dtor HyCameraMotion_ctor, HyCameraMotion_dtor; alloc size 0x48/0xF8; base HyBase */
#define Obj804389E0_MEMBERS \
    Obj80438A40_MEMBERS
typedef struct HyCameraMotion { Obj804389E0_MEMBERS } HyCameraMotion;
/* HyMotion: vtable HyMotion_vtbl (Izumi/text_8035F2E4.c); ctor/dtor HyMotion_ctor, HyMotion_dtor; alloc size 0x48; base HyBase */
#define Obj80438A00_MEMBERS \
    Obj80438A40_MEMBERS
typedef struct HyMotion { Obj80438A00_MEMBERS } HyMotion;
/* HyModel: vtable HyModel_vtbl (Izumi/text_8035F2E4.c); ctor/dtor HyModel_ctor, HyModel_dtor; alloc size 0x98/0x150; base HyBase */
#define Obj80438A20_MEMBERS \
    Obj80438A40_MEMBERS \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    s32 f90;
typedef struct HyModel { Obj80438A20_MEMBERS } HyModel;
/* HyLight: vtable HyLight_vtbl (auto/text_80366F68.c); ctor/dtor HyLight_ctor, HyLight_ctor2, HyLight_dtor; alloc size 0x98; base HyBase */
#define Obj80438C20_MEMBERS \
    Obj80438A40_MEMBERS \
    u8 p80[0x14]; \
    s32 f94;
typedef struct HyLight { Obj80438C20_MEMBERS } HyLight;
/* HyLightMotion: vtable HyLightMotion_vtbl (auto/text_8036A04C.c); ctor/dtor HyLightMotion_ctor, HyLightMotion_dtor; alloc size 0x48; base HyBase */
#define Obj80438C40_MEMBERS \
    /* HyBase (cls) members, with f44 as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct HyLightMotion { Obj80438C40_MEMBERS } HyLightMotion;
/* Obj80439240_f118: a 0x34-byte node override slot of HyObject.f118 (one per model node; f0 = the value
 * HyObject_SetNodeOverride stores, -1 = no override; unk4 = its matrix) */
typedef struct Obj80439240_f118 {
    s32 f0;
    u8 unk4[0x30];
} Obj80439240_f118;
/* HyObject: vtable HyObject_vtbl (auto/text_8036A5C0.c); ctor/dtor HyObject_ctor, HyObject_ctor2, HyObject_ctor3, HyObject_ctor4; alloc size 0x150; base HyBase */
#define Obj80439240_MEMBERS \
    /* HyBase (cls) members, with a union as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    union { s32 f4C; f32 f4C_1; }; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    u8 p80[0x14]; \
    s32 f94; \
    u8 p98[0x4]; \
    f32 f9C; \
    f32 fA0; \
    u32 fA4; \
    u8 pA8[0x4]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    u8 pBC[0xC]; \
    s32 fC8; \
    u8 pCC[0xC]; \
    s32 fD8; \
    f32 fDC; \
    u32 fE0; \
    f32 fE4; \
    u32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C; \
    s32 f110; \
    union { s32 f114; u16 *f114_p; /* per-slot flag words (bit 2 = locked) */ }; \
    union { s32 f118; struct Obj80439240_f118 *f118_p; /* 0x34-byte node override slots (f0 -1 = none) */ }; \
    u8 p11C[0x68]; \
    s32 f184; \
    u8 p188[0x94]; \
    void *f21C; \
    u8 p220[0x18]; \
    void *f238; \
    u8 p23C[0x15C]; \
    void *f398; \
    u8 p39C[0x18]; \
    s32 f3B4; \
    s32 f3B8; \
    u8 p3BC[0xB0]; \
    void *f46C; \
    u8 p470[0x15C]; \
    s32 f5CC; \
    f32 f5D0;
typedef struct HyObject { Obj80439240_MEMBERS } HyObject;
/* HyPalette: vtable HyPalette_vtbl (auto/text_8036C1D8.cpp); ctor/dtor HyPalette_ctor, HyPalette_ctor2, HyPalette_dtor; alloc size 0x40; base HyBase */
#define Obj80439270_MEMBERS \
    Obj80438A40_MEMBERS \
    u8 p80[0x70]; \
    u32 fF0;
typedef struct HyPalette { Obj80439270_MEMBERS } HyPalette;
/* HyScreen: vtable HyScreen_vtbl (auto/text_8036E288.c); ctor/dtor HyScreen_ctor, HyScreen_ctor2; alloc size 0x88/0x1F4; base HyBase */
#define Obj804392A0_MEMBERS \
    Obj80438A40_MEMBERS \
    s32 f80; \
    f32 f84;
typedef struct HyScreen { Obj804392A0_MEMBERS } HyScreen;
/* HyScreenMotion: vtable HyScreenMotion_vtbl (auto/text_8036E288.c); ctor/dtor HyScreenMotion_ctor, HyScreenMotion_dtor; alloc size 0x48; base HyBase */
#define Obj804392C0_MEMBERS \
    Obj80438A40_MEMBERS
typedef struct HyScreenMotion { Obj804392C0_MEMBERS } HyScreenMotion;
/* HyMorphMotion: vtable HyMorphMotion_vtbl (auto/text_8036F634.c); ctor/dtor HyMorphMotion_ctor, HyMorphMotion_dtor; alloc size 0x150; base HyBase */
#define Obj804392E0_MEMBERS \
    Obj80438A40_MEMBERS \
    u8 p80[0xCC]; \
    s32 f14C;
typedef struct HyMorphMotion { Obj804392E0_MEMBERS } HyMorphMotion;
/* HySprite: vtable HySprite_vtbl (auto/text_8036FAFC.c); ctor/dtor HySprite_ctor, HySprite_ctor2, HySprite_dtor; alloc size 0x80; base HyBase */
#define Obj80439300_MEMBERS \
    /* HyBase (cls) members, with f6C as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct HySprite { Obj80439300_MEMBERS } HySprite;
/* HyTexSurface: vtable HyTexSurface_vtbl (auto/text_803709B8.cpp); ctor/dtor HyTexSurface_ctor, HyTexSurface_ctor2, HyTexSurface_ctor3, HyTexSurface_dtor; alloc size 0x40; base HyBase */
#define Obj80439330_MEMBERS \
    Obj80438A40_MEMBERS
typedef struct HyTexSurface { Obj80439330_MEMBERS } HyTexSurface;
/* HyTexture: vtable HyTexture_vtbl (auto/text_803709B8.cpp); ctor/dtor HyTexture_ctor, HyTexture_ctor2, HyTexture_ctor3, HyTexture_dtor; alloc size 0x48; base HyBase */
#define Obj80439350_MEMBERS \
    Obj80438A40_MEMBERS \
    u8 p80[0x10]; \
    s32 f90;
typedef struct HyTexture { Obj80439350_MEMBERS } HyTexture;
#endif
