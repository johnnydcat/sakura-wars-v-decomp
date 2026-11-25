/* Functions from 0x80079480 to 0x8007BEA0, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* T80079480_temp_r4: object behind MrsPlane_ctor:temp_r4 (inferred from its accesses, s51) */
#define T80079480_temp_r4_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    u8 pB0[0x40]; \
    s32 fF0;
typedef struct T80079480_temp_r4 { T80079480_temp_r4_MEMBERS } T80079480_temp_r4;
/* T80079A30_var_r3: object behind MrsPlane_GetFirstLayer:var_r3, MrsPlane_GetNextLayer:var_r3, MrsPlane_ApplyPalette:count, MrsPlane_load:n (+1 more) (inferred from its accesses, s51) */
#define T80079A30_var_r3_MEMBERS \
    u8 p0[0xA0]; \
    s32 fA0; \
    u8 pA4[0xC]; \
    s32 fB0;
typedef struct T80079A30_var_r3 { T80079A30_var_r3_MEMBERS } T80079A30_var_r3;
/* MrsPlaneEx: object behind MrsPlane_GetNextLayer:arg1, MrsPlane_SaveHsl:item, MrsPlane_loadhsl:node, MrsPlane_face:item (+3 more) (inferred from its accesses, s51) */
/* TSetScale8007_p: object behind SetScale8007:p (inferred from its accesses, s51) */
#define TSetScale8007_p_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x18]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    s32 fF0;
typedef struct TSetScale8007_p { TSetScale8007_p_MEMBERS } TSetScale8007_p;
/* S_ReleaseValue79_80079480: first parameter of ReleaseValue79 */
typedef struct S_ReleaseValue79_80079480 {
    u8 p0[0x4];
    s32 f4;
    void *f8;
    union { s32 fC; f32 fC_1; };
    s32 f10;
} S_ReleaseValue79_80079480;
/* T_MrsPlane_GetDrawRect_arg0: first parameter of MrsPlane_GetDrawRect */
#define T_MrsPlane_GetDrawRect_arg0_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8;
typedef struct T_MrsPlane_GetDrawRect_arg0 { T_MrsPlane_GetDrawRect_arg0_MEMBERS } T_MrsPlane_GetDrawRect_arg0;
/* T_MrsPlane_DisableScale_arg0: first parameter of MrsPlane_DisableScale */
#define T_MrsPlane_DisableScale_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x94]; \
    u8 f9C[1]; /* blend source data */
typedef struct T_MrsPlane_DisableScale_arg0 { T_MrsPlane_DisableScale_arg0_MEMBERS } T_MrsPlane_DisableScale_arg0;
/* MrsPlaneEx: first parameter of MrsPlane_face, MrsPlane_mouth, MrsPlane_eye, MrsPlane_lock */
/* T_MrsPlane_facereq_arg0: first parameter of MrsPlane_facereq */
/* Req8007AE78: one queued request of MrsPlane_facereq (0x14 bytes) */
typedef struct Req8007AE78 { s32 f0; s32 f4; s32 f8; s32 fC; f32 f10; } Req8007AE78;
#define T_MrsPlane_facereq_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    f32 f48; \
    u8 p4C[0x80]; \
    Req8007AE78 fCC[16]; /* queued requests, f20C used */ \
    s32 f20C;
typedef struct T_MrsPlane_facereq_arg0 { T_MrsPlane_facereq_arg0_MEMBERS } T_MrsPlane_facereq_arg0;
/* MrsPlaneParts: vtable MrsPlaneParts_vtbl (auto/text_80079480.c) */
typedef struct MrsPlaneParts {
    u8 p0[0x110];
    T_MrsPlane_GetDrawRect_arg0 *f110;
} MrsPlaneParts;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsPlane_GetDrawRect_temp_r7 T_MrsPlane_GetDrawRect_temp_r7;
typedef struct T_MrsPlane_load_value T_MrsPlane_load_value;
typedef struct T_MrsPlane_RemoveLayer_arg0 T_MrsPlane_RemoveLayer_arg0;
typedef struct T_MrsPlane_RemoveLayer_arg0_fC4 T_MrsPlane_RemoveLayer_arg0_fC4;
typedef struct T_AppendGroup79_str T_AppendGroup79_str;
typedef struct T_MrsPlane_load_value_fD8 T_MrsPlane_load_value_fD8;
typedef struct T_80079480_8 T_80079480_8;
#define T_MrsPlane_GetDrawRect_temp_r7_MEMBERS \
    u8 p0[0xC]; \
    s16 fC; \
    s16 fE; \
    u8 p10[0x8]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24;
struct T_MrsPlane_GetDrawRect_temp_r7 { T_MrsPlane_GetDrawRect_temp_r7_MEMBERS };
typedef struct T_MrsPlane_load_value {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x98];
    u8 fA0[0x30];
    s32 fD0;
    u8 pD4[0x4];
    struct T_MrsPlane_load_value_fD8 *fD8;
    u8 pDC[0x8];
    s32 fE4;
    u8 pE8[0x40];
    u8 f128[0x400];
    s32 f528;
    f32 f52C;
    f32 f530;
    s32 f534;
} T_MrsPlane_load_value;
#define T_MrsPlane_RemoveLayer_arg0_MEMBERS \
    u8 p0[0xC4]; \
    struct T_MrsPlane_RemoveLayer_arg0_fC4 *fC4;
struct T_MrsPlane_RemoveLayer_arg0 { T_MrsPlane_RemoveLayer_arg0_MEMBERS };
#define T_MrsPlane_RemoveLayer_arg0_fC4_MEMBERS \
    u8 p0[0xB0]; \
    struct T_MrsPlane_RemoveLayer_arg0_fC4 *fB0;
struct T_MrsPlane_RemoveLayer_arg0_fC4 { T_MrsPlane_RemoveLayer_arg0_fC4_MEMBERS };
#define T_AppendGroup79_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AppendGroup79_str { T_AppendGroup79_str_MEMBERS };
#define T_MrsPlane_load_value_fD8_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_MrsPlane_load_value_fD8 { T_MrsPlane_load_value_fD8_MEMBERS };
#define T_80079480_8_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_80079480_8 { T_80079480_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
void *IzHslElement_AddChild(void *);
void IzFree(void *,s32);
void *IzStringRep_Create(void *,const char *,s32,s32);
s32 strlen(const char *);
extern char lbl_803E891C[12];
extern char lbl_8056F0E0[8];

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_8007BD18.c) ---- */
extern char lbl_803E8928[];
extern u32 MrsPlaneParts_vtbl[0x8];
extern u32 MrsPlane_vtbl[0x10];

static inline void ReleaseValue79(S_ReleaseValue79_80079480 *node) {
T_AppendGroup79_str *p=PC_CAST(T_AppendGroup79_str *) node->f8;
if(p && --p->f8==0) IzFree(p,0);
}
static inline void AppendInt79(void *parent,s32 value) {
S_ReleaseValue79_80079480 *node=PC_CAST(S_ReleaseValue79_80079480 *) IzHslElement_AddChild(parent);
node->f4=0; node->f10=0; node->fC=value;
ReleaseValue79(node); node->f8=0;
}
static inline void AppendFloat79(void *parent,f32 value) {
S_ReleaseValue79_80079480 *node=PC_CAST(S_ReleaseValue79_80079480 *) IzHslElement_AddChild(parent);
node->f4=0; node->f10=1; node->fC_1=value;
ReleaseValue79(node); node->f8=0;
}
static inline void *AppendGroup79(void *parent,const char *name) {
S_ReleaseValue79_80079480 *node=PC_CAST(S_ReleaseValue79_80079480 *) IzHslElement_AddChild(parent); void *str; s32 len;
node->f4=1; node->f10=2;
ReleaseValue79(node);
if(name && *name) { len=strlen(name); if(!name || len<=0) str=0; else str=IzStringRep_Create(&node->f8,name,len,0); node->f8=str; }
else node->f8=0;
return node;
}
extern T_lbl_8043B210 gGnkSequenceParam;

#ifdef TARGET_PC
typedef union Color8007 { u32 value; struct { u32 rgb:24; u32 alpha:8; } bits; } Color8007; /* PC: LE bit-field order, 'alpha' stays bits 24-31 of value */
#else
typedef union Color8007 { u32 value; struct { u32 alpha:8; u32 rgb:24; } bits; } Color8007;
#endif

typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord79;

#pragma cplusplus on
#include "cpp/GnkTask.hpp"
/* Node8007: an object of the MrsPlaneEx.fC4 list (next link at 0xB0, fA8 its model) */
struct Node8007 : GnkTaskV {
    u8 p34[0x74];
    s32 fA8;
    u8 pAC[0x4];
    struct Node8007 *fB0;
};
#pragma cplusplus reset

/* T_MrsPlane_AddLayer_arg1: an object put on the MrsPlaneEx.fC4 list (C view of Node8007) */
typedef struct T_MrsPlane_AddLayer_arg1 {
    u8 p0[0xA8];
    s32 fA8;
    u8 pAC[0x4];
    void *fB0;
} T_MrsPlane_AddLayer_arg1;
/* MrsPlaneEx: MrsPlane as this unit uses it (the header struct plus the members this unit accesses) */
typedef struct MrsPlaneEx {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    union { ScriptWord79 *f38; s32 f38_1; f32 f38_2; };
    s32 f3C;
    s32 f40;
    s32 f44;
    union { u32 f48; s32 f48_1; };
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    u8 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    s32 f94;
    s32 f98;
    s32 f9C;
    s32 fA0;
    s32 fA4;
    s32 fA8;
    s32 fAC;
    s32 fB0;
    union { void *fB4; s32 fB4_1; };
    union { struct GnuParts *fB8; s32 fB8_1; };
    union { struct GnuPartsEx *fBC; s32 fBC_1; };
    union { void *fC0; s32 fC0_1; };
    void *fC4;
    T_MrsPlane_load_value *fC8;
    u8 fCC[0x18];
    struct T_80079480_8 *fE4;
    u8 pE8[0x124];
    s32 f20C;
    f32 f210;
    void *f214;
    struct MrsPlaneEx_f218 *f218;
    s32 f21C;
    void *f220;
    void *f224;
    struct GnuParts *f228;
} MrsPlaneEx;
static inline void SetScale8007(MrsPlaneEx *arg0, f32 xy, f32 z) {
    TSetScale8007_p *p;

    p = PC_CAST(TSetScale8007_p *) arg0->fC0;
    p->fBC = xy;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = PC_CAST(TSetScale8007_p *) arg0->fC0;
    p->fC0 = xy;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = PC_CAST(TSetScale8007_p *) arg0->fC0;
    p->fA0 = z;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
}

void MrsPlane_ApplyPalette(MrsPlaneEx *);

static inline void *GetBlendSource8007(MrsPlaneEx *arg0) {
    T_MrsPlane_DisableScale_arg0 *temp;

    if (arg0->fB4 != NULL) {
        return arg0->fB4;
    }
    temp = PC_CAST(T_MrsPlane_DisableScale_arg0 *) arg0->f214;
    if (temp != NULL && ((u32)arg0->f9C) == 1) {
        return temp->f9C;
    }
    return NULL;
}

void *MrsPlane_ctor(MrsPlaneEx *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void MrsUnit_ctor(void *, void *, s32);
    void MrsPlane_Clear(MrsPlaneEx *);
    void MrsPlane_Init(MrsPlaneEx *);
    
    s32 var_r0;
    T80079480_temp_r4 *temp_r4;

    MrsUnit_ctor(arg0, arg1, 0x106);
    arg0->f10 = MrsPlane_vtbl;
    MrsPlane_Clear(arg0);
    MrsPlane_Init(arg0);
    arg0->fA0 = arg5;
    var_r0 = 4;
    arg0->f94 = arg2;
    arg0->f98 = arg3;
    arg0->f9C = arg4;
    if (arg4 == 0) {
        var_r0 = 2;
    }
    arg0->fA4 = var_r0;
    temp_r4 = PC_CAST(T80079480_temp_r4 *) arg0->fC0;
    temp_r4->fAC = 320.0f;
    temp_r4->fF0 = (s32) (temp_r4->fF0 | 0x80000000);
    return arg0;
}

/* GnuPartsEx: GnuParts as this unit uses it (the header struct plus the members this unit accesses) */
#define GnuPartsEx_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    u32 f84; \
    u32 f88; \
    u32 f8C; \
    u32 f90; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    u32 fF0; \
    s32 fF4; \
    s32 fF8; \
    void *fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x4]; \
    void *f110;
typedef struct GnuPartsEx { GnuPartsEx_MEMBERS } GnuPartsEx;
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef struct Cmd80079480 { u32 id; u8 *name; PtmfConst pmf; } Cmd80079480;
extern SWV_DATA_CONST Cmd80079480 MrsPlane_CommandTable[11];
void MrsPlane_Init(MrsPlaneEx *arg0) {
s32 GnkNew(M2C_UNK);
void MrsPlane_SetBlend(MrsPlaneEx *,s32);
void *GnuParts_ctor(void *);
#ifdef TARGET_PC
void GnuParts_SetParent(void *, void *);
#else
M2C_UNK GnuParts_SetParent();
#endif
void MrsUnit_AddCommandTable(void *,void *);
GnuPartsEx *p;
arg0->fA0=0;
p=(GnuPartsEx *)GnkNew(0x110);
if(p) p=PC_CAST(GnuPartsEx *) GnuParts_ctor(p);
arg0->fB8=(GnuParts *)p;
p=(GnuPartsEx *)GnkNew(0x110);
if(p) p=PC_CAST(GnuPartsEx *) GnuParts_ctor(p);
arg0->fBC=p;
p=(GnuPartsEx *)GnkNew(0x110);
if(p) p=PC_CAST(GnuPartsEx *) GnuParts_ctor(p);
arg0->fC0=p;
GnuParts_SetParent(arg0->fB8,arg0->fBC);
GnuParts_SetParent(arg0->fC0,arg0->fB8);
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA4=2;
arg0->fAC=8;
arg0->fA8=1;
MrsPlane_SetBlend(arg0,3);
arg0->f4|=0xC0;
arg0->fBC->fF0&=~0x8000;
arg0->fB4=0;
arg0->fB0=0;
arg0->f214=0;
arg0->f21C=0;
p=(GnuPartsEx *)GnkNew(0x114);
if(p) {
GnuParts_ctor(p);
p->f10=MrsPlaneParts_vtbl;
p->f110=arg0;
}
arg0->f228=(GnuParts *)p;
GnuParts_SetParent(p,arg0->fC0);
arg0->f228->fE8=0xFFFE;
arg0->f228->fF0|=0x1000;
arg0->f0=0x4E4C504D;
MrsUnit_AddCommandTable(arg0,(void *)MrsPlane_CommandTable);
}

void MrsPlane_Clear(MrsPlaneEx *arg0) {

    arg0->f218 = 0;
    arg0->fC4 = 0;
    arg0->f210 = 0.0f;
    arg0->f20C = 0;
    arg0->f220 = 0;
    arg0->f224 = 0;
    arg0->fC8 = 0;
}

#pragma cplusplus on
extern "C" void MrsPlane_Release(MrsPlaneEx *);
extern "C" void MrsUnit_dtor(void *,s32);
extern "C" void GnkTask_Delete(void *);
extern "C" void *MrsPlane_dtor(MrsPlaneEx *arg0,s32 arg1){
GnkTaskV *p;
if(arg0){
arg0->f10=MrsPlane_vtbl;
((void (*)(void *))MrsPlane_Release)(arg0);
p=((GnkTaskV *)arg0->fC0);if(p){SWV_VDELETE(p);arg0->fC0=0;}
p=((GnkTaskV *)arg0->fB8);if(p){SWV_VDELETE(p);arg0->fB8=0;}
p=((GnkTaskV *)arg0->fBC);if(p){SWV_VDELETE(p);arg0->fBC=0;}
p=((GnkTaskV *)arg0->fB4);if(p){SWV_VDELETE(p);arg0->fB4=0;}
p=((GnkTaskV *)arg0->f228);if(p){SWV_VDELETE(p);arg0->f228=0;}
MrsUnit_dtor(arg0,0);
if(arg1>0)GnkTask_Delete(arg0);
}
return arg0;
}
#pragma cplusplus reset

void *MrsPlaneParts_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        GnuParts_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *MrsGetUnit(s32);
extern "C" void MrsPartsMgr_Release(void *, s32);
extern "C" void MrsPlane_Release(MrsPlaneEx *arg0) {
 GnkTaskV *node;
 Node8007 *item;
 Node8007 *next;
 void *obj;
 node=((GnkTaskV *)arg0->f218);
 if(node != NULL) {node->m803ABC68(); arg0->f218=0;}
 if(arg0->f220!=NULL) {SWV_VDELETE(((GnkTaskV *)arg0->f220)); arg0->f220=NULL;}
 if(arg0->f224!=NULL) {SWV_VDELETE(((GnkTaskV *)arg0->f224)); arg0->f224=NULL;}
 item=(Node8007 *)arg0->fC4;
 while(item!=NULL) {next=item->fB0; if(item!=NULL) item->m800074F8(); item=next;}
 arg0->fC4=NULL;
 if(arg0->fC8!=0) {
 obj=MrsGetUnit(0x10A);
 if(obj!=NULL) MrsPartsMgr_Release(obj,((s32)arg0->fC8));
 arg0->fC8=0;
 }
 arg0->f4&=~0x8000;
}
#pragma cplusplus reset

void MrsPlane_SetScene(MrsPlaneEx *arg0, s32 arg1) {
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);

    arg0->f214 = (void *)arg1;
    if (arg1 != 0) {
        arg0->f4 = (s32) (arg0->f4 & 0xFFFFFF7F);
    } else {
        MrsPlane_GetFirstLayer(arg0, -1);
        arg0->f4 = (s32) (arg0->f4 | 0x80);
    }
}

void MrsPlane_Phase2Pre(MrsPlaneEx *arg0) {
    GnuPartsEx *temp_r3;
    GnuPartsEx *temp_r3_2;
    T_MrsPlane_DisableScale_arg0 *temp_r4;

    temp_r4 = PC_CAST(T_MrsPlane_DisableScale_arg0 *) arg0->f214;
    if (temp_r4 != NULL) {
        if (temp_r4->f4 & 0x80) {
            temp_r3 = (GnuPartsEx *)arg0->f228;
            temp_r3->fF0 = (s32) (((s32)temp_r3->fF0) | 0x8000);
            return;
        }
        temp_r3_2 = (GnuPartsEx *)arg0->f228;
        temp_r3_2->fF0 = (s32) (((s32)temp_r3_2->fF0) & 0xFFFF7FFF);
    }
}

void MrsPlane_Phase3Pre(MrsPlaneEx *arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);
    u32 flags;

    flags = arg0->f4;
    if (!(flags & 0x80)) {
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    GnuParts_DrawRoot(((s32)arg0->fBC));
}

M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *arg0, s32 arg1) {
    T80079A30_var_r3 *node;

    for (node = PC_CAST(T80079A30_var_r3 *) arg0->fC4; node != NULL; node = PC_CAST(T80079A30_var_r3 *) ((void *)node->fB0)) {
        if (arg1 == -1 || arg1 == node->fA0) {
            return (M2C_UNK)node;
        }
    }
    return 0;
}

s32 MrsPlane_GetNextLayer(MrsPlaneEx *arg0, MrsPlaneEx *arg1, s32 arg2) {
    T80079A30_var_r3 *node;

    for (node = (T80079A30_var_r3 *)(arg1->fB0); node != 0; node = (T80079A30_var_r3 *)node->fB0) {
        if (arg2 == -1 || arg2 == node->fA0) {
            return ((s32)node);
        }
    }
    return 0;
}

void MrsPlane_SetPalette(MrsPlaneEx *arg0, s32 arg1) {
    s32 GnkNew(M2C_UNK);
    void MrsPlane_ApplyPalette(MrsPlaneEx *);
#ifdef TARGET_PC
    void MrsPalette_ctor(void *); /* PC: defined void; mwcc read r3, which still held 'this' */
#else
    s32 MrsPalette_ctor();
#endif
    M2C_UNK MrsPalette_Setup(s32, s32);
    s32 var_r3;

    if ((s32) arg0->fB4_1 == 0) {
        var_r3 = GnkNew(0x334);
        if (var_r3 != 0) {
#ifdef TARGET_PC
            MrsPalette_ctor((void *) var_r3); /* PC: r3 = GnkNew result; var_r3 unchanged */
#else
            var_r3 = MrsPalette_ctor();
#endif
        }
        arg0->fB4_1 = var_r3;
    }
    MrsPalette_Setup(arg0->fB4_1, arg1);
    MrsPlane_ApplyPalette(arg0);
}

#pragma cplusplus on
extern "C" void MrsPlane_ResetPalette(MrsPlaneEx *arg0) {
    GnkTaskV *owned;

    owned = ((GnkTaskV *)arg0->fB4);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->fB4 = NULL;
    }
    MrsPlane_ApplyPalette(arg0);
}
#pragma cplusplus reset

typedef struct MrsPlaneEx_f218 {
    u8 p0[0x3C];
    void *f3C;
} MrsPlaneEx_f218;
void MrsPlane_ApplyPalette(MrsPlaneEx *arg0) {
M2C_UNK MrsPalette_Apply(void *, void *, void *, s32);
M2C_UNK HyPaletteUnit_SetColors(void *, void *);
u8 buf[0x400];
MrsPlaneEx_f218 *obj; void *src; T_MrsPlane_load_value *param; void *dflt; s32 count;
obj=arg0->f218;
if(obj) {
src=GetBlendSource8007(arg0);
param=arg0->fC8;
count=param->f528;
dflt=param->f128;
if(src && count>0) {
MrsPalette_Apply(src,buf,dflt,count);
HyPaletteUnit_SetColors(arg0->f218->f3C,buf);
} else HyPaletteUnit_SetColors(obj->f3C,dflt);
}
}

void MrsPlane_SetBlend(MrsPlaneEx *arg0, s32 arg1) {
    GnuPartsEx *temp_r3;

    arg0->fB8->f94 = arg1;
    temp_r3 = (GnuPartsEx *)arg0->fB8;
    temp_r3->fF0 = (s32) (((s32)temp_r3->fF0) | 0x800);
}

s32 MrsPlane_GetDrawRect(T_MrsPlane_GetDrawRect_arg0 *arg0, f32 *arg1, f32 *arg2) {
    
    s32 temp_r0;
    T_MrsPlane_GetDrawRect_temp_r7 *temp_r7;

    temp_r0 = arg0->fC8;
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r7 = PC_CAST(T_MrsPlane_GetDrawRect_temp_r7 *) (void *) (temp_r0 + 0xA0);
    if (temp_r7 == NULL) {
        return 0;
    }
    arg1[0] = 0.0f;
    arg1[2] = temp_r7->fC;
    arg1[1] = 0.0f;
    arg1[3] = temp_r7->fE;
    arg2[0] = arg1[0] - temp_r7->f18;
    arg2[2] = arg1[2] + temp_r7->f20;
    arg2[1] = arg1[1] - temp_r7->f1C;
    arg2[3] = arg1[3] + temp_r7->f24;
    return 1;
}

void fn_80079CEC(MrsPlaneEx *arg0) {

}

#pragma cplusplus on
extern "C" void fn_80079CF0(MrsPlaneEx *arg0) {
    GnkTaskV *owned;

    owned = ((GnkTaskV *)arg0->f220);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f220 = NULL;
    }
    owned = ((GnkTaskV *)arg0->f224);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f224 = NULL;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void MrsPlane_SaveHsl(MrsPlaneEx *arg0,void *arg1,const char *arg2) {
void MrsSavePartsHsl(void *,s32); void MrsPalette_SaveHsl(void *,void *);
const char *name2,*name3; void *group,*node; MrsPlaneEx *item;
group=AppendGroup79(arg1,arg2);
AppendInt79(group,(u8)arg0->f4);
AppendInt79(group,arg0->f94);
AppendInt79(group,arg0->f98);
AppendInt79(group,arg0->f9C);
AppendInt79(group,arg0->fA0);
AppendInt79(group,arg0->fA4);
AppendInt79(group,arg0->fA8);
AppendInt79(group,arg0->fAC);
AppendInt79(group,arg0->fB0);
MrsSavePartsHsl(group,((s32)arg0->fB8));
MrsSavePartsHsl(group,((s32)arg0->fBC));
MrsSavePartsHsl(group,((s32)arg0->fC0));
if(arg0->fB4) MrsPalette_SaveHsl(arg0->fB4,group);
item=(MrsPlaneEx *)MrsPlane_GetFirstLayer(arg0,-1); name2=lbl_8056F0E0; name3=lbl_803E891C;
for(;item;item=(MrsPlaneEx *)MrsPlane_GetNextLayer(arg0,item,-1)) {
if(item->fA0==2) goto type2; /* goto ladder: a switch compiles to a different compare sequence */
if(item->fA0==3) goto type3;
goto next;
type2: {
node=AppendGroup79(group,name2);
AppendInt79(node,item->fB4_1);
AppendInt79(node,item->fB8_1);
AppendInt79(node,item->fBC_1);
AppendInt79(node,item->fC0_1);
AppendFloat79(node,item->fE4?item->fE4->f3C:0.0f);
} goto next;
type3: {
node=AppendGroup79(group,name3);
AppendInt79(node,item->fC0_1);
AppendInt79(node,item->fB8_1!=0);
}
next:;
}
}
#pragma global_optimizer reset

#pragma cplusplus reset

void MrsPlane_EnableScale(MrsPlaneEx *arg0) {
    T_MrsPlane_load_value *p;

    p = arg0->fC8;
    arg0->f4 = (s32) (arg0->f4 | 0x10);
    if (p != NULL) {
        SetScale8007(arg0, p->f52C, p->f530);
    }
}

void MrsPlane_DisableScale(MrsPlaneEx *arg0) {

    arg0->f4 = (s32) (arg0->f4 & 0xFFFFFFEF);
    SetScale8007(arg0, 1.0f, 0.0f);
}

void MrsPlane_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsPlane_stop(void *arg0) {
    void MrsPlane_Release(MrsPlaneEx *);
    void MrsPlane_Clear(MrsPlaneEx *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsPlane_Release(PC_CAST(MrsPlaneEx *) arg0);
    MrsPlane_Clear(PC_CAST(MrsPlaneEx *) arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsPlane_loadhsl(MrsPlaneEx *arg0) {
    void IzHslNode_Init(void *);
    s32 IzHslNode_GetKind(void *);
    u64 IzHslNode_GetChild(void *, s32);
    u64 IzHslNode_GetValue(void *);
    u64 IzHslNode_GetChildNamed(void *, void *, s32);
    u64 IzHslNode_GetNext(void *);
    u64 IzHslNode_GetNextNamed(void *, void *);
    s32 GnkNew(M2C_UNK);
#ifdef TARGET_PC
    void MrsPalette_ctor(void *);
#else
    s32 MrsPalette_ctor();
#endif
    void MrsPalette_LoadHsl(void *, void *);
    void MrsLoadPartsHsl(void *, void *);
    void MrsUnit_SetResult(void *, s32 *);
    void MrsUnit_InsertCommand5(void *, s32, s32 *, s32 *, s32 *, s32 *, f32 *);
    void MrsUnit_InsertCommand0(void *, s32);
    void MrsUnit_PostCommandWait4(void *, s32, s32, s32 *, s32 *, s32 *, s32 *);
    void MrsUnit_PostCommandWait3(void *, s32, s32, s32 *, s32 *, s32 *);
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);
    s32 MrsPlane_GetNextLayer(MrsPlaneEx *, MrsPlaneEx *, s32);
    void MrsPlane_Release(MrsPlaneEx *);
    void MrsPlane_Clear(MrsPlaneEx *);
    extern char lbl_8056F0E8[6];
    extern char lbl_8056F0F0[8];
    ScriptWord79 src, x, y, z;
    ScriptWord79 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18;
    ScriptWord79 t19, c19, t20, c20, t21, c21, t22, c22, t23;
    ScriptWord79 u0, u1, u2, u3, u4, u5, u6, u7, u8_, u9, u10, u11;
    ScriptWord79 v0, v1, v2, v3, v4, v5;
    ScriptWord79 w0, w1, u12;
    s32 a, b, c, d;
    f32 f;
    s32 k0, k1, k2, k3;
    s32 m0, m1, m2;
    s32 zero;
    ScriptWord79 *p;
    s32 node;
    s32 obj;
    f32 fv;
    s32 g, h;

    p = arg0->f38;
    src.i.hi = p->i.hi;
    src.i.lo = p->i.lo;
    IzHslNode_Init(&x);
    switch (arg0->f58) {
    case 0:
        MrsPlane_Release(arg0);
        MrsPlane_Clear(arg0);
        t0.v = IzHslNode_GetChild(&src, 0); x = t0;
        arg0->f4 &= 0xFFFF0000;
        t1.v = IzHslNode_GetValue(&x);
        arg0->f4 |= (u16)t1.i.lo;
        t2.v = IzHslNode_GetNext(&x); x = t2;
        t3.v = IzHslNode_GetValue(&x); arg0->f94 = t3.i.lo;
        t4.v = IzHslNode_GetNext(&x); x = t4;
        t5.v = IzHslNode_GetValue(&x); arg0->f98 = t5.i.lo;
        t6.v = IzHslNode_GetNext(&x); x = t6;
        t7.v = IzHslNode_GetValue(&x); arg0->f9C = t7.i.lo;
        t8.v = IzHslNode_GetNext(&x); x = t8;
        t9.v = IzHslNode_GetValue(&x); arg0->fA0 = t9.i.lo;
        t10.v = IzHslNode_GetNext(&x); x = t10;
        t11.v = IzHslNode_GetValue(&x); arg0->fA4 = t11.i.lo;
        t12.v = IzHslNode_GetNext(&x); x = t12;
        t13.v = IzHslNode_GetValue(&x); arg0->fA8 = t13.i.lo;
        t14.v = IzHslNode_GetNext(&x); x = t14;
        t15.v = IzHslNode_GetValue(&x); arg0->fAC = t15.i.lo;
        t16.v = IzHslNode_GetNext(&x); x = t16;
        t17.v = IzHslNode_GetValue(&x); arg0->fB0 = t17.i.lo;
        t18.v = IzHslNode_GetNext(&x); x = t18;
        t19.v = IzHslNode_GetChildNamed(&src, lbl_8056F0E8, 0); x = t19; c19 = t19;
        MrsLoadPartsHsl(&c19, arg0->fB8);
        t20.v = IzHslNode_GetChildNamed(&src, lbl_8056F0E8, 1); x = t20; c20 = t20;
        MrsLoadPartsHsl(&c20, arg0->fBC);
        t21.v = IzHslNode_GetChildNamed(&src, lbl_8056F0E8, 2); x = t21; c21 = t21;
        MrsLoadPartsHsl(&c21, arg0->fC0);
        t22.v = IzHslNode_GetChildNamed(&src, lbl_8056F0F0, 0); x = t22;
        if (IzHslNode_GetKind(&x) != 0xC0) {
            if (arg0->fB4 == 0) {
                obj = GnkNew(0x334);
                if (obj != 0) {
#ifdef TARGET_PC
                    MrsPalette_ctor((void *) obj); /* PC: void ctor, r3 still == obj */
#else
                    obj = MrsPalette_ctor(obj);
#endif
                }
                arg0->fB4 = (void *)obj;
            }
            c22 = x;
            MrsPalette_LoadHsl(arg0->fB4, &c22);
        }
        t23.v = IzHslNode_GetChildNamed(&src, lbl_8056F0E0, 0); x = t23;
        while (IzHslNode_GetKind(&x) != 0xC0) {
            u0.v = IzHslNode_GetChild(&x, 0); y = u0;
            u1.v = IzHslNode_GetValue(&y);
            u2.v = IzHslNode_GetNext(&y); y = u2;
            u3.v = IzHslNode_GetValue(&y);
            u4.v = IzHslNode_GetNext(&y); y = u4;
            u5.v = IzHslNode_GetValue(&y);
            u6.v = IzHslNode_GetNext(&y); y = u6;
            u7.v = IzHslNode_GetValue(&y);
            u8_.v = IzHslNode_GetNext(&y); y = u8_;
            u9.v = IzHslNode_GetValue(&y);
            fv = *(f32 *)&u9.i.lo;
            u10.v = IzHslNode_GetNext(&y); y = u10;
            f = fv;
            d = u7.i.lo;
            c = u5.i.lo;
            b = u3.i.lo;
            a = u1.i.lo;
            MrsUnit_InsertCommand5(arg0, 0x1061002, &a, &b, &c, &d, &f);
            u11.v = IzHslNode_GetNextNamed(&x, lbl_8056F0E0); x = u11;
        }
        MrsUnit_InsertCommand0(arg0, 0x1061000);
        arg0->f58++;
        break;
    case 1:
        v0.v = IzHslNode_GetChildNamed(&src, lbl_803E891C, 0); x = v0;
        while (IzHslNode_GetKind(&x) != 0xC0) {
            v1.v = IzHslNode_GetChild(&x, 0); z = v1;
            v2.v = IzHslNode_GetValue(&z); g = v2.i.lo;
            v3.v = IzHslNode_GetNext(&z); z = v3;
            v4.v = IzHslNode_GetValue(&z); h = v4.i.lo;
            v5.v = IzHslNode_GetNext(&z); z = v5;
            for (node = MrsPlane_GetFirstLayer(arg0, -1); node != 0; node = MrsPlane_GetNextLayer(arg0, (MrsPlaneEx *)node, -1)) {
                if (h != 0) {
                    k3 = 1;
                    k2 = g;
                    k1 = 0;
                    k0 = 3;
                    MrsUnit_PostCommandWait4(arg0, node, 0x10B1000, &k0, &k1, &k2, &k3);
                } else {
                    m2 = g;
                    m1 = 1;
                    m0 = 3;
                    MrsUnit_PostCommandWait3(arg0, node, 0x10B1000, &m0, &m1, &m2);
                }
            }
            w0.v = IzHslNode_GetNextNamed(&x, lbl_803E891C); x = w0;
        }
        arg0->f58++;
        break;
    case 2:
        w1.v = IzHslNode_GetChild(&src, 0); x = w1;
        arg0->f4 &= 0xFFFFFF00;
        u12.v = IzHslNode_GetValue(&x);
        arg0->f4 |= (u16)u12.i.lo;
        if (arg0->f4 & 0x40) {
            arg0->f4 |= 0x40;
            arg0->fBC->fF0 &= ~0x8000;
        } else {
            arg0->f4 &= ~0x40;
            arg0->fBC->fF0 |= 0x8000;
        }
        zero = 0;
        MrsUnit_SetResult(arg0, &zero);
        break;
    }
}

void MrsPlane_face(MrsPlaneEx *arg0) {
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);
    s32 MrsPlane_GetNextLayer(MrsPlaneEx *, MrsPlaneEx *, s32);
    M2C_UNK MrsUnit_PostCommandWait8(void *, void *, u32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    void fn_80079CEC(MrsPlaneEx *);
    void fn_80079CF0(MrsPlaneEx *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp38, sp34, sp30, sp2C, sp28, sp24, sp20, sp1C;
    s32 sp18;
    s32 n, a, b, c, d, e;

    n = arg0->f34;
    a = arg0->f38_1;
    b = arg0->f3C;
    if (n < 3) {
        c = 0;
    } else {
        c = arg0->f40;
    }
    if (n < 4) {
        d = 0;
    } else {
        d = arg0->f44;
    }
    if (n < 5) {
        e = 0;
    } else {
        e = arg0->f48_1;
    }
    switch (arg0->f58) {
    case 0: {
        MrsPlaneEx *item = PC_CAST(MrsPlaneEx *) (void *) MrsPlane_GetFirstLayer(arg0, -1);
        while (item != NULL) {
            sp1C = e;
            sp20 = d;
            sp24 = 0;
            sp28 = c;
            sp2C = b;
            sp30 = a;
            sp34 = 0;
            sp38 = 2;
            MrsUnit_PostCommandWait8(arg0, item, 0x10B1000, &sp38, &sp34, &sp30, &sp2C, &sp28, &sp24, &sp20, &sp1C);
            item = PC_CAST(MrsPlaneEx *) (void *) MrsPlane_GetNextLayer(arg0, item, -1);
        }
        arg0->f58 += 1;
        break;
    }
    case 1: {
        s32 count = 0;
        MrsPlaneEx *p = (MrsPlaneEx *) MrsPlane_GetFirstLayer(arg0, -1);
        while (p != NULL) {
            if (p->f80 < 0) {
                count++;
            }
            p = (MrsPlaneEx *) MrsPlane_GetNextLayer(arg0, p, -1);
        }
        if (count > 0 || (((s32)arg0->fC8->f4) & 0x4000)) {
            fn_80079CEC(arg0);
        } else {
            fn_80079CF0(arg0);
        }
        arg0->f20C = 0;
        sp18 = 0;
        MrsUnit_SetResult(arg0, &sp18);
        break;
    }
    }
}

void MrsPlane_facereq(T_MrsPlane_facereq_arg0 *arg0) {
 void MrsUnit_SetResult(void *,s32 *);
 void GnkTagErrorf(void *,const char *,...);
 
 s32 sp10,spC,sp8;
 s32 value; f32 f;
 if(arg0->f4&0x8000) {
 sp10=0; MrsUnit_SetResult(arg0,&sp10); return;
 }
 if(arg0->f20C>=16) {
 GnkTagErrorf(arg0,lbl_803E8928);
 spC=-1; MrsUnit_SetResult(arg0,&spC); return;
 }
 arg0->fCC[arg0->f20C].f0=arg0->f38;
 arg0->fCC[arg0->f20C].f4=arg0->f3C;
 value=arg0->f34>=3?arg0->f40:0;
 arg0->fCC[arg0->f20C].f8=value;
 value=arg0->f34>=4?arg0->f44:0;
 arg0->fCC[arg0->f20C].fC=value;
 f=arg0->f34>=5?arg0->f48:0.0f;
 arg0->fCC[arg0->f20C].f10=f;
 sp8=++arg0->f20C;
 MrsUnit_SetResult(arg0,&sp8);
}

void MrsPlane_load(MrsPlaneEx *arg0) {
    void *MrsGetUnit(s32);
    s32 GnkNew(M2C_UNK);
    void *GnkTask_New(s32);
    void *MrsPartsMgr_Acquire(void *, s32, s32, s32);
    void *MrsBody_ctor(void *, void *);
    void *MrsClickLayer_ctor(void *, void *);
    void *MrsEffLayer_ctor(void *, void *);
    void *MrsFace_ctor(void *, void *);
    void *HyPalette_ctor(void *, s32, s32, void *);
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);
    M2C_UNK MrsPlane_GetNextLayer(MrsPlaneEx *, MrsPlaneEx *, s32);
    s32 AbkData_GetChunkCount(void *);
    void MrsPlane_Release(MrsPlaneEx *);
    void MrsPlane_ApplyPalette(MrsPlaneEx *);
    void fn_80079CEC(MrsPlaneEx *);
    void fn_80079CF0(MrsPlaneEx *);
    void MrsPlane_EnableScale(MrsPlaneEx *);
    void MrsPlane_AddLayer(MrsPlaneEx *, void *);
    void MrsUnit_SetResult(void *, s32 *);
    void MrsUnit_PostCommandWait1(void *, s32, s32, s32 *);
    void MrsUnit_PostCommandWait2(void *, void *, s32, s32 *, s32 *);
    void MrsUnit_PostCommandWait5(void *, void *, s32, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 sp3C;
    s32 sp38;
    void *sp34;
    T_MrsPlane_load_value *sp30;
    MrsPlaneEx_f218 *sp2C;
    T_MrsPlane_load_value *sp28;
    MrsPlaneEx_f218 *sp24;
    s32 sp20;
    s32 sp1C;
    void *sp18;
    T_MrsPlane_load_value_fD8 *sp14;
    s32 sp10;
    T_MrsPlane_load_value *spC;
    s32 sp8;
    void *mgr;
    T_MrsPlane_load_value *c8;
    void *v128;
    void *value;
    HyPalette *p;
    MrsBody *sub;
    MrsPlaneEx *node;
    void *q3;
    s32 n;
    s32 i;
    s32 zero;

    mgr = MrsGetUnit(0x10A);
    MrsGetUnit(0x105);
    switch (arg0->f58) {
    case 0:
        if (arg0->f4 & 0x8000) {
            sp3C = 0;
            MrsUnit_SetResult(arg0, &sp3C);
            return;
        }
        if (arg0->f34 >= 3) {
            arg0->f94 = ((s32)arg0->f38);
            arg0->f98 = arg0->f3C;
            arg0->f9C = arg0->f40;
        }
        MrsPlane_Release(arg0);
        p = PC_CAST(HyPalette *) ((void *)arg0->fBC);
        arg0->f4 |= 0x40;
        p->fF0 &= 0xFFFF7FFF;
        value = MrsPartsMgr_Acquire(mgr, arg0->f94, arg0->f98, arg0->f9C);
        arg0->fC8 = PC_CAST(T_MrsPlane_load_value *) value;
        sp34 = arg0->fCC;
        sp38 = arg0->f20C;
        MrsUnit_PostCommandWait2(arg0, value, 0x01071000, &sp38, (s32 *) &sp34);
        arg0->f58++;
        return;
    case 1:
        c8 = arg0->fC8;
        sub = (MrsBody *)c8->fA0;
        if (sub != NULL) {
            n = c8->f528;
            v128 = (u8 *)&c8->f128;
            if (n > 0) {
                p = (HyPalette *) GnkNew(0x40);
                if (p != NULL) {
                    p = PC_CAST(HyPalette *) HyPalette_ctor(p, (u8) sub->f28, n, v128);
                }
                arg0->f218 = (MrsPlaneEx_f218 *)p;
                MrsPlane_ApplyPalette(arg0);
            }
            if (arg0->fC8->fD0 != 0) {
                sub = PC_CAST(MrsBody *) GnkTask_New(0xC0);
                if (sub != NULL) {
                    sub = PC_CAST(MrsBody *) MrsBody_ctor(sub, arg0);
                }
                MrsPlane_AddLayer(arg0, sub);
                sp2C = arg0->f218;
                sp30 = arg0->fC8;
                MrsUnit_PostCommandWait2(arg0, sub, 0x010B1001, (s32 *) &sp30, (s32 *) &sp2C);
            }
            i = 0;
            while (i < arg0->fC8->fE4) {
                v128 = GnkTask_New(0xF0);
                if (v128 != NULL) {
                    v128 = MrsFace_ctor(v128, arg0);
                }
                MrsPlane_AddLayer(arg0, v128);
                sp18 = (u8 *)&arg0->fCC;
                sp1C = arg0->f20C;
                sp20 = i;
                sp24 = arg0->f218;
                sp28 = arg0->fC8;
                MrsUnit_PostCommandWait5(arg0, v128, 0x010B1001, (s32 *) &sp28, (s32 *) &sp24, &sp20, &sp1C, (s32 *) &sp18);
                i++;
            }
            if (arg0->f4 & 0x10) {
                MrsPlane_EnableScale(arg0);
            }
            arg0->f58++;
            return;
        }
    case 2:
        arg0->f58 = 2;
        if (arg0->fC8->fD8 != NULL) {
            s32 j;
            void *q;
            j = 0;
            while (j < AbkData_GetChunkCount(arg0->fC8->fD8->f34)) {
                q = GnkTask_New(0xC8);
                if (q != NULL) {
                    q = MrsEffLayer_ctor(q, arg0);
                }
                MrsPlane_AddLayer(arg0, q);
                sp10 = j;
                sp14 = arg0->fC8->fD8;
                MrsUnit_PostCommandWait2(arg0, q, 0x010B1001, (s32 *) &sp14, &sp10);
                j++;
            }
        }
        arg0->f58++;
        return;
    case 3:
        if (arg0->fC8->f534 != 0) {
            q3 = GnkTask_New(0xBC);
            if (q3 != NULL) {
                q3 = MrsClickLayer_ctor(q3, arg0);
            }
            MrsPlane_AddLayer(arg0, q3);
            spC = arg0->fC8;
            MrsUnit_PostCommandWait1(arg0, (s32) q3, 0x010B1001, (s32 *) &spC);
        }
        arg0->f58++;
        return;
    case 4: {
        s32 count;
        count = 0;
        node = (MrsPlaneEx *) MrsPlane_GetFirstLayer(arg0, -1);
        while (node != NULL) {
            if (node->f80 < 0) {
                count++;
            }
            node = (MrsPlaneEx *) MrsPlane_GetNextLayer(arg0, node, -1);
        }
        if (count > 0 || (arg0->fC8->f4 & 0x4000)) {
            fn_80079CEC(arg0);
        } else {
            fn_80079CF0(arg0);
        }
        arg0->f58++;
        arg0->fA4 = (s8) arg0->fA4;
        arg0->fAC = (s16) arg0->fAC;
        arg0->f20C = 0;
#ifdef TARGET_PC
        arg0->f4 |= 0x8000; /* PC: big-endian bit-field 'done' (bit 15 from LSB) */
#else
        ((struct { u32 pad : 16; u32 done : 1; u32 rest : 15; } *) (&arg0->f4))->done = 1;
#endif
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
    }
}

void MrsPlane_mouth(MrsPlaneEx *arg0) {
    void MrsPlane_SetMouth(MrsPlaneEx *, s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsPlane_SetMouth(arg0, arg0->f38_1, arg0->f3C);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsPlane_eye(MrsPlaneEx *arg0) {
    void MrsPlane_SetEye(MrsPlaneEx *, s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsPlane_SetEye(arg0, arg0->f38_1, arg0->f3C);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsPlane_lock(MrsPlaneEx *arg0) {
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);
    M2C_UNK MrsPlane_GetNextLayer(MrsPlaneEx *, MrsPlaneEx *, s32);
    void MrsUnit_SetResult(void *, s32 *);
    void MrsUnit_PostCommandWait1(void *, s32, s32, s32 *);
    s32 spC;
    s32 sp8;
    s32 i;

    switch (arg0->f58) {
    case 0:
        for (i = MrsPlane_GetFirstLayer(arg0, -1); i != 0; i = MrsPlane_GetNextLayer(arg0, (MrsPlaneEx *)i, -1)) {
            spC = arg0->f38_1;
            MrsUnit_PostCommandWait1(arg0, i, 0x010B1002, &spC);
        }
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

/* MrsLayerEx: MrsLayer as this unit uses it (the header struct plus the members this unit accesses) */
#define MrsLayerEx_MEMBERS \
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
    s32 f38; \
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
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    s32 fAC; \
    s32 fB0; \
    u8 pB4[0x3C]; \
    u32 fF0;
typedef struct MrsLayerEx { MrsLayerEx_MEMBERS } MrsLayerEx;
void MrsPlane_fade(MrsPlaneEx *arg0){
u32 MrsLayer_GetBlend(void*);
f32 MrsGetFadeSpeed(void);
void MrsUnit_SetResult(void*,s32*);
void MrsUnit_PostCommandWait2(void*,void*,s32,s32*,s32*);
s32 sp18,sp14,sp10,spC,sp8;
f32 delta,duration,alpha,other;
s32 count,mode,flags;
MrsLayerEx *node,*p;
Color8007 color, first;
count=arg0->f34;
if(count>=1)duration=arg0->f38_2;else duration=14.0f;
if(duration<=1.0f)duration=1.0f;
if(arg0->f9C==0){
if(count>=2)mode=arg0->f3C;else mode=2;
}else if(count>=3)mode=arg0->f40;else mode=1;
switch(arg0->f58){
case 0:
if(!(mode&15)){sp18=0;MrsUnit_SetResult(arg0,&sp18);return;}
flags=arg0->f4&0x40;
if(!flags && (arg0->f4&0x20)){sp14=0;MrsUnit_SetResult(arg0,&sp14);return;}
if(!flags)arg0->fA8=1;
else switch(mode&0xF0){case 0:arg0->fA8=2;break;case 16:arg0->fA8=0;break;}
if(arg0->f4&0x40){
for(node=(MrsLayerEx *)MrsPlane_GetFirstLayer(arg0,-1);node;node=(MrsLayerEx *)MrsPlane_GetNextLayer(arg0,(MrsPlaneEx *)node,-1)){
spC=2;sp10=3;MrsUnit_PostCommandWait2(arg0,node,0x010B1000,&sp10,&spC);
}
}
arg0->f210=duration;++arg0->f58;break;
case 1:
p=PC_CAST(MrsLayerEx *) ((void *)arg0->fBC);p->fF0|=0x8000;
delta=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f210-=delta*MrsGetFadeSpeed();
if(arg0->f210<0.0f)arg0->f210=0.0f;
if(arg0->f4&0x40){
switch(mode&15){
case 1:case 2:alpha=1.0f-arg0->f210/duration;other=alpha;break;
case 3:other=1.0f;alpha=other-arg0->f210/duration;break;
}
}else{
switch(mode&15){
case 1:case 3:alpha=arg0->f210/duration;other=alpha;break;
case 2:other=1.0f;alpha=arg0->f210/duration;break;
}
}
for(node=(MrsLayerEx *)MrsPlane_GetFirstLayer(arg0,-1);node;node=(MrsLayerEx *)MrsPlane_GetNextLayer(arg0,(MrsPlaneEx *)node,-1)){
if(MrsLayer_GetBlend(node)<=2U){
p=PC_CAST(MrsLayerEx *) node->fA8;
first.value=(s32)(255.0f*other)<<24;first.value|=p->f74&0xFFFFFF;p->f74=first.value;
color.value=p->f78&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
p->f78=color.value;
color.value=((u32)p->f7C)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
p->f7C=(void *)color.value;
color.value=p->f80&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
p->f80=color.value;
}else{
p=PC_CAST(MrsLayerEx *) node->fA8;
first.value=(s32)(255.0f*alpha)<<24;first.value|=p->f74&0xFFFFFF;p->f74=first.value;
color.value=p->f78&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
p->f78=color.value;
color.value=((u32)p->f7C)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
p->f7C=(void *)color.value;
color.value=p->f80&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
p->f80=color.value;
}
}
if(!(arg0->f210>0.0f))++arg0->f58;
break;
case 2:
for(node=(MrsLayerEx *)MrsPlane_GetFirstLayer(arg0,-1);node;node=(MrsLayerEx *)MrsPlane_GetNextLayer(arg0,(MrsPlaneEx *)node,-1)){
p=PC_CAST(MrsLayerEx *) node->fA8;
p->f74=(p->f74&0xFFFFFF)|0xFF000000;
p->f78=(p->f78&0xFFFFFF)|0xFF000000;
p->f7C=(void *)((((u32)p->f7C)&0xFFFFFF)|0xFF000000);
p->f80=(p->f80&0xFFFFFF)|0xFF000000;
}
if(((volatile MrsPlaneEx *)arg0)->f4&0x40){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4&=~0x40;
arg0->fBC->fF0|=0x8000;
}else{
arg0->f4|=0x40;
arg0->fBC->fF0&=~0x8000;
}
arg0->fA8=1;
sp8=0;MrsUnit_SetResult(arg0,&sp8);break;
}
}
void MrsPlane_SetMouth(MrsPlaneEx *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);
    M2C_UNK MrsPlane_GetNextLayer(MrsPlaneEx *, MrsPlaneEx *, s32);
    M2C_UNK MrsFace_SetMouth(s32, s32, s32);
    s32 var_r31;

    var_r31 = MrsPlane_GetFirstLayer(arg0, 2);
    while (var_r31 != 0) {
        MrsFace_SetMouth(var_r31, arg1, arg2);
        var_r31 = MrsPlane_GetNextLayer(arg0, (MrsPlaneEx *)var_r31, 2);
    }
}

void MrsPlane_SetEye(MrsPlaneEx *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsPlane_GetFirstLayer(MrsPlaneEx *, s32);
    M2C_UNK MrsPlane_GetNextLayer(MrsPlaneEx *, MrsPlaneEx *, s32);
    M2C_UNK MrsFace_SetEye(s32, s32, s32);
    s32 var_r31;

    var_r31 = MrsPlane_GetFirstLayer(arg0, 2);
    while (var_r31 != 0) {
        MrsFace_SetEye(var_r31, arg1, arg2);
        var_r31 = MrsPlane_GetNextLayer(arg0, (MrsPlaneEx *)var_r31, 2);
    }
}

void MrsPlane_AddLayer(MrsPlaneEx *arg0, void *arg1) {
    T_MrsPlane_AddLayer_arg1 *node = PC_CAST(T_MrsPlane_AddLayer_arg1 *) arg1;
#ifdef TARGET_PC
    void GnuParts_SetParent(void *, void *);
#else
    M2C_UNK GnuParts_SetParent();
#endif
    node->fB0 = arg0->fC4;
    arg0->fC4 = node;
#ifdef TARGET_PC
    GnuParts_SetParent((void *) node->fA8, arg0->fC0); /* PC: 3rd arg was ignored by the callee */
#else
    GnuParts_SetParent(node->fA8, arg0->fC0, arg0);
#endif
}

#pragma cplusplus on
extern "C" void MrsPlane_RemoveLayer(T_MrsPlane_RemoveLayer_arg0 *arg0, GnkTaskV *arg1) {
 Node8007 *cur = (Node8007 *)arg0->fC4;
 Node8007 *prev = 0;
 while (cur != 0) {
 if (cur == arg1) {
 if (prev == 0) arg0->fC4 = (T_MrsPlane_RemoveLayer_arg0_fC4 *)cur->fB0;
 else prev->fB0 = cur->fB0;
 cur->m800074F8(); return;
 }
 prev = cur; cur = cur->fB0;
 }
}
extern "C" void HyPrim_Begin(void);
extern "C" void HyPrim_End(void);
extern "C" void HyPrim_BeginPacket(s32,s32);
extern "C" void HyPrim_AddFlatVerts(void*,s32,s32,u32);
extern "C" void MrsPlaneParts_Draw(MrsPlaneParts *arg0) {

f32 vertices[20];

f32 outer[4],inner[4];
T_MrsPlane_GetDrawRect_arg0 *p = arg0->f110;
if(p && MrsPlane_GetDrawRect(p,outer,inner)) {
HyPrim_Begin();
HyPrim_BeginPacket(8,1);
{ f32 w,z,x,y,bottom,right;
z=0.0f; w=1.0f; y=outer[1]; x=outer[0]; bottom=outer[3]; right=outer[2];
vertices[0]=x; vertices[1]=y; vertices[2]=z; vertices[3]=w;
vertices[4]=x; vertices[5]=bottom; vertices[6]=z; vertices[7]=w;
vertices[8]=right; vertices[9]=bottom; vertices[10]=z; vertices[11]=w;
vertices[12]=right; vertices[13]=y; vertices[14]=z; vertices[15]=w;
vertices[16]=x; vertices[17]=y; vertices[18]=z; vertices[19]=w;
HyPrim_AddFlatVerts(vertices,5,5,0xff00ff00);
}
{ f32 w,z,x,y,bottom,right;
z=0.0f; w=1.0f; y=inner[1]; x=inner[0]; bottom=inner[3]; right=inner[2];
vertices[0]=x; vertices[1]=y; vertices[2]=z; vertices[3]=w;
vertices[4]=x; vertices[5]=bottom; vertices[6]=z; vertices[7]=w;
vertices[8]=right; vertices[9]=bottom; vertices[10]=z; vertices[11]=w;
vertices[12]=right; vertices[13]=y; vertices[14]=z; vertices[15]=w;
vertices[16]=x; vertices[17]=y; vertices[18]=z; vertices[19]=w;
HyPrim_AddFlatVerts(vertices,5,5,0xff0000ff);
}
HyPrim_End();
}
}

/* ---- the file's data and static initialiser (merged from auto/text_8007BD18.c) ---- */
#pragma cplusplus off /* the code above leaves C++ mode on; the initialiser part is C */
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void GnuParts_CalcMatrix();
extern void GnuParts_GetNodeMatrix();
extern void GnuParts_GetNodeIndex();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_8056F098[];
extern u8 lbl_8056F0A0[];
extern u8 lbl_8056F0A8[];
extern u8 lbl_8056F0B0[];
extern u8 lbl_8056F0B8[];
extern u8 lbl_8056F0C0[];
extern u8 lbl_8056F0C8[];
extern u8 lbl_8056F0CC[];
extern u8 lbl_8056F0D4[];
extern u8 lbl_8056F0DC[];
/* MrsPlane_CommandTable: command table {id, name, member function} passed to MrsUnit_AddCommandTable; the PTMFs are filled by the
   static initialiser MrsPlane_SInit (const: the game writes the PTMFs through a cast) */
__declspec(section ".data") extern SWV_DATA_CONST Cmd80079480 MrsPlane_CommandTable[11] = {
    { 0x00000001, lbl_8056F098, { 0, 0, 0 } },
    { 0x00000002, lbl_8056F0A0, { 0, 0, 0 } },
    { 0x00000003, lbl_8056F0A8, { 0, 0, 0 } },
    { 0x01061000, lbl_8056F0A8, { 0, 0, 0 } },
    { 0x01061001, lbl_8056F0B0, { 0, 0, 0 } },
    { 0x01061002, lbl_8056F0B8, { 0, 0, 0 } },
    { 0x01061003, lbl_8056F0C0, { 0, 0, 0 } },
    { 0x01061004, lbl_8056F0C8, { 0, 0, 0 } },
    { 0x01061005, lbl_8056F0CC, { 0, 0, 0 } },
    { 0x01061006, lbl_8056F0D4, { 0, 0, 0 } },
    { 0x00000000, lbl_8056F0DC, { 0, 0, 0 } }
};
char lbl_803E891C[12] = "EffLayer";
char lbl_803E8928[] = "Face Request Full...";
u32 MrsPlaneParts_vtbl[0x8] = { 0x00000000, 0x00000000, (u32)MrsPlaneParts_dtor, (u32)MrsPlaneParts_Draw, (u32)GnuParts_GetNodeMatrix, (u32)GnuParts_GetNodeIndex, (u32)GnuParts_CalcMatrix, 0x00000000 };
u32 MrsPlane_vtbl[0x10] = { 0x00000000, 0x00000000, (u32)MrsPlane_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)MrsPlane_Phase2Pre, (u32)IzTask_Phase2Post, (u32)MrsPlane_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsPlane_SaveHsl, (u32)MrsUnit_PrintStatus };
static PtmfConst lbl_803E8840_ptmf160 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_start };
static PtmfConst lbl_803E8840_ptmf16C = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_stop };
static PtmfConst lbl_803E8840_ptmf178 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_loadhsl };
static PtmfConst lbl_803E8840_ptmf184 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_load };
static PtmfConst lbl_803E8840_ptmf190 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_face };
static PtmfConst lbl_803E8840_ptmf19C = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_facereq };
static PtmfConst lbl_803E8840_ptmf1A8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_mouth };
static PtmfConst lbl_803E8840_ptmf1B4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_eye };
static PtmfConst lbl_803E8840_ptmf1C0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_fade };
static PtmfConst lbl_803E8840_ptmf1CC = { 0x00000000, 0xFFFFFFFF, (u32)MrsPlane_lock };

void MrsPlane_SInit(void) {
    extern const PtmfConst lbl_803C9750;
    *(PtmfConst *)&MrsPlane_CommandTable[0].pmf = lbl_803E8840_ptmf160;
    *(PtmfConst *)&MrsPlane_CommandTable[1].pmf = lbl_803E8840_ptmf16C;
    *(PtmfConst *)&MrsPlane_CommandTable[2].pmf = lbl_803E8840_ptmf178;
    *(PtmfConst *)&MrsPlane_CommandTable[3].pmf = lbl_803E8840_ptmf184;
    *(PtmfConst *)&MrsPlane_CommandTable[4].pmf = lbl_803E8840_ptmf190;
    *(PtmfConst *)&MrsPlane_CommandTable[5].pmf = lbl_803E8840_ptmf19C;
    *(PtmfConst *)&MrsPlane_CommandTable[6].pmf = lbl_803E8840_ptmf1A8;
    *(PtmfConst *)&MrsPlane_CommandTable[7].pmf = lbl_803E8840_ptmf1B4;
    *(PtmfConst *)&MrsPlane_CommandTable[8].pmf = lbl_803E8840_ptmf1C0;
    *(PtmfConst *)&MrsPlane_CommandTable[9].pmf = lbl_803E8840_ptmf1CC;
    *(PtmfConst *)&MrsPlane_CommandTable[10].pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30AC)(void) = MrsPlane_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F098[6] = "start";
u8 lbl_8056F0A0[5] = "stop";
u8 lbl_8056F0A8[5] = "load";
u8 lbl_8056F0B0[5] = "face";
u8 lbl_8056F0B8[8] = "facereq";
u8 lbl_8056F0C0[6] = "mouth";
u8 lbl_8056F0C8[4] = "eye";
u8 lbl_8056F0CC[5] = "fade";
u8 lbl_8056F0D4[5] = "lock";
u8 lbl_8056F0DC[4] = "\0\0\0";
char lbl_8056F0E0[8] = "FaceReq";
char lbl_8056F0E8[6] = "Parts";
char lbl_8056F0F0[8] = "Palette";
