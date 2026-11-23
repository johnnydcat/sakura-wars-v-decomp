#ifndef CLS_OBJ80406F80_H
#define CLS_OBJ80406F80_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406808.h"
/* Obj80406F80: vtable lbl_80406F80 (auto/text_801BE204.c); ctor/dtor fn_801BE204; base Obj803DFE00 */
#define Obj80406F80_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    union { \
        struct Obj80406808 *f4C; /* the owning actor */ \
        struct Obj80406E20 *f4C_a; /* the same, as the actor base class */ \
        struct Obj803FA7D8 *f4C_rec; /* Obj803FA778: the record actor */ \
    }; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C;
typedef struct Obj80406F80 { Obj80406F80_MEMBERS } Obj80406F80;
/* Obj803F84EC: vtable lbl_803F84EC (auto/text_800F2020.cpp); ctor/dtor fn_800F25D4; alloc size 0x64; base Obj80406F80 */
#define Obj803F84EC_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60;
typedef struct Obj803F84EC { Obj803F84EC_MEMBERS } Obj803F84EC;
/* Obj80405360: vtable lbl_80405360 (auto/text_80188938.cpp); ctor/dtor fn_80188938; base Obj80406F80 */
#define Obj80405360_MEMBERS \
    /* Obj80406F80 (cls) members, with f4C as this class uses them */ \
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
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    struct Obj80406E20 *f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88;
typedef struct Obj80405360 { Obj80405360_MEMBERS } Obj80405360;
/* Obj804053F0_f70: object pointed to by Obj804053F0.f70 (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f70_MEMBERS \
    u8 p0[0x1A]; \
    s16 f1A; \
    s16 f1C;
typedef struct Obj804053F0_f70 { Obj804053F0_f70_MEMBERS } Obj804053F0_f70;
/* Obj804053F0_f88: object pointed to by Obj804053F0.f88 (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f88_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    u8 *f238;
typedef struct Obj804053F0_f88 { Obj804053F0_f88_MEMBERS } Obj804053F0_f88;
/* Obj804053F0_f8C: object pointed to by Obj804053F0.f8C (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f8C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    u8 *f238;
typedef struct Obj804053F0_f8C { Obj804053F0_f8C_MEMBERS } Obj804053F0_f8C;
/* Obj804053F0_f90: object pointed to by Obj804053F0.f90 (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f90_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct Obj80439240 *f238;
typedef struct Obj804053F0_f90 { Obj804053F0_f90_MEMBERS } Obj804053F0_f90;
/* Obj804053F0: vtable lbl_804053F0 (auto/text_80189FE0.c); ctor/dtor fn_80189FE0; base Obj80406F80 */
#define Obj804053F0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    struct Obj80407188 *f64; \
    f32 f68; \
    void *f6C; \
    struct Obj804053F0_f70 *f70; \
    s32 f74; \
    s32 f78; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x8]; \
    struct Obj804053F0_f88 *f88; \
    struct Obj804053F0_f8C *f8C; \
    struct Obj804053F0_f90 *f90; \
    u8 f94[0xC]; \
    u8 pA0[0x4]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x150]; \
    void *f21C; \
    u8 p220[0x20]; \
    void *f240; \
    u8 p244[0x170]; \
    s32 f3B4; \
    u8 p3B8[0x1C]; \
    s32 f3D4; \
    u8 p3D8[0x20]; \
    s32 f3F8; \
    u8 p3FC[0x6C]; \
    s32 f468; \
    u8 *f46C; \
    u8 p470[0x4]; \
    f32 f474[4]; /* the actor's V4 at 0x474 (Obj80406E20.f474) */
typedef struct Obj804053F0 { Obj804053F0_MEMBERS } Obj804053F0;
/* Obj80405448: vtable lbl_80405448 (auto/text_8018C8FC.c); ctor/dtor fn_8018C8FC; base Obj80406F80 */
#define Obj80405448_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405448 { Obj80405448_MEMBERS } Obj80405448;
/* Obj804054A0_f6C: object pointed to by Obj804054A0.f6C (pointee struct, s52; moved here in wave 2) */
#define Obj804054A0_f6C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct Obj804054A0_f6C { Obj804054A0_f6C_MEMBERS } Obj804054A0_f6C;
/* Obj804054A0: vtable lbl_804054A0 (auto/text_8018C9F0.cpp); ctor/dtor fn_8018C9F0; base Obj80406F80 */
#define Obj804054A0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    struct Obj804054A0_f6C *f6C; \
    u32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 *f80; \
    s32 f84;
typedef struct Obj804054A0 { Obj804054A0_MEMBERS } Obj804054A0;
/* Obj80405540: vtable lbl_80405540 (auto/text_8018D934.cpp); ctor/dtor fn_8018D934; base Obj80406F80 */
#define Obj80405540_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64; \
    void *f68; \
    s32 f6C; \
    void *f70; \
    s32 f74; \
    void *f78; \
    void *f7C; \
    void *f80; \
    void *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x4]; \
    void *f9C; \
    void *fA0;
typedef struct Obj80405540 { Obj80405540_MEMBERS } Obj80405540;
/* Obj804055F0: vtable lbl_804055F0 (auto/text_8018F848.cpp); ctor/dtor fn_8018F848; base Obj80406F80 */
#define Obj804055F0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64; \
    void *f68; \
    struct Obj80407188 *f6C; \
    s32 f70; \
    struct Obj80406808 *f74; \
    struct Obj80406808 *f78; \
    void *f7C; \
    void *f80; \
    s32 f84;
typedef struct Obj804055F0 { Obj804055F0_MEMBERS } Obj804055F0;
/* Obj80405648: vtable lbl_80405648 (auto/text_801913E0.cpp); ctor/dtor fn_801913E0; base Obj80406F80 */
#define Obj80405648_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405648 { Obj80405648_MEMBERS } Obj80405648;
/* Obj804056D0: vtable lbl_804056D0 (auto/text_80191708.cpp); ctor/dtor fn_80191708; base Obj80406F80 */
#define Obj804056D0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    void *f64; \
    struct Obj803EC830 *f68; \
    s32 f6C; \
    char f70[0x100]; /* resource file name */
typedef struct Obj804056D0 { Obj804056D0_MEMBERS } Obj804056D0;
/* Obj80405728: vtable lbl_80405728 (auto/text_80192420.c); ctor/dtor fn_80192420; base Obj80406F80 */
#define Obj80405728_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64;
typedef struct Obj80405728 { Obj80405728_MEMBERS } Obj80405728;
/* Obj80405854: vtable lbl_80405854 (auto/text_80192BB8.cpp); ctor/dtor fn_80192BB8; alloc size 0x74/0x88; base Obj80406F80 */
#define Obj80405854_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    s32 f64; \
    void *f68; \
    void *f6C; \
    f32 f70;
typedef struct Obj80405854 { Obj80405854_MEMBERS } Obj80405854;
/* Obj80405900: vtable lbl_80405900 (auto/text_80193EFC.c); ctor/dtor fn_80193EFC; base Obj80406F80 */
#define Obj80405900_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405900 { Obj80405900_MEMBERS } Obj80405900;
/* Obj80405958: vtable lbl_80405958 (auto/text_80193FC0.cpp); ctor/dtor fn_80193FC0; base Obj80406F80 */
#define Obj80405958_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    struct Obj80407188 *f64; \
    f32 f68;
typedef struct Obj80405958 { Obj80405958_MEMBERS } Obj80405958;
/* Obj804059B0: vtable lbl_804059B0 (auto/text_80194B70.cpp); ctor/dtor fn_80194B70; base Obj80406F80 */
#define Obj804059B0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60;
typedef struct Obj804059B0 { Obj804059B0_MEMBERS } Obj804059B0;
/* Obj80405A08: vtable lbl_80405A08 (auto/text_80194D98.cpp); ctor/dtor fn_80194D98; base Obj80406F80 */
#define Obj80405A08_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405A08 { Obj80405A08_MEMBERS } Obj80405A08;
/* Obj80405AB8: vtable lbl_80405AB8 (auto/text_80195B7C.c); ctor/dtor fn_80195B7C; base Obj80406F80 */
#define Obj80405AB8_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405AB8 { Obj80405AB8_MEMBERS } Obj80405AB8;
/* Obj80405B10: vtable lbl_80405B10 (auto/text_80195D74.c); ctor/dtor fn_80195D74; base Obj80406F80 */
#define Obj80405B10_MEMBERS \
    Obj80406F80_MEMBERS \
    u8 f60[0x2C]; \
    f32 f8C;
typedef struct Obj80405B10 { Obj80405B10_MEMBERS } Obj80405B10;
/* Obj80405B68: vtable lbl_80405B68 (auto/text_801963BC.cpp); ctor/dtor fn_801963BC; base Obj80406F80 */
#define Obj80405B68_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    s32 f64; \
    void *f68; \
    s32 f6C;
typedef struct Obj80405B68 { Obj80405B68_MEMBERS } Obj80405B68;
/* Obj80405BC8: vtable lbl_80405BC8 (auto/text_801978CC.c); ctor/dtor fn_801978CC; base Obj80406F80 */
#define Obj80405BC8_MEMBERS \
    /* Obj80406F80 (cls) members, with f4C as this class uses them */ \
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
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    struct Obj80406E20 *f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60;
typedef struct Obj80405BC8 { Obj80405BC8_MEMBERS } Obj80405BC8;
/* Obj80405C20: vtable lbl_80405C20 (auto/text_80198840.cpp); ctor/dtor fn_80198840; base Obj80406F80 */
#define Obj80405C20_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405C20 { Obj80405C20_MEMBERS } Obj80405C20;
/* Obj80405C78: vtable lbl_80405C78 (auto/text_80198E78.cpp); ctor/dtor fn_80198E78; base Obj80406F80 */
#define Obj80405C78_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    s32 f64; \
    struct Obj80406808 *f68;
typedef struct Obj80405C78 { Obj80405C78_MEMBERS } Obj80405C78;
/* Obj80405D80: vtable lbl_80405D80 (auto/text_80199F04.cpp); ctor/dtor fn_80199F04; base Obj80406F80 */
#define Obj80405D80_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405D80 { Obj80405D80_MEMBERS } Obj80405D80;
/* Obj803F7AB8: vtable lbl_803F7AB8 (auto/text_800EF448.cpp); ctor/dtor fn_800EFFD0; alloc size 0x74; base Obj80405854 */
#define Obj803F7AB8_MEMBERS \
    Obj80405854_MEMBERS
typedef struct Obj803F7AB8 { Obj803F7AB8_MEMBERS } Obj803F7AB8;
/* Obj803F8498: vtable lbl_803F8498 (auto/text_800F2020.cpp); ctor/dtor fn_800F283C; alloc size 0x74; base Obj80405854 */
#define Obj803F8498_MEMBERS \
    Obj80405854_MEMBERS
typedef struct Obj803F8498 { Obj803F8498_MEMBERS } Obj803F8498;
/* Obj803F8540: vtable lbl_803F8540 (auto/text_800F2020.cpp); ctor/dtor fn_800F2414; alloc size 0x64; base Obj80405BC8 */
#define Obj803F8540_MEMBERS \
    Obj80405BC8_MEMBERS
typedef struct Obj803F8540 { Obj803F8540_MEMBERS } Obj803F8540;
/* Obj803F880C: vtable lbl_803F880C (auto/text_800F2FF8.c); ctor/dtor fn_800F4048; base Obj80405648 */
#define Obj803F880C_MEMBERS \
    Obj80405648_MEMBERS \
    void *f60; \
    s32 f64; \
    f32 f68;
typedef struct Obj803F880C { Obj803F880C_MEMBERS } Obj803F880C;
/* Obj803F8A20: vtable lbl_803F8A20 (auto/text_800F5190.cpp); ctor/dtor fn_800F5F50; alloc size 0x7C; base Obj80405854 */
#define Obj803F8A20_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    s32 f78;
typedef struct Obj803F8A20 { Obj803F8A20_MEMBERS } Obj803F8A20;
/* Obj803F8A78: vtable lbl_803F8A78 (auto/text_800F5190.cpp); ctor/dtor fn_800F5CA0; alloc size 0x8C; base Obj804054A0 */
#define Obj803F8A78_MEMBERS \
    Obj804054A0_MEMBERS \
    s32 f88;
typedef struct Obj803F8A78 { Obj803F8A78_MEMBERS } Obj803F8A78;
/* Obj803F8AD8: vtable lbl_803F8AD8 (auto/text_800F5190.cpp); ctor/dtor fn_800F5A00; alloc size 0x74; base Obj80405B68 */
#define Obj803F8AD8_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70;
typedef struct Obj803F8AD8 { Obj803F8AD8_MEMBERS } Obj803F8AD8;
/* Obj803F8D80: vtable lbl_803F8D80 (auto/text_800F6F60.cpp); ctor/dtor fn_800F7498; alloc size 0x70; base Obj80405B68 */
#define Obj803F8D80_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct Obj803F8D80 { Obj803F8D80_MEMBERS } Obj803F8D80;
/* Obj803F8FD0: vtable lbl_803F8FD0 (auto/text_800F7F44.cpp); ctor/dtor fn_800F88F8; alloc size 0x84; base Obj80405B68 */
#define Obj803F8FD0_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct Obj803F8FD0 { Obj803F8FD0_MEMBERS } Obj803F8FD0;
/* Obj803F9218: vtable lbl_803F9218 (auto/text_800F92E0.cpp); ctor/dtor fn_800FA0FC; alloc size 0x6C; base Obj80405D80 */
#define Obj803F9218_MEMBERS \
    Obj80405D80_MEMBERS \
    s32 f60; \
    f32 f64; \
    s32 f68;
typedef struct Obj803F9218 { Obj803F9218_MEMBERS } Obj803F9218;
/* Obj803F9314: vtable lbl_803F9314 (auto/text_800F92E0.cpp); ctor/dtor fn_800F9BF8; alloc size 0x60; base Obj80405648 */
#define Obj803F9314_MEMBERS \
    Obj80405648_MEMBERS
typedef struct Obj803F9314 { Obj803F9314_MEMBERS } Obj803F9314;
/* Obj803F98A0: vtable lbl_803F98A0 (auto/text_800FBF54.c); ctor/dtor fn_800FCED0; alloc size 0x80; base Obj80405854 */
#define Obj803F98A0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803F98A0 { Obj803F98A0_MEMBERS } Obj803F98A0;
/* Obj803F98F8: vtable lbl_803F98F8 (auto/text_800FBF54.c); ctor/dtor fn_800FC3EC; alloc size 0x90; base Obj804054A0 */
#define Obj803F98F8_MEMBERS \
    Obj804054A0_MEMBERS \
    f32 f88; \
    s32 f8C;
typedef struct Obj803F98F8 { Obj803F98F8_MEMBERS } Obj803F98F8;
/* Obj803F9B88: vtable lbl_803F9B88 (auto/text_800FD7E8.c); ctor/dtor fn_800FE194; alloc size 0x7C/0x88; base Obj80405854 */
#define Obj803F9B88_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803F9B88 { Obj803F9B88_MEMBERS } Obj803F9B88;
/* Obj803F9DB0: vtable lbl_803F9DB0 (auto/text_800FE48C.c); ctor/dtor fn_800FF1FC; alloc size 0x84; base Obj80405854 */
#define Obj803F9DB0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct Obj803F9DB0 { Obj803F9DB0_MEMBERS } Obj803F9DB0;
/* Obj803F9E08: vtable lbl_803F9E08 (auto/text_800FE48C.c); ctor/dtor fn_800FEF04; alloc size 0x94; base Obj804054A0 */
#define Obj803F9E08_MEMBERS \
    Obj804054A0_MEMBERS \
    struct Obj80406E20 *f88; /* the unit taken from lbl_8056FFBC's unit table */ \
    s32 f8C; \
    f32 f90;
typedef struct Obj803F9E08 { Obj803F9E08_MEMBERS } Obj803F9E08;
/* Obj803F9F50: vtable lbl_803F9F50 (auto/text_800FFD04.c); ctor/dtor fn_80100404; alloc size 0x7C/0x88; base Obj80405854 */
#define Obj803F9F50_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803F9F50 { Obj803F9F50_MEMBERS } Obj803F9F50;
/* Obj803FA6F0: vtable lbl_803FA6F0 (auto/text_80102CBC.cpp); ctor/dtor fn_80103E00; alloc size 0xB8; base Obj80405540 */
#define Obj803FA6F0_MEMBERS \
    Obj80405540_MEMBERS \
    struct Obj80406E20 **fA4; /* the unit table (lbl_8056FFBC + 0xBB4), fAC entries */ \
    s32 fA8; \
    u32 fAC; \
    s32 fB0; \
    s32 fB4;
typedef struct Obj803FA6F0 { Obj803FA6F0_MEMBERS } Obj803FA6F0;
/* Obj803FA778: vtable lbl_803FA778 (auto/text_80102CBC.cpp); ctor/dtor fn_80103B7C; alloc size 0x94; base Obj804054A0 */
#define Obj803FA778_MEMBERS \
    Obj804054A0_MEMBERS \
    struct Obj80406E20 **f88; /* the unit table (lbl_8056FFBC + 0xBB4), f8C entries */ \
    u32 f8C; \
    s32 f90;
typedef struct Obj803FA778 { Obj803FA778_MEMBERS } Obj803FA778;
/* Obj803FA9A8: vtable lbl_803FA9A8 (auto/text_801045C4.c); ctor/dtor fn_80104AD4; alloc size 0x70/0x7C/0x88; base Obj80405854 */
#define Obj803FA9A8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803FA9A8 { Obj803FA9A8_MEMBERS } Obj803FA9A8;
/* Obj803FABA8: vtable lbl_803FABA8 (auto/text_80104E44.c); ctor/dtor fn_80105818; alloc size 0x7C/0xAC; base Obj80405854 */
#define Obj803FABA8_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78;
typedef struct Obj803FABA8 { Obj803FABA8_MEMBERS } Obj803FABA8;
/* Obj803FADF8: vtable lbl_803FADF8 (auto/text_80106484.c); ctor/dtor fn_80106BA4; alloc size 0x70/0x7C/0x8C; base Obj80405854 */
#define Obj803FADF8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803FADF8 { Obj803FADF8_MEMBERS } Obj803FADF8;
/* Obj803FAFF8: vtable lbl_803FAFF8 (auto/text_80106F00.c); ctor/dtor fn_80107598; alloc size 0x70/0x7C/0x8C; base Obj80405854 */
#define Obj803FAFF8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803FAFF8 { Obj803FAFF8_MEMBERS } Obj803FAFF8;
/* Obj803FB258: vtable lbl_803FB258 (auto/text_801078EC.c); ctor/dtor fn_80107D2C; alloc size 0x74; base Obj80405B68 */
#define Obj803FB258_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70;
typedef struct Obj803FB258 { Obj803FB258_MEMBERS } Obj803FB258;
/* Obj803FB3A0: vtable lbl_803FB3A0 (auto/text_80108338.c); ctor/dtor fn_80108410; alloc size 0x7C; base Obj80405854 */
#define Obj803FB3A0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803FB3A0 { Obj803FB3A0_MEMBERS } Obj803FB3A0;
/* Obj803FB58C: vtable lbl_803FB58C (auto/text_80108880.cpp); ctor/dtor fn_80108B04; base Obj80405854 */
#define Obj803FB58C_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803FB58C { Obj803FB58C_MEMBERS } Obj803FB58C;
/* Obj803FB6F0: vtable lbl_803FB6F0 (auto/text_8010A540.cpp); ctor/dtor fn_8010A87C; base Obj804054A0 */
#define Obj803FB6F0_MEMBERS \
    Obj804054A0_MEMBERS \
    union { \
        s32 f88_a[6]; /* a history, shifted down by fn_8010ADE0 */ \
        struct { s32 f88; s32 f8C; s32 f90; s32 f94; s32 f98; s32 f9C; }; \
    };
typedef struct Obj803FB6F0 { Obj803FB6F0_MEMBERS } Obj803FB6F0;
/* Obj803FBBA0: vtable lbl_803FBBA0 (auto/text_8010C708.cpp); ctor/dtor fn_8010DA84; base Obj80405B68 */
#define Obj803FBBA0_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct Obj803FBBA0 { Obj803FBBA0_MEMBERS } Obj803FBBA0;
/* Obj803FBCE8: vtable lbl_803FBCE8 (auto/text_8010EEB8.c); ctor/dtor fn_8010F6A4; base Obj80405854 */
#define Obj803FBCE8_MEMBERS \
    Obj80405854_MEMBERS
typedef struct Obj803FBCE8 { Obj803FBCE8_MEMBERS } Obj803FBCE8;
/* Obj803FBDA0: vtable lbl_803FBDA0 (auto/text_8010EEB8.c); ctor/dtor fn_8010F15C; base Obj80405B68 */
#define Obj803FBDA0_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct Obj803FBDA0 { Obj803FBDA0_MEMBERS } Obj803FBDA0;
/* Obj803FBF70: vtable lbl_803FBF70 (auto/text_8010F954.cpp); ctor/dtor fn_8010FC64; alloc size 0x74; base Obj804059B0 */
#define Obj803FBF70_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803FBF70 { Obj803FBF70_MEMBERS } Obj803FBF70;
/* Obj803FC0A8: vtable lbl_803FC0A8 (auto/text_80111190.cpp); ctor/dtor fn_80111540; alloc size 0x84; base Obj80405854 */
#define Obj803FC0A8_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    s32 f80; \
    u8 p84[0x64]; \
    u32 fE8;
typedef struct Obj803FC0A8 { Obj803FC0A8_MEMBERS } Obj803FC0A8;
/* Obj803FC1E0: vtable lbl_803FC1E0 (auto/text_80111B10.c); ctor/dtor fn_80112058; alloc size 0x90; base Obj804054A0 */
#define Obj803FC1E0_MEMBERS \
    Obj804054A0_MEMBERS \
    s32 f88; \
    f32 f8C;
typedef struct Obj803FC1E0 { Obj803FC1E0_MEMBERS } Obj803FC1E0;
/* Obj803FC240: vtable lbl_803FC240 (auto/text_80111B10.c); ctor/dtor fn_80111D88; alloc size 0x70; base Obj80405B68 */
#define Obj803FC240_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct Obj803FC240 { Obj803FC240_MEMBERS } Obj803FC240;
/* Obj803FC3E0: vtable lbl_803FC3E0 (auto/text_801125B8.cpp); ctor/dtor fn_80113214; alloc size 0xC0; base Obj80405540 */
#define Obj803FC3E0_MEMBERS \
    Obj80405540_MEMBERS \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC;
typedef struct Obj803FC3E0 { Obj803FC3E0_MEMBERS } Obj803FC3E0;
/* Obj803FC468: vtable lbl_803FC468 (auto/text_801125B8.cpp); ctor/dtor fn_80112A04; alloc size 0x1CC; base Obj804054A0 */
#define Obj803FC468_MEMBERS \
    Obj804054A0_MEMBERS \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94;
typedef struct Obj803FC468 { Obj803FC468_MEMBERS } Obj803FC468;
/* Obj803FC6E0: vtable lbl_803FC6E0 (auto/text_801143CC.cpp); ctor/dtor fn_80114B64; alloc size 0x7C; base Obj80405854 */
#define Obj803FC6E0_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78; \
    u8 p7C[0x6C]; \
    u32 fE8;
typedef struct Obj803FC6E0 { Obj803FC6E0_MEMBERS } Obj803FC6E0;
/* Obj803FC858: vtable lbl_803FC858 (auto/text_801156CC.c); ctor/dtor fn_80115808; alloc size 0x80; base Obj80405854 */
#define Obj803FC858_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803FC858 { Obj803FC858_MEMBERS } Obj803FC858;
/* Obj803FC9B0: vtable lbl_803FC9B0 (auto/text_80115F28.c); ctor/dtor fn_801169AC; alloc size 0x80; base Obj80405854 */
#define Obj803FC9B0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803FC9B0 { Obj803FC9B0_MEMBERS } Obj803FC9B0;
/* Obj803FCBEC: vtable lbl_803FCBEC (auto/text_80116D8C.cpp); ctor/dtor fn_80117560; alloc size 0xA0; base Obj804059B0 */
#define Obj803FCBEC_MEMBERS \
    Obj804059B0_MEMBERS \
    u8 f64[0x30]; \
    s32 f94; \
    s32 f98; \
    s32 f9C;
typedef struct Obj803FCBEC { Obj803FCBEC_MEMBERS } Obj803FCBEC;
/* Obj803FCC40: vtable lbl_803FCC40 (auto/text_80116D8C.cpp); ctor/dtor fn_801173A0; alloc size 0x80; base Obj80405854 */
#define Obj803FCC40_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803FCC40 { Obj803FCC40_MEMBERS } Obj803FCC40;
/* Obj803FCDF4: vtable lbl_803FCDF4 (auto/text_801180C4.cpp); ctor/dtor fn_80118B5C; alloc size 0x74/0x7C; base Obj804059B0 */
#define Obj803FCDF4_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803FCDF4 { Obj803FCDF4_MEMBERS } Obj803FCDF4;
/* Obj803FCF80: vtable lbl_803FCF80 (auto/text_801180C4.cpp); ctor/dtor fn_80118600; alloc size 0x74; base Obj80405B68 */
#define Obj803FCF80_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70;
typedef struct Obj803FCF80 { Obj803FCF80_MEMBERS } Obj803FCF80;
/* Obj803FD0C8: vtable lbl_803FD0C8 (auto/text_801195C4.c); ctor/dtor fn_80119B14; alloc size 0x80/0x8C; base Obj80405854 */
#define Obj803FD0C8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803FD0C8 { Obj803FD0C8_MEMBERS } Obj803FD0C8;
/* Obj803FD268: vtable lbl_803FD268 (auto/text_80119E18.c); ctor/dtor fn_80119F74; alloc size 0x7C; base Obj80405854 */
#define Obj803FD268_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct Obj803FD268 { Obj803FD268_MEMBERS } Obj803FD268;
/* Obj803FD720: vtable lbl_803FD720 (auto/text_8011D700.cpp); ctor/dtor fn_8011DCFC; alloc size 0x64/0x88/0x9C; base Obj804054A0 */
#define Obj803FD720_MEMBERS \
    /* Obj804054A0 (cls) members, with f4C as this class uses them */ \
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
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    struct Obj803FD3A0 *f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    struct Obj804054A0_f6C *f6C; \
    u32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 *f80; \
    s32 f84; \
    struct Obj80406E20 *f88[5];
typedef struct Obj803FD720 { Obj803FD720_MEMBERS } Obj803FD720;
/* Obj803FDAB0: vtable lbl_803FDAB0 (auto/text_8011FEEC.cpp); ctor/dtor fn_8012233C; alloc size 0xA8; base Obj80405540 */
#define Obj803FDAB0_MEMBERS \
    Obj80405540_MEMBERS \
    s32 fA4;
typedef struct Obj803FDAB0 { Obj803FDAB0_MEMBERS } Obj803FDAB0;
/* Obj803FDB38: vtable lbl_803FDB38 (auto/text_8011FEEC.cpp); ctor/dtor fn_80121E34; alloc size 0xB0; base Obj80405540 */
#define Obj803FDB38_MEMBERS \
    Obj80405540_MEMBERS \
    struct Obj80406E20 **fA4; /* lbl_8056FFBC's unit table, fA8 entries */ \
    s32 fA8; \
    s32 fAC;
typedef struct Obj803FDB38 { Obj803FDB38_MEMBERS } Obj803FDB38;
/* Obj803FDBC0_f88: (moved here from auto/text_8011FEEC.cpp, was Obj803FDBC0_f88) */
typedef struct Obj803FDBC0_f88 {
    u8 p0[0x104];
    s32 f104;
} Obj803FDBC0_f88;
/* Obj803FDBC0: vtable lbl_803FDBC0 (auto/text_8011FEEC.cpp); ctor/dtor fn_8012080C; alloc size 0x88/0xDC; base Obj804054A0 */
#define Obj803FDBC0_MEMBERS \
    Obj804054A0_MEMBERS \
    union { \
        struct Obj803FDBC0_f88 *f88; \
        struct Obj803FD3A0 *f88_a[15]; /* 5 groups of 3 fn_8011A4D4 objects */ \
    }; \
    union { \
        s32 fC4[5]; /* per-group start time */ \
        struct { u8 pC4[0x10]; s32 fD4; }; \
    }; \
    s32 fD8; /* timer */
typedef struct Obj803FDBC0 { Obj803FDBC0_MEMBERS } Obj803FDBC0;
/* Obj803FDD68: vtable lbl_803FDD68 (auto/text_801228C0.cpp); ctor/dtor fn_801247D4; alloc size 0xA4; base Obj80405540 */
#define Obj803FDD68_MEMBERS \
    Obj80405540_MEMBERS
typedef struct Obj803FDD68 { Obj803FDD68_MEMBERS } Obj803FDD68;
/* Obj803FDDF0: vtable lbl_803FDDF0 (auto/text_801228C0.cpp); ctor/dtor fn_80123088; alloc size 0x64/0x70/0x8C/0xA0; base Obj804054A0 */
#define Obj803FDDF0_MEMBERS \
    Obj804054A0_MEMBERS \
    u8 p88[0x14]; \
    s32 f9C;
typedef struct Obj803FDDF0 { Obj803FDDF0_MEMBERS } Obj803FDDF0;
/* Obj803FE050: vtable lbl_803FE050 (auto/text_80125270.c); ctor/dtor fn_80128778; base Obj80405540 */
#define Obj803FE050_MEMBERS \
    Obj80405540_MEMBERS \
    s32 fA4; \
    s32 fA8;
typedef struct Obj803FE050 { Obj803FE050_MEMBERS } Obj803FE050;
/* Obj803FE0D8: vtable lbl_803FE0D8 (auto/text_80125270.c); ctor/dtor fn_801280C8; base Obj80405540 */
#define Obj803FE0D8_MEMBERS \
    Obj80405540_MEMBERS \
    void * *fA4; \
    s32 fA8; \
    f32 fAC;
typedef struct Obj803FE0D8 { Obj803FE0D8_MEMBERS } Obj803FE0D8;
/* Obj803FE160: vtable lbl_803FE160 (auto/text_80125270.c); ctor/dtor fn_80125EF8; base Obj804054A0 */
#define Obj803FE160_MEMBERS \
    Obj804054A0_MEMBERS \
    void *f88; \
    u8 p8C[0xC]; \
    void *f98; \
    s32 f9C;
typedef struct Obj803FE160 { Obj803FE160_MEMBERS } Obj803FE160;
/* Obj803FE440: vtable lbl_803FE440 (auto/text_80128778.cpp); ctor/dtor fn_80129314; alloc size 0x88/0xA0; base Obj804054A0 */
#define Obj803FE440_MEMBERS \
    Obj804054A0_MEMBERS \
    struct Obj803FD3A0 *f88[5]; /* f88[4] is the fn_8011A4D4 object */ \
    s32 f9C;
typedef struct Obj803FE440 { Obj803FE440_MEMBERS } Obj803FE440;
/* Obj803FE9E4: vtable lbl_803FE9E4 (auto/text_8012C514.cpp); ctor/dtor fn_8012CF70; alloc size 0x60/0x7C/0xBC; base Obj804054A0 */
#define Obj803FE9E4_MEMBERS \
    Obj804054A0_MEMBERS \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8;
typedef struct Obj803FE9E4 { Obj803FE9E4_MEMBERS } Obj803FE9E4;
/* Obj803FEA40: vtable lbl_803FEA40 (auto/text_8012C514.cpp); ctor/dtor fn_8012CD54; base Obj80405B68 */
#define Obj803FEA40_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70; \
    f32 f74;
typedef struct Obj803FEA40 { Obj803FEA40_MEMBERS } Obj803FEA40;
/* Obj803FF070: vtable lbl_803FF070 (auto/text_801300FC.c); ctor/dtor fn_80130308; alloc size 0xAC; base Obj804054A0 */
#define Obj803FF070_MEMBERS \
    Obj804054A0_MEMBERS \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    u8 pAC[0x2C]; \
    s32 fD8;
typedef struct Obj803FF070 { Obj803FF070_MEMBERS } Obj803FF070;
/* Obj803FF3A0: vtable lbl_803FF3A0 (auto/text_80132168.cpp); ctor/dtor fn_8013251C; alloc size 0xAC; base Obj804054A0 */
#define Obj803FF3A0_MEMBERS \
    Obj804054A0_MEMBERS \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8;
typedef struct Obj803FF3A0 { Obj803FF3A0_MEMBERS } Obj803FF3A0;
/* Obj803FF400: vtable lbl_803FF400 (auto/text_80132168.cpp); ctor/dtor fn_801322DC; alloc size 0x7C; base Obj80405B68 */
#define Obj803FF400_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70; \
    f32 f74;
typedef struct Obj803FF400 { Obj803FF400_MEMBERS } Obj803FF400;
/* Obj803FF710: vtable lbl_803FF710 (auto/text_80133BF4.c); ctor/dtor fn_80133EE4; alloc size 0x78; base Obj80405854 */
#define Obj803FF710_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74;
typedef struct Obj803FF710 { Obj803FF710_MEMBERS } Obj803FF710;
/* Obj803FFB4C: vtable lbl_803FFB4C (auto/text_801353AC.c); ctor/dtor fn_80135548; base Obj804059B0 */
#define Obj803FFB4C_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803FFB4C { Obj803FFB4C_MEMBERS } Obj803FFB4C;
/* Obj803FFFB8: vtable lbl_803FFFB8 (auto/text_8013843C.c); ctor/dtor fn_80138868; alloc size 0x80; base Obj80405854 */
#define Obj803FFFB8_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78; \
    f32 f7C;
typedef struct Obj803FFFB8 { Obj803FFFB8_MEMBERS } Obj803FFFB8;
/* Obj804001A0: vtable lbl_804001A0 (auto/text_8013953C.c); ctor/dtor fn_801398D4; base Obj804059B0 */
#define Obj804001A0_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct Obj804001A0 { Obj804001A0_MEMBERS } Obj804001A0;
/* Obj80400588: vtable lbl_80400588 (auto/text_8013B4D8.c); ctor/dtor fn_8013B6CC; alloc size 0x7C; base Obj80405854 */
#define Obj80400588_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78;
typedef struct Obj80400588 { Obj80400588_MEMBERS } Obj80400588;
/* Obj803FFAF8: vtable lbl_803FFAF8 (auto/text_801353AC.c); ctor/dtor fn_80135870; alloc size 0x74; base Obj803FFB4C */
#define Obj803FFAF8_MEMBERS \
    Obj803FFB4C_MEMBERS
typedef struct Obj803FFAF8 { Obj803FFAF8_MEMBERS } Obj803FFAF8;
#endif
