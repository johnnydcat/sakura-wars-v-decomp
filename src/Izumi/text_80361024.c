/* Functions from 0x80361024 to 0x80363E1C, a part of text_80361024.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"
#ifdef TARGET_PC
#ifdef __cplusplus
#undef NULL
#define NULL 0 /* PC: common.h's ((void*)0) does not convert to T* in C++ */
#endif
M2C_UNK HyError(s32, s32);
/* the port's platform/gfx (swv/gfx.h): the PS2 glare of "Lighting: Corrected" */
void swv_gfx_ps2_glare_request(void);
void swv_gfx_ps2_fba(int fba);
#endif
/* structs of this unit (struct conversion, hgen) */
/* a list of 30-item chunks: the link is the chunk's first member */
typedef struct ItemChunk {
    struct ItemChunk *next;
    s32 count;
    s32 items[30];
} ItemChunk;
/* S80361698: first parameter of fn_80361698; merged: S80361814, S803619AC */
/* S80361698_fC: what S80361698::fC points to (its matrix at 0x30 is loaded by IzRender_SetModelMtx) */
typedef struct S80361698_fC { u8 p0[0x30]; f32 f30[3][4]; } S80361698_fC;
#define S80361698_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    S80361698_fC *fC;
typedef struct S80361698 { S80361698_MEMBERS } S80361698;
/* S80361B54: first parameter of HyEnv_PrimCallback */
#define S80361B54_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    struct T_fn_803610E8_self_fC *fC;
typedef struct S80361B54 { S80361B54_MEMBERS } S80361B54;
/* S803624D8: first parameter of HyEnv_Setup */
#define S803624D8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0xC]; \
    s32 f1C; \
    s32 f20;
typedef struct S803624D8 { S803624D8_MEMBERS } S803624D8;
/* S80362950: first parameter of HyEnv_PushMatrix; merged: S80362968 */
#define S80362950_MEMBERS \
    u8 p0[0x190]; \
    s32 f190;
typedef struct S80362950 { S80362950_MEMBERS } S80362950;
/* S80362980: first parameter of HyEnv_GetMatrix; merged: S8036298C */
#define S80362980_MEMBERS \
    u8 p0[0x190]; \
    struct S80362980_f190 *f190;
typedef struct S80362980 { S80362980_MEMBERS } S80362980;
/* S80362998: first parameter of HyEnv_SetDrawTexture; merged: S803629A8 */
#define S80362998_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80362998 { S80362998_MEMBERS } S80362998;
/* S80362CB8: first parameter of HyEnv_ApplyModelAttr */
#define S80362CB8_MEMBERS \
    u8 p0[0x128]; \
    void *f128; \
    void *f12C; \
    s32 f130;
typedef struct S80362CB8 { S80362CB8_MEMBERS } S80362CB8;
/* S80362D40: first parameter of HyEnv_ApplyPrimAttr */
/* S80362DC8: first parameter of HyEnv_LoadLightSet */
#define S80362DC8_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0x100]; \
    void *f128; \
    s32 f12C; \
    void *f130; \
    u8 p134[0x54]; \
    u32 f188; \
    u32 f18C;
typedef struct S80362DC8 { S80362DC8_MEMBERS } S80362DC8;
/* S80363004: first parameter of HyEnv_PushAttr */
#define S80363004_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0x6C]; \
    ItemChunk *f194;
typedef struct S80363004 { S80363004_MEMBERS } S80363004;
/* S80363074: first parameter of HyEnv_PopAttr */
#define S80363074_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    u8 p124[0x70]; \
    ItemChunk *f194;
typedef struct S80363074 { S80363074_MEMBERS } S80363074;
/* S80363674: first parameter of HyEnv_RenderEntries */
typedef struct S80363674 {
    u8 p0[0x24];
    s32 f24;
    s32 f28;
    u8 p2C[0x44];
    u8 f70[0xB8]; /* the view matrix block */
    s32 f128;
    s32 f12C;
    s32 f130;
    u8 p134[0x54];
    s32 f188;
    s32 f18C;
    u8 p190[0xC];
    struct S80363674_f19C *f19C;
    u8 p1A0[0x10];
    s32 f1B0;
} S80363674;
/* S80363A2C: first parameter of HyEnv_Clear2Callback; merged: S80363CF0 */
#define S80363A2C_MEMBERS \
    u8 p0[0x8]; \
    s32 *f8;
typedef struct S80363A2C { S80363A2C_MEMBERS } S80363A2C;
/* S80363B04: first parameter of HyEnv_GlareFilterCallback */
#define S80363B04_MEMBERS \
    u8 p0[0x8]; \
    struct S80363B04_f8 *f8;
typedef struct S80363B04 { S80363B04_MEMBERS } S80363B04;
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570998 T_lbl_80570998;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_805709A4 T_lbl_805709A4;
typedef struct S80362980_f190 S80362980_f190;
typedef struct S80363674_f19C S80363674_f19C;
typedef struct S80363B04_f8 S80363B04_f8;
typedef struct S80363674_f19C_f8 S80363674_f19C_f8;
typedef struct S80363B04_f8_f0 S80363B04_f8_f0;
typedef struct S80363B04_f8_f0_f8 S80363B04_f8_f0_f8;
typedef struct S80363674_f19C_fC S80363674_f19C_fC;
typedef struct T_fn_803610E8_p T_fn_803610E8_p;
typedef struct T_fn_803610E8_p_f84 T_fn_803610E8_p_f84;
typedef struct T_fn_803610E8_self_fC T_fn_803610E8_self_fC;
typedef struct T_fn_803610E8_c T_fn_803610E8_c;
typedef struct T_fn_80361698_p T_fn_80361698_p;
typedef struct T_fn_80361814_p T_fn_80361814_p;
typedef struct T_fn_803619AC_p T_fn_803619AC_p;
typedef struct T_fn_80361BE4_task T_fn_80361BE4_task;
typedef struct T_fn_80361BE4_task_f8 T_fn_80361BE4_task_f8;
typedef struct T_fn_80361D00_node T_fn_80361D00_node;
typedef struct T_fn_80361D00_node_f8 T_fn_80361D00_node_f8;
typedef struct T_fn_8036217C_node T_fn_8036217C_node;
typedef struct T_fn_8036217C_node_f8 T_fn_8036217C_node_f8;
typedef struct T_fn_803622B0_task T_fn_803622B0_task;
typedef struct T_fn_803622B0_task_f8 T_fn_803622B0_task_f8;
typedef struct T_fn_80362998_arg1 T_fn_80362998_arg1;
typedef struct T_fn_80362AA4_p T_fn_80362AA4_p;
typedef struct T_fn_80362AA4_p_f8 T_fn_80362AA4_p_f8;
typedef struct T_fn_80363C18_buf T_fn_80363C18_buf;
#define T_lbl_80570998_MEMBERS \
    u8 p0[0x44]; \
    s32 *f44;
struct T_lbl_80570998 { T_lbl_80570998_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0xFC]; \
    struct S80362998 *f120; \
    s32 f124;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_805709A4_MEMBERS \
    u8 p0[0x18]; \
    struct T_lbl_805709A4 *f18; \
    u8 p1C[0xB4]; \
    u8 fD0[0x50];   /* attribute stack storage */ \
    s32 f120; \
    s32 f124; \
    u8 p128[0xC]; \
    u8 f134[0x4C];  /* light stack storage */ \
    s32 f180; \
    s32 f184; \
    u8 p188[0xC]; \
    s32 f194; \
    s32 f198; \
    u8 p19C[0x14]; \
    s32 f1B0; \
    u8 f1B4[0x40];
struct T_lbl_805709A4 { T_lbl_805709A4_MEMBERS };
#define S80362980_f190_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S80362980_f190 { S80362980_f190_MEMBERS };
#define S80363674_f19C_MEMBERS \
    u64 f0; \
    struct S80363674_f19C_f8 *f8; \
    struct S80363674_f19C_fC *fC;
struct S80363674_f19C { S80363674_f19C_MEMBERS };
#define S80363B04_f8_MEMBERS \
    struct S80363B04_f8_f0 *f0;
struct S80363B04_f8 { S80363B04_f8_MEMBERS };
#define S80363674_f19C_f8_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u32 f8;
struct S80363674_f19C_f8 { S80363674_f19C_f8_MEMBERS };
#define S80363B04_f8_f0_MEMBERS \
    struct S80363B04_f8_f0_f8 *f0; \
    struct S80363B04_f8_f0_f8 *f4; \
    struct S80363B04_f8_f0_f8 *f8; \
    u8 fC[0x4]; /* passed by address to IzGlare_Draw (size unknown) */
struct S80363B04_f8_f0 { S80363B04_f8_f0_MEMBERS };
/* S80363B04_f8_f0_f8_f3C: what S80363B04_f8_f0_f8::f3C points to (its object at 0x68 goes to IzGlare_Draw) */
typedef struct S80363B04_f8_f0_f8_f3C { u8 p0[0x68]; u8 f68[0x4]; } S80363B04_f8_f0_f8_f3C;
#define S80363B04_f8_f0_f8_MEMBERS \
    u8 p0[0x3C]; \
    S80363B04_f8_f0_f8_f3C *f3C;
struct S80363B04_f8_f0_f8 { S80363B04_f8_f0_f8_MEMBERS };
#define S80363674_f19C_fC_MEMBERS \
    f32 f0[3][4]; /* the world matrix (output) */ \
    u8 f30[0x2C]; /* the local matrix (0x30 bytes: its last word is f5C) */ \
    f32 f5C;
struct S80363674_f19C_fC { S80363674_f19C_fC_MEMBERS };
#define T_fn_803610E8_p_MEMBERS \
    s32 f0; \
    struct T_fn_803610E8_c *f4; /* the model */ \
    struct T_lbl_80570998 *f8; \
    struct V_fn_803610E8_s32_arg0 *fC; \
    f32 f10; \
    s32 f14; \
    struct V_fn_803610E8_s32_arg0 *f18; \
    struct V_fn_803610E8_s32_arg0 *f1C; \
    f32 f20; \
    struct V_fn_803610E8_s32_arg0 *f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 f40[0x40]; /* the camera block */ \
    struct T_fn_803610E8_p *f80; \
    struct T_fn_803610E8_p_f84 *f84; \
    void *f88; \
    s32 f8C; \
    s32 f90; \
    struct V_fn_803610E8_s32_arg0 *f94; \
    s32 f98; \
    struct V_fn_803610E8_s32_arg0 *f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8;
struct T_fn_803610E8_p { T_fn_803610E8_p_MEMBERS };
#define T_fn_803610E8_p_f84_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803610E8_c *f4; /* the model */ \
    u8 p8[0x8C]; \
    s32 f94;
struct T_fn_803610E8_p_f84 { T_fn_803610E8_p_f84_MEMBERS };
typedef struct T_fn_803610E8_self_fC {
    u8 p0[0x30];
    u8 f30[0x2C];
    f32 f5C;
} T_fn_803610E8_self_fC;
#define T_fn_803610E8_c_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x8]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 f40[0x8]; /* the animation state (IzModel_DrawStatic...) */ \
    s32 f48; \
    u8 p4C[0x28]; \
    s32 f74; \
    u8 p78[0x18]; \
    s32 f90;
struct T_fn_803610E8_c { T_fn_803610E8_c_MEMBERS };
#define T_fn_80361698_p_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803610E8_c *f4; /* the model */ \
    u8 p8[0x4]; \
    struct Node3C_80361024 *fC; \
    f32 f10; \
    u8 p14[0x10]; \
    struct Node3C_80361024 *f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x64]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    s32 fA4; \
    s32 fA8;
struct T_fn_80361698_p { T_fn_80361698_p_MEMBERS };
/* Node3C_80361024: a scene node as the draw lists see it (its transform block at 0x3C, as S8036F7A4) */
typedef struct Node3C_80361024 { u8 p0[0x3C]; u8 f3C[0x110]; } Node3C_80361024;

typedef struct T_fn_80361814_p {
    u8 p0[0x4];
    struct T_fn_803610E8_c *f4; /* the model */
    u8 p8[0x4];
    struct Node3C_80361024 *fC;
    f32 f10;
    u8 p14[0x10];
    struct Node3C_80361024 *f24;
    f32 f28;
    f32 f2C;
    u8 p30[0x10];
    u8 f40[0x54];
    s32 f94;
    s32 f98;
    s32 f9C;
    u8 pA0[0x4];
    s32 fA4;
    s32 fA8;
} T_fn_80361814_p;
#define T_fn_803619AC_p_MEMBERS \
    s32 f0; \
    struct T_fn_803610E8_c *f4; /* the model */ \
    u8 p8[0x4]; \
    struct Node3C_80361024 *fC; \
    f32 f10; \
    u8 p14[0x10]; \
    struct Node3C_80361024 *f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x58]; \
    void *f88; \
    s32 f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8;
struct T_fn_803619AC_p { T_fn_803619AC_p_MEMBERS };
#define T_fn_80361BE4_task_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80361BE4_task_f8 *f8;
struct T_fn_80361BE4_task { T_fn_80361BE4_task_MEMBERS };
#define T_fn_80361BE4_task_f8_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80361BE4_task_f8 { T_fn_80361BE4_task_f8_MEMBERS };
#define T_fn_80361D00_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80361D00_node_f8 *f8;
struct T_fn_80361D00_node { T_fn_80361D00_node_MEMBERS };
#define T_fn_80361D00_node_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_80361D00_node_f8 { T_fn_80361D00_node_f8_MEMBERS };
#define T_fn_8036217C_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036217C_node_f8 *f8;
struct T_fn_8036217C_node { T_fn_8036217C_node_MEMBERS };
#define T_fn_8036217C_node_f8_MEMBERS \
    s32 f0; \
    void *f4; \
    u32 f8;
struct T_fn_8036217C_node_f8 { T_fn_8036217C_node_f8_MEMBERS };
#define T_fn_803622B0_task_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_803622B0_task_f8 *f8;
struct T_fn_803622B0_task { T_fn_803622B0_task_MEMBERS };
#define T_fn_803622B0_task_f8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u32 f8;
struct T_fn_803622B0_task_f8 { T_fn_803622B0_task_f8_MEMBERS };
#define T_fn_80362998_arg1_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_80362998_arg1 { T_fn_80362998_arg1_MEMBERS };
#define T_fn_80362AA4_p_MEMBERS \
    u32 f0; \
    s32 f4; \
    struct T_fn_80362AA4_p_f8 *f8; \
    s32 fC;
struct T_fn_80362AA4_p { T_fn_80362AA4_p_MEMBERS };
#define T_fn_80362AA4_p_f8_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80362AA4_p_f8 { T_fn_80362AA4_p_f8_MEMBERS };
#define T_fn_80363C18_buf_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 fC[0x20];
struct T_fn_80363C18_buf { T_fn_80363C18_buf_MEMBERS };

typedef struct SortEntry803634 { u64 key; u32 value; u32 extra; } SortEntry803634;

s32 lbl_8056FAB0 = 1;
u8 lbl_8056FAB4 = 1;

#ifdef TARGET_PC
extern volatile u32 __IPCRegs[8]; /* PC: Hollywood IPC registers, emulated by the platform layer */
#else
volatile u32 __IPCRegs[8] : 0xCD000000;
#endif

typedef struct IdEntry_803631E4 {
    u32 flags;
    u32 id;
} IdEntry_803631E4;
typedef struct IdTable_803631E4 {
    u8 pad000[0x1B4];
    IdEntry_803631E4 entries[8];
} IdTable_803631E4;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};

extern "C" void HyEnv_StackFree(struct Obj80362 *, void *);
extern "C" void HyFree(void *);

#pragma cplusplus reset
typedef struct Cfg8035DF8C {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
    u16 unk40;
    u16 unk42;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} Cfg8035DF8C;
/* Attr80362: one 0x50-byte attribute stack record (Obj80362::unkD0 holds the bottom one, unk120 the top) */
typedef struct Attr80362 {
    u8 p0[0x10];
    u32 f10;
    u8 p14[0x2E];
    u16 f42;
    u8 p44[0xC];
} Attr80362;
typedef struct Obj80362 {
    u32 unk0;
    u8 pad4[0xC];
    void *unk10;
    struct Obj80362 *unk14;
    struct Obj80362 *unk18;
    u8 pad1C[8];
    s32 unk24;
    s32 unk28;
    u8 unk2C[0x40];
    s32 unk6C;
    u8 unk70[0x60];
    Attr80362 unkD0[1];
    Attr80362 *unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134[0x13];
    void *unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    struct S80362980_f190 *unk190;
    s32 unk194;
    s32 unk198;
    void *unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
    struct {
        u32 unk0;
        s32 unk4;
    } unk1B4[8];
} Obj80362;

M2C_UNK GnkDelete(void *);

s32 GnkNew(s32);

Cfg8035DF8C * HyAttr_Init(Cfg8035DF8C *arg0);

void fn_8035E080(void *arg0);

void fn_8035E0A0(void *arg0);

void fn_8035E0C8(const void *arg0);

void fn_8035E150(void *arg0);

void HyAttr_ApplyFog(void *arg0);

void fn_8035E3D8(void *arg0);

void fn_8035E42C(const void *arg0);

void HyCamera_GetViewMatrix(void *arg0, s32 arg1);

s32 HyCamera_GetViewMatrixPtr(s32 arg0);

void fn_8036101C(s32 arg0, s32 arg1);

#pragma push
#pragma dont_inline on

void HyEnv_PrepareModelDraw(T_fn_803610E8_c *arg0, void *arg1) {
    M2C_UNK HyTexUnit_Load(s32, s32);
    M2C_UNK IzRender_SetModelMtx(void *);
    extern T_lbl_80570998 *gHyEnvCurTexture;
    extern s32 gHyEnvCurTextureIndex;

    IzRender_SetModelMtx(arg1);
    if (gHyEnvCurTexture != NULL) {
        if (gHyEnvCurTextureIndex < 0) {
            fn_8036101C((s32) gHyEnvCurTexture, (s32)arg0->f40);
            return;
        }
        HyTexUnit_Load(gHyEnvCurTexture->f44[gHyEnvCurTextureIndex], 1);
    }
}

void HyEnv_PrepareBspDraw(T_fn_803610E8_c *arg0, void *arg1) {
#ifdef TARGET_PC
    s32 HyTexture_Load(void *, s32);
#else
    void HyTexture_Load();
#endif
    M2C_UNK HyTexUnit_Load(s32, s32);
    M2C_UNK IzRender_SetModelMtx(void *);
    extern T_lbl_80570998 *gHyEnvCurTexture;
    extern s32 gHyEnvCurTextureIndex;

    IzRender_SetModelMtx(arg1);
    if (gHyEnvCurTexture != NULL) {
        if (gHyEnvCurTextureIndex < 0) {
            HyTexture_Load(gHyEnvCurTexture, 1);
            return;
        }
        HyTexUnit_Load(gHyEnvCurTexture->f44[gHyEnvCurTextureIndex], 1);
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

typedef struct V_fn_803610E8_a_v {
    u8 p0[0x10];
    struct V_fn_803610E8_s32_arg0 *f10;
} V_fn_803610E8_a_v;
typedef struct V_fn_803610E8_s32_arg0 {
    u8 p0[0x4];
    u32 f4;
    void **f8;
    struct T_fn_803610E8_self_fC *fC;
    u8 p10[0x4];
    u8 f14[0x28]; /* a light's GX object (IzRender_SetTexSlot) */
    u8 f3C[0x110]; /* a node's transform block */
} V_fn_803610E8_s32_arg0;
s32 HyEnv_DrawModelCallback(V_fn_803610E8_s32_arg0 *arg0,S80362DC8 *arg1) {
    M2C_UNK IzModel_DrawCulled(s32);
    M2C_UNK IzModel_DrawCulledMtx(s32, s32, s32);
    M2C_UNK IzModel_DrawStatic(s32);
    M2C_UNK IzModel_DrawMotion(s32, s32, f32);
    M2C_UNK IzModel_DrawStaticMtx(s32, s32, s32);
    M2C_UNK IzModel_DrawLod(s32, s32);
    M2C_UNK IzModel_DrawMotionBlend(s32, s32, s32, f32, f32, f32);
    M2C_UNK IzModel_DrawPose(s32, s32);
    M2C_UNK IzModelLod_Update(s32, f32);
    M2C_UNK IzPose_SetAttachSource(s32, s32);
    M2C_UNK IzModel_DrawStaticMorphed(s32, s32);
    M2C_UNK IzModel_DrawMotionMorphed(s32, s32, s32, f32);
    M2C_UNK IzModel_DrawMotionBlendMorphed(s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK IzModel_DrawPoseMorphed(s32, s32, s32);
    M2C_UNK IzMorph_DrawStatic(s32, s32, f32);
    M2C_UNK IzMorph_DrawMotion(s32, s32, s32, f32, f32);
    M2C_UNK IzMorph_DrawMotionBlend(s32, s32, s32, s32, f32, f32, f32, f32);
    M2C_UNK IzMorph_DrawPose(s32, s32, s32, f32);
    M2C_UNK fn_8039B8D4(f32, f32);
    M2C_UNK fn_8039B8EC(f32, f32, f32, f32);
    M2C_UNK fn_8039B90C(s32);
    M2C_UNK fn_8039B944(s32, s32);
    M2C_UNK fn_8039D2CC(s32, f32, f32);
    M2C_UNK fn_8039D354(s32);
    M2C_UNK IzRender_SetTexSlot(s32, s32);
    M2C_UNK HyTexUnit_Load(s32, s32);
    s32 HyEnv_ApplyModelAttr(S80362CB8 *, void *);
    s32 HyEnv_LoadLightSet(S80362DC8 *, s32, s32);
    extern T_lbl_80570998 *gHyEnvCurTexture;
    extern s32 gHyEnvCurTextureIndex;
    T_fn_803610E8_c *c;
    s32 none;
    T_fn_803610E8_p *p;
    S80362DC8 *context = arg1;
    V_fn_803610E8_s32_arg0 *self = arg0;
    s32 e;
 union {s32 v; T_fn_803610E8_c *c; struct V_fn_803610E8_s32_arg0 *n; struct V_fn_803610E8_a_v *l; /* steps over c->f10[4] */} a;
    s32 idx;
    f32 x, y, z, w;

    p = PC_CAST(T_fn_803610E8_p *) *self->f8;
    HyEnv_ApplyModelAttr(PC_CAST(S80362CB8 *) (void *)context, p->f88);
    none = -1;
    while ((s32)p != 0) {
        if (p->f4->f90 == 0) {
            p = p->f80;
        } else {
            if (((s32)p->f84) != 0) {
                IzPose_SetAttachSource((s32)p->f84->f4->f40, p->f84->f94);
            }
            if (p->f4->f48 != 0) {
                IzModelLod_Update((s32)p->f4->f40, self->fC->f5C);
            }
            HyEnv_LoadLightSet(context, p->f8C, p->f0);
            fn_8039D2CC(0, p->f30, p->f38);
            fn_8039D2CC(1, p->f34, p->f3C);
            fn_8039D354(p->f90);
            if (p->f90 != 0) {
                c = (T_fn_803610E8_c *)p->f40;
                a.v = (s32)c;
                for (e = 0; e < 4; e++) {
                    arg0 = a.l->f10;
                    if ((s32)arg0 != 0) {
                        HyTexUnit_Load((s32)arg0, 1);
                        arg0->f4 |= 0x80000000;
                        IzRender_SetTexSlot(e, (s32)arg0->f14);
                    }
                    a.v += 4;
                }
                fn_8039B8D4(c->f20, c->f24);
                fn_8039B8EC(c->f30, c->f34, c->f38, c->f3C);
                fn_8039B90C((s32)c);
            }
            fn_8039B944(p->fA4, p->fA8);
            idx = p->f14;
            if (idx < 0) {
                gHyEnvCurTexture = p->f8;
                gHyEnvCurTextureIndex = none;
            } else {
                gHyEnvCurTexture = p->f8;
                gHyEnvCurTextureIndex = idx;
            }
            c = p->f4;
            if (c->f74 != 0) {
                if (p->fA0 != 0) {
                    HyError(4, 0x77);
                } else {
                    a.v = p->f98;
                    if (a.v != 0) {
                        arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f9C));
                        HyEnv_PrepareBspDraw(c, self->fC->f30);
                        IzModel_DrawCulledMtx((s32)&c->f3C, a.v, (s32)arg0);
                    } else {
                        HyEnv_PrepareBspDraw(c, (u8 *)&self->fC->f30);
                        IzModel_DrawCulled((s32)&c->f3C);
                    }
                }
            } else if (((s32)p->f18) == 0 && ((s32)p->f1C) == 0) {
                a.v = p->fA0;
                if (a.v != 0) {
                    HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                    IzModel_DrawLod((s32)c->f40, a.v);
                } else {
                    arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f94));
                    if ((s32)arg0 == 0) {
                        arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->fC));
                        if ((s32)arg0 == 0) {
                            a.v = p->f98;
                            if (a.v != 0) {
                                arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f9C));
                                HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                                IzModel_DrawStaticMtx((s32)c->f40, a.v, (s32)arg0);
                            } else {
                                HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                                IzModel_DrawStatic((s32)c->f40);
                            }
                        } else {
                            a.n = p->f24;
                            if (a.n == 0) {
                                x = p->f10;
                                HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                                IzModel_DrawMotion((s32)c->f40, (s32)arg0->f3C, x);
                            } else {
                                z = p->f2C;
                                y = p->f10;
                                x = p->f28;
                                HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                                IzModel_DrawMotionBlend((s32)c->f40, (s32)a.n->f3C, (s32)arg0->f3C, x, y, z);
                            }
                        }
                    } else {
                        HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                        IzModel_DrawPose((s32)c->f40, (s32)arg0);
                    }
                }
            } else {
                arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f1C));
                if ((s32)arg0 != 0) {
                    c = (T_fn_803610E8_c *)p->f94;
                    if (c == 0) {
                        c = (T_fn_803610E8_c *)p->fC;
                        if (c == 0) {
                            c = p->f4;
                            z = p->f20;
                            HyEnv_PrepareModelDraw(c, (u8 *)&self->fC->f30);
                            IzMorph_DrawStatic((s32)c->f40, (s32)arg0->f3C, z);
                        } else {
                            e = (s32)p->f24;
                            if (e == 0) {
                                a.c = p->f4;
                                y = p->f20;
                                z = p->f10;
                                HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                                IzMorph_DrawMotion((s32)a.c->f40, (s32)&c->f3C, (s32)arg0->f3C, z, y);
                            } else {
                                a.c = p->f4;
                                w = p->f20;
                                x = p->f2C;
                                y = p->f10;
                                z = p->f28;
                                HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                                IzMorph_DrawMotionBlend((s32)a.c->f40, e + 0x3C, (s32)&c->f3C, (s32)arg0->f3C, z, y, x, w);
                            }
                        }
                    } else {
                        a.c = p->f4;
                        w = p->f20;
                        HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                        IzMorph_DrawPose((s32)a.c->f40, (s32)c, (s32)arg0->f3C, w);
                    }
                } else {
                    arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f94));
                    if ((s32)arg0 == 0) {
                        c = (T_fn_803610E8_c *)p->fC;
                        if (c == 0) {
                            a.c = p->f4;
                            arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f18));
                            HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                            IzModel_DrawStaticMorphed((s32)a.c->f40, (s32)arg0->f3C);
                        } else {
                            e = (s32)p->f24;
                            if (e == 0) {
                                a.c = p->f4;
                                arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f18));
                                w = p->f10;
                                HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                                IzModel_DrawMotionMorphed((s32)a.c->f40, (s32)arg0->f3C, (s32)&c->f3C, w);
                            } else {
                                a.c = p->f4;
                                arg0 = PC_CAST(V_fn_803610E8_s32_arg0 *) (void *)(((s32)p->f18));
                                y = p->f2C;
                                z = p->f10;
                                w = p->f28;
                                HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                                IzModel_DrawMotionBlendMorphed((s32)a.c->f40, (s32)arg0->f3C, e + 0x3C, (s32)&c->f3C, w, z, y);
                            }
                        }
                    } else {
                        a.c = p->f4;
                        c = (T_fn_803610E8_c *)p->f18;
                        HyEnv_PrepareModelDraw(a.c, (u8 *)&self->fC->f30);
                        IzModel_DrawPoseMorphed((s32)a.c->f40, (s32)&c->f3C, (s32)arg0);
                    }
                }
            }
            if (((s32)p->f84) != 0) {
                IzPose_SetAttachSource(0, 0);
            }
            p = p->f80;
        }
    }
    return 1;
}

s32 fn_80361698(S80361698 *arg0) {
 M2C_UNK IzScreenFx_DrawStatic(s32);
 M2C_UNK IzScreenFx_DrawStaticMtx(s32,s32,s32);
 M2C_UNK IzScreenFx_DrawMotion(s32,s32,f32);
 M2C_UNK IzScreenFx_DrawMotionBlend(s32,s32,s32,f32,f32,f32);
 M2C_UNK IzScreenFx_DrawPose(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK IzRender_SetModelMtx(void*);
 f32 x,y,z;
 Node3C_80361024 *a2; T_fn_803610E8_c *c1,*c2;
 s32 d; T_fn_803610E8_c *c3,*c4,*c5;
 s32 a,b; Node3C_80361024 *b2;
 T_fn_80361698_p *p;
 p=PC_CAST(T_fn_80361698_p *) *arg0->f8;
 fn_8039B944(p->fA4,p->fA8);
 a=p->f94;
 if(a==0) {
 a2=p->fC;
 if(a2==0) {
 b=p->f98;
 if(b==0) {
 c1=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzScreenFx_DrawStatic((s32)c1->f40);
 } else {
 d=p->f9C;c2=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzScreenFx_DrawStaticMtx((s32)c2->f40,b,d);
 }
 } else {
 b2=p->f24;
 if(b2==0) {
 x=p->f10;c3=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzScreenFx_DrawMotion((s32)c3->f40,(s32)a2->f3C,x);
 } else {
 z=p->f2C;y=p->f10;x=p->f28;
 c4=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzScreenFx_DrawMotionBlend((s32)c4->f40,(s32)b2->f3C,(s32)a2->f3C,x,y,z);
 }
 }
 } else {
 c5=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzScreenFx_DrawPose((s32)c5->f40,a);
 }
 return 1;
}

s32 fn_80361814(S80361698 *arg0) {
 M2C_UNK fn_80399D0C(void*);
 M2C_UNK IzScreenFx_DrawStatic(s32);
 M2C_UNK IzScreenFx_DrawStaticMtx(s32,s32,s32);
 M2C_UNK IzScreenFx_DrawMotion(s32,s32,f32);
 M2C_UNK IzScreenFx_DrawMotionBlend(s32,s32,s32,f32,f32,f32);
 M2C_UNK IzScreenFx_DrawPose(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK IzRender_SetModelMtx(void*);
 f32 x,y,z;
 Node3C_80361024 *a2; T_fn_803610E8_c *c1,*c2;
 s32 d; T_fn_803610E8_c *c3,*c4,*c5;
 s32 a,b; Node3C_80361024 *b2;
 T_fn_80361814_p *p;
 void *q;
 p=PC_CAST(T_fn_80361814_p *) *arg0->f8;
 q=p->f40;
 fn_8039B944(p->fA4,p->fA8);
 a=p->f94;
 if(a==0) {
 a2=p->fC;
 if(a2==0) {
 b=p->f98;
 if(b==0) {
 c1=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 fn_80399D0C(q);
 IzScreenFx_DrawStatic((s32)c1->f40);
 } else {
 d=p->f9C;c2=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 fn_80399D0C(q);
 IzScreenFx_DrawStaticMtx((s32)c2->f40,b,d);
 }
 } else {
 b2=p->f24;
 if(b2==0) {
 x=p->f10;c3=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 fn_80399D0C(q);
 IzScreenFx_DrawMotion((s32)c3->f40,(s32)a2->f3C,x);
 } else {
 z=p->f2C;y=p->f10;x=p->f28;
 c4=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 fn_80399D0C(q);
 IzScreenFx_DrawMotionBlend((s32)c4->f40,(s32)b2->f3C,(s32)a2->f3C,x,y,z);
 }
 }
 } else {
 c5=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 fn_80399D0C(q);
 IzScreenFx_DrawPose((s32)c5->f40,a);
 }
 return 1;
}

s32 HyEnv_DrawModelCallback2(S80361698 *arg0,S80362DC8 *arg1) {
 M2C_UNK IzModel_DrawStatic(s32);
 M2C_UNK IzModel_DrawStaticMtx(s32,s32,s32);
 M2C_UNK IzModel_DrawMotion(s32,s32,f32);
 M2C_UNK IzModel_DrawMotionBlend(s32,s32,s32,f32,f32,f32);
 M2C_UNK IzModel_DrawPose(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK IzRender_SetModelMtx(void*);
 s32 HyEnv_ApplyModelAttr(S80362CB8 *,void*);
 s32 HyEnv_LoadLightSet(S80362DC8 *,s32,s32);
 f32 x,y,z;
 Node3C_80361024 *a2; T_fn_803610E8_c *c2;
 s32 d; T_fn_803610E8_c *c1,*c3,*c4,*c5;
 s32 a,b; Node3C_80361024 *b2;
 T_fn_803619AC_p *p;
 p=PC_CAST(T_fn_803619AC_p *) *arg0->f8;
 fn_8039B944(p->fA4,p->fA8);
 HyEnv_ApplyModelAttr(PC_CAST(S80362CB8 *) (void*)arg1,p->f88);
 HyEnv_LoadLightSet(arg1,p->f8C,p->f0);
 if(p->fA0==0) {
 a=p->f94;
 if(a==0) {
 a2=p->fC;
 if(a2==0) {
 b=p->f98;
 if(b!=0) {
 d=p->f9C;c2=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzModel_DrawStaticMtx((s32)c2->f40,b,d);
 } else {
 c1=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzModel_DrawStatic((s32)c1->f40);
 }
 } else {
 b2=p->f24;
 if(b2==0) {
 x=p->f10;c3=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzModel_DrawMotion((s32)c3->f40,(s32)a2->f3C,x);
 } else {
 z=p->f2C;y=p->f10;x=p->f28;
 c4=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzModel_DrawMotionBlend((s32)c4->f40,(s32)b2->f3C,(s32)a2->f3C,x,y,z);
 }
 }
 } else {
 c5=p->f4;
 IzRender_SetModelMtx(arg0->fC->f30);
 IzModel_DrawPose((s32)c5->f40,a);
 }
 }
 return 1;
}

#pragma pop

s32 HyEnv_PrimCallback(S80361B54 *arg0,S80362DC8 *arg1) {
#ifdef TARGET_PC
    s32 HyEnv_ApplyPrimAttr(S80362DC8 *, void *);
#else
    M2C_UNK HyEnv_ApplyPrimAttr();
#endif
    M2C_UNK HyEnv_LoadLightSet(S80362DC8 *, s32, s32);
    M2C_UNK HyTexUnit_Load(s32, s32);
    M2C_UNK HyPrimList_Draw(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = PC_CAST(S8039290C *) *arg0->f8;
    HyEnv_ApplyPrimAttr(arg1, PC_CAST(void *)temp_r31->f48);
    if (temp_r31->f50 != 0) {
        HyEnv_LoadLightSet(arg1, temp_r31->f50, 0x3FF);
    }
    if (temp_r31->f4C != 0) {
        HyTexUnit_Load(temp_r31->f4C, 1);
    }
    HyPrimList_Draw(temp_r31, (s32)arg0->fC->f30);
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyDrawLinesImpl(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddFlatVerts(s32,s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx =(T_lbl_805709A0 *)gHyCurrentEnv;
s32 flags; T_fn_80361BE4_task *task; S8039289C *obj;
if (!arg0 || arg1<=1 || arg2<=1) return 0;
obj=(S8039289C *)(HyFrameAlloc(0x64));
if (!obj) return 0;
HyPrimList_Init((s32)obj,6,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddFlatVerts((s32)obj,arg0,arg1,arg2,ctx->f120->f20);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=0;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
task=(T_fn_80361BE4_task *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!task) return 0;
task->f8->f4=(s32)HyEnv_PrimCallback;
task->f8->f0=(s32)obj;
return 1;
}
#pragma global_optimizer reset

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyDrawColorLinesImpl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddColorVerts(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx = (T_lbl_805709A0 *)gHyCurrentEnv;
S8039289C *obj;
T_fn_80361D00_node *node;
s32 flags;
if (!arg0 || arg1 <= 1 || arg2 <= 1) return 0;
obj = (S8039289C *)(HyFrameAlloc(0x64));
if (!obj) return 0;
HyPrimList_Init((s32)obj,6,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddColorVerts((s32)obj,arg0,arg1,arg2);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=0;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
node=(T_fn_80361D00_node *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!node)return 0;
node->f8->f4=(void*)HyEnv_PrimCallback;
node->f8->f0=(s32)obj;
return 1;
}

s32 fn_80361E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddFlatVerts(s32,s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx =(T_lbl_805709A0 *)gHyCurrentEnv;
s32 flags; T_fn_80361BE4_task *task; S8039289C *obj;
if (!arg0 || arg1<=1 || arg2<=1) return 0;
obj=(S8039289C *)(HyFrameAlloc(0x64));
if (!obj) return 0;
HyPrimList_Init((s32)obj,0xE,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddFlatVerts((s32)obj,arg0,arg1,arg2,ctx->f120->f20);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=0;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
task=(T_fn_80361BE4_task *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!task) return 0;
task->f8->f4=(s32)HyEnv_PrimCallback;
task->f8->f0=(s32)obj;
return 1;
}

s32 HyDrawColorStripImpl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddColorVerts(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx = (T_lbl_805709A0 *)gHyCurrentEnv;
S8039289C *obj;
T_fn_80361D00_node *node;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = (S8039289C *)(HyFrameAlloc(0x64));
if (!obj) return 0;
HyPrimList_Init((s32)obj,2,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddColorVerts((s32)obj,arg0,arg1,arg2);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=0;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
node=(T_fn_80361D00_node *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!node)return 0;
node->f8->f4=(void*)HyEnv_PrimCallback;
node->f8->f0=(s32)obj;
return 1;
}

s32 HyDrawTexStripImpl(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddTexVerts(s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx =(T_lbl_805709A0 *)gHyCurrentEnv;
S8039289C *obj;
T_fn_80361D00_node *node;
s32 flags;
if(arg0==0)return 0;
if(arg1<=2)return 0;
if(arg2<=2)return 0;
obj=(S8039289C *)(HyFrameAlloc(0x64));
if(!obj)return 0;
HyPrimList_Init((s32)obj,1,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddTexVerts((s32)obj,arg0,arg1,arg2);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=ctx->f20;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
node=(T_fn_80361D00_node *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!node)return 0;
node->f8->f4=(void*)HyEnv_PrimCallback;
node->f8->f0=(s32)obj;
return 1;
}

s32 HyDrawColorStripProjImpl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddColorVerts(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx = (T_lbl_805709A0 *)gHyCurrentEnv;
S8039289C *obj;
T_fn_8036217C_node *node;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = (S8039289C *)(HyFrameAlloc(0x64));
if (!obj) return 0;
HyPrimList_Init((s32)obj,4,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddColorVerts((s32)obj,arg0,arg1,arg2);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=0;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
node=(T_fn_8036217C_node *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!node)return 0;
node->f8->f4=(void*)HyEnv_PrimCallback;
node->f8->f0=(s32)obj;
node->f8->f8|=0x800;
return 1;
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyDrawTexStripProjImpl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 HyEnv_AddEntry(Obj80362 *,s32,s32);
s32 HyFrameAlloc(s32);
void HyPrimList_Init(s32,s32,s32);
void HyPrimList_AddTexVerts(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 gHyCurrentEnv;
T_lbl_805709A0 *ctx = (T_lbl_805709A0 *)gHyCurrentEnv;
S8039289C *obj;
T_fn_803622B0_task *task;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = (S8039289C *)(HyFrameAlloc(0x64));
if (!obj) return 0;
HyPrimList_Init((s32)obj,3,(flags=0,arg3 && (flags=2),flags));
HyPrimList_AddTexVerts((s32)obj,arg0,arg1,arg2);
fn_80392908((s32)obj);
ctx->f124=1;
obj->f48=((s32)ctx->f120);
obj->f50=0;
obj->f4C=ctx->f20;
obj->f54=arg4;
obj->f58=arg2;
obj->f5C=arg1;
obj->f60=arg3;
task=(T_fn_803622B0_task *)(HyEnv_AddEntry((Obj80362 *)ctx,7,2));
if(!task)return 0;
task->f8->f4=(s32)HyEnv_PrimCallback;
task->f8->f0=(s32)obj;
task->f8->f8|=0x800;
return 1;
}
#pragma pop

#ifdef TARGET_PC
void * HyDrawColorStrip(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void HyDrawColorStrip(s32 arg0, s32 arg1, s32 arg2) {
#endif
    s32 HyDrawColorStripImpl(s32, s32, s32, s32, s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)HyDrawColorStripImpl(arg0, arg1, arg1, arg2, 1); /* PC: the PPC returned its r3 */
#else
    HyDrawColorStripImpl(arg0, arg1, arg1, arg2, 1);
#endif
}

void HyDrawTexStrip(s32 arg0, s32 arg1, s32 arg2) {
    s32 HyDrawTexStripImpl(s32, s32, s32, s32, s32);
    HyDrawTexStripImpl(arg0, arg1, arg1, arg2, 3);
}

void HyDrawColorStripProjEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 HyDrawColorStripProjImpl(s32, s32, s32, s32, s32);
    HyDrawColorStripProjImpl(arg0, arg1, arg2, arg3, 6);
}

void HyDrawColorStripProj(s32 arg0, s32 arg1, s32 arg2) {
    s32 HyDrawColorStripProjImpl(s32, s32, s32, s32, s32);
    HyDrawColorStripProjImpl(arg0, arg1, arg1, arg2, 7);
}

void HyDrawTexStripProjEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK HyDrawTexStripProjImpl(s32, s32, s32, s32, s32);
    HyDrawTexStripProjImpl(arg0, arg1, arg2, arg3, 8);
}

void HyDrawTexStripProj(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyDrawTexStripProjImpl(s32, s32, s32, s32, s32);
    HyDrawTexStripProjImpl(arg0, arg1, arg1, arg2, 9);
}

#ifdef TARGET_PC
void * HyDrawLinesEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void HyDrawLinesEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    M2C_UNK HyDrawLinesImpl(s32, s32, s32, s32, s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)HyDrawLinesImpl(arg0, arg1, arg2, arg3, 0xA); /* PC: the PPC returned its r3 */
#else
    HyDrawLinesImpl(arg0, arg1, arg2, arg3, 0xA);
#endif
}

#ifdef TARGET_PC
void * HyDrawLines(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void HyDrawLines(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK HyDrawLinesImpl(s32, s32, s32, s32, s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)HyDrawLinesImpl(arg0, arg1, arg1, arg2, 0xB); /* PC: the PPC returned its r3 */
#else
    HyDrawLinesImpl(arg0, arg1, arg1, arg2, 0xB);
#endif
}

void HyDrawColorLinesEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK HyDrawColorLinesImpl(s32, s32, s32, s32, s32);
    HyDrawColorLinesImpl(arg0, arg1, arg2, arg3, 0xC);
}

void HyDrawColorLines(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyDrawColorLinesImpl(s32, s32, s32, s32, s32);
    HyDrawColorLinesImpl(arg0, arg1, arg1, arg2, 0xD);
}

#ifdef TARGET_PC
void * fn_80362468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void fn_80362468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    s32 fn_80361E14(s32, s32, s32, s32, s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_80361E14(arg0, arg1, arg2, arg3, 0x1E); /* PC: the PPC returned its r3 */
#else
    fn_80361E14(arg0, arg1, arg2, arg3, 0x1E);
#endif
}

s32 HyEnv_InitSystem(void) {
    extern s32 gHyCurrentEnv;
    extern s32 gHyEnvList;
    gHyCurrentEnv = 0;
    gHyEnvList = 0;
    return 1;
}

s32 HyEnv_ExitSystem(void) {
    extern s32 gHyCurrentEnv;
    extern s32 gHyEnvList;
    gHyCurrentEnv = 0;
    gHyEnvList = 0;
    return 1;
}

void HyEnv_ResetAll(void) {
    M2C_UNK HyEnv_EndFrame(void *);
    extern s32 gHyEnvList;
    T_lbl_805709A4 *var_r31;

    var_r31 = PC_CAST(T_lbl_805709A4 *) (void *) gHyEnvList;
    while (var_r31 != NULL) {
        HyEnv_EndFrame(var_r31);
        var_r31 = var_r31->f18;
    }
}

M2C_UNK HyEnv_ctor(Obj80362 *arg0, s32 arg1) {
    M2C_UNK HyEnv_Setup(Obj80362 *, s32);
    M2C_UNK IzMemSet(void *, s32, s32);
    M2C_UNK IzStdMemZero(void *, s32);
    extern void *HyEnv_vtbl[6];
    extern s32 gHyEnvList;
    Obj80362 *zero = 0;
    Obj80362 *head;
    S803624D8 *obj = (S803624D8 *)arg0;

    obj->f4 = (s32)zero;
    arg0->unk0 = 0x45534142;
    obj->f8 = (s32)zero;
    obj->fC = (s32)zero;
    arg0->unk10 = ((u8 *)HyEnv_vtbl);
    HyAttr_Init((Cfg8035DF8C *) arg0->unkD0);
    arg0->unk14 = zero;
    arg0->unk0 = 0x564E4548;
    head = (Obj80362 *) gHyEnvList;
    arg0->unk18 = head;
    if (head != NULL) {
        head->unk14 = arg0;
    }
    gHyEnvList = (s32) arg0;
    obj->f1C = 0;
    obj->f20 = 0;
    IzStdMemZero(arg0->unk2C, 0x40);
    arg0->unk190 = NULL;
    arg0->unk194 = 0;
    arg0->unk198 = 0;
    arg0->unk19C = NULL;
    arg0->unk1A0 = 0;
    arg0->unk1B0 = 0;
    IzMemSet(arg0->unk1B4, 0, 0x40);
    HyEnv_Setup(arg0, arg1);
    return (M2C_UNK) arg0;
}

M2C_UNK HyEnv_dtor(Obj80362 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    s32 HyEnv_FreeBuffers(Obj80362 *);
    extern void *HyEnv_vtbl[6];
    extern u8 IzBase_vtbl[];
    extern s32 gHyCurrentEnv;
    extern s32 gHyEnvList;

    if (arg0 != NULL) {
        arg0->unk10 = ((u8 *)HyEnv_vtbl);
        HyEnv_FreeBuffers(arg0);
        if ((u32) gHyCurrentEnv == (u32) arg0) {
            gHyCurrentEnv = 0;
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            gHyEnvList = (s32) arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = IzBase_vtbl;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void HyEnv_ResetState(Obj80362 *arg0) {
    M2C_UNK IzMemSet(void *, s32, s32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzStdMemZero(void *, s32);

    arg0->unk120 = arg0->unkD0;
    arg0->unk124 = 0;
    arg0->unk128 = 0;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    IzMemSet(arg0->unk134, 0, 0x4C);
    arg0->unk134[0] = 0x3FF;
    arg0->unk180 = arg0->unk134;
    arg0->unk184 = 0;
    arg0->unk188 = 0;
    arg0->unk18C = 0x3FF;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    IzMtx_Identity(arg0->unk70);
    arg0->unk6C = 1;
    IzStdMemZero(arg0->unk2C, 0x40);
}

#pragma push
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
M2C_UNK HyEnv_Setup(Obj80362 *arg0, s32 arg1);
M2C_UNK HyEnv_Setup(Obj80362 *arg0, s32 arg1) {
    s32 GnkNew(s32);
    s32 HyEnv_FreeBuffers(Obj80362 *);
    void HyEnv_ResetState(Obj80362 *);
    M2C_UNK HyMatrixStack_ctor(s32, s32, s32);
    s32 HySystem_GetHeap();
    void *HyAlloc(s32);
    M2C_UNK temp;
    u32 p;
    s32 off;
    u32 t;
    u32 end;
    u32 remainder;
    s32 stride;
    S803624D8 *obj = (S803624D8 *)arg0;

    obj->f4 &= 0xBFFFFFFF;
    HyEnv_FreeBuffers(arg0);
    temp = GnkNew(0x28);
    if (temp != 0) {
        temp = HyMatrixStack_ctor(temp, 0x40, HySystem_GetHeap());
    }
    arg0->unk190 = PC_CAST(struct S80362980_f190 *) (void *) temp;
    if (temp == 0) {
        HyError(3, 0x57);
        obj->f4 |= 0x40000000;
        HyEnv_FreeBuffers(arg0);
        return 0;
    }
    stride=0x80;
    p = (u32) HyAlloc(stride * (arg1+1));
    arg0->unk19C = (void *) p;
    if (p == 0) {
        HyError(3, 0x57);
        obj->f4 |= 0x40000000;
        HyEnv_FreeBuffers(arg0);
        return 0;
    }
    off = arg1 * 0x10;
    arg0->unk1A0 = arg1;
    arg0->unk1A4 = p;
    end = p + off;
    t = end + 0x10;
    arg0->unk1A8 = t;
    arg0->unk1AC = t + off + 0x10;
    remainder=p&0xF;
    if (remainder != 0) {
        arg0->unk1A4 = p + (0x10 - remainder);
    }
    t = arg0->unk1A8;
    if ((t & 0xF) != 0) {
        arg0->unk1A8 = t + (0x10 - (t & 0xF));
    }
    t = arg0->unk1AC;
    if ((t % 0x30) != 0) {
        arg0->unk1AC = t + (0x30 - (t % 0x30));
    }
    HyEnv_ResetState(arg0);
    return 1;
}
#pragma pop

#pragma cplusplus on
extern "C" s32 HyEnv_FreeBuffers(Obj80362 *arg0) {
    DelObj *owned;

    if (arg0->unk194 != 0) {
        HyEnv_StackFree(arg0, &arg0->unk194);
        arg0->unk194 = 0;
    }
    if (arg0->unk198 != 0) {
        HyEnv_StackFree(arg0, &arg0->unk198);
        arg0->unk198 = 0;
    }
    owned = (DelObj *) arg0->unk190;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->unk190 = (S80362980_f190 *)NULL;
    }
    if (arg0->unk19C != 0) {
        HyFree(arg0->unk19C);
        arg0->unk19C = 0;
        arg0->unk1A0 = 0;
        arg0->unk1A4 = 0;
        arg0->unk1AC = 0;
    }
    return 1;
}
#pragma cplusplus reset

s32 HyEnv_PushMatrix(S80362950 *arg0) {
    M2C_UNK HyMatrixStack_Push(void *);
    s32 temp_r3;

    temp_r3 = arg0->f190;
    if (temp_r3 != 0) {
        return HyMatrixStack_Push((void *) temp_r3);
    }
    return 0;
}

s32 HyEnv_PopMatrix(S80362950 *arg0) {
    M2C_UNK HyMatrixStack_Pop(void *);
    s32 temp_r3;

    temp_r3 = arg0->f190;
    if (temp_r3 != 0) {
        return HyMatrixStack_Pop((void *) temp_r3);
    }
    return 0;
}

s32 HyEnv_GetMatrix(S80362980 *arg0) {
    return arg0->f190->f1C;
}

void HyEnv_SetMatrix(S80362980 *arg0, u32 arg1) {
#ifdef TARGET_PC
    M2C_UNK IzMtx_Copy(void *, void *);
#else
    M2C_UNK IzMtx_Copy(s32, u32);
#endif
    IzMtx_Copy(PC_CAST(void *)arg0->f190->f1C, PC_CAST(void *)arg1);
}

s32 HyEnv_SetDrawTexture(S80362998 *arg0, T_fn_80362998_arg1 *arg1) {
    arg0->f20 = (s32) arg1->f3C;
    return 1;
}

s32 HyEnv_SetDrawTextureIndexed(S80362998 *arg0, T_lbl_80570998 *arg1, s32 arg2) {
    arg0->f20 = arg1->f44[arg2];
    return 1;
}

void HyEnv_LoadTextureUnit(s32 arg0, s32 arg1) {
    M2C_UNK HyTexUnit_Load(s32, s32);
    HyTexUnit_Load(arg1, 1);
}

#ifdef TARGET_PC
void HyEnv_Clear2(s32 arg0, s32 arg1) {
#else
void HyEnv_Clear2(void) {
#endif
#ifdef TARGET_PC
    s32 HyEnv_AddClear2Entry(s32, s32);
#else
    M2C_UNK HyEnv_AddClear2Entry();
#endif
#ifdef TARGET_PC
    HyEnv_AddClear2Entry(arg0, arg1);
#else
    HyEnv_AddClear2Entry();
#endif
}

#ifdef TARGET_PC
void HyEnv_AddGlareFilter(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void HyEnv_AddGlareFilter(void) {
#endif
#ifdef TARGET_PC
    s32 HyEnv_AddGlareFilterEntry(s32, s32, s32, s32, s32);
#else
    M2C_UNK HyEnv_AddGlareFilterEntry();
#endif
#ifdef TARGET_PC
    HyEnv_AddGlareFilterEntry(arg0, arg1, arg2, arg3, arg4);
#else
    HyEnv_AddGlareFilterEntry();
#endif
}

#ifdef TARGET_PC
void HyEnv_Clear(s32 arg0, s32 arg1) {
#else
void HyEnv_Clear(void) {
#endif
#ifdef TARGET_PC
    s32 HyEnv_AddClearEntry(s32, s32);
#else
    M2C_UNK HyEnv_AddClearEntry();
#endif
#ifdef TARGET_PC
    HyEnv_AddClearEntry(arg0, arg1);
#else
    HyEnv_AddClearEntry();
#endif
}

s32 HyEnv_EndFrame(void *arg0);
s32 HyEnv_EndFrame(void *arg0) {
    void IzObjWarning(void *, const char *, ...);
    void IzMemCopy(s32, s32, s32);
    M2C_UNK IzMemSet(void *, s32, s32);
    T_lbl_805709A4 *self = PC_CAST(T_lbl_805709A4 *) arg0;

    IzMemCopy((s32)self->fD0, self->f120, 0x50);
    self->f120 = (s32)self->fD0;
    self->f124 = 0;
    IzMemCopy((s32)self->f134, self->f180, 0x4C);
    self->f180 = (s32)self->f134;
    self->f184 = 0;
    if (self->f194 != 0) {
        IzObjWarning(self, "Attr stack was left.");
    }
    if (self->f198 != 0) {
        IzObjWarning(self, "Light stack was left.");
    }
    self->f1B0 = 0;
    IzMemSet(self->f1B4, 0, 0x40);
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 HyEnv_AddEntry(Obj80362 *arg,s32 arg1,s32 arg2);
typedef struct { u32 v; } W1_2AA4;
static inline W1_2AA4 Mask2AA4(void) { W1_2AA4 w; w.v = 0xFFFF; return w; }
s32 HyEnv_AddEntry(Obj80362 *arg,s32 arg1,s32 arg2) {
 Obj80362 *arg0=arg;
#ifdef TARGET_PC
 M2C_UNK IzMtx_Copy(void *, void *);
#else
 M2C_UNK IzMtx_Copy();
#endif
 T_fn_80362AA4_p *p;
 s32 m;
 struct Word { u32 value; } flags;
 T_fn_80362AA4_p_f8 *child;
 u32 bits;
 if(arg0->unk1B0>=arg0->unk1A0) {HyError(3,0x58);return 0;}
 p=PC_CAST(T_fn_80362AA4_p *) (void*)(arg0->unk1A4+arg0->unk1B0*16);
 p->f4=0;
 p->f0=0;
 m=arg0->unk1AC+(arg0->unk1B0<<1)*0x30;
 p->fC=m;
 p->f8= (T_fn_80362AA4_p_f8 *)(arg0->unk1A8+arg0->unk1B0*16);
 IzMtx_Copy(PC_CAST(void *)m,PC_CAST(void *)arg0->unk190->f1C);
 arg0->unk1B0++;
 p->f8->f8=0;
 child=p->f8;
 child->f8|=arg0->unk120->f10;
#ifdef TARGET_PC
 /* PC: f0/f4 are the high/low words of the u64 sort key HyEnv_RenderEntries completes and sorts; the high
    word (type, depth layer, pass) is the second u32 on a LE host */
 flags.value=Mask2AA4().v&arg0->unk120->f42;
 bits=p->f4;
 flags.value=bits|(flags.value<<12);
 flags.value|=arg1<<28;
 p->f4=flags.value|((arg2&15)<<8);
 return (s32)p;
#else
 flags.value=Mask2AA4().v&arg0->unk120->f42;
 bits=p->f0;
 flags.value=bits|(flags.value<<12);
 flags.value|=arg1<<28;
 p->f0=flags.value|((arg2&15)<<8);
 return (s32)p;
#endif
}
#pragma global_optimizer reset

void HyEnv_CommitAttr(S80362BB0 *arg0) {
    s32 HyFrameAlloc(s32);
    void IzObjWarning(void *, const char *, ...);
    void IzMemCopy(s32, s32, s32);
    s32 temp_r3;

    if (arg0->f124 != 0) {
        arg0->f124 = 0;
        temp_r3 = HyFrameAlloc(0x50);
        if (temp_r3 != 0) {
            IzMemCopy(temp_r3, ((s32)arg0->f120), 0x50);
            arg0->f120 = PC_CAST(struct S80362BB0_f120 *) (void *)(temp_r3);
            return;
        }
        IzObjWarning(arg0, "prim buffer full.");
    }
}

void HyEnv_CommitLight(S80362C34 *arg0) {
    s32 HyFrameAlloc(s32);
    void IzObjWarning(void *, const char *, ...);
    void IzMemCopy(s32, s32, s32);
    s32 temp_r3;

    if (arg0->f184 != 0) {
        arg0->f184 = 0;
        temp_r3 = HyFrameAlloc(0x4C);
        if (temp_r3 != 0) {
            IzMemCopy(temp_r3, arg0->f180, 0x4C);
            arg0->f180 = temp_r3;
            return;
        }
        IzObjWarning(arg0, "prim buffer full.");
    }
}

s32 HyEnv_ApplyModelAttr(S80362CB8 *arg0, void *arg1);
s32 HyEnv_ApplyModelAttr(S80362CB8 *arg0, void *arg1) {
    void HyAttr_ApplyModelState(void *);

    if (arg0->f128 != arg1) {
        arg0->f128 = arg1;
        HyAttr_ApplyFog(arg1);
        fn_8035E3D8(arg1);
    }
    if (arg0->f12C != arg1) {
        arg0->f12C = arg1;
        arg0->f130 = 0;
        fn_8035E0C8(arg1);
        fn_8035E0A0(arg1);
        HyAttr_ApplyModelState(arg1);
    }
    return 1;
}

s32 HyEnv_ApplyPrimAttr(S80362DC8 *arg0, void *arg1);
s32 HyEnv_ApplyPrimAttr(S80362DC8 *arg0, void *arg1) {
    if (arg0->f128 != arg1) {
        arg0->f128 = arg1;
        HyAttr_ApplyFog(arg1);
        fn_8035E3D8(arg1);
    }
    if (arg0->f130 != arg1) {
        arg0->f130 = arg1;
        arg0->f12C = 0;
        fn_8035E150(arg1);
        fn_8035E080(arg1);
        fn_8035E42C(arg1);
    }
    return 1;
}

#pragma dont_inline on
s32 HyEnv_LoadLightSet(S80362DC8 *arg0, s32 arg1, s32 arg2);
s32 HyEnv_LoadLightSet(S80362DC8 *arg0, s32 arg1, s32 arg2) {
    void HyLightSet_Load(u32, void *, u32);
    void HyLightSet_Enable(u32, u32);
    extern u8 gIzIdentityMtx[];
    u32 r2 = arg2;
    u32 r1 = arg1;
    s32 temp_r0;

    if (arg0->f188 != r1) {
        temp_r0 = arg0->f24;
        arg0->f188 = r1;
        arg0->f18C = r2;
        if (temp_r0 != 0) {
            HyLightSet_Load(r1, (void *)HyCamera_GetViewMatrixPtr(temp_r0), r2);
        } else {
            HyLightSet_Load(r1, gIzIdentityMtx, r2);
        }
    } else if (arg0->f18C != r2) {
        arg0->f18C = r2;
        HyLightSet_Enable(r1, r2);
    }
    return 1;
}

void *HyAlloc(s32);

s32 HyEnv_StackPush(void *arg0, ItemChunk **list, s32 item) {
 if (*list == NULL) {
 alloc:
 *list = PC_CAST(ItemChunk *) HyAlloc(0x80);
 if (*list == NULL) return 0;
 (*list)->next = NULL;
 (*list)->count = 0;
 } else {
 while ((*list)->next != NULL) list = &(*list)->next;
 if ((*list)->count >= 30) {list = &(*list)->next; goto alloc;}
 }
 (*list)->items[(*list)->count] = item;
 (*list)->count += 1;
 return 1;
}

s32 HyEnv_StackPop(void *arg0, ItemChunk **list) {
    ItemChunk *chunk;
    s32 item;

    if (*list == NULL) {
        return 0;
    }
    while ((*list)->next != NULL) {
        list = &(*list)->next;
    }
    (*list)->count -= 1;
    chunk = *list;
    item = chunk->items[chunk->count];
    if (chunk->count <= 0) {
        HyFree(chunk);
        *list = NULL;
    }
    return item;
}

void HyEnv_StackFree(Obj80362 *arg0, void *arg1) {
    void *var_r31;

    var_r31 = arg1;
    while ((var_r31 = *(void **)var_r31) != NULL) {
        HyFree(var_r31);
    }
}

s32 HyEnv_PushAttr(void *arg0) {
    s32 HyEnv_StackPush(void *, ItemChunk **, s32);
    void IzObjWarning(void *, const char *, ...);
    S80363004 *obj = (S80363004 *)arg0;

    if (HyEnv_StackPush(arg0, &obj->f194, obj->f120) == 0) {
        IzObjWarning(arg0, "attr stack over.");
        return 0;
    }
    obj->f124 = 1;
    HyEnv_CommitAttr(PC_CAST(S80362BB0 *)arg0);
    return 1;
}

s32 HyEnv_PopAttr(S80363074 *arg0) {
    void IzObjWarning(void *, const char *, ...);
    void IzMemCopy(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = HyEnv_StackPop(arg0, &arg0->f194);
    if (temp_r3 == 0) {
        IzObjWarning(arg0, "attr stack under.");
        return 0;
    }
    HyEnv_CommitAttr((S80362BB0 *)arg0);
    IzMemCopy(arg0->f120, temp_r3, 0x50);
    return 1;
}

s32 HyEnv_PushLight(S80362C34 *arg0) {
    s32 HyEnv_StackPush(void *, ItemChunk **, s32);
    void IzObjWarning(void *, const char *, ...);

    if (HyEnv_StackPush(arg0, &arg0->f198, arg0->f180) == 0) {
        IzObjWarning(arg0, "light stack over.");
        return 0;
    }
    arg0->f184 = 1;
    HyEnv_CommitLight(arg0);
    return 1;
}

s32 HyEnv_PopLight(S80362C34 *arg0) {
    void IzObjWarning(void *, const char *, ...);
    void IzMemCopy(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = HyEnv_StackPop(arg0, &arg0->f198);
    if (temp_r3 == 0) {
        IzObjWarning(arg0, "light stack under.");
        return 0;
    }
    HyEnv_CommitLight(arg0);
    IzMemCopy(arg0->f180, temp_r3, 0x4C);
    return 1;
}

s32 *HyEnv_FindVolume(IdTable_803631E4 *table, u32 id) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if ((table->entries[i].flags & 0x80000000) && table->entries[i].id == id) {
            return (s32 *) &table->entries[i];
        }
    }
    return NULL;
}

void *HyEnv_AllocVolumeSlot(Obj80362 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (!(arg0->unk1B4[i].unk0 & 0x80000000)) {
            return &arg0->unk1B4[i];
        }
    }
    return NULL;
}

s32 fn_803632F4(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *HyEnv_AllocVolumeSlot(Obj80362 *);
    s32 HyEnv_AddStencilVolume(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = arg0->unk120->f42;
    slot = PC_CAST(s32 *) HyEnv_AllocVolumeSlot(arg0);
    if (slot == NULL) {
        HyError(3, 0x5C);
        return 0;
    }
    flags = 1;
    if (arg3 != 0) {
        flags |= 0x10000;
    }
    if (arg0->unk120->f10 & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (arg0->unk120->f10 & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = HyEnv_AddStencilVolume(arg0, id, flags, arg4, mode, arg2, arg1);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}

s32 fn_803633CC(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *HyEnv_AllocVolumeSlot(Obj80362 *);
    s32 HyEnv_AddStencilVolume(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = arg0->unk120->f42;
    slot = PC_CAST(s32 *) HyEnv_AllocVolumeSlot(arg0);
    if (slot == NULL) {
        HyError(2, 0x5C);
        return 0;
    }
    flags = 2;
    if (arg2 != 0) {
        flags |= 0x10000;
    }
    if (arg0->unk120->f10 & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (arg0->unk120->f10 & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = HyEnv_AddStencilVolume(arg0, id, flags, arg3, mode, arg1, 0);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}

#ifdef TARGET_PC
s32 HyEnv_GetVolumeFlags(IdTable_803631E4 *arg0, u32 arg1) {
#else
s32 HyEnv_GetVolumeFlags(void) {
#endif
#ifdef TARGET_PC
    s32 *HyEnv_FindVolume(IdTable_803631E4 *, u32);
#else
    s32 *HyEnv_FindVolume();
#endif
    s32 *temp_r3;

#ifdef TARGET_PC
    temp_r3 = HyEnv_FindVolume(arg0, arg1);
#else
    temp_r3 = HyEnv_FindVolume();
#endif
    if (temp_r3 != NULL) {
        return *temp_r3 & 0x7FFFFFFF;
    }
    return 0;
}

#ifdef TARGET_PC
void * fn_803634D8(Obj80362 *arg0) { /* PC: callers read r3 */
#else
void fn_803634D8(Obj80362 *arg0) {
#endif
    M2C_UNK HyEnv_AddEntry(Obj80362 *, s32, s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)HyEnv_AddEntry(arg0, 7, 6); /* PC: the PPC returned its r3 */
#else
    HyEnv_AddEntry(arg0, 7, 6);
#endif
}

#ifdef TARGET_PC
void * fn_803634E4(Obj80362 *arg0) { /* PC: callers read r3 */
#else
void fn_803634E4(Obj80362 *arg0) {
#endif
    M2C_UNK HyEnv_AddEntry(Obj80362 *, s32, s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)HyEnv_AddEntry(arg0, 7, 0xA); /* PC: the PPC returned its r3 */
#else
    HyEnv_AddEntry(arg0, 7, 0xA);
#endif
}

void HyEnv_QuickSort(SortEntry803634 *arg0,s32 low,s32 high) {
SortEntry803634 *a=arg0;
u64 pivot=a[low+(high-low)/2].key;
s32 i=low,j=high;
SortEntry803634 tmp;
while(i<j) {
if(a[i].key<pivot) {i++; continue;}
if(a[j].key>pivot) {j--; continue;}
{ a++; a--; /* perm2: splits a's web so the a[j].key CSE temp is numbered after tmp's (r11/r12) */ tmp.key=a[i].key; tmp.value=a[i].value; tmp.extra=a[i].extra;
a[i].key=a[j].key; a[i].value=a[j].value; a[i].extra=a[j].extra;
a[j].key=tmp.key; a[j].value=tmp.value; a[j].extra=tmp.extra; }
i++; j--;
}
if(i==j) {
s32 less;
if(high-low==1) return;
less=a[i].key<pivot;
if(less) i++;
if(!less) j--;
}
if(low<j) HyEnv_QuickSort(arg0,low,j);
if(i<high) HyEnv_QuickSort(arg0,i,high);
}

void HyEnv_SortEntries(SortEntry803634 *arg0, s32 arg1) {
    
    if (arg1 > 1) {
        HyEnv_QuickSort(arg0, 0, arg1 - 1);
    }
}

void HyEnv_Render(M2C_UNK arg0, M2C_UNK arg1) {
#ifdef TARGET_PC
    M2C_UNK HyEnv_RenderEntries(u8 *, s32, s32);
#else
    M2C_UNK HyEnv_RenderEntries();
#endif

    HyEnv_RenderEntries(PC_CAST(u8 *)arg0, arg1, 0);
}

s32 HyEnv_RenderEntries(u8 *arg0, s32 arg1, s32 arg2);
s32 HyEnv_RenderEntries(u8 *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_80575668;
    extern const f32 lbl_8057566C;
    extern const f32 lbl_80575670;
    extern const f32 lbl_80575674;
    extern const f32 lbl_80575678;
    M2C_UNK HyScreen_Apply(s32);
    M2C_UNK HyBillboardX(void *, void *);
    M2C_UNK HyBillboardY(void *, void *);
    M2C_UNK HyBillboardZ(void *, void *);
    M2C_UNK HySystem_Flush(void);
    M2C_UNK HySetRenderPass(s32);
    M2C_UNK IzRState_ClearValid(void);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    M2C_UNK IzMtx_CopyRot(void *, void *);
    M2C_UNK IzMtx_CopyTrans(void *, void *);
    M2C_UNK IzRender_SetViewMtx(void *);
    M2C_UNK IzGx_ClearEfbIfPass(M2C_UNK);
#ifdef TARGET_PC
    u32 IzFtoU(f64);
#else
    f32 IzFtoU(f32);
#endif
    s32 n;
    S80363674_f19C *ent;
    S80363674_f19C_fC *obj;
    void *vec;
    s32 flags;
    f32 f;
    u64 v;
    s32 ok;
    s32 pass;
    s32 r;
    s32 (*cb)(void *, void *);
    S80363674 *self = (S80363674 *)arg0;

    ent = self->f19C;
    n = self->f1B0;
    if (self->f24 != 0) {
        HyCamera_GetViewMatrix((void *)self->f24, (s32)self->f70);
    }
    vec = self->f70;
    for (; n > 0; n--) {
        obj = ent->fC;
        flags = ent->f8->f8 & 0x7F00;
        if (flags == 0) {
            IzMtx_Concat(obj->f30, vec, obj);
        } else if (flags & 0xF00) {
            if (flags & 0x800) {
                IzMtx_Copy(obj->f30, obj);
            } else {
                IzMtx_Concat(obj->f30, vec, obj);
                if (flags & 0x100) {
                    IzMtx_CopyTrans(obj->f30, obj);
                }
                if (flags & 0x200) {
                    IzMtx_CopyRot(obj->f30, obj);
                }
            }
        } else {
            IzMtx_Concat(obj->f30, vec, obj);
            if (flags & 0x1000) {
                HyBillboardX(obj->f30, obj->f30);
            }
            if (flags & 0x2000) {
                HyBillboardY(obj->f30, obj->f30);
            }
            if (flags & 0x4000) {
                HyBillboardZ(obj->f30, obj->f30);
            }
        }
        f = ent->fC->f5C;
#ifdef TARGET_PC
        if (f > lbl_8057566C) {
            if (f > lbl_80575670) {
                v = (0x7FFFFFFULL - (u64)((u32 (*)(f64))IzFtoU)(lbl_80575668 * (lbl_80575670 / f))) << 12;
            } else {
                v = ((u32 (*)(f64))IzFtoU)(lbl_80575674 * f);
            }
            v |= 0x8000000000ULL;
        } else if (f <= lbl_80575678) {
            v = ((u32 (*)(f64))IzFtoU)(lbl_80575668 * (lbl_80575678 / f));
        } else {
            v = (0xFFFULL - (u64)((u32 (*)(f64))IzFtoU)(lbl_80575674 * -f)) << 27;
        }
#else
        if (f > lbl_8057566C) {
            if (f > lbl_80575670) {
                v = (0x7FFFFFFULL - (u64)((u32 (*)(f32))IzFtoU)(lbl_80575668 * (lbl_80575670 / f))) << 12;
            } else {
                v = ((u32 (*)(f32))IzFtoU)(lbl_80575674 * f);
            }
            v |= 0x8000000000ULL;
        } else if (f <= lbl_80575678) {
            v = ((u32 (*)(f32))IzFtoU)(lbl_80575668 * (lbl_80575678 / f));
        } else {
            v = (0xFFFULL - (u64)((u32 (*)(f32))IzFtoU)(lbl_80575674 * -f)) << 27;
        }
#endif
        ent->f0 = (ent->f0 & 0xFFFFFF0000000000ULL) | v;
        ent++;
    }
    HyEnv_SortEntries((SortEntry803634 *)self->f19C, self->f1B0);
    self->f128 = 0;
    ok = 1;
    self->f12C = 0;
    self->f130 = 0;
    self->f188 = 0;
    self->f18C = 0x3FF;
    IzRState_ClearValid();
    if (self->f28 != 0) {
        HyScreen_Apply(self->f28);
    }
    IzRender_SetViewMtx(self->f70);
    HySetRenderPass(3);
    if (arg1 != 0) {
        IzGx_ClearEfbIfPass(0);
    }
#ifdef TARGET_PC
    swv_gfx_ps2_fba(1); /* PC: the PS2's FBA (fn_8039D3AC) until an attribute sets it */
#endif
    for (pass = 0; pass < 3; pass++) {
        HySetRenderPass(pass);
        ent = self->f19C;
        for (n = self->f1B0; n > 0; n--) {
            cb = PC_CAST(s32 (*)(void *, void *)) ent->f8->f4;
            if (cb != NULL) {
                r = cb(ent, (void *)arg0);
            } else {
                r = 1;
            }
            ok = (ok != 0 && r != 0) ? 1 : 0;
            ent++;
        }
    }
#ifdef TARGET_PC
    swv_gfx_ps2_fba(1);
#endif
    HySystem_Flush();
    return ok;
}

#pragma push
#pragma force_active on
const f32 lbl_80575668 = 134217728.0f;  /* 0x80575668 */
const f32 lbl_8057566C = 0.0f;  /* 0x8057566C */
const f32 lbl_80575670 = 1.0f;  /* 0x80575670 */
const f32 lbl_80575674 = 4095.0f;  /* 0x80575674 */
const f32 lbl_80575678 = -1.0f;  /* 0x80575678 */
#pragma pop

s32 HyEnv_RenderToTexture(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
#ifdef TARGET_PC
    M2C_UNK HyEnv_RenderEntries(u8 *, s32, s32);
#else
    M2C_UNK HyEnv_RenderEntries();
#endif
    s32 HySystem_BeginRenderTexture(s32, s32, s32, s32);
    M2C_UNK HySystem_EndRenderTexture();
    s32 ret;

    if (HySystem_BeginRenderTexture(arg1, arg2, arg3, arg4) == 0) {
        HyError(3, 0x5E);
        return 0;
    }
    ret = HyEnv_RenderEntries(PC_CAST(u8 *)arg0, arg5, 1);
    HySystem_EndRenderTexture();
    return ret;
}

s32 HyEnv_Clear2Callback(S80363A2C *arg0) {
    M2C_UNK fn_803861A0(s32, M2C_UNK);
    M2C_UNK IzGx_ClearEfbIfPass(M2C_UNK);
    fn_803861A0(*arg0->f8, 2);
    IzGx_ClearEfbIfPass(2);
    return 1;
}

s32 HyEnv_AddClear2Entry(s32 arg0, s32 arg1);
s32 HyEnv_AddClear2Entry(s32 arg0, s32 arg1) {
    M2C_UNK HyEnv_AddEntry(Obj80362 *, s32, s32);
    s32 HyFrameAlloc(s32);
    M2C_UNK fn_80386198(s32, s32, s32);
    s32 buf;
    T_fn_80361D00_node *obj;

    buf = HyFrameAlloc(0x10);
    obj = PC_CAST(T_fn_80361D00_node *) (void *) HyEnv_AddEntry((Obj80362 *)arg0, 8, 1);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_80386198(buf, arg1, 2);
    obj->f8->f4 = HyEnv_Clear2Callback;
    obj->f8->f0 = buf;
    return 1;
}

s32 HyEnv_GlareFilterCallback(S80363B04 *arg0) {
 s32 HyTexSurface_Load(void*,s32);
 
 M2C_UNK IzGlare_Draw(void*,void*,void*,void*,void*,s32);
 M2C_UNK fn_80387F70(void*,s32);
 s32 HyIsRenderPass(s32);
 M2C_UNK GXSetDither(u8);
 u32 buf[2];
 S80363B04_f8_f0 *obj;
 void *p;
 obj=arg0->f8->f0;
 if(!HyTexSurface_Load(obj->f0,1)||!HyTexSurface_Load(obj->f4,1)) {
 HyError(3,0x62); return 0;
 }
 if(obj->f8) {
 if(!HyTexSurface_Load(obj->f8,1)) {HyError(3,0x62);return 0;}
 p=obj->f8->f3C->f68;
 } else p=NULL;
 IzGlare_Draw(buf,obj->f0->f3C->f68,obj->f4->f3C->f68,p,obj->fC,2);
 fn_80387F70(buf,2);
 if(HyIsRenderPass(2)) {if(lbl_8056FAB0) GXSetDither(lbl_8056FAB4);else GXSetDither(1);}
 return 1;
}

s32 HyEnv_AddGlareFilterEntry(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 HyEnv_AddGlareFilterEntry(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK HyEnv_AddEntry(Obj80362 *, s32, s32);
    s32 HyFrameAlloc(s32);
    void IzMemCopy(s32, s32, s32);
    s32 HyIsRenderPass(s32);
    M2C_UNK GXSetDither(u8);
#ifdef TARGET_PC
    s32 HyEnv_GlareFilterCallback(S80363B04 *);
#else
    M2C_UNK HyEnv_GlareFilterCallback();
#endif
    extern u8 lbl_805709A8;
    T_fn_80363C18_buf *buf;
    T_fn_80361D00_node *obj;

    buf = (T_fn_80363C18_buf *)(HyFrameAlloc(0x2C));
    obj = PC_CAST(T_fn_80361D00_node *) (void *) HyEnv_AddEntry((Obj80362 *)arg0, 8, 8);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    buf->f0 = arg1;
    buf->f4 = arg2;
    buf->f8 = arg3;
    IzMemCopy((s32)buf->fC, arg4, sizeof(buf->fC));
#ifdef TARGET_PC
    if (*(s32 *)arg4 == 0) {
        swv_gfx_ps2_glare_request(); /* PC: a glare of mode 0 this frame (IzGlare_Draw; the port's swv/gfx.h) */
    }
#endif
    if (HyIsRenderPass(2) != 0) {
        if (lbl_8056FAB0 != 0) {
            GXSetDither(lbl_805709A8);
        } else {
            GXSetDither(1);
        }
    }
    obj->f8->f4 = HyEnv_GlareFilterCallback;
    obj->f8->f0 = (s32)buf;
    return 1;
}

s32 HyEnv_ClearCallback(S80363A2C *arg0) {
    M2C_UNK IzGx_ClearEfbIfPass(M2C_UNK);
    M2C_UNK fn_80387F74(void *, s32, s32);
    M2C_UNK fn_80387F7C(void *, s32);
    u8 sp8[0x10];

    fn_80387F74(sp8, *arg0->f8, 2);
    fn_80387F7C(sp8, 2);
    IzGx_ClearEfbIfPass(2);
    return 1;
}

s32 HyEnv_AddClearEntry(s32 arg0, s32 arg1);
s32 HyEnv_AddClearEntry(s32 arg0, s32 arg1) {
    M2C_UNK HyEnv_AddEntry(Obj80362 *, s32, s32);
    s32 HyFrameAlloc(s32);
    void IzMemCopy(s32, s32, s32);
    s32 buf;
    T_fn_80361D00_node *obj;

    buf = HyFrameAlloc(0x10);
    obj = PC_CAST(T_fn_80361D00_node *) (void *) HyEnv_AddEntry((Obj80362 *)arg0, 8, 0xE);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    IzMemCopy(buf, arg1, 0x10);
    obj->f8->f4 = HyEnv_ClearCallback;
    obj->f8->f0 = buf;
    return 1;
}

s32 HyRoundUpPow2(s32 arg0) {
s32 shift=0;
s32 value=arg0;
while(value>0) {value>>=1;shift++;}
return arg0==(1<<(shift-1))?arg0:(1<<shift);
}

M2C_UNK IzMemSet(void *, s32, s32);

#pragma force_active on
T_lbl_80570998 *gHyEnvCurTexture = 0;  /* 0x80570998 */
s32 gHyEnvCurTextureIndex = 0;  /* 0x8057099C */
s32 gHyCurrentEnv = 0;  /* 0x805709A0 */
s32 gHyEnvList = 0;  /* 0x805709A4 */
u8 lbl_805709A8 = 0;  /* 0x805709A8 */

void *HyEnv_vtbl[6] = {
    0, 0, &HyEnv_dtor, &HyEnv_Render,
    &HyEnv_RenderToTexture, 0
};  /* 0x80438AE0 size 0x18 */
