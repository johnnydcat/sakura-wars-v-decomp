#ifndef CLS_OBJ803E71D0_H
#define CLS_OBJ803E71D0_H
#include "cls/GnkTask.h"
#include "cls/IzBase.h"
#include "cls/GnuValue.h"
/* Obj803E71D0_f38: the shared block f38 points to (0x58 bytes, allocated by the first node of a chain); each unit
   completes it with the members it uses */
struct Obj803E71D0_f38;
/* Obj803E72A8_fF0: an entry of GnkDebugMenuSelect's entry list (GnkDebugMenuSelect.fF0_p; GnkNew(0x4C) each,
   GnkDebugMenuSelect_InsertEntry / _GetCurrentEntry / _FindValue / _ClearEntries) */
#pragma pack(push, 4)
typedef struct Obj803E72A8_fF0 {
    struct Obj803E72A8_fF0 *f0; /* the next entry */
    char f4[0x40];              /* the entry's text (strncpy 0x3F; printed by GnkDebugMenuSelect_Phase3Pre) */
    union { s64 f44; s32 f44_w[2]; }; /* the value (4-aligned: the entry is 0x4C bytes) */
} Obj803E72A8_fF0;
#pragma pack(pop)
/* GnkDebugMenuBase: vtable GnkDebugMenuBase_vtbl (auto/text_80063CA8.cpp); ctor/dtor GnkDebugMenuBase_ctor, GnkDebugMenuBase_dtor; base GnkTask */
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
    struct GnuValue current;  /* the item's value (printed by the _Phase3Pre handlers, clamped to lower..upper) */ \
    struct GnuValue lower;    /* the range the value is clamped to (GnkDebugMenuItem_SetValue, GnkDebugMenuGauge_Phase3Pre) */ \
    struct GnuValue upper; \
    struct GnuValue step;     /* the amount GnkDebugMenuItem_Input / GnkDebugMenuFloatItem_Input add or subtract (x10 / x100) */ \
    s32 fDC; \
    struct GnkDebugMenuBase *fE0; \
    struct GnkDebugMenuBase *fE4; \
    struct GnkDebugMenuBase *fE8;   /* previous sibling */ \
    struct GnkDebugMenuBase *fEC; \
    union { s32 fF0; struct Obj803E72A8_fF0 *fF0_p; /* GnkDebugMenuSelect: the entry list */ }; \
    union { s32 fF4; u8 fF4_b; }; \
    s32 fF8; \
    void *fFC; \
    s32 f100; \
    void *f104; \
    struct GnkDebugMenuBase *f108; \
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
    struct GnkDebugMenuBase *f144; \
    Obj803E71D0_MEMBERS_F148
/* f148..f188 (GnkDebugLight overlays an embedded object on them) */
#define Obj803E71D0_MEMBERS_F148 \
    u32 f148; \
    u32 f14C; \
    u32 f150; \
    u32 f154; \
    void *f158; \
    union { f32 f15C; void *f15C_p; }; \
    union { struct MrsDebugGamma *f160; f32 f160_f; };   /* MrsDebugScene: the gamma item (MrsDebugGamma_ApplyEntry) */ \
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
typedef struct GnkDebugMenuBase { Obj803E71D0_MEMBERS } GnkDebugMenuBase;
/* GnkDebugMenu: vtable GnkDebugMenu_vtbl (auto/text_800635A4.cpp); ctor/dtor GnkDebugMenu_ctor; alloc size 0xF4; base GnkDebugMenuBase */
#define Obj803E70F0_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct GnkDebugMenu { Obj803E70F0_MEMBERS } GnkDebugMenu;
/* GnkDebugMenuFloatItem: vtable GnkDebugMenuFloatItem_vtbl (auto/text_80063CA8.cpp); ctor/dtor GnkDebugMenuFloatItem_ctor; base GnkDebugMenuBase */
#define Obj803E7140_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct GnkDebugMenuFloatItem { Obj803E7140_MEMBERS } GnkDebugMenuFloatItem;
/* GnkDebugMenuItem: vtable GnkDebugMenuItem_vtbl (auto/text_80063CA8.cpp); ctor/dtor GnkDebugMenuItem_ctor; base GnkDebugMenuBase */
#define Obj803E7188_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct GnkDebugMenuItem { Obj803E7188_MEMBERS } GnkDebugMenuItem;
/* GnkDebugMenuLabel: vtable GnkDebugMenuLabel_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuLabel_ctor; alloc size 0xF0; base GnkDebugMenuBase */
#define Obj803E73C8_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct GnkDebugMenuLabel { Obj803E73C8_MEMBERS } GnkDebugMenuLabel;
/* GnkDebugLight: vtable GnkDebugLight_vtbl (auto/text_80066FA4.c); ctor/dtor GnkDebugLight_dtor; base GnkDebugMenuBase */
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
        struct IzBase f148_o;   /* the embedded transform object (ctor fn_80069C8C; its vtable at f158) */ \
    };
typedef struct GnkDebugLight { GnkDebugLight_MEMBERS } GnkDebugLight;
/* MrsDebugGamma: vtable MrsDebugGamma_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugGamma_dtor; base GnkDebugMenuBase */
#define MrsDebugGamma_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct MrsDebugGamma { MrsDebugGamma_MEMBERS } MrsDebugGamma;
/* MrsDebugPlaneFace: vtable MrsDebugPlaneFace_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugPlaneFace_ctor; alloc size 0x104; base GnkDebugMenuBase */
#define MrsDebugPlaneFace_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct MrsDebugPlaneFace { MrsDebugPlaneFace_MEMBERS } MrsDebugPlaneFace;
/* MrsDebugPlane: vtable MrsDebugPlane_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugPlane_ctor; alloc size 0xFC; base GnkDebugMenuBase */
#define MrsDebugPlane_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct MrsDebugPlane { MrsDebugPlane_MEMBERS } MrsDebugPlane;
/* GnkDebugMenuSelect: vtable GnkDebugMenuSelect_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuSelect_ctor, GnkDebugMenuSelect_ctor2, GnkDebugMenuSelect_dtor; alloc size 0x48/0x140; base GnkDebugMenuItem */
#define Obj803E72A8_MEMBERS \
    Obj803E7188_MEMBERS
typedef struct GnkDebugMenuSelect { Obj803E72A8_MEMBERS } GnkDebugMenuSelect;
/* GnkDebugMenuGauge: vtable GnkDebugMenuGauge_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuGauge_ctor; alloc size 0xF0; base GnkDebugMenuFloatItem */
#define Obj803E72F0_MEMBERS \
    Obj803E7140_MEMBERS
typedef struct GnkDebugMenuGauge { Obj803E72F0_MEMBERS } GnkDebugMenuGauge;
/* GnkDebugMenuFloat: vtable GnkDebugMenuFloat_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuFloat_ctor; alloc size 0xF0; base GnkDebugMenuFloatItem */
#define Obj803E7338_MEMBERS \
    Obj803E7140_MEMBERS
typedef struct GnkDebugMenuFloat { Obj803E7338_MEMBERS } GnkDebugMenuFloat;
/* GnkDebugMenuInt: vtable GnkDebugMenuInt_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuInt_ctor; alloc size 0xF0; base GnkDebugMenuItem */
#define Obj803E7380_MEMBERS \
    Obj803E7188_MEMBERS
typedef struct GnkDebugMenuInt { Obj803E7380_MEMBERS } GnkDebugMenuInt;
/* GnkDebugBgColor: vtable GnkDebugBgColor_vtbl (auto/text_80065FB4.cpp); ctor/dtor GnkDebugBgColor_ctor; alloc size 0x104; base GnkDebugMenu */
#define GnkDebugBgColor_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct GnkDebugBgColor { GnkDebugBgColor_MEMBERS } GnkDebugBgColor;
/* GnkDebugCamera: vtable GnkDebugCamera_vtbl (auto/text_8006633C.cpp); ctor/dtor GnkDebugCamera_ctor; alloc size 0x2B0; base GnkDebugMenu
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
    struct GnuValue current; \
    struct GnuValue lower; \
    struct GnuValue upper; \
    struct GnuValue step; \
    s32 fDC; \
    struct GnkDebugMenuBase *fE0; \
    struct GnkDebugMenuBase *fE4; \
    struct GnkDebugMenuBase *fE8;   /* previous sibling */ \
    struct GnkDebugMenuBase *fEC; \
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
/* GnkDebugScreen: vtable GnkDebugScreen_vtbl (auto/text_80068988.cpp); ctor/dtor GnkDebugScreen_ctor; alloc size 0x144/0x18C; base GnkDebugMenu */
#define GnkDebugScreen_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct GnkDebugScreen { GnkDebugScreen_MEMBERS } GnkDebugScreen;
/* MrsDebugScene: vtable MrsDebugScene_vtbl (auto/text_8006B620.cpp); ctor/dtor MrsDebugScene_ctor; alloc size 0x164; base GnkDebugMenu */
#define MrsDebugScene_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct MrsDebugScene { MrsDebugScene_MEMBERS } MrsDebugScene;
/* GnkDebugMenuTriState: vtable GnkDebugMenuTriState_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuTriState_ctor; alloc size 0x140; base GnkDebugMenuSelect */
#define Obj803E7218_MEMBERS \
    Obj803E72A8_MEMBERS
typedef struct GnkDebugMenuTriState { Obj803E7218_MEMBERS } GnkDebugMenuTriState;
/* GnkDebugMenuSwitch: vtable GnkDebugMenuSwitch_vtbl (auto/text_80064BD8.cpp); ctor/dtor GnkDebugMenuSwitch_ctor; alloc size 0x140; base GnkDebugMenuSelect */
#define Obj803E7260_MEMBERS \
    Obj803E72A8_MEMBERS
typedef struct GnkDebugMenuSwitch { Obj803E7260_MEMBERS } GnkDebugMenuSwitch;
#endif
