/* Functions from 0x8014EDB0 to 0x80153768, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
typedef struct StrPool_803BFFA0 { char s0[36]; char s24[35]; char s47[52]; char s7B[60]; char sB7[52]; char sEB[69]; } StrPool_803BFFA0;
#include "cls/GnuMdlInfo.h"
#include "cls/GnuParts.h"
#include "cls/Obj804023C0.h"
#include "cls/SlgArmsInfoCoop.h"
#include "cls/S80163DF0.h"
#include "cls/S801A67E0.h"
#include "cls/S80362BB0.h"
#include "cls/S801663DC.h"
#include "cls/AbkBase.h"
#include "cls/S801C0EEC.h"
#include "cls/GameGlobals.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_UnitPosition_8014EDB0: first parameter of UnitPosition */
#define S_UnitPosition_8014EDB0_MEMBERS \
    u8 p0[0x94]; \
    u32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0xA0]; \
    u8 f150[0x31C]; \
    struct S_UnitPosition_8014EDB0 *f46C; /* the unit this one is attached to */
typedef struct S_UnitPosition_8014EDB0 {
 S_UnitPosition_8014EDB0_MEMBERS } S_UnitPosition_8014EDB0;
/* S_getScene88_8014EDB0: first parameter of getScene88 */
#define S_getScene88_8014EDB0_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
typedef struct S_getScene88_8014EDB0 { S_getScene88_8014EDB0_MEMBERS } S_getScene88_8014EDB0;
/* SlgArmsInformation: vtable SlgArmsInformation_vtbl (auto/text_8014EDB0.c) */
typedef struct SlgArmsInformation {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
    void *vt10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x18];
    void *vt34;
    u8 p38[0x10];
    s32 f48;
    union { s32 f4C; volatile s32 f4C_1; };
    u8 p50[0x4];
    f32 f54;
    union { struct T_8014EDB0_58 *f58; struct T_fn_80151CFC_obj **f58_a; /* the same block read as its panel objects */ };
    u8 p5C[0x4];
    union { struct T_fn_801518D4_obj *f60; struct T_fn_80151C38_entry **f60_a; /* the same block read as its objects */ };
    s32 f64;
    u8 p68[0x10];
    s32 unk78;
    u8 p7C[0x118];
    s32 f194;
    struct SlgArmsInfoCoop *f198;
    s32 f19C;
    s32 f1A0;
    s32 f1A4;
    s32 f1A8;
    s32 f1AC;
    struct T_lbl_8056FF40_f4C *f1B0;
    s32 f1B4;
    void *f1B8[99];
    s32 f344;
    u32 f348;
    u32 f34C;
    struct SlgArmsInfoCoop *f350;
    struct SlgArmsInfoCoop *f354;
    s32 f358;
    f32 f35C;
    void *f360;
    s32 f364;
    void *f368;
    struct AbkPlayer *f36C;
} SlgArmsInformation;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80402300_f368 Obj80402300_f368;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFC8_f6C T_lbl_8056FFC8_f6C;
typedef struct T_lbl_8056FF40_f4C T_lbl_8056FF40_f4C;
typedef struct T_fn_8014EDB0_item T_fn_8014EDB0_item;
typedef struct T_fn_8014FE34_temp_r25_f1B8 T_fn_8014FE34_temp_r25_f1B8;
typedef struct T_fn_80150158_obj T_fn_80150158_obj;
typedef struct T_fn_801508C0_mgr T_fn_801508C0_mgr;
typedef struct T_fn_80150E80_scene T_fn_80150E80_scene;
typedef struct T_fn_80150E80_scene_f8C T_fn_80150E80_scene_f8C;
typedef struct T_fn_801518D4_obj T_fn_801518D4_obj;
typedef struct T_fn_801515D4_temp_r4 T_fn_801515D4_temp_r4;
typedef struct T_fn_80151828_obj T_fn_80151828_obj;
typedef struct T_fn_80151C38_entry T_fn_80151C38_entry;
typedef struct T_fn_80151CFC_obj T_fn_80151CFC_obj;
typedef struct T_fn_80151E18_p T_fn_80151E18_p;
typedef struct T_fn_801525B4_obj T_fn_801525B4_obj;
typedef struct T_fn_801525B4_p T_fn_801525B4_p;
typedef struct T_fn_801526FC_scene T_fn_801526FC_scene;
typedef struct T_fn_80152990_mgr T_fn_80152990_mgr;
typedef struct T_fn_80152C04_mgr T_fn_80152C04_mgr;
typedef struct T_fn_80152F54_obj T_fn_80152F54_obj;
typedef struct T_fn_80153260_item T_fn_80153260_item;
typedef struct T_fn_80153260_arg1 T_fn_80153260_arg1;
typedef struct T_fn_8015351C_elem T_fn_8015351C_elem;
typedef struct T_fn_80152F54_obj_f46C T_fn_80152F54_obj_f46C;
typedef struct T_8014EDB0_58 T_8014EDB0_58;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x4C]; \
    struct T_lbl_8056FF40_f4C *f4C; \
    u8 p50[0x28]; \
    u64 f78; \
    u64 f80; \
    u64 f88; \
    u64 f90;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8; \
    u8 pDC[0x74]; \
    s32 f150;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C; \
    u8 p60[0xC]; \
    struct T_lbl_8056FFC8_f6C *f6C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80402300_f368_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct Obj80402300_f368 { Obj80402300_f368_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFC8_f6C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C;
struct T_lbl_8056FFC8_f6C { T_lbl_8056FFC8_f6C_MEMBERS };
/* the stage actor manager's f0 object (S8019F284.f0) as this unit reads it */
struct S_Body801C4808_801C1D1C_f48_f0 {
    u8 p0[0x70];
    void *f70;
};
#define T_lbl_8056FF40_f4C_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34;
struct T_lbl_8056FF40_f4C { T_lbl_8056FF40_f4C_MEMBERS };
#define T_fn_8014EDB0_item_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x38]; \
    u32 f90;
struct T_fn_8014EDB0_item { T_fn_8014EDB0_item_MEMBERS };
#define T_fn_8014FE34_temp_r25_f1B8_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x30]; \
    s32 f94;
struct T_fn_8014FE34_temp_r25_f1B8 { T_fn_8014FE34_temp_r25_f1B8_MEMBERS };
#define T_fn_80150158_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC;
struct T_fn_80150158_obj { T_fn_80150158_obj_MEMBERS };
#define T_fn_801508C0_mgr_MEMBERS \
    u8 p0[0x54]; \
    s32 *f54; \
    s32 f58;
struct T_fn_801508C0_mgr { T_fn_801508C0_mgr_MEMBERS };
#define T_fn_80150E80_scene_MEMBERS \
    u8 p0[0x8C]; \
    struct T_fn_80150E80_scene_f8C *f8C;
struct T_fn_80150E80_scene { T_fn_80150E80_scene_MEMBERS };
#define T_fn_80150E80_scene_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80150E80_scene_f8C { T_fn_80150E80_scene_f8C_MEMBERS };
#define T_fn_801518D4_obj_MEMBERS \
    u8 p0[0x4]; \
    struct SlgArmsSprite *f4; \
    u8 p8[0x1C]; \
    struct SlgArmsSprite *f24; \
    u8 p28[0x88]; \
    struct SlgArmsSprite *fB0;
struct T_fn_801518D4_obj { T_fn_801518D4_obj_MEMBERS };
#define T_fn_801515D4_temp_r4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4 { T_fn_801515D4_temp_r4_MEMBERS };
#define T_fn_80151828_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    u8 pA0[0xCC]; \
    struct { s32 a; f32 b; f32 c; f32 d; f32 e; f32 f; } f16C; /* slide parameters */
struct T_fn_80151828_obj { T_fn_80151828_obj_MEMBERS };
#define T_fn_80151C38_entry_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x48]; \
    s32 f13C;
struct T_fn_80151C38_entry { T_fn_80151C38_entry_MEMBERS };
#define T_fn_80151CFC_obj_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x14]; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4;
struct T_fn_80151CFC_obj { T_fn_80151CFC_obj_MEMBERS };
#define T_fn_80151E18_p_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T_fn_80151E18_p { T_fn_80151E18_p_MEMBERS };
#define T_fn_801525B4_obj_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x30]; \
    s32 f94;
struct T_fn_801525B4_obj { T_fn_801525B4_obj_MEMBERS };
#define T_fn_801525B4_p_MEMBERS \
    u8 p0[0x48]; \
    u32 f48;
struct T_fn_801525B4_p { T_fn_801525B4_p_MEMBERS };
#define T_fn_801526FC_scene_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x14]; \
    s32 f64;
struct T_fn_801526FC_scene { T_fn_801526FC_scene_MEMBERS };
typedef struct T_fn_80152990_mgr {
    u8 p0[0x54];
    SlgArmsInformation *f54;
    u32 f58;
} T_fn_80152990_mgr;
#define T_fn_80152C04_mgr_MEMBERS \
    u8 p0[0x4C]; \
    void **f4C; \
    s32 f50;
struct T_fn_80152C04_mgr { T_fn_80152C04_mgr_MEMBERS };
#define T_fn_80152F54_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xB8]; \
    u8 f150[0x34]; \
    void *f184; \
    u8 p188[0x20]; \
    void *f1A8; \
    u8 p1AC[0x2C0]; \
    struct T_fn_80152F54_obj_f46C *f46C;
struct T_fn_80152F54_obj { T_fn_80152F54_obj_MEMBERS };
#define T_fn_80153260_item_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x38]; \
    void *f90;
struct T_fn_80153260_item { T_fn_80153260_item_MEMBERS };
#define T_fn_80153260_arg1_MEMBERS \
    u8 p0[0x90]; \
    void *f90;
struct T_fn_80153260_arg1 { T_fn_80153260_arg1_MEMBERS };
#define T_fn_8015351C_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8015351C_elem { T_fn_8015351C_elem_MEMBERS };
typedef struct T_fn_80152F54_obj_f46C {
    u8 p0[0x150];
    u8 f150[0x58];
    void *f1A8;
} T_fn_80152F54_obj_f46C;
#define T_8014EDB0_58_MEMBERS \
    struct T_fn_801515D4_temp_r4 *f0; \
    struct T_fn_801515D4_temp_r4 *f4; \
    struct T_fn_801515D4_temp_r4 *f8; \
    struct T_fn_801515D4_temp_r4 *fC; \
    struct T_fn_801515D4_temp_r4 *f10; \
    struct T_fn_801515D4_temp_r4 *f14; \
    struct T_fn_801515D4_temp_r4 *f18; \
    struct T_fn_801515D4_temp_r4 *f1C; \
    struct T_fn_801515D4_temp_r4 *f20; \
    struct T_fn_801515D4_temp_r4 *f24; \
    struct T_fn_801515D4_temp_r4 *f28; \
    struct T_fn_801515D4_temp_r4 *f2C; \
    struct T_fn_801515D4_temp_r4 *f30;
struct T_8014EDB0_58 { T_8014EDB0_58_MEMBERS };
void SlgMain_ChangeField(void *, u32, s32);
typedef void Ret80153488;
s32 SlgPadSys_IsInputEnabled(void);

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;

typedef struct Vec4_150C { f32 x,y,z,w; } Vec4_150C;

extern const u32 lbl_803BFF80[]; extern const u32 lbl_803BFF90[];

extern void *gHyCurrentEnv;

static inline u32 swap32(s32 tag) {
#ifdef TARGET_PC
    return SWV_FOURCC(tag); /* PC: only called with tag constants: a real byte swap of the value */
#else
    return __lwbrx(&tag, 0);
#endif
}

static inline void *getScene88(S_getScene88_8014EDB0 *scene) {
    return scene != NULL ? scene->f88 : NULL;
}

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

static inline BOOL isNotReady(s32 arg0) {
    s32 fn_801C113C(s32);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
#include "cpp/GnkTask.hpp"
struct ModelPose152F {
 u8 pad[4];
#ifdef TARGET_PC
 void *swv_vt_ModelPose152F; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void v0() { return SWV_VFN(swv_vt_ModelPose152F, 0x8, void (*)(void *))((void *)this); }
 void v1() { return SWV_VFN(swv_vt_ModelPose152F, 0xC, void (*)(void *))((void *)this); }
 void v2() { return SWV_VFN(swv_vt_ModelPose152F, 0x10, void (*)(void *))((void *)this); }
 void pose(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ModelPose152F, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void pose(s32,s32);
#endif
 u8 p8[0x8];
 f32 f10[3][4]; /* the model matrix the pose is built in */
};
extern "C" void fn_8001AEA4(void*,void*);
extern "C" void SlgUnit_UpdateTransform(void*);
extern "C" void IzMtx_Copy(void*,void*);
extern "C" void IzMtx_Concat(void*,void*,void*);
extern "C" void IzMtx_CopyRotY(void*,void*,s32);
struct AttachObj8014 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_AttachObj8014; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_AttachObj8014, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_AttachObj8014, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_AttachObj8014, 0x10, void (*)(void *))((void *)this); }
    s32 getAttach(s32 a0) { return SWV_VFN(swv_vt_AttachObj8014, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
#endif
};
#ifdef TARGET_PC
extern "C" M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
extern "C" M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
extern "C" void SlgArmsSprite_AttachSpriteToBone(void *, void *, s32);

struct DelChild {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelChild, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelChild();
#endif
};
struct SoundIface {
#ifdef TARGET_PC
    void *swv_vt_SoundIface; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_SoundIface, 0x8, void (*)(void *))((void *)this); }
    s32 play(s32 a0) { return SWV_VFN(swv_vt_SoundIface, 0xC, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual s32 play(s32 id);
#endif
};
#pragma cplusplus off


void * SlgArmsBase_ctor(struct SlgArmsInformation *arg0, s32 arg1, s32 arg2);

s32 SlgArmsBase_dtor(struct SlgArmsInformation *arg0, s32 arg1);

void SlgArmsBase_Phase2Post(void *arg0);

void SlgArmsBase_Phase3Pre(void *arg0);

s32 SlgArmsBase_Phase3Post(void *arg0);

s32 SlgArmsBase_CreateSpr(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgArmsBase_SetupSprLayout(void *arg0, void *arg1);

s32 SlgArmsBase_CreateText(void *arg0, s32 arg1, s32 arg2);

void fn_8014BD4C(void *arg0);

s32 SlgArmsBase_Error(void *arg0, s32 arg1, ...);

s32 SlgArmsBase_CountDown(void *arg0);

#pragma cplusplus on

extern "C" M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);

struct Rec8014 { s32 key; u32 count; s32 pad[2]; };
typedef struct { u8 pad[0x1B8]; void *items[0x63]; s32 index; } Items532E4;
static inline s32 findIndexU32(u32 *list, u32 n, u32 value) {
    u32 i;
    for (i = 0; i < n; i++) {
        if (value == list[i]) {
            return i;
        }
    }
    return -1;
}
struct RecTable8014 { u8 pad[0xB7C]; u32 num; Rec8014 *recs; };

/* data (moved from auto_data/data_80401CA0.c) */
/* one 28-byte record of the tables SlgArmsInformationStatusLayout / SlgArmsInformationFaceLayout (read by SlgArmsBase_SetupSprLayout; f10 = the sound tag the static
   initialiser SlgArmsInformation_InitTables stores byte-swapped) */
typedef struct Rec8015 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u32 f10;
    f32 f14;
    u32 f18;
} Rec8015;
#ifdef TARGET_PC
extern "C" /* PC: the C-mode code below declares it extern (C linkage) */
#endif
Rec8015 SlgArmsInformationStatusLayout[36] = {
    { 9, 0, 0, -1, 0, 0.0f, 0 },
    { 0xA, 0x14, 1, 9, 0, 0.0f, 0 },
    { 0xB, 0x14, 2, 0xA, 0, 16.0f, 0 },
    { 0xC, 0x14, 2, 0xA, 0, 32.0f, 0 },
    { 0xD, 0x14, 2, 0xA, 0, 48.0f, 0 },
    { 0xE, 0x14, 2, 0xA, 0, 80.0f, 0 },
    { 0xF, 0x14, 2, 0xA, 0, 95.0f, 0 },
    { 0x10, 0x14, 2, 0xA, 0, 112.0f, 0 },
    { 0x11, 0x14, 2, 0xA, 0, 128.0f, 0 },
    { 0x12, 0x14, 1, 9, 0, 0.0f, 0 },
    { 0x13, 0x14, 2, 0x12, 0, 16.0f, 0 },
    { 0x14, 0x14, 2, 0x12, 0, 32.0f, 0 },
    { 0x15, 0x14, 2, 0x12, 0, 48.0f, 0 },
    { 0x16, 0x14, 2, 0x12, 0, 80.0f, 0 },
    { 0x17, 0x14, 2, 0x12, 0, 95.0f, 0 },
    { 0x18, 0x14, 2, 0x12, 0, 112.0f, 0 },
    { 0x19, 0x14, 2, 0x12, 0, 128.0f, 0 },
    { 0x1A, 0x14, 1, 9, 0, 0.0f, 0 },
    { 0x1B, 0x14, 2, 0x1A, 0, 16.0f, 0 },
    { 0x1C, 0x14, 2, 0x1A, 0, 56.0f, 0 },
    { 0x1D, 0x14, 2, 0x1A, 0, 72.0f, 0 },
    { 0x1E, 0x14, 2, 0x1A, 0, 112.0f, 0 },
    { 0x1F, 0x14, 2, 0x1A, 0, 128.0f, 0 },
    { 0x20, 0x14, 1, 9, 0, 0.0f, 0 },
    { 0x21, 0x14, 2, 0x20, 0, 16.0f, 0 },
    { 0x22, 0x14, 2, 0x20, 0, 56.0f, 0 },
    { 0x23, 0x14, 2, 0x20, 0, 72.0f, 0 },
    { 0x24, 0x14, 2, 0x20, 0, 112.0f, 0 },
    { 0x25, 0x14, 2, 0x20, 0, 128.0f, 0 },
    { 0x26, 0x14, 1, 9, 0, 0.0f, 0 },
    { 0x27, 0x14, 2, 0x26, 0, 16.0f, 0 },
    { 0x28, 0x14, 2, 0x26, 0, 56.0f, 0 },
    { 0x29, 0x14, 2, 0x26, 0, 72.0f, 0 },
    { 0x2A, 0x14, 2, 0x26, 0, 112.0f, 0 },
    { 0x2B, 0x14, 2, 0x26, 0, 128.0f, 0 },
    { -1, 0, 0, 0, 0, 0.0f, 0 }
};
#ifdef TARGET_PC
extern "C"
#endif
Rec8015 SlgArmsInformationFaceLayout[8] = {
    { 2, 4, 0, -1, 0, 0.0f, 0 },
    { 5, 0x14, 1, 2, 0, 0.0f, 0 },
    { 6, 0x14, 1, 2, 0, 0.0f, 0 },
    { 7, 0x14, 1, 2, 0, 0.0f, 0 },
    { 8, 0x14, 1, 2, 0, 0.0f, 0 },
    { 3, -1, 1, 2, 0, 0.0f, 0 },
    { 4, -1, 1, 2, 0, 0.0f, 0 },
    { -1, 0, 0, 0, 0, 0.0f, 0 }
};

typedef struct T_fn_8014EDB0_p {
    s32 f0;
} T_fn_8014EDB0_p;
typedef struct T_fn_8014EDB0_q {
    u8 p0[0x4];
    u8 f4[0x1B4];
    struct T_fn_8015351C_elem *f1B8;
} T_fn_8014EDB0_q;
extern "C" void *SlgArmsInformation_ctor(SlgArmsInformation *arg0, s32 arg1, s32 arg2) {
    s32 SlgUnits_CountOrdered(void *);
    s32 SlgUnits_GetOrdered(void *, u32);
    s32 SlgUnits_FindById(void *, s32);
    s32 SlgPadSys_IsInputEnabled(void);
    void SlgArmsInformation_selectUnit(SlgArmsInformation *, T_fn_8015351C_elem *);
#ifdef TARGET_PC
    M2C_UNK GnkPrintf(const void *, ...); /* PC: as defined in text_8000EBB0.c */
#else
    M2C_UNK GnkPrintf(const char *, ...);
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF40 *gSlgPadSys;

    extern void *SlgArmsInformation_vtbl[];
    extern const StrPool_803BFFA0 SlgArmsInformationStrings;
    T_fn_8014EDB0_p *p;
    T_fn_8014EDB0_q *q;
    T_fn_8014EDB0_item *item;
    T_fn_8015351C_elem *scene;
    T_lbl_8056FF40_f4C *state;
    s32 i;
    u32 j;
    u32 k;
    u32 n;
    s32 found;
    s32 off;
    u32 idx;
    u32 count;

    SlgArmsBase_ctor(arg0, arg1, arg2);
    arg0->vt10 = SlgArmsInformation_vtbl;
    arg0->vt34 = &SlgArmsInformation_vtbl[14];
    scene = (T_fn_8015351C_elem *)gSlgWork->f68;
    arg0->f0 = 0x46494153;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f198 = 0;
    arg0->f194 = -1;
    arg0->f19C = -1;
    arg0->f1A0 = -1;
    arg0->f1A4 = -1;
    arg0->f1A8 = -1;
    arg0->f1AC = -1;
    arg0->f1B0 = 0;
    arg0->f1B4 = 0;
    arg0->f350 = 0;
    arg0->f354 = 0;
    arg0->f360 = 0;
    arg0->f364 = 0;
    arg0->f368 = 0;
    arg0->f36C = 0;
    for (i = 0; i < 99; i++) {
        arg0->f1B8[i] = 0;
    }
    arg0->f344 = 0;
    arg0->f348 = 0;
    arg0->f34C = SlgUnits_CountOrdered(&gSlgWork->f64_s);
    arg0->f35C = 0.0f;
    for (k = 0; k < arg0->f34C; k++) {
        item = (T_fn_8014EDB0_item *)SlgUnits_GetOrdered(&gSlgWork->f64_s, k);
        arg0->f1B8[arg0->f348] = item;
        arg0->f348++;
    }
    if (arg0->f1B8[0] != scene) {
        for (k = 1; k < arg0->f348; k++) {
            if (arg0->f1B8[k] == scene) {
                for (j = k; j >= 1; j--) {
                    arg0->f1B8[k] = arg0->f1B8[(s32)(k - 1)]
;
                }
                arg0->f1B8[0] = scene;
                break;
            }
        }
    }
    idx = 0;
    count = gSlgWork->f64_s.f4E0;
    p = (T_fn_8014EDB0_p *)gSlgWork->f64_s.f354;
    while (idx < count) {
        item = (T_fn_8014EDB0_item *)SlgUnits_FindById(&gSlgWork->f64_s, p->f0);
        if (item->f54 & 0x2000) {
            n = arg0->f348;
            found = 1;
            for (k = 0; k < n; k++) {
                T_fn_8015351C_elem *e = (T_fn_8015351C_elem *)arg0->f1B8[k];
                if (e->f90 == item->f90) {
                    found = 0;
                    break;
                }
            }
            if (found) {
                if (n >= 0x63) break;
                arg0->f1B8[n] = item;
                arg0->f348++;
            }
        }
        p++;
        idx++;
    }
    {
        u32 c2;
        T_fn_8014EDB0_item *it;
        s32 o2;
        T_fn_8014EDB0_q *r;
        u32 m;
        u32 i2;
        s32 ok;
        i2 = 0;
        o2 = 0;
        c2 = gSlgWork->f3B4;
        while (i2 < c2) {
            {
                S8019F284 *mgr = &gSlgWork->f64_s;
                if (i2 >= mgr->f350) {
                    it = 0;
                } else {
                    it = *(T_fn_8014EDB0_item **)((u8 *)mgr->f1C4 + o2);
                }
            }
            if (it->f54 & 0x2000) {
                m = arg0->f348;
                ok = 1;
                for (k = 0, r = (T_fn_8014EDB0_q *)arg0; k < m; k++, r = (T_fn_8014EDB0_q *)(r->f4)) {
                    if (r->f1B8->f90 == it->f90) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) {
                    if (m >= 0x63) break;
                    arg0->f1B8[m] = it;
                    arg0->f348++;
                }
            }
            o2 += 4;
            i2++;
        }
    }
    SlgArmsInformation_selectUnit(arg0, scene);
    SlgArmsBase_CreateText(arg0, 0xD, 0x6E);
    fn_8014BD4C(arg0);
    if (gSlgPadSys != NULL && SlgPadSys_IsInputEnabled() != 0) {
        state = gSlgPadSys->f4C;
        arg0->f358 = (s32) state->f34;
    }
    if (gSlgPadSys != NULL && SlgPadSys_IsInputEnabled() != 0) {
        state = gSlgPadSys->f4C;
        state->f30 = (s32) state->f30;
        state->f34 = 12.0f;
    }
    {
    SoundIface *vSoundIface = (SoundIface *)(&arg0->vt34);
    vSoundIface->play(0x63);
    }
    GnkPrintf(SlgArmsInformationStrings.s0);
    return arg0;
}
#pragma cplusplus off

void *SlgArmsInformation_dtor(void *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgArmsBase_dtor(struct SlgArmsInformation *, s32);
#else
    M2C_UNK SlgArmsBase_dtor();
#endif
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
#ifdef TARGET_PC
        SlgArmsBase_dtor((struct SlgArmsInformation *) arg0, 0);
#else
        SlgArmsBase_dtor(arg0, 0);
#endif
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void GnkDelete(void *);
extern "C" Ret80153488 SlgArmsInformation_broadcastPageLeaveMsg(SlgArmsInformation *, s32);

#ifdef TARGET_PC
extern "C" M2C_UNK GnkPrintf(const void *, ...);
#else
extern "C" void GnkPrintf(void *, ...);
#endif
extern "C" void SlgArmsInformation_Kill(SlgArmsInformation *arg0) {
 extern T_lbl_8056FF40 *gSlgPadSys;
 extern const StrPool_803BFFA0 SlgArmsInformationStrings;
 GnkTaskV *p;
 DelChild *d;
 GnkTaskV *q;
 s32 value;
 T_lbl_8056FF40_f4C *state;
 p=((GnkTaskV *)arg0->f368);
 if(p){p->m803ABC68();arg0->f368=0;}
 d=((DelChild *)arg0->f36C);
 if(d){SWV_VDELETE(d);arg0->f36C=0;}
 state=arg0->f1B0;
 if(state){GnkDelete(state);arg0->f1B0=0;}
 value=arg0->f358;
 if(gSlgPadSys && SlgPadSys_IsInputEnabled()){
 state=gSlgPadSys->f4C;
 state->f30=(s32)state->f30;
 state->f34=value;
 }
 q=((GnkTaskV *)arg0->f198);
 if(q){SWV_VDELETE(q);arg0->f198=0;}
 p=((GnkTaskV *)arg0->f350);if(p){p->m800074F8();arg0->f350=0;}
p=((GnkTaskV *)arg0->f354);if(p){p->m800074F8();arg0->f354=0;}
p=((GnkTaskV *)arg0->f364);if(p){p->m803ABC68();arg0->f364=0;}
p=((GnkTaskV *)arg0->f360);if(p){p->m800074F8();arg0->f360=0;}
 SlgArmsInformation_broadcastPageLeaveMsg(arg0,arg0->f48);
 {
 SoundIface *vSoundIface = (SoundIface *)(&arg0->vt34);
 vSoundIface->play(100);
 }
 GnkPrintf((char *)(SlgArmsInformationStrings.s24));
 arg0->f18|=0x80000000;
}
#pragma cplusplus reset

void SlgArmsInformation_Phase1Pre(SlgArmsInformation *arg0) {
s32 SlgArmsInformation_PadProc(SlgArmsInformation *); s32 SlgArmsInformation_Change(SlgArmsInformation *); M2C_UNK fn_80150158(SlgArmsInformation *); s32 fn_80150234(SlgArmsInformation *);
if ((arg0->f4 & 0x40000000) || arg0->f4C_1 == 3 || arg0->f4C == 1) return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
switch (arg0->f4C) {
case 9: if (SlgArmsInformation_PadProc(arg0) == 0 && SlgArmsInformation_Change(arg0) == 0) fn_80150158(arg0); break;
case 5: fn_80150234(arg0); break;
}
}

s32 SlgArmsInformation_PadProc(SlgArmsInformation *arg0);
typedef struct T_fn_8014F5EC_obj {
    u8 p0[0x1A4];
    void *f1A4[101];
    s32 f338;
    u8 p33C[0x118];
    u32 f454;
} T_fn_8014F5EC_obj;
typedef struct T_lbl_8056FF88 {
    u8 p0[0x80];
    T_lbl_8056FFC8_f6C *f80;
    u8 p84[0x4];
    void *f88;
} T_lbl_8056FF88;
s32 SlgArmsInformation_PadProc(SlgArmsInformation *arg0) {
    s32 SlgPadSys_IsInputEnabled(void);
    void SlgArmsInformation_closeAll(SlgArmsInformation *);
    s32 fn_80153260(SlgArmsInformation *, T_fn_80153260_arg1 *);
    s32 fn_801532AC(SlgArmsInformation *);
    s32 fn_801532E4(const Items532E4 *);
    void SlgArmsInformation_changePage(SlgArmsInformation *, s32, s32, f32);
    void SlgArmsInformation_selectUnit(SlgArmsInformation *, T_fn_8015351C_elem *);
    void SlgCameraSysSetMode(s32);
    void SlgMain_ChangeField(void *, u32, s32);
    M2C_UNK SlgArmsInformation_releaseModel(s32);
    M2C_UNK SlgArmsInformation_releaseTexture(s32);
    M2C_UNK SlgArmsInformation_releaseAbk(s32);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 ret;
    s32 confirm;
    s32 motion;
    s32 var_r0;
    s32 kind;
    T_fn_8014F5EC_obj *obj;
    u32 id;
    u32 current;

    ret = 0;
    confirm = 0;
    motion = -1;
    switch (arg0->f48) {
    case 0:
    case 1:
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f88 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f35C < 12.0f) {
                if (arg0->f48 == 1) {
                    arg0->f350->f4C = 3;
                }
                confirm = 1;
                ret = 1;
            }
            arg0->f35C = 0.0f;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f78 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f35C < 20.0f) {
                arg0->f35C += 1.0f;
            }
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532E4((const Items532E4 *)arg0) != 0) {
                SlgArmsInformation_changePage(arg0, 7, arg0->f48 == 0, 0.0f);
                motion = 10;
                if (arg0->f48 == 0) {
                    motion = 11;
                }
            } else {
                SlgSePlay(4, 0, 1, -1, 0.0f);
            }
            ret = 1;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            SlgArmsInformation_changePage(arg0, 7, 3, 0.0f);
            motion = 13;
            ret = 1;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0xC0) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532AC(arg0) != 0) {
                SlgArmsInformation_changePage(arg0, 7, 2, 0.0f);
                motion = 12;
                ret = 1;
            } else {
                SlgSePlay(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    case 2:
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f88 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f35C < 12.0f) {
                if (arg0->f48 == 2) {
                    arg0->f354->f4C = 6;
                }
                confirm = 1;
                ret = 1;
            }
            arg0->f35C = 0.0f;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f78 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f35C < 20.0f) {
                arg0->f35C += 1.0f;
            }
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            obj = (T_fn_8014F5EC_obj *)arg0->f354;
            if (fn_80153260(arg0, PC_CAST(T_fn_80153260_arg1 *) obj->f1A4[obj->f338]) != 0) {
                SlgArmsInformation_changePage(arg0, 7, 0, 0.0f);
                motion = 14;
                ret = 1;
            } else {
                SlgSePlay(4, 0, 1, -1, 0.0f);
            }
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            obj = (T_fn_8014F5EC_obj *)arg0->f354;
            if (fn_80153260(arg0, PC_CAST(T_fn_80153260_arg1 *) obj->f1A4[obj->f338]) != 0) {
                SlgArmsInformation_changePage(arg0, 7, 3, 0.0f);
                motion = 15;
                ret = 1;
            } else {
                SlgSePlay(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    case 3:
    case 4:
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f88 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f35C < 12.0f) {
                confirm = 1;
                ret = 1;
            }
            arg0->f35C = 0.0f;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f78 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f35C < 20.0f) {
                arg0->f35C += 1.0f;
            }
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            SlgArmsInformation_changePage(arg0, 7, 0, 0.0f);
            motion = 16;
            ret = 1;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            if (arg0->f48 == 3) {
                SlgArmsInformation_changePage(arg0, 7, 4, 0.0f);
                motion = 18;
            } else {
                SlgArmsInformation_changePage(arg0, 7, 3, 0.0f);
                motion = 19;
            }
            ret = 1;
            break;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            enum { Kind3=3, Kind4=4 };
            SlgArmsInformation_changePage(arg0, 7, arg0->f48 == 3 ? Kind4 : Kind3, 0.0f);
            return 1;
        }
        if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (gSlgPadSys->f80 & 0xC0) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532AC(arg0) != 0) {
                SlgArmsInformation_changePage(arg0, 7, 2, 0.0f);
                motion = 17;
                ret = 1;
            } else {
                SlgSePlay(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    }
    if (confirm != 0) {
        SlgArmsInformation_closeAll(arg0);
        arg0->f4C = 2;
        arg0->f54 = 12.0f;
        SlgCameraSysSetMode(1);
        SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)gSlgWork->f68);
        SlgArmsInformation_releaseModel((s32)arg0);
        SlgArmsInformation_releaseTexture((s32)arg0);
        SlgArmsInformation_releaseAbk((s32)arg0);
        obj = (T_fn_8014F5EC_obj *)gSlgWork->f68;
        current = gSlgFlag->f8;
        if (current != (id = obj->f454)) {
            SlgMain_ChangeField(gSlgMain, id, 0);
        }
    }
    if (motion >= 0) {
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(*((void **)arg0->f60), motion, 0, -1, 0.0f, 0.0f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(*((void **)arg0->f60), motion, 0.0f, 0, -1, 0.0f);
#endif
    }
    return ret;
}

s32 SlgArmsInformation_Change(SlgArmsInformation *arg0);
typedef struct T_fn_8014FE34_temp_r3 {
    u8 p0[0x1A4];
    void *f1A4[101];
    s32 f338;
} T_fn_8014FE34_temp_r3;
s32 SlgArmsInformation_Change(SlgArmsInformation *arg0) {
    s32 SlgGetCharCategory(s32);s32 SlgPadSys_IsInputEnabled(void);void SlgArmsInfoActionOrder_CharChange(void*,s32);void SlgArmsInfoCoop_SetUnit(void*,void*);
    void ArmsSysSetScreenCenterTypeCoop(void*);s32 fn_801CE0D8(s32);void SlgMain_ChangeField(void*,u32,s32);
    M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
#ifdef TARGET_PC
    M2C_UNK GnkPrintf(const void *, ...);void SlgArmsInformation_selectUnit(SlgArmsInformation *,T_fn_8015351C_elem *);void fn_8014BD4C(void*);
#else
    void GnkPrintf(void*,...);void SlgArmsInformation_selectUnit(SlgArmsInformation *,T_fn_8015351C_elem *);void fn_8014BD4C(void*);
#endif
    void SlgArmsInformation_setupView(SlgArmsInformation *);M2C_UNK fn_80151E18(SlgArmsInformation *,s32);void fn_80151FD4(SlgArmsInformation *,S801A67E0 *);void SlgArmsInformation_setupStatus(SlgArmsInformation *,S801A67E0 *);void fn_80152358(SlgArmsInformation *,s32);
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    extern const StrPool_803BFFA0 SlgArmsInformationStrings;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r25;
    s32 var_r31;
    s32 var_r30;
    u32 temp_r3_2;
    u32 var_r0_3;
    u32 var_r29;
    S801A67E0 *var_r28;
    u32 var_r27;
    S801A67E0 **temp_r25;
    T_fn_8014FE34_temp_r3 *temp_r3;
    S801A67E0 *temp_r3_3;
 
    var_r31 = 0;
    var_r30 = 0;
    var_r28 = PC_CAST(S801A67E0 *) NULL;
    if ((gSlgPadSys == NULL) || (SlgPadSys_IsInputEnabled() == 0)) {
        var_r0 = 0;
    } else {
        var_r0 = (gSlgPadSys->f90 & 8) != 0;
    }
    if (var_r0 != 0) {
        var_r31 = 1;
        var_r30 = 1;
    }
    if ((gSlgPadSys == NULL) || (SlgPadSys_IsInputEnabled() == 0)) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = (gSlgPadSys->f90 & 4) != 0;
    }
    if (var_r0_2 != 0) {
        var_r31 = 1;
        var_r30 -= 1;
    }
    if (var_r30 == 0) {
        return var_r31 != 0;
    }
    if ((s32) arg0->f48 == 2) {
        if ((void *) arg0->f354 != NULL) {
            SlgArmsInfoActionOrder_CharChange(arg0->f354,var_r30);
            temp_r3 = (T_fn_8014FE34_temp_r3 *)arg0->f354;
            var_r28 = PC_CAST(S801A67E0 *) temp_r3->f1A4[temp_r3->f338];
        }
    } else {
        var_r27 = arg0->f344;
        if ((u32) arg0->f348 > 1U) {
            var_r29 = 0U;
            while(var_r29 < (temp_r3_2=arg0->f348)) {
                if (var_r30 == 1) {
                    var_r27 += 1;
                    if (temp_r3_2 <= var_r27) {
                        var_r27 = 0;
                    }
                } else {
                    var_r0_3 = temp_r3_2 - 1;
                    if ((s32) var_r27 != 0) {
                        var_r0_3 = var_r27 - 1;
                    }
                    var_r27 = var_r0_3;
                }
                if ((((s32) arg0->f48 != 1) || ((temp_r25 = (S801A67E0 **)&arg0->f1B8[var_r27], isUnset((*temp_r25)->f94)) && ((*temp_r25)->f60 & 8))) && (temp_r3_3 = PC_CAST(S801A67E0 *) arg0->f1B8[var_r27], (((temp_r3_3->f54 & 0x2000) == 0) == 0))) {
                    var_r28 = PC_CAST(S801A67E0 *) ((void *)temp_r3_3);
                    break;
                } else {
                    var_r29 += 1;

                }
            }
        }
    }
    if (var_r28 == NULL) {
        return 0;
    }
    SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)var_r28);
    var_r25 = 0;
    fn_8014BD4C(arg0);
    temp_r0 = arg0->f48;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r25 = 7;
        break;
    case 1:
        if ((s32) arg0->f350 != 0) {
            SlgArmsInfoCoop_SetUnit(arg0->f350,var_r28);
        }
        ArmsSysSetScreenCenterTypeCoop(var_r28);
        break;
    case 3:
        var_r25 = 1;
        SlgArmsInformation_setupView(arg0);
        break;
    case 4:
        var_r25 = 9;
        SlgArmsInformation_setupView(arg0);
        break;
    }
    if (var_r25 & 1) {
        fn_80151E18(arg0, (s32)var_r28);
    }
    if (var_r25 & 2) {
        fn_80151FD4(arg0, var_r28);
    }
    if (var_r25 & 4) {
        SlgArmsInformation_setupStatus(arg0, var_r28);
    }
    if (var_r25 & 8) {
        fn_80152358(arg0, (s32)var_r28);
    }
    if ((u32) var_r28->f454 != (u32) gSlgFlag->f8) {
        SlgMain_ChangeField(gSlgMain,((u32)var_r28->f454),0);
    }
    SlgSePlay(5, 0, 1, -1, 0.0f);
    #pragma cplusplus on
    ((SoundIface*)(&arg0->vt34))->play(0x6F);
    GnkPrintf((char *)(SlgArmsInformationStrings.s47), fn_801CE0D8(var_r28->f94), var_r28->f90);
    return var_r31;
}

extern "C" s32 fn_801ADCD8(s32);
extern "C" s32 SlgSeIsPlaying(s32);

extern "C" M2C_UNK fn_80150158(SlgArmsInformation *arg0) {
    extern T_lbl_8056FFE8 *gSlgFreeCursor;
    extern T_lbl_8056FFBC *gSlgWork;
    
    T_fn_80150158_obj *obj;

    if ((gSlgFreeCursor != 0 ? fn_801ADCD8(((s32)gSlgFreeCursor)) : 0) == 0) {
        return 0;
    }
    obj = (T_fn_80150158_obj *)arg0->f1B8[arg0->f344];
    if ((obj->fAC & 0x901) || obj->f94 == 0x271E) {
        if (SlgSeIsPlaying(4) == 0) {
            SlgSePlay(4, 0, 1, -1, 0.0f);
        }
        return 0;
    }
    arg0->f4C = 4;
    gSlgWork->f90 = 1;
    {
    SoundIface *vSoundIface = (SoundIface *)(&arg0->vt34);
    vSoundIface->play(0x77);
    }
    return 1;
}
extern "C" s32 fn_80153260(SlgArmsInformation *, T_fn_80153260_arg1 *);
extern "C" void SlgArmsInformation_selectUnit(SlgArmsInformation *, T_fn_8015351C_elem *);

typedef struct V_fn_80150234_arg0_f1B8_arg0_f344 {
    u8 p0[0x90];
    s32 f90;
} V_fn_80150234_arg0_f1B8_arg0_f344;
typedef struct V_fn_80150234_S {
    u8 p0[0x50];
    RecTable8014* f50;
} V_fn_80150234_S;
extern "C" s32 fn_80150234(SlgArmsInformation *arg0) {
    s32 SlgPadSys_IsInputEnabled(void);
    void SlgArmsInformation_closeAll(SlgArmsInformation *);
    s32 fn_801532AC(SlgArmsInformation *);
    
    s32 fn_801532E4(const Items532E4 *);
    
    void SlgCameraSysSetMode(s32);
    M2C_UNK SlgCameraSysSetTargetUnit(s32);
    
    s32 SlgUnits_FindById(void *, s32);
    
    extern T_lbl_8056FFE8 *gSlgFreeCursor;
    s32 SlgGetBattleIndex(s32);
    
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    u32 cur;
    int dir;
    s32 locked;
    u32 *list;
    s32 var_r0;
    s32 mode;
    long next;
    s32 idx;
    void *targetValue; void *&target=targetValue;
    s32 count;
    Rec8014 *r2;
    S801A67E0 *obj;
    struct { Rec8014 *p; } recS;
    u32 I1, I2, I3; RecTable8014 *T1, *T2; s32 O1, O2; long n; T_lbl_8056FFBC *S_; s32 O3; u32 NUM;
    s32 key;

    if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (gSlgPadSys->f78 & 0x200020) != 0;
    }
    if (var_r0) {
        if (arg0->f35C < 20.0f) {
            arg0->f35C += 1.0f;
        }
    }
    if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (gSlgPadSys->f88 & 0x200020) != 0;
    }
    if (var_r0) {
        if (arg0->f35C < 12.0f) {
            gSlgWork->f90 = 0;
            SlgArmsInformation_closeAll(arg0);
            arg0->f4C = 2;
            arg0->f54 = 12.0f;
            SlgCameraSysSetMode(1);
            SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)gSlgWork->f68);
            obj = (S801A67E0 *)(gSlgWork->f68);
            if ((u32)gSlgFlag->f8 != (idx = obj->f454)) {
                SlgMain_ChangeField(gSlgMain, idx, 0);
            }
            {
            SoundIface *vSoundIface = (SoundIface *)(&arg0->vt34);
            vSoundIface->play(0x78);
            }
        }
        arg0->f35C = 0.0f;
        return 1;
    }
    if (gSlgFreeCursor != 0) {
        mode = gSlgFreeCursor->f150;
    } else {
        mode = 0;
    }
    if (mode) {
        gSlgWork->f90 = 0;
        if (mode == 2) {
            arg0->f48 = 0;
        }
        if (gSlgFreeCursor == 0) {
            target = NULL;
        } else {
            target = (void *)SlgUnits_FindById(&gSlgWork->f64_s, gSlgFreeCursor->fD8);
        }
        SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)target);
        switch (arg0->f48) {
        case 0:
        case 3:
        case 4:
            if (fn_80153260(arg0, (T_fn_80153260_arg1 *)target) == 0) {
                SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)arg0->f1B8[0]);
            }
            break;
        case 1:
            if (fn_801532E4((const Items532E4 *)arg0) == 0) {
                arg0->f48 = 0;
                if (fn_80153260(arg0, (T_fn_80153260_arg1 *)target) == 0) {
                    SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)arg0->f1B8[0]);
                }
            }
            break;
        case 2:
            if (fn_801532AC(arg0) == 0) {
                arg0->f48 = 0;
                if (fn_80153260(arg0, (T_fn_80153260_arg1 *)target) == 0) {
                    SlgArmsInformation_selectUnit(arg0, (T_fn_8015351C_elem *)arg0->f1B8[0]);
                }
            }
            break;
        }
        {
        V_fn_80150234_arg0_f1B8_arg0_f344 *vV_fn_80150234_arg0_f1B8_arg0_f344 = (V_fn_80150234_arg0_f1B8_arg0_f344 *)(arg0->f1B8[arg0->f344]);
        SlgCameraSysSetTargetUnit(vV_fn_80150234_arg0_f1B8_arg0_f344->f90);
        }
        obj = (S801A67E0 *)arg0->f1B8[arg0->f344];
        if (gSlgFreeCursor != 0 && obj != NULL) {
            gSlgFreeCursor->fD8 = obj->f90;
        }
        obj = (S801A67E0 *)arg0->f1B8[arg0->f344];
        if (obj->f454 != (u32)gSlgFlag->f8) {
            SlgMain_ChangeField(gSlgMain, obj->f454, 0);
        }
        arg0->f4C = 6;
        arg0->f54 = 0.0f;
        SlgSePlay(8, 0, 1, -1, 0.0f);
        {
        SoundIface *vSoundIface2 = (SoundIface *)(&arg0->vt34);
        vSoundIface2->play(0x79);
        }
        return 1;
    }
    dir = 0;
    if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (gSlgPadSys->f90 & 1) != 0;
    }
    if (var_r0) {
        dir = -1;
    }
    if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (gSlgPadSys->f90 & 2) != 0;
    }
    if (var_r0 != 0) {
        dir += 1;
    }
    if (!dir) {
        return 0;
    }
    locked = 0;
    cur = gSlgFlag->f8;
    key = gSlgFlag->fC;
    S_ = (T_lbl_8056FFBC *)gSlgWork; S_ = (T_lbl_8056FFBC *)(u32)S_; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    T1 = (RecTable8014 *)S_->f50; T1 = (RecTable8014 *)(u32)T1;
    for (I1 = 0, O1 = 0; I1 < T1->num; O1 += 16, I1++) {
        if (*(s32 *)((u8 *)T1->recs + O1) == key) { recS.p = &T1->recs[I1]; goto found1; }
    }
    recS.p = 0;
found1:
    count = recS.p->count;
    { V_fn_80150234_S *vV_fn_80150234_S = (V_fn_80150234_S *)S_; T2 = vV_fn_80150234_S->f50; } T2 = (RecTable8014 *)(u32)T2; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    NUM = T2->num;
    for (I2 = 0, O2 = 0; I2 < NUM; O2 += 16, I2++) {
        if (*(s32 *)((u8 *)T2->recs + O2) == key) { r2 = &T2->recs[I2]; goto found2; }
    }
    r2 = 0;
found2:
    n = r2 != NULL ? r2->count : 0;
    for (I3 = 0, O3 = 0; I3 < NUM; O3 += 16, I3++) {
        if (*(s32 *)((u8 *)T2->recs + O3) == key) { r2 = &T2->recs[I3]; goto found3; }
    }
    r2 = 0;
found3:
    list = r2 != NULL ? (u32 *)r2->pad[0] : (u32 *)NULL;
    idx = findIndexU32(list, n, cur);
    if ((u32)count <= 1 || idx < 0) {
        SlgSePlay(4, 0, 1, -1, 0.0f);
        return 1;
    }
    dir = idx + dir;
    switch (SlgGetBattleIndex((s32)&arg0->vt34)) {
    case 4:
        if (gSlgFlag->f248 == 0) {
            locked = 1;
        }
        break;
    case 18:
        count = 3;
        break;
    }
    if (dir < 0) {
        dir += count;
    } else if (dir >= count) {
        dir -= count;
    }
    next = ((s32 *)recS.p->pad[0])[dir];
    if (locked) {
        SlgSePlay(4, 0, 1, -1, 0.0f);
        return 1;
    }
    if (next == (s32)cur) {
        return 1;
    }
    SlgSePlay(5, 0, 1, -1, 0.0f);
    SlgMain_ChangeField(gSlgMain, next, 0);
    return 1;
}

#pragma cplusplus off

void SlgArmsInformation_Procedure(SlgArmsInformation *arg0, s32 arg1) {
    void SlgArmsInformation_setupView(SlgArmsInformation *);
    M2C_UNK SlgArmsInformation_releaseModel(s32);
    M2C_UNK SlgArmsInformation_releaseTexture(s32);
    M2C_UNK SlgArmsInformation_releaseAbk(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    switch (arg1) {
    case 10:
        SlgArmsInformation_releaseModel((s32)arg0);
        SlgArmsInformation_releaseTexture((s32)arg0);
        SlgArmsInformation_releaseAbk((s32)arg0);
        break;
    case 11:
        if (gSlgWork->f90 == 0) {
            SlgArmsInformation_setupView(arg0);
        }
        break;
    }
}

void SlgArmsInformation_Phase2Pre(SlgArmsInformation *arg0) {
    volatile SlgArmsInformation *varg0 = arg0;
s32 GnkNew(s32);
s32 GnuGtpa_Init(s32,s32);
void GnkEnvSelect(s32);
M2C_UNK GnkEnvPush();
s32 GnkEnvPop();
void AbkPlayer_Calc(void *,f32);
s32 ArmsSysIsResourcePreLoadReady(s32);
void *ArmsSysGetResourcePreLoad(s32);
void SlgArmsInformation_open(SlgArmsInformation *);
void fn_801515D4(SlgArmsInformation *);
void SlgArmsInformation_closeAll(SlgArmsInformation *);
void SlgArmsInformation_setupPriority(SlgArmsInformation *);

 extern T_lbl_8056FFC8 *gSlgRoot;
 T_fn_801508C0_mgr *mgr;
 s32 *data;
 s32 value, alloc, state, valid;
 SlgArmsInfoCoop *child;
 f32 time;
 u32 flags;
 if((arg0->f4&0x40000000) || arg0->f4C==3 || (state=varg0->f4C)==1)return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 switch (state) {
 default: goto cleanup;
 case 0: {
 if(ArmsSysIsResourcePreLoadReady(0)){
 mgr=PC_CAST(T_fn_801508C0_mgr *) ArmsSysGetResourcePreLoad(0);
 SlgArmsBase_CreateSpr(arg0,45,(s32)mgr,0);
 data=mgr->f54;
 if(data==NULL || mgr->f58==0)value=0;else value=*data;
 arg0->f1B4=value;
 alloc=GnkNew(8);
 if(alloc)alloc=GnuGtpa_Init(alloc,arg0->f1B4);
 arg0->f1B0= PC_CAST(struct T_lbl_8056FF40_f4C *) (void *)(alloc);
 SlgArmsInformation_setupPriority(arg0);
 if(varg0->f4&1){flags=arg0->f4;arg0->f4C=6;arg0->f4=flags&~1U;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 else arg0->f4C=1;
 }
 }goto cleanup;
 case 6: {
 SlgArmsInformation_open(arg0);arg0->f4C=8;arg0->f54=5.0f;
 }goto cleanup;
 case 7: {
 SlgArmsInformation_open(arg0);arg0->f4C=8;arg0->f54=4.0f;
 }goto cleanup;
 case 8: {
 if(SlgArmsBase_CountDown(arg0)==0)return;
 if(arg0->f48==2){
 valid=0;
 if((u32)(arg0->f354->f4C-1)<=4)valid=1;
 if(!valid)return;
 }
 arg0->f4C=9;arg0->f54=0.0f;fn_801515D4(arg0);
 }goto cleanup;
 case 2: {
 if(SlgArmsBase_CountDown(arg0)){
 child=arg0->f350;
 arg0->f4C=3;arg0->f54=0.0f;
 if(child){
#pragma cplusplus on
 ((GnkTaskV*)child)->m800074F8();
#pragma cplusplus reset
arg0->f350=PC_CAST(struct SlgArmsInfoCoop *) NULL;}
 child=arg0->f354;
 if(child){
#pragma cplusplus on
 ((GnkTaskV*)child)->m800074F8();
#pragma cplusplus reset
arg0->f354=PC_CAST(struct SlgArmsInfoCoop *) NULL;}
 }
 }goto cleanup;
 case 4: {
 child=arg0->f350;if(child)child->f4C=3;
 child=arg0->f354;if(child)child->f4C=6;
 SlgArmsInformation_closeAll(arg0);arg0->f4C=5;arg0->f54=0.0f;
 }
 cleanup:
 child=arg0->f350;
 if(child && child->f4C==5){if(child){
#pragma cplusplus on
 ((GnkTaskV*)child)->m800074F8();
#pragma cplusplus reset
arg0->f350=PC_CAST(struct SlgArmsInfoCoop *) NULL;}}
 child=arg0->f354;
 if(child && child->f4C==8){if(child){
#pragma cplusplus on
 ((GnkTaskV*)child)->m800074F8();
#pragma cplusplus reset
arg0->f354=PC_CAST(struct SlgArmsInfoCoop *) NULL;}}
 if((u32)(arg0->f48-3)<=1 && (arg0->f4&2) && ((s32)arg0->f1B8[arg0->f344])){
 GnkEnvPush();GnkEnvSelect(1);
 if(arg0->f36C){
 if((gSlgRoot->f5C->f18&0xed00000)==0xed00000)time=0.0f;
 else time=gSlgRoot->f50;
 AbkPlayer_Calc(arg0->f36C,time);
 }
 GnkEnvPop();
 }
 }
}

void SlgArmsInformation_Phase3Pre(SlgArmsInformation *arg0) {
M2C_UNK SlgArmsSprite_Draw(void *); M2C_UNK GnkEnvPush(); void GnkEnvSelect(s32); s32 GnkEnvPop();
void HyEnv_CommitAttr(void *); void HyEnv_PushMatrix(void *); void HyEnv_PopMatrix(void *); void *HyEnv_GetMatrix(void *); void HyEnv_SetMatrix(void *,void *);
void SlgUnit_UpdateTransform(void *); void IzMtx_CopyScale(void *,void *,Vec4_150C *); void HyObject_DrawFx(void *); void AbkPlayer_Draw(void *); void AbkPlayer_Update(void *);
Vec4_150C a,b;
SlgFreeCursorUnit *child; Obj80402300_f368 *v; S80362BB0 *mgr; SlgFreeCursorUnit *obj;
u32 saved;
if ((arg0->f4&0x40000000) || arg0->f4C==3 || arg0->f4C_1==1 || !((s32)arg0->f60)) return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
{
SlgArmsBase_Phase3Pre(arg0);
if (arg0->f198) SlgArmsSprite_Draw(arg0->f198);
if ((u32)(arg0->f48-3)<=1 && (arg0->f4&2)) {
s32 state=arg0->f4C;
if(state!=2 && state!=3) {
obj=PC_CAST(SlgFreeCursorUnit *) arg0->f1B8[arg0->f344];
if(obj) {
GnkEnvPush(); GnkEnvSelect(1);
v=PC_CAST(Obj80402300_f368 *) arg0->f368;
if(v && v->f40) {
mgr=PC_CAST(S80362BB0 *) gHyCurrentEnv;
saved=mgr->f120->f42;
HyEnv_CommitAttr(mgr);
mgr->f120->f42=6000;
HyEnv_PushMatrix(gHyCurrentEnv);
child=obj->f46C_p;
if(child) { SlgUnit_UpdateTransform(child); v=(Obj80402300_f368 *)child->f150; }
else { SlgUnit_UpdateTransform(obj); v=(Obj80402300_f368 *)(obj->f150); }
HyEnv_SetMatrix(gHyCurrentEnv,v);
if(obj->f94==6001) {
v=PC_CAST(Obj80402300_f368 *) HyEnv_GetMatrix(gHyCurrentEnv); a=(*(const Vec4_150C *)lbl_803BFF80); a.x=-1.0f; IzMtx_CopyScale(v,v,&a);
}
state=obj->f94;
if(state!=10013 && state!=10014 && state!=2001) {
v=PC_CAST(Obj80402300_f368 *) HyEnv_GetMatrix(gHyCurrentEnv); b=(*(const Vec4_150C *)lbl_803BFF90); b.y=100.0f; IzMtx_CopyScale(v,v,&b);
}
HyObject_DrawFx(arg0->f368);
HyEnv_PopMatrix(gHyCurrentEnv);
{
S80362BB0 *restore =(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)restore);
restore->f120->f42=(u64)saved & 0xFFFFULL;
}
}
if(arg0->f36C) { AbkPlayer_Draw(arg0->f36C); AbkPlayer_Update(arg0->f36C); }
GnkEnvPop();
}
}
}
}
}

s32 SlgArmsInformation_Phase3Post(volatile SlgArmsInformation *arg0) {
    s32 SlgArmsBase_Phase3Post(void *);

    if (arg0->f4 & 0x40000000) {
        return (s32) ((SlgArmsInformation *)arg0);
    }
    if (arg0->f4C == 3) {
        return (s32) ((SlgArmsInformation *)arg0);
    }
    if (arg0->f4C == 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return (s32) ((SlgArmsInformation *)arg0);
    }
    return SlgArmsBase_Phase3Post(((SlgArmsInformation *)arg0));
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsInformation_open(SlgArmsInformation *arg0);
void SlgArmsInformation_open(SlgArmsInformation *arg0) {
 void *GnkTask_New(s32);
 void SlgArmsInformation_playPageAction(SlgArmsInformation *); void SlgArmsInformation_openStatusPanel(SlgArmsInformation *); void fn_80151460(SlgArmsInformation *); void fn_801513D4(SlgArmsInformation *); void fn_80151560(SlgArmsInformation *);
 void fn_8015189C(SlgArmsInformation *); void fn_801518D4(SlgArmsInformation *); void SlgArmsInformation_closeStatusPanel(SlgArmsInformation *); void fn_80151944(SlgArmsInformation *); void SlgArmsInformation_setupView(SlgArmsInformation *); void SlgArmsInformation_selectUnit(SlgArmsInformation *,T_fn_8015351C_elem *);
 void *SlgArmsInfoCoop_ctor(void*,void*,void*,void*);
 void *SlgArmsInfoActionOrder_ctor(void*,void*,void*,void*,s32,void*);
 M2C_UNK fn_80166294(void); void ArmsSysSetScreenCenterTypeCoop(void*); M2C_UNK ArmsSysResetScreenCenter(void); M2C_UNK SlgCameraSysSetTargetUnit(s32);
 void *SlgUnits_FindByCharId(void*,s32,s32);
 extern T_lbl_8056FF88 *gSlgMain; extern T_lbl_8056FFBC *gSlgWork; extern T_lbl_8056FFE8 *gSlgFreeCursor;
 T_fn_80150E80_scene_f8C *status;
 s32 a=0,b=0,c=0,d=0;
 void *sub; T_fn_80150E80_scene *scene; SlgArmsInfoCoop *obj;
 s32 state,busy;
 switch(arg0->f194) {
 case 1: obj=arg0->f350; if(obj)obj->f4C=3; break;
 case 2: obj=arg0->f354; if(obj)obj->f4C=6; break;
 }
 if(gSlgMain)scene=PC_CAST(T_fn_80150E80_scene *) gSlgMain->f88;else scene=0;
 status=scene->f8C;
 SlgArmsInformation_playPageAction(arg0);
 switch(arg0->f48) {
 case 0:
 SlgArmsInformation_openStatusPanel(arg0); a=1; fn_80151460(arg0); b=1; fn_801513D4(arg0); c=1;
 fn_80166294();
 { s32 busy=0; T_lbl_8056FFBC *mgr=gSlgWork;
 if(mgr->f4!=0 || mgr->f8!=0)busy=1;
 if(!busy)status->f4&=~0x10; }
 break;
 case 1:
 obj=arg0->f350;
 if(obj) {
 #pragma cplusplus on
 ((GnkTaskV*)obj)->m800074F8();
 #pragma cplusplus reset
 arg0->f350=0;
 }
 obj=PC_CAST(SlgArmsInfoCoop *) GnkTask_New(0x1ec);
 if(obj) {
 sub=arg0; if(arg0)sub=&arg0->vt34;
 obj=PC_CAST(SlgArmsInfoCoop *) SlgArmsInfoCoop_ctor(obj,arg0,sub,arg0->f1B8[arg0->f344]);
 }
 arg0->f350=obj;
 ArmsSysSetScreenCenterTypeCoop(arg0->f1B8[arg0->f344]);
 status->f4|=0x10;
 break;
 case 2:
 obj=PC_CAST(SlgArmsInfoCoop *) arg0->f1B8[arg0->f344];
 state=obj->f94;
 if(state>=0x7d5 && obj->f94<=0x7d9) {
 SlgArmsInformation_selectUnit(arg0,(T_fn_8015351C_elem *)SlgUnits_FindByCharId(&gSlgWork->f64_s,0x7d4,0));
 obj=PC_CAST(SlgArmsInfoCoop *) arg0->f1B8[arg0->f344];
 SlgCameraSysSetTargetUnit(obj->f90);
 obj=PC_CAST(SlgArmsInfoCoop *) arg0->f1B8[arg0->f344];
 if(gSlgFreeCursor && obj)gSlgFreeCursor->fD8=obj->f90;
 }
 obj=arg0->f354;
 if(obj) {
 #pragma cplusplus on
 ((GnkTaskV*)obj)->m800074F8();
 #pragma cplusplus reset
 arg0->f354=0;
 }
 obj=PC_CAST(SlgArmsInfoCoop *) GnkTask_New(0x348);
 if(obj) {
 sub=arg0; if(arg0)sub=&arg0->vt34;
 obj=PC_CAST(SlgArmsInfoCoop *) SlgArmsInfoActionOrder_ctor(obj,arg0,sub,&arg0->f1B8[0],((s32)arg0->f34C),arg0->f1B8[arg0->f344]);
 }
 arg0->f354=obj;
 ArmsSysResetScreenCenter(); status->f4|=0x10;
 break;
 case 3: fn_801513D4(arg0); c=1; ArmsSysResetScreenCenter(); status->f4|=0x10; break;
 case 4: fn_801513D4(arg0); c=1; fn_80151560(arg0); d=1; ArmsSysResetScreenCenter(); status->f4|=0x10; break;
 }
 if(arg0->f194!=-1) {
 if(!c)fn_8015189C(arg0);
 if(!b)fn_801518D4(arg0);
 if(!a)SlgArmsInformation_closeStatusPanel(arg0);
 if(!d)fn_80151944(arg0);
 }
 SlgArmsInformation_setupView(arg0);
 arg0->f194=arg0->f48;
}
#pragma opt_propagation reset

void SlgArmsInformation_playPageAction(SlgArmsInformation *arg0);
void SlgArmsInformation_playPageAction(SlgArmsInformation *arg0) {
M2C_UNK GnuSpriteParts_SetAction(void*,s32); M2C_UNK fn_80165600(void*,s32,f32);
M2C_UNK IzMemCopy(void*,void*,s32);

struct {s32 a; f32 b,c,d,e,f;} params;
SlgArmsSprite *obj;
if(arg0->f19C==1)return;
switch(arg0->f48) {
case 0:
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
GnuSpriteParts_SetAction(obj,9);
fn_80165600(obj,9,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 1:
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
GnuSpriteParts_SetAction(obj,10);
fn_80165600(obj,10,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 3:
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
GnuSpriteParts_SetAction(obj,19);
fn_80165600(obj,19,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 4:
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
GnuSpriteParts_SetAction(obj,18);
fn_80165600(obj,18,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 2:
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
GnuSpriteParts_SetAction(obj,12);
fn_80165600(obj,12,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
}
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
obj->f128|=0x8000;
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
obj->f9C=-700.0f;
obj->fF0|=0x80000000;
obj=PC_CAST(SlgArmsSprite *) *((void **)arg0->f60);
params.e=obj->f9C;
params.b=0.0f;
params.a=1;
params.f=0.0f;
params.c=0.200000003f;
params.d=0.0f;
IzMemCopy(&obj->f16C,&params,0x18);
arg0->f19C=1;
}

void fn_801513D4(SlgArmsInformation *arg0);
void fn_801513D4(SlgArmsInformation *arg0) {
    void SlgArmsBase_SetupSprLayout(void *, void *);
    M2C_UNK fn_80151E18(SlgArmsInformation *, s32);
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    extern Rec8015 SlgArmsInformationFaceLayout[];
    
    s32 state;
    f32 f;

    state = arg0->f1A8;
    if (state != 1) {
        if (state == -1) {
            SlgArmsBase_SetupSprLayout(arg0, SlgArmsInformationFaceLayout);
        } else {
            f = 0.0f;
#ifdef TARGET_PC
            SlgArmsSprite_SetAction(((void **)arg0->f60)[2], 4, 0, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
            SlgArmsSprite_SetAction(((void **)arg0->f60)[2], 4, f, 0, -1, f);
#endif
        }
        fn_80151E18(arg0, ((s32)arg0->f1B8[arg0->f344]));
        arg0->f1A8 = 1;
    }
}

void fn_80151460(SlgArmsInformation *arg0);
void fn_80151460(SlgArmsInformation *arg0) {
    void fn_80151FD4(SlgArmsInformation *, S801A67E0 *);
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    
    f32 f;

    if (arg0->f1A4 != 1) {
        f = 0.0f;
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(((void **)arg0->f60)[1], 2, 0, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(((void **)arg0->f60)[1], 2, f, 0, -1, f);
#endif
        fn_80151FD4(arg0, (S801A67E0 *)(((s32)arg0->f1B8[arg0->f344])));
        arg0->f1A4 = 1;
    }
}

void SlgArmsInformation_openStatusPanel(SlgArmsInformation *arg0);
void SlgArmsInformation_openStatusPanel(SlgArmsInformation *arg0) {
    void SlgArmsBase_SetupSprLayout(void *, void *);
    void SlgArmsInformation_setupStatus(SlgArmsInformation *, S801A67E0 *);
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    extern Rec8015 SlgArmsInformationStatusLayout[];
    
    s32 state;
    f32 f;

    state = arg0->f1A0;
    if (state != 1) {
        if (state == -1) {
            SlgArmsBase_SetupSprLayout(arg0, SlgArmsInformationStatusLayout);
        } else {
            f = 0.0f;
#ifdef TARGET_PC
            SlgArmsSprite_SetAction(((void **)arg0->f60)[9], 0, 0, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
            SlgArmsSprite_SetAction(((void **)arg0->f60)[9], 0, f, 0, -1, f);
#endif
        }
        SlgArmsInformation_setupStatus(arg0, (S801A67E0 *)arg0->f1B8[arg0->f344]);
        arg0->f1A0 = 1;
    }
}

void fn_80151560(SlgArmsInformation *arg0);
void fn_80151560(SlgArmsInformation *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    void fn_80152358(SlgArmsInformation *, s32);

    if (arg0->f1AC != 1) {
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(arg0->f60->fB0, 0x22, 0, -1, 0.0f, 0.0f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(arg0->f60->fB0, 0x22, 0.0f, 0, -1, 0.0f);
#endif
        fn_80152358(arg0, ((s32)arg0->f1B8[arg0->f344]));
        arg0->f1AC = 1;
    }
}

void fn_801515D4(SlgArmsInformation *arg0);
void fn_801515D4(SlgArmsInformation *arg0) {
    T_fn_801515D4_temp_r4 *temp_r3;
    T_fn_801515D4_temp_r4 *temp_r4;
    T_fn_801515D4_temp_r4 *temp_r4_10;
    T_fn_801515D4_temp_r4 *temp_r4_11;
    T_fn_801515D4_temp_r4 *temp_r4_12;
    T_fn_801515D4_temp_r4 *temp_r4_2;
    T_fn_801515D4_temp_r4 *temp_r4_3;
    T_fn_801515D4_temp_r4 *temp_r4_4;
    T_fn_801515D4_temp_r4 *temp_r4_5;
    T_fn_801515D4_temp_r4 *temp_r4_6;
    T_fn_801515D4_temp_r4 *temp_r4_7;
    T_fn_801515D4_temp_r4 *temp_r4_8;
    T_fn_801515D4_temp_r4 *temp_r4_9;

    if ((s32) arg0->f60->f4->f114 == 3) {
        temp_r4 = arg0->f58->f0;
        temp_r4->fA4 = (s32) (temp_r4->fA4 | 1);
        temp_r4_2 = arg0->f58->f4;
        temp_r4_2->fA4 = (s32) (temp_r4_2->fA4 | 1);
        temp_r4_3 = arg0->f58->f8;
        temp_r4_3->fA4 = (s32) (temp_r4_3->fA4 | 1);
    }
    if ((s32) arg0->f60->f24->f114 == 1) {
        temp_r4_4 = arg0->f58->fC;
        temp_r4_4->fA4 = (s32) (temp_r4_4->fA4 | 1);
        temp_r4_5 = arg0->f58->f10;
        temp_r4_5->fA4 = (s32) (temp_r4_5->fA4 | 1);
        temp_r4_6 = arg0->f58->f14;
        temp_r4_6->fA4 = (s32) (temp_r4_6->fA4 | 1);
        temp_r4_7 = arg0->f58->f18;
        temp_r4_7->fA4 = (s32) (temp_r4_7->fA4 | 1);
        temp_r4_8 = arg0->f58->f1C;
        temp_r4_8->fA4 = (s32) (temp_r4_8->fA4 | 1);
        temp_r4_9 = arg0->f58->f20;
        temp_r4_9->fA4 = (s32) (temp_r4_9->fA4 | 1);
        temp_r4_10 = arg0->f58->f24;
        temp_r4_10->fA4 = (s32) (temp_r4_10->fA4 | 1);
        temp_r4_11 = arg0->f58->f28;
        temp_r4_11->fA4 = (s32) (temp_r4_11->fA4 | 1);
        temp_r4_12 = arg0->f58->f2C;
        temp_r4_12->fA4 = (s32) (temp_r4_12->fA4 | 1);
    }
    if ((s32) arg0->f60->fB0->f114 == 0x23) {
        temp_r3 = arg0->f58->f30;
        temp_r3->fA4 = (s32) (temp_r3->fA4 | 1);
    }
}

void SlgArmsInformation_closeAll(SlgArmsInformation *arg0);
void SlgArmsInformation_closeAll(SlgArmsInformation *arg0) {
    void SlgArmsInformation_slideOut(SlgArmsInformation *);
    void fn_8015189C(SlgArmsInformation *);
    void fn_801518D4(SlgArmsInformation *);
    void SlgArmsInformation_closeStatusPanel(SlgArmsInformation *);
    void fn_80151944(SlgArmsInformation *);
    M2C_UNK ArmsSysResetScreenCenter();
    M2C_UNK SlgSePlay(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    
    SlgArmsInfoCoop *p;
    T_lbl_8056FFBC *mgr;
    T_fn_80150E80_scene_f8C *obj;
    s32 busy;

    switch (arg0->f48) {
    case 1:
        p = arg0->f350;
        if (p != NULL) {
            p->f4C = 3;
        }
        break;
    case 2:
        p = arg0->f354;
        if (p != NULL) {
            p->f4C = 6;
        }
        break;
    }
    SlgArmsInformation_slideOut(arg0);
    fn_8015189C(arg0);
    fn_801518D4(arg0);
    SlgArmsInformation_closeStatusPanel(arg0);
    fn_80151944(arg0);
    mgr = gSlgWork;
    if (mgr->f90 == 0) {
        p = PC_CAST(SlgArmsInfoCoop *) getScene88(PC_CAST(S_getScene88_8014EDB0 *) ((void *)gSlgMain));
        obj = PC_CAST(T_fn_80150E80_scene_f8C *) p->f8C;
        busy = (mgr->f4 != 0 || mgr->f8 != 0);
        if (!busy) {
            obj->f4 &= ~0x10;
        }
    }
    ArmsSysResetScreenCenter();
    SlgSePlay(3, 0, 1, -1, 0.0f);
}

void SlgArmsInformation_slideOut(SlgArmsInformation *arg0);
void SlgArmsInformation_slideOut(SlgArmsInformation *arg0) {
    M2C_UNK IzMemCopy(void *, void *, s32);

    struct { s32 a; f32 b; f32 c; f32 d; f32 e; f32 f; } params;
    T_fn_80151828_obj *obj;
    f32 v;

    if (arg0->f19C == 1) {
        arg0->f19C = 0;
        obj = PC_CAST(T_fn_80151828_obj *) *((void **)arg0->f60);
        v = obj->f9C;
        params.b = 0.0f;
        params.a = 1;
        params.e = v;
        params.f = -700.0f;
        params.c = 0.200000003f;
        params.d = 0.0f;
        IzMemCopy(&obj->f16C, &params, 0x18);
    }
}

void fn_8015189C(SlgArmsInformation *arg0);
void fn_8015189C(SlgArmsInformation *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    
    f32 f;

    if (arg0->f1A8 != 1) {
        return;
    }
    f = 0.0f;
    arg0->f1A8 = 0;
#ifdef TARGET_PC
    SlgArmsSprite_SetAction(((void **)arg0->f60)[2], 5, 1, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
    SlgArmsSprite_SetAction(((void **)arg0->f60)[2], 5, f, 1, -1, f);
#endif
}

void fn_801518D4(SlgArmsInformation *arg0);
void fn_801518D4(SlgArmsInformation *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    
    T_fn_801518D4_obj *obj;
    f32 f;

    if (arg0->f1A4 == 1) {
        f = 0.0f;
        arg0->f1A4 = 0;
        obj = PC_CAST(T_fn_801518D4_obj *) ((void *)arg0->f60);
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(obj->f4, 3, 1, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(obj->f4, 3, f, 1, -1, f);
#endif
    }
}

void SlgArmsInformation_closeStatusPanel(SlgArmsInformation *arg0);
void SlgArmsInformation_closeStatusPanel(SlgArmsInformation *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    
    T_fn_801518D4_obj *obj;
    f32 f;

    if (arg0->f1A0 == 1) {
        f = 0.0f;
        arg0->f1A0 = 0;
        obj = PC_CAST(T_fn_801518D4_obj *) ((void *)arg0->f60);
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(obj->f24, 1, 1, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(obj->f24, 1, f, 1, -1, f);
#endif
    }
}

void fn_80151944(SlgArmsInformation *arg0);
void fn_80151944(SlgArmsInformation *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
#endif
    
    T_fn_801518D4_obj *obj;
    f32 f;

    if (arg0->f1AC == 1) {
        f = 0.0f;
        arg0->f1AC = 0;
        obj = PC_CAST(T_fn_801518D4_obj *) ((void *)arg0->f60);
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(obj->fB0, 0x23, 1, -1, f, f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(obj->fB0, 0x23, f, 1, -1, f);
#endif
    }
}

typedef struct V_fn_8015197C_u8_arg0_f60_off_index {
    void* f0;
} V_fn_8015197C_u8_arg0_f60_off_index;
void SlgArmsInformation_setNum(SlgArmsInformation *arg0,s32 arg1,s32 arg2,s32 arg3) {
void SlgArmsInformation_getBeamNum(SlgArmsInformation *,s16*,s32,s32);
#ifdef TARGET_PC
M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
#else
M2C_UNK SlgArmsSprite_SetAction(void*,s32,f32,s32,s32,f32);
#endif
extern const StrPool_803BFFA0 SlgArmsInformationStrings;

s16 digits[4]={0,0,0,0};
s32 base;
s16 *p;
s16 j;
s32 offset;
s32 index;
s32 shifted;
s32 off;
s32 count;
s16 i;
s32 clear=0;
switch(arg1) {
case 10: case 14: case 18: case 22: count=4;clear=1;break;
case 26: case 28: case 30: case 32: case 34: case 36: case 38: case 40: case 42: count=2;break;
case 5: case 7: count=2;clear=1;break;
default: SlgArmsBase_Error(arg0,(s32)(SlgArmsInformationStrings.s7B),arg1);return;
}
if(clear && arg2<0) {
index=arg1*4;
for(j=0,off=0;j<count;off+=4,j++) {
{
V_fn_8015197C_u8_arg0_f60_off_index *vV_fn_8015197C_u8_arg0_f60_off_index = (V_fn_8015197C_u8_arg0_f60_off_index *)(((u8 *)arg0->f60)+(off+index));
((M2C_UNK (*)(void*,s32,s32,s32,f32,f32))SlgArmsSprite_SetAction)(vV_fn_8015197C_u8_arg0_f60_off_index->f0,0x21,0,-1,0.0f,0.0f);
}
}
return;
}
if(arg2<0) {
SlgArmsBase_Error(arg0,(s32)(SlgArmsInformationStrings.sB7),arg2); return;
}
SlgArmsInformation_getBeamNum(arg0,digits,count,arg2);
base=arg3 ? 0x24:0x14;
p=digits;
shifted=arg1*4;
for(i=0,offset=0;i<count;p++,offset+=4,i++) {
{
V_fn_8015197C_u8_arg0_f60_off_index *vV_fn_8015197C_u8_arg0_f60_off_index2 = (V_fn_8015197C_u8_arg0_f60_off_index *)(((u8 *)arg0->f60)+(offset+shifted));
((M2C_UNK (*)(void*,s32,s32,s32,f32,f32))SlgArmsSprite_SetAction)(vV_fn_8015197C_u8_arg0_f60_off_index2->f0,base+*p,0,-1,0.0f,0.0f);
}
}
}
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsInformation_getBeamNum(SlgArmsInformation *arg0, s16 *arg1, s32 arg2, s32 arg3);
void SlgArmsInformation_getBeamNum(SlgArmsInformation *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    f32 IzPowI(s32, s32);
    extern const StrPool_803BFFA0 SlgArmsInformationStrings;
    struct Count { s32 value; } count;
    s16 div;
    s32 d;
    s32 value;
    s16 *p;
    s16 i;

    if (arg1 == NULL || arg2 <= 0 || arg3 < 0) {
        return;
    }
    count = *(struct Count *)&arg2;
    div = IzPowI(10, arg2 - 1);
    for (i = 0, p = arg1; i < (s16)count.value; i++, p++) {
        value = (s16)arg3;
        d = div;
        *p = value / d;
        if ((u16)*p > 9) {
            SlgArmsBase_Error(arg0, (s32)(SlgArmsInformationStrings.sEB), i, arg1[i]);
            return;
        }
        arg3 -= (s16)(div * *p);
        div = d / 10;
    }
}
#pragma pop
void SlgArmsInformation_setupPriority(SlgArmsInformation *arg0);
void SlgArmsInformation_setupPriority(SlgArmsInformation *arg0) {
    s32 i;

    s32 value;
    T_fn_80151C38_entry *entry;

    value = 0;
    for (i = 0; i < arg0->f64; i++) {

        switch (i) {
        case 0:
            value = 0x82;
            break;
        case 9:
            value = 0x50;
            break;
        case 1:
            value = 0x5A;
            break;
        case 2:
            value = 0x78;
            break;
        case 0x2C:
            value = 0x64;
            break;
        default:
            value++;
            break;
        }
        arg0->f60_a[i]->fE8 = value;
        entry = arg0->f60_a[i];
        entry->fF0 |= 0x1000;
        if (i != 3 && i != 4) {
            entry = arg0->f60_a[i];
            entry->f13C |= 4;
        }
    }
}

typedef struct V_fn_80151CFC_s32_u8_arg0_f60_scaled {
    u8 p0[0x13C];
    s32 f13C;
} V_fn_80151CFC_s32_u8_arg0_f60_scaled;
void SlgArmsInformation_setText(SlgArmsInformation *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgArmsText_Print(s32, s32);
    M2C_UNK SlgArmsSprite_SetupCoordinateText(s32, s32);
    s32 saved;
    s32 cur;
    s32 next;
    T_fn_80151CFC_obj *currentObj;
    s32 scaled;
    T_fn_80151CFC_obj *obj;

    obj = arg0->f58_a[arg1];
    saved = obj->fC0;
    if (arg2 >= 0) {
        ((M2C_UNK (*)(s32,s32,s32))SlgArmsText_Print)(((s32)obj), arg0->f1B4, arg2);
        obj = arg0->f58_a[arg1];
        obj->fA4 &= ~1;
        obj = arg0->f58_a[arg1];
        obj->fA4 |= 0x40;
    } else {
        obj->fA4 |= 1;
        obj = arg0->f58_a[arg1];
        obj->fA4 &= ~0x40;
        return;
    }
    currentObj = arg0->f58_a[arg1];
    cur = currentObj->fC0;
    next = currentObj->fC4;
    if (saved < 0) {
        scaled = cur * 4;
        currentObj->fBC = *(s32 *)(((u8 *)arg0->f60) + scaled);
        if (cur != -1) {
            currentObj->fC0 = cur;
        }
        if (next != -1) {
            currentObj->fC4 = next;
        }
        SlgArmsSprite_SetupCoordinateText(*(s32 *)(((u8 *)arg0->f60) + scaled), (s32)arg0->f58_a[arg1]);
        return;
    }
    scaled = cur * 4;
    {
    V_fn_80151CFC_s32_u8_arg0_f60_scaled *vV_fn_80151CFC_s32_u8_arg0_f60_scaled = (V_fn_80151CFC_s32_u8_arg0_f60_scaled *)(*(s32 *)(((u8 *)arg0->f60) + scaled));
    vV_fn_80151CFC_s32_u8_arg0_f60_scaled->f13C |= 1;
    }
}

#pragma cplusplus on
extern "C" s32 SlgArmsInformation_getUnitIndex(SlgArmsInformation *, T_fn_8015351C_elem *);
extern "C" void *SlgArmsSmallNCCreateInst(void *, s32);
extern "C" void SlgArmsSprite_RemoveChildSprite(void *, void *);
#ifdef TARGET_PC
extern "C" M2C_UNK fn_80151E18(SlgArmsInformation *arg0, s32 arg1_) { /* PC: the type this TU's callers declare */
    void *arg1 = (void *) arg1_;
#else
extern "C" void fn_80151E18(SlgArmsInformation *arg0, void *arg1) {
#endif
    S80163DF0 *obj = (S80163DF0 *)arg1;
    
    s32 idx;
    T_fn_80151E18_p *p;

    idx = SlgArmsInformation_getUnitIndex(arg0, (T_fn_8015351C_elem *)arg1);
    if (idx < 0) {
        SlgArmsInformation_setNum(arg0, 5, -1, 0);
        SlgArmsInformation_setNum(arg0, 7, -1, 0);
    } else {
        SlgArmsInformation_setNum(arg0, 5, (s16)((s16)idx + 1), 0);
        SlgArmsInformation_setNum(arg0, 7, (s16)arg0->f34C, 0);
    }
    if (obj->fAC & 0x180D) {
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(arg0->f60_a[3], 7, 0, -1, 0.0f, 0.0f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(arg0->f60_a[3], 7, 0.0f, 0, -1, 0.0f);
#endif
    } else {
        p = (T_fn_80151E18_p *)arg0->f60_a[3];
        p->fF0 &= ~0x8000;
    }
    if (obj->fA4 & 4) {
#ifdef TARGET_PC
        SlgArmsSprite_SetAction(arg0->f60_a[4], 8, 0, -1, 0.0f, 0.0f); /* PC: args in definition order (r3,r4,r5,r6,f1,f2) */
#else
        SlgArmsSprite_SetAction(arg0->f60_a[4], 8, 0.0f, 0, -1, 0.0f);
#endif
    } else {
        p = (T_fn_80151E18_p *)arg0->f60_a[4];
        p->fF0 &= ~0x8000;
    }
    SlgArmsSprite_RemoveChildSprite(arg0->f60_a[2], arg0->f198);
    if (((GnkTaskV *)arg0->f198) != NULL) {
        SWV_VDELETE(((GnkTaskV *)arg0->f198));
        arg0->f198 = 0;
    }
    arg0->f198 = (SlgArmsInfoCoop *)(SlgArmsSmallNCCreateInst(arg1, 0x81));
    if (arg0->f198 != NULL) {
        SlgArmsSprite_AttachSpriteToBone(arg0->f60_a[2], arg0->f198, ((AttachObj8014 *)arg0->f60_a[2])->getAttach(swap32(0x534C5244)));
    }
#pragma cplusplus off
}
void fn_80151FD4(SlgArmsInformation *arg0, S801A67E0 *arg1);
void fn_80151FD4(SlgArmsInformation *arg0, S801A67E0 *arg1) {
    void SlgArmsInformation_setText(SlgArmsInformation *, s32, s32);
    s32 SlgArmsInformation_getTextId(SlgArmsInformation *, S801A67E0 *, s32);

    SlgArmsInformation_setText(arg0, 0, SlgArmsInformation_getTextId(arg0, arg1, 0));
    SlgArmsInformation_setText(arg0, 1, SlgArmsInformation_getTextId(arg0, arg1, 1));
    SlgArmsInformation_setText(arg0, 2, SlgArmsInformation_getTextId(arg0, arg1, 2));
}

void SlgArmsInformation_setupStatus(SlgArmsInformation *arg0, S801A67E0 *arg1);
void SlgArmsInformation_setupStatus(SlgArmsInformation *arg0, S801A67E0 *arg1) {
s32 fn_80169420(void*,s32);s32 fn_8016951C(void*,s32);s32 fn_80169618(void*,s32);
s32 fn_801C0B58(s32);s32 fn_801C0BD0(s32);s32 fn_801C0C48(s32);
s32 SlgArmsInformation_getTextId(SlgArmsInformation *,S801A67E0 *,s32);
extern T_lbl_8056FFBC *gSlgWork;
s32 value1,value2,value3;
s32 base1,sum1;
s32 flag1,flag2,flag3;
SlgArmsInformation_setNum(arg0,10,arg1->f6E,0);
SlgArmsInformation_setNum(arg0,14,arg1->f6C,0);
SlgArmsInformation_setNum(arg0,18,arg1->f74,0);
SlgArmsInformation_setNum(arg0,22,arg1->f72,0);
value1=fn_801C0B58(((s32)arg1));
flag1=value1!=0;
SlgArmsInformation_setNum(arg0,26,(s16)(value1+arg1->f80),flag1);
SlgArmsInformation_setNum(arg0,28,(s16)(arg1->f86+fn_80169420(gSlgWork->f50,arg1->f94)),0);
sum1=arg1->f86+fn_80169420(gSlgWork->f50,arg1->f94);
base1=arg1->f80;
SlgArmsInformation_setNum(arg0,30,(s16)(fn_801C0B58(((s32)arg1))+(base1+sum1)),flag1);
value2=fn_801C0BD0(((s32)arg1));
flag2=value2!=0;
SlgArmsInformation_setNum(arg0,32,(s16)(value2+arg1->f82),flag2);
SlgArmsInformation_setNum(arg0,34,(s16)(arg1->f88+fn_8016951C(gSlgWork->f50,arg1->f94)),0);
base1=arg1->f88+fn_8016951C(gSlgWork->f50,arg1->f94);
sum1=arg1->f82;
SlgArmsInformation_setNum(arg0,36,(s16)(fn_801C0BD0(((s32)arg1))+(sum1+base1)),flag2);
value3=fn_801C0C48(((s32)arg1));
flag3=value3!=0;
SlgArmsInformation_setNum(arg0,38,(s16)(value3+arg1->f84),flag3);
SlgArmsInformation_setNum(arg0,40,(s16)(arg1->f8A+fn_80169618(gSlgWork->f50,arg1->f94)),0);
base1=arg1->f8A+fn_80169618(gSlgWork->f50,arg1->f94);
sum1=arg1->f84;
SlgArmsInformation_setNum(arg0,42,(s16)(fn_801C0C48(((s32)arg1))+(sum1+base1)),flag3);
SlgArmsInformation_setText(arg0,3,1);
SlgArmsInformation_setText(arg0,4,2);
SlgArmsInformation_setText(arg0,5,3);
SlgArmsInformation_setText(arg0,6,4);
SlgArmsInformation_setText(arg0,7,5);
SlgArmsInformation_setText(arg0,8,6);
SlgArmsInformation_setText(arg0,9,7);
SlgArmsInformation_setText(arg0,10,8);
SlgArmsInformation_setText(arg0,11,SlgArmsInformation_getTextId(arg0,arg1,3));
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80152358(SlgArmsInformation *arg0, s32 arg1);
void fn_80152358(SlgArmsInformation *arg0, s32 arg1) {
    void SlgArmsInformation_setText(SlgArmsInformation *, s32, s32);
    s32 SlgArmsInformation_getTextId(SlgArmsInformation *, S801A67E0 *, s32);
    BOOL b;
    s32 n;
    s32 id;

    b = isNotReady(arg1);
    n = 4;
    id = SlgArmsInformation_getTextId(arg0, (S801A67E0 *)arg1, b == 0 ? 5 : n);
    if (id >= 0) {
        SlgArmsInformation_setText(arg0, 0xC, id);
    } else {
        SlgArmsInformation_setText(arg0, 0xC, 9);
    }
}
#pragma opt_propagation reset

s32 SlgArmsInformation_getTextId(SlgArmsInformation *arg0,S801A67E0 *arg1,s32 arg2);
s32 SlgArmsInformation_getTextId(SlgArmsInformation *arg0,S801A67E0 *arg1,s32 arg2) {
 s32 fn_801CC1D4(s32); s32 SlgGetCharCategory(s32);
 s32 fn_801535BC(SlgArmsInformation *,S801C0EEC *); s32 fn_80153604(SlgArmsInformation *,S801C0EEC *);
 s32 GnuGtpa_GetParamInt(void*,s32,s32,s32);
 s32 last=arg1->f94;
 s32 first;
 s32 ordinal=fn_801CC1D4(last);
 s32 n;
 s32 found,result;
 if((u32)(arg2-4)<=1){if(fn_801535BC(arg0,PC_CAST(S801C0EEC *) (void*)arg1))return 17;if(fn_80153604(arg0,PC_CAST(S801C0EEC *) (void*)arg1))return 16;}
 if(ordinal==0)return -1;
 switch(SlgGetCharCategory(last)){
 case 0:n=ordinal;first=10;last=52;break;
 case 1:n=ordinal-7;first=52;last=88;break;
 case 2:n=ordinal-23;first=88;last=92;break;
 case 3:n=ordinal-24;first=92;last=357;break;
 case 4:n=ordinal-110;first=357;last=405;break;
 case 5:n=ordinal-134;first=405;last=479;break;
 case 6:n=ordinal-203;first=479;last=480;break;
 case 7:n=ordinal-204;first=480;last=515;break;
 default:return -1;
 }
 result=0;found=0;
 for(;first<last;first++){
 result=GnuGtpa_GetParamInt(arg0->f1B0,first,21,0);
 if(result==0 && --n==0){found=1;break;}
 }
 if(!found)return -1;
 while(first<last){
 if(result==arg2)return first;
 first++;
 result=GnuGtpa_GetParamInt(arg0->f1B0,first,21,0);
 if(result==0)break;
 }
 return -1;
}

void SlgArmsInformation_setupView(SlgArmsInformation *arg0);
void SlgArmsInformation_setupView(SlgArmsInformation *arg0) {
 M2C_UNK SlgArmsInformation_releaseModel(s32);
 M2C_UNK SlgArmsInformation_releaseTexture(s32);
 M2C_UNK SlgArmsInformation_releaseAbk(s32);
 s32 SlgArmsInformation_createModel(SlgArmsInformation *);
 s32 SlgArmsInformation_createTexture(SlgArmsInformation *);
 s32 SlgArmsInformation_createAbk(SlgArmsInformation *);
 extern T_lbl_8056FF68 *gSlgFlag;
 extern T_lbl_8056FFC8 *gSlgRoot;
 T_fn_801525B4_obj *obj;
 s32 state;
 T_fn_801525B4_p *p;
 obj=(T_fn_801525B4_obj *)arg0->f1B8[arg0->f344];
 SlgArmsInformation_releaseModel(((s32)arg0));SlgArmsInformation_releaseTexture(((s32)arg0));SlgArmsInformation_releaseAbk(((s32)arg0));
 state=arg0->f48;
 if((state==3 && (obj->f60&1))||(state==4 && (obj->f60&2))) {
 if(isNotReady(((s32)obj))) {
 if(!SlgArmsInformation_createModel((SlgArmsInformation *)(((s32)arg0))) && !SlgArmsInformation_createAbk((SlgArmsInformation *)(((s32)arg0)))) {SlgArmsInformation_releaseModel(((s32)arg0));SlgArmsInformation_releaseAbk(((s32)arg0));}
 }else{
 if(!SlgArmsInformation_createTexture((SlgArmsInformation *)(((s32)arg0))) && !SlgArmsInformation_createAbk((SlgArmsInformation *)(((s32)arg0)))) {SlgArmsInformation_releaseTexture(((s32)arg0));SlgArmsInformation_releaseAbk(((s32)arg0));}
 if(gSlgFlag->f248!=0 && obj->f94==0x7D1 && SlgArmsInformation_createModel((SlgArmsInformation *)(((s32)arg0)))) {
 if(gSlgRoot) p=(T_fn_801525B4_p *)(gSlgRoot->f6C); else p=PC_CAST(T_fn_801525B4_p *) NULL;
 p->f48|=8;
 }
 }
 }
}

s32 SlgArmsInformation_createModel(SlgArmsInformation *arg0);
s32 SlgArmsInformation_createModel(SlgArmsInformation *arg0) {
M2C_UNK SlgArmsInformation_releaseModel(s32);s32 fn_801535BC(SlgArmsInformation *,S801C0EEC *);s32 fn_80153604(SlgArmsInformation *,S801C0EEC *);u32 SlgUnit_RemapResId(void*,s32);s32 fn_801C0EEC(void*,s32);s32 GnkNew(s32);s32 HyObject_ctor(s32);M2C_UNK HyObject_SetModel(s32,s32);
extern T_lbl_8056FF88 *gSlgMain;
S801C0EEC *obj; s32 mode=0; GnuMdlInfo_entry *entry; GnuMdlInfo_item *data; u32 index; GnuMdlInfo *table; T_fn_801526FC_scene *scene; s32 result; s32 value=0;
obj=PC_CAST(S801C0EEC *) arg0->f1B8[arg0->f344];
SlgArmsInformation_releaseModel(((s32)arg0));
if(obj->fAC&0x190B)return 0;
if(arg0->f48==3)value=fn_801C0EEC(obj,0);
else if(fn_801535BC(arg0,obj))mode=3;
else if(fn_80153604(arg0,obj)){
if(obj->f21C==NULL)data=PC_CAST(GnuMdlInfo_item *) NULL;
else {
index=SlgUnit_RemapResId(obj,0x2E);
table=obj->f21C;
if(index>=table->f18->f8)entry=PC_CAST(GnuMdlInfo_entry *) NULL;
else entry=&table->f1C[index];
if(entry!=NULL){if(entry->f8==0)data=PC_CAST(GnuMdlInfo_item *) NULL;else data=entry->f0;}
else data=PC_CAST(GnuMdlInfo_item *) NULL;
}
if(data)value=data->f0;mode=2;

}else{value=fn_801C0EEC(obj,3);mode=1;}
if(value==0 && mode!=3)return 0;
#ifdef TARGET_PC
scene=gSlgMain ? (T_fn_801526FC_scene *)gSlgMain->f80 : (T_fn_801526FC_scene *)NULL;
#else
scene=gSlgMain ? gSlgMain->f80:NULL;
#endif
scene->f64=mode;
result=GnkNew(0x150);if(result)result=HyObject_ctor(result);
arg0->f368= (void *)(result);if(!result)return 0;
HyObject_SetModel(result,value);arg0->f4|=2;
#ifdef TARGET_PC
scene=gSlgMain ? (T_fn_801526FC_scene *)gSlgMain->f80 : (T_fn_801526FC_scene *)NULL;
#else
scene=gSlgMain ? gSlgMain->f80:NULL;
#endif
scene->f4C|=4;return 1;
}

#pragma cplusplus on
#ifdef TARGET_PC
extern "C" M2C_UNK SlgArmsInformation_releaseModel(s32 arg0_) { /* PC: the type this TU's callers declare */
    SlgArmsInformation *arg0 = (SlgArmsInformation *) arg0_;
#else
extern "C" void SlgArmsInformation_releaseModel(SlgArmsInformation *arg0) {
#endif
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFC8 *gSlgRoot;
    GnkTaskV *child;
    T_lbl_8056FFC8_f6C *p;

    child = ((GnkTaskV *)arg0->f368);
    arg0->f4 &= ~2;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f368 = NULL;
    }
    if (gSlgMain != NULL) {
        p = gSlgMain->f80;
    } else {
        p = 0;
    }
    p->f4C &= ~4;
    if (gSlgRoot != NULL) {
        p = gSlgRoot->f6C;
    } else {
        p = 0;
    }
    p->f48 &= ~8;
}

extern "C" s32 GnkNew(s32);
extern "C" s32 SlgGetCharCategory(s32);
#ifdef TARGET_PC
extern "C" M2C_UNK SlgArmsInformation_releaseTexture(s32);
#else
extern "C" void SlgArmsInformation_releaseTexture(void*);
#endif
extern "C" s32 fn_801535BC(SlgArmsInformation *,S801C0EEC *);
extern "C" s32 fn_80153604(SlgArmsInformation *,S801C0EEC *);
extern "C" s32 HyTexture_ctor(s32,void*,s32);
extern "C" s32 HyTexture_IsReady(s32);
extern "C" void OSSleepTicks(u64);
extern "C" s32 SlgUnits_FindById(void*,s32);
extern "C" void *GnkTask_New(s32);
extern "C" void *ArmsSysGetResourcePreLoad(s32);
extern "C" void *Obj804023C0_ctor(void*,s32,void*);

s32 SlgArmsInformation_createTexture(SlgArmsInformation *arg0) {
 extern T_lbl_8056FFBC *gSlgWork;
 
 T_fn_80152990_mgr *mgr;
 S801C0EEC *item;
 mgr=(T_fn_80152990_mgr *)ArmsSysGetResourcePreLoad(0);
 item=(S801C0EEC *)(arg0->f1B8[arg0->f344]);
 s32 stream;
 Obj804023C0 *obj;
 Obj804023C0 *child;
 s32 mode;
#ifdef TARGET_PC
 SlgArmsInformation_releaseTexture((s32)arg0);
#else
 SlgArmsInformation_releaseTexture((void*)arg0);
#endif
 if(item->fAC&0x190B)return 0;
 if(arg0->f48==4 && (fn_801535BC(arg0,item)||fn_80153604(arg0,item)))return 0;
 {s32 test=(SlgGetCharCategory(item->f94)==3);if(test)return 0;}
 stream=GnkNew(0x48);
 if(stream){
 SlgArmsInformation *p = mgr->f54;
 if(p==0 || mgr->f58<=1)p=0;
 else p=(SlgArmsInformation *)(((void *)p->f4));
 stream=HyTexture_ctor(stream,p,0);
 }
 arg0->f364=stream;
 if(!stream)return 0;
 while(!HyTexture_IsReady(arg0->f364))OSSleepTicks((u32)((*(u32*)0x800000F8/4)/1000000));
 obj=(Obj804023C0 *)GnkTask_New(0x5C);
 if(obj){SlgArmsInformation *p = arg0;if(arg0)p=(SlgArmsInformation *)(&arg0->vt34);obj=(Obj804023C0 *)Obj804023C0_ctor(obj,((s32)arg0),p);}
 arg0->f360=obj;
 if(!obj)return 0;
 obj->f4C=arg0->f364;
 child=(Obj804023C0 *)arg0->f360;
 {s32 r=SlgUnits_FindById(&gSlgWork->f64_s,item->f90);
 child->actor=(SlgUnit *)r;
 if(r)child->phase=0.0f;}
 mode=3;if(arg0->f48==3)mode=0;
 {
 Obj804023C0 *beam = (Obj804023C0 *)arg0->f360;
 beam->f54=mode;
 }
 arg0->f4|=2;return 1;
}

#ifdef TARGET_PC
extern "C" M2C_UNK SlgArmsInformation_releaseTexture(s32 arg0_) { /* PC: the type this TU's callers declare */
    void *arg0 = (void *) arg0_;
#else
extern "C" void SlgArmsInformation_releaseTexture(void *arg0) {
#endif
    SlgArmsInformation *self = (SlgArmsInformation *)arg0;
    GnkTaskV *child;

    child = ((GnkTaskV *)self->f360);
    self->f4 &= ~2;
    if (child != NULL) {
        child->m800074F8();
        self->f360 = NULL;
    }
    child = ((GnkTaskV *)self->f364);
    if (child != NULL) {
        child->m803ABC68();
        self->f364 = 0;
    }
}

#ifdef TARGET_PC
extern "C" M2C_UNK SlgArmsInformation_releaseAbk(s32);
#else
extern "C" void SlgArmsInformation_releaseAbk(void*);
#endif
extern "C" s32 fn_801C113C(s32);

extern "C" void *AbkNew(s32);
extern "C" void *AbkPlayer_ctor(void*,f32);
extern "C" void AbkPlayer_Start(void*,void*,u32,s32,s32,s32);
extern "C" u32 AbkData_GetChunkCount(void*);
extern "C" u32 AbkData_GetChunkId(void*,u32);
extern "C" s32 *SlgUnit_GetFieldData(void*);

extern "C" void SlgArmsInformation_setupAbk(SlgArmsInformation *,struct ModelPose152F *,u32,u32);
static inline void *UnitPosition(S_UnitPosition_8014EDB0 *unit) {
S_UnitPosition_8014EDB0 *child=unit->f46C;
if(child){SlgUnit_UpdateTransform(child);return child->f150;}
SlgUnit_UpdateTransform(unit);return unit->f150;
}
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 SlgArmsInformation_createAbk(SlgArmsInformation *arg0) {
extern T_lbl_8056FFBC *gSlgWork; 
void *list; T_fn_80152C04_mgr *mgr; s32 done; AbkPlayer *obj; S_UnitPosition_8014EDB0 *item;
u32 i,word,kindValue;
void *position; struct {u32 v;} kind; struct {u32 v;} high; s32 ok;
mgr=(T_fn_80152C04_mgr *)ArmsSysGetResourcePreLoad(0);
if(!mgr->f4C||!mgr->f50)list=0;
else list=*mgr->f4C;
done=0;
item=(S_UnitPosition_8014EDB0 *)arg0->f1B8[arg0->f344];
#ifdef TARGET_PC
SlgArmsInformation_releaseAbk((s32)arg0);
#else
SlgArmsInformation_releaseAbk((void*)arg0);
#endif
if(item->fAC&0x190B)return 0;
{ s32 test=fn_801C113C((s32)item)==1;
if(test && arg0->f48==4 && fn_80153604(arg0,(S801C0EEC *)item) && !fn_801535BC(arg0,(S801C0EEC *)item)){
i=*SlgUnit_GetFieldData(item)==1?29:30;
obj=(AbkPlayer *)AbkNew(0xD0);if(obj)obj=(AbkPlayer *)AbkPlayer_ctor(obj,1.0f);
arg0->f36C=obj;if(!obj)return 0;
AbkPlayer_Start(obj,gSlgWork->f64_s.f0->f70,i,0,0,0);
mgr=(T_fn_80152C04_mgr *)(item->f46C);
if(mgr){SlgUnit_UpdateTransform(mgr);{S_UnitPosition_8014EDB0 *unit=(S_UnitPosition_8014EDB0*)mgr;position=unit->f150;}}else{SlgUnit_UpdateTransform(item);position=item->f150;}
IzMtx_Copy(arg0->f36C->f10_m,position);done=1;
}else{
if(!list)return 0;
for(i=0;i<AbkData_GetChunkCount(list);i++){
word=AbkData_GetChunkId(list,i);kindValue=(u8)(word>>16);high.v=word>>24;kind.v=kindValue;ok=0;
if((u16)word==(u16)item->f94){
switch(arg0->f48){case 3:if(kind.v==0)ok=1;break;case 4:if(kind.v==2&&fn_801535BC(arg0,(S801C0EEC *)item))ok=1;else if(kind.v==1)ok=1;break;}
if(ok){
obj=(AbkPlayer *)AbkNew(0xD0);if(obj)obj=(AbkPlayer *)AbkPlayer_ctor(obj,1.0f);
arg0->f36C=obj;if(!obj)return 0;
AbkPlayer_Start(obj,list,i,0,0,0);
IzMtx_Copy(arg0->f36C->f10_m,UnitPosition(item));

SlgArmsInformation_setupAbk(arg0,(ModelPose152F *)arg0->f36C,kind.v,high.v);done=1;break;
}}}
}}
if(!done)return 0;arg0->f4|=2;return 1;
}
#pragma pop
#ifdef TARGET_PC
extern "C" M2C_UNK SlgArmsInformation_releaseAbk(s32 arg0_) { /* PC: the type this TU's callers declare */
    void *arg0 = (void *) arg0_;
#else
extern "C" void SlgArmsInformation_releaseAbk(void *arg0) {
#endif
    SlgArmsInformation *self = (SlgArmsInformation *)arg0;
    DelChild *child;

    child = ((DelChild *)self->f36C);
    self->f4 &= ~2;
    if (child != NULL) {
        SWV_VDELETE(child);
        self->f36C = 0;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void SlgArmsInformation_setupAbk(SlgArmsInformation *arg0,struct ModelPose152F *arg1,u32 arg2,u32 flags) {
 extern T_lbl_8056FF68 *gSlgFlag;
 f32 matrix[12],rotated[12];
 T_fn_80152F54_obj *obj; T_fn_80152F54_obj_f46C *child; void *source; void *transform; T_fn_80152F54_obj_f46C *initial;
 s32 kind,index,angle;
 obj=(T_fn_80152F54_obj *)arg0->f1B8[arg0->f344];
 if(flags&1) {
 initial=obj->f46C;
 if(initial)fn_8001AEA4(arg1,initial->f1A8);
 else fn_8001AEA4(arg1,obj->f1A8);
 }
 kind=obj->f94;
 switch(kind) {
 case 2005: arg1->pose(33,1);break;
 case 2006: arg1->pose(44,1);break;
 case 2007: arg1->pose(55,1);break;
 case 2008: arg1->pose(66,1);break;
 case 2009: arg1->pose(77,1);break;
 case 1007: arg1->pose(10,1);break;
 case 1009: arg1->pose(20,1);break;
 case 1010: arg1->pose(30,1);break;
 case 4017:case 4018:case 4019:case 4020:
 child=obj->f46C;
 if(child){SlgUnit_UpdateTransform(child);source=child->f150;}
 else {SlgUnit_UpdateTransform(obj);source=obj->f150;}
 IzMtx_Copy(matrix,source);
 transform=obj->f184;
 if(transform)IzMtx_Concat(matrix,matrix,transform);
 IzMtx_Copy(arg1->f10,matrix);
 break;
 case 5004:case 5005:
 index=gSlgFlag->f240;
 if(kind==5004) {
 if(index>=4&&index<=6) {index-=4;goto calculate;}
 return;
 } else {
 if(index>=1&&index<=3) {index-=1;goto calculate;}
 return;
 }
calculate:
 if(index>2)index=2;
 if(index<0)index=0;
 angle=(index+1)*0x1555;
 if(kind==5005)angle=-angle;
 child=obj->f46C;
 if(child){SlgUnit_UpdateTransform(child);source=(u8*)&child->f150;}
 else {SlgUnit_UpdateTransform(obj);source=obj->f150;}
 IzMtx_Copy(rotated,source);
 IzMtx_CopyRotY(rotated,rotated,angle);
 IzMtx_Copy(arg1->f10,rotated);

 break;
 }
}
#pragma global_optimizer reset

s32 fn_80153260(SlgArmsInformation *arg0, T_fn_80153260_arg1 *arg1) {
    s32 result;
    u32 i;
    T_fn_80153260_item *item;

    result = 0;
    for (i = 0; i < arg0->f348; i++) {
        item = (T_fn_80153260_item *)arg0->f1B8[i];
        if ((item->f54 & 0x2000) && item->f90 == arg1->f90) {
            result = 1;
            break;
        }
    }
    return result;
}

s32 fn_801532AC(SlgArmsInformation *arg0) {
    s32 SlgArmsInformation_getUnitIndex(SlgArmsInformation *, T_fn_8015351C_elem *);

    return SlgArmsInformation_getUnitIndex(arg0, (T_fn_8015351C_elem *)arg0->f1B8[arg0->f344]) >= 0;
}

s32 fn_801532E4(const Items532E4 *arg0) {
    T_fn_8014FE34_temp_r25_f1B8 *obj;

    obj = (T_fn_8014FE34_temp_r25_f1B8 *)arg0->items[arg0->index];
    if (obj == NULL) {
        return 0;
    }
    if (isUnset(obj->f94) == 0) {
        return 0;
    }
    return ((u32) obj->f60 >> 3) & 1;
}

extern "C" void SlgArmsInformation_changePage(SlgArmsInformation *arg0,s32 arg1,s32 arg2,f32 farg0) {
Ret80153488 SlgArmsInformation_broadcastPageLeaveMsg(SlgArmsInformation *,s32);

SlgSePlay(8,0,1,-1,0.0f);
arg0->f48=arg2;
arg0->f4C=arg1;
arg0->f54=farg0;
SlgArmsInformation_broadcastPageLeaveMsg(arg0,arg0->f194);
switch(arg0->f48) {
case 0: { SoundIface *vSoundIface = (SoundIface *)(&arg0->vt34); vSoundIface->play(101); } break;
case 1: { SoundIface *vSoundIface2 = (SoundIface *)(&arg0->vt34); vSoundIface2->play(103); } break;
case 2: { SoundIface *vSoundIface3 = (SoundIface *)(&arg0->vt34); vSoundIface3->play(105); } break;
case 3: { SoundIface *vSoundIface4 = (SoundIface *)(&arg0->vt34); vSoundIface4->play(107); } break;
case 4: { SoundIface *vSoundIface5 = (SoundIface *)(&arg0->vt34); vSoundIface5->play(109); } break;
}
}
extern "C" void SlgArmsInformation_broadcastPageLeaveMsg(SlgArmsInformation *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        {
        SoundIface *vSoundIface = (SoundIface *)&arg0->vt34;
        vSoundIface->play(0x66);
        }
        return;
    case 1:
        {
        SoundIface *vSoundIface2 = (SoundIface *)&arg0->vt34;
        vSoundIface2->play(0x68);
        }
        return;
    case 2:
        {
        SoundIface *vSoundIface3 = (SoundIface *)&arg0->vt34;
        vSoundIface3->play(0x6A);
        }
        return;
    case 3:
        {
        SoundIface *vSoundIface4 = (SoundIface *)&arg0->vt34;
        vSoundIface4->play(0x6C);
        }
        return;
    case 4:
        {
        SoundIface *vSoundIface5 = (SoundIface *)&arg0->vt34;
        vSoundIface5->play(0x6E);
        }
        return;
    }
}
#pragma cplusplus off

void SlgArmsInformation_selectUnit(SlgArmsInformation *arg0, T_fn_8015351C_elem *arg1) {
    u32 i;
    T_fn_8015351C_elem *elem;

    if (arg1 == NULL) {
        return;
    }
    for (i = 0; i < arg0->f348; i++) {
        elem = PC_CAST(T_fn_8015351C_elem *) arg0->f1B8[i];
        if (elem->f90 == arg1->f90) {
            arg0->f344 = i;
            return;
        }
    }
}

s32 SlgArmsInformation_getUnitIndex(SlgArmsInformation *arg0, T_fn_8015351C_elem *arg1) {
    u32 i;
    T_fn_8015351C_elem *elem;

    if (arg1 == 0) {
        return -1;
    }
    for (i = 0; i < arg0->f34C; i++) {
        elem = PC_CAST(T_fn_8015351C_elem *) arg0->f1B8[i];
        if (elem->f90 == arg1->f90) {
            return i;
        }
    }
    return -1;
}

s32 fn_801535BC(SlgArmsInformation *arg0, S801C0EEC *arg1) {
    s32 fn_801699B4(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg1->f94 != 1) {
        return 0;
    }
    return fn_801699B4(((s32)gSlgWork->f50)) == 3;
}

s32 fn_80153604(SlgArmsInformation *arg0, S801C0EEC *arg1) {
    s32 SlgGetBattleIndex(s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    if ((s32) arg1->f94 != 1) {
        return 0;
    }
    if ((SlgGetBattleIndex((s32)&arg0->vt34) > 0x14) && ((s32) gSlgFlag->f30 == 7)) {
        return 1;
    }
    return 0;
}

/* data (moved from auto_data/data_80402300.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

#ifdef TARGET_PC
extern void SlgArmsInformation_dtor_thunk(s32, s32);
#else
extern void SlgArmsInformation_dtor_thunk();
#endif
extern void SlgMsgNode_BroadcastMessage();
#ifdef TARGET_PC
extern void SlgArmsInformation_Procedure_thunk(s32, s32);
#else
extern void SlgArmsInformation_Procedure_thunk();
#endif
void *SlgArmsInformation_vtbl[20] = {
    0, 0, &SlgArmsInformation_dtor, &SlgArmsInformation_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsInformation_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsInformation_Phase3Pre,
    &SlgArmsInformation_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsInformation_Kill, 0, 0,
    &SlgArmsInformation_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgArmsInformation_Procedure_thunk, &SlgArmsInformation_Procedure
};

/* data (moved from auto_data/rodata_803BF608.c) */
const u32 lbl_803BFF80[4] = {
    0, 0x3F800000, 0x3F800000, 0
};
const u32 lbl_803BFF90[4] = {
    0x3F800000, 0, 0x3F800000, 0
};
const StrPool_803BFFA0 SlgArmsInformationStrings = { "[SLG][ArmsInformation] Initialized.", "[SLG][SlgArmsInformation] Release.", "[SLG][ArmsInformation] Changed.(Name=%s, UnitId=%d)", "[SLG][SlgArmsInformation] _setNum() nSprNoNumTop error.(%d)", "[SLG][SlgArmsInformation] _setNum() nNum error.(%d)", "[SLG][SlgArmsInformation] _getBeamNum() error.(pnBeam[%d]=%d)\000\000\000\000\000\000\000" };

/* ---- text_80153660.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void SlgArmsInformation_InitTables(void) {
    extern Rec8015 SlgArmsInformationStatusLayout[36];
    extern Rec8015 SlgArmsInformationFaceLayout[8];
    Rec8015 *base = SlgArmsInformationStatusLayout;
    Rec8015 *base2;
    u32 a, b, c, d, e, f, g, h, i, j, k;
    u32 value;
    a = SWV_FOURCC(0x534C5049);
    value = __lwbrx(&a, 0);
    base[1].f10 = value;
    b = SWV_FOURCC(0x534C5052);
    value = __lwbrx(&b, 0);
    base[9].f10 = value;
    c = SWV_FOURCC(0x534C5141);
    value = __lwbrx(&c, 0);
    base[17].f10 = value;
    d = SWV_FOURCC(0x534C5149);
    value = __lwbrx(&d, 0);
    base[23].f10 = value;
    e = SWV_FOURCC(0x534C5151);
    value = __lwbrx(&e, 0);
    base[29].f10 = value;
    base2 = SlgArmsInformationFaceLayout;
    f = SWV_FOURCC(0x534C5245);
    value = __lwbrx(&f, 0);
    base2[1].f10 = value;
    g = SWV_FOURCC(0x534C5246);
    value = __lwbrx(&g, 0);
    base2[2].f10 = value;
    h = SWV_FOURCC(0x534C5248);
    value = __lwbrx(&h, 0);
    base2[3].f10 = value;
    i = SWV_FOURCC(0x534C5249);
    value = __lwbrx(&i, 0);
    base2[4].f10 = value;
    j = SWV_FOURCC(0x534C525A);
    value = __lwbrx(&j, 0);
    base2[5].f10 = value;
    k = SWV_FOURCC(0x534C525A);
    value = __lwbrx(&k, 0);
    base2[6].f10 = value;
}
/* ---- moved from auto/text_80153758.c (functions 0x80153758-0x80153768: same original file) ---- */
#ifdef TARGET_PC
void SlgArmsInformation_dtor_thunk(s32 arg0, s32 arg1) { /* PC: thunks forward r4 */
    SlgArmsInformation_dtor((void *) (arg0 - offsetof(SlgArmsInformation, vt34)), arg1);
}

void SlgArmsInformation_Procedure_thunk(s32 arg0, s32 arg1) {
    SlgArmsInformation_Procedure((SlgArmsInformation *) (arg0 - offsetof(SlgArmsInformation, vt34)), arg1);
}
#else
void SlgArmsInformation_dtor_thunk(s32 arg0) {
    ((M2C_UNK (*)(s32))SlgArmsInformation_dtor)(arg0 - offsetof(SlgArmsInformation, vt34));
}

void SlgArmsInformation_Procedure_thunk(s32 arg0) {
    ((M2C_UNK (*)(s32))SlgArmsInformation_Procedure)(arg0 - offsetof(SlgArmsInformation, vt34));
}
#endif
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B311C)(void) = SlgArmsInformation_InitTables;
