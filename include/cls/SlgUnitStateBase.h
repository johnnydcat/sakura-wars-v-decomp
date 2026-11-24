#ifndef CLS_OBJ80406F80_H
#define CLS_OBJ80406F80_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFreeCursorUnit.h"
/* SlgUnitStateBase: vtable SlgUnitStateBase_vtbl (auto/text_801BE204.c); ctor/dtor SlgUnitStateBase_ctor; base GnkTask */
#define Obj80406F80_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct SlgMsgNode f34; /* the second base (SlgMsgNode_ctor / SlgMsgNode_dtor at this + 0x34) */ \
    u32 f48; \
    union { \
        struct SlgFreeCursorUnit *f4C; /* the owning actor */ \
        struct SlgUnit *f4C_a; /* the same, as the actor base class */ \
        struct SlgUnitIwaB *f4C_rec; /* SlgUnitIwaBStateAtkNormal: the record actor */ \
    }; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C;
typedef struct SlgUnitStateBase { Obj80406F80_MEMBERS } SlgUnitStateBase;
/* SlgUnitDoukokuIStateAtkNormal: vtable SlgUnitDoukokuIStateAtkNormal_vtbl (auto/text_800F2020.cpp); ctor/dtor SlgUnitDoukokuIStateAtkNormal_ctor; alloc size 0x64; base SlgUnitStateBase */
#define Obj803F84EC_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60;
typedef struct SlgUnitDoukokuIStateAtkNormal { Obj803F84EC_MEMBERS } SlgUnitDoukokuIStateAtkNormal;
/* SlgUnitStateAreaMove: vtable SlgUnitStateAreaMove_vtbl (auto/text_80188938.cpp); ctor/dtor SlgUnitStateAreaMove_ctor; base SlgUnitStateBase */
#define Obj80405360_MEMBERS \
    /* SlgUnitStateBase (cls) members, with f4C as this class uses them */ \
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
    struct SlgUnit *f4C; \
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
typedef struct SlgUnitStateAreaMove { Obj80405360_MEMBERS } SlgUnitStateAreaMove;
/* Obj804053F0_f70: object pointed to by SlgUnitStateAtkCoop.f70 (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f70_MEMBERS \
    u8 p0[0x1A]; \
    s16 f1A; \
    s16 f1C;
typedef struct Obj804053F0_f70 { Obj804053F0_f70_MEMBERS } Obj804053F0_f70;
/* Obj804053F0_f88: object pointed to by SlgUnitStateAtkCoop.f88 (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f88_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block */
typedef struct Obj804053F0_f88 { Obj804053F0_f88_MEMBERS } Obj804053F0_f88;
/* Obj804053F0_f8C: object pointed to by SlgUnitStateAtkCoop.f8C (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f8C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block */
typedef struct Obj804053F0_f8C { Obj804053F0_f8C_MEMBERS } Obj804053F0_f8C;
/* Obj804053F0_f90: object pointed to by SlgUnitStateAtkCoop.f90 (pointee struct, s52; moved here in wave 2) */
#define Obj804053F0_f90_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block */
typedef struct Obj804053F0_f90 { Obj804053F0_f90_MEMBERS } Obj804053F0_f90;
/* Obj804053F0_f6C: the combat scene settings behind SlgUnitStateAtkCoop.f6C (gSlgWork->f50->fBC) */
#define Obj804053F0_f6C_MEMBERS \
    s16 f0; \
    s16 f2; \
    f32 f4; \
    f32 f8;
typedef struct Obj804053F0_f6C { Obj804053F0_f6C_MEMBERS } Obj804053F0_f6C;
/* SlgUnitStateAtkCoop: vtable SlgUnitStateAtkCoop_vtbl (auto/text_80189FE0.c); ctor/dtor SlgUnitStateAtkCoop_ctor; base SlgUnitStateBase */
#define Obj804053F0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    struct SlgFile *f64; \
    f32 f68; \
    struct Obj804053F0_f6C *f6C; \
    struct Obj804053F0_f70 *f70; \
    s32 f74; \
    s32 f78; \
    /* the three combatant slots (attacker, defender, third), each as an array of three */ \
    union { struct { s16 f7C; s16 f7E; u8 p80[0x8]; }; void *f7C_a[3]; }; \
    union { \
        struct { struct Obj804053F0_f88 *f88; struct Obj804053F0_f8C *f8C; struct Obj804053F0_f90 *f90; }; \
        struct SlgUnit *f88_a[3]; /* the actors */ \
    }; \
    union { u8 f94[0xC]; struct GnkTask *f94_a[3]; /* their scene objects */ }; \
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
    f32 f474[4]; /* the actor's V4 at 0x474 (SlgUnit.f474) */
typedef struct SlgUnitStateAtkCoop { Obj804053F0_MEMBERS } SlgUnitStateAtkCoop;
/* SlgUnitStateAtkCooped: vtable SlgUnitStateAtkCooped_vtbl (auto/text_8018C8FC.c); ctor/dtor SlgUnitStateAtkCooped_ctor; base SlgUnitStateBase */
#define Obj80405448_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct SlgUnitStateAtkCooped { Obj80405448_MEMBERS } SlgUnitStateAtkCooped;
/* SlgUnitStateAtkNormal: vtable SlgUnitStateAtkNormal_vtbl (auto/text_8018C9F0.cpp); ctor/dtor SlgUnitStateAtkNormal_ctor; base SlgUnitStateBase */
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
typedef struct SlgUnitStateAtkNormal { Obj804054A0_MEMBERS } SlgUnitStateAtkNormal;
/* Obj80405540_f80: a 0x1C-byte entry of the special attack tables (SlgUnitStateAtkSpecial.f68 / f70, f6C / f74 entries;
 * f80 / f84 point at the entry whose f0 matches; moved here from auto/text_8018D934.cpp) */
typedef struct Obj80405540_f80 {
    s32 f0;
    s32 f4;
    f32 f8[3]; /* position (IzMtx_CopyTranslate) */
    s32 f14;
    s32 f18;
} Obj80405540_f80;
/* SlgUnitStateAtkSpecial: vtable SlgUnitStateAtkSpecial_vtbl (auto/text_8018D934.cpp); ctor/dtor SlgUnitStateAtkSpecial_ctor; base SlgUnitStateBase */
#define Obj80405540_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64; \
    struct Obj80405540_f80 *f68; /* a table of f6C entries */ \
    s32 f6C; \
    struct Obj80405540_f80 *f70; /* a table of f74 entries */ \
    s32 f74; \
    struct Obj80405540_f80 *f78; /* the entry f80 takes when f68 has none */ \
    struct Obj80405540_f80 *f7C; /* the entry f84 takes when f70 has none */ \
    struct Obj80405540_f80 *f80; \
    struct Obj80405540_f80 *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x4]; \
    struct Obj80405540_f9C *f9C; /* the S801A67E0_f238.f348 block of the current unit */ \
    void *fA0;
typedef struct SlgUnitStateAtkSpecial { Obj80405540_MEMBERS } SlgUnitStateAtkSpecial;
/* SlgUnitStateAtkUnion: vtable SlgUnitStateAtkUnion_vtbl (auto/text_8018F848.cpp); ctor/dtor SlgUnitStateAtkUnion_ctor; base SlgUnitStateBase */
#define Obj804055F0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64; \
    void *f68; \
    struct SlgFile *f6C; \
    s32 f70; \
    struct SlgFreeCursorUnit *f74; \
    struct SlgFreeCursorUnit *f78; \
    struct HyObject *f7C; /* the motion objects of f74 / f78 (HyObject_ctor, HyObject_SetModel / _SetMotion / _SetFrame) */ \
    struct HyObject *f80; \
    s32 f84;
typedef struct SlgUnitStateAtkUnion { Obj804055F0_MEMBERS } SlgUnitStateAtkUnion;
/* SlgUnitStateBeginTurn: vtable SlgUnitStateBeginTurn_vtbl (auto/text_801913E0.cpp); ctor/dtor SlgUnitStateBeginTurn_ctor; base SlgUnitStateBase */
#define Obj80405648_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct SlgUnitStateBeginTurn { Obj80405648_MEMBERS } SlgUnitStateBeginTurn;
/* SlgUnitStateBoot: vtable SlgUnitStateBoot_vtbl (auto/text_80191708.cpp); ctor/dtor SlgUnitStateBoot_ctor; base SlgUnitStateBase */
#define Obj804056D0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    void *f64; \
    struct Obj803EC830 *f68; \
    s32 f6C; \
    char f70[0x100]; /* resource file name */
typedef struct SlgUnitStateBoot { Obj804056D0_MEMBERS } SlgUnitStateBoot;
/* SlgUnitStateCaptainCommand: vtable SlgUnitStateCaptainCommand_vtbl (auto/text_80192420.c); ctor/dtor SlgUnitStateCaptainCommand_ctor; base SlgUnitStateBase */
#define Obj80405728_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    f32 f64;
typedef struct SlgUnitStateCaptainCommand { Obj80405728_MEMBERS } SlgUnitStateCaptainCommand;
/* SlgUnitStateDestroy: vtable SlgUnitStateDestroy_vtbl (auto/text_80192BB8.cpp); ctor/dtor SlgUnitStateDestroy_ctor; alloc size 0x74/0x88; base SlgUnitStateBase */
#define Obj80405854_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    s32 f64; \
    void *f68; \
    void *f6C; \
    f32 f70;
typedef struct SlgUnitStateDestroy { Obj80405854_MEMBERS } SlgUnitStateDestroy;
/* SlgUnitStateExternOperated: vtable SlgUnitStateExternOperated_vtbl (auto/text_80193EFC.c); ctor/dtor SlgUnitStateExternOperated_ctor; base SlgUnitStateBase */
#define Obj80405900_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct SlgUnitStateExternOperated { Obj80405900_MEMBERS } SlgUnitStateExternOperated;
/* SlgUnitStateFriendCounter: vtable SlgUnitStateFriendCounter_vtbl (auto/text_80193FC0.cpp); ctor/dtor SlgUnitStateFriendCounter_ctor; base SlgUnitStateBase */
#define Obj80405958_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    struct SlgFile *f64; \
    f32 f68;
typedef struct SlgUnitStateFriendCounter { Obj80405958_MEMBERS } SlgUnitStateFriendCounter;
/* SlgUnitStateGenerate: vtable SlgUnitStateGenerate_vtbl (auto/text_80194B70.cpp); ctor/dtor SlgUnitStateGenerate_ctor; base SlgUnitStateBase */
#define Obj804059B0_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60;
typedef struct SlgUnitStateGenerate { Obj804059B0_MEMBERS } SlgUnitStateGenerate;
/* SlgUnitStateGuard: vtable SlgUnitStateGuard_vtbl (auto/text_80194D98.cpp); ctor/dtor SlgUnitStateGuard_ctor; base SlgUnitStateBase */
#define Obj80405A08_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct SlgUnitStateGuard { Obj80405A08_MEMBERS } SlgUnitStateGuard;
/* Obj80405AB8: vtable Obj80405AB8_vtbl (auto/text_80195B7C.c); ctor/dtor Obj80405AB8_ctor; base SlgUnitStateBase */
#define Obj80405AB8_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct Obj80405AB8 { Obj80405AB8_MEMBERS } Obj80405AB8;
/* SlgUnitStateJump: vtable SlgUnitStateJump_vtbl (auto/text_80195D74.c); ctor/dtor SlgUnitStateJump_ctor; base SlgUnitStateBase */
#define Obj80405B10_MEMBERS \
    Obj80406F80_MEMBERS \
    u8 f60[0x2C]; \
    f32 f8C;
typedef struct SlgUnitStateJump { Obj80405B10_MEMBERS } SlgUnitStateJump;
/* SlgUnitStateLockon: vtable SlgUnitStateLockon_vtbl (auto/text_801963BC.cpp); ctor/dtor SlgUnitStateLockon_ctor; base SlgUnitStateBase */
#define Obj80405B68_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    s32 f64; \
    void *f68; \
    s32 f6C;
typedef struct SlgUnitStateLockon { Obj80405B68_MEMBERS } SlgUnitStateLockon;
/* SlgUnitStateMove: vtable SlgUnitStateMove_vtbl (auto/text_801978CC.c); ctor/dtor SlgUnitStateMove_ctor; base SlgUnitStateBase */
#define Obj80405BC8_MEMBERS \
    /* SlgUnitStateBase (cls) members, with f4C as this class uses them */ \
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
    struct SlgUnit *f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60;
typedef struct SlgUnitStateMove { Obj80405BC8_MEMBERS } SlgUnitStateMove;
/* SlgUnitStateMyturnStay: vtable SlgUnitStateMyturnStay_vtbl (auto/text_80198840.cpp); ctor/dtor SlgUnitStateMyturnStay_ctor; base SlgUnitStateBase */
#define Obj80405C20_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct SlgUnitStateMyturnStay { Obj80405C20_MEMBERS } SlgUnitStateMyturnStay;
/* SlgUnitStateProtect: vtable SlgUnitStateProtect_vtbl (auto/text_80198E78.cpp); ctor/dtor SlgUnitStateProtect_ctor; base SlgUnitStateBase */
#define Obj80405C78_MEMBERS \
    Obj80406F80_MEMBERS \
    s32 f60; \
    s32 f64; \
    struct SlgFreeCursorUnit *f68;
typedef struct SlgUnitStateProtect { Obj80405C78_MEMBERS } SlgUnitStateProtect;
/* SlgUnitStateYell: vtable SlgUnitStateYell_vtbl (auto/text_80199F04.cpp); ctor/dtor SlgUnitStateYell_ctor; base SlgUnitStateBase */
#define Obj80405D80_MEMBERS \
    Obj80406F80_MEMBERS
typedef struct SlgUnitStateYell { Obj80405D80_MEMBERS } SlgUnitStateYell;
/* SlgUnitDoukoku1Custom1StateDestroy: vtable SlgUnitDoukoku1Custom1StateDestroy_vtbl (auto/text_800EF448.cpp); ctor/dtor SlgUnitDoukoku1Custom1StateDestroy_ctor; alloc size 0x74; base SlgUnitStateDestroy */
#define Obj803F7AB8_MEMBERS \
    Obj80405854_MEMBERS
typedef struct SlgUnitDoukoku1Custom1StateDestroy { Obj803F7AB8_MEMBERS } SlgUnitDoukoku1Custom1StateDestroy;
/* SlgUnitDoukokuIStateDestroy: vtable SlgUnitDoukokuIStateDestroy_vtbl (auto/text_800F2020.cpp); ctor/dtor SlgUnitDoukokuIStateDestroy_ctor; alloc size 0x74; base SlgUnitStateDestroy */
#define Obj803F8498_MEMBERS \
    Obj80405854_MEMBERS
typedef struct SlgUnitDoukokuIStateDestroy { Obj803F8498_MEMBERS } SlgUnitDoukokuIStateDestroy;
/* SlgUnitDoukokuIStateMove: vtable SlgUnitDoukokuIStateMove_vtbl (auto/text_800F2020.cpp); ctor/dtor SlgUnitDoukokuIStateMove_ctor; alloc size 0x64; base SlgUnitStateMove */
#define Obj803F8540_MEMBERS \
    Obj80405BC8_MEMBERS
typedef struct SlgUnitDoukokuIStateMove { Obj803F8540_MEMBERS } SlgUnitDoukokuIStateMove;
/* SlgUnitEntStateBeginTurn: vtable SlgUnitEntStateBeginTurn_vtbl (auto/text_800F2FF8.c); ctor/dtor SlgUnitEntStateBeginTurn_ctor; base SlgUnitStateBeginTurn */
#define Obj803F880C_MEMBERS \
    Obj80405648_MEMBERS \
    void *f60; \
    s32 f64; \
    f32 f68;
typedef struct SlgUnitEntStateBeginTurn { Obj803F880C_MEMBERS } SlgUnitEntStateBeginTurn;
/* SlgUnitEntAxStateDestroy: vtable SlgUnitEntAxStateDestroy_vtbl (auto/text_800F5190.cpp); ctor/dtor SlgUnitEntAxStateDestroy_ctor; alloc size 0x7C; base SlgUnitStateDestroy */
#define Obj803F8A20_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    s32 f78;
typedef struct SlgUnitEntAxStateDestroy { Obj803F8A20_MEMBERS } SlgUnitEntAxStateDestroy;
/* SlgUnitEntAxStateAtkNormal: vtable SlgUnitEntAxStateAtkNormal_vtbl (auto/text_800F5190.cpp); ctor/dtor SlgUnitEntAxStateAtkNormal_ctor; alloc size 0x8C; base SlgUnitStateAtkNormal */
#define Obj803F8A78_MEMBERS \
    Obj804054A0_MEMBERS \
    s32 f88;
typedef struct SlgUnitEntAxStateAtkNormal { Obj803F8A78_MEMBERS } SlgUnitEntAxStateAtkNormal;
/* SlgUnitEntAxStateLockon: vtable SlgUnitEntAxStateLockon_vtbl (auto/text_800F5190.cpp); ctor/dtor SlgUnitEntAxStateLockon_ctor; alloc size 0x74; base SlgUnitStateLockon */
#define Obj803F8AD8_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70;
typedef struct SlgUnitEntAxStateLockon { Obj803F8AD8_MEMBERS } SlgUnitEntAxStateLockon;
/* SlgUnitEntGunStateLockon: vtable SlgUnitEntGunStateLockon_vtbl (auto/text_800F6F60.cpp); ctor/dtor SlgUnitEntGunStateLockon_ctor; alloc size 0x70; base SlgUnitStateLockon */
#define Obj803F8D80_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct SlgUnitEntGunStateLockon { Obj803F8D80_MEMBERS } SlgUnitEntGunStateLockon;
/* SlgUnitEntHeadStateLockon: vtable SlgUnitEntHeadStateLockon_vtbl (auto/text_800F7F44.cpp); ctor/dtor SlgUnitEntHeadStateLockon_ctor; alloc size 0x84; base SlgUnitStateLockon */
#define Obj803F8FD0_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct SlgUnitEntHeadStateLockon { Obj803F8FD0_MEMBERS } SlgUnitEntHeadStateLockon;
/* SlgUnitEntSteamStateYell: vtable SlgUnitEntSteamStateYell_vtbl (auto/text_800F92E0.cpp); ctor/dtor SlgUnitEntSteamStateYell_ctor; alloc size 0x6C; base SlgUnitStateYell */
#define Obj803F9218_MEMBERS \
    Obj80405D80_MEMBERS \
    s32 f60; \
    f32 f64; \
    s32 f68;
typedef struct SlgUnitEntSteamStateYell { Obj803F9218_MEMBERS } SlgUnitEntSteamStateYell;
/* SlgUnitEntSteamStateBeginTurn: vtable SlgUnitEntSteamStateBeginTurn_vtbl (auto/text_800F92E0.cpp); ctor/dtor SlgUnitEntSteamStateBeginTurn_ctor; alloc size 0x60; base SlgUnitStateBeginTurn */
#define Obj803F9314_MEMBERS \
    Obj80405648_MEMBERS
typedef struct SlgUnitEntSteamStateBeginTurn { Obj803F9314_MEMBERS } SlgUnitEntSteamStateBeginTurn;
/* SlgUnitGaran1007StateDestroy: vtable SlgUnitGaran1007StateDestroy_vtbl (auto/text_800FBF54.c); ctor/dtor SlgUnitGaran1007StateDestroy_ctor; alloc size 0x80; base SlgUnitStateDestroy */
#define Obj803F98A0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct SlgUnitGaran1007StateDestroy { Obj803F98A0_MEMBERS } SlgUnitGaran1007StateDestroy;
/* SlgUnitGaran1007StateAtkNormal: vtable SlgUnitGaran1007StateAtkNormal_vtbl (auto/text_800FBF54.c); ctor/dtor SlgUnitGaran1007StateAtkNormal_ctor; alloc size 0x90; base SlgUnitStateAtkNormal */
#define Obj803F98F8_MEMBERS \
    Obj804054A0_MEMBERS \
    f32 f88; \
    s32 f8C;
typedef struct SlgUnitGaran1007StateAtkNormal { Obj803F98F8_MEMBERS } SlgUnitGaran1007StateAtkNormal;
/* SlgUnitGaran1002StateDestroy: vtable SlgUnitGaran1002StateDestroy_vtbl (auto/text_800FD7E8.c); ctor/dtor SlgUnitGaran1002StateDestroy_ctor; alloc size 0x7C/0x88; base SlgUnitStateDestroy */
#define Obj803F9B88_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitGaran1002StateDestroy { Obj803F9B88_MEMBERS } SlgUnitGaran1002StateDestroy;
/* SlgUnitGaranLeftArm2StateDestroy: vtable SlgUnitGaranLeftArm2StateDestroy_vtbl (auto/text_800FE48C.c); ctor/dtor SlgUnitGaranLeftArm2StateDestroy_ctor; alloc size 0x84; base SlgUnitStateDestroy */
#define Obj803F9DB0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct SlgUnitGaranLeftArm2StateDestroy { Obj803F9DB0_MEMBERS } SlgUnitGaranLeftArm2StateDestroy;
/* SlgUnitGaranLeftArm2StateAtkNormal: vtable SlgUnitGaranLeftArm2StateAtkNormal_vtbl (auto/text_800FE48C.c); ctor/dtor SlgUnitGaranLeftArm2StateAtkNormal_ctor; alloc size 0x94; base SlgUnitStateAtkNormal */
#define Obj803F9E08_MEMBERS \
    Obj804054A0_MEMBERS \
    struct SlgUnit *f88; /* the unit taken from gSlgWork's unit table */ \
    s32 f8C; \
    f32 f90;
typedef struct SlgUnitGaranLeftArm2StateAtkNormal { Obj803F9E08_MEMBERS } SlgUnitGaranLeftArm2StateAtkNormal;
/* SlgUnitGaran1003StateDestroy: vtable SlgUnitGaran1003StateDestroy_vtbl (auto/text_800FFD04.c); ctor/dtor SlgUnitGaran1003StateDestroy_ctor; alloc size 0x7C/0x88; base SlgUnitStateDestroy */
#define Obj803F9F50_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitGaran1003StateDestroy { Obj803F9F50_MEMBERS } SlgUnitGaran1003StateDestroy;
/* SlgUnitIwaBStateAtkSpecial: vtable SlgUnitIwaBStateAtkSpecial_vtbl (auto/text_80102CBC.cpp); ctor/dtor SlgUnitIwaBStateAtkSpecial_ctor; alloc size 0xB8; base SlgUnitStateAtkSpecial */
#define Obj803FA6F0_MEMBERS \
    Obj80405540_MEMBERS \
    struct SlgUnit **fA4; /* the unit table (gSlgWork + 0xBB4), fAC entries */ \
    s32 fA8; \
    u32 fAC; \
    s32 fB0; \
    s32 fB4;
typedef struct SlgUnitIwaBStateAtkSpecial { Obj803FA6F0_MEMBERS } SlgUnitIwaBStateAtkSpecial;
/* SlgUnitIwaBStateAtkNormal: vtable SlgUnitIwaBStateAtkNormal_vtbl (auto/text_80102CBC.cpp); ctor/dtor SlgUnitIwaBStateAtkNormal_ctor; alloc size 0x94; base SlgUnitStateAtkNormal */
#define Obj803FA778_MEMBERS \
    Obj804054A0_MEMBERS \
    struct SlgUnit **f88; /* the unit table (gSlgWork + 0xBB4), f8C entries */ \
    u32 f8C; \
    s32 f90;
typedef struct SlgUnitIwaBStateAtkNormal { Obj803FA778_MEMBERS } SlgUnitIwaBStateAtkNormal;
/* SlgUnitIwaCanStateDestroy: vtable SlgUnitIwaCanStateDestroy_vtbl (auto/text_801045C4.c); ctor/dtor SlgUnitIwaCanStateDestroy_ctor; alloc size 0x70/0x7C/0x88; base SlgUnitStateDestroy */
#define Obj803FA9A8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitIwaCanStateDestroy { Obj803FA9A8_MEMBERS } SlgUnitIwaCanStateDestroy;
/* SlgUnitKusakageStateDestroy: vtable SlgUnitKusakageStateDestroy_vtbl (auto/text_80104E44.c); ctor/dtor SlgUnitKusakageStateDestroy_ctor; alloc size 0x7C/0xAC; base SlgUnitStateDestroy */
#define Obj803FABA8_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78;
typedef struct SlgUnitKusakageStateDestroy { Obj803FABA8_MEMBERS } SlgUnitKusakageStateDestroy;
/* SlgUnitKusakageLeftArmStateDestroy: vtable SlgUnitKusakageLeftArmStateDestroy_vtbl (auto/text_80106484.c); ctor/dtor SlgUnitKusakageLeftArmStateDestroy_ctor; alloc size 0x70/0x7C/0x8C; base SlgUnitStateDestroy */
#define Obj803FADF8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitKusakageLeftArmStateDestroy { Obj803FADF8_MEMBERS } SlgUnitKusakageLeftArmStateDestroy;
/* SlgUnitKusakageRightArmStateDestroy: vtable SlgUnitKusakageRightArmStateDestroy_vtbl (auto/text_80106F00.c); ctor/dtor SlgUnitKusakageRightArmStateDestroy_ctor; alloc size 0x70/0x7C/0x8C; base SlgUnitStateDestroy */
#define Obj803FAFF8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitKusakageRightArmStateDestroy { Obj803FAFF8_MEMBERS } SlgUnitKusakageRightArmStateDestroy;
/* SlgUnitKusakage2004StateLockon: vtable SlgUnitKusakage2004StateLockon_vtbl (auto/text_801078EC.c); ctor/dtor SlgUnitKusakage2004StateLockon_ctor; alloc size 0x74; base SlgUnitStateLockon */
#define Obj803FB258_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70;
typedef struct SlgUnitKusakage2004StateLockon { Obj803FB258_MEMBERS } SlgUnitKusakage2004StateLockon;
/* SlgUnitKusakageScaleStateDestroy: vtable SlgUnitKusakageScaleStateDestroy_vtbl (auto/text_80108338.c); ctor/dtor SlgUnitKusakageScaleStateDestroy_ctor; alloc size 0x7C; base SlgUnitStateDestroy */
#define Obj803FB3A0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitKusakageScaleStateDestroy { Obj803FB3A0_MEMBERS } SlgUnitKusakageScaleStateDestroy;
/* SlgUnitKusakageTailStateDestroy: vtable SlgUnitKusakageTailStateDestroy_vtbl (auto/text_80108880.cpp); ctor/dtor SlgUnitKusakageTailStateDestroy_ctor; base SlgUnitStateDestroy */
#define Obj803FB58C_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitKusakageTailStateDestroy { Obj803FB58C_MEMBERS } SlgUnitKusakageTailStateDestroy;
/* SlgUnitTn1TeStateAtkNormal: vtable SlgUnitTn1TeStateAtkNormal_vtbl (auto/text_8010A540.cpp); ctor/dtor SlgUnitTn1TeStateAtkNormal_ctor; base SlgUnitStateAtkNormal */
#define Obj803FB6F0_MEMBERS \
    Obj804054A0_MEMBERS \
    union { \
        s32 f88_a[6]; /* a history, shifted down by fn_8010ADE0 */ \
        struct { s32 f88; s32 f8C; s32 f90; s32 f94; s32 f98; s32 f9C; }; \
    };
typedef struct SlgUnitTn1TeStateAtkNormal { Obj803FB6F0_MEMBERS } SlgUnitTn1TeStateAtkNormal;
/* SlgUnitTn2StateLockon: vtable SlgUnitTn2StateLockon_vtbl (auto/text_8010C708.cpp); ctor/dtor SlgUnitTn2StateLockon_ctor; base SlgUnitStateLockon */
#define Obj803FBBA0_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct SlgUnitTn2StateLockon { Obj803FBBA0_MEMBERS } SlgUnitTn2StateLockon;
/* SlgUnitTn2ArmStateDestroy: vtable SlgUnitTn2ArmStateDestroy_vtbl (auto/text_8010EEB8.c); ctor/dtor SlgUnitTn2ArmStateDestroy_ctor; base SlgUnitStateDestroy */
#define Obj803FBCE8_MEMBERS \
    Obj80405854_MEMBERS
typedef struct SlgUnitTn2ArmStateDestroy { Obj803FBCE8_MEMBERS } SlgUnitTn2ArmStateDestroy;
/* SlgUnitTn2ArmStateLockon: vtable SlgUnitTn2ArmStateLockon_vtbl (auto/text_8010EEB8.c); ctor/dtor SlgUnitTn2ArmStateLockon_ctor; base SlgUnitStateLockon */
#define Obj803FBDA0_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct SlgUnitTn2ArmStateLockon { Obj803FBDA0_MEMBERS } SlgUnitTn2ArmStateLockon;
/* SlgUnitTn2GodStateGenerate: vtable SlgUnitTn2GodStateGenerate_vtbl (auto/text_8010F954.cpp); ctor/dtor SlgUnitTn2GodStateGenerate_ctor; alloc size 0x74; base SlgUnitStateGenerate */
#define Obj803FBF70_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct SlgUnitTn2GodStateGenerate { Obj803FBF70_MEMBERS } SlgUnitTn2GodStateGenerate;
/* SlgUnitTn2HoeStateDestroy: vtable SlgUnitTn2HoeStateDestroy_vtbl (auto/text_80111190.cpp); ctor/dtor SlgUnitTn2HoeStateDestroy_ctor; alloc size 0x84; base SlgUnitStateDestroy */
#define Obj803FC0A8_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    s32 f80; \
    u8 p84[0x64]; \
    u32 fE8;
typedef struct SlgUnitTn2HoeStateDestroy { Obj803FC0A8_MEMBERS } SlgUnitTn2HoeStateDestroy;
/* SlgUnitTn2TailStateAtkNormal: vtable SlgUnitTn2TailStateAtkNormal_vtbl (auto/text_80111B10.c); ctor/dtor SlgUnitTn2TailStateAtkNormal_ctor; alloc size 0x90; base SlgUnitStateAtkNormal */
#define Obj803FC1E0_MEMBERS \
    Obj804054A0_MEMBERS \
    s32 f88; \
    f32 f8C;
typedef struct SlgUnitTn2TailStateAtkNormal { Obj803FC1E0_MEMBERS } SlgUnitTn2TailStateAtkNormal;
/* SlgUnitTn2TailStateLockon: vtable SlgUnitTn2TailStateLockon_vtbl (auto/text_80111B10.c); ctor/dtor SlgUnitTn2TailStateLockon_ctor; alloc size 0x70; base SlgUnitStateLockon */
#define Obj803FC240_MEMBERS \
    Obj80405B68_MEMBERS
typedef struct SlgUnitTn2TailStateLockon { Obj803FC240_MEMBERS } SlgUnitTn2TailStateLockon;
/* SlgUnitTenkafubuStateAtkSpecial: vtable SlgUnitTenkafubuStateAtkSpecial_vtbl (auto/text_801125B8.cpp); ctor/dtor SlgUnitTenkafubuStateAtkSpecial_ctor; alloc size 0xC0; base SlgUnitStateAtkSpecial */
#define Obj803FC3E0_MEMBERS \
    Obj80405540_MEMBERS \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC;
typedef struct SlgUnitTenkafubuStateAtkSpecial { Obj803FC3E0_MEMBERS } SlgUnitTenkafubuStateAtkSpecial;
/* SlgUnitTenkafubuStateAtkNormal: vtable SlgUnitTenkafubuStateAtkNormal_vtbl (auto/text_801125B8.cpp); ctor/dtor SlgUnitTenkafubuStateAtkNormal_ctor; alloc size 0x1CC; base SlgUnitStateAtkNormal */
/* SlgUnitTenkafubuStateAtkNormal_rec: a 0x2C-byte record of SlgUnitTenkafubuStateAtkNormal.f98, one per character id
 * 1..7 (fn_80112F6C fills them from SlgUnits_FindByCharId and sorts them by dist; alloc size 0x1CC = 0x98 + 7 * 0x2C) */
typedef struct SlgUnitTenkafubuStateAtkNormal_rec {
    s32 id; /* the character id (SlgUnits_FindByCharId) */
    f32 dist; /* IzVec_Length(f18): the sort key */
    f32 f8[4]; /* the character's fBC..fC8 */
    f32 f18[4]; /* its fBC minus the owner's fBC (IzVec_Sub) */
    s32 f28; /* 1 = found */
} SlgUnitTenkafubuStateAtkNormal_rec;
#define Obj803FC468_MEMBERS \
    Obj804054A0_MEMBERS \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    SlgUnitTenkafubuStateAtkNormal_rec f98[7];
typedef struct SlgUnitTenkafubuStateAtkNormal { Obj803FC468_MEMBERS } SlgUnitTenkafubuStateAtkNormal;
/* SlgUnitUkikumoStateDestroy: vtable SlgUnitUkikumoStateDestroy_vtbl (auto/text_801143CC.cpp); ctor/dtor SlgUnitUkikumoStateDestroy_ctor; alloc size 0x7C; base SlgUnitStateDestroy */
#define Obj803FC6E0_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78; \
    u8 p7C[0x6C]; \
    u32 fE8;
typedef struct SlgUnitUkikumoStateDestroy { Obj803FC6E0_MEMBERS } SlgUnitUkikumoStateDestroy;
/* SlgUnitUkikumo4006StateDestroy: vtable SlgUnitUkikumo4006StateDestroy_vtbl (auto/text_801156CC.c); ctor/dtor SlgUnitUkikumo4006StateDestroy_ctor; alloc size 0x80; base SlgUnitStateDestroy */
#define Obj803FC858_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct SlgUnitUkikumo4006StateDestroy { Obj803FC858_MEMBERS } SlgUnitUkikumo4006StateDestroy;
/* SlgUnitUkikumo4017StateDestroy: vtable SlgUnitUkikumo4017StateDestroy_vtbl (auto/text_80115F28.c); ctor/dtor SlgUnitUkikumo4017StateDestroy_ctor; alloc size 0x80; base SlgUnitStateDestroy */
#define Obj803FC9B0_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct SlgUnitUkikumo4017StateDestroy { Obj803FC9B0_MEMBERS } SlgUnitUkikumo4017StateDestroy;
/* SlgUnitUkikumo4014StateGenerate: vtable SlgUnitUkikumo4014StateGenerate_vtbl (auto/text_80116D8C.cpp); ctor/dtor SlgUnitUkikumo4014StateGenerate_ctor; alloc size 0xA0; base SlgUnitStateGenerate */
#define Obj803FCBEC_MEMBERS \
    Obj804059B0_MEMBERS \
    u8 f64[0x30]; \
    s32 f94; \
    s32 f98; \
    s32 f9C;
typedef struct SlgUnitUkikumo4014StateGenerate { Obj803FCBEC_MEMBERS } SlgUnitUkikumo4014StateGenerate;
/* SlgUnitUkikumo4014StateDestroy: vtable SlgUnitUkikumo4014StateDestroy_vtbl (auto/text_80116D8C.cpp); ctor/dtor SlgUnitUkikumo4014StateDestroy_ctor; alloc size 0x80; base SlgUnitStateDestroy */
#define Obj803FCC40_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct SlgUnitUkikumo4014StateDestroy { Obj803FCC40_MEMBERS } SlgUnitUkikumo4014StateDestroy;
/* SlgUnitUkikumo4001StateGenerate: vtable SlgUnitUkikumo4001StateGenerate_vtbl (auto/text_801180C4.cpp); ctor/dtor SlgUnitUkikumo4001StateGenerate_ctor; alloc size 0x74/0x7C; base SlgUnitStateGenerate */
#define Obj803FCDF4_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct SlgUnitUkikumo4001StateGenerate { Obj803FCDF4_MEMBERS } SlgUnitUkikumo4001StateGenerate;
/* SlgUnitUkikumo4001StateLockon: vtable SlgUnitUkikumo4001StateLockon_vtbl (auto/text_801180C4.cpp); ctor/dtor SlgUnitUkikumo4001StateLockon_ctor; alloc size 0x74; base SlgUnitStateLockon */
#define Obj803FCF80_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70;
typedef struct SlgUnitUkikumo4001StateLockon { Obj803FCF80_MEMBERS } SlgUnitUkikumo4001StateLockon;
/* SlgUnitUkikumo4002StateDestroy: vtable SlgUnitUkikumo4002StateDestroy_vtbl (auto/text_801195C4.c); ctor/dtor SlgUnitUkikumo4002StateDestroy_ctor; alloc size 0x80/0x8C; base SlgUnitStateDestroy */
#define Obj803FD0C8_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct SlgUnitUkikumo4002StateDestroy { Obj803FD0C8_MEMBERS } SlgUnitUkikumo4002StateDestroy;
/* SlgUnitUkikumo4003StateDestroy: vtable SlgUnitUkikumo4003StateDestroy_vtbl (auto/text_80119E18.c); ctor/dtor SlgUnitUkikumo4003StateDestroy_ctor; alloc size 0x7C; base SlgUnitStateDestroy */
#define Obj803FD268_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74; \
    s32 f78;
typedef struct SlgUnitUkikumo4003StateDestroy { Obj803FD268_MEMBERS } SlgUnitUkikumo4003StateDestroy;
/* SlgUnitGeminiStateAtkNormal: vtable SlgUnitGeminiStateAtkNormal_vtbl (auto/text_8011D700.cpp); ctor/dtor SlgUnitGeminiStateAtkNormal_ctor; alloc size 0x64/0x88/0x9C; base SlgUnitStateAtkNormal */
#define Obj803FD720_MEMBERS \
    /* SlgUnitStateAtkNormal (cls) members, with f4C as this class uses them */ \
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
    struct SlgUnitShot *f4C; \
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
    struct SlgUnit *f88[5];
typedef struct SlgUnitGeminiStateAtkNormal { Obj803FD720_MEMBERS } SlgUnitGeminiStateAtkNormal;
/* SlgUnitRikarittaStateAtkSpecial: vtable SlgUnitRikarittaStateAtkSpecial_vtbl (auto/text_8011FEEC.cpp); ctor/dtor SlgUnitRikarittaStateAtkSpecial_ctor; alloc size 0xA8; base SlgUnitStateAtkSpecial */
#define Obj803FDAB0_MEMBERS \
    Obj80405540_MEMBERS \
    s32 fA4;
typedef struct SlgUnitRikarittaStateAtkSpecial { Obj803FDAB0_MEMBERS } SlgUnitRikarittaStateAtkSpecial;
/* SlgUnitRikarittaStateAtkSpecial2: vtable SlgUnitRikarittaStateAtkSpecial2_vtbl (auto/text_8011FEEC.cpp); ctor/dtor SlgUnitRikarittaStateAtkSpecial2_ctor; alloc size 0xB0; base SlgUnitStateAtkSpecial */
#define Obj803FDB38_MEMBERS \
    Obj80405540_MEMBERS \
    struct SlgUnit **fA4; /* gSlgWork's unit table, fA8 entries */ \
    s32 fA8; \
    s32 fAC;
typedef struct SlgUnitRikarittaStateAtkSpecial2 { Obj803FDB38_MEMBERS } SlgUnitRikarittaStateAtkSpecial2;
/* Obj803FDBC0_f88: (moved here from auto/text_8011FEEC.cpp, was Obj803FDBC0_f88) */
typedef struct Obj803FDBC0_f88 {
    u8 p0[0x104];
    s32 f104;
} Obj803FDBC0_f88;
/* SlgUnitRikarittaStateAtkNormal: vtable SlgUnitRikarittaStateAtkNormal_vtbl (auto/text_8011FEEC.cpp); ctor/dtor SlgUnitRikarittaStateAtkNormal_ctor; alloc size 0x88/0xDC; base SlgUnitStateAtkNormal */
#define Obj803FDBC0_MEMBERS \
    Obj804054A0_MEMBERS \
    union { \
        struct Obj803FDBC0_f88 *f88; \
        struct SlgUnitShot *f88_a[15]; /* 5 groups of 3 SlgUnitShot_ctor objects */ \
    }; \
    union { \
        s32 fC4[5]; /* per-group start time */ \
        struct { u8 pC4[0x10]; s32 fD4; }; \
    }; \
    s32 fD8; /* timer */
typedef struct SlgUnitRikarittaStateAtkNormal { Obj803FDBC0_MEMBERS } SlgUnitRikarittaStateAtkNormal;
/* SlgUnitSubaruStateAtkSpecial: vtable SlgUnitSubaruStateAtkSpecial_vtbl (auto/text_801228C0.cpp); ctor/dtor SlgUnitSubaruStateAtkSpecial_ctor; alloc size 0xA4; base SlgUnitStateAtkSpecial */
#define Obj803FDD68_MEMBERS \
    Obj80405540_MEMBERS
typedef struct SlgUnitSubaruStateAtkSpecial { Obj803FDD68_MEMBERS } SlgUnitSubaruStateAtkSpecial;
/* SlgUnitSubaruStateAtkNormal: vtable SlgUnitSubaruStateAtkNormal_vtbl (auto/text_801228C0.cpp); ctor/dtor SlgUnitSubaruStateAtkNormal_ctor; alloc size 0x64/0x70/0x8C/0xA0; base SlgUnitStateAtkNormal */
#define Obj803FDDF0_MEMBERS \
    Obj804054A0_MEMBERS \
    struct SlgUnitShot *f88[5]; /* the shots (SlgUnitShot_ctor in SlgUnitSubaruStateAtkNormal_OnMessage), released by _Kill / _Phase1Pre */ \
    s32 f9C;
typedef struct SlgUnitSubaruStateAtkNormal { Obj803FDDF0_MEMBERS } SlgUnitSubaruStateAtkNormal;
/* SlgUnitSagiittaStateAtkSpecial: vtable SlgUnitSagiittaStateAtkSpecial_vtbl (auto/text_80125270.c); ctor/dtor SlgUnitSagiittaStateAtkSpecial_ctor; base SlgUnitStateAtkSpecial */
#define Obj803FE050_MEMBERS \
    Obj80405540_MEMBERS \
    s32 fA4; \
    s32 fA8;
typedef struct SlgUnitSagiittaStateAtkSpecial { Obj803FE050_MEMBERS } SlgUnitSagiittaStateAtkSpecial;
/* SlgUnitSagiittaStateAtkSpecial2: vtable SlgUnitSagiittaStateAtkSpecial2_vtbl (auto/text_80125270.c); ctor/dtor SlgUnitSagiittaStateAtkSpecial2_ctor; base SlgUnitStateAtkSpecial */
#define Obj803FE0D8_MEMBERS \
    Obj80405540_MEMBERS \
    void * *fA4; \
    s32 fA8; \
    f32 fAC;
typedef struct SlgUnitSagiittaStateAtkSpecial2 { Obj803FE0D8_MEMBERS } SlgUnitSagiittaStateAtkSpecial2;
/* SlgUnitSagiittaStateAtkNormal: vtable SlgUnitSagiittaStateAtkNormal_vtbl (auto/text_80125270.c); ctor/dtor SlgUnitSagiittaStateAtkNormal_ctor; base SlgUnitStateAtkNormal */
#define Obj803FE160_MEMBERS \
    Obj804054A0_MEMBERS \
    void *f88; \
    u8 p8C[0xC]; \
    void *f98; \
    s32 f9C;
typedef struct SlgUnitSagiittaStateAtkNormal { Obj803FE160_MEMBERS } SlgUnitSagiittaStateAtkNormal;
/* SlgUnitTaigaStateAtkNormal: vtable SlgUnitTaigaStateAtkNormal_vtbl (auto/text_80128778.cpp); ctor/dtor SlgUnitTaigaStateAtkNormal_ctor; alloc size 0x88/0xA0; base SlgUnitStateAtkNormal */
#define Obj803FE440_MEMBERS \
    Obj804054A0_MEMBERS \
    struct SlgUnitShot *f88[5]; /* f88[4] is the SlgUnitShot_ctor object */ \
    s32 f9C;
typedef struct SlgUnitTaigaStateAtkNormal { Obj803FE440_MEMBERS } SlgUnitTaigaStateAtkNormal;
/* SlgUnitChar10009StateAtkNormal: vtable SlgUnitChar10009StateAtkNormal_vtbl (auto/text_8012C514.cpp); ctor/dtor SlgUnitChar10009StateAtkNormal_ctor; alloc size 0x60/0x7C/0xBC; base SlgUnitStateAtkNormal */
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
typedef struct SlgUnitChar10009StateAtkNormal { Obj803FE9E4_MEMBERS } SlgUnitChar10009StateAtkNormal;
/* SlgUnitChar10009StateLockon: vtable SlgUnitChar10009StateLockon_vtbl (auto/text_8012C514.cpp); ctor/dtor SlgUnitChar10009StateLockon_ctor; base SlgUnitStateLockon */
#define Obj803FEA40_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70; \
    f32 f74;
typedef struct SlgUnitChar10009StateLockon { Obj803FEA40_MEMBERS } SlgUnitChar10009StateLockon;
/* SlgUnitChar10002StateAtkNormal: vtable SlgUnitChar10002StateAtkNormal_vtbl (auto/text_801300FC.c); ctor/dtor SlgUnitChar10002StateAtkNormal_ctor; alloc size 0xAC; base SlgUnitStateAtkNormal */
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
typedef struct SlgUnitChar10002StateAtkNormal { Obj803FF070_MEMBERS } SlgUnitChar10002StateAtkNormal;
/* SlgUnitChar10001StateAtkNormal: vtable SlgUnitChar10001StateAtkNormal_vtbl (auto/text_80132168.cpp); ctor/dtor SlgUnitChar10001StateAtkNormal_ctor; alloc size 0xAC; base SlgUnitStateAtkNormal */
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
typedef struct SlgUnitChar10001StateAtkNormal { Obj803FF3A0_MEMBERS } SlgUnitChar10001StateAtkNormal;
/* SlgUnitChar10001StateLockon: vtable SlgUnitChar10001StateLockon_vtbl (auto/text_80132168.cpp); ctor/dtor SlgUnitChar10001StateLockon_ctor; alloc size 0x7C; base SlgUnitStateLockon */
#define Obj803FF400_MEMBERS \
    Obj80405B68_MEMBERS \
    s32 f70; \
    f32 f74;
typedef struct SlgUnitChar10001StateLockon { Obj803FF400_MEMBERS } SlgUnitChar10001StateLockon;
/* SlgUnitChar10010StateDestroy: vtable SlgUnitChar10010StateDestroy_vtbl (auto/text_80133BF4.c); ctor/dtor SlgUnitChar10010StateDestroy_ctor; alloc size 0x78; base SlgUnitStateDestroy */
#define Obj803FF710_MEMBERS \
    Obj80405854_MEMBERS \
    f32 f74;
typedef struct SlgUnitChar10010StateDestroy { Obj803FF710_MEMBERS } SlgUnitChar10010StateDestroy;
/* SlgUnitGeneStateGenerate3: vtable SlgUnitGeneStateGenerate3_vtbl (auto/text_801353AC.c); ctor/dtor SlgUnitGeneStateGenerate3_ctor; base SlgUnitStateGenerate */
#define Obj803FFB4C_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct SlgUnitGeneStateGenerate3 { Obj803FFB4C_MEMBERS } SlgUnitGeneStateGenerate3;
/* SlgUnitKodokuStateDestroy: vtable SlgUnitKodokuStateDestroy_vtbl (auto/text_8013843C.c); ctor/dtor SlgUnitKodokuStateDestroy_ctor; alloc size 0x80; base SlgUnitStateDestroy */
#define Obj803FFFB8_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78; \
    f32 f7C;
typedef struct SlgUnitKodokuStateDestroy { Obj803FFFB8_MEMBERS } SlgUnitKodokuStateDestroy;
/* SlgUnitKodokuGeneStateGenerate: vtable SlgUnitKodokuGeneStateGenerate_vtbl (auto/text_8013953C.c); ctor/dtor SlgUnitKodokuGeneStateGenerate_ctor; base SlgUnitStateGenerate */
#define Obj804001A0_MEMBERS \
    Obj804059B0_MEMBERS \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct SlgUnitKodokuGeneStateGenerate { Obj804001A0_MEMBERS } SlgUnitKodokuGeneStateGenerate;
/* SlgUnitChar20003StateDestroy: vtable SlgUnitChar20003StateDestroy_vtbl (auto/text_8013B4D8.c); ctor/dtor SlgUnitChar20003StateDestroy_ctor; alloc size 0x7C; base SlgUnitStateDestroy */
#define Obj80400588_MEMBERS \
    Obj80405854_MEMBERS \
    s32 f74; \
    f32 f78;
typedef struct SlgUnitChar20003StateDestroy { Obj80400588_MEMBERS } SlgUnitChar20003StateDestroy;
/* SlgUnitGeneStateGenerate2: vtable SlgUnitGeneStateGenerate2_vtbl (auto/text_801353AC.c); ctor/dtor SlgUnitGeneStateGenerate2_ctor; alloc size 0x74; base SlgUnitGeneStateGenerate3 */
#define Obj803FFAF8_MEMBERS \
    Obj803FFB4C_MEMBERS
typedef struct SlgUnitGeneStateGenerate2 { Obj803FFAF8_MEMBERS } SlgUnitGeneStateGenerate2;
#endif
