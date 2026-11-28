/* Functions from 0x8036E288 to 0x8036F634, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8036E4D0.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036E564: first parameter of HyPrim_SetTexture */
#define S8036E564_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
typedef struct S8036E564 { S8036E564_MEMBERS } S8036E564;
/* S8036E7F8: first parameter of HyPrim_AddSprite, HyPrim_AddSpriteEx (merged: same object) */
#define S8036E7F8_MEMBERS \
    u8 p0[0x58]; \
    u32 f58;
typedef struct S8036E7F8 { S8036E7F8_MEMBERS } S8036E7F8;
/* S8036EBA0: first parameter of HyScreen_GetWidth */
#define S8036EBA0_MEMBERS \
    u8 p0[0x68]; \
    f32 f68;
typedef struct S8036EBA0 { S8036EBA0_MEMBERS } S8036EBA0;
/* S8036EBA8: first parameter of HyScreen_GetHeight */
#define S8036EBA8_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
typedef struct S8036EBA8 { S8036EBA8_MEMBERS } S8036EBA8;
/* S8036ED2C: first parameter of HyScreen_GetNear, HyScreen_GetFar */
#define S8036ED2C_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64;
typedef struct S8036ED2C { S8036ED2C_MEMBERS } S8036ED2C;
#include "cls/S8039289C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_805709FC T_lbl_805709FC;
typedef struct T_fn_8036E2B0_obj T_fn_8036E2B0_obj;
typedef struct T_fn_8036E2B0_obj_f8 T_fn_8036E2B0_obj_f8;
typedef struct T_fn_8036E2B0_p T_fn_8036E2B0_p;
typedef struct T_fn_8036ECC4_arg0 T_fn_8036ECC4_arg0;
typedef struct T_fn_8036ED04_arg0 T_fn_8036ED04_arg0;
typedef struct T_fn_8036ED78_arg1 T_fn_8036ED78_arg1;
typedef struct T_fn_8036ED78_arg0 T_fn_8036ED78_arg0;
typedef struct T_fn_8036ED9C_arg0 T_fn_8036ED9C_arg0;
typedef struct T_fn_8036F290_arg1 T_fn_8036F290_arg1;
typedef struct T_8036E288_14 T_8036E288_14;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0x58]; \
    s32 f180; \
    s32 f184;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_805709FC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    u32 f10; \
    s32 f14;
struct T_lbl_805709FC { T_lbl_805709FC_MEMBERS };
#define T_fn_8036E2B0_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036E2B0_obj_f8 *f8;
struct T_fn_8036E2B0_obj { T_fn_8036E2B0_obj_MEMBERS };
#define T_fn_8036E2B0_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036E2B0_obj_f8 { T_fn_8036E2B0_obj_f8_MEMBERS };
#define T_fn_8036E2B0_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_8036E2B0_p { T_fn_8036E2B0_p_MEMBERS };
#define T_fn_8036ECC4_arg0_MEMBERS \
    u8 p0[0x70]; \
    f32 f70; \
    f32 f74;
struct T_fn_8036ECC4_arg0 { T_fn_8036ECC4_arg0_MEMBERS };
#define T_fn_8036ED04_arg0_MEMBERS \
    u8 p0[0x78]; \
    f32 f78; \
    f32 f7C;
struct T_fn_8036ED04_arg0 { T_fn_8036ED04_arg0_MEMBERS };
#define T_fn_8036ED78_arg1_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_8036ED78_arg1 { T_fn_8036ED78_arg1_MEMBERS };
#define T_fn_8036ED78_arg0_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct T_fn_8036ED78_arg0 { T_fn_8036ED78_arg0_MEMBERS };
#define T_fn_8036ED9C_arg0_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x4]; \
    f32 f60;
struct T_fn_8036ED9C_arg0 { T_fn_8036ED9C_arg0_MEMBERS };
typedef struct T_fn_8036F290_arg1 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x34];
    u8 f3C[0x8];
    f32 f44;
} T_fn_8036F290_arg1;
#define T_8036E288_14_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_8036E288_14 { T_8036E288_14_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

#ifdef TARGET_PC
void IzMtx_MultVec(f32 *, s32, f32 *);
#else
void IzMtx_MultVec(f32 *);
#endif

void HyPrimList_Init(s32, s32, s32);

typedef struct {
    u8 pad[0xC];
    void *objs[4][2];
    s32 vals[4][2];
} Struct80369F88;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

M2C_UNK HyError(s32, s32);

M2C_UNK GnkDelete(void *);

void HyLightSet_AssignHwLights(Struct80369F88 *arg0);

M2C_UNK HyBase_dtor(void *, s32);

s32 HyPrim_DrawCallback(void *arg0,s32 arg1);

void HyPrim_InitSystem(void) {
    extern S8039289C *gHyPrimCurrent;
    extern T_lbl_805709FC *gHyPrimList;
    extern s32 gHyPrimActive;
    gHyPrimActive = 0;
    gHyPrimList = 0;
    gHyPrimCurrent = 0;
}

void HyPrim_ExitSystem(void) {
    extern S8039289C *gHyPrimCurrent;
    extern T_lbl_805709FC *gHyPrimList;
    extern s32 gHyPrimActive;
    gHyPrimActive = 0;
    gHyPrimList = 0;
    gHyPrimCurrent = 0;
}

s32 HyPrim_Begin(void) {
    void *HyEnv_AddEntry(s32, s32, s32);
    s32 HyFrameAlloc(s32);
    M2C_UNK HyPrim_DrawCallback();
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern s32 gHyPrimActive;
    extern T_lbl_805709FC *gHyPrimList;
    extern S8039289C *gHyPrimCurrent;
    T_fn_8036E2B0_obj *obj;
    s32 ctx;
    T_lbl_805709A0 *mgr;
    T_fn_8036E2B0_p *p;
    T_lbl_805709A0 *m;

    mgr = gHyCurrentEnv;
    obj = HyEnv_AddEntry((s32)mgr, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    ctx = HyFrameAlloc(0x18);
    if (ctx == 0) {
        obj->f8->f4 = NULL;
        obj->f8->f0 = 0;
        return 0;
    }
    p = (T_fn_8036E2B0_p *)ctx;
    obj->f8->f4 = (void *) HyPrim_DrawCallback;
    obj->f8->f0 = ctx;
    mgr->f124 = 1;
    m = mgr;
    p->f8 = m->f120;
    m->f184 = 1;
    HyLightSet_AssignHwLights((Struct80369F88 *) m->f180);
    p->fC = m->f180;
    p->f0 = 0;
    p->f4 = 0;
    p->f10 = 0;
    p->f14 = 0;
    gHyPrimActive = 1;
    gHyPrimList = (T_lbl_805709FC *)ctx;
    gHyPrimCurrent = 0;
    return 1;
}

s32 HyPrim_End(void) {
    void fn_80392908(s32);
    extern S8039289C *gHyPrimCurrent;
    extern T_lbl_805709FC *gHyPrimList;
    extern s32 gHyPrimActive;
    s32 *p;

    p = (s32 *) gHyPrimList;
    if (gHyPrimCurrent != 0) {
        fn_80392908((s32)gHyPrimCurrent);
        *p = 1;
    }
    gHyPrimActive = 0;
    gHyPrimList = 0;
    gHyPrimCurrent = 0;
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyPrim_NewPacket(s32 arg0, s32 arg1) {
    s32 HyFrameAlloc(s32);
    void fn_80392908(s32);
    extern S8039289C *gHyPrimCurrent;
    extern T_lbl_805709FC *gHyPrimList;
    S8039289C *temp_r31;
    S8039289C *temp_r3;
    T_lbl_805709FC *mgr;
    s32 mode;

    temp_r3 = (S8039289C *)(HyFrameAlloc(0x5C));
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r31 = gHyPrimCurrent;
    mgr = gHyPrimList;
    if (temp_r31 != 0) {
        fn_80392908((s32)temp_r31);
        temp_r31->f48 = (s32)temp_r3;
        temp_r3->f4C = temp_r31->f4C;
        temp_r3->f50 = temp_r31->f50;
    } else {
        mgr->f4 = (s32)temp_r3;
        temp_r3->f4C = ((s32)mgr->f10);
        temp_r3->f50 = mgr->f14;
    }
    gHyPrimCurrent = temp_r3;
    mode = 0;
    temp_r3->f54 = arg0;
    temp_r3->f58 = arg1;
    temp_r3->f48 = mode;
    HyPrimList_Init((s32)temp_r3, arg0, (arg1 && (mode = 2), mode));
    return 1;
}
#pragma global_optimizer reset

#ifdef TARGET_PC
s32 HyPrim_BeginPacket(s32 arg0, s32 arg1) {
    return HyPrim_NewPacket(arg0, arg1);
}
#else
void HyPrim_BeginPacket(void) {
    M2C_UNK HyPrim_NewPacket();
    HyPrim_NewPacket();
}
#endif

s32 HyPrim_SetTextureUnit(S8036E4D0 *arg0, s32 arg1) {
    M2C_UNK HyPrim_NewPacket();
    extern S8039289C *gHyPrimCurrent;
    extern T_lbl_805709FC *gHyPrimList;
    u32 temp_r31;

    temp_r31 = arg0->f44[arg1];
    if (gHyPrimCurrent == 0) {
        gHyPrimList->f10 = temp_r31;
        gHyPrimList->f14 = 0;
    } else if (temp_r31 != ((u32)gHyPrimCurrent->f4C)) {
        if (HyPrim_NewPacket(gHyPrimCurrent->f54, gHyPrimCurrent->f58) == 0) {
            return 0;
        }
        gHyPrimCurrent->f4C = temp_r31;
        gHyPrimCurrent->f50 = 0;
    }
    return 1;
}

s32 HyPrim_SetTexture(S8036E564 *arg0) {
    M2C_UNK HyPrim_NewPacket();
    extern S8039289C *gHyPrimCurrent;
    extern T_lbl_805709FC *gHyPrimList;
    u32 temp_r31;

    temp_r31 = arg0->f3C;
    if (gHyPrimCurrent == 0) {
        gHyPrimList->f10 = temp_r31;
        gHyPrimList->f14 = 0;
    } else if (temp_r31 != ((u32)gHyPrimCurrent->f4C)) {
        if (HyPrim_NewPacket(gHyPrimCurrent->f54, gHyPrimCurrent->f58) == 0) {
            return 0;
        }
        gHyPrimCurrent->f4C = temp_r31;
        gHyPrimCurrent->f50 = 0;
    }
    return 1;
}

s32 HyPrim_AddTextureTile(s32 arg0, s32 arg1) {
    M2C_UNK HyPrimList_AddTextureTile(s32, s32, s32);
    extern S8039289C *gHyPrimCurrent;

    HyPrimList_AddTextureTile((s32)gHyPrimCurrent, arg0, arg1);
    return 1;
}

s32 HyPrim_SetTexFilter(s32 arg0) {
    M2C_UNK HySetDefaultTexFilter(s32, s32);
    M2C_UNK HyPrimList_SetTexFilter(s32, s32);
    extern S8039289C *gHyPrimCurrent;

    if (gHyPrimCurrent == 0) {
        HySetDefaultTexFilter(arg0, arg0);
    } else {
        HyPrimList_SetTexFilter((s32)gHyPrimCurrent, arg0);
    }
    return 1;
}

s32 HyPrim_SetBlendMode(s32 arg0) {
    M2C_UNK HySetDefaultBlendMode(s32, s32);
    M2C_UNK HyPrimList_SetBlendMode(s32, s32);
    extern S8039289C *gHyPrimCurrent;
    extern s32 gHyPrimActive;

    if (gHyPrimActive == 0) {
        return 0;
    }
    if (gHyPrimCurrent == 0) {
        HySetDefaultBlendMode(arg0, arg0);
    } else {
        HyPrimList_SetBlendMode((s32)gHyPrimCurrent, arg0);
    }
    return 1;
}

s32 HyPrim_SetTexWrap(s32 arg0) {
    M2C_UNK HySetDefaultTexWrap(s32, s32);
    M2C_UNK HyPrimList_SetTexWrap(s32, s32);
    extern S8039289C *gHyPrimCurrent;

    if (gHyPrimCurrent == 0) {
        HySetDefaultTexWrap(arg0, arg0);
    } else {
        HyPrimList_SetTexWrap((s32)gHyPrimCurrent, arg0);
    }
    return 1;
}

s32 HyPrim_AddTexVerts(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyPrimList_AddTexVerts(s32, s32, s32, s32, s32);
    extern S8039289C *gHyPrimCurrent;

    HyPrimList_AddTexVerts((s32)gHyPrimCurrent, arg0, arg1, arg2, arg0);
    return 1;
}

#ifdef TARGET_PC
/* PC: see HyPrimList_AddTextEdge_PC */
s32 HyPrim_AddTextEdge_PC(s32 outline) {
    s32 HyPrimList_AddTextEdge_PC(s32, s32);
    extern S8039289C *gHyPrimCurrent;

    return HyPrimList_AddTextEdge_PC((s32)gHyPrimCurrent, outline);
}
#endif

s32 HyPrim_AddColorVerts(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyPrimList_AddColorVerts(s32, s32, s32, s32, s32);
    extern S8039289C *gHyPrimCurrent;

    HyPrimList_AddColorVerts((s32)gHyPrimCurrent, arg0, arg1, arg2, arg0);
    return 1;
}

s32 HyPrim_AddFlatVerts(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK HyPrimList_AddFlatVerts(s32, s32, s32, s32, s32, s32, s32);
    extern S8039289C *gHyPrimCurrent;

    HyPrimList_AddFlatVerts((s32)gHyPrimCurrent, arg0, arg1, arg2, arg3, arg1, arg0);
    return 1;
}

s32 HyPrim_AddTexVertsMtx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK HyPrimList_AddTexVertsMtx(s32, s32, s32, s32, s32, s32, s32);
    extern S8039289C *gHyPrimCurrent;

    HyPrimList_AddTexVertsMtx((s32)gHyPrimCurrent, arg0, arg1, arg2, arg3, arg1, arg0);
    return 1;
}

s32 HyPrim_AddSprite(S8036E7F8 *arg0, u32 arg1, f32 arg2) {
    extern S8039289C *gHyPrimCurrent;
    M2C_UNK HyPrim_NewPacket();
    void HySprite_AddToPrim(void *, void *, f32);
    S8039289C *p;

    p = (void *) gHyPrimCurrent;
    if (p == NULL || p->f54 != 3 || ((u32)p->f58) != arg1 || ((u32)p->f50) != arg0->f58) {
        HyPrim_NewPacket(3, arg1);
        p = (void *) gHyPrimCurrent;
        p->f50 = arg0->f58;
        p->f4C = 0;
    }
    HySprite_AddToPrim(arg0, p, arg2);
    return 1;
}

s32 HyPrim_AddSpriteEx(S8036E7F8 *arg0, s32 arg1, u32 arg2, f32 arg3) {
    extern S8039289C *gHyPrimCurrent;
    M2C_UNK HyPrim_NewPacket();
    void HySprite_AddToPrimEx(void *, void *, s32, f32);
    S8039289C *p;

    p = (void *) gHyPrimCurrent;
    if (p == NULL || p->f54 != 3 || ((u32)p->f58) != arg2 || ((u32)p->f50) != arg0->f58) {
        HyPrim_NewPacket(3, arg2);
        p = (void *) gHyPrimCurrent;
        p->f50 = arg0->f58;
        p->f4C = 0;
    }
    HySprite_AddToPrimEx(arg0, p, arg1, arg3);
    return 1;
}

void HyPrim_BeginBatch(s32 arg0) {
    M2C_UNK HyPrimBatch_Begin(s32, s32);
    extern S8039289C *gHyPrimCurrent;
    HyPrimBatch_Begin((s32)gHyPrimCurrent, arg0);
}

void HyPrim_BeginBatchNoSize(void) {
    M2C_UNK HyPrimBatch_BeginNoSize(s32);
    extern S8039289C *gHyPrimCurrent;
    HyPrimBatch_BeginNoSize((s32)gHyPrimCurrent);
}

void HyPrim_EndBatch(void) {
    M2C_UNK fn_803937F0();
    fn_803937F0();
}
void HyPrim_EndBatchNoSize(void) {
    M2C_UNK fn_803937F8();
    fn_803937F8();
}

#ifdef TARGET_PC
/* PC: these are tail-call wrappers; r3../f1.. pass through. Parameter lists follow the callers
   (text_801A6BC8.cpp, text_80051248.cpp, text_8003C6F8.cpp): on x86 the stack order matters, and the
   sprite wrapper's callers pass the 9 floats first, then the 3 ints (r3-r5 on PPC). */
void HyPrim_AddBatchVertex(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e) {
    M2C_UNK HyPrimBatch_AddVertex(s32, f32, f32, f32, f32, f32);
    HyPrimBatch_AddVertex(arg0, a, b, c, d, e);
}

void HyPrim_AddBatchVertexMtx(s32 arg0, s32 arg1, f32 a, f32 b, f32 c, f32 d, f32 e) {
    void HyPrimBatch_AddVertexMtx(s32, s32, f32, f32, f32, f32, f32);
    HyPrimBatch_AddVertexMtx(arg0, arg1, a, b, c, d, e);
}

void HyPrim_AddBatchSprite(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, s32 r3, s32 r4, s32 r5) {
    M2C_UNK HyPrimBatch_AddSprite(s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

    HyPrimBatch_AddSprite(r3, r4, r5, a, b, c, d, e, f, g, h, i);
}
#else
void HyPrim_AddBatchVertex(void) {
    M2C_UNK HyPrimBatch_AddVertex();
    HyPrimBatch_AddVertex();
}

void HyPrim_AddBatchVertexMtx(void) {
    M2C_UNK HyPrimBatch_AddVertexMtx();
    HyPrimBatch_AddVertexMtx();
}

void HyPrim_AddBatchSprite(void *arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    M2C_UNK HyPrimBatch_AddSprite(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);

    HyPrimBatch_AddSprite(arg0, a, b, c, d, e, f, g, h, i);
}
#endif

typedef struct V_fn_8036F064_arg0 {
    u8 p0[0x4];
    volatile s32 f4;
    u8 p8[0x34];
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    u8 p5C[0x4];
    f32 f60;
    u8 p64[0x8];
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
} V_fn_8036F064_arg0;
void *HyScreen_ctor(HyScreen *arg0) {
    V_fn_8036F064_arg0 *self = (V_fn_8036F064_arg0 *)arg0;
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyScreen_Init(HyScreen *, u8 *);
    extern void * HyScreen_vtbl[];

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyScreen_vtbl;
    HyScreen_Init(arg0, (u8 *)HyScreen_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    arg0->f1C = 0;
    arg0->f4 = (s32) (self->f4 | 0x20000000); /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    return arg0;
}
typedef struct V_fn_8036ED24_arg0 {
    u8 p0[0x60];
    f32 f60;
} V_fn_8036ED24_arg0;

void *HyScreen_ctor2(HyScreen *arg0, s32 arg1) {
 M2C_UNK HyBase_ctor(void *,s32);
 M2C_UNK HyScreen_Init(HyScreen *,u8 *);
 void HyScreen_SetFov(HyScreen *,s32);
 void HyScreen_SetCenter(void *,f32,f32);
 void HyScreen_SetScale(void *,f32,f32);
 void HyScreen_SetNear(V_fn_8036ED24_arg0 *,f32);
 void HyScreen_SetFar(HyScreen *,f32);
 s32 HyScreenData_LoadChunk(void *,s32);
 void fn_80395928(void *);
 f32 HyScrParam_GetNear(void *);
 f32 HyScrParam_GetFar(void *);
 void HyScrParam_GetCenter(f32 *,f32 *,void *);
 void HyScrParam_GetScale(f32 *,f32 *,void *);
 f32 HyScrParam_GetFov(void *);
 extern void * HyScreen_vtbl[];
 u8 buf[0x28];
 f32 x,y;
 HyBase_ctor(arg0,arg1);
 arg0->f10=HyScreen_vtbl;
 HyScreen_Init(arg0,(u8 *)HyScreen_vtbl);
 if(arg0->f4&0x40000000) return arg0;
 if(!HyScreenData_LoadChunk(buf,arg0->f20)) {
 arg0->f4|=0x40000000;
 HyError(3,0x50);
 return arg0;
 }
 HyScreen_SetNear((V_fn_8036ED24_arg0 *)arg0,-HyScrParam_GetNear(buf));
 HyScreen_SetFar(arg0,-HyScrParam_GetFar(buf));
 HyScrParam_GetCenter(&x,&y,buf);
 HyScreen_SetCenter(arg0,x,y);
 HyScrParam_GetScale(&x,&y,buf);
 HyScreen_SetScale(arg0,x,y);
 HyScreen_SetFov(arg0,(s32)(10430.3779f*HyScrParam_GetFov(buf)));
 fn_80395928(buf);
 arg0->f1C=0;
 arg0->f4|=0x20000000;
 return arg0;
}

void *HyScreen_dtor(void *arg0, s32 arg1) {
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyScreen_Slot0C(void) {

}

void HyScreen_Slot10(void) {

}

void HyScreen_GetSize(HyScreen *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f68;
    *arg2 = arg0->f6C_f;
}

f32 HyScreen_GetWidth(S8036EBA0 *arg0) {
    return arg0->f68;
}

f32 HyScreen_GetHeight(S8036EBA8 *arg0) {
    return arg0->f6C;
}

void HyScreen_SetFov(HyScreen *arg0, s32 arg1);

void HyScreen_SetFov(HyScreen *arg0, s32 arg1) {
    f32 IzTanIdx(s32);

    if (arg1 == 0) {
        arg0->f80 = 1;
        arg0->f5C = 0.0f;
        return;
    }
    arg0->f80 = 0;
    arg0->f5C = arg0->f68 / (2.0f * IzTanIdx(arg1 / 2));
}

s32 HyScreen_GetFov(HyScreen *arg0) {
    f32 fn_80293440(f32, f32);
    f32 temp_f2;
    f32 half;

    if ((s32) arg0->f80 == 1) {
        return 0;
    }
    temp_f2 = arg0->f68;
    half = 0.5f * (temp_f2 / arg0->f5C);
    return (s32) (10430.3779f * (0.0245436933f * fn_80293440(half, temp_f2))) * 2;
}

f32 HyScreen_GetFocalLength(HyScreen *arg0) {
    if ((s32) arg0->f80 == 0) {
        return arg0->f5C;
    }
    return 0.0f;
}

void HyScreen_SetCenter(void *arg0, f32 farg0, f32 farg1);

typedef struct V_fn_8036ECA4_arg0 {
    u8 p0[0x4C];
    f32 f4C;
    f32 f50;
} V_fn_8036ECA4_arg0;
void HyScreen_SetCenter(void *arg0, f32 farg0, f32 farg1) { V_fn_8036ECA4_arg0 *obj = (V_fn_8036ECA4_arg0 *)arg0;
    obj->f4C = farg0;
    obj->f50 = farg1;
}

void HyScreen_GetCenter(V_fn_8036ECA4_arg0 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f4C;
    *arg2 = arg0->f50;
}

void HyScreen_SetViewportPos(T_fn_8036ECC4_arg0 *arg0, f32 farg0, f32 farg1) {
    arg0->f70 = farg0;
    arg0->f74 = farg1;
}

void HyScreen_GetViewportPos(T_fn_8036ECC4_arg0 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f70;
    *arg2 = arg0->f74;
}

void HyScreen_SetScale(void *arg0, f32 farg0, f32 farg1);

typedef struct V_fn_8036ECE4_arg0 {
    u8 p0[0x54];
    f32 f54;
    f32 f58;
} V_fn_8036ECE4_arg0;
void HyScreen_SetScale(void *arg0, f32 farg0, f32 farg1) { V_fn_8036ECE4_arg0 *obj = (V_fn_8036ECE4_arg0 *)arg0;
    obj->f54 = farg0;
    obj->f58 = farg1;
}

void HyScreen_GetScale(V_fn_8036ECE4_arg0 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f54;
    *arg2 = arg0->f58;
}

void HyScreen_SetViewportSize(T_fn_8036ED04_arg0 *arg0, f32 farg0, f32 farg1) {
    arg0->f78 = farg0;
    arg0->f7C = farg1;
}

void HyScreen_GetViewportSize(T_fn_8036ED04_arg0 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f78;
    *arg2 = arg0->f7C;
}

void HyScreen_SetNear(V_fn_8036ED24_arg0 *arg0, f32 farg0);

void HyScreen_SetNear(V_fn_8036ED24_arg0 *arg0, f32 farg0) {
    arg0->f60 = farg0;
}

f32 HyScreen_GetNear(S8036ED2C *arg0) {
    return arg0->f60;
}

void HyScreen_SetFar(HyScreen *arg0, f32 farg0);

void HyScreen_SetFar(HyScreen *arg0, f32 farg0) {
    arg0->f64 = farg0;
}

f32 HyScreen_GetFar(S8036ED2C *arg0) {
    return arg0->f64;
}

typedef struct V_fn_8036ED44_arg0 {
    u8 p0[0x3C];
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    u8 p4C[0x20];
    f32 f6C;
} V_fn_8036ED44_arg0;
void HyScreen_SetRect(HyScreen *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) { V_fn_8036ED44_arg0 *obj = (V_fn_8036ED44_arg0 *)arg0;
    obj->f3C = farg0;
    obj->f40 = farg1;
    obj->f44 = farg2;
    obj->f48 = farg3;
    arg0->f68 = (f32) (f64) farg2 - (f32) (f64) farg0;
    obj->f6C = (f32) (f64) farg3 - (f32) (f64) farg1;
}

void HyScreen_GetRect(T_fn_8036ED78_arg0 *arg0, T_fn_8036ED78_arg1 *arg1, T_fn_8036ED78_arg1 *arg2) {
    arg1->f0 = (f32) arg0->f3C;
    arg1->f4 = (f32) arg0->f40;
    arg2->f0 = (f32) arg0->f44;
    arg2->f4 = (f32) arg0->f48;
}

s32 HyScreen_Project(T_fn_8036ED9C_arg0 *arg0,s32 arg1,s32 arg2,f32 *outX,f32 *outY) {
 f32 p[3];
 f32 depth;
 f32 x;
 f32 y;
 s32 result;
 HyScreen *obj = (HyScreen *)arg0;
 ((void (*)(f32 *,s32,s32))IzMtx_MultVec)(p,arg1,arg2);
 depth=p[2];
 if(depth>-arg0->f60 || -obj->f64>depth) {
 *outX=0.0f; *outY=0.0f; return 0;
 }
 if(0.0f!=depth) {
 x=arg0->f4C+-(arg0->f54*(p[0]*obj->f5C/depth));
 y=arg0->f58*(p[1]*obj->f5C/depth)+arg0->f50;
 } else {
 x=arg0->f4C+-(arg0->f54*(p[0]*obj->f5C));
 y=arg0->f58*(p[1]*obj->f5C)+arg0->f50;
 }
 result=0;
 if(arg0->f3C<=x && x<=arg0->f44 && arg0->f40<=y && y<=arg0->f48) result=1;
 *outX=x; *outY=y;
 return result;
}

void HyScreen_ProjectToVec(T_fn_8036ED9C_arg0 *arg0, s32 arg1, s32 arg2, f32 *arg3) {
    M2C_UNK HyScreen_Project(T_fn_8036ED9C_arg0 *, s32, s32, f32 *, f32 *);
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;

    HyScreen_Project(arg0, arg1, arg2, &spC, &sp8);
    y = sp8;
    x = spC;
    arg3[0] = x;
    arg3[1] = y;
    arg3[2] = 0.0f;
    arg3[3] = 1.0f;
}

#ifdef TARGET_PC
/* PC: real signature per callers (text_801B0EA0.cpp, text_8001A024.cpp, ...): r4 = view matrix, r5 = centre, f1 = radius;
   r4/r5 pass through to IzMtx_MultVec(p, mtx, centre) */
s32 HyScreen_IsSphereVisible(HyScreen *arg0, s32 arg1, f32 *arg2, f32 farg0) {
 f32 p[3]; f32 inv, xs, ys, z;
 T_fn_8036ED9C_arg0 *obj = (T_fn_8036ED9C_arg0 *)arg0;
 IzMtx_MultVec(p, arg1, arg2);
#else
s32 HyScreen_IsSphereVisible(HyScreen *arg0, f32 farg0) {
 f32 p[3]; f32 inv, xs, ys, z;
 T_fn_8036ED9C_arg0 *obj = (T_fn_8036ED9C_arg0 *)arg0;
 IzMtx_MultVec(p);
#endif
 z = p[2]-farg0;
 if(z > -obj->f60 || p[2]+farg0 < -arg0->f64) return 0;
 inv=-1.0f/z;

 xs=inv*(obj->f54*arg0->f5C);
 ys=inv*-(obj->f58*arg0->f5C);
 if(ys*(p[1]-farg0)+obj->f50 < obj->f40) return 0;
 if(ys*(p[1]+farg0)+obj->f50 > obj->f48) return 0;

 if(xs*(p[0]+farg0)+obj->f4C < obj->f3C) return 0;
 return !(xs*(p[0]-farg0)+obj->f4C > obj->f44);
}

M2C_UNK HyScreen_Init(HyScreen *arg0, u8 *arg1);

M2C_UNK HyScreen_Init(HyScreen *arg0, u8 *arg1) {
    void HyScreen_SetFov(HyScreen *, s32);
    f32 HySystem_GetScreenWidth(void);
    f32 HySystem_GetScreenHeight(void);
    f32 height;
    f64 h;
    V_fn_8036F064_arg0 *obj = (V_fn_8036F064_arg0 *)arg0;

    arg0->f0 = 0x52435348;
    arg0->f4 &= ~0x20000000;
    arg0->f68 = HySystem_GetScreenWidth();
    height = HySystem_GetScreenHeight();
    h = height;
    obj->f6C = height;
    obj->f4C = 0.5f * arg0->f68;
    obj->f50 = 0.5f * (f32)h;
    obj->f54 = 1.0f;
    obj->f58 = 1.0f;
    obj->f60 = 1.0f;
    arg0->f64 = 60000.0f;
    obj->f70 = 0.0f;
    obj->f74 = 0.0f;
    obj->f78 = 1.0f;
    obj->f7C = 1.0f;
    HyScreen_SetFov(arg0, 0x2AAA);
    arg0->f80 = 0;
    obj->f3C = 0.0f;
    obj->f40 = 0.0f;
    obj->f44 = arg0->f68;
    obj->f48 = obj->f6C;
    arg0->f84 = 0.0f;
}

void HyScreen_ClampRect(HyScreen *arg0, f32 *arg1) {
    f32 HySystem_GetScreenWidth(void);
    f32 HySystem_GetScreenHeight(void);
    f32 sp8[4];

    sp8[2] = 0.0f;
    sp8[3] = 0.0f;
    sp8[0] = HySystem_GetScreenWidth() - 1.0f;
    sp8[1] = HySystem_GetScreenHeight() - 1.0f;
    if (arg1[0] < sp8[2]) {
        arg1[0] = sp8[2];
    }
    if (arg1[1] < sp8[3]) {
        arg1[1] = sp8[3];
    }
    if (arg1[2] > sp8[0]) {
        arg1[2] = sp8[0];
    }
    if (arg1[3] > sp8[1]) {
        arg1[3] = sp8[1];
    }
}

typedef struct V_fn_8036F1D4_arg0 {
    u8 p0[0x3C];
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    u8 p5C[0x4];
    f32 f60;
    u8 p64[0xC];
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
} V_fn_8036F1D4_arg0;
void HyScreen_Apply(HyScreen *arg0) {
    void HyScreen_ClampRect(HyScreen *, f32 *);
    M2C_UNK IzView_Update();
    M2C_UNK IzView_SetScissor(f32, f32, f32, f32);
    M2C_UNK IzView_SetNear(f32);
    M2C_UNK IzView_SetFar(f32);
    M2C_UNK IzView_SetProjection(f32, f32, f32, f32, f32);
    M2C_UNK IzView_SetViewport(f32, f32, f32, f32);
    M2C_UNK fn_8039CD8C(s32);
    M2C_UNK fn_8039CD9C(f32);
    f32 sp8[4];
    V_fn_8036F1D4_arg0 *obj = (V_fn_8036F1D4_arg0 *)arg0;

    sp8[0] = obj->f3C;
    sp8[1] = obj->f40;
    sp8[2] = obj->f44;
    sp8[3] = obj->f48;
    HyScreen_ClampRect(arg0, sp8);
    IzView_SetProjection(obj->f4C, obj->f50, obj->f54, obj->f58, arg0->f5C);
    IzView_SetNear(-obj->f60);
    IzView_SetFar(-arg0->f64);
    IzView_SetViewport(obj->f70, obj->f74, obj->f78, obj->f7C);
    IzView_SetScissor(sp8[0], sp8[1], sp8[2], sp8[3]);
    fn_8039CD8C(arg0->f80);
    fn_8039CD9C(arg0->f84);
    IzView_Update();
}

s32 HyScreen_ApplyMotion(void *arg0, T_fn_8036F290_arg1 *arg1, s32 arg2) {
    void HyScreen_GetSize(HyScreen *, f32 *, f32 *);
    void HyScreen_SetFov(HyScreen *, s32);
    s32 HyScreen_GetFov(HyScreen *);
    void HyScreen_SetCenter(void *, f32, f32);
    void HyScreen_GetCenter(V_fn_8036ECA4_arg0 *, f32 *, f32 *);
    void HyScreen_SetScale(void *, f32, f32);
    void HyScreen_GetScale(V_fn_8036ECE4_arg0 *, f32 *, f32 *);
    void HyScreen_SetNear(V_fn_8036ED24_arg0 *, f32);
    f32 HyScreen_GetNear(S8036ED2C *);
    void HyScreen_SetFar(HyScreen *, f32);
    f32 HyScreen_GetFar(S8036ED2C *);
    void HyScreenData_Copy(void *, s32);
    void fn_80395928(void *);
    void fn_8039592C(void *, f32);
    void fn_80395934(void *, f32);
    void HyScrParam_SetCenter(void *, f32, f32);
    void HyScrParam_SetScale(void *, f32, f32);
    void HyScrParam_SetFov(void *, f32);
    f32 HyScrParam_GetNear(void *);
    f32 HyScrParam_GetFar(void *);
    void HyScrParam_GetCenter(f32 *, f32 *, void *);
    void HyScrParam_GetScale(f32 *, f32 *, void *);
    f32 HyScrParam_GetFov(void *);
    void HyScmData_Eval(void *, void *, f32);
    u8 mtx[0x28];
    f32 ox;
    f32 oy;
    f32 x;
    f32 y;
    f32 tx;
    f32 ty;
    f32 sx;
    f32 sy;
    s32 ret;

    ret = 0;
    if (arg1->f4 & 0x20000000) {
        HyScreen_GetSize(arg0, &ox, &oy);
        ox *= 0.5f;
        oy *= 0.5f;
        HyScreenData_Copy(mtx, 0);
        fn_8039592C(mtx, -HyScreen_GetNear(arg0));
        fn_80395934(mtx, -HyScreen_GetFar(arg0));
        HyScreen_GetCenter(arg0, &x, &y);
        HyScrParam_SetCenter(mtx, x - ox, y - oy);
        HyScreen_GetScale(arg0, &x, &y);
        HyScrParam_SetScale(mtx, x, y);
        HyScrParam_SetFov(mtx, 9.58738019e-05f * (f32)HyScreen_GetFov(arg0));
        HyScmData_Eval(mtx, arg1->f3C, arg1->f44);
        if (arg2 & 1) {
            HyScreen_SetFov(arg0, 10430.3779f * HyScrParam_GetFov(mtx));
        }
        if (arg2 & 2) {
            HyScrParam_GetCenter(&tx, &ty, mtx);
            HyScreen_SetCenter(arg0, tx + ox, ty + oy);
        }
        if (arg2 & 4) {
            HyScrParam_GetScale(&sx, &sy, mtx);
            HyScreen_SetScale(arg0, sx, sy);
        }
        if (arg2 & 8) {
            HyScreen_SetNear(arg0, -HyScrParam_GetNear(mtx));
        }
        if (arg2 & 0x10) {
            HyScreen_SetFar(arg0, -HyScrParam_GetFar(mtx));
        }
        fn_80395928(mtx);
        ret = 1;
    }
    return ret;
}

void HyScreenMotion_Init(HyScreenMotion *arg0, u8 *arg1) { void HyScmData_Clear(s32); extern const f32 lbl_80575758; arg0->f0=0x4D435348; HyScmData_Clear((s32)&arg0->f3C); arg0->f4&=~0x20000000; arg0->f44_f=lbl_80575758; }

void *HyScreenMotion_ctor(HyScreenMotion *arg0, s32 arg1) {
    M2C_UNK HyBase_ctor(void *, s32);
    void HyScreenMotion_Init(HyScreenMotion *, u8 *);
    s32 HyScmData_Bind(void *, s32);
    M2C_UNK HyError(s32, s32);
    extern void * HyScreenMotion_vtbl[];

    HyBase_ctor(arg0, arg1);
    arg0->f10 = HyScreenMotion_vtbl;
    HyScreenMotion_Init(arg0, (u8 *)HyScreenMotion_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (HyScmData_Bind(&arg0->f3C, arg0->f20) == 0) {
        arg0->f4 |= 0x40000000;
        HyError(3, 0x51);
        return arg0;
    }
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyScreenMotion_dtor(HyScreenMotion *arg0, s32 arg1) {
    M2C_UNK HyScmData_Release(void *);
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern void * HyScreenMotion_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = HyScreenMotion_vtbl;
        if (((s32)arg0->f4) & 0x20000000) {
            HyScmData_Release(&arg0->f3C);
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyScreenMotion_Slot0C(void) {

}

void HyScreenMotion_Slot10(void) {

}

f32 HyScreenMotion_GetFrameCount(HyScreen *arg0) {
    T_8036E288_14 *v8036E288_14;
    extern const f32 lbl_80575758;
    f32 temp_f1;

    temp_f1 = lbl_80575758;
    if (((s32)arg0->f4) & 0x20000000) {
        v8036E288_14 = (T_8036E288_14 *)arg0->f3C;
        temp_f1 = v8036E288_14->f4;
    }
    return temp_f1;
}

void HySprite_AddToPrim(void *arg0, void *arg1, f32 farg0);

void HySprite_AddToPrimEx(void *arg0, void *arg1, s32 arg2, f32 farg0);

void * HyTexCapture_vtbl[];

s32 HyFrameAlloc(s32 arg0);

f32 HySystem_GetScreenWidth(void);

f32 HySystem_GetScreenHeight(void);

#pragma push

#pragma pop

const f32 lbl_80575758 = 0.0f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */

extern void HyBase_Slot1C();
extern void HyBase_Slot18();
extern void HyBase_Release();
void *HyScreen_vtbl[8] = {
    0, 0, &HyScreen_dtor, &HyScreen_Slot0C,
    &HyScreen_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};
void *HyScreenMotion_vtbl[8] = {
    0, 0, &HyScreenMotion_dtor, &HyScreenMotion_Slot0C,
    &HyScreenMotion_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};

#pragma force_active on
s32 gHyPrimActive = 0;  /* 0x805709F8 */
T_lbl_805709FC *gHyPrimList = 0;  /* 0x805709FC */
S8039289C *gHyPrimCurrent = 0;  /* 0x80570A00 */
