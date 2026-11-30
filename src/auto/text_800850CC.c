/* Functions from 0x800850CC to 0x8008D290, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/Obj8040A4D0.h"
/* a script value: int / float / object reference (0x14 bytes) */
#include "cls/Variant.h"
/* structs of this unit (struct conversion, hgen) */
/* T_VariantFloat86A50_p: first parameter of VariantFloat86A50 */
typedef struct T_VariantFloat86A50_p { u8 p0[0x3C]; union { f32 f3C; s32 f3C_1; }; u8 p40[0xC]; s32 f4C; } T_VariantFloat86A50_p;
/* T_MrsScrCmd_PlaneCreate_arg0: first parameter of MrsScrCmd_PlaneCreate, MrsScrCmd_PlaneSearch */
typedef struct T_MrsScrCmd_PlaneCreate_arg0 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_f; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_f; };
    u8 p2C[0xC];
    s32 f38;
    union { s32 f3C; f32 f3C_f; };
    struct T_MrsScrCmd_PlaneLoad_obj *f40;
    u8 p44[0x8];
    s32 f4C;
    union { s32 f50; f32 f50_f; };
    struct T_MrsScrCmd_PlaneLoad_obj *f54;
    u8 p58[0x8];
    s32 f60;
    union { s32 f64; f32 f64_f; };
    u8 p68[0xC];
    s32 f74;
    union { f32 f78; s32 f78_s; };
    struct T_MrsScrCmd_PlaneLoad_obj *f7C;
    u8 p80[0x8];
    s32 f88;
    union { s32 f8C; f32 f8C_f; };
    struct T_MrsScrCmd_PlaneLoad_obj *f90;
    u8 p94[0x8];
    s32 f9C;
    u8 pA0[0x1F4];
    struct T_MrsScrCmd_EffectPut_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
} T_MrsScrCmd_PlaneCreate_arg0;
/* T_MrsScrCmd_PlaneLoad_arg0: first parameter of MrsScrCmd_PlaneLoad, MrsScrCmd_LoadLipsync, MrsScrCmd_Bgm */
typedef struct T_MrsScrCmd_PlaneLoad_arg0 {
    u8 p0[0x14];
    union { s32 f14; f32 f14_f; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_f; };
    u8 p2C[0xC];
    s32 f38;
    Variant f3C;
    Variant f50;
    union { s32 f64; f32 f64_f; };
    u8 p68[0xC];
    s32 f74;
    union { s32 f78; f32 f78_f; };
    struct T_MrsScrCmd_PlaneLoad_obj *f7C;
    u8 p80[0x8];
    s32 f88;
    union { s32 f8C; f32 f8C_f; };
    u8 p90[0xC];
    s32 f9C;
    u8 pA0[0x1F4];
    struct T_MrsScrCmd_AlphaFade_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
    u8 p2C4[0x8];
    s32 f2CC;
    s32 f2D0;
} T_MrsScrCmd_PlaneLoad_arg0;
/* T_MrsScrCmd_PlaneCue_arg0: first parameter of MrsScrCmd_PlaneCue; merged: S80088704, S80088CD0, S8008A074, S8008A1B0, S8008A230 */
typedef struct T_MrsScrCmd_PlaneCue_arg0 {
    u8 p0[0x14];
    union {
        Variant f14[34];
        struct { u8 p14[0x288]; Variant f29C; /* the command's result */ };
    };
    u16 f2BC;
} T_MrsScrCmd_PlaneCue_arg0;
/* T_MrsScrCmd_AlphaFade_arg0: first parameter of MrsScrCmd_AlphaFade */
#define T_MrsScrCmd_AlphaFade_arg0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    struct T_MrsScrCmd_PlaneLoad_obj *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    struct T_MrsScrCmd_PlaneLoad_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x244]; \
    struct T_MrsScrCmd_AlphaFade_arg0_f294 *f294; \
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct T_MrsScrCmd_AlphaFade_arg0 { T_MrsScrCmd_AlphaFade_arg0_MEMBERS } T_MrsScrCmd_AlphaFade_arg0;
/* T_MrsScrCmd_PlaneCreate_arg0: first parameter of MrsScrCmd_SetPlanePosition, MrsScrCmd_SetPlaneCenter, MrsScrCmd_SetPlaneScale */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_SetPlaneRotation */
typedef struct T_MrsScrCmd_PackEffectMomListId_arg0 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_f; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_f; };
    struct T_MrsScrCmd_PlaneLoad_obj *f2C;
    u8 p30[0x8];
    s32 f38;
    union { s32 f3C; f32 f3C_f; };
    struct T_MrsScrCmd_PlaneLoad_obj *f40;
    u8 p44[0x8];
    s32 f4C;
    union { s32 f50; f32 f50_f; };
    u8 p54[0xC];
    s32 f60;
    union { s32 f64; f32 f64_f; };
    u8 p68[0xC];
    s32 f74;
    union { s32 f78; f32 f78_f; };
    u8 p7C[0xC];
    s32 f88;
    union { s32 f8C; f32 f8C_f; };
    u8 p90[0xC];
    s32 f9C;
    u8 pA0[0x1F4];
    struct T_MrsScrCmd_EffectPut_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
} T_MrsScrCmd_PackEffectMomListId_arg0;
/* T_MrsScrCmd_PlaneCreate_arg0: first parameter of MrsScrCmd_SetPlaneColor */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_SetPlaneBlend */
/* T_MrsScrCmd_SetPlanePriority_arg0: first parameter of MrsScrCmd_SetPlanePriority */
typedef struct T_MrsScrCmd_SetPlanePriority_arg0 {
    u8 p0[0x10];
    s32 f10;
    Variant f14[32];
    struct T_MrsScrCmd_EffectPut_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
} T_MrsScrCmd_SetPlanePriority_arg0;
/* T_MrsScrCmd_SetPlanePriority_arg0: first parameter of MrsScrCmd_SetPlaneSmall */
/* T_MrsScrCmd_GetPlaneParam_arg0: first parameter of MrsScrCmd_GetPlaneParam */
typedef struct T_MrsScrCmd_GetPlaneParam_arg0 {
    u8 p0[0x10];
    s32 f10;
    Variant f14[1];
    union { s32 f28; f32 f28_f; };
    u8 p2C[0xC];
    s32 f38;
    union { s32 f3C; f32 f3C_f; };
    u8 p40[0xC];
    s32 f4C;
    union { s32 f50; f32 f50_f; };
    u8 p54[0xC];
    s32 f60;
    union { s32 f64; f32 f64_f; };
    u8 p68[0xC];
    s32 f74;
    union { s32 f78; f32 f78_f; };
    u8 p7C[0xC];
    s32 f88;
    union {
        u8 f8C[0x230];
        struct { u8 p8C[0x210]; Variant f29C; /* the command's result */ };
    };
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
    u8 p2C4[0x8];
    s32 f2CC;
} T_MrsScrCmd_GetPlaneParam_arg0;
/* T_MrsScrCmd_EffectPut_arg0: first parameter of MrsScrCmd_EffectPut */
typedef struct T_MrsScrCmd_EffectPut_arg0 {
    u8 p0[0x10];
    s32 f10;
    Variant f14[3];
    s32 f50;
    struct T_MrsScrCmd_PlaneLoad_obj *f54;
    u8 p58[0x8];
    s32 f60;
    s32 f64;
    struct T_MrsScrCmd_PlaneLoad_obj *f68;
    u8 p6C[0x8];
    s32 f74;
    u8 p78[0x21C];
    struct T_MrsScrCmd_EffectPut_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} T_MrsScrCmd_EffectPut_arg0;
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_EffectErase, MrsScrCmd_EffectRelease, MrsScrCmd_BgmLoad, MrsScrCmd_Vibrate */
/* T_MrsScrCmd_EffectPrepare_arg0: first parameter of MrsScrCmd_EffectPrepare, MrsScrCmd_Capture, MrsScrCmd_BgmPlay */
typedef struct T_MrsScrCmd_EffectPrepare_arg0 {
    u8 p0[0x14];
    union {
        Variant f14[34];
        struct { u8 p14[0x288]; Variant f29C; /* the command's result */ };
    };
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} T_MrsScrCmd_EffectPrepare_arg0;
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_EffectMomListId */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_EffectStartBranch, MrsScrCmd_PackEffectErase, MrsScrCmd_PadGet, MrsScrCmd_Blur, MrsScrCmd_Mosaic, MrsScrCmd_SlideNcErase */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_PackEffectMomListId, MrsScrCmd_ActionCreate */
/* T_MrsScrCmd_FaceRequest_arg0: first parameter of MrsScrCmd_FaceChange */
typedef struct T_MrsScrCmd_FaceRequest_arg0 {
    u8 p0[0x10];
    s32 f10;
    Variant f14[2];
    s32 f3C;
    struct T_MrsScrCmd_PlaneLoad_obj *f40;
    u8 p44[0x8];
    s32 f4C;
    s32 f50;
    struct T_MrsScrCmd_PlaneLoad_obj *f54;
    u8 p58[0x8];
    s32 f60;
    s32 f64;
    struct T_MrsScrCmd_PlaneLoad_obj *f68;
    u8 p6C[0x8];
    s32 f74;
    u8 p78[0x21C];
    struct T_MrsScrCmd_AlphaFade_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} T_MrsScrCmd_FaceRequest_arg0;
/* T_MrsScrCmd_FaceRequest_arg0: first parameter of MrsScrCmd_FaceRequest */
/* T_MrsScrCmd_FaceRequest_arg0: first parameter of MrsScrCmd_Wipe */
/* T_MrsScrCmd_PlaneLoad_arg0: first parameter of MrsScrCmd_Wait, MrsScrCmd_ActionWait, MrsScrCmd_ActionKill */
/* T_MrsScrCmd_AlphaFade_arg0: first parameter of MrsScrCmd_BgmOff */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_BgmVolume */
/* T_MrsScrCmd_PlaneCreate_arg0: first parameter of MrsScrCmd_ActionAddPlane */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_ActionSetKey */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_ActionBegin */
/* T_MrsScrCmd_PackEffectMomListId_arg0: first parameter of MrsScrCmd_Smooth */
/* T_MrsScrCmd_GetPlaneParam_arg0: first parameter of MrsScrCmd_Shake */
/* T_MrsScrCmd_PlaneLoad_arg0: first parameter of MrsScrCmd_SlideNcShow */
/* T_MrsScrCmd_PlaneLoad_arg0: first parameter of MrsScrCmd_SlideNcScroll */
/* T_MrsScrCmd_FaceRequest_arg0: first parameter of MrsScrCmd_SlideNcExec */
/* MrsScrInst: vtable MrsScrInst_vtbl (auto/text_800850CC.c) */
#define MrsScrInst_MEMBERS \
    u8 p0[0x2C0]; \
    s32 f2C0;
typedef struct MrsScrInst { MrsScrInst_MEMBERS } MrsScrInst;
/* T_MrsScrCmd_PlaneCreate_obj: pointer type inferred from use (tinf): MrsScrCmd_PlaneCreate:obj */
#define T_MrsScrCmd_PlaneCreate_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x98]; \
    s32 fA4;
typedef struct T_MrsScrCmd_PlaneCreate_obj { T_MrsScrCmd_PlaneCreate_obj_MEMBERS } T_MrsScrCmd_PlaneCreate_obj;
/* T_MrsScrCmd_PlaneLoad_obj: pointer type inferred from use (tinf): MrsScrCmd_PlaneLoad:obj */
#define T_MrsScrCmd_PlaneLoad_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T_MrsScrCmd_PlaneLoad_obj { T_MrsScrCmd_PlaneLoad_obj_MEMBERS } T_MrsScrCmd_PlaneLoad_obj;
/* T_MrsScrCmd_SlideNcErase_node: pointer type inferred from use (tinf): MrsScrCmd_PlaneSearch:entry */
typedef struct T_MrsScrCmd_SlideNcErase_node {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8C];
    s32 f94;
    s32 f98;
    u32 f9C;
    s32 fA0;
    u8 pA4[0x14];
    struct T_MrsScrCmd_SlideNcErase_a *fB8;
    u8 pBC[0x4];
    struct T_MrsScrCmd_SlideNcShow_entry *fC0;
} T_MrsScrCmd_SlideNcErase_node;
/* T_MrsScrCmd_AlphaFade_arg0_f294: pointer type inferred from use (tinf): pointee of T_MrsScrCmd_AlphaFade_arg0.f294 */
#define T_MrsScrCmd_AlphaFade_arg0_f294_MEMBERS \
    u8 p0[0x650]; \
    struct T_MrsScrCmd_AlphaFade_q *f650;
typedef struct T_MrsScrCmd_AlphaFade_arg0_f294 { T_MrsScrCmd_AlphaFade_arg0_f294_MEMBERS } T_MrsScrCmd_AlphaFade_arg0_f294;
/* T_MrsScrCmd_AlphaFade_q: first parameter of pointer type inferred from use (tinf): MrsScrCmd_AlphaFade:q, pointer type inferred from use (tinf): MrsScrCmd_Wipe:q, pointer type inferred from use (tinf): pointee of T_MrsScrCmd_AlphaFade_arg0_f294.f650, pointer type inferred from use (tinf): MrsScrCmd_SlideNcExec:t */
#define T_MrsScrCmd_AlphaFade_q_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
typedef struct T_MrsScrCmd_AlphaFade_q { T_MrsScrCmd_AlphaFade_q_MEMBERS } T_MrsScrCmd_AlphaFade_q;
/* T_MrsScrCmd_SetPlanePosition_child: pointer type inferred from use (tinf): MrsScrCmd_SetPlanePosition:child */
#define T_MrsScrCmd_SetPlanePosition_child_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T_MrsScrCmd_SetPlanePosition_child { T_MrsScrCmd_SetPlanePosition_child_MEMBERS } T_MrsScrCmd_SetPlanePosition_child;
/* T_MrsScrCmd_SetPlanePosition_node: pointer type inferred from use (tinf): MrsScrCmd_SetPlanePosition:node */
#define T_MrsScrCmd_SetPlanePosition_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct T_MrsScrCmd_SetPlanePosition_child *fB8; \
    struct T_MrsScrCmd_SetPlanePosition_child *fBC;
typedef struct T_MrsScrCmd_SetPlanePosition_node { T_MrsScrCmd_SetPlanePosition_node_MEMBERS } T_MrsScrCmd_SetPlanePosition_node;
/* T_MrsScrCmd_SetPlaneCenter_child: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneCenter:child */
#define T_MrsScrCmd_SetPlaneCenter_child_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x3C]; \
    u32 fF0;
typedef struct T_MrsScrCmd_SetPlaneCenter_child { T_MrsScrCmd_SetPlaneCenter_child_MEMBERS } T_MrsScrCmd_SetPlaneCenter_child;
/* T_MrsScrCmd_SetPlaneCenter_node: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneCenter:node */
#define T_MrsScrCmd_SetPlaneCenter_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct T_MrsScrCmd_SetPlaneCenter_child *fB8; \
    struct T_MrsScrCmd_SetPlaneCenter_child *fBC;
typedef struct T_MrsScrCmd_SetPlaneCenter_node { T_MrsScrCmd_SetPlaneCenter_node_MEMBERS } T_MrsScrCmd_SetPlaneCenter_node;
/* T_MrsScrCmd_SetPlaneScale_child: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneScale:child */
#define T_MrsScrCmd_SetPlaneScale_child_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
typedef struct T_MrsScrCmd_SetPlaneScale_child { T_MrsScrCmd_SetPlaneScale_child_MEMBERS } T_MrsScrCmd_SetPlaneScale_child;
/* T_MrsScrCmd_SetPlaneScale_node: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneScale:node */
#define T_MrsScrCmd_SetPlaneScale_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct T_MrsScrCmd_SetPlaneScale_child *fB8; \
    struct T_MrsScrCmd_SetPlaneScale_child *fBC;
typedef struct T_MrsScrCmd_SetPlaneScale_node { T_MrsScrCmd_SetPlaneScale_node_MEMBERS } T_MrsScrCmd_SetPlaneScale_node;
/* T_MrsScrCmd_SetPlaneRotation_child: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneRotation:child */
#define T_MrsScrCmd_SetPlaneRotation_child_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    u32 fF0;
typedef struct T_MrsScrCmd_SetPlaneRotation_child { T_MrsScrCmd_SetPlaneRotation_child_MEMBERS } T_MrsScrCmd_SetPlaneRotation_child;
/* T_MrsScrCmd_SetPlaneRotation_node: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneRotation:node */
#define T_MrsScrCmd_SetPlaneRotation_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct T_MrsScrCmd_SetPlaneRotation_child *fB8; \
    struct T_MrsScrCmd_SetPlaneRotation_child *fBC;
typedef struct T_MrsScrCmd_SetPlaneRotation_node { T_MrsScrCmd_SetPlaneRotation_node_MEMBERS } T_MrsScrCmd_SetPlaneRotation_node;
/* T_MrsScrCmd_SetPlaneColor_node: pointer type inferred from use (tinf): MrsScrCmd_SetPlaneColor:node */
#define T_MrsScrCmd_SetPlaneColor_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    u32 *fB8; \
    u32 *fBC;
typedef struct T_MrsScrCmd_SetPlaneColor_node { T_MrsScrCmd_SetPlaneColor_node_MEMBERS } T_MrsScrCmd_SetPlaneColor_node;
/* T_MrsScrCmd_SetPlanePalette_arg0: pointer type inferred from use (tinf): MrsScrCmd_SetPlanePalette:arg0, MrsScrCmd_SetPlanePalette:self */
typedef struct T_MrsScrCmd_SetPlanePalette_arg0 {
    u8 p0[0x14];
    union { s32 f14; f32 f14_1; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    u8 p2C[0xC];
    s32 f38;
    Variant f3C[6];
    u8 pB4[0x1E0];
    struct T_MrsScrCmd_EffectPut_arg0_f294 *f294;
    s32 f298; Variant f29C; /* the command's result */ u8 p2B0[0xC];
    u16 f2BC;
} T_MrsScrCmd_SetPlanePalette_arg0;
/* T_MrsScrCmd_SetPlanePriority_node: pointer type inferred from use (tinf): MrsScrCmd_SetPlanePriority:node */
#define T_MrsScrCmd_SetPlanePriority_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x9C]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC;
typedef struct T_MrsScrCmd_SetPlanePriority_node { T_MrsScrCmd_SetPlanePriority_node_MEMBERS } T_MrsScrCmd_SetPlanePriority_node;
/* T_MrsScrCmd_GetPlaneParam_data: pointer type inferred from use (tinf): MrsScrCmd_GetPlaneParam:data */
#define T_MrsScrCmd_GetPlaneParam_data_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x18]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x10]; \
    s32 fD4;
typedef struct T_MrsScrCmd_GetPlaneParam_data { T_MrsScrCmd_GetPlaneParam_data_MEMBERS } T_MrsScrCmd_GetPlaneParam_data;
/* T_MrsScrCmd_EffectPut_arg0_f294: pointer type inferred from use (tinf): pointee of T_MrsScrCmd_EffectPut_arg0.f294 */
#define T_MrsScrCmd_EffectPut_arg0_f294_MEMBERS \
    u8 p0[0x650]; \
    struct T_MrsScrCmd_EffectPut_arg0_f294_f650 *f650;
typedef struct T_MrsScrCmd_EffectPut_arg0_f294 { T_MrsScrCmd_EffectPut_arg0_f294_MEMBERS } T_MrsScrCmd_EffectPut_arg0_f294;
/* T_MrsScrCmd_EffectPut_arg0_f294_f650: pointer type inferred from use (tinf): pointee of T_MrsScrCmd_EffectPut_arg0_f294.f650 */
#define T_MrsScrCmd_EffectPut_arg0_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct T_MrsScrCmd_EffectPut_arg0_f294_f650 { T_MrsScrCmd_EffectPut_arg0_f294_f650_MEMBERS } T_MrsScrCmd_EffectPut_arg0_f294_f650;
/* T_MrsScrCmd_ActionAddPlane_node: pointer type inferred from use (tinf): MrsScrCmd_ActionAddPlane:node */
#define T_MrsScrCmd_ActionAddPlane_node_MEMBERS \
    u8 p0[0xA0]; \
    u32 fA0;
typedef struct T_MrsScrCmd_ActionAddPlane_node { T_MrsScrCmd_ActionAddPlane_node_MEMBERS } T_MrsScrCmd_ActionAddPlane_node;
/* T_MrsScrCmd_SlideNcShow_entry: first parameter of pointer type inferred from use (tinf): MrsScrCmd_SlideNcShow:entry, pointer type inferred from use (tinf): MrsScrCmd_SlideNcErase:b, pointer type inferred from use (tinf): MrsScrCmd_SlideNcScroll:from, pointer type inferred from use (tinf): MrsScrCmd_SlideNcScroll:to */
#define T_MrsScrCmd_SlideNcShow_entry_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x18]; \
    f32 fBC;
typedef struct T_MrsScrCmd_SlideNcShow_entry { T_MrsScrCmd_SlideNcShow_entry_MEMBERS } T_MrsScrCmd_SlideNcShow_entry;
/* T_MrsScrCmd_SlideNcErase_a: pointer type inferred from use (tinf): MrsScrCmd_SlideNcErase:a */
#define T_MrsScrCmd_SlideNcErase_a_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C;
typedef struct T_MrsScrCmd_SlideNcErase_a { T_MrsScrCmd_SlideNcErase_a_MEMBERS } T_MrsScrCmd_SlideNcErase_a;
/* T_MrsScrCmd_SlideNcErase_node: pointer type inferred from use (tinf): MrsScrCmd_SlideNcErase:node */
/* T_MrsScrCmd_SlideNcErase_node: pointer type inferred from use (tinf): MrsScrCmd_SlideNcScroll:created */
/* T_MrsScrCmd_SlideNcErase_node: pointer type inferred from use (tinf): MrsScrCmd_SlideNcScroll:node */
/* T_MrsScrCmd_SlideNcErase_node: pointer type inferred from use (tinf): MrsScrCmd_SlideNcScroll:original */
/* T_MrsScriptModule_CreateInstance_temp_r3: pointer type inferred from use (tinf): MrsScriptModule_CreateInstance:temp_r3 */
typedef struct T_MrsScriptModule_CreateInstance_temp_r3 {
    void *f0;
    u8 p4[0x10];
    u8 f14[0x288];
    s32 f29C;
    s32 f2A0;
    u8 p2A4[0x8];
    s32 f2AC;
    s32 f2B0;
} T_MrsScriptModule_CreateInstance_temp_r3;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsScrCmd_PlaneLoad_param T_MrsScrCmd_PlaneLoad_param;
typedef struct T_MrsScrCmd_SetPlaneBlend_arg0 T_MrsScrCmd_SetPlaneBlend_arg0;
typedef struct T_MrsScrCmd_GetPlaneParam_entry T_MrsScrCmd_GetPlaneParam_entry;
#define T_MrsScrCmd_PlaneLoad_param_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_MrsScrCmd_PlaneLoad_param { T_MrsScrCmd_PlaneLoad_param_MEMBERS };
#define T_MrsScrCmd_SetPlaneBlend_arg0_MEMBERS \
    u8 p0[0x28]; \
    f32 f28;
struct T_MrsScrCmd_SetPlaneBlend_arg0 { T_MrsScrCmd_SetPlaneBlend_arg0_MEMBERS };
#define T_MrsScrCmd_GetPlaneParam_entry_MEMBERS \
    u8 p0[0xB8]; \
    struct T_MrsScrCmd_GetPlaneParam_data *fB8;
struct T_MrsScrCmd_GetPlaneParam_entry { T_MrsScrCmd_GetPlaneParam_entry_MEMBERS };
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* one entry of the script command table: id, argument count, handler, name */
typedef struct ScriptCmdEntry {
    u32 id;
    u32 argc;
    PtmfConst fn;
    const void *name;
    u32 f18;
} ScriptCmdEntry;
extern ScriptCmdEntry MrsScriptCommandTable[];
extern void *MrsScriptModule_vtbl[];
extern void *MrsScrInst_vtbl[];
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern u8 lbl_8056F2B8[];
extern u8 lbl_8056F2C0[];
extern u8 lbl_8056F2C8[];
extern u8 lbl_8056F2D0[];
extern u8 lbl_8056F2D8[];
extern u8 lbl_8056F2DC[];
extern u8 lbl_8056F2E8[];
extern u8 lbl_8056F2F0[];
extern u8 lbl_8056F2F8[];
extern u8 lbl_8056F300[];
extern u8 lbl_8056F308[];
extern u8 lbl_8056F310[];
extern u8 lbl_8056F318[];
extern u8 lbl_8056F320[];

static inline f32 VariantFloat86A50(Variant *p) { if(p->type==0) return (f32)p->value.i; if(p->type==1) return p->value.f; return 0.0f; }

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;
static inline s32 VariantInt(const Variant *v) {
 if(v->type==0) return v->value.i;
 if(v->type==1) return (s32)v->value.f;
 return 0;
}

void MrsScrCmd_PlaneCreate(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    s32 MrsScene_CreatePlane(s32,s32,s32,s32);
    void *MrsScene_FindPlane(s32,s32);
    M2C_UNK ScrValue_Assign(s32,Variant *);
    M2C_UNK IzFree(void *,M2C_UNK);
    Variant empty,value;
    s32 a,b,c,d;
    T_MrsScrCmd_PlaneCreate_obj *obj;
    s32 count;
    s32 p;
    s32 result;
    p=MrsGetUnit(0x105);
    if(!p) {
        empty.obj=NULL; empty.value.i=0; empty.type=0;
        arg0->f2BC|=0x80;
        ScrValue_Assign((s32)&arg0->f29C,&empty);
        if(&empty.obj!=NULL) { obj=empty.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
    } else {
        if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
        if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
        if(arg0->f4C==0) c=arg0->f3C;
else if(arg0->f4C==1) c=(s32)arg0->f3C_f;
else c=0;
        result=MrsScene_CreatePlane(p,a,b,c);
        if(arg0->f10>=4) {
            obj=MrsScene_FindPlane(p,result);
            if(obj) {
                if(arg0->f60==0) d=arg0->f50;
else if(arg0->f60==1) d=(s32)arg0->f50_f;
else d=0;
                obj->fA4=(s8)d;
            }
        }
        value.obj=NULL; value.value.i=result; value.type=0;
        arg0->f2BC|=0x80;
        ScrValue_Assign((s32)&arg0->f29C,&value);
        if(&value.obj!=NULL) { obj=value.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
    }
}

void MrsScrCmd_PlaneLoad(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 arg;
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    T_MrsScrCmd_PlaneLoad_param *param;

    param = (T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x105));
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_f;
        } else {
            value = 0;
        }
        arg = value;
        MrsUnit_PostCommand1((s32)param, 0x01051004, &arg);
        arg0->f2C0 += 1;
    case 1:
        if (!(param->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 1;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_PlaneSearch(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
s32 MrsGetUnit(s32);void *MrsScene_GetFirstPlane(s32,s32);void *MrsScene_GetNextPlane(s32,void*,s32);M2C_UNK ScrValue_Assign(s32,Variant*);M2C_UNK IzFree(void*,M2C_UNK);
Variant empty,value,none;s32 a,b,c,d,e,count;T_MrsScrCmd_SlideNcErase_node *entry; T_MrsScrCmd_PlaneLoad_obj *obj;s32 p;
p=MrsGetUnit(0x105);
if(!p){empty.obj=0;empty.value.i=0;empty.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&empty);if(&empty.obj!=NULL){obj=empty.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}return;}
entry=MrsScene_GetFirstPlane(p,-1);
while(entry){
if(arg0->f24==0)a=arg0->f14;else if(arg0->f24==1)a=(s32)arg0->f14_f;else a=0;
if(entry->f94==a){
if(arg0->f38==0)b=arg0->f28;else if(arg0->f38==1)b=(s32)arg0->f28_f;else b=0;
if(entry->f98==b){
if(arg0->f4C==0)c=arg0->f3C;else if(arg0->f4C==1)c=(s32)arg0->f3C_f;else c=0;
if(entry->f9C==(u32)c){
if(arg0->f10>=4){
if(arg0->f60==0)d=arg0->f50;else if(arg0->f60==1)d=(s32)arg0->f50_f;else d=0;
if(d && (entry->f4&0x10))goto found;
if(arg0->f60==0)e=arg0->f50;else if(arg0->f60==1)e=(s32)arg0->f50_f;else e=0;
if(e || (entry->f4&0x10))goto next;
}
found:
value.value.i=entry->fA0;value.obj=0;value.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&value);if(&value.obj!=NULL){obj=value.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
return;
}}}
next:entry=MrsScene_GetNextPlane(p,entry,-1);
}
none.obj=0;none.value.i=0;none.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&none);if(&none.obj!=NULL){obj=none.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}

void MrsScrCmd_PlaneCue(T_MrsScrCmd_PlaneCue_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    s32 MrsScene_CountActivePlanes();
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Variant v2;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;

#ifdef TARGET_PC
    s32 pc_unit;
    if ((pc_unit = MrsGetUnit(0x105)) == 0) {
#else
    if (MrsGetUnit(0x105) == 0) {
#endif
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
#ifdef TARGET_PC
        v2.value.i = MrsScene_CountActivePlanes(pc_unit); /* PC: r3 = MrsGetUnit(0x105) */
#else
        v2.value.i = MrsScene_CountActivePlanes();
#endif
        v2.obj = NULL;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void MrsScrCmd_AlphaFade(T_MrsScrCmd_AlphaFade_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    s32 MrsScene_CountActivePlanes(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK MrsUnit_PostCommand5(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    s32 t;
    f32 f;
    s32 b, c, d, e;
    f32 tf;
    s32 tb, tc;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    T_MrsScrCmd_AlphaFade_q *q;
    s32 p = MrsGetUnit(0x105);

    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 < 2) {
            obj = arg0->f2C;
            arg0->f28 = 2;
            arg0->f38 = 0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
            arg0->f2C = NULL;
        }
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 1;
            arg0->f4C = 0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
            arg0->f40 = NULL;
        }
        if (MrsScene_CountActivePlanes(p)) {
            t = -1;
            MrsUnit_PostCommand1(p, 0x01051004, &t);
            arg0->f2C0++;
            break;
        }
    case 1:
        arg0->f2C0 = 1;
        q = arg0->f294->f650;
        if (q->f1C <= 0) {
            if (arg0->f24 == 0) tf = (f32)arg0->f14;
            else if (arg0->f24 == 1) tf = arg0->f14_f;
            else tf = 0.0f;
            tb = VariantInt((Variant *)&arg0->f28);
            tc = VariantInt((Variant *)&arg0->f3C);
            e = q->f14;
            d = -1;
            c = tc;
            b = tb;
            f = tf;
            MrsUnit_PostCommand5(p, 0x01051002, &f, &b, &c, &d, &e);
            arg0->f294->f650->f1C++;
            v.obj = NULL;
            v.value.i = 1;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_SetPlanePosition(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
 s32 MrsGetUnit(s32); void *MrsScene_GetFirstPlane(s32,s32); void *MrsScene_GetNextPlane(s32,void*,s32);
 M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
 Variant v; s32 manager; struct {s32 value;} id; T_MrsScrCmd_PlaneLoad_obj *obj; T_MrsScrCmd_SetPlanePosition_node *node; T_MrsScrCmd_SetPlanePosition_child *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<4) {
 obj=arg0->f54;
 arg0->f50=0; arg0->f60=0;
 if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
 arg0->f54=0;
 }
 if(arg0->f24==0) id.value=arg0->f14;
 else if(arg0->f24==1) id.value=(s32)arg0->f14_f;else id.value=0;
 manager=MrsGetUnit(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=MrsScene_GetFirstPlane(manager,id.value);
 while(node) { if(!(node->f4&0x40)) return; node=MrsScene_GetNextPlane(manager,node,id.value); }
 }
 node=MrsScene_GetFirstPlane(manager,id.value);
 while(node) {
 if(arg0->f60==0) side=arg0->f50;
 else if(arg0->f60==1) side=(s32)arg0->f50_f;else side=0;
 if(side==0) child=node->fB8;else child=node->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 child->f9C=amount;
 child->fF0|=0x80000000;
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 else amount=0.0f;
 child->fA0=amount;
 child->fF0|=0x80000000;
 node=MrsScene_GetNextPlane(manager,node,id.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}

void MrsScrCmd_SetPlaneCenter(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
 s32 MrsGetUnit(s32); void *MrsScene_GetFirstPlane(s32,s32); void *MrsScene_GetNextPlane(s32,void*,s32);
 M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
 Variant v; s32 manager; struct { s32 value; } key; T_MrsScrCmd_PlaneLoad_obj *obj; T_MrsScrCmd_SetPlaneCenter_node *node; T_MrsScrCmd_SetPlaneCenter_child *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<4) {
 obj=arg0->f54;
 arg0->f50=0; arg0->f60=0;
 if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
 arg0->f54=0;
 }
 if(arg0->f24==0) key.value=arg0->f14;
 else if(arg0->f24==1) key.value=(s32)arg0->f14_f;else key.value=0;
 manager=MrsGetUnit(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=MrsScene_GetFirstPlane(manager,key.value);
 while(node) { if(!(node->f4&0x40)) return; node=MrsScene_GetNextPlane(manager,node,key.value); }
 }
 node=MrsScene_GetFirstPlane(manager,key.value);
 while(node) {
 if(arg0->f60==0) side=arg0->f50;
 else if(arg0->f60==1) side=(s32)arg0->f50_f;else side=0;
 if(side==0) child=node->fB8;else child=node->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 child->fAC=amount;
 child->fF0|=0x80000000;
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 else amount=0.0f;
 child->fB0=amount;
 child->fF0|=0x80000000;
 node=MrsScene_GetNextPlane(manager,node,key.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
void MrsScrCmd_SetPlaneScale(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
 s32 MrsGetUnit(s32); void *MrsScene_GetFirstPlane(s32,s32); void *MrsScene_GetNextPlane(s32,void*,s32);
 M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
 Variant v; s32 manager; struct { s32 value; } key; T_MrsScrCmd_PlaneLoad_obj *obj; T_MrsScrCmd_SetPlaneScale_node *node; T_MrsScrCmd_SetPlaneScale_child *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<4) {
 obj=arg0->f54;
 arg0->f50=0; arg0->f60=0;
 if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
 arg0->f54=0;
 }
 if(arg0->f24==0) key.value=arg0->f14;
 else if(arg0->f24==1) key.value=(s32)arg0->f14_f;else key.value=0;
 manager=MrsGetUnit(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=MrsScene_GetFirstPlane(manager,key.value);
 while(node) { if(!(node->f4&0x40)) return; node=MrsScene_GetNextPlane(manager,node,key.value); }
 }
 node=MrsScene_GetFirstPlane(manager,key.value);
 while(node) {
 if(arg0->f60==0) side=arg0->f50;
 else if(arg0->f60==1) side=(s32)arg0->f50_f;else side=0;
 if(side==0) child=node->fB8;else child=node->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 child->fBC=amount;
 child->fF0|=0x80000000;
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 else amount=0.0f;
 child->fC0=amount;
 child->fF0|=0x80000000;
 node=MrsScene_GetNextPlane(manager,node,key.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}

void MrsScrCmd_SetPlaneRotation(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
 s32 MrsGetUnit(s32); void *MrsScene_GetFirstPlane(s32,s32); void *MrsScene_GetNextPlane(s32,void*,s32);
 M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
 Variant v; s32 id; s32 manager; T_MrsScrCmd_PlaneLoad_obj *obj; T_MrsScrCmd_SetPlaneRotation_node *node; T_MrsScrCmd_SetPlaneRotation_child *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<3) {
 obj=arg0->f40;
 arg0->f3C=0; arg0->f4C=0;
 if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
 arg0->f40=0;
 }
 if(arg0->f24==0) id=arg0->f14;
 else if(arg0->f24==1) id=(s32)arg0->f14_f;else id=0;
 manager=MrsGetUnit(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=MrsScene_GetFirstPlane(manager,id);
 while(node) { if(!(node->f4&0x40)) return; node=MrsScene_GetNextPlane(manager,node,id); }
 }
 node=MrsScene_GetFirstPlane(manager,id);
 while(node) {
 if(arg0->f4C==0) side=arg0->f3C;
 else if(arg0->f4C==1) side=(s32)arg0->f3C_f;else side=0;
 if(side==0) child=node->fB8;else child=node->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 child->fD4=(s32)(182.044449f*amount);
 child->fF0|=0x80000000;
 node=MrsScene_GetNextPlane(manager,node,id);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}

void MrsScrCmd_SetPlaneColor(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
s32 MrsGetUnit(s32); void *MrsScene_GetFirstPlane(s32,s32); void *MrsScene_GetNextPlane(s32,void*,s32);
M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
Variant v; struct {s32 value;} id; s32 color; s32 manager; T_MrsScrCmd_SetPlaneColor_node *node; T_MrsScrCmd_PlaneLoad_obj *obj; u32 *child; s32 count,side; struct IndexWord {s32 value;} index; struct TypeWord {s32 value;} type; struct {s32 value;} b,c,e; struct {s32 value;} d;
if(arg0->f10<6) {obj=arg0->f7C; arg0->f78_s=-1; arg0->f88=0; if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);} arg0->f7C=NULL;}
if(arg0->f10<7) {obj=arg0->f90; arg0->f8C=0; arg0->f9C=0; if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);} arg0->f90=NULL;}
if(arg0->f24==0) id.value=arg0->f14;
else if(arg0->f24==1) id.value=(s32)arg0->f14_f;else id.value=0;
if(arg0->f4C==0) c.value=arg0->f3C;
else if(arg0->f4C==1) c.value=(s32)arg0->f3C_f;else c.value=0;
if(arg0->f60==0) d.value=arg0->f50;
else if(arg0->f60==1) d.value=(s32)arg0->f50_f;else d.value=0;
if(arg0->f38==0) b.value=arg0->f28;
else if(arg0->f38==1) b.value=(s32)arg0->f28_f;else b.value=0;
if(arg0->f74==0) e.value=arg0->f64;
else if(arg0->f74==1) e.value=(s32)arg0->f64_f;else e.value=0;
color=((c.value&255)|((d.value&255)<<8))|((b.value<<24)|((e.value&255)<<16));
manager=MrsGetUnit(0x105);
if(arg0->f294->f650->f1C>0){
node=MrsScene_GetFirstPlane(manager,id.value);while(node){if(!(node->f4&0x40))return;node=MrsScene_GetNextPlane(manager,node,id.value);}}
node=MrsScene_GetFirstPlane(manager,id.value);
while(node){
if(arg0->f9C==0)side=arg0->f8C;else if(arg0->f9C==1)side=(s32)arg0->f8C_f;else side=0;
child=side==0?node->fB8:node->fBC;
type=*(struct TypeWord*)(&arg0->f88);if(type.value==0)index=*(struct IndexWord*)(&arg0->f78);else if(type.value==1)index.value=(s32)arg0->f78;else index.value=0;
if(index.value>=0){if(type.value==0)index=*(struct IndexWord*)(&arg0->f78);else if(type.value==1)index.value=(s32)arg0->f78;else index.value=0;
child[0x1d+index.value]=color;
}else{child[0x1d]=color;child[0x1e]=color;child[0x1f]=color;child[0x20]=color;}
node=MrsScene_GetNextPlane(manager,node,id.value);}
v.obj=NULL;v.value.i=1;v.type=0;
arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
typedef struct T_MrsScrCmd_SetPlaneBlend_arg0_r5 {
    u8 p0[0x14];
    u8 f14;
    u8 p15[0x13];
    u8 f28;
} T_MrsScrCmd_SetPlaneBlend_arg0_r5;
void MrsScrCmd_SetPlaneBlend(void *arg0) {
    T_MrsScrCmd_SetPlaneBlend_arg0_r5 *q = (T_MrsScrCmd_SetPlaneBlend_arg0_r5 *)arg0;
    T_MrsScrCmd_SetPlaneBlend_arg0 *p = (T_MrsScrCmd_SetPlaneBlend_arg0 *)arg0;
    s32 MrsGetUnit(s32);
    void *MrsScene_GetFirstPlane(s32, s32);
    void *MrsScene_GetNextPlane(s32, void *, s32);
    M2C_UNK MrsPlane_SetBlend(void *, s32);
    M2C_UNK GnkErrorf(void *, ...);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    static const s32 lbl_805719E8[2] = { 3, 4 };
    Variant v;
    Variant v2;
    s32 x;
    void *n;
    s32 handle;
    T_MrsScrCmd_PlaneLoad_param *node;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    T_MrsScrCmd_PackEffectMomListId_arg0 *self = (T_MrsScrCmd_PackEffectMomListId_arg0 *)arg0;
    x = VariantInt((Variant *)(&q->f14));
    if (VariantInt((Variant *)(&q->f28)) < 0 || (u32)VariantInt((Variant *)(&q->f28)) >= 2) {
        GnkErrorf(((u8 *)"Blend Mode %d Invalid"), VariantInt((Variant *)(&q->f28)));
        v.obj=NULL; v.value.i=0; v.type=0;
        self->f2BC|=0x80;
        ScrValue_Assign((s32)&self->f29C,&v);
        if (&v.obj != NULL) { obj=v.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
        return;
    }
    handle=MrsGetUnit(0x105);
    if (self->f294->f650->f1C>0) {
        node=MrsScene_GetFirstPlane(handle,x);
        while(node) {
            if(!(node->f4&0x40)) return;
            node=MrsScene_GetNextPlane(handle,node,x);
        }
    }
    n=MrsScene_GetFirstPlane(handle,x);
    while(n) {
        s32 y;
        if(self->f38==0) y=self->f28;
        else if(self->f38==1) y=(s32)p->f28;
        else y=0;
        MrsPlane_SetBlend(n,lbl_805719E8[y]);
        n=MrsScene_GetNextPlane(handle,n,x);
    }
    v2.obj=NULL; v2.value.i=1; v2.type=0;
    self->f2BC|=0x80;
    ScrValue_Assign((s32)&self->f29C,&v2);
    if (&v2.obj != NULL) { obj=v2.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}

void MrsScrCmd_SetPlanePalette(void *arg0) {
    s32 MrsGetUnit(s32);
    void *MrsScene_GetFirstPlane(s32, s32);
    void *MrsScene_GetNextPlane(s32, void *, s32);
    void MrsPlane_SetPalette(void *,void *);
void MrsPlane_ResetPalette(void *);
    M2C_UNK GnkErrorf(void *, ...);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    extern const s32 lbl_803B85F8[];
#ifdef TARGET_PC
    /* PC: MrsPalette_Setup copies 0x20 bytes of this (the original copies one stack word past the 0x1C-byte
       record); give the copy its last word */
    struct {s32 type; f32 values[6]; u32 tail_pc;} params = {0};
#else
    struct {s32 type; f32 values[6];} params;
#endif
Variant v;
    Variant v2;
    struct { s32 value; } x;
T_MrsScrCmd_SetPlanePalette_arg0 *self=arg0;
    s32 handle;
    MrsPlane *node;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
s32 i;
    if(self->f24==0) x.value=self->f14;
    else if(self->f24==1) x.value=(s32)self->f14_1;
    else x.value=0;
    if (VariantInt((Variant *)&self->f28) < 0 || (u32)VariantInt((Variant *)&self->f28) >= 7) {
        GnkErrorf(((u8 *)"Blend Mode %d Invalid"), VariantInt((Variant *)&self->f28));
        v.obj=NULL; v.value.i=0; v.type=0;
        self->f2BC|=0x80;
        ScrValue_Assign((s32)&self->f29C,&v);
        if (&v.obj != NULL) { obj=v.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
        return;
    }
    params.type=lbl_803B85F8[VariantInt((Variant *)&self->f28)];
for(i=0;i<6;i++) params.values[i]=VariantFloat86A50(&self->f3C[i]);
handle=MrsGetUnit(0x105);
    if (self->f294->f650->f1C>0) {
        node=(MrsPlane *)((s32)MrsScene_GetFirstPlane(handle,x.value));
        while(node) {
            if(!(node->f4&0x40)) return;
            node=(MrsPlane *)((s32)MrsScene_GetNextPlane(handle,(void *)node,x.value));
        }
    }
    for(node=(MrsPlane *)((s32)MrsScene_GetFirstPlane(handle,x.value)); node; node=(MrsPlane *)((s32)MrsScene_GetNextPlane(handle,(void *)node,x.value))) {
        s32 y;
        if(self->f38==0) y=self->f28;
        else if(self->f38==1) y=(s32)self->f28_1;
        else y=0;
        if(y==0) MrsPlane_ResetPalette((void*)node);
else MrsPlane_SetPalette((void*)node,&params);
    }
    v2.obj=NULL; v2.value.i=1; v2.type=0;
    self->f2BC|=0x80;
    ScrValue_Assign((s32)&self->f29C,&v2);
    if (&v2.obj != NULL) { obj=v2.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}

void MrsScrCmd_SetPlanePriority(T_MrsScrCmd_SetPlanePriority_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    void *MrsScene_GetFirstPlane(s32, s32);
    void *MrsScene_GetNextPlane(s32, void *, s32);
    M2C_UNK GnkErrorf(void *, ...);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant v;
    Variant v2;
    s32 x, y, z;
    s32 handle;
    T_MrsScrCmd_SetPlanePriority_node *node;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;

    x = VariantInt(arg0->f14);
    y = VariantInt(&arg0->f14[1]);
    z = VariantInt(&arg0->f14[2]);
    if ((u32) y > 0xF) {
        GnkErrorf(((u8 *)"script:Priority out of range"));
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        return;
    }
    handle = MrsGetUnit(0x105);
    if (arg0->f294->f650->f1C > 0) {
        node = MrsScene_GetFirstPlane(handle, x);
        while (node) {
            if (!(node->f4 & 0x40)) return;
            node = MrsScene_GetNextPlane(handle, node, x);
        }
    }
    node = MrsScene_GetFirstPlane(handle, x);
    while (node) {
        node->fAC = (s16) y;
        if (arg0->f10 >= 3) {
            node->fA4 = (s8) z;
        }
        node = MrsScene_GetNextPlane(handle, node, x);
    }
    v2.obj = NULL;
    v2.value.i = 1;
    v2.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v2);
    if (&v2.obj != NULL) {
        obj = v2.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
}

void MrsScrCmd_SetPlaneSmall(T_MrsScrCmd_SetPlanePriority_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    void *MrsScene_GetFirstPlane(s32, s32);
    void *MrsScene_GetNextPlane(s32, void *, s32);
    void MrsPlane_EnableScale(void *);
    void MrsPlane_DisableScale(void *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    s32 value;
    s32 enabled;
    s32 manager;
    MrsPlane *node;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    value = VariantInt(arg0->f14);
    enabled = VariantInt(&arg0->f14[1]);
    manager = MrsGetUnit(0x105);
    MrsScene_GetFirstPlane(manager, value);
    if (arg0->f294->f650->f1C>0) {
        node = MrsScene_GetFirstPlane(manager, value);
        while(node) {
            if (!(node->f4&0x40)) return;
            node = MrsScene_GetNextPlane(manager,node,value);
        }
    }
    node = MrsScene_GetFirstPlane(manager,value);
    while(node) {
        if(enabled) MrsPlane_EnableScale(node);
        else MrsPlane_DisableScale(node);
        node = MrsScene_GetNextPlane(manager,node,value);
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C,&v);
    if (&v.obj != NULL) {
        obj=v.obj;
        if(obj) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) IzFree(obj,0);
        }
    }
}

void MrsScrCmd_GetPlaneParam(T_MrsScrCmd_GetPlaneParam_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    void *MrsScene_FindPlane(s32, s32);
    M2C_UNK GnkErrorf(void *, ...);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant none, v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, bad;
    T_MrsScrCmd_GetPlaneParam_entry *entry;
    T_MrsScrCmd_GetPlaneParam_data *data;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 p;
    s32 type;

    p = MrsGetUnit(0x105);
    entry = MrsScene_FindPlane(p, VariantInt(arg0->f14));
    type = arg0->f38;
    if (entry == NULL) {
        GnkErrorf(((u8 *)"Error type"));
        none.obj = NULL; none.value.i = 0; none.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &none);
        if (&none.obj != NULL) { obj = none.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        return;
    }
    data = entry->fB8;
    switch ((u32)(type == 0 ? arg0->f28 : type == 1 ? (s32)arg0->f28_f : 0)) {
    case 0:
        v0.value.f = data->f9C; v0.obj = NULL; v0.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v0);
        if (&v0.obj != NULL) { obj = v0.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 1:
        v1.value.f = data->fA0; v1.obj = NULL; v1.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v1);
        if (&v1.obj != NULL) { obj = v1.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 2:
        v2.value.i = data->fD4; v2.obj = NULL; v2.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v2);
        if (&v2.obj != NULL) { obj = v2.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 3:
        v3.value.f = data->fBC; v3.obj = NULL; v3.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v3);
        if (&v3.obj != NULL) { obj = v3.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 4:
        v4.value.f = data->fC0; v4.obj = NULL; v4.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v4);
        if (&v4.obj != NULL) { obj = v4.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 5:
        v5.value.f = data->fAC; v5.obj = NULL; v5.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v5);
        if (&v5.obj != NULL) { obj = v5.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 6:
        v6.value.f = data->fB0; v6.obj = NULL; v6.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v6);
        if (&v6.obj != NULL) { obj = v6.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 7:
        v7.value.f = data->f74 >> 24; v7.obj = NULL; v7.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v7);
        if (&v7.obj != NULL) { obj = v7.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 8:
        v8.value.f = data->f74 & 0xFF; v8.obj = NULL; v8.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v8);
        if (&v8.obj != NULL) { obj = v8.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 9:
        v9.value.f = (data->f74 >> 8) & 0xFF; v9.obj = NULL; v9.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v9);
        if (&v9.obj != NULL) { obj = v9.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 10:
        v10.value.f = (data->f74 >> 16) & 0xFF; v10.obj = NULL; v10.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v10);
        if (&v10.obj != NULL) { obj = v10.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 11:
        v11.value.f = data->f78 >> 24; v11.obj = NULL; v11.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v11);
        if (&v11.obj != NULL) { obj = v11.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 12:
        v12.value.f = data->f78 & 0xFF; v12.obj = NULL; v12.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v12);
        if (&v12.obj != NULL) { obj = v12.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 13:
        v13.value.f = (data->f78 >> 8) & 0xFF; v13.obj = NULL; v13.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v13);
        if (&v13.obj != NULL) { obj = v13.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 14:
        v14.value.f = (data->f78 >> 16) & 0xFF; v14.obj = NULL; v14.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v14);
        if (&v14.obj != NULL) { obj = v14.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 15:
        v15.value.f = data->f7C >> 24; v15.obj = NULL; v15.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v15);
        if (&v15.obj != NULL) { obj = v15.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 16:
        v16.value.f = data->f7C & 0xFF; v16.obj = NULL; v16.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v16);
        if (&v16.obj != NULL) { obj = v16.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 17:
        v17.value.f = (data->f7C >> 8) & 0xFF; v17.obj = NULL; v17.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v17);
        if (&v17.obj != NULL) { obj = v17.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 18:
        v18.value.f = (data->f7C >> 16) & 0xFF; v18.obj = NULL; v18.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v18);
        if (&v18.obj != NULL) { obj = v18.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 19:
        v19.value.f = data->f80 >> 24; v19.obj = NULL; v19.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v19);
        if (&v19.obj != NULL) { obj = v19.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 20:
        v20.value.f = data->f80 & 0xFF; v20.obj = NULL; v20.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v20);
        if (&v20.obj != NULL) { obj = v20.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 21:
        v21.value.f = (data->f80 >> 8) & 0xFF; v21.obj = NULL; v21.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v21);
        if (&v21.obj != NULL) { obj = v21.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    case 22:
        v22.value.f = (data->f80 >> 16) & 0xFF; v22.obj = NULL; v22.type = 1;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v22);
        if (&v22.obj != NULL) { obj = v22.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    default:
        GnkErrorf(((u8 *)"Error type"));
        bad.obj = NULL; bad.value.i = 0; bad.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &bad);
        if (&bad.obj != NULL) { obj = bad.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        break;
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void MrsScrCmd_EffectPut(T_MrsScrCmd_EffectPut_arg0 *arg0) {
s32 MrsGetUnit(s32);s32 MrsEffMgr_FindRes(s32,s32);
s32 MrsEffMgr_CreateEffect(s32,s32,s32,s32,s32,s32);
M2C_UNK MrsEffMgr_ReleaseRes(s32,s32);
M2C_UNK MrsUnit_PostCommand1(s32,s32,s32*);
M2C_UNK ScrValue_Assign(s32,Variant*);
M2C_UNK IzFree(void*,M2C_UNK);
Variant first,second;
s32 param;
s32 a,b,c,d,e;
u32 ready;
T_MrsScrCmd_PlaneLoad_obj *obj;
MrsEffMgr *p =(MrsEffMgr *)(MrsGetUnit(0x11F));
if(arg0->f2C0==0) goto start; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f2C0==1) goto next;
return;
start:
if(arg0->f10<4) {
obj=arg0->f54;
arg0->f50=8;arg0->f60=0;
if(obj&&--obj->f8==0)IzFree(obj,0);
arg0->f54=0;
}
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=0;arg0->f74=0;
if(obj&&--obj->f8==0)IzFree(obj,0);
arg0->f68=0;
}
a=VariantInt(arg0->f14);
ready=MrsEffMgr_FindRes((s32)p,a)!=0;
if(ready){
if(arg0->f294->f650->f1C<=0){
a=VariantInt(arg0->f14);b=VariantInt((Variant*)&arg0->f64);c=VariantInt(&arg0->f14[1]);d=VariantInt(&arg0->f14[2]);e=VariantInt((Variant*)&arg0->f50);
first.value.i=MrsEffMgr_CreateEffect((s32)p,a,b,c,d,e);first.obj=0;first.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&first);
if((s32)&first.obj != 0){obj=first.obj;if(obj&&--obj->f8==0)IzFree(obj,0);}
}
return;
}
param=VariantInt(arg0->f14);
MrsUnit_PostCommand1((s32)p,0x011F1000,&param);
arg0->f2C0++;
next:
if(!(p->f4&0x80000000) && arg0->f294->f650->f1C<=0){
a=VariantInt(arg0->f14);b=VariantInt((Variant*)&arg0->f64);c=VariantInt(&arg0->f14[1]);d=VariantInt(&arg0->f14[2]);e=VariantInt((Variant*)&arg0->f50);
second.value.i=MrsEffMgr_CreateEffect((s32)p,a,b,c,d,e);second.obj=0;second.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&second);
if((s32)&second.obj != 0){obj=second.obj;if(obj&&--obj->f8==0)IzFree(obj,0);}
a=VariantInt(arg0->f14);
MrsEffMgr_ReleaseRes((s32)p,a);
}
return;
}
#pragma pop

void MrsScrCmd_EffectErase(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK MrsEffMgr_DeleteEffect(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x11F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    MrsEffMgr_DeleteEffect(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_EffectPrepare(T_MrsScrCmd_EffectPrepare_arg0 *arg0) {
 s32 MrsGetUnit(s32);
 M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
 M2C_UNK ScrValue_Assign(s32,Variant*);
 M2C_UNK IzFree(void*,M2C_UNK);
 Variant v; s32 a; s32 b; T_MrsScrCmd_PlaneLoad_obj *obj; s32 count; s32 value; T_MrsScrCmd_PlaneLoad_param *param;
 param=(T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x11F));
 switch(arg0->f2C0) {
 case 0:
 value=VariantInt(arg0->f14);
 b=1; a=value;
 MrsUnit_PostCommand2((s32)param,0x011F1000,&a,&b);
 arg0->f2C0++;
 case 1:
 if(!(param->f4&0x80000000)) {
 v.obj=NULL; v.value.i=0; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); }}
 }
 break;
 }
}

void MrsScrCmd_EffectRelease(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK MrsEffMgr_ReleaseRes(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x11F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    MrsEffMgr_ReleaseRes(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_EffectMomListId(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
s32 MrsGetUnit(s32);
M2C_UNK MrsEffMgr_EffectMomListId(s32,s32,s32,s32,s32);
Variant v;
T_MrsScrCmd_PlaneLoad_obj *obj;
s32 count;
s32 a,b,c,d;
s32 p = MrsGetUnit(0x11F);
if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
if(arg0->f4C==0) c=arg0->f3C;
else if(arg0->f4C==1) c=(s32)arg0->f3C_f;
else c=0;
if(arg0->f60==0) d=arg0->f50;
else if(arg0->f60==1) d=(s32)arg0->f50_f;
else d=0;
MrsEffMgr_EffectMomListId(p,a,b,c,d);
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)IzFree(obj,0);
}
}
}

void MrsScrCmd_EffectStartBranch(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsGetUnit(s32);
    M2C_UNK MrsEffMgr_EffectStartBranch(s32, s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = MrsGetUnit(0x11F);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) arg0->f14_f;
    } else {
        a = 0;
    }
    type = arg0->f38;
    if (type == 0) {
        b = arg0->f28;
    } else if (type == 1) {
        b = (s32) arg0->f28_f;
    } else {
        b = 0;
    }
    MrsEffMgr_EffectStartBranch(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void MrsScrCmd_PackEffectPut(T_MrsScrCmd_PlaneCue_arg0 *arg0) {
s32 MrsGetUnit(s32); void *MrsScene_GetFirstPlane(s32,s32); void *MrsScene_GetNextPlane(s32,void*,s32);
s32 MrsPlane_GetFirstLayer(void*,s32); s32 MrsPlane_GetNextLayer(void*,s32,s32);
M2C_UNK MrsUnit_PostCommand3(s32,s32,f32*,s32*,s32*);
M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
Variant v; s32 c,b,a; s32 handle; void *node; s32 child; T_MrsScrCmd_PlaneLoad_obj *obj; s32 count;
handle=MrsGetUnit(0x105);
node=MrsScene_GetFirstPlane(handle,VariantInt(arg0->f14));
while(node) {
child=MrsPlane_GetFirstLayer(node,3);
while(child) {
a=VariantInt(&arg0->f14[1]); b=0; c=3;
MrsUnit_PostCommand3(child,0x010B1000,(f32*)&c,&b,&a);
child=MrsPlane_GetNextLayer(node,child,3);
}
node=MrsScene_GetNextPlane(handle,node,VariantInt(arg0->f14));
}
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count) IzFree(obj,0);}}
}
#pragma opt_strength_reduction reset
void MrsScrCmd_PackEffectErase(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
 s32 MrsGetUnit(s32);
 void *MrsScene_GetFirstPlane(s32,s32);
 void *MrsScene_GetNextPlane(s32,void*,s32);
 s32 MrsPlane_GetFirstLayer(void*,s32);
 s32 MrsPlane_GetNextLayer(void*,s32,s32);
 M2C_UNK MrsUnit_PostCommand3(s32,s32,f32*,s32*,s32*);
 M2C_UNK ScrValue_Assign(s32,Variant*);
 M2C_UNK IzFree(void*,M2C_UNK);
 Variant v;
 s32 a,b,c;
 s32 handle;
 void *outer;
 s32 inner;
 T_MrsScrCmd_PlaneLoad_obj *obj;
 s32 count, value;
 handle=MrsGetUnit(0x105);
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 outer=MrsScene_GetFirstPlane(handle,value);
 while(outer) {
  inner=MrsPlane_GetFirstLayer(outer,3);
  while(inner) {
   if(arg0->f38==0) value=arg0->f28;
   else if(arg0->f38==1) value=(s32)arg0->f28_f;
   else value=0;
   c=value;
   b=1; a=3;
   MrsUnit_PostCommand3(inner,0x010B1000,(f32*)&a,&b,&c);
   inner=MrsPlane_GetNextLayer(outer,inner,3);
  }
  if(arg0->f24==0) value=arg0->f14;
  else if(arg0->f24==1) value=(s32)arg0->f14_f;
  else value=0;
  outer=MrsScene_GetNextPlane(handle,outer,value);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {
  obj=v.obj;
  if(obj!=NULL) {
   count=obj->f8-1;
   obj->f8=count;
   if(count==0) IzFree(obj,0);
  }
 }
}

void MrsScrCmd_PackEffectMomListId(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
 s32 MrsGetUnit(s32);
 void *MrsScene_GetFirstPlane(s32,s32);
 void *MrsScene_GetNextPlane(s32,void *,s32);
 s32 MrsPlane_GetFirstLayer(void *,s32);
 s32 MrsPlane_GetNextLayer(void *,s32,s32);
 M2C_UNK MrsUnit_PostCommand6(s32,s32,s32 *,s32 *,s32 *,s32 *,s32 *,s32 *);
 M2C_UNK ScrValue_Assign(s32,Variant *);
 M2C_UNK IzFree(void *,M2C_UNK);
 Variant v;
 s32 a,b,c,d,e,f;
 s32 handle;
 void *outer;
 s32 inner;
 T_MrsScrCmd_PlaneLoad_obj *obj;
 s32 count,value,v0,v1,v2,v3,type;
 handle=MrsGetUnit(0x105);
 if(arg0->f24==0) value=arg0->f14; else if(arg0->f24==1) value=(s32)arg0->f14_f; else value=0;

 outer=MrsScene_GetFirstPlane(handle,value);
 while(outer) {
 inner=MrsPlane_GetFirstLayer(outer,3);
 while(inner) {
 v0=arg0->f38;
 if(v0==0) v0=arg0->f28; else if(v0==1) v0=(s32)arg0->f28_f; else v0=0;
v1=arg0->f4C;
 if(v1==0) v1=arg0->f3C; else if(v1==1) v1=(s32)arg0->f3C_f; else v1=0;
v2=arg0->f60;
 if(v2==0) v2=arg0->f50; else if(v2==1) v2=(s32)arg0->f50_f; else v2=0;
v3=arg0->f74;
 if(v3==0) v3=arg0->f64; else if(v3==1) v3=(s32)arg0->f64_f; else v3=0;

 f=v3;e=v2;d=v1;c=v0;b=3;a=3;
 MrsUnit_PostCommand6(inner,0x010B1000,&a,&b,&c,&d,&e,&f);
 inner=MrsPlane_GetNextLayer(outer,inner,3);
 }
 if(arg0->f24==0) value=arg0->f14; else if(arg0->f24==1) value=(s32)arg0->f14_f; else value=0;

 outer=MrsScene_GetNextPlane(handle,outer,value);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void MrsScrCmd_PackEffectStartBranch(T_MrsScrCmd_PlaneCue_arg0 *arg0) {
 s32 MrsGetUnit(s32);
 void *MrsScene_GetFirstPlane(s32,s32);
 void *MrsScene_GetNextPlane(s32,void*,s32);
 s32 MrsPlane_GetFirstLayer(void*,s32);
 s32 MrsPlane_GetNextLayer(void*,s32,s32);
 M2C_UNK MrsUnit_PostCommand4(s32,s32,s32*,s32*,s32*,s32*);
 M2C_UNK ScrValue_Assign(s32,Variant*);
 M2C_UNK IzFree(void*,M2C_UNK);
 Variant v;
 s32 a,b,c,d;
 s32 handle;
 void *outer;
 s32 inner;
 T_MrsScrCmd_PlaneLoad_obj *obj;
 s32 count, t;
 handle=MrsGetUnit(0x105);
 outer=MrsScene_GetFirstPlane(handle,VariantInt(arg0->f14));
 while(outer) {
  inner=MrsPlane_GetFirstLayer(outer,3);
  while(inner) {
   t=VariantInt(&arg0->f14[1]);
   d=VariantInt(&arg0->f14[2]);
   c=t;
   b=4; a=3;
   MrsUnit_PostCommand4(inner,0x010B1000,&a,&b,&c,&d);
   inner=MrsPlane_GetNextLayer(outer,inner,3);
  }
  outer=MrsScene_GetNextPlane(handle,outer,VariantInt(arg0->f14));
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {
  obj=v.obj;
  if(obj!=NULL) {
   count=obj->f8-1;
   obj->f8=count;
   if(count==0) IzFree(obj,0);
  }
 }
}
#pragma opt_strength_reduction reset
void MrsScrCmd_FaceChange(T_MrsScrCmd_FaceRequest_arg0 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand6(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK ScrValue_Assign(s32,Variant *);
Variant v;
T_MrsScrCmd_PlaneLoad_obj *obj;
s32 count;
s32 a,b,c,d,e,f;
s32 ta,tb,tc,td,tf;
T_MrsScrCmd_PlaneLoad_param *p =(T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x105));
switch(arg0->f2C0) {
case 0:
if(arg0->f10<3) {
obj=arg0->f40;
arg0->f3C=0;
arg0->f4C=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f40=NULL;
}
if(arg0->f10<4) {
obj=arg0->f54;
arg0->f50=0;
arg0->f60=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f54=NULL;
}
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=-1;
arg0->f74=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f68=NULL;
}
ta=VariantInt(arg0->f14);
tb=VariantInt(&arg0->f14[1]);
tc=VariantInt((Variant*)&arg0->f3C);
td=VariantInt((Variant*)&arg0->f64);
tf=VariantInt((Variant*)&arg0->f50);
f=tf;
e=arg0->f294->f650->f14;
d=td;c=tc;b=tb;a=ta;
MrsUnit_PostCommand6((s32)p,0x01051000,&a,&b,&c,&d,&e,&f);
arg0->f2C0++;
break;
case 1:
if(!(p->f4&0x80000000)) {
v.obj=NULL;v.value.i=1;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
}
}
break;
}
}

void MrsScrCmd_FaceRequest(T_MrsScrCmd_FaceRequest_arg0 *arg0) {
s32 MrsGetUnit(s32);M2C_UNK MrsUnit_PostCommand5(s32,s32,f32*,s32*,s32*,s32*,s32*);
M2C_UNK ScrValue_Assign(s32,Variant*);M2C_UNK IzFree(void*,M2C_UNK);
Variant v;T_MrsScrCmd_PlaneLoad_obj *obj;s32 count;s32 a,b,c,d,e; s32 ta,tb,tc,td,te;
T_MrsScrCmd_PlaneLoad_param *p =(T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x105));
switch(arg0->f2C0) {
case 0:
if(arg0->f10<3){obj=arg0->f40;arg0->f3C=0;arg0->f4C=0;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}arg0->f40=0;}
if(arg0->f10<4){obj=arg0->f54;arg0->f50=0;arg0->f60=0;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}arg0->f54=0;}
if(arg0->f10<5){obj=arg0->f68;arg0->f64=-1;arg0->f74=0;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}arg0->f68=0;}
ta=VariantInt(arg0->f14);tb=VariantInt(&arg0->f14[1]);tc=VariantInt((Variant*)&arg0->f3C);td=VariantInt((Variant*)&arg0->f50);te=VariantInt((Variant*)&arg0->f64);
e=te;d=td;c=tc;b=tb;a=ta;
MrsUnit_PostCommand5((s32)p,0x01051001,(f32*)&a,&b,&c,&d,&e);arg0->f2C0++;break;
case 1:
if(!(p->f4&0x80000000)){
v.obj=0;v.value.i=1;v.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}break;
}
}

void MrsScrCmd_Capture(T_MrsScrCmd_EffectPrepare_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void *GnuWipeManager_Get(void);
    M2C_UNK GnuWipeManager_SetVisible(void *, s32);
    s32 arg;
    s32 arg2;
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    T_MrsScrCmd_PlaneLoad_param *param;

    param = (T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x105));
    switch (arg0->f2C0) {
    case 0:
        arg = 1;
        MrsUnit_PostCommand1((s32)param, 0x01051006, &arg);
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(param->f4 & 0x80000000)) {
            GnuWipeManager_SetVisible(GnuWipeManager_Get(), 1);
            arg0->f2C0 += 1;
        }
        break;
    case 2:
        arg2 = 0;
        MrsUnit_PostCommand1((s32)param, 0x01051006, &arg2);
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        break;
    }
}

void MrsScrCmd_Wipe(T_MrsScrCmd_FaceRequest_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsMsg_Init(s32 *);
    M2C_UNK MrsMsg_dtor(s32 *, s32);
    s32 MrsUnit_PostMessage(s32, s32 *);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 arg;
    Variant v;
    s32 buf[18];
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    Obj8040A4D0 *param;
    s32 i;
    T_MrsScrCmd_AlphaFade_q *q;

    param = (Obj8040A4D0 *)(MrsGetUnit(0x11A));
    switch (arg0->f2C0) {
    case 0:
        MrsMsg_Init(buf);
        buf[0] = 0x011A1000;
        buf[1] = arg0->f10;
        for (i = 0; i < arg0->f10; i++) {
            buf[i + 2] = VariantInt(&arg0->f14[i]);
        }
        MrsUnit_PostMessage((s32)param, buf);
        MrsMsg_dtor(buf, -1);
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(param->f4 & 0x80000000)) {
            q = arg0->f294->f650;
            if (q->f1C <= 0) {
                q->f1C += 1;
                arg = arg0->f294->f650->f14;
                MrsUnit_PostCommand1((s32)param, 0x011A1001, &arg);
                v.obj = NULL;
                v.value.i = 1;
                v.type = 0;
                arg0->f2BC |= 0x80;
                ScrValue_Assign((s32)&arg0->f29C, &v);
                if (&v.obj != NULL) {
                    obj = (T_MrsScrCmd_PlaneLoad_obj *)(v.obj);
                    if (obj != NULL) {
                        count = obj->f8 - 1;
                        obj->f8 = count;
                        if (count == 0) {
                            IzFree(obj, 0);
                        }
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_PadGet(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
u64 __shl2i(u64,s32);
#ifdef TARGET_PC
s32 MrsPad_IsHold(u64);
s32 MrsPad_IsTrigger(u64);
s32 MrsPad_IsTrigger2(u64);
s32 MrsPad_IsRepeat(u64);
#else
s32 MrsPad_IsHold(void);
s32 MrsPad_IsTrigger(void);
s32 MrsPad_IsTrigger2(void);
s32 MrsPad_IsRepeat(void);
#endif
M2C_UNK GnkErrorf(void*,...);
M2C_UNK ScrValue_Assign(s32,Variant*);
M2C_UNK IzFree(void*,M2C_UNK);

Variant a,b;
s32 x,result,count;
T_MrsScrCmd_PlaneLoad_obj *obj;
Variant *v;
if(arg0->f38==0) x=arg0->f28;
else if(arg0->f38==1) x=(s32)arg0->f28_f;
else x=0;
#ifdef TARGET_PC
u64 pc_mask = ((u32)x < 64) ? ((u64)1 << x) : 0; /* PC: __shl2i(1,x) left the mask in r3:r4 for MrsPad_Is*(u64) */
#else
__shl2i(1,x);
#endif
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_f;
else x=0;
switch(x) {
#ifdef TARGET_PC
case 0: result=MrsPad_IsHold(pc_mask); break;
case 1: result=MrsPad_IsTrigger(pc_mask); break;
case 2: result=MrsPad_IsTrigger2(pc_mask); break;
case 3: result=MrsPad_IsRepeat(pc_mask); break;
#else
case 0: result=MrsPad_IsHold(); break;
case 1: result=MrsPad_IsTrigger(); break;
case 2: result=MrsPad_IsTrigger2(); break;
case 3: result=MrsPad_IsRepeat(); break;
#endif
default:
GnkErrorf(((u8 *)"script:Invalid Key Type"));
a.obj=NULL; a.value.i=0; a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
return;
}
b.obj=NULL; b.value.i=result!=0; b.type=0;
v=(Variant*)&b.value;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,v);
if(&v->obj!=NULL) {
obj=v->obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}

void MrsScrCmd_LoadLipsync(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 arg;
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    T_MrsScrCmd_PlaneLoad_param *param;

    param = (T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x117));
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_f;
        } else {
            value = 0;
        }
        arg = value;
        MrsUnit_PostCommand1((s32)param, 0x01171000, &arg);
        arg0->f2C0++;
        break;
    case 1:
        if (!(param->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_Wait(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
    
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand3(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    f32 a;
    s32 neg;
    s32 b;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    f32 value;
    s32 sign;
    s32 param;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = arg0->f14_f;
    } else {
        value = 0.0f;
    }
    sign = 0;
    if (value < 0.0f) {
        sign = 1;
        value = -value;
    }
    param = MrsGetUnit(0x122);
    b = arg0->f294->f650->f14;
    neg = sign;
    a = value;
    MrsUnit_PostCommand3(param, 0x01221000, &a, &neg, &b);
    arg0->f294->f650->f1C += 1;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_Bgm(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 arg;
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    T_MrsScrCmd_PlaneLoad_param *param;

    param = (T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x120));
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_f;
        } else {
            value = 0;
        }
        arg = value;
        MrsUnit_PostCommand1((s32)param, 0x01201000, &arg);
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(param->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_BgmOff(T_MrsScrCmd_AlphaFade_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    f32 value;
    f32 arg;
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    Obj8040A4D0 *param;

    param = (Obj8040A4D0 *)(MrsGetUnit(0x120));
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 == 0) {
            MrsUnit_PostCommand0((s32)param, 0x01201001);
        } else {
            if (arg0->f24 == 0) {
                value = (f32) arg0->f14;
            } else if (arg0->f24 == 1) {
                value = arg0->f14_f;
            } else {
                value = 0.0f;
            }
            arg = value;
            MrsUnit_PostCommand1((s32)param, 0x01201001, (s32 *) &arg);
        }
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(param->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_BgmLoad(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 arg;
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x120);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    arg = value;
    MrsUnit_PostCommand1(param, 0x01201003, &arg);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_BgmPlay(T_MrsScrCmd_EffectPrepare_arg0 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Obj8040A4D0 *p;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;

    p = (Obj8040A4D0 *)(MrsGetUnit(0x120));
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 0x01201004);
        arg0->f2C0++;
        break;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void MrsScrCmd_BgmVolume(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK MrsUnit_PostCommand2(s32, s32, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);

    Variant v;
    f32 a, b, c;
    f32 tx, ty;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 p;

    p = MrsGetUnit(0x120);
    if (arg0->f10 >= 2) {
        if (arg0->f24 == 0) {
            tx = (f32) arg0->f14;
        } else if (arg0->f24 == 1) {
            tx = arg0->f14_f;
        } else {
            tx = 0.0f;
        }
        if (arg0->f38 == 0) {
            ty = (f32) arg0->f28;
        } else if (arg0->f38 == 1) {
            ty = arg0->f28_f;
        } else {
            ty = 0.0f;
        }
        b = ty;
        a = tx / 127.0f;
        MrsUnit_PostCommand2(p, 0x1201002, (s32 *) &a, (s32 *) &b);
    } else {
        if (arg0->f24 == 0) {
            tx = (f32) arg0->f14;
        } else if (arg0->f24 == 1) {
            tx = arg0->f14_f;
        } else {
            tx = 0.0f;
        }
        c = tx / 127.0f;
        MrsUnit_PostCommand1(p, 0x1201002, (s32 *) &c);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_BgmGet(T_MrsScrCmd_PlaneCue_arg0 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    s32 MrsBgm_GetPlayingBGM();
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;

#ifdef TARGET_PC
    v.value.i = MrsBgm_GetPlayingBGM(MrsGetUnit(0x120)); /* PC: r3 = MrsGetUnit(0x120) */
#else
    MrsGetUnit(0x120);
    v.value.i = MrsBgm_GetPlayingBGM();
#endif
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_Vibrate(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    M2C_UNK GnuVibPlay(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    GnuVibPlay(value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_VibrateOff(T_MrsScrCmd_PlaneCue_arg0 *arg0) {
    M2C_UNK GnuVibStop();
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;

    GnuVibStop();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_ActionInit(T_MrsScrCmd_PlaneCue_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    s32 MrsPlnAction_CreateInfo(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;

    v.value.i = MrsPlnAction_CreateInfo(MrsGetUnit(0x108), 1);
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_ActionAddPlane(T_MrsScrCmd_PlaneCreate_arg0 *arg0) {
 s32 MrsGetUnit(s32);
 void *MrsScene_GetFirstPlane(s32,s32);
 void *MrsScene_GetNextPlane(s32,void *,s32);
 M2C_UNK MrsPlnAction_AddAction(s32,s32,u32,s32);
 M2C_UNK ScrValue_Assign(s32,Variant *);
 M2C_UNK IzFree(void *,M2C_UNK);
 Variant v;
 s32 p,q,a,b,count,x,y,type;
 T_MrsScrCmd_ActionAddPlane_node *node; T_MrsScrCmd_PlaneLoad_obj *obj;
 p=MrsGetUnit(0x108);
 q=MrsGetUnit(0x105);
 node=MrsScene_GetFirstPlane(q,-1);
 if(arg0->f10<3) {
 obj=arg0->f40;
 arg0->f3C=0;
 arg0->f4C=0;
 if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}
 arg0->f40=NULL;
 }
 while(node) {
 type=arg0->f38;
if(type==0) x=arg0->f28; else if(type==1) x=(s32)arg0->f28_f; else x=0;
 if(x!=-1) {if(type==0) y=arg0->f28; else if(type==1) y=(s32)arg0->f28_f; else y=0;if(node->fA0!=(u32)y) goto next;}
 {
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f; else a=0;
if(arg0->f4C==0) b=arg0->f3C; else if(arg0->f4C==1) b=(s32)arg0->f3C_f; else b=0;
 MrsPlnAction_AddAction(p,a,node->fA0,b);
 }
next:
 node=MrsScene_GetNextPlane(q,node,-1);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}

void MrsScrCmd_ActionCreate(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
s32 MrsGetUnit(s32);
s32 MrsPlnAction_GetAction(s32,s32);
s32 GnuPartsAction_AddKeyFrame(s32,s32,s32);
s32 GnuPartsAction_FindAction(s32,s32);
void GnuKeyFrame_Init(s32,s32,s32,f32);
M2C_UNK GnkErrorf(void*,...);
M2C_UNK ScrValue_Assign(s32,Variant*);
M2C_UNK IzFree(void*,M2C_UNK);

Variant a,b;
s32 p,n,q,x,y,count;
f32 f;
T_MrsScrCmd_PlaneLoad_obj *obj;
p=MrsGetUnit(0x108);
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_f;
else x=0;
p=MrsPlnAction_GetAction(p,x);
if(p==0) {
GnkErrorf(((u8 *)"action:not found"));
a.obj=0;a.value.i=0;a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
} else {
if(arg0->f38==0) x=arg0->f28;
else if(arg0->f38==1) x=(s32)arg0->f28_f;
else x=0;
if(arg0->f4C==0) y=arg0->f3C;
else if(arg0->f4C==1) y=(s32)arg0->f3C_f;
else y=0;
n=GnuPartsAction_AddKeyFrame(p,x,y);
q=GnuPartsAction_FindAction(p,n);
if(arg0->f60==0) f=(f32)arg0->f50;
else if(arg0->f60==1) f=arg0->f50_f;
else f=0.0f;
if(arg0->f74==0) x=arg0->f64;
else if(arg0->f74==1) x=(s32)arg0->f64_f;
else x=0;
GnuKeyFrame_Init(q,x,8,f);
b.obj=0;b.value.i=n;b.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}
}

void MrsScrCmd_ActionSetKey(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
s32 MrsGetUnit(s32);
s32 MrsPlnAction_GetAction(s32,s32);
s32 GnuPartsAction_FindAction(s32,s32);
M2C_UNK GnkErrorf(void *,...);
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
void GnuKeyFrame_AddKey(s32,f32,f32,f32,f32,f32);

Variant a,b,c;
s32 p,n;
f32 f1,f2,f3,f4,f5;
T_MrsScrCmd_PlaneLoad_obj *obj;
p=MrsGetUnit(0x108);
if(arg0->f24==0) n=arg0->f14;
else if(arg0->f24==1) n=(s32)arg0->f14_f;
else n=0;
p=MrsPlnAction_GetAction(p,n);
if(!p) {GnkErrorf(((u8 *)"action:not found"));
a.obj=NULL; a.value.i=0; a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj && --obj->f8==0) IzFree(obj,0); }
return;}
if(arg0->f38==0) n=arg0->f28;
else if(arg0->f38==1) n=(s32)arg0->f28_f;
else n=0;
p=GnuPartsAction_FindAction(p,n);
if(!p) {GnkErrorf(((u8 *)"action:key not found"));
b.obj=NULL; b.value.i=0; b.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj && --obj->f8==0) IzFree(obj,0); }
return;}
if(arg0->f4C==0) f1=(f32)arg0->f3C;
else if(arg0->f4C==1) f1=arg0->f3C_f;
else f1=0.0f;
if(arg0->f60==0) f2=(f32)arg0->f50;
else if(arg0->f60==1) f2=arg0->f50_f;
else f2=0.0f;
if(arg0->f74==0) f3=(f32)arg0->f64;
else if(arg0->f74==1) f3=arg0->f64_f;
else f3=0.0f;
if(arg0->f88==0) f4=(f32)arg0->f78;
else if(arg0->f88==1) f4=arg0->f78_f;
else f4=0.0f;
if(arg0->f9C==0) f5=(f32)arg0->f8C;
else if(arg0->f9C==1) f5=arg0->f8C_f;
else f5=0.0f;
GnuKeyFrame_AddKey(p,f1,f2,f3,f4,f5);
c.obj=NULL; c.value.i=0; c.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&c);
if(&c.obj!=NULL) { obj=c.obj; if(obj && --obj->f8==0) IzFree(obj,0); }
}

void MrsScrCmd_ActionBegin(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
s32 MrsGetUnit(s32);
s32 MrsPlnAction_GetAction(s32,s32);
void GnuPartsAction_Start(s32,s32,f32,f32,f32);
M2C_UNK GnkErrorf(void*,...);
M2C_UNK ScrValue_Assign(s32,Variant*);
M2C_UNK IzFree(void*,M2C_UNK);

Variant a,b;
s32 p,x,y,count;
f32 f;
T_MrsScrCmd_PlaneLoad_obj *obj;
p=MrsGetUnit(0x108);
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_f;
else x=0;
p=MrsPlnAction_GetAction(p,x);
if(p==0) {
GnkErrorf(((u8 *)"action:not found"));
a.obj=NULL; a.value.i=0; a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
} else {
if(arg0->f38==0) f=(f32)arg0->f28;
else if(arg0->f38==1) f=arg0->f28_f;
else f=0.0f;
if(arg0->f4C==0) y=arg0->f3C;
else if(arg0->f4C==1) y=(s32)arg0->f3C_f;
else y=0;
GnuPartsAction_Start(p,y,0.0f,f,1.0f);
b.obj=NULL; b.value.i=0; b.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}
}

void MrsScrCmd_ActionWait(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    s32 MrsPlnAction_PostWait(s32, s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x108);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    if (MrsPlnAction_PostWait(param, value, arg0->f294->f650->f14) != 0) {
        arg0->f294->f650->f1C += 1;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void MrsScrCmd_ActionKill(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    s32 MrsPlnAction_IsWaitPending(s32,s32);
    M2C_UNK MrsPlnAction_RequestDelete(s32,s32);
    M2C_UNK ScrValue_Assign(s32,Variant*);
    M2C_UNK IzFree(void*,M2C_UNK);
    Variant v,v2;
    s32 manager,count,value;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    manager=MrsGetUnit(0x108);
if(arg0->f24==0) value=arg0->f14;
    else if(arg0->f24==1) value=(s32)arg0->f14_f;
    else value=0;
    if(MrsPlnAction_IsWaitPending(manager,value)!=0) {
if(arg0->f24==0) value=arg0->f14;
    else if(arg0->f24==1) value=(s32)arg0->f14_f;
    else value=0;
        MrsPlnAction_RequestDelete(manager,value);

        v.obj=NULL;
        v.value.i=0;
        v.type=0;
        arg0->f2BC|=0x80;
        ScrValue_Assign((s32)&arg0->f29C,&v);
        if(&v.obj!=NULL) {
            obj=v.obj;
            if(obj!=NULL){
                count=obj->f8-1;
                obj->f8=count;
                if(count==0) IzFree(obj,0);
            }
        }
    } else if(arg0->f294->f650->f1C<=0) {
if(arg0->f24==0) value=arg0->f14;
    else if(arg0->f24==1) value=(s32)arg0->f14_f;
    else value=0;
        MrsPlnAction_RequestDelete(manager,value);

        v2.obj=NULL;
        v2.value.i=0;
        v2.type=0;
        arg0->f2BC|=0x80;
        ScrValue_Assign((s32)&arg0->f29C,&v2);
        if(&v2.obj!=NULL) {
            obj=v2.obj;
            if(obj!=NULL){
                count=obj->f8-1;
                obj->f8=count;
                if(count==0) IzFree(obj,0);
            }
        }
    }
}

void MrsScrCmd_Blur(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsBlur_SetLevel(s32, f32);
    M2C_UNK MrsBlur_FadeTo(s32, f32, f32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant v;
    s32 p;
    f32 a, b, c;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    p = MrsGetUnit(0x118);
    if (arg0->f38 == 0) b = (f32)arg0->f28;
    else if (arg0->f38 == 1) b = arg0->f28_f;
    else b = 0.0f;
    if (b <= 0.0f) {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = arg0->f14_f;
        else a = 0.0f;
        MrsBlur_SetLevel(p, a);
    } else {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = arg0->f14_f;
        else a = 0.0f;
        if (arg0->f38 == 0) c = (f32)arg0->f28;
        else if (arg0->f38 == 1) c = arg0->f28_f;
        else c = 0.0f;
        MrsBlur_FadeTo(p, a, c);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void MrsScrCmd_Mosaic(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    void MrsMosaic_FadeTo(s32, f32, f32);
    M2C_UNK ScrValue_Assign(s32,Variant *);
    M2C_UNK IzFree(void *,M2C_UNK);
    
    Variant v;
    s32 p;
    f32 x, y;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    p = MrsGetUnit(0x11D);
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = arg0->f14_f;
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = arg0->f28_f;
    else y = 0.0f;
    MrsMosaic_FadeTo(p,x,y);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void MrsScrCmd_Smooth(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    void MrsSmooth_FadeTo(s32, f32, f32);
    M2C_UNK ScrValue_Assign(s32,Variant *);
    M2C_UNK IzFree(void *,M2C_UNK);
    
    Variant v;
    s32 p;
    f32 x, y;
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    p = MrsGetUnit(0x124);
    if (arg0->f10 < 2) {
        obj = arg0->f2C;
        arg0->f28 = 0;
        arg0->f38 = 0;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
        arg0->f2C = NULL;
    }
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = arg0->f14_f;
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = arg0->f28_f;
    else y = 0.0f;
    MrsSmooth_FadeTo(p,x,y);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void MrsScrCmd_Shake(T_MrsScrCmd_GetPlaneParam_arg0 *arg0) {
s32 MrsGetUnit(s32);
s32 MrsShake_Add(s32,s32,f32,f32,f32,f32,f32);
s32 MrsShake_IsActive(s32,s32);
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
Variant v,v2;
s32 h,n,wait;
f32 a,b,c,d,e;
T_MrsScrCmd_PlaneLoad_obj *obj;
s32 count;
h=MrsGetUnit(0x11E);
switch(arg0->f2C0){
case 0:
n=VariantInt(arg0->f14);
if(arg0->f38==0) a=(f32)arg0->f28;
else if(arg0->f38==1) a=arg0->f28_f;
else a=0.0f;
if(arg0->f4C==0) b=(f32)arg0->f3C;
else if(arg0->f4C==1) b=arg0->f3C_f;
else b=0.0f;
if(arg0->f60==0) c=(f32)arg0->f50;
else if(arg0->f60==1) c=arg0->f50_f;
else c=0.0f;
if(arg0->f74==0) d=(f32)arg0->f64;
else if(arg0->f74==1) d=arg0->f64_f;
else d=0.0f;
if(arg0->f88==0) e=(f32)arg0->f78;
else if(arg0->f88==1) e=arg0->f78_f;
else e=0.0f;
arg0->f2CC=MrsShake_Add(h,n,a,b,c,d,e);
if(arg0->f10>=7) {
wait=VariantInt((Variant*)arg0->f8C);
if(wait) goto advance;
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
break;
advance:
arg0->f2C0++;
break;
case 1:
if(MrsShake_IsActive(h,arg0->f2CC)==0) { v2.obj=NULL; v2.value.i=0; v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
break;
}
}

void MrsScrCmd_SlideNcShow(T_MrsScrCmd_PlaneLoad_arg0 *arg0) {
s32 MrsGetUnit(s32);
s32 MrsScene_CreatePlane(s32,s32,s32,s32);
void *MrsScene_FindPlane(s32,s32);
M2C_UNK MrsUnit_PostCommand3(s32,s32,f32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
void MrsPlane_EnableScale(void*);
void MrsPlane_DisableScale(void*);
M2C_UNK GnkErrorf(void*,...);
void ScrReadFlag(Variant*,s32,s32);
void MrsUnit_PostCommand8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
M2C_UNK ScrValue_Assign(s32,Variant*);
M2C_UNK IzFree(void*,M2C_UNK);

extern const f32 lbl_803B8618[][2];
Variant error,x,y,z,result;
s32 c,b,a;
s32 id,zero;
f32 px,py,pz,tx,ty,tz;
f32 f,f31,f30,f29;
s32 p,count,v,t0,t1,u0,u1,u2;
MrsPlane *node; T_MrsScrCmd_PlaneLoad_obj *obj;
T_MrsScrCmd_SlideNcShow_entry *entry;
s32 action;
s32 sign;
p=MrsGetUnit(0x105);
switch(arg0->f2C0){
case 0:
if(arg0->f24==0)t0=arg0->f14;else if(arg0->f24==1)t0=(s32)arg0->f14_f;else t0=0;
if(arg0->f38==0)t1=arg0->f28;else if(arg0->f38==1)t1=(s32)arg0->f28_f;else t1=0;
v=MrsScene_CreatePlane(p,t0,t1,1);
arg0->f2CC=v;
node=MrsScene_FindPlane(p,v);
u0=VariantInt((Variant*)&arg0->f14);
u1=VariantInt(&arg0->f3C);
u2=VariantInt(&arg0->f50);
a=u2;b=u1;c=u0;
MrsUnit_PostCommand3((s32)node,0x01061002,(f32*)&c,&b,&a);
MrsUnit_PostCommand0((s32)node,0x01061000);
if(arg0->f74==0)v=arg0->f64;else if(arg0->f74==1)v=(s32)arg0->f64_f;else v=0;
if(v) MrsPlane_EnableScale(node); else MrsPlane_DisableScale(node);
arg0->f2C0++;
case 1:
node=MrsScene_FindPlane(p,arg0->f2CC);
if(!node){
GnkErrorf("SlideNcShow::Fail Create Plane");
error.obj=NULL;error.value.i=0;error.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&error);
if(&error.obj!=NULL){obj=error.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
}else if(node->f4&0x8000){
entry=node->fC0;
action=MrsGetUnit(0x119);
ScrReadFlag(&x,2,0x18);
if(x.type==0)f=(f32)x.value.i;else if(x.type==1)f=x.value.f;else f=0.0f;
if(arg0->f9C==0)v=arg0->f8C;else if(arg0->f9C==1)v=(s32)arg0->f8C_f;else v=0;
f31=f*lbl_803B8618[v][0];
if(&x.obj!=NULL){obj=x.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
ScrReadFlag(&y,2,0x18);
if(y.type==0)f=(f32)y.value.i;else if(y.type==1)f=y.value.f;else f=0.0f;
if(arg0->f9C==0)v=arg0->f8C;else if(arg0->f9C==1)v=(s32)arg0->f8C_f;else v=0;
f30=f*lbl_803B8618[v][1];
if(&y.obj!=NULL){obj=y.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
sign=0;
if(VariantInt((Variant *)&arg0->f78)<0){
sign=1;
v=VariantInt((Variant *)&arg0->f78);
arg0->f78=-v;
arg0->f88=0;
obj=arg0->f7C;
if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}
arg0->f7C=NULL;
}
if(arg0->f88==0)v=arg0->f78;else if(arg0->f88==1)v=(s32)arg0->f78_f;else v=0;
ScrReadFlag(&z,2,v+0x14);
if(z.type==0)f29=(f32)z.value.i;else if(z.type==1)f29=z.value.f;else f29=0.0f;
if(&z.obj!=NULL){obj=z.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
if(sign) f29=-f29;
tz=entry->fBC;
ty=entry->fA0;
tx=f29;
pz=entry->fBC;
py=entry->fA0-f30;
px=f29-f31;
zero=1;
id=arg0->f2CC;
MrsUnit_PostCommand8(action,0x01191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
result.value.i=arg0->f2CC;result.obj=NULL;result.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&result);
if(&result.obj!=NULL){obj=result.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
}
break;
}
}

void MrsScrCmd_SlideNcErase(T_MrsScrCmd_PackEffectMomListId_arg0 *arg0) {
s32 MrsGetUnit(s32);void *MrsScene_GetFirstPlane(s32,s32);void *MrsScene_GetNextPlane(s32,void*,s32);
M2C_UNK ScrValue_Assign(s32,Variant*);M2C_UNK IzFree(void*,M2C_UNK);
void ScrReadFlag(Variant*,s32,s32);M2C_UNK GnkErrorf(void*,...);
void MrsUnit_PostCommand8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
extern const f32 lbl_803B8618[][2];
Variant error,x,y,result;
s32 id,zero; f32 px,py,pz,tx,ty,tz;
f32 dx,dy,f;
T_MrsScrCmd_SlideNcErase_a *a; T_MrsScrCmd_SlideNcShow_entry *b; T_MrsScrCmd_SlideNcErase_node *node; s32 action; s32 manager,count; s32 v;T_MrsScrCmd_PlaneLoad_obj *obj;
manager=MrsGetUnit(0x105);
node=MrsScene_GetFirstPlane(manager,-1);
while(node) {
if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;
if(node->f94==v && node->f9C==1 && !(node->f4&0x40))break;
node=MrsScene_GetNextPlane(manager,node,-1);
}
if(!node) {
if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;
GnkErrorf("Plane not found : ncId=%d",v);
error.obj=NULL;error.value.i=-1;error.type=0;
arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&error);
if(&error.obj!=NULL) {obj=error.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
} else {
a=node->fB8;b=node->fC0;
action=MrsGetUnit(0x119);
ScrReadFlag(&x,2,0x18);
if(x.type==0)f=(f32)x.value.i;else if(x.type==1)f=x.value.f;else f=0.0f;
if(arg0->f38==0)v=arg0->f28;else if(arg0->f38==1)v=(s32)arg0->f28_f;else v=0;
dx=f*lbl_803B8618[v][0];
if(&x.obj!=NULL) {obj=x.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
ScrReadFlag(&y,2,0x18);
if(y.type==0)f=(f32)y.value.i;else if(y.type==1)f=y.value.f;else f=0.0f;
if(arg0->f38==0)v=arg0->f28;else if(arg0->f38==1)v=(s32)arg0->f28_f;else v=0;
dy=f*lbl_803B8618[v][1];
if(&y.obj!=NULL) {obj=y.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
tz=b->fBC;ty=dy+b->fA0;tx=dx+a->f9C;
pz=b->fBC;py=b->fA0;px=a->f9C;
zero=0;id=node->fA0;
MrsUnit_PostCommand8(action,0x1191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
result.value.i=node->fA0;result.obj=NULL;result.type=0;
arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&result);
if(&result.obj!=NULL) {obj=result.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
}
}

#ifdef TARGET_PC
/* MrsScrCmd_SlideNcScroll addresses three messages from the "Blend Mode %d Invalid" literal: on the Wii the
   file's .data from lbl_803E9570 holds them at +0x104/+0x120/+0x144 (lbl_803E9674). PC: the strings themselves. */
#define SLIDENC_MSG(base, off) ((off) == 0x104 ? (u8 *)"Plane not found : ncId=%d" \
    : (off) == 0x120 ? (u8 *)"SlideNcScroll::Fail Create Plane" : (u8 *)"SlideNcScroll::Fail Search Plane")
#else
#define SLIDENC_MSG(base, off) ((base) + (off))
#endif
void MrsScrCmd_SlideNcScroll(T_MrsScrCmd_PlaneLoad_arg0 *arg0){
s32 MrsGetUnit(s32);void *MrsScene_GetFirstPlane(s32,s32);void *MrsScene_GetNextPlane(s32,void*,s32);
s32 MrsScene_CreatePlane(s32,s32,s32,s32);void *MrsScene_FindPlane(s32,s32);
M2C_UNK MrsUnit_PostCommand3(s32,s32,f32*,s32*,s32*);M2C_UNK MrsUnit_PostCommand0(s32,s32);
void MrsPlane_EnableScale(void*);void MrsPlane_DisableScale(void*);M2C_UNK GnkErrorf(void*,...);
void ScrReadFlag(Variant*,s32,s32);void MrsUnit_PostCommand8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
M2C_UNK ScrValue_Assign(s32,Variant*);M2C_UNK IzFree(void*,M2C_UNK);

Variant error,error2,error3,value,result;
s32 c,b,a;
s32 id,zero;f32 px,py,pz,tx,ty,tz;
s32 id2,one;f32 px2,py2,pz2,tx2,ty2,tz2;
f32 speed;
void *newNode; T_MrsScrCmd_SlideNcErase_a *base; T_MrsScrCmd_SlideNcShow_entry *from; T_MrsScrCmd_SlideNcShow_entry *to; T_MrsScrCmd_SlideNcErase_node *original; T_MrsScrCmd_SlideNcErase_node *created; s32 manager,action;s32 sign,count,v,t0,t1,u0,u1,u2;T_MrsScrCmd_PlaneLoad_obj *obj; T_MrsScrCmd_SlideNcErase_node *node;u8 *strings=((u8 *)"Blend Mode %d Invalid");
manager=MrsGetUnit(0x105);action=MrsGetUnit(0x119);
switch(arg0->f2C0){
case 0:
node=MrsScene_GetFirstPlane(manager,-1);
while(node){
if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;
if(node->f94==v&&node->f9C==1&&!(node->f4&0x40))break;
node=MrsScene_GetNextPlane(manager,node,-1);
}
if(!node){if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;GnkErrorf(SLIDENC_MSG(strings,0x104),v);error.obj=NULL;error.value.i=-1;error.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&error);if(&error.obj!=NULL){obj=error.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}break;}
arg0->f2CC=node->fA0;
if(arg0->f24==0)t0=arg0->f14;else if(arg0->f24==1)t0=(s32)arg0->f14_f;else t0=0;if(arg0->f38==0)t1=arg0->f28;else if(arg0->f38==1)t1=(s32)arg0->f28_f;else t1=0;
v=MrsScene_CreatePlane(manager,t0,t1,1);arg0->f2D0=v;
newNode=MrsScene_FindPlane(manager,v);
u0=VariantInt((Variant*)&arg0->f14);u1=VariantInt(&arg0->f3C);u2=VariantInt(&arg0->f50);
a=u2;b=u1;c=u0;MrsUnit_PostCommand3((s32)newNode,0x1061002,(f32*)&c,&b,&a);MrsUnit_PostCommand0((s32)newNode,0x1061000);
if(arg0->f74==0)v=arg0->f64;else if(arg0->f74==1)v=(s32)arg0->f64_f;else v=0;if(v)MrsPlane_EnableScale(newNode);else MrsPlane_DisableScale(newNode);
arg0->f2C0++;
case 1:
created=MrsScene_FindPlane(manager,arg0->f2D0);
if(!created){GnkErrorf(SLIDENC_MSG(strings,0x120));error2.obj=NULL;error2.value.i=0;error2.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&error2);if(&error2.obj!=NULL){obj=error2.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}break;}
if(!(created->f4&0x8000))break;
original=MrsScene_FindPlane(manager,arg0->f2CC);
if(!original){GnkErrorf(SLIDENC_MSG(strings,0x144));error3.obj=NULL;error3.value.i=0;error3.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&error3);if(&error3.obj!=NULL){obj=error3.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}break;}
sign=0;base=original->fB8;from=original->fC0;to=created->fC0;
v=VariantInt((Variant *)&arg0->f78);if(v<0){
sign=1;v=VariantInt((Variant *)&arg0->f78);arg0->f78=-v;arg0->f88=0;
obj=arg0->f7C;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}arg0->f7C=NULL;
}
if(arg0->f88==0)v=arg0->f78;else if(arg0->f88==1)v=(s32)arg0->f78_f;else v=0;ScrReadFlag(&value,2,v+20);
if(value.type==0)speed=(f32)value.value.i;else if(value.type==1)speed=value.value.f;else speed=0.0f;
if(&value.obj!=NULL){obj=value.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
if(sign)speed=-speed;
tz=to->fBC;ty=to->fA0;tx=speed;
pz=from->fBC;py=from->fA0;px=base->f9C;
zero=0;id=original->fA0;
MrsUnit_PostCommand8(action,0x1191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
tz2=to->fBC;ty2=to->fA0;tx2=speed;
pz2=from->fBC;py2=from->fA0;px2=base->f9C;
one=1;id2=created->fA0;
MrsUnit_PostCommand8(action,0x1191000,&id2,&one,&px2,&py2,&pz2,&tx2,&ty2,&tz2);
result.obj=NULL;result.value.i=0;result.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&result);if(&result.obj!=NULL){obj=result.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
break;
}
}

void MrsScrCmd_SlideNcExec(T_MrsScrCmd_FaceRequest_arg0 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand1(s32,s32,s32 *);
M2C_UNK MrsUnit_PostCommand2(s32,s32,s32 *,s32 *);
M2C_UNK ScrValue_Assign(s32, Variant *);
M2C_UNK IzFree(void *, M2C_UNK);
void ScrReadFlag(Variant *, s32, s32);

Variant r;
Variant v;
s32 arg;
f32 value;
s32 idx;
f32 x;
T_MrsScrCmd_PlaneLoad_obj *obj;
s32 count;
T_MrsScrCmd_PlaneLoad_param *p;
s32 q;
T_MrsScrCmd_AlphaFade_q *t;
p=(T_MrsScrCmd_PlaneLoad_param *)(MrsGetUnit(0x105));
q=MrsGetUnit(0x119);
switch(arg0->f2C0) {
case 0: arg=-1; MrsUnit_PostCommand1((s32)p,0x01051004,&arg); arg0->f2C0++;
case 1: if(p->f4&0x80000000) break;
t=arg0->f294->f650;
if(t->f1C>0) break;
t->f1C++;
ScrReadFlag(&r,2,0x19);
if(r.type==0) x=(f32)r.value.i;
else if(r.type==1) x=r.value.f;
else x=0.0f;
idx=arg0->f294->f650->f14;
value=x;
MrsUnit_PostCommand2(q,0x01191001,(s32*)&value,&idx);
if(&r.obj!=NULL) {
obj=r.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
break;
}
}

void *MrsScriptModule_GetCommandTable(void) {

    return MrsScriptCommandTable;
}

void *MrsScriptModule_CreateInstance(void) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
    extern M2C_UNK Variant_dtor[];
    extern M2C_UNK ScrInst_vtbl[7];
    
    T_MrsScriptModule_CreateInstance_temp_r3 *temp_r3;

    temp_r3 = GnkNew(0x2D8);
    if (temp_r3 != NULL) {
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array((char *)temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = ((u8 *)MrsScrInst_vtbl);
    }
    return temp_r3;
}

void *ScrInst_dtor(Obj *arg0, s32 arg1) {
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkDelete();
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    extern M2C_UNK Variant_dtor[];
#else
    M2C_UNK Variant_dtor();
#endif
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (&arg0->unk2B0) {
            obj = arg0->unk2B0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        temp = &arg0->unk29C;
        if (temp && temp + 1) {
            obj = temp[1];
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        __destroy_arr(&arg0->unk14, (void *) Variant_dtor, 0x14, 0x20);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void ScrInst_Slot10(void) {

}

void MrsScrInst_Slot0C(MrsScrInst *arg0) {
    arg0->f2C0 = 0;
}

void *MrsScrInst_dtor(Obj *arg0, s32 arg1) {
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkDelete();
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    extern M2C_UNK Variant_dtor[];
#else
    M2C_UNK Variant_dtor();
#endif
    T_MrsScrCmd_PlaneLoad_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = &arg0->unk29C;
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr(&arg0->unk14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *MrsScriptModule_dtor(void *arg0, s32 arg1) {
#ifdef TARGET_PC
    void GnkDelete();

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0); /* PC: PPC passed arg0 in r3 */
#else
    void GnkDelete();

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete();
#endif
    }
    return arg0;
}

/* strings of functions the linker dead-stripped; they keep the file's .data as in the ROM */
void poolfill_800850CC_1(void) {
    M2C_UNK GnkErrorf(void *, ...);
    GnkErrorf("SlideNcScroll::Fail Create Plane");
    GnkErrorf("SlideNcScroll::Fail Search Plane");
}

/* ---- the file's static initialiser (was auto/text_8008CB24.c) ---- */
char lbl_803E96D8[] = "PlaneCreate";
char lbl_803E96E4[] = "PlaneLoad";
char lbl_803E96F0[] = "PlaneSearch";
char lbl_803E96FC[] = "PlaneCue";
char lbl_803E9708[] = "FaceChange";
char lbl_803E9714[] = "FaceRequest";
char lbl_803E9720[] = "AlphaFade";
char lbl_803E972C[] = "LoadLipsync";
char lbl_803E9738[] = "BgmVolume";
char lbl_803E9744[] = "VibrateOff";
char lbl_803E9750[] = "SetPlanePosition";
char lbl_803E9764[] = "SetPlaneCenter";
char lbl_803E9774[] = "SetPlaneScale";
char lbl_803E9784[] = "SetPlaneRotation";
char lbl_803E9798[] = "SetPlaneColor";
char lbl_803E97A8[] = "SetPlaneBlend";
char lbl_803E97B8[] = "SetPlanePriority";
char lbl_803E97D0[] = "SetPlanePalette";
char lbl_803E97E0[] = "SetPlaneSmall";
char lbl_803E97F0[] = "GetPlaneParam";
char lbl_803E9800[] = "EffectPut";
char lbl_803E980C[] = "EffectErase";
char lbl_803E9818[] = "EffectPrepare";
char lbl_803E9828[] = "EffectRelease";
char lbl_803E9838[] = "EffectMomListId";
char lbl_803E9848[] = "EffectStartBranch";
char lbl_803E985C[] = "PackEffectPut";
char lbl_803E9870[] = "PackEffectErase";
char lbl_803E9880[] = "PackEffectMomListId";
char lbl_803E9894[] = "PackEffectStartBranch";
char lbl_803E98AC[] = "ActionInit";
char lbl_803E98B8[] = "ActionAddPlane";
char lbl_803E98C8[] = "ActionCreate";
char lbl_803E98D8[] = "ActionSetKey";
char lbl_803E98E8[] = "ActionBegin";
char lbl_803E98F4[] = "ActionWait";
char lbl_803E9900[] = "ActionKill";
char lbl_803E990C[] = "SlideNcErase";
char lbl_803E991C[] = "SlideNcShow";
char lbl_803E9928[] = "SlideNcScroll";
char lbl_803E9938[] = "SlideNcExec";
ScriptCmdEntry MrsScriptCommandTable[56] = {
    { SWV_U16PAIR(0x10001000), 3, { 0, 0, 0 }, lbl_803E96D8, 0 },
    { SWV_U16PAIR(0x10011000), 1, { 0, 0, 0 }, lbl_803E96E4, 0 },
    { SWV_U16PAIR(0x10021800), 4, { 0, 0, 0 }, lbl_803E96F0, 0 },
    { SWV_U16PAIR(0x10031000), 0, { 0, 0, 0 }, lbl_803E96FC, 0 },
    { SWV_U16PAIR(0x10041800), 4, { 0, 0, 0 }, lbl_803E9708, 0 },
    { SWV_U16PAIR(0x10051800), 5, { 0, 0, 0 }, lbl_803E9714, 0 },
    { SWV_U16PAIR(0x10101800), 3, { 0, 0, 0 }, lbl_803E9720, 0 },
    { SWV_U16PAIR(0x10110000), 0, { 0, 0, 0 }, lbl_8056F2B8, 0 },
    { SWV_U16PAIR(0x10120800), 8, { 0, 0, 0 }, lbl_8056F2C0, 0 },
    { SWV_U16PAIR(0x10200000), 2, { 0, 0, 0 }, lbl_8056F2C8, 0 },
    { SWV_U16PAIR(0x10210000), 1, { 0, 0, 0 }, lbl_803E972C, 0 },
    { SWV_U16PAIR(0x10220000), 1, { 0, 0, 0 }, lbl_8056F2D0, 0 },
    { SWV_U16PAIR(0x10300000), 1, { 0, 0, 0 }, lbl_8056F2D8, 0 },
    { SWV_U16PAIR(0x10310800), 1, { 0, 0, 0 }, lbl_8056F2DC, 0 },
    { SWV_U16PAIR(0x10320000), 1, { 0, 0, 0 }, lbl_8056F2E8, 0 },
    { SWV_U16PAIR(0x10330000), 0, { 0, 0, 0 }, lbl_8056F2F0, 0 },
    { SWV_U16PAIR(0x10340800), 2, { 0, 0, 0 }, lbl_803E9738, 0 },
    { SWV_U16PAIR(0x10350000), 0, { 0, 0, 0 }, lbl_8056F2F8, 0 },
    { SWV_U16PAIR(0x10400000), 1, { 0, 0, 0 }, lbl_8056F300, 0 },
    { SWV_U16PAIR(0x10410000), 0, { 0, 0, 0 }, lbl_803E9744, 0 },
    { SWV_U16PAIR(0x10801800), 4, { 0, 0, 0 }, lbl_803E9750, 0 },
    { SWV_U16PAIR(0x10811800), 4, { 0, 0, 0 }, lbl_803E9764, 0 },
    { SWV_U16PAIR(0x10821800), 4, { 0, 0, 0 }, lbl_803E9774, 0 },
    { SWV_U16PAIR(0x10831800), 3, { 0, 0, 0 }, lbl_803E9784, 0 },
    { SWV_U16PAIR(0x10841800), 7, { 0, 0, 0 }, lbl_803E9798, 0 },
    { SWV_U16PAIR(0x10851000), 2, { 0, 0, 0 }, lbl_803E97A8, 0 },
    { SWV_U16PAIR(0x10861800), 3, { 0, 0, 0 }, lbl_803E97B8, 0 },
    { SWV_U16PAIR(0x10871800), 8, { 0, 0, 0 }, lbl_803E97D0, 0 },
    { SWV_U16PAIR(0x10881000), 2, { 0, 0, 0 }, lbl_803E97E0, 0 },
    { SWV_U16PAIR(0x10890000), 2, { 0, 0, 0 }, lbl_803E97F0, 0 },
    { SWV_U16PAIR(0x10C01800), 5, { 0, 0, 0 }, lbl_803E9800, 0 },
    { SWV_U16PAIR(0x10C10000), 1, { 0, 0, 0 }, lbl_803E980C, 0 },
    { SWV_U16PAIR(0x10C21000), 1, { 0, 0, 0 }, lbl_803E9818, 0 },
    { SWV_U16PAIR(0x10C30000), 1, { 0, 0, 0 }, lbl_803E9828, 0 },
    { SWV_U16PAIR(0x10C40000), 4, { 0, 0, 0 }, lbl_803E9838, 0 },
    { SWV_U16PAIR(0x10C50000), 2, { 0, 0, 0 }, lbl_803E9848, 0 },
    { SWV_U16PAIR(0x10E00000), 2, { 0, 0, 0 }, lbl_803E985C, 0 },
    { SWV_U16PAIR(0x10E10000), 2, { 0, 0, 0 }, lbl_803E9870, 0 },
    { SWV_U16PAIR(0x10E20000), 5, { 0, 0, 0 }, lbl_803E9880, 0 },
    { SWV_U16PAIR(0x10E30000), 3, { 0, 0, 0 }, lbl_803E9894, 0 },
    { SWV_U16PAIR(0x11001000), 0, { 0, 0, 0 }, lbl_803E98AC, 0 },
    { SWV_U16PAIR(0x11011800), 3, { 0, 0, 0 }, lbl_803E98B8, 0 },
    { SWV_U16PAIR(0x11021000), 5, { 0, 0, 0 }, lbl_803E98C8, 0 },
    { SWV_U16PAIR(0x11031000), 7, { 0, 0, 0 }, lbl_803E98D8, 0 },
    { SWV_U16PAIR(0x11040000), 3, { 0, 0, 0 }, lbl_803E98E8, 0 },
    { SWV_U16PAIR(0x11050000), 1, { 0, 0, 0 }, lbl_803E98F4, 0 },
    { SWV_U16PAIR(0x11061000), 1, { 0, 0, 0 }, lbl_803E9900, 0 },
    { SWV_U16PAIR(0x11800800), 2, { 0, 0, 0 }, lbl_8056F308, 0 },
    { SWV_U16PAIR(0x11810000), 2, { 0, 0, 0 }, lbl_8056F310, 0 },
    { SWV_U16PAIR(0x11820800), 7, { 0, 0, 0 }, lbl_8056F318, 0 },
    { SWV_U16PAIR(0x11830800), 2, { 0, 0, 0 }, lbl_8056F320, 0 },
    { SWV_U16PAIR(0x12001000), 2, { 0, 0, 0 }, lbl_803E990C, 0 },
    { SWV_U16PAIR(0x12011000), 7, { 0, 0, 0 }, lbl_803E991C, 0 },
    { SWV_U16PAIR(0x12021000), 6, { 0, 0, 0 }, lbl_803E9928, 0 },
    { SWV_U16PAIR(0x12031000), 0, { 0, 0, 0 }, lbl_803E9938, 0 },
    { SWV_U16PAIR(0x7FFF0000), 0, { 0, 0, 0 }, 0, 0 },
};
void *MrsScriptModule_vtbl[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsScriptModule_dtor, (void *)MrsScriptModule_GetCommandTable, (void *)MrsScriptModule_CreateInstance };
void *MrsScrInst_vtbl[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsScrInst_dtor, (void *)MrsScrInst_Slot0C, (void *)ScrInst_Slot10, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult };
static PtmfConst lbl_803E9570_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PlaneCreate };
static PtmfConst lbl_803E9570_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PlaneLoad };
static PtmfConst lbl_803E9570_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PlaneSearch };
static PtmfConst lbl_803E9570_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PlaneCue };
static PtmfConst lbl_803E9570_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_FaceChange };
static PtmfConst lbl_803E9570_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_FaceRequest };
static PtmfConst lbl_803E9570_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_AlphaFade };
static PtmfConst lbl_803E9570_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Capture };
static PtmfConst lbl_803E9570_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Wipe };
static PtmfConst lbl_803E9570_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PadGet };
static PtmfConst lbl_803E9570_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_LoadLipsync };
static PtmfConst lbl_803E9570_ptmfAAC = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Wait };
static PtmfConst lbl_803E9570_ptmfAB8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Bgm };
static PtmfConst lbl_803E9570_ptmfAC4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_BgmOff };
static PtmfConst lbl_803E9570_ptmfAD0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_BgmLoad };
static PtmfConst lbl_803E9570_ptmfADC = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_BgmPlay };
static PtmfConst lbl_803E9570_ptmfAE8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_BgmVolume };
static PtmfConst lbl_803E9570_ptmfAF4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_BgmGet };
static PtmfConst lbl_803E9570_ptmfB00 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Vibrate };
static PtmfConst lbl_803E9570_ptmfB0C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_VibrateOff };
static PtmfConst lbl_803E9570_ptmfB18 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlanePosition };
static PtmfConst lbl_803E9570_ptmfB24 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlaneCenter };
static PtmfConst lbl_803E9570_ptmfB30 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlaneScale };
static PtmfConst lbl_803E9570_ptmfB3C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlaneRotation };
static PtmfConst lbl_803E9570_ptmfB48 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlaneColor };
static PtmfConst lbl_803E9570_ptmfB54 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlaneBlend };
static PtmfConst lbl_803E9570_ptmfB60 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlanePriority };
static PtmfConst lbl_803E9570_ptmfB6C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlanePalette };
static PtmfConst lbl_803E9570_ptmfB78 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SetPlaneSmall };
static PtmfConst lbl_803E9570_ptmfB84 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_GetPlaneParam };
static PtmfConst lbl_803E9570_ptmfB90 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_EffectPut };
static PtmfConst lbl_803E9570_ptmfB9C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_EffectErase };
static PtmfConst lbl_803E9570_ptmfBA8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_EffectPrepare };
static PtmfConst lbl_803E9570_ptmfBB4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_EffectRelease };
static PtmfConst lbl_803E9570_ptmfBC0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_EffectMomListId };
static PtmfConst lbl_803E9570_ptmfBCC = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_EffectStartBranch };
static PtmfConst lbl_803E9570_ptmfBD8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PackEffectPut };
static PtmfConst lbl_803E9570_ptmfBE4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PackEffectErase };
static PtmfConst lbl_803E9570_ptmfBF0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PackEffectMomListId };
static PtmfConst lbl_803E9570_ptmfBFC = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_PackEffectStartBranch };
static PtmfConst lbl_803E9570_ptmfC08 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionInit };
static PtmfConst lbl_803E9570_ptmfC14 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionAddPlane };
static PtmfConst lbl_803E9570_ptmfC20 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionCreate };
static PtmfConst lbl_803E9570_ptmfC2C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionSetKey };
static PtmfConst lbl_803E9570_ptmfC38 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionBegin };
static PtmfConst lbl_803E9570_ptmfC44 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionWait };
static PtmfConst lbl_803E9570_ptmfC50 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_ActionKill };
static PtmfConst lbl_803E9570_ptmfC5C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Blur };
static PtmfConst lbl_803E9570_ptmfC68 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Mosaic };
static PtmfConst lbl_803E9570_ptmfC74 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Shake };
static PtmfConst lbl_803E9570_ptmfC80 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_Smooth };
static PtmfConst lbl_803E9570_ptmfC8C = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SlideNcErase };
static PtmfConst lbl_803E9570_ptmfC98 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SlideNcShow };
static PtmfConst lbl_803E9570_ptmfCA4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SlideNcScroll };
static PtmfConst lbl_803E9570_ptmfCB0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsScrCmd_SlideNcExec };

void MrsScriptModule_SInit(void) {
    MrsScriptCommandTable[0].fn = lbl_803E9570_ptmfA28;
    MrsScriptCommandTable[1].fn = lbl_803E9570_ptmfA34;
    MrsScriptCommandTable[2].fn = lbl_803E9570_ptmfA40;
    MrsScriptCommandTable[3].fn = lbl_803E9570_ptmfA4C;
    MrsScriptCommandTable[4].fn = lbl_803E9570_ptmfA58;
    MrsScriptCommandTable[5].fn = lbl_803E9570_ptmfA64;
    MrsScriptCommandTable[6].fn = lbl_803E9570_ptmfA70;
    MrsScriptCommandTable[7].fn = lbl_803E9570_ptmfA7C;
    MrsScriptCommandTable[8].fn = lbl_803E9570_ptmfA88;
    MrsScriptCommandTable[9].fn = lbl_803E9570_ptmfA94;
    MrsScriptCommandTable[10].fn = lbl_803E9570_ptmfAA0;
    MrsScriptCommandTable[11].fn = lbl_803E9570_ptmfAAC;
    MrsScriptCommandTable[12].fn = lbl_803E9570_ptmfAB8;
    MrsScriptCommandTable[13].fn = lbl_803E9570_ptmfAC4;
    MrsScriptCommandTable[14].fn = lbl_803E9570_ptmfAD0;
    MrsScriptCommandTable[15].fn = lbl_803E9570_ptmfADC;
    MrsScriptCommandTable[16].fn = lbl_803E9570_ptmfAE8;
    MrsScriptCommandTable[17].fn = lbl_803E9570_ptmfAF4;
    MrsScriptCommandTable[18].fn = lbl_803E9570_ptmfB00;
    MrsScriptCommandTable[19].fn = lbl_803E9570_ptmfB0C;
    MrsScriptCommandTable[20].fn = lbl_803E9570_ptmfB18;
    MrsScriptCommandTable[21].fn = lbl_803E9570_ptmfB24;
    MrsScriptCommandTable[22].fn = lbl_803E9570_ptmfB30;
    MrsScriptCommandTable[23].fn = lbl_803E9570_ptmfB3C;
    MrsScriptCommandTable[24].fn = lbl_803E9570_ptmfB48;
    MrsScriptCommandTable[25].fn = lbl_803E9570_ptmfB54;
    MrsScriptCommandTable[26].fn = lbl_803E9570_ptmfB60;
    MrsScriptCommandTable[27].fn = lbl_803E9570_ptmfB6C;
    MrsScriptCommandTable[28].fn = lbl_803E9570_ptmfB78;
    MrsScriptCommandTable[29].fn = lbl_803E9570_ptmfB84;
    MrsScriptCommandTable[30].fn = lbl_803E9570_ptmfB90;
    MrsScriptCommandTable[31].fn = lbl_803E9570_ptmfB9C;
    MrsScriptCommandTable[32].fn = lbl_803E9570_ptmfBA8;
    MrsScriptCommandTable[33].fn = lbl_803E9570_ptmfBB4;
    MrsScriptCommandTable[34].fn = lbl_803E9570_ptmfBC0;
    MrsScriptCommandTable[35].fn = lbl_803E9570_ptmfBCC;
    MrsScriptCommandTable[36].fn = lbl_803E9570_ptmfBD8;
    MrsScriptCommandTable[37].fn = lbl_803E9570_ptmfBE4;
    MrsScriptCommandTable[38].fn = lbl_803E9570_ptmfBF0;
    MrsScriptCommandTable[39].fn = lbl_803E9570_ptmfBFC;
    MrsScriptCommandTable[40].fn = lbl_803E9570_ptmfC08;
    MrsScriptCommandTable[41].fn = lbl_803E9570_ptmfC14;
    MrsScriptCommandTable[42].fn = lbl_803E9570_ptmfC20;
    MrsScriptCommandTable[43].fn = lbl_803E9570_ptmfC2C;
    MrsScriptCommandTable[44].fn = lbl_803E9570_ptmfC38;
    MrsScriptCommandTable[45].fn = lbl_803E9570_ptmfC44;
    MrsScriptCommandTable[46].fn = lbl_803E9570_ptmfC50;
    MrsScriptCommandTable[47].fn = lbl_803E9570_ptmfC5C;
    MrsScriptCommandTable[48].fn = lbl_803E9570_ptmfC68;
    MrsScriptCommandTable[49].fn = lbl_803E9570_ptmfC74;
    MrsScriptCommandTable[50].fn = lbl_803E9570_ptmfC80;
    MrsScriptCommandTable[51].fn = lbl_803E9570_ptmfC8C;
    MrsScriptCommandTable[52].fn = lbl_803E9570_ptmfC98;
    MrsScriptCommandTable[53].fn = lbl_803E9570_ptmfCA4;
    MrsScriptCommandTable[54].fn = lbl_803E9570_ptmfCB0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30DC)(void) = MrsScriptModule_SInit;
#pragma force_active reset

const s32 lbl_803B85F8[8] = { 0, 0, 2, 3, 5, 4, 1, 0 };
const f32 lbl_803B8618[5][2] = { { 0.0f, 0.0f }, { 0.0f, -1.0f }, { 0.0f, 1.0f }, { -1.0f, 0.0f }, { 1.0f, 0.0f } };

u8 lbl_8056F2B8[8] = "Capture";
u8 lbl_8056F2C0[5] = "Wipe";
u8 lbl_8056F2C8[7] = "PadGet";
u8 lbl_8056F2D0[5] = "Wait";
u8 lbl_8056F2D8[4] = "Bgm";
u8 lbl_8056F2DC[7] = "BgmOff";
u8 lbl_8056F2E8[8] = "BgmLoad";
u8 lbl_8056F2F0[8] = "BgmPlay";
u8 lbl_8056F2F8[7] = "BgmGet";
u8 lbl_8056F300[8] = "Vibrate";
u8 lbl_8056F308[5] = "Blur";
u8 lbl_8056F310[7] = "Mosaic";
u8 lbl_8056F318[6] = "Shake";
u8 lbl_8056F320[7] = "Smooth";
