#ifndef CLS_OBJ80406E20_H
#define CLS_OBJ80406E20_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EC3F8.h"
#include "cls/S8019F284.h"
#include "cls/Obj803E70C4.h"
#include "cls/Obj80438A40.h"
#include "cls/S801A67E0.h"
/* Obj80406E20_f240: the actor's placement record (an entry of the map's unit table; fn_801A3E10's last argument) */
typedef struct Obj80406E20_f240 {
    u8 p0[0x4];
    s32 f4; /* unit id */
    u32 f8[2];
    volatile s32 f10;
    u32 f14;
    f32 f18; /* position */
    f32 f1C;
    f32 f20;
    f32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    s32 f48;
} Obj80406E20_f240;
/* Obj80406E20_f3F0: the objects at Obj80406E20.f3F0 / f3F4 (f20 is set to the actor's f1A8) */
typedef struct Obj80406E20_f3F0 {
    u8 p0[0x20];
    void *f20;
} Obj80406E20_f3F0;
/* Obj80406E20_f398: the resource record at Obj80406E20.f398 (12-byte records) */
typedef struct Obj80406E20_f398 {
    s32 f0;
    u8 p4[0x8];
} Obj80406E20_f398;
/* Obj80406E20_f3D4: the per-unit data block at Obj80406E20.f3D4 */
typedef struct Obj80406E20_f3D4 {
    u8 p0[0x60];
    s32 f60;
    s32 f64;
    s32 f68;
    u8 p6C[0x4];
    s32 f70;
    s32 f74;
    s32 f78;
    u8 p7C[0x4];
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
} Obj80406E20_f3D4;
/* Obj80406E20: vtable lbl_80406E20 (auto/text_801BD224.cpp); ctor/dtor fn_801A3E10; base Obj803DFE00 */
/* Obj80406E20_HEAD_MEMBERS: the members of the actor base, 0x0-0x4CC */
#define Obj80406E20_HEAD_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    Obj80406E20_HEAD38_MEMBERS
/* Obj80406E20_HEAD38_MEMBERS: the actor base's members from 0x38, after the second base's vptr at 0x34 (also the
 * data of the C++ view Obj80406E20V, cpp/Obj80406E20.hpp) */
#define Obj80406E20_HEAD38_MEMBERS \
    s32 f38; \
    u8 p3C[0x4]; \
    struct Obj803DFE00 *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s16 f6C; \
    s16 f6E; \
    s16 f70; \
    s16 f72; \
    s16 f74; \
    s16 f76; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    struct S8019F284 *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    u32 f9C; \
    s32 fA0; \
    u32 fA4; \
    s32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u32 fB8; \
    f32 fBC; \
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
    union { f32 fE8; u32 fE8_u; /* flags (bit 1) for the effect actors */ }; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x8]; \
    union { \
        f32 f114_m[3][4]; /* the effect actors' placement matrix (fn_8039E270 destination) */ \
        struct { \
            u16 *f114; \
            u8 p118[0x4]; \
            f32 f11C; \
            f32 f120; \
            f32 f124; \
            f32 f128; \
            f32 f12C; \
            f32 f130; \
            f32 f134; \
            f32 f138; \
            u8 p13C[0x8]; \
        }; \
    }; \
    u8 p144[0x8]; \
    s32 f14C; \
    u8 f150[0x30]; \
    s32 f180; \
    struct Obj80405D28 *f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    s32 f1A8; \
    u8 *f1AC; \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    u8 p1E4[0x8]; \
    void *f1EC; \
    union { \
        void *f1F0[10]; /* Obj80406E20V objects, released by fn_801A4820 */ \
        struct { u8 p1F0[0x8]; s32 f1F8; s32 f1FC; }; \
    }; \
    s32 f218; \
    struct Obj803EC3F8 *f21C; \
    void *f220; \
    s32 f224; \
    s32 f228; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    union { void *f238; struct S801A67E0_f238 *f238_p; /* a battle unit's parameter block (cls/S801A67E0.h); other actors (the camera, ...) have their own */ }; \
    s32 f23C; \
    struct Obj80406E20_f240 *f240; \
    union { \
        struct Obj80406E20_f244 f244; /* bounding block, f264 = radius */ \
        struct { \
            f32 f244_0; \
            f32 f248; \
            u8 p24C[0xC]; \
            f32 f258; \
            u8 p25C[0x8]; \
            f32 f264; \
        }; \
    }; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x4]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0x20]; \
    f32 f2CC[4]; /* a sphere (centre, w) */ \
    f32 f2DC; /* radius */ \
    struct Obj803E70C4 f2E0; \
    s32 f350; \
    u8 p354[0x4]; \
    s32 f358; \
    u8 p35C[0x4]; \
    s16 f360; \
    s16 f362; \
    u8 p364[0x4]; \
    f32 f368[3][4]; \
    union { s32 f398; struct Obj80406E20_f398 *f398_p; /* resource record */ }; \
    s32 f39C; \
    f32 f3A0; \
    f32 f3A4; \
    f32 f3A8; \
    f32 f3AC; \
    s32 f3B0; \
    s32 f3B4; \
    s32 f3B8; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x4]; \
    f32 f3D0; \
    union { s32 f3D4; struct Obj80406E20_f3D4 *f3D4_p; /* per-unit data block (Obj803FA7D8.f50C) */ }; \
    f32 f3D8; \
    f32 f3DC; \
    s32 f3E0; \
    s32 f3E4; \
    void *f3E8; \
    s32 f3EC; \
    struct Obj80406E20_f3F0 *f3F0; \
    struct Obj80406E20_f3F0 *f3F4; \
    s32 f3F8; \
    s32 f3FC; \
    void *f400; \
    f32 f404[3][4]; \
    f32 f434; \
    f32 f438; \
    f32 f43C; \
    f32 f440; \
    f32 f444; \
    f32 f448; \
    f32 f44C; \
    f32 f450; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    struct Obj80406808 *f46C; \
    s32 f470; \
    f32 f474[4]; /* a V4 (fn_801C8BE8 / fn_801CAD48) */ \
    u8 p484[0x20]; \
    s32 f4A4; \
    s32 f4A8; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8; \
    struct Obj80407188 *f4BC; \
    s32 f4C0; \
    s32 f4C4; \
    s32 f4C8;
/* Obj80406E20_TAIL_MEMBERS: the members from 0x4CC on (subclass data: most actors allocate 0x4CC-0x5A8 bytes),
 * typed as most subclasses use them; a subclass that uses them differently has its own list after the HEAD */
#define Obj80406E20_TAIL_MEMBERS \
    s32 f4CC; \
    s32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
#define Obj80406E20_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    Obj80406E20_TAIL_MEMBERS
typedef struct Obj80406E20 { Obj80406E20_MEMBERS } Obj80406E20;
/* Obj803F86CC: vtable lbl_803F86CC (auto/text_800F2BCC.cpp); ctor/dtor fn_800F2BCC; alloc size 0x4D4; base Obj80406E20 */
#define Obj803F86CC_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D0 as this class uses them */ \
    s32 f4CC; \
    f32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803F86CC { Obj803F86CC_MEMBERS } Obj803F86CC;
/* Obj803F88B4: vtable lbl_803F88B4 (auto/text_800F2FF8.c); ctor/dtor fn_800F2FF8; alloc size 0x4D0; base Obj80406E20 */
#define Obj803F88B4_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F88B4 { Obj803F88B4_MEMBERS } Obj803F88B4;
/* Obj803F8E34: vtable lbl_803F8E34 (auto/text_800F6F60.cpp); ctor/dtor fn_800F6F60; alloc size 0x4CC; base Obj80406E20 */
#define Obj803F8E34_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F8E34 { Obj803F8E34_MEMBERS } Obj803F8E34;
/* Obj803F9368: vtable lbl_803F9368 (auto/text_800F92E0.cpp); ctor/dtor fn_800F974C; alloc size 0x4CC; base Obj80406E20 */
#define Obj803F9368_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F9368 { Obj803F9368_MEMBERS } Obj803F9368;
/* Obj803F94A4: vtable lbl_803F94A4 (auto/text_800FAAD8.cpp); ctor/dtor fn_800FAAD8; alloc size 0x4D0; base Obj80406E20 */
#define Obj803F94A4_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F94A4 { Obj803F94A4_MEMBERS } Obj803F94A4;
/* Obj803F95E8: vtable lbl_803F95E8 (auto/text_800FAF68.c); ctor/dtor fn_800FAF68; alloc size 0x4F4; base Obj80406E20 */
#define Obj803F95E8_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D0 (frame timer), f4DC as this class uses them */ \
    s32 f4CC; \
    f32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    s32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803F95E8 { Obj803F95E8_MEMBERS } Obj803F95E8;
/* Obj803F97B8: vtable lbl_803F97B8 (auto/text_800FBDE4.c); ctor/dtor fn_800FBDE4; alloc size 0x4CC; base Obj80406E20 */
#define Obj803F97B8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F97B8 { Obj803F97B8_MEMBERS } Obj803F97B8;
/* Obj803F9958: vtable lbl_803F9958 (auto/text_800FBF54.c); ctor/dtor fn_800FBF54; alloc size 0x4D4; base Obj80406E20 */
#define Obj803F9958_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F9958 { Obj803F9958_MEMBERS } Obj803F9958;
/* Obj803F9C40: vtable lbl_803F9C40 (auto/text_800FD7E8.c); ctor/dtor fn_800FD7E8; alloc size 0x4D0; base Obj80406E20 */
#define Obj803F9C40_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803F9C40 { Obj803F9C40_MEMBERS } Obj803F9C40;
/* Obj803F9E68: vtable lbl_803F9E68 (auto/text_800FE48C.c); ctor/dtor fn_800FE48C; alloc size 0x4EC; base Obj80406E20 */
#define Obj803F9E68_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D4, f4D8, f4E0, f4E4 as this class uses them */ \
    s32 f4CC; \
    s32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    f32 f4DC; \
    f32 f4E0; \
    f32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803F9E68 { Obj803F9E68_MEMBERS } Obj803F9E68;
/* Obj803FA008: vtable lbl_803FA008 (auto/text_800FFD04.c); ctor/dtor fn_800FFD04; alloc size 0x4D4; base Obj80406E20 */
#define Obj803FA008_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FA008 { Obj803FA008_MEMBERS } Obj803FA008;
/* Obj803FA2B8: vtable lbl_803FA2B8 (auto/text_8010106C.cpp); ctor/dtor fn_8010106C; alloc size 0x4D4; base Obj80406E20 */
#define Obj803FA2B8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FA2B8 { Obj803FA2B8_MEMBERS } Obj803FA2B8;
/* Obj803FA7D8: vtable lbl_803FA7D8 (auto/text_80102CBC.cpp); ctor/dtor fn_80102CBC; alloc size 0x5A8; base Obj80406E20 */
#define Obj803FA7D8_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* own tail */ \
    s32 f4CC[8]; /* per unit slot (1..7): a countdown, -1 = idle */ \
    struct Obj80406E20 **f4EC; /* the unit table at lbl_8056FFBC + 0xBB4, f4F0 entries */ \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 f50C[0x80]; /* block the units' f3D4 point at; cleared with f58C..f5A7 (0x9C bytes) */ \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x14];
typedef struct Obj803FA7D8 { Obj803FA7D8_MEMBERS } Obj803FA7D8;
/* Obj803FAD10: vtable lbl_803FAD10 (auto/text_80104E44.c); ctor/dtor fn_80104E44; alloc size 0x4D4; base Obj80406E20 */
#define Obj803FAD10_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FAD10 { Obj803FAD10_MEMBERS } Obj803FAD10;
/* Obj803FAF10: vtable lbl_803FAF10 (auto/text_80106484.c); ctor/dtor fn_80106484; alloc size 0x4D0; base Obj80406E20 */
#define Obj803FAF10_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FAF10 { Obj803FAF10_MEMBERS } Obj803FAF10;
/* Obj803FB980: vtable lbl_803FB980 (auto/text_8010B43C.cpp); ctor/dtor fn_8010B43C; alloc size 0x4D4; base Obj80406E20 */
#define Obj803FB980_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FB980 { Obj803FB980_MEMBERS } Obj803FB980;
/* Obj803FBC00: vtable lbl_803FBC00 (auto/text_8010C708.cpp); ctor/dtor fn_8010C9A0; alloc size 0x4DC; base Obj80406E20 */
#define Obj803FBC00_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D0, f4D4, f4D8 as this class uses them */ \
    s32 f4CC; \
    f32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FBC00 { Obj803FBC00_MEMBERS } Obj803FBC00;
/* Obj803FBFC4: vtable lbl_803FBFC4 (auto/text_8010F954.cpp); ctor/dtor fn_8010F954; alloc size 0x4CC; base Obj80406E20 */
#define Obj803FBFC4_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FBFC4 { Obj803FBFC4_MEMBERS } Obj803FBFC4;
/* Obj803FC734: vtable lbl_803FC734 (auto/text_801143CC.cpp); ctor/dtor fn_801143CC; alloc size 0x4D8; base Obj80406E20 */
#define Obj803FC734_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FC734 { Obj803FC734_MEMBERS } Obj803FC734;
/* Obj803FCA68: vtable lbl_803FCA68 (auto/text_80115F28.c); ctor/dtor fn_80115F28; alloc size 0x4E4; base Obj80406E20 */
#define Obj803FCA68_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FCA68 { Obj803FCA68_MEMBERS } Obj803FCA68;
/* Obj803FCC94: vtable lbl_803FCC94 (auto/text_80116D8C.cpp); ctor/dtor fn_80116D8C; alloc size 0x4E4; base Obj80406E20 */
#define Obj803FCC94_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4E0 as this class uses them */ \
    s32 f4CC; \
    s32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    f32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FCC94 { Obj803FCC94_MEMBERS } Obj803FCC94;
/* Obj803FCFE0: vtable lbl_803FCFE0 (auto/text_801180C4.cpp); ctor/dtor fn_801180C4; alloc size 0x4D8; base Obj80406E20 */
#define Obj803FCFE0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FCFE0 { Obj803FCFE0_MEMBERS } Obj803FCFE0;
/* Obj803FD180: vtable lbl_803FD180 (auto/text_801195C4.c); ctor/dtor fn_801195C4; alloc size 0x4D0; base Obj80406E20 */
#define Obj803FD180_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FD180 { Obj803FD180_MEMBERS } Obj803FD180;
/* Obj803FD9C8: vtable lbl_803FD9C8 (auto/text_8011F83C.cpp); ctor/dtor fn_8011F83C; alloc size 0x4DC; base Obj80406E20 */
#define Obj803FD9C8_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D4, f4D8 as this class uses them */ \
    s32 f4CC; \
    s32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FD9C8 { Obj803FD9C8_MEMBERS } Obj803FD9C8;
/* Obj803FE6D0: vtable lbl_803FE6D0 (auto/text_8012B734.c); ctor/dtor fn_8012B734; alloc size 0x4D0; base Obj80406E20 */
#define Obj803FE6D0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FE6D0 { Obj803FE6D0_MEMBERS } Obj803FE6D0;
/* Obj803FE7B8: vtable lbl_803FE7B8 (auto/text_8012BCAC.c); ctor/dtor fn_8012BCAC; alloc size 0x4CC; base Obj80406E20 */
#define Obj803FE7B8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FE7B8 { Obj803FE7B8_MEMBERS } Obj803FE7B8;
/* Obj803FE8A0: vtable lbl_803FE8A0 (auto/text_8012C060.cpp); ctor/dtor fn_8012C060; alloc size 0x4CC; base Obj80406E20 */
#define Obj803FE8A0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FE8A0 { Obj803FE8A0_MEMBERS } Obj803FE8A0;
/* Obj803FF0D0: vtable lbl_803FF0D0 (auto/text_801300FC.c); ctor/dtor fn_801300FC; alloc size 0x4D4; base Obj80406E20 */
#define Obj803FF0D0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FF0D0 { Obj803FF0D0_MEMBERS } Obj803FF0D0;
/* Obj803FF2BC: vtable lbl_803FF2BC (auto/text_801308FC.cpp); ctor/dtor fn_801308FC; alloc size 0x4E4; base Obj80406E20 */
#define Obj803FF2BC_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D0 as this class uses them */ \
    s32 f4CC; \
    f32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FF2BC { Obj803FF2BC_MEMBERS } Obj803FF2BC;
/* Obj803FF628: vtable lbl_803FF628 (auto/text_80132A84.cpp); ctor/dtor fn_80132A84; alloc size 0x4F8; base Obj80406E20 */
#define Obj803FF628_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D4 (partner actor), f4D8 (unit slots) as this class uses them */ \
    s32 f4CC; \
    s32 f4D0; \
    struct Obj80406E20 *f4D4; \
    struct Obj80406E20 *f4D8[4]; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FF628 { Obj803FF628_MEMBERS } Obj803FF628;
/* Obj803FF764: vtable lbl_803FF764 (auto/text_80133BF4.c); ctor/dtor fn_80133BF4; alloc size 0x4CC; base Obj80406E20 */
#define Obj803FF764_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj803FF764 { Obj803FF764_MEMBERS } Obj803FF764;
/* Obj8040000C: vtable lbl_8040000C (auto/text_8013843C.c); ctor/dtor fn_8013843C; alloc size 0x4CC; base Obj80406E20 */
#define Obj8040000C_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj8040000C { Obj8040000C_MEMBERS } Obj8040000C;
/* Obj804005DC: vtable lbl_804005DC (auto/text_8013B4D8.c); ctor/dtor fn_8013B4D8; alloc size 0x4D8; base Obj80406E20 */
#define Obj804005DC_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj804005DC { Obj804005DC_MEMBERS } Obj804005DC;
/* Obj80400748: vtable lbl_80400748 (auto/text_8013B974.cpp); ctor/dtor fn_8013B974; alloc size 0x508; base Obj80406E20 */
#define Obj80400748_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj80400748 { Obj80400748_MEMBERS } Obj80400748;
/* Obj80400830: vtable lbl_80400830 (auto/text_8013CCF0.cpp); ctor/dtor fn_8013CCF0; alloc size 0x4F0; base Obj80406E20 */
#define Obj80400830_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj80400830 { Obj80400830_MEMBERS } Obj80400830;
/* Obj80400D68: vtable lbl_80400D68 (auto/text_8013E738.c); ctor/dtor fn_8013E738; alloc size 0x4D4; base Obj80406E20 */
#define Obj80400D68_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    f32 f4CC; \
    f32 f4D0;
typedef struct Obj80400D68 { Obj80400D68_MEMBERS } Obj80400D68;
/* Obj80400ED8: vtable lbl_80400ED8 (auto/text_8013FA10.cpp); ctor/dtor fn_8013FA10; alloc size 0x4CC; base Obj80406E20 */
#define Obj80400ED8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct Obj80400ED8 { Obj80400ED8_MEMBERS } Obj80400ED8;
#endif
