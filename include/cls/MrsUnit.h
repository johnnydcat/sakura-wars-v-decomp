#ifndef CLS_OBJ803EAB08_H
#define CLS_OBJ803EAB08_H
#include "cls/GnkTask.h"
#include "cls/GnuTextBuf.h"
#include "cls/GnuParts.h"
#include "cls/GnuFile.h"
/* MrsUnit_Str: a reference-counted string (length at 4, count at 8, the characters from 0xC) */
typedef struct MrsUnit_Str {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    char fC[4];
} MrsUnit_Str;
/* S8007D0B8_map: a 20-byte record of the face map at MrsParts.f3C (f38 entries; moved here from auto/text_8007CB78.c) */
typedef struct S8007D0B8_map { s32 f0; s32 f4; u8 p8[0xC]; } S8007D0B8_map;
/* MrsFace_entry: a 20-byte record of the face table at MrsFace.f48 (f44 entries; moved here from auto/text_800843A8.cpp) */
typedef struct MrsFace_entry {
    union { s16 f0; s32 f0_w; /* the scan compares the whole word */ };
    s32 f4;
    s32 f8;
    s32 fC;
    f32 f10;
} MrsFace_entry;
/* MrsUnit: vtable MrsUnit_vtbl (auto/text_80092DF0.c); ctor/dtor MrsUnit_ctor, MrsUnit_dtor; base GnkTask */
#define MrsUnit_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    union { s32 f3C; struct S8007D0B8_map *f3C_map; /* MrsParts: the face map (f38 records) */ }; \
    s32 f40; \
    s32 f44; \
    union { u32 f48; struct MrsFace_entry *f48_face; /* MrsFace: the face table (f44 records) */ }; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    struct MrsUnit_f60 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0x2]; \
    s32 f88[2]; /* an 8-byte counter pair (IzHslNode_Init) */ \
    u8 f90;
typedef struct MrsUnit { MrsUnit_MEMBERS } MrsUnit;
/* MrsFlagLog: vtable MrsFlagLog_vtbl (auto/text_8006A228.c); ctor/dtor MrsFlagLog_ctor, MrsFlagLog_dtor; alloc size 0x98; base MrsUnit */
#define MrsFlagLog_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94;
typedef struct MrsFlagLog { MrsFlagLog_MEMBERS } MrsFlagLog;
/* MrsLipsync: vtable MrsLipsync_vtbl (auto/text_8006EF18.cpp); ctor/dtor MrsLipsync_ctor, MrsLipsync_dtor; alloc size 0x9C; base MrsUnit */
#define MrsLipsync_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    struct GnuFile *f98;
typedef struct MrsLipsync { MrsLipsync_MEMBERS } MrsLipsync;
/* MrsFaceResource: vtable MrsFaceResource_vtbl (auto/text_8006F940.cpp); ctor/dtor MrsFaceResource_ctor, MrsFaceResource_dtor; alloc size 0xBC; base MrsUnit */
#define MrsFaceResource_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    u8 f9C[0x14]; \
    struct MrsFaceResource_fB0 *fB0; \
    s32 fB4; \
    s32 fB8;
typedef struct MrsFaceResource { MrsFaceResource_MEMBERS } MrsFaceResource;
/* MrsMesLog_f94: a 16-byte message log entry */
typedef struct MrsMesLog_f94 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} MrsMesLog_f94;
/* MrsMesLog: vtable MrsMesLog_vtbl (auto/text_80070DA4.c); ctor/dtor MrsMesLog_ctor, MrsMesLog_dtor; alloc size 0xB0; base MrsUnit */
#define MrsMesLog_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    union { s32 f94; struct MrsMesLog_f94 *f94_p; /* the message log ring buffer: f98 entries, fA0 write / f9C read index */ }; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    union { s32 fA4; void **fA4_1; struct MrsUnit_Str **fA4_s; /* fA8 strings used, fAC allocated */ }; \
    s32 fA8; \
    s32 fAC;
typedef struct MrsMesLog { MrsMesLog_MEMBERS } MrsMesLog;
/* MrsMessage: vtable MrsMessage_vtbl (auto/text_80071708.c); ctor/dtor MrsMessage_dtor; base MrsUnit */
#define MrsMessage_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    struct MrsUnit_Str *f94; \
    GnuTextBuf f98; \
    GnuTextParts f138; \
    s32 f24C; \
    s32 f250; \
    s32 f254; \
    s32 f258; \
    s32 f25C; \
    s32 f260; \
    s32 f264; \
    s32 f268; \
    s32 f26C; \
    s32 f270; \
    s32 f274; \
    s32 f278; \
    s32 f27C; \
    s32 f280; \
    s32 f284; \
    s32 f288; \
    s32 f28C; \
    s32 f290; \
    s32 f294; \
    s32 f298; \
    s32 f29C; \
    s32 f2A0; \
    s32 f2A4; \
    s32 f2A8; \
    s32 f2AC; \
    s32 f2B0; \
    s32 f2B4; \
    s32 f2B8; \
    s32 f2BC; \
    s32 f2C0; \
    s32 f2C4; \
    s32 f2C8; \
    s32 f2CC; \
    s32 f2D0; \
    s32 f2D4; \
    s32 f2D8; \
    s32 f2DC; \
    s32 f2E0; \
    s32 f2E4; \
    s32 f2E8; \
    s32 f2EC; \
    s32 f2F0; \
    s32 f2F4; \
    s32 f2F8; \
    s32 f2FC; \
    s32 f300; \
    s32 f304; \
    s32 f308; \
    s32 f30C; \
    s32 f310; \
    s32 f314; \
    s32 f318; \
    s32 f31C; \
    s32 f320; \
    s32 f324; \
    s32 f328; \
    s32 f32C; \
    s32 f330; \
    s32 f334; \
    s32 f338; \
    s32 f33C; \
    s32 f340; \
    s32 f344; \
    s32 f348; \
    s32 f34C; \
    s32 f350; \
    s32 f354; \
    u8 p358[0x4]; \
    s32 f35C; \
    s32 f360; \
    void *f364; \
    s32 f368; \
    s32 f36C; \
    s32 f370; \
    u8 p374[0x8]; \
    s32 f37C; \
    u8 p380[0x4]; \
    s32 f384; \
    s32 f388; \
    s32 f38C;
typedef struct MrsMessage { MrsMessage_MEMBERS } MrsMessage;
/* MrsBlur: vtable MrsBlur_vtbl (auto/text_800747B8.cpp); ctor/dtor MrsBlur_ctor, MrsBlur_dtor; alloc size 0xB4; base MrsUnit */
#define MrsBlur_MEMBERS \
    /* MrsUnit (cls) members, with f38 as this class uses them */ \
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
    struct MrsBlur_f38 *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0xA]; \
    u8 f90; \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98; \
    s32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0;
typedef struct MrsBlur { MrsBlur_MEMBERS } MrsBlur;
/* MrsEffMgr_f94: (moved here from auto/text_8007513C.cpp, was V_fn_80076030_arg0_f94) */
typedef struct MrsEffMgr_f94 {
    u8 p0[0x4];
    void *f4;
    s32 f8;
    s32 fC;
    void *f10;
} MrsEffMgr_f94;
/* MrsEffMgr: vtable MrsEffMgr_vtbl (auto/text_8007513C.cpp); ctor/dtor MrsEffMgr_ctor, MrsEffMgr_dtor; alloc size 0xA0; base MrsUnit */
#define MrsEffMgr_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    struct MrsEffMgr_f94 *f94; \
    struct MrsEffMgr_f98 *f98; \
    s32 f9C;
typedef struct MrsEffMgr { MrsEffMgr_MEMBERS } MrsEffMgr;
/* MrsEnvFade: vtable MrsEnvFade_vtbl (auto/text_80076490.c); ctor/dtor MrsEnvFade_ctor; alloc size 0xB4; base MrsUnit */
#define MrsEnvFade_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    s32 fB0;
typedef struct MrsEnvFade { MrsEnvFade_MEMBERS } MrsEnvFade;
/* MrsLayer: vtable MrsLayer_vtbl (auto/text_80078680.cpp); ctor/dtor MrsLayer_ctor, MrsLayer_dtor; base MrsUnit */
#define MrsLayer_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct MrsLayer { MrsLayer_MEMBERS } MrsLayer;
/* MrsMosaic: vtable MrsMosaic_vtbl (auto/text_80078A28.c); ctor/dtor MrsMosaic_ctor, MrsMosaic_dtor; alloc size 0xB0; base MrsUnit */
#define MrsMosaic_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC;
typedef struct MrsMosaic { MrsMosaic_MEMBERS } MrsMosaic;
/* MrsPlane: vtable MrsPlane_vtbl (auto/text_80079480.c); ctor/dtor MrsPlane_ctor, MrsPlane_dtor; alloc size 0x22C; base MrsUnit */
#define MrsPlane_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    void *fB4; \
    struct GnuParts *fB8; \
    void *fBC; \
    void *fC0; \
    void *fC4; \
    void *fC8; \
    u8 pCC[0x140]; \
    s32 f20C; \
    f32 f210; \
    void *f214; \
    void *f218; \
    s32 f21C; \
    void *f220; \
    void *f224; \
    struct GnuParts *f228;
typedef struct MrsPlane { MrsPlane_MEMBERS } MrsPlane;
/* MrsPlnAction: vtable MrsPlnAction_vtbl (auto/text_8007BEA0.cpp); ctor/dtor MrsPlnAction_ctor, MrsPlnAction_dtor; alloc size 0x9C; base MrsUnit */
#define MrsPlnAction_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98;
typedef struct MrsPlnAction { MrsPlnAction_MEMBERS } MrsPlnAction;
/* MrsPartsMgr: vtable MrsPartsMgr_vtbl (auto/text_8007CB78.c); ctor/dtor MrsPartsMgr_ctor, MrsPartsMgr_dtor; alloc size 0x9C; base MrsUnit */
#define MrsPartsMgr_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98;
typedef struct MrsPartsMgr { MrsPartsMgr_MEMBERS } MrsPartsMgr;
/* MrsParts_plane: the plane header chunk MrsParts keeps (0x30 bytes; byte-swapped in place, so the floats are also read as words) */
typedef union MrsParts_f32 { f32 f; u32 u; } MrsParts_f32;
typedef struct MrsParts_plane {
    u32 f0;
    u32 f4;
    s16 f8;
    s16 fA;
    s16 fC; /* width */
    s16 fE; /* height */
    MrsParts_f32 f10;
    MrsParts_f32 f14;
    MrsParts_f32 f18;
    MrsParts_f32 f1C;
    MrsParts_f32 f20;
    MrsParts_f32 f24;
    u32 f28;
    u32 f2C; /* palette size */
} MrsParts_plane;
/* MrsParts_anim: an animation chunk copy (f8 items of 16 bytes) */
typedef struct MrsParts_animItem {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    u8 p8[0x8];
} MrsParts_animItem;
typedef struct MrsParts_anim {
    u32 f0;
    u32 f4;
    s32 f8;
    MrsParts_animItem fC[1];
} MrsParts_anim;
/* MrsParts: vtable MrsParts_vtbl (auto/text_8007CB78.c); ctor/dtor MrsParts_ctor, MrsParts_dtor; alloc size 0x550; base MrsUnit */
#define MrsParts_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    MrsParts_plane fA0; \
    void *fD0; \
    void *fD4; \
    struct GnkTask *fD8; /* the effect: a GnuEffectFile (GnuEffectFile_ctor) */ \
    void *fDC; \
    void *fE0; \
    s32 fE4; \
    MrsParts_anim *fE8[16]; /* fE4 used */ \
    u8 f128[0x400]; /* palette */ \
    s32 f528; \
    f32 f52C; \
    f32 f530; \
    void *f534; \
    void *f538; \
    s32 f53C; \
    u8 *f540; \
    s32 f544; \
    s32 f548; \
    s32 f54C;
typedef struct MrsParts { MrsParts_MEMBERS } MrsParts;
/* MrsRender: vtable MrsRender_vtbl (auto/text_8007E81C.cpp); ctor/dtor MrsRender_ctor, MrsRender_dtor; alloc size 0xCC; base MrsUnit */
#define MrsRender_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4; \
    s32 fA8; \
    void *fAC; \
    s32 fB0; \
    u8 pB4[0x10]; \
    void *fC4; \
    void *fC8;
typedef struct MrsRender { MrsRender_MEMBERS } MrsRender;
/* MrsScene: vtable MrsScene_vtbl (auto/text_8007F45C.cpp); ctor/dtor MrsScene_ctor, MrsScene_dtor; alloc size 0x3D8; base MrsUnit */
#define MrsScene_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98; \
    u8 f9C[0x334]; /* embedded script list (MrsPalette_ctor / MrsPalette_dtor / MrsPalette_Setup / MrsPalette_SaveHsl / MrsPalette_LoadHsl) */ \
    s32 f3D0; \
    void *f3D4;
typedef struct MrsScene { MrsScene_MEMBERS } MrsScene;
/* MrsShake: vtable MrsShake_vtbl (auto/text_80080D2C.c); ctor/dtor MrsShake_ctor, MrsShake_dtor; alloc size 0x9C; base MrsUnit */
#define MrsShake_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98;
typedef struct MrsShake { MrsShake_MEMBERS } MrsShake;
/* MrsSlideNc: vtable MrsSlideNc_vtbl (auto/text_80081320.cpp); ctor/dtor MrsSlideNc_ctor, MrsSlideNc_dtor; alloc size 0x98; base MrsUnit */
#define MrsSlideNc_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94;
typedef struct MrsSlideNc { MrsSlideNc_MEMBERS } MrsSlideNc;
/* MrsSmooth: vtable MrsSmooth_vtbl (auto/text_80081C60.c); ctor/dtor MrsSmooth_ctor; alloc size 0xA8; base MrsUnit */
#define MrsSmooth_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4;
typedef struct MrsSmooth { MrsSmooth_MEMBERS } MrsSmooth;
/* MrsWipe: vtable MrsWipe_vtbl (auto/text_800822E8.cpp); ctor/dtor MrsWipe_ctor, MrsWipe_dtor; alloc size 0x94; base MrsUnit */
#define MrsWipe_MEMBERS \
    MrsUnit_MEMBERS
typedef struct MrsWipe { MrsWipe_MEMBERS } MrsWipe;
/* MrsScript: vtable MrsScript_vtbl (auto/text_8008D290.cpp); ctor/dtor MrsScript_ctor, MrsScript_dtor; alloc size 0xB4; base MrsUnit */
#define MrsScript_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    union { void *f94; s32 f94_1; }; \
    s32 f98; \
    struct GnuDebugConsole *f9C; \
    void *fA0; \
    s32 fA4; \
    s32 fA8; \
    void *fAC; \
    struct MrsScript_fB0 *fB0;
typedef struct MrsScript { MrsScript_MEMBERS } MrsScript;
/* MrsBgm: vtable MrsBgm_vtbl (auto/text_8008E224.c); ctor/dtor MrsBgm_ctor, MrsBgm_dtor; alloc size 0xA4; base MrsUnit */
#define MrsBgm_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x7]; \
    s32 f98; \
    f32 f9C; \
    s32 fA0;
typedef struct MrsBgm { MrsBgm_MEMBERS } MrsBgm;
/* MrsMemory: vtable MrsMemory_vtbl (auto/text_8008EE00.cpp); ctor/dtor MrsMemory_ctor, MrsMemory_dtor; alloc size 0xC8; base MrsUnit */
#define MrsMemory_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    void *fC4;
typedef struct MrsMemory { MrsMemory_MEMBERS } MrsMemory;
/* MrsMovie: vtable MrsMovie_vtbl (auto/text_80091F3C.c); ctor/dtor MrsMovie_ctor, MrsMovie_dtor; alloc size 0x98; base MrsUnit */
#define MrsMovie_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    f32 f94;
typedef struct MrsMovie { MrsMovie_MEMBERS } MrsMovie;
/* MrsPad_port: a 0x1C-byte pad port record of MrsPad.f94_a (MrsPad_ctor makes its GnkPadClient (cls/IzPadClient.h);
 * MrsPad_UpdateCursorMove steps f4 / f8 from the stick axes (MrsPad_StepAxisLevel) and sets the stick move fC / f10
 * (MrsPad_GetStickMove) and the cursor move f14 / f18 (MrsPad_GetCursorMove adds them)) */
typedef struct MrsPad_port {
    struct GnkPadClient *f0;
    s32 f4;
    s32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
} MrsPad_port;
/* MrsPad: vtable MrsPad_vtbl (auto/text_8009253C.cpp); ctor/dtor MrsPad_ctor, MrsPad_dtor; alloc size 0xCC; base MrsUnit */
#define MrsPad_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    union { \
        MrsPad_port f94_a[2]; /* the two pad ports */ \
        struct { \
            struct GnkPadClient *f94; /* = f94_a[0].f0 */ \
            u8 p98[0x18]; \
            struct GnkPadClient *fB0; /* = f94_a[1].f0 */ \
            u8 pB4[0x18]; \
        }; \
    };
typedef struct MrsPad { MrsPad_MEMBERS } MrsPad;
/* MrsUnitManager: vtable MrsUnitManager_vtbl (auto/text_80095508.cpp); ctor/dtor MrsUnitManager_ctor, MrsUnitManager_dtor; alloc size 0xA4; base MrsUnit */
#define MrsUnitManager_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    struct MrsUnitManager_f94 *f94; \
    s32 f98; \
    s32 f9C[2]; /* an 8-byte counter pair (IzHslNode_Init), as MrsUnit.f88 */
typedef struct MrsUnitManager { MrsUnitManager_MEMBERS } MrsUnitManager;
/* MrsWait: vtable MrsWait_vtbl (auto/text_80095DDC.c); ctor/dtor MrsWait_ctor; alloc size 0x98; base MrsUnit */
#define MrsWait_MEMBERS \
    MrsUnit_MEMBERS
typedef struct MrsWait { MrsWait_MEMBERS } MrsWait;
/* LdViewerBase: vtable LdViewerBase_vtbl (auto/text_800EF33C.c); ctor/dtor LdViewerBase_ctor; base MrsUnit */
#define Obj803F79D0_MEMBERS \
    MrsUnit_MEMBERS
typedef struct LdViewerBase { Obj803F79D0_MEMBERS } LdViewerBase;
/* AdvCamera: vtable AdvCamera_vtbl (auto/text_801D0128.cpp); ctor/dtor AdvCamera_ctor, AdvCamera_dtor; alloc size 0xEC; base MrsUnit */
#define Obj80407488_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0x14]; \
    f32 fB4; \
    u8 pB8[0x8]; \
    s32 fC0; \
    s32 fC4; \
    void *fC8; \
    struct AdvCamera *fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8;
typedef struct AdvCamera { Obj80407488_MEMBERS } AdvCamera;
/* AdvPhoto: vtable AdvPhoto_vtbl (auto/text_801D1C10.cpp); ctor/dtor AdvPhoto_ctor, AdvPhoto_dtor; alloc size 0xAC; base MrsUnit */
#define Obj80407608_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x7]; \
    void *f98; \
    u8 p9C[0x8]; \
    s32 fA4;
typedef struct AdvPhoto { Obj80407608_MEMBERS } AdvPhoto;
/* AdvCameraPicture: vtable AdvCameraPicture_vtbl (auto/text_801D2668.cpp); ctor/dtor AdvCameraPicture_ctor, AdvCameraPicture_dtor; alloc size 0xBC; base MrsUnit */
#define Obj804076F0_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    struct GnkTask *f98[8]; /* child objects */ \
    s32 fB8;
typedef struct AdvCameraPicture { Obj804076F0_MEMBERS } AdvCameraPicture;
/* AdvAnalogLips: vtable AdvAnalogLips_vtbl (auto/text_801D4150.cpp); ctor/dtor AdvAnalogLips_ctor, AdvAnalogLips_dtor; alloc size 0x1FC; base MrsUnit */
#define Obj804079A8_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x17]; \
    f32 fA8; \
    f32 fAC; \
    u8 pB0[0xC]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x110]; \
    s32 f1D4; \
    u8 p1D8[0x10]; \
    f32 f1E8; \
    s32 f1EC; \
    s32 f1F0; \
    s32 f1F4; \
    s32 f1F8;
typedef struct AdvAnalogLips { Obj804079A8_MEMBERS } AdvAnalogLips;
/* Obj80407D78_Item: a (string, index) entry of the two lists at 0xA0 / 0xBC (8-byte elements, 3 each) */
typedef struct Obj80407D78_Item { struct MrsUnit_Str *str; s32 idx; } Obj80407D78_Item;
/* AdvNLips: vtable AdvNLips_vtbl (auto/text_801D78C8.cpp); ctor/dtor AdvNLips_ctor, AdvNLips_dtor; alloc size 0xF8; base MrsUnit */
#define Obj80407D78_MEMBERS \
    /* MrsUnit (cls) members, with f38, f40..f54 as this class uses them */ \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    union { struct { char *f40; s32 f44; char *f48; s32 f4C; char *f50; s32 f54; }; char *f40_s[6]; s32 f40_i[6]; }; /* three (name, flag) pairs */ \
    s32 f58; \
    s32 f5C; \
    struct MrsUnit_f60 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0x2]; \
    s32 f88[2]; \
    u8 f90; \
    u8 p91[0x3]; \
    struct GnkTask *f94; /* child tasks (released with m800074F8) */ \
    struct GnkTask *f98; \
    s32 f9C; /* fA0_a entries */ \
    union { struct { struct S801D8390_p *fA0; s32 fA4; u8 fA8[0x10]; }; Obj80407D78_Item fA0_a[3]; }; \
    s32 fB8; /* fBC_a entries */ \
    union { struct { u8 fBC[0x4]; s32 fC0; void *fC4; s32 fC8; void *fCC; s32 fD0; }; Obj80407D78_Item fBC_a[3]; }; \
    s32 fD4; /* the current item */ \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    struct GnkTask *fE4; \
    struct GnkTask *fE8; \
    struct GnkTask *fEC; \
    s32 fF0; /* a sound handle */ \
    s32 fF4;
typedef struct AdvNLips { Obj80407D78_MEMBERS } AdvNLips;
/* AdvSelect: vtable AdvSelect_vtbl (auto/text_801D9CC8.cpp); ctor/dtor AdvSelect_ctor, AdvSelect_dtor; alloc size 0xD4; base MrsUnit */
#define Obj80408008_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0xF]; \
    u8 fA0[0x34];
typedef struct AdvSelect { Obj80408008_MEMBERS } AdvSelect;
/* AdvStickLips: vtable AdvStickLips_vtbl (auto/text_801DB44C.cpp); ctor/dtor AdvStickLips_ctor, AdvStickLips_dtor; alloc size 0x1B8; base MrsUnit */
#define Obj80408388_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    u8 p98[0x10]; \
    void *fA8; \
    u8 pAC[0x84]; \
    f32 f130; \
    u8 p134[0x68]; \
    f32 f19C; \
    u8 p1A0[0xC]; \
    f32 f1AC; \
    u8 p1B0[0x4]; \
    s32 f1B4;
typedef struct AdvStickLips { Obj80408388_MEMBERS } AdvStickLips;
/* AdvWLips: vtable AdvWLips_vtbl (auto/text_801DF408.cpp); ctor/dtor AdvWLips_ctor, AdvWLips_dtor; alloc size 0xB0; base MrsUnit */
#define Obj80408758_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x1B]; \
    s32 fAC;
typedef struct AdvWLips { Obj80408758_MEMBERS } AdvWLips;
/* AmvCTron: vtable AmvCTron_vtbl (auto/text_801E0474.cpp); ctor/dtor AmvCTron_ctor, AmvCTron_dtor; alloc size 0x104; base MrsUnit.
 * f98..fAC are six child objects (GnkTask family) that AmvCTron_Release deletes in a loop (f98_child) */
#define Obj804087E0_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    struct GnkTask *f94; /* GnuSprite (GnuSprite_ctor2; unit-local in auto/text_800B8218.cpp): the model resource */ \
    union { \
        struct { struct GnuSpriteParts *f98, *f9C, *fA0, *fA4, *fA8, *fAC; }; /* GnuSpriteParts_ctor objects owned by f94 */ \
        struct GnkTask *f98_child[6]; \
    }; \
    struct GnuFile *fB0; /* the AMF file (GnuFile_ctor) */ \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    f32 fEC; \
    f32 fF0; \
    f32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100;
typedef struct AmvCTron { Obj804087E0_MEMBERS } AmvCTron;
/* AmvConductor: vtable AmvConductor_vtbl (auto/text_801E4380.cpp); ctor/dtor AmvConductor_ctor, AmvConductor_dtor; alloc size 0x564; base MrsUnit */
#define Obj80408900_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    void *f98; \
    void *f9C; \
    void *fA0; \
    s32 fA4; \
    s32 fA8; \
    void *fAC; \
    s32 fB0; \
    void *fB4; \
    void *fB8; \
    s32 fBC; \
    s32 fC0; \
    void *fC4; \
    void *fC8; \
    s32 fCC; \
    void *fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    void *fE4; \
    void *fE8; \
    void *fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    void *fFC; \
    void *f100; \
    u8 p104[0x358]; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    s32 f46C; \
    s32 f470; \
    s32 f474; \
    s32 f478; \
    s32 f47C; \
    s32 f480; \
    s32 f484; \
    s32 f488; \
    s32 f48C; \
    s32 f490; \
    s32 f494; \
    s32 f498; \
    u32 f49C; \
    f32 f4A0; \
    f32 f4A4; \
    f32 f4A8; \
    f32 f4AC; \
    s32 f4B0; \
    s32 f4B4; \
    s32 f4B8; \
    s32 f4BC; \
    u32 f4C0; \
    f32 f4C4; \
    f32 f4C8; \
    f32 f4CC; \
    f32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    s32 f4DC; \
    s32 f4E0; \
    u32 f4E4; \
    u8 p4E8[0x10]; \
    void *f4F8; \
    void *f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    s32 f50C; \
    s32 f510; \
    s32 f514; \
    s32 f518; \
    s32 f51C; \
    s32 f520; \
    s32 f524; \
    s32 f528; \
    s32 f52C; \
    u8 p530[0x4]; \
    s32 f534; \
    s32 f538; \
    s32 f53C; \
    s32 f540; \
    s32 f544; \
    s32 f548; \
    s32 f54C; \
    s32 f550; \
    u8 p554[0x4]; \
    s32 f558; \
    s32 f55C; \
    void *f560;
typedef struct AmvConductor { Obj80408900_MEMBERS } AmvConductor;
/* AdvClick: vtable AdvClick_vtbl (auto/text_801FC3FC.cpp); ctor/dtor AdvClick_ctor, AdvClick_dtor; alloc size 0x2F4; base MrsUnit */
#define Obj80409DB0_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x7]; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    u8 pC0[0x28]; \
    s32 fE8;
typedef struct AdvClick { Obj80409DB0_MEMBERS } AdvClick;
/* AdvExtra: vtable AdvExtra_vtbl (auto/text_801FF218.cpp); ctor/dtor AdvExtra_ctor, AdvExtra_dtor; alloc size 0x9C; base MrsUnit */
#define Obj80409F30_MEMBERS \
    MrsUnit_MEMBERS
typedef struct AdvExtra { Obj80409F30_MEMBERS } AdvExtra;
/* AdvFace: vtable AdvFace_vtbl (auto/text_801FF814.cpp); ctor/dtor AdvFace_ctor, AdvFace_dtor; alloc size 0xB4; base MrsUnit */
#define Obj8040A078_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    s32 f98; \
    s32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct AdvFace { Obj8040A078_MEMBERS } AdvFace;
/* AdvFuro: vtable AdvFuro_vtbl (auto/text_8020088C.cpp); ctor/dtor AdvFuro_ctor, AdvFuro_dtor; alloc size 0x9C; base MrsUnit */
#define Obj8040A188_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    struct GnkTask *f94; \
    struct GnuSpriteParts *f98;
typedef struct AdvFuro { Obj8040A188_MEMBERS } AdvFuro;
/* Obj8040A478_f98: (moved here from auto/text_80202280.cpp, was Obj8040A478_f98) */
typedef struct Obj8040A478_f98 {
    u8 p0[0x38];
    struct Obj8040A478_f98_f38 *f38;
} Obj8040A478_f98;
/* Obj8040A478_entry: the log entry an AdvLogWin slot shows (Obj8040A478_rec.f0; moved here from auto/text_80202280.cpp,
 * was T_AdvLogWin_SetLine_slot_f0 / T80203544_arg1) */
typedef struct Obj8040A478_entry {
    s16 f0;
    s16 f2;
    s32 f4;
    s32 f8;
    s32 fC;
} Obj8040A478_entry;
/* Obj8040A478_rec: a 0x28-byte slot record of AdvLogWin.fA4 */
typedef struct Obj8040A478_rec {
    union { void *f0; struct Obj8040A478_entry *f0_1; };
    struct GnuTextBuf *f4;
    struct GnuTextBuf *f8;
    struct GnuSpriteParts *fC;
    union { struct GnuSpriteParts *f10; void *f10_1; };
    union { struct GnuSpriteParts *f14; void *f14_1; };
    f32 f18;
    f32 f1C; /* the slot's y position (fn_80203324 copies it to f4 / f8 .f28) */
    f32 f20;
    s32 f24;
} Obj8040A478_rec;
/* AdvLogWin: vtable AdvLogWin_vtbl (auto/text_80202280.cpp); ctor/dtor AdvLogWin_ctor, AdvLogWin_dtor; alloc size 0x1184; base MrsUnit */
#define Obj8040A478_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x7]; \
    struct Obj8040A478_f98 *f98; \
    u8 p9C[0x8]; \
    Obj8040A478_rec fA4[11]; /* one per text slot; f4 / f8 point at f370[i] / fA50[i] (AdvLogWin_Init) */ \
    GnuTextParts f25C; \
    GnuTextBuf f370[11]; /* __construct_array(LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 11) */ \
    GnuTextBuf fA50[11]; \
    u8 p1130[0xC]; \
    f32 f113C; \
    u8 p1140[0x4]; \
    s32 f1144; \
    s32 f1148; \
    u8 p114C[0x24]; \
    s32 f1170; \
    u8 p1174[0x8]; \
    s32 f117C; \
    s32 f1180;
typedef struct AdvLogWin { Obj8040A478_MEMBERS } AdvLogWin;
/* Obj8040A730_fA4: (moved here from auto/text_80205688.cpp, was Obj8040A730_fA4) */
typedef struct Obj8040A730_fA4 {
    u8 p0[0x38];
    struct Obj8040A730_fA4_f38 *f38;
} Obj8040A730_fA4;
/* Obj8040A730_fB0: (moved here from auto/text_80205688.cpp, was T_AdvMessage_SetLipShape_p) */
typedef struct Obj8040A730_fB0 {
    u8 p0[0x38];
    struct T_AdvMessage_SetLipShape_p_f38 *f38;
} Obj8040A730_fB0;
/* AdvMessage: vtable AdvMessage_vtbl (auto/text_80205688.cpp); ctor/dtor AdvMessage_ctor; alloc size 0x114; base MrsUnit */
#define Obj8040A730_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    struct Obj8040A730_fA4 *fA4; \
    u8 pA8[0x8]; \
    struct Obj8040A730_fB0 *fB0; \
    void *fB4; \
    s32 fB8; \
    s32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x4]; \
    s32 fCC[2]; /* an 8-byte counter (MrsLipsync_Advance / MrsLipsync_GetShape) */ \
    s32 fD4; \
    u8 pD8[0x20]; \
    f32 fF8; \
    f32 fFC; \
    u8 p100[0xC]; \
    s32 f10C;
typedef struct AdvMessage { Obj8040A730_MEMBERS } AdvMessage;
/* AdvSound_se: a playing sound effect of AdvSound.f94 (AdvSound_PlaySe stores the id passed to SysRequestAdvSE and
 * the handle it fills; AdvSound_StopSe / AdvSound_Release stop and release the handle) */
typedef struct AdvSound_se {
    s32 f0;
    s32 *f4;
} AdvSound_se;
/* AdvSound: vtable AdvSound_vtbl (auto/text_802127A8.c); ctor/dtor AdvSound_ctor, AdvSound_dtor; alloc size 0xE4; base MrsUnit */
#define Obj8040B358_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    AdvSound_se f94[8]; /* the playing sound effects, fD4 of them */ \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    f32 fE0;
typedef struct AdvSound { Obj8040B358_MEMBERS } AdvSound;
/* AdvTrustLog: vtable AdvTrustLog_vtbl (auto/text_80214310.c); ctor/dtor AdvTrustLog_ctor; alloc size 0x98; base MrsUnit */
#define Obj8040B4D8_MEMBERS \
    MrsUnit_MEMBERS \
    u8 p91[0x3]; \
    void *f94;
typedef struct AdvTrustLog { Obj8040B4D8_MEMBERS } AdvTrustLog;
/* MrsBody: vtable MrsBody_vtbl (auto/text_80082954.cpp); ctor/dtor MrsBody_ctor, MrsBody_dtor; alloc size 0xC0; base MrsLayer */
#define MrsBody_MEMBERS \
    MrsLayer_MEMBERS \
    s32 fB4; \
    s32 fB8; \
    s32 fBC;
typedef struct MrsBody { MrsBody_MEMBERS } MrsBody;
/* MrsClickLayer: vtable MrsClickLayer_vtbl (auto/text_80082D1C.cpp); ctor/dtor MrsClickLayer_ctor, MrsClickLayer_dtor; alloc size 0xBC; base MrsLayer */
#define MrsClickLayer_MEMBERS \
    MrsLayer_MEMBERS \
    s32 fB4; \
    s32 fB8;
typedef struct MrsClickLayer { MrsClickLayer_MEMBERS } MrsClickLayer;
/* MrsEffLayer: vtable MrsEffLayer_vtbl (auto/text_80083C64.cpp); ctor/dtor MrsEffLayer_ctor, MrsEffLayer_dtor; alloc size 0xC8; base MrsLayer */
#define MrsEffLayer_MEMBERS \
    MrsLayer_MEMBERS \
    s32 fB4; \
    void *fB8; \
    u8 pBC[0x4]; \
    s32 fC0;
typedef struct MrsEffLayer { MrsEffLayer_MEMBERS } MrsEffLayer;
/* MrsFace_motion: a 16-byte motion record of MrsFace.fD0 (fCC of them; f2 = id, f4/f6 = MrsFace.fD4/fD6; moved here from auto/text_800843A8.cpp) */
typedef struct MrsFace_motion {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    u8 p8[0x8];
} MrsFace_motion;
/* MrsFace: vtable MrsFace_vtbl (auto/text_800843A8.cpp); ctor/dtor MrsFace_ctor, MrsFace_dtor; alloc size 0xF0; base MrsLayer */
#define MrsFace_MEMBERS \
    MrsLayer_MEMBERS \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    struct MrsFace_motion *fD0; /* fCC records */ \
    s16 fD4; \
    s16 fD6; \
    s32 fD8; \
    void *fDC; \
    s32 fE0; \
    s32 fE4; \
    void *fE8; \
    f32 fEC;
typedef struct MrsFace { MrsFace_MEMBERS } MrsFace;
/* LdBromideViewer: vtable LdBromideViewer_vtbl (auto/text_800E22D4.cpp); ctor/dtor LdBromideViewer_ctor, LdBromideViewer_dtor; alloc size 0x120/0x544/0x1000; base LdViewerBase */
typedef struct Obj803F7040_Entry { s32 f0; s32 f4; s32 f8; s32 fC; } Obj803F7040_Entry;
#define Obj803F7040_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    Obj803F7040_Entry f94[72]; \
    s32 f514; \
    s32 f518[8]; \
    struct LdViewerBase *f538; \
    struct LdViewerBase *f53C; \
    s32 f540;
typedef struct LdBromideViewer { Obj803F7040_MEMBERS } LdBromideViewer;
/* Obj803F7158_fA4: an entry of LdBromideMain.fA4 */
typedef struct Obj803F7158_fA4 {
    u8 p0[0x8];
    s32 f8;
    s32 fC;
} Obj803F7158_fA4;
/* LdBromideMain: vtable LdBromideMain_vtbl (auto/text_800E2E9C.cpp); ctor/dtor LdBromideMain_ctor, LdBromideMain_dtor; alloc size 0xB8; base LdViewerBase */
#define Obj803F7158_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    struct Obj803F7158_f98 *f98; \
    s32 f9C; \
    f32 fA0; \
    union { s32 *fA4; struct Obj803F7158_fA4 *fA4_p; /* 0x10-byte entries */ }; \
    s32 fA8; \
    union { \
        struct { void *fAC; void *fB0; void *fB4; }; \
        struct LdViewerBase *fAC_a[3]; /* three child menus */ \
    };
typedef struct LdBromideMain { Obj803F7158_MEMBERS } LdBromideMain;
/* Obj803F72C0_fAC: a 16-byte menu entry (f8 = state) */
typedef struct Obj803F72C0_fAC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Obj803F72C0_fAC;
/* Obj803F72C0_fBC: a 0x24-byte row of LdCatalog.fBC (nine item objects, cleared as three triples) */
typedef struct Obj803F72C0_fBC {
    union {
        struct GnkTask *f0[9];
        struct { s32 a; s32 b; s32 c; } e[3];
    };
} Obj803F72C0_fBC;
/* LdCatalog: vtable LdCatalog_vtbl (auto/text_800E3D24.cpp); ctor/dtor LdCatalog_ctor, LdCatalog_dtor; alloc size 0x224; base LdViewerBase */
#define Obj803F72C0_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    struct Obj803F72C0_f98 *f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4; \
    s32 fA8; \
    union { void *fAC; struct Obj803F72C0_fAC *fAC_p; /* menu entries, 9 per page: [fA0 + f9C * 9] */ }; \
    s32 fB0; \
    union { s32 fB4; s32 *fB4_p; /* one per page */ }; \
    s32 fB8; \
    union { s32 *fBC; struct Obj803F72C0_fBC *fBC_p; /* 0x24-byte rows */ }; \
    struct Obj803F72C0_fC0 *fC0; \
    s32 fC4; \
    s32 fC8; \
    GnuTextBuf fCC[2]; /* built by __construct_array(LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 2) */ \
    s32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218; \
    s32 *f21C; \
    void *f220;
typedef struct LdCatalog { Obj803F72C0_MEMBERS } LdCatalog;
/* Obj803F7328_slot: an item slot of Obj803F7328.f98 (LdEbg_CmdSetup fills them from the item table) */
typedef struct Obj803F7328_slot { s32 idx; /* the item's index in the item table, -1 = not seen */ s32 f4; s32 f8; s32 fC; } Obj803F7328_slot;
/* Obj803F7328: vtable LdEbg_vtbl (auto/text_800E57D4.cpp); ctor/dtor LdEbg_ctor, LdEbg_dtor; alloc size 0x5A8; base LdViewerBase */
#define Obj803F7328_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    struct Obj803F7328_slot f98[0x50]; /* the item slots (handed to the child built by LdCatalog_ctor / LdEbgViewer_ctor) */ \
    struct LdViewerBase *f598; /* the LdEbgViewer (LdEbgViewer_ctor) */ \
    struct LdViewerBase *f59C; /* the LdCatalog (LdCatalog_ctor) */ \
    s32 f5A0; \
    s32 f5A4;
typedef struct Obj803F7328 { Obj803F7328_MEMBERS } Obj803F7328;
/* LdEbgViewer: vtable LdEbgViewer_vtbl (auto/text_800E5DE8.cpp); ctor/dtor LdEbgViewer_ctor, LdEbgViewer_dtor; alloc size 0xC0; base LdViewerBase */
#define Obj803F7440_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct GnkTask *f94; \
    struct Obj803F7440_f98 *f98; \
    s32 f9C; \
    s32 fA0; \
    struct Obj803F7440_fA4 *fA4; \
    s32 fA8; \
    s32 fAC; \
    f32 fB0; \
    s32 fB4; \
    s32 fB8; \
    struct GnkTask *fBC;
typedef struct LdEbgViewer { Obj803F7440_MEMBERS } LdEbgViewer;
/* LdMovieViewer: vtable LdMovieViewer_vtbl (auto/text_800E6A88.cpp); ctor/dtor LdMovieViewer_ctor, LdMovieViewer_dtor; alloc size 0x330; base LdViewerBase */
#define Obj803F7508_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    u8 f98[0x280]; /* buffer handed to the LdCatalog ctor LdCatalog_ctor */ \
    s32 f318; \
    struct LdCatalog *f31C; /* the menu made by LdCatalog_ctor */ \
    s32 f320; \
    s32 f324; \
    s32 f328; \
    s32 f32C;
typedef struct LdMovieViewer { Obj803F7508_MEMBERS } LdMovieViewer;
/* LdPhotoViewer: vtable LdPhotoViewer_vtbl (auto/text_800E728C.cpp); ctor/dtor LdPhotoViewer_ctor, LdPhotoViewer_dtor; alloc size 0x274; base LdViewerBase */
#define Obj803F7620_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803F7620_f94 *f94; \
    void *f98; \
    struct Obj803F7620_f9C *f9C; \
    s32 fA0; \
    GnuTextParts fA4; /* built by GnuTextParts_ctor */ \
    GnuTextBuf f1B8; /* built by GnuTextBuf_ctor(p, 1, 1); the text window */ \
    void *f258; \
    s32 f25C; \
    s32 f260; \
    s32 f264; \
    s32 f268; \
    s32 f26C; \
    f32 f270;
typedef struct LdPhotoViewer { Obj803F7620_MEMBERS } LdPhotoViewer;
/* LdPotMenu: vtable LdPotMenu_vtbl (auto/text_800E85D8.cpp); ctor/dtor LdPotMenu_ctor, LdPotMenu_dtor; alloc size 0x9C; base LdViewerBase */
#define Obj803F7668_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct GnkTask *f94; \
    struct LdPot *f98;
typedef struct LdPotMenu { Obj803F7668_MEMBERS } LdPotMenu;
/* LdSoundViewer: vtable LdSoundViewer_vtbl (auto/text_800EE378.cpp); ctor/dtor LdSoundViewer_ctor, LdSoundViewer_dtor; alloc size 0x6F8; base LdViewerBase */
#define Obj803F7948_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct GnkTask *f94; /* GnuEffectFile (GnuEffectFile_ctor) */ \
    struct GnuEffectParts *f98; /* GnuEffectFile_CreateParts(f94) */ \
    struct GnuFile *f9C; \
    struct GnkTask *fA0; /* GnuChunkDecoder_ctor object */ \
    s32 fA4; \
    GnuTextBuf fA8[8]; /* built by __construct_array(LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 8) */ \
    GnuTextParts f5A8; \
    s32 f6BC; \
    s32 f6C0; \
    s32 f6C4; \
    s32 f6C8; \
    s32 f6CC; \
    s32 f6D0; \
    s32 f6D4; \
    f32 f6D8; \
    union { s32 f6DC; struct GnkTask *f6DC_p; /* the task found by MrsGetUnit(0x120); f4 bit 31 = busy */ }; \
    s32 f6E0[6];
typedef struct LdSoundViewer { Obj803F7948_MEMBERS } LdSoundViewer;
#endif
