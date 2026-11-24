#ifndef CLS_OBJ80406E20_H
#define CLS_OBJ80406E20_H
#include "cls/GnkTask.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S8019F284.h"
#include "cls/Obj803E70C4.h"
#include "cls/HyBase.h"
#include "cls/S801A67E0.h"
/* SlgUnit_res: a 12-byte record of SlgUnit.f1AC (f1B0 of them, GnkNewArray'd): the HyObject built for a motion
 * segment (HyObject_ctor / HyObject_SetModel) and two values from the segment's flags (auto/text_801B0EA0.cpp) */
typedef struct SlgUnit_res {
    struct HyObject *f0;
    s32 f4;
    s32 f8;
} SlgUnit_res;
/* Obj80406E20_f240: the actor's placement record (an entry of the map's unit table; SlgUnit_ctor's last argument) */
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
/* Obj80406E20_f3F0: the objects at SlgUnit.f3F0 / f3F4 (f20 is set to the actor's f1A8) */
typedef struct Obj80406E20_f3F0 {
    u8 p0[0x20];
    void *f20;
} Obj80406E20_f3F0;
/* Obj80406E20_f398: the resource record at SlgUnit.f398 (12-byte records) */
typedef struct Obj80406E20_f398 {
    union { s32 f0; struct HyObject *f0_obj; /* the attached model object (fn_80108338 sets its node flags; fn_801B8264 queries its collision) */ };
    u8 p4[0x8];
} Obj80406E20_f398;
/* Obj80406E20_f3D4: the per-unit data block at SlgUnit.f3D4 */
typedef struct Obj80406E20_f3D4_rot { f32 f0; f32 f4; f32 f8; f32 fC; } Obj80406E20_f3D4_rot; /* copied to the actor's fBC..fC8 */
typedef struct Obj80406E20_f3D4_pos { s32 f0; s32 f4; s32 f8; s32 fC; } Obj80406E20_f3D4_pos; /* copied to the actor's fEC..fF8 */
typedef struct Obj80406E20_f3D4 {
    u8 p0[0x10];
    Obj80406E20_f3D4_rot f10; /* the two source records of Actor_SetRotFrom / Actor_SetPosFrom (auto/text_80188938.cpp) */
    Obj80406E20_f3D4_rot f20;
    u8 p30[0x10];
    Obj80406E20_f3D4_pos f40;
    Obj80406E20_f3D4_pos f50;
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
/* SlgUnit: vtable SlgUnit_vtbl (auto/text_801BD224.cpp); ctor/dtor SlgUnit_ctor; base GnkTask */
/* Obj80406E20_HEAD_MEMBERS: the members of the actor base, 0x0-0x4CC */
#define Obj80406E20_HEAD_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    Obj80406E20_HEAD38_MEMBERS
/* Obj80406E20_HEAD38_MEMBERS: the actor base's members from 0x38, after the second base's vptr at 0x34 (also the
 * data of the C++ view Obj80406E20V, cpp/SlgUnit.hpp) */
#define Obj80406E20_HEAD38_MEMBERS \
    s32 f38; \
    u8 p3C[0x4]; \
    struct GnkTask *f40; \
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
        f32 f114_m[3][4]; /* the effect actors' placement matrix (IzMtx_Copy destination) */ \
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
    struct SlgUnitStateStay *f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    s32 f1A8; \
    struct SlgUnit_res *f1AC; /* f1B0 records */ \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    struct GnuMdlInfo_entry *f1BC; /* the f21C entry of the current motion f1B4 (SlgUnit_RemapResId) */ \
    struct GnuMdlInfo_entry *f1C0; /* the previous f1BC (f1B8 = the previous f1B4) */ \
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
        void *f1F0[10]; /* Obj80406E20V objects, released by SlgUnit_Release */ \
        struct { u8 p1F0[0x8]; s32 f1F8; s32 f1FC; }; \
    }; \
    s32 f218; \
    struct GnuMdlInfo *f21C; \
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
    union { s32 f3D4; struct Obj80406E20_f3D4 *f3D4_p; /* per-unit data block (SlgUnitIwaB.f50C) */ }; \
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
    union { void *f400; struct GnkTask *f400_o; /* an owned object (Obj80406E20V; f4 = its flags) */ }; \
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
    struct SlgFreeCursorUnit *f46C; \
    s32 f470; \
    f32 f474[4]; /* a V4 (SlgThinkCtrl_GetFirstPathPos / fn_801CAD48) */ \
    u8 p484[0x20]; \
    s32 f4A4; \
    s32 f4A8; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8; \
    struct SlgFile *f4BC; \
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
typedef struct SlgUnit { Obj80406E20_MEMBERS } SlgUnit;
/* SlgUnitChar500: vtable SlgUnitChar500_vtbl (auto/text_800F2BCC.cpp); ctor/dtor SlgUnitChar500_ctor; alloc size 0x4D4; base SlgUnit */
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
typedef struct SlgUnitChar500 { Obj803F86CC_MEMBERS } SlgUnitChar500;
/* SlgUnitEnt: vtable SlgUnitEnt_vtbl (auto/text_800F2FF8.c); ctor/dtor SlgUnitEnt_ctor; alloc size 0x4D0; base SlgUnit */
#define Obj803F88B4_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitEnt { Obj803F88B4_MEMBERS } SlgUnitEnt;
/* SlgUnitEntGun: vtable SlgUnitEntGun_vtbl (auto/text_800F6F60.cpp); ctor/dtor SlgUnitEntGun_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803F8E34_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitEntGun { Obj803F8E34_MEMBERS } SlgUnitEntGun;
/* SlgUnitEntSteam: vtable SlgUnitEntSteam_vtbl (auto/text_800F92E0.cpp); ctor/dtor SlgUnitEntSteam_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803F9368_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitEntSteam { Obj803F9368_MEMBERS } SlgUnitEntSteam;
/* SlgUnitEntTank: vtable SlgUnitEntTank_vtbl (auto/text_800FAAD8.cpp); ctor/dtor SlgUnitEntTank_ctor; alloc size 0x4D0; base SlgUnit */
#define Obj803F94A4_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitEntTank { Obj803F94A4_MEMBERS } SlgUnitEntTank;
/* SlgUnitGaran: vtable SlgUnitGaran_vtbl (auto/text_800FAF68.c); ctor/dtor SlgUnitGaran_ctor; alloc size 0x4F4; base SlgUnit */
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
typedef struct SlgUnitGaran { Obj803F95E8_MEMBERS } SlgUnitGaran;
/* SlgUnitGaran1013: vtable SlgUnitGaran1013_vtbl (auto/text_800FBDE4.c); ctor/dtor SlgUnitGaran1013_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803F97B8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitGaran1013 { Obj803F97B8_MEMBERS } SlgUnitGaran1013;
/* SlgUnitGaran1007: vtable SlgUnitGaran1007_vtbl (auto/text_800FBF54.c); ctor/dtor SlgUnitGaran1007_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj803F9958_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitGaran1007 { Obj803F9958_MEMBERS } SlgUnitGaran1007;
/* SlgUnitGaran1002: vtable SlgUnitGaran1002_vtbl (auto/text_800FD7E8.c); ctor/dtor SlgUnitGaran1002_ctor; alloc size 0x4D0; base SlgUnit */
#define Obj803F9C40_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitGaran1002 { Obj803F9C40_MEMBERS } SlgUnitGaran1002;
/* SlgUnitGaranLeftArm2: vtable SlgUnitGaranLeftArm2_vtbl (auto/text_800FE48C.c); ctor/dtor SlgUnitGaranLeftArm2_ctor; alloc size 0x4EC; base SlgUnit */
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
typedef struct SlgUnitGaranLeftArm2 { Obj803F9E68_MEMBERS } SlgUnitGaranLeftArm2;
/* SlgUnitGaran1003: vtable SlgUnitGaran1003_vtbl (auto/text_800FFD04.c); ctor/dtor SlgUnitGaran1003_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj803FA008_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitGaran1003 { Obj803FA008_MEMBERS } SlgUnitGaran1003;
/* SlgUnitGaranRevolve: vtable SlgUnitGaranRevolve_vtbl (auto/text_8010106C.cpp); ctor/dtor SlgUnitGaranRevolve_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj803FA2B8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitGaranRevolve { Obj803FA2B8_MEMBERS } SlgUnitGaranRevolve;
/* SlgUnitIwaB: vtable SlgUnitIwaB_vtbl (auto/text_80102CBC.cpp); ctor/dtor SlgUnitIwaB_ctor; alloc size 0x5A8; base SlgUnit */
#define Obj803FA7D8_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* own tail */ \
    s32 f4CC[8]; /* per unit slot (1..7): a countdown, -1 = idle */ \
    struct SlgUnit **f4EC; /* the unit table at gSlgWork + 0xBB4, f4F0 entries */ \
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
typedef struct SlgUnitIwaB { Obj803FA7D8_MEMBERS } SlgUnitIwaB;
/* SlgUnitKusakage: vtable SlgUnitKusakage_vtbl (auto/text_80104E44.c); ctor/dtor SlgUnitKusakage_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj803FAD10_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitKusakage { Obj803FAD10_MEMBERS } SlgUnitKusakage;
/* SlgUnitKusakageLeftArm: vtable SlgUnitKusakageLeftArm_vtbl (auto/text_80106484.c); ctor/dtor SlgUnitKusakageLeftArm_ctor; alloc size 0x4D0; base SlgUnit */
#define Obj803FAF10_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitKusakageLeftArm { Obj803FAF10_MEMBERS } SlgUnitKusakageLeftArm;
/* SlgUnitYubirobo: vtable SlgUnitYubirobo_vtbl (auto/text_8010B43C.cpp); ctor/dtor SlgUnitYubirobo_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj803FB980_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitYubirobo { Obj803FB980_MEMBERS } SlgUnitYubirobo;
/* SlgUnitTn2: vtable SlgUnitTn2_vtbl (auto/text_8010C708.cpp); ctor/dtor SlgUnitTn2_ctor; alloc size 0x4DC; base SlgUnit */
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
typedef struct SlgUnitTn2 { Obj803FBC00_MEMBERS } SlgUnitTn2;
/* SlgUnitTn2God: vtable SlgUnitTn2God_vtbl (auto/text_8010F954.cpp); ctor/dtor SlgUnitTn2God_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803FBFC4_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitTn2God { Obj803FBFC4_MEMBERS } SlgUnitTn2God;
/* SlgUnitUkikumo: vtable SlgUnitUkikumo_vtbl (auto/text_801143CC.cpp); ctor/dtor SlgUnitUkikumo_ctor; alloc size 0x4D8; base SlgUnit */
#define Obj803FC734_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitUkikumo { Obj803FC734_MEMBERS } SlgUnitUkikumo;
/* SlgUnitUkikumo4017: vtable SlgUnitUkikumo4017_vtbl (auto/text_80115F28.c); ctor/dtor SlgUnitUkikumo4017_ctor; alloc size 0x4E4; base SlgUnit */
#define Obj803FCA68_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls) up to the alloc size, with f4E0 as this class uses it */ \
    s32 f4CC; \
    s32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    f32 f4E0;
typedef struct SlgUnitUkikumo4017 { Obj803FCA68_MEMBERS } SlgUnitUkikumo4017;
/* SlgUnitUkikumo4014: vtable SlgUnitUkikumo4014_vtbl (auto/text_80116D8C.cpp); ctor/dtor SlgUnitUkikumo4014_ctor; alloc size 0x4E4; base SlgUnit */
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
typedef struct SlgUnitUkikumo4014 { Obj803FCC94_MEMBERS } SlgUnitUkikumo4014;
/* SlgUnitUkikumo4001: vtable SlgUnitUkikumo4001_vtbl (auto/text_801180C4.cpp); ctor/dtor SlgUnitUkikumo4001_ctor; alloc size 0x4D8; base SlgUnit */
#define Obj803FCFE0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitUkikumo4001 { Obj803FCFE0_MEMBERS } SlgUnitUkikumo4001;
/* SlgUnitUkikumo4002: vtable SlgUnitUkikumo4002_vtbl (auto/text_801195C4.c); ctor/dtor SlgUnitUkikumo4002_ctor; alloc size 0x4D0; base SlgUnit */
#define Obj803FD180_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitUkikumo4002 { Obj803FD180_MEMBERS } SlgUnitUkikumo4002;
/* SlgUnitRatchet: vtable SlgUnitRatchet_vtbl (auto/text_8011F83C.cpp); ctor/dtor SlgUnitRatchet_ctor; alloc size 0x4DC; base SlgUnit */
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
typedef struct SlgUnitRatchet { Obj803FD9C8_MEMBERS } SlgUnitRatchet;
/* SlgUnitChar30004: vtable SlgUnitChar30004_vtbl (auto/text_8012B734.c); ctor/dtor SlgUnitChar30004_ctor; alloc size 0x4D0; base SlgUnit */
#define Obj803FE6D0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar30004 { Obj803FE6D0_MEMBERS } SlgUnitChar30004;
/* SlgUnitChar30002: vtable SlgUnitChar30002_vtbl (auto/text_8012BCAC.c); ctor/dtor SlgUnitChar30002_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803FE7B8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar30002 { Obj803FE7B8_MEMBERS } SlgUnitChar30002;
/* SlgUnitChar30001: vtable SlgUnitChar30001_vtbl (auto/text_8012C060.cpp); ctor/dtor SlgUnitChar30001_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803FE8A0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar30001 { Obj803FE8A0_MEMBERS } SlgUnitChar30001;
/* SlgUnitChar10002: vtable SlgUnitChar10002_vtbl (auto/text_801300FC.c); ctor/dtor SlgUnitChar10002_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj803FF0D0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar10002 { Obj803FF0D0_MEMBERS } SlgUnitChar10002;
/* SlgUnitAkagi: vtable SlgUnitAkagi_vtbl (auto/text_801308FC.cpp); ctor/dtor SlgUnitAkagi_ctor; alloc size 0x4E4; base SlgUnit */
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
typedef struct SlgUnitAkagi { Obj803FF2BC_MEMBERS } SlgUnitAkagi;
/* SlgUnitChar10019: vtable SlgUnitChar10019_vtbl (auto/text_80132A84.cpp); ctor/dtor SlgUnitChar10019_ctor; alloc size 0x4F8; base SlgUnit */
#define Obj803FF628_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    /* Obj80406E20_TAIL_MEMBERS (cls), with f4D4 (partner actor), f4D8 (unit slots) as this class uses them */ \
    s32 f4CC; \
    s32 f4D0; \
    struct SlgUnit *f4D4; \
    struct SlgUnit *f4D8[4]; \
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
typedef struct SlgUnitChar10019 { Obj803FF628_MEMBERS } SlgUnitChar10019;
/* SlgUnitChar10010: vtable SlgUnitChar10010_vtbl (auto/text_80133BF4.c); ctor/dtor SlgUnitChar10010_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj803FF764_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar10010 { Obj803FF764_MEMBERS } SlgUnitChar10010;
/* SlgUnitKodoku: vtable SlgUnitKodoku_vtbl (auto/text_8013843C.c); ctor/dtor SlgUnitKodoku_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj8040000C_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitKodoku { Obj8040000C_MEMBERS } SlgUnitKodoku;
/* SlgUnitChar20003: vtable SlgUnitChar20003_vtbl (auto/text_8013B4D8.c); ctor/dtor SlgUnitChar20003_ctor; alloc size 0x4D8; base SlgUnit */
#define Obj804005DC_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar20003 { Obj804005DC_MEMBERS } SlgUnitChar20003;
/* SlgUnitTrain1: vtable SlgUnitTrain1_vtbl (auto/text_8013B974.cpp); ctor/dtor SlgUnitTrain1_ctor; alloc size 0x508; base SlgUnit */
#define Obj80400748_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitTrain1 { Obj80400748_MEMBERS } SlgUnitTrain1;
/* SlgUnitChar20059: vtable SlgUnitChar20059_vtbl (auto/text_8013CCF0.cpp); ctor/dtor SlgUnitChar20059_ctor; alloc size 0x4F0; base SlgUnit */
#define Obj80400830_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitChar20059 { Obj80400830_MEMBERS } SlgUnitChar20059;
/* SlgUnitQuickSand: vtable SlgUnitQuickSand_vtbl (auto/text_8013E738.c); ctor/dtor SlgUnitQuickSand_ctor; alloc size 0x4D4; base SlgUnit */
#define Obj80400D68_MEMBERS \
    Obj80406E20_HEAD_MEMBERS \
    f32 f4CC; \
    f32 f4D0;
typedef struct SlgUnitQuickSand { Obj80400D68_MEMBERS } SlgUnitQuickSand;
/* SlgUnitAhab: vtable SlgUnitAhab_vtbl (auto/text_8013FA10.cpp); ctor/dtor SlgUnitAhab_ctor; alloc size 0x4CC; base SlgUnit */
#define Obj80400ED8_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitAhab { Obj80400ED8_MEMBERS } SlgUnitAhab;
#endif
