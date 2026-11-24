#ifndef CLS_OBJ80406808_H
#define CLS_OBJ80406808_H
#include "cls/GnuMdlInfo.h"
#include "cls/S8019F284.h"
#include "cls/HyBase.h"
#include "cls/Obj803E70C4.h"
/* SlgFreeCursorUnit: vtable SlgFreeCursorUnit_vtbl (auto/text_801AC8C0.cpp) */
#define Obj80406808_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    s32 f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    void *f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    void *f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    u32 f54; \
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
    void *f80; \
    s16 f84; \
    s16 f86; \
    s32 f88; \
    struct S8019F284 *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    u32 fA4; \
    s32 fA8; \
    u32 fAC; \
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
    union { f32 fE8; u32 fE8_1; }; \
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
    s32 f114; \
    s32 f118; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x10]; \
    s32 f14C; \
    u8 f150[0x34]; \
    struct SlgUnitStateStay *f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    struct HyObject *f1A8; \
    struct SlgUnit_res *f1AC; /* f1B0 records (cls/SlgUnit.h) */ \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    struct GnuMdlInfo_entry *f1BC; /* the f21C entry of the current motion f1B4 */ \
    struct GnuMdlInfo_entry *f1C0; /* the previous f1BC */ \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    s32 f1EC; \
    u8 p1F0[0x28]; \
    s32 f218; \
    struct GnuMdlInfo *f21C; \
    void *f220; \
    s32 f224; \
    void *f228; \
    s32 f22C; \
    s32 f230; \
    void *f234; \
    union { s32 f238; struct S801A67E0_f238 *f238_p; /* the unit's parameter block (cls/S801A67E0.h) */ }; \
    s32 f23C; \
    struct Obj80406E20_f240 *f240; /* the placement record (cls/SlgUnit.h) */ \
    f32 f244; \
    f32 f248; \
    f32 f24C; \
    u8 p250[0x4]; \
    s16 f254; \
    u8 p256[0x2]; \
    f32 f258; \
    u8 p25C[0x8]; \
    f32 f264; \
    f32 f268; \
    f32 f26C; \
    f32 f270; \
    f32 f274; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0x34]; \
    struct Obj803E70C4 f2E0; \
    s32 f350; \
    u8 p354[0x4]; \
    s32 f358; \
    u8 p35C[0x4]; \
    s16 f360; \
    s16 f362; \
    u8 p364[0x4]; \
    f32 f368[3][4]; \
    union { s32 f398; struct Obj80406E20_f398 *f398_p; /* resource record (cls/SlgUnit.h) */ }; \
    s32 f39C; \
    f32 f3A0; \
    f32 f3A4; \
    f32 f3A8; \
    f32 f3AC; \
    s32 f3B0; \
    u32 f3B4; \
    s32 f3B8; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x4]; \
    f32 f3D0; \
    union { s32 f3D4; struct Obj80406E20_f3D4 *f3D4_p; /* per-unit data block (cls/SlgUnit.h) */ }; \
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
    u32 f454; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    union { s32 f46C; struct SlgFreeCursorUnit *f46C_p; /* the actor this one is attached to */ }; \
    s32 f470; \
    u8 p474[0x30]; \
    s32 f4A4; \
    s32 f4A8; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8; \
    struct SlgFile *f4BC; \
    s32 f4C0; \
    s32 f4C4; \
    s32 f4C8; \
    s32 f4CC; \
    union { f32 f4D0; s32 f4D0_1; }; \
    void *f4D4; \
    s32 f4D8; \
    union { s32 f4DC; f32 f4DC_1; }; \
    union { s32 f4E0; f32 f4E0_1; }; \
    f32 f4E4; \
    f32 f4E8; \
    struct SlgFreeCursorUnit *f4EC; /* a unit; fn_80136CB0 turns the generated unit towards its fBC position */
typedef struct SlgFreeCursorUnit { Obj80406808_MEMBERS } SlgFreeCursorUnit;
#endif
