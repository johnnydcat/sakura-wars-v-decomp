#ifndef CLS_OBJ803E71D0_H
#define CLS_OBJ803E71D0_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj803DF4E0.h"
/* Obj803E71D0_f38: the shared block f38 points to (0x58 bytes, allocated by the first node of a chain); each unit
   completes it with the members it uses */
struct Obj803E71D0_f38;
/* Obj803E71D0: vtable GnkDebugMenuBase_vtbl (auto/text_80063CA8.cpp); ctor/dtor GnkDebugMenuBase_ctor, GnkDebugMenuBase_dtor; base Obj803DFE00 */
#define Obj803E71D0_MEMBERS \
    Obj803E71D0_MEMBERS_TO_F13C \
    void *f140; \
    Obj803E71D0_MEMBERS_FROM_F144
/* the base members around f140, which the subclasses type differently (GnkDebugLight: an S80362C34) */
#define Obj803E71D0_MEMBERS_TO_F13C \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    struct Obj803E71D0_f38 *f38; \
    u8 f3C[0x40]; \
    u8 f7C[0x40]; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    struct Obj803E71D0 *fE0; \
    struct Obj803E71D0 *fE4; \
    struct Obj803E71D0 *fE8;   /* previous sibling */ \
    struct Obj803E71D0 *fEC; \
    s32 fF0; \
    union { s32 fF4; u8 fF4_b; }; \
    s32 fF8; \
    void *fFC; \
    s32 f100; \
    void *f104; \
    void *f108; \
    void *f10C; \
    void *f110; \
    void *f114; \
    void *f118; \
    void *f11C; \
    void *f120; \
    s32 f124; \
    s32 f128; \
    void *f12C; \
    union { f32 f130; void *f130_p; }; \
    void *f134; \
    void *f138; \
    s32 f13C;
#define Obj803E71D0_MEMBERS_FROM_F144 \
    void *f144; \
    Obj803E71D0_MEMBERS_F148
/* f148..f188 (GnkDebugLight overlays an embedded object on them) */
#define Obj803E71D0_MEMBERS_F148 \
    u32 f148; \
    u32 f14C; \
    u32 f150; \
    u32 f154; \
    void *f158; \
    union { f32 f15C; void *f15C_p; }; \
    union { void *f160; f32 f160_f; }; \
    f32 f164; \
    f32 f168; \
    f32 f16C; \
    f32 f170; \
    f32 f174; \
    f32 f178; \
    u8 p17C[0x4]; \
    f32 f180; \
    s32 f184; \
    s32 f188;
typedef struct Obj803E71D0 { Obj803E71D0_MEMBERS } Obj803E71D0;
/* Obj803E70F0: vtable GnkDebugMenu_vtbl (auto/text_800635A4.cpp); ctor/dtor GnkDebugMenu_ctor; alloc size 0xF4; base Obj803E71D0 */
#define Obj803E70F0_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E70F0 { Obj803E70F0_MEMBERS } Obj803E70F0;
/* Obj803E7140: vtable GnkDebugMenuFloatItem_vtbl (auto/text_80063CA8.cpp); ctor/dtor GnkDebugMenuFloatItem_ctor; base Obj803E71D0 */
#define Obj803E7140_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7140 { Obj803E7140_MEMBERS } Obj803E7140;
/* Obj803E7188: vtable GnkDebugMenuItem_vtbl (auto/text_80063CA8.cpp); ctor/dtor GnkDebugMenuItem_ctor; base Obj803E71D0 */
#define Obj803E7188_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7188 { Obj803E7188_MEMBERS } Obj803E7188;
/* Obj803E73C8: vtable GnkDebugMenuLabel_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuLabel_ctor; alloc size 0xF0; base Obj803E71D0 */
#define Obj803E73C8_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E73C8 { Obj803E73C8_MEMBERS } Obj803E73C8;
/* GnkDebugLight: vtable GnkDebugLight_vtbl (auto/text_80066FA4.c); ctor/dtor GnkDebugLight_dtor; base Obj803E71D0 */
/* GnkDebugLight_slot: an entry of the 9-entry table at GnkDebugLight.f144: an id and the object made for it */
typedef struct GnkDebugLight_slot {
    s32 id;
    void *obj;
} GnkDebugLight_slot;
#define GnkDebugLight_MEMBERS \
    Obj803E71D0_MEMBERS_TO_F13C \
    struct S80362C34 *f140;   /* the model whose f180 holds the animation slots */ \
    struct GnkDebugLight_slot *f144;   /* 9 entries (GnkNewArray(0x48)) */ \
    union { \
        struct { Obj803E71D0_MEMBERS_F148 }; \
        struct Obj803DF4E0 f148_o;   /* the embedded transform object (ctor fn_80069C8C; its vtable at f158) */ \
    };
typedef struct GnkDebugLight { GnkDebugLight_MEMBERS } GnkDebugLight;
/* Obj803E7960: vtable lbl_803E7960 (auto/text_8006B620.cpp); ctor/dtor fn_8006BDC4; base Obj803E71D0 */
#define Obj803E7960_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7960 { Obj803E7960_MEMBERS } Obj803E7960;
/* MrsDebugPlaneFace: vtable MrsDebugPlaneFace_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugPlaneFace_ctor; alloc size 0x104; base Obj803E71D0 */
#define MrsDebugPlaneFace_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct MrsDebugPlaneFace { MrsDebugPlaneFace_MEMBERS } MrsDebugPlaneFace;
/* MrsDebugPlane: vtable MrsDebugPlane_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugPlane_ctor; alloc size 0xFC; base Obj803E71D0 */
#define MrsDebugPlane_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct MrsDebugPlane { MrsDebugPlane_MEMBERS } MrsDebugPlane;
/* Obj803E72A8: vtable GnkDebugMenuSelect_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuSelect_ctor, GnkDebugMenuSelect_ctor2, GnkDebugMenuSelect_dtor; alloc size 0x48/0x140; base Obj803E7188 */
#define Obj803E72A8_MEMBERS \
    Obj803E7188_MEMBERS
typedef struct Obj803E72A8 { Obj803E72A8_MEMBERS } Obj803E72A8;
/* Obj803E72F0: vtable GnkDebugMenuGauge_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuGauge_ctor; alloc size 0xF0; base Obj803E7140 */
#define Obj803E72F0_MEMBERS \
    Obj803E7140_MEMBERS
typedef struct Obj803E72F0 { Obj803E72F0_MEMBERS } Obj803E72F0;
/* Obj803E7338: vtable GnkDebugMenuFloat_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuFloat_ctor; alloc size 0xF0; base Obj803E7140 */
#define Obj803E7338_MEMBERS \
    Obj803E7140_MEMBERS
typedef struct Obj803E7338 { Obj803E7338_MEMBERS } Obj803E7338;
/* Obj803E7380: vtable GnkDebugMenuInt_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuInt_ctor; alloc size 0xF0; base Obj803E7188 */
#define Obj803E7380_MEMBERS \
    Obj803E7188_MEMBERS
typedef struct Obj803E7380 { Obj803E7380_MEMBERS } Obj803E7380;
/* GnkDebugBgColor: vtable GnkDebugBgColor_vtbl (auto/text_80065FB4.cpp); ctor/dtor GnkDebugBgColor_ctor; alloc size 0x104; base Obj803E70F0 */
#define GnkDebugBgColor_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct GnkDebugBgColor { GnkDebugBgColor_MEMBERS } GnkDebugBgColor;
/* GnkDebugCamera: vtable GnkDebugCamera_vtbl (auto/text_8006633C.cpp); ctor/dtor GnkDebugCamera_ctor; alloc size 0x2B0; base Obj803E70F0
   (the base members are spelled out: fF4-f110 are floats in this class; f118 is an Obj803E71D0V node) */
#define GnkDebugCamera_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    struct Obj803E71D0_f38 *f38; \
    u8 f3C[0x40]; \
    u8 f7C[0x40]; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    struct Obj803E71D0 *fE0; \
    struct Obj803E71D0 *fE4; \
    struct Obj803E71D0 *fE8;   /* previous sibling */ \
    struct Obj803E71D0 *fEC; \
    s32 fF0; \
    f32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C; \
    f32 f110; \
    void *f114; \
    void *f118; \
    void *f11C; \
    void *f120; \
    s32 f124; \
    s32 f128; \
    void *f12C; \
    union { f32 f130; void *f130_p; }; \
    void *f134; \
    void *f138; \
    s32 f13C; \
    void *f140; \
    void *f144; \
    u32 f148; \
    u32 f14C; \
    u32 f150; \
    u32 f154; \
    void *f158; \
    f32 f15C; \
    void *f160; \
    f32 f164; \
    f32 f168; \
    f32 f16C; \
    f32 f170; \
    f32 f174; \
    f32 f178; \
    u8 p17C[0x4]; \
    f32 f180; \
    s32 f184; \
    s32 f188; \
    u8 p18C[0x11C]; \
    s32 f2A8; \
    s32 f2AC;
typedef struct GnkDebugCamera { GnkDebugCamera_MEMBERS } GnkDebugCamera;
/* GnkDebugScreen: vtable GnkDebugScreen_vtbl (auto/text_80068988.cpp); ctor/dtor GnkDebugScreen_ctor; alloc size 0x144/0x18C; base Obj803E70F0 */
#define GnkDebugScreen_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct GnkDebugScreen { GnkDebugScreen_MEMBERS } GnkDebugScreen;
/* MrsDebugScene: vtable MrsDebugScene_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugScene_ctor; alloc size 0x164; base Obj803E70F0 */
#define MrsDebugScene_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct MrsDebugScene { MrsDebugScene_MEMBERS } MrsDebugScene;
/* Obj803E7218: vtable GnkDebugMenuTriState_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuTriState_ctor; alloc size 0x140; base Obj803E72A8 */
#define Obj803E7218_MEMBERS \
    Obj803E72A8_MEMBERS
typedef struct Obj803E7218 { Obj803E7218_MEMBERS } Obj803E7218;
/* Obj803E7260: vtable GnkDebugMenuSwitch_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuSwitch_ctor; alloc size 0x140; base Obj803E72A8 */
#define Obj803E7260_MEMBERS \
    Obj803E72A8_MEMBERS
typedef struct Obj803E7260 { Obj803E7260_MEMBERS } Obj803E7260;
#endif
