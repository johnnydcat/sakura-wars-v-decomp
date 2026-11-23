#ifndef CLS_OBJ803E71D0_H
#define CLS_OBJ803E71D0_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj803DF4E0.h"
/* Obj803E71D0_f38: the shared block f38 points to (0x58 bytes, allocated by the first node of a chain); each unit
   completes it with the members it uses */
struct Obj803E71D0_f38;
/* Obj803E71D0: vtable lbl_803E71D0 (auto/text_80063CA8.cpp); ctor/dtor fn_80063CA8, fn_80063E80; base Obj803DFE00 */
#define Obj803E71D0_MEMBERS \
    Obj803E71D0_MEMBERS_TO_F13C \
    void *f140; \
    Obj803E71D0_MEMBERS_FROM_F144
/* the base members around f140, which the subclasses type differently (Obj803E74C0: an S80362C34) */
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
/* f148..f188 (Obj803E74C0 overlays an embedded object on them) */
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
/* Obj803E70F0: vtable lbl_803E70F0 (auto/text_800635A4.cpp); ctor/dtor fn_800636FC; alloc size 0xF4; base Obj803E71D0 */
#define Obj803E70F0_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E70F0 { Obj803E70F0_MEMBERS } Obj803E70F0;
/* Obj803E7140: vtable lbl_803E7140 (auto/text_80063CA8.cpp); ctor/dtor fn_800647E0; base Obj803E71D0 */
#define Obj803E7140_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7140 { Obj803E7140_MEMBERS } Obj803E7140;
/* Obj803E7188: vtable lbl_803E7188 (auto/text_80063CA8.cpp); ctor/dtor fn_80064450; base Obj803E71D0 */
#define Obj803E7188_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7188 { Obj803E7188_MEMBERS } Obj803E7188;
/* Obj803E73C8: vtable lbl_803E73C8 (auto/text_80064BD8.cpp); ctor/dtor fn_80064BD8; alloc size 0xF0; base Obj803E71D0 */
#define Obj803E73C8_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E73C8 { Obj803E73C8_MEMBERS } Obj803E73C8;
/* Obj803E74C0: vtable lbl_803E74C0 (auto/text_80066FA4.c); ctor/dtor fn_8006729C; base Obj803E71D0 */
/* Obj803E74C0_slot: an entry of the 9-entry table at Obj803E74C0.f144: an id and the object made for it */
typedef struct Obj803E74C0_slot {
    s32 id;
    void *obj;
} Obj803E74C0_slot;
#define Obj803E74C0_MEMBERS \
    Obj803E71D0_MEMBERS_TO_F13C \
    struct S80362C34 *f140;   /* the model whose f180 holds the animation slots */ \
    struct Obj803E74C0_slot *f144;   /* 9 entries (fn_8000D7B8(0x48)) */ \
    union { \
        struct { Obj803E71D0_MEMBERS_F148 }; \
        struct Obj803DF4E0 f148_o;   /* the embedded transform object (ctor fn_80069C8C; its vtable at f158) */ \
    };
typedef struct Obj803E74C0 { Obj803E74C0_MEMBERS } Obj803E74C0;
/* Obj803E7960: vtable lbl_803E7960 (auto/text_8006B620.cpp); ctor/dtor fn_8006BDC4; base Obj803E71D0 */
#define Obj803E7960_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7960 { Obj803E7960_MEMBERS } Obj803E7960;
/* Obj803E79F8: vtable lbl_803E79F8 (auto/text_8006B620.cpp); ctor/dtor fn_8006B9A4; alloc size 0x104; base Obj803E71D0 */
#define Obj803E79F8_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E79F8 { Obj803E79F8_MEMBERS } Obj803E79F8;
/* Obj803E7A40: vtable lbl_803E7A40 (auto/text_8006B620.cpp); ctor/dtor fn_8006B620; alloc size 0xFC; base Obj803E71D0 */
#define Obj803E7A40_MEMBERS \
    Obj803E71D0_MEMBERS
typedef struct Obj803E7A40 { Obj803E7A40_MEMBERS } Obj803E7A40;
/* Obj803E72A8: vtable lbl_803E72A8 (auto/text_80064BD8.cpp); ctor/dtor fn_80065304, fn_80065364, fn_800654F8; alloc size 0x48/0x140; base Obj803E7188 */
#define Obj803E72A8_MEMBERS \
    Obj803E7188_MEMBERS
typedef struct Obj803E72A8 { Obj803E72A8_MEMBERS } Obj803E72A8;
/* Obj803E72F0: vtable lbl_803E72F0 (auto/text_80064BD8.cpp); ctor/dtor fn_80064FA0; alloc size 0xF0; base Obj803E7140 */
#define Obj803E72F0_MEMBERS \
    Obj803E7140_MEMBERS
typedef struct Obj803E72F0 { Obj803E72F0_MEMBERS } Obj803E72F0;
/* Obj803E7338: vtable lbl_803E7338 (auto/text_80064BD8.cpp); ctor/dtor fn_80064E18; alloc size 0xF0; base Obj803E7140 */
#define Obj803E7338_MEMBERS \
    Obj803E7140_MEMBERS
typedef struct Obj803E7338 { Obj803E7338_MEMBERS } Obj803E7338;
/* Obj803E7380: vtable lbl_803E7380 (auto/text_80064BD8.cpp); ctor/dtor fn_80064CAC; alloc size 0xF0; base Obj803E7188 */
#define Obj803E7380_MEMBERS \
    Obj803E7188_MEMBERS
typedef struct Obj803E7380 { Obj803E7380_MEMBERS } Obj803E7380;
/* Obj803E7410: vtable lbl_803E7410 (auto/text_80065FB4.cpp); ctor/dtor fn_80065FB4; alloc size 0x104; base Obj803E70F0 */
#define Obj803E7410_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct Obj803E7410 { Obj803E7410_MEMBERS } Obj803E7410;
/* Obj803E7460: vtable lbl_803E7460 (auto/text_8006633C.cpp); ctor/dtor fn_8006633C; alloc size 0x2B0; base Obj803E70F0
   (the base members are spelled out: fF4-f110 are floats in this class; f118 is an Obj803E71D0V node) */
#define Obj803E7460_MEMBERS \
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
typedef struct Obj803E7460 { Obj803E7460_MEMBERS } Obj803E7460;
/* Obj803E7510: vtable lbl_803E7510 (auto/text_80068988.cpp); ctor/dtor fn_80068988; alloc size 0x144/0x18C; base Obj803E70F0 */
#define Obj803E7510_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct Obj803E7510 { Obj803E7510_MEMBERS } Obj803E7510;
/* Obj803E79AC: vtable lbl_803E79AC (auto/text_8006B620.cpp); ctor/dtor fn_8006CD08; alloc size 0x164; base Obj803E70F0 */
#define Obj803E79AC_MEMBERS \
    Obj803E70F0_MEMBERS
typedef struct Obj803E79AC { Obj803E79AC_MEMBERS } Obj803E79AC;
/* Obj803E7218: vtable lbl_803E7218 (auto/text_80064BD8.cpp); ctor/dtor fn_80065AAC; alloc size 0x140; base Obj803E72A8 */
#define Obj803E7218_MEMBERS \
    Obj803E72A8_MEMBERS
typedef struct Obj803E7218 { Obj803E7218_MEMBERS } Obj803E7218;
/* Obj803E7260: vtable lbl_803E7260 (auto/text_80064BD8.cpp); ctor/dtor fn_800659C0; alloc size 0x140; base Obj803E72A8 */
#define Obj803E7260_MEMBERS \
    Obj803E72A8_MEMBERS
typedef struct Obj803E7260 { Obj803E7260_MEMBERS } Obj803E7260;
#endif
