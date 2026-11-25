/* Functions from 0x80026AFC to 0x80028B0C, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/GnkTask.hpp"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80027A10_0 {
    u8 p0[0x4];
    f32 f4;
    u8 p8[0x8];
    u32 f10;
    u32 f14;
    u8 p18[0x4];
    u32 f1C;
    u8 p20[0x24];
    u32 f44;
    f32 f48;
    f32 f4C;
    u8 p50[0x20];
    u32 f70;
    f32 f74;
    f32 f78;
} Vfn_80027A10_0;
/* T_S_SetSlot_800373F4_80026AFC_120: what S_SetSlot_800373F4_80026AFC.f120 points to (struct conversion, step 5) */
#define T_S_SetSlot_800373F4_80026AFC_120_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
typedef struct T_S_SetSlot_800373F4_80026AFC_120 { T_S_SetSlot_800373F4_80026AFC_120_MEMBERS } T_S_SetSlot_800373F4_80026AFC_120;
/* S_SetSlot_800373F4_80026AFC: first parameter of SetSlot_800373F4 */
#define S_SetSlot_800373F4_80026AFC_MEMBERS \
    u8 p0[0x120]; \
    struct T_S_SetSlot_800373F4_80026AFC_120 *f120;
typedef struct S_SetSlot_800373F4_80026AFC { S_SetSlot_800373F4_80026AFC_MEMBERS } S_SetSlot_800373F4_80026AFC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803E52A0_24_f40 T_Obj803E52A0_24_f40;
typedef struct Obj803E52A0_f8 Obj803E52A0_f8;
typedef struct Obj803E52A0_f8_f10 Obj803E52A0_f8_f10;
typedef struct T_fn_80028380_v T_fn_80028380_v;
#define T_Obj803E52A0_24_f40_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
struct T_Obj803E52A0_24_f40 { T_Obj803E52A0_24_f40_MEMBERS };
#define Obj803E52A0_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E52A0_f8_f10 *f10;
struct Obj803E52A0_f8 { Obj803E52A0_f8_MEMBERS };
#define Obj803E52A0_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct Obj803E52A0_f8_f10 { Obj803E52A0_f8_f10_MEMBERS };
#define T_fn_80028380_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80028380_v { T_fn_80028380_v_MEMBERS };
extern void *AbkAction120_vtbl[16];

void IzVec_Normalize(s32,s32);

    M2C_UNK HyCamera_GetViewMatrixPtr(s32);

    M2C_UNK IzMtx_Copy(u32, u32);
    
M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);
M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);
void HyScreen_Project(s32,s32,s32,f32*,f32*);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzVec_Sub(void*,void*,void*);

M2C_UNK HyEnv_SetDrawTextureIndexed(void*,s32,s32);

M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

M2C_UNK IzVec_Copy();
typedef struct Vec80036E70 { f32 x,y,z,w; } Vec80036E70;

M2C_UNK IzKeyCurve_Eval(void*,void*,f32);
void IzVec_Scale(void*,void*,f32);

s32 GnkNew(s32);

s32 IzFtoI(f32);

#define N_fn_80026DE4_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
typedef struct N_fn_80026DE4_lbl_805709A0 { N_fn_80026DE4_lbl_805709A0_MEMBERS } N_fn_80026DE4_lbl_805709A0;
extern N_fn_80026DE4_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;
typedef struct ColorVertexPair { ColorVertex v[2]; } ColorVertexPair;

static inline void SetSlot_800373F4(S_SetSlot_800373F4_80026AFC *ctx, s32 slot) {
 M2C_UNK HyEnv_CommitAttr(void *);
 HyEnv_CommitAttr(ctx);
 ctx->f120->f4C=slot;
}

typedef struct SplineState27A10 {
    u8 p0[0x28];
    f32 *uv;
    Vfn_80027A10_0 *data;
    Vtx_80025B28 *vertices;
    void *unk34;
    void *unk38;
    void *curveA;
    void *curveB;
    u8 *nodesA;
    u8 *nodesB;
    f32 *posA;
    f32 *posB;
    f32 *times;
    s32 *valid;
    s32 vertexCount;
    s32 samples;
    s32 index;
    s32 capacity;
    s32 unk6c;
    s32 unk70;
    s32 unk74;
    f32 time;
    f32 previous;
} SplineState27A10;
static inline void SplineVertex27A10(Vtx_80025B28 *v,f32 x,f32 y,f32 z,f32 u,f32 t) {
v->pos.x=x;v->pos.y=y;v->pos.z=z;v->u=u;v->v=t;
}

static inline void Vec3Set_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *s) {
    f32 z = s->z;
    f32 y = s->y;
    f32 x = s->x;
    d->x = x;
    d->y = y;
    d->z = z;
}


#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

static inline void DeleteObj10(GnkTaskV *p) { SWV_VDELETE(p); } 

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline void SetVec4_80031B38(T_fn_80028380_v *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}


static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetLocalTime(void *arg0);

s32 fn_80022E30(void *arg0);

void AbkAction_AddParam(void);

void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);

s32 fn_800241D8(void *arg0);

M2C_UNK AbkAction120_ctor(AbkAction120 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction120_vtbl;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f38 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f70 = 0;
    arg0->f64 = 0;
    arg0->f78 = 0.0f;
    arg0->f7C = 0.0f;
    arg0->f74 = 3;
    return (M2C_UNK) arg0;
}

void *AbkAction120_dtor(AbkAction120 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkAction120_FreeWork(AbkAction120 *arg0, void *unused1);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction120_vtbl;
        AbkAction120_FreeWork(arg0, AbkAction120_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkAction120_FreeWork(AbkAction120 *arg0, void *unused1);

void AbkAction120_FreeWork(AbkAction120 *arg0, void *unused1) {
 M2C_UNK IzHeap_Free(s32,s32,s32);
 extern s32 gAbkWorkHeap;
 GnkTaskV *q;
 GnkTaskV *r;
 q=(GnkTaskV *)arg0->f40; if(q!=0){DeleteObj10(q);arg0->f40 = (s32)0;}
 r=(GnkTaskV *)arg0->f3C; if(r!=0){DeleteObj10(r);arg0->f3C = (s32)0;}
 if(arg0->f58!=0){IzHeap_Free(gAbkWorkHeap,(s32)arg0->f58,0);arg0->f58=0;}
 if(arg0->f54!=0){IzHeap_Free(gAbkWorkHeap,arg0->f54,0);arg0->f54=0;}
 if(arg0->f50!=0){IzHeap_Free(gAbkWorkHeap,arg0->f50,0);arg0->f50=0;}
 if(arg0->f4C!=0){IzHeap_Free(gAbkWorkHeap,arg0->f4C,0);arg0->f4C=0;}
 if(arg0->f48!=0){IzHeap_Free(gAbkWorkHeap,arg0->f48,0);arg0->f48=0;}
 if(arg0->f44!=0){IzHeap_Free(gAbkWorkHeap,arg0->f44,0);arg0->f44=0;}
 if((s32)arg0->f38!=0){IzHeap_Free(gAbkWorkHeap,(s32)arg0->f38,0);arg0->f38 = 0;}
 if((s32)arg0->f30!=0){IzHeap_Free(gAbkWorkHeap,(s32)arg0->f30,0);arg0->f30 = 0;}
}

#ifdef TARGET_PC
void * AbkAction120_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction120_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction120_ctor(AbkAction120 *, void *, M2C_UNK, M2C_UNK);
    AbkAction120 *ptr;

    ptr = (AbkAction120 *)AbkNew(0x94);
    if (ptr != NULL) {
        AbkAction120_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction120_GetType(void) {
    return 0x78;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
/* unit-local structs (m2 fork A) */
void AbkAction120_CalcEnter(AbkAction120 *arg0) {
s32 IzHeap_Alloc(s32,s32,s32); s32 IzKeyCurve_ctor2(s32,s32,s32);
void HyScreen_GetSize(s32,void*,void*); void fn_80027540(AbkAction120 *,f32);
extern s32 gAbkWorkHeap; extern N_fn_80026DE4_lbl_805709A0 *gHyCurrentEnv; 
T_Obj803E52A0_2C *data; s32 obj, count; f32 low,high;
data=arg0->f2C;
if(SwapF32Pair_8005F35C(&data->f40) > SwapF32Pair_8005F35C(&data->f6C))
{ count=IzFtoI(255.0f*SwapF32Pair_8005F35C(&data->f40)/SwapF32Pair_8005F35C(&data->fC)); arg0->f6C=count; }
else { count=IzFtoI(255.0f*SwapF32p_8004747C(&data->f6C)/SwapF32p_8004747C(&data->fC)); arg0->f6C=count; }
while((f32)arg0->f6C*SwapF32p_8004747C(&arg0->f2C->fC)<255.0f) arg0->f6C++;
data=arg0->f2C;
arg0->f68=SwapU32_80048E44(data->f10)+1;
arg0->f60=SwapU32_80048E44(data->f14)+1;
arg0->f5C=arg0->f60*2;
arg0->f74=SwapU32_80048E44(data->f20);
arg0->f30_v = (Obj803E52A0_vtx *)(IzHeap_Alloc(gAbkWorkHeap,arg0->f5C*24,0));
arg0->f38 = (s32 *)(IzHeap_Alloc(gAbkWorkHeap,arg0->f5C*4,0));
arg0->f44=IzHeap_Alloc(gAbkWorkHeap,arg0->f68*88,0);
arg0->f48=IzHeap_Alloc(gAbkWorkHeap,arg0->f68*88,0);
arg0->f4C=IzHeap_Alloc(gAbkWorkHeap,arg0->f68*16,0);
arg0->f50=IzHeap_Alloc(gAbkWorkHeap,arg0->f68*16,0);
arg0->f54=IzHeap_Alloc(gAbkWorkHeap,arg0->f68*4,0);
arg0->f58=(s32 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f68*4,0);
if((s32)arg0->f30!=0&&(s32)arg0->f38!=0&&arg0->f44!=0&&arg0->f48!=0&&arg0->f58!=0&&arg0->f4C!=0&&arg0->f50!=0&&arg0->f54!=0) {
obj=GnkNew(0x2C); if(obj) obj=IzKeyCurve_ctor2(obj,arg0->f44,arg0->f68); arg0->f3C=obj;
obj=GnkNew(0x2C); if(obj) obj=IzKeyCurve_ctor2(obj,arg0->f48,arg0->f68); arg0->f40=obj;
if(arg0->f3C&&obj) {
arg0->f34=fn_800241D8(arg0->f28);
HyScreen_GetSize(gHyCurrentEnv->f28,&arg0->f80,&arg0->f84);
arg0->f88=SwapF32p_8004747C(&arg0->f2C->f84)-SwapF32p_8004747C(&arg0->f2C->f80);
arg0->f8C=(high=SwapF32p_8004747C(&arg0->f2C->f8C))-SwapF32p_8004747C(&arg0->f2C->f88);
fn_80027540(arg0,high);return;
}}
arg0->f0|=0x40000000;
}
#pragma pop

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AbkAction120_CalcUpdate(AbkAction120 *arg0,s32 arg1,f32 dt) {
 void fn_80027540(AbkAction120 *, f32); void fn_80027A10(AbkAction120 *,s32,f32);
 void fn_800282CC(AbkAction120 *); f64 floor(f64);
 T_Obj803E52A0_24_f40 *owner; T_Obj803E52A0_2C *data; T_Obj803E52A0_2C *dataB; T_Obj803E52A0_2C *data2; f32 time;
 if((arg0->f0&0x40000000) || !(owner=(T_Obj803E52A0_24_f40 *)arg0->f24->f40)) return;
 data=arg0->f2C;
 if(SwapU32_80048E44(data->f0)) {
 time=owner->f4C;
 if(time<SwapF32p_8004747C(&data->f4))return;
 if(time<=0.0001f+SwapF32p_8004747C(&data->f4))fn_80027540(arg0,time);
 }else {
 time=AbkAction_GetLocalTime(arg0);dataB=arg0->f2C;
 if(time<SwapF32p_8004747C(&dataB->f4))return;
 if(time<=0.0001f+SwapF32p_8004747C(&dataB->f4))fn_80027540(arg0,time);
 }
 arg0->f7C=(f32)floor(arg0->f78);
 data2=arg0->f2C;
 time=arg0->f78+dt;
 arg0->f78=time;
 if(time<=SwapF32p_8004747C(&data2->f8)||SwapF32p_8004747C(&data2->f8)<0.0f)fn_80027A10(arg0,arg1,dt);
 else if(time<=SwapF32p_8004747C(&data2->f8)+SwapF32p_8004747C(&data2->fC)) {
 fn_80027A10(arg0,arg1,dt);fn_800282CC(arg0);
 }
}
#pragma opt_lifetimes reset

#ifdef TARGET_PC
void AbkAction120_CalcExit(AbkAction120 *arg0, void *arg1) { /* PC: b AbkAction120_FreeWork passes r3/r4 */
#else
void AbkAction120_CalcExit(void) {
#endif
    void AbkAction120_FreeWork(AbkAction120 *arg0, void *unused1);
#ifdef TARGET_PC
    AbkAction120_FreeWork(arg0, arg1);
#else
    ((void (*)(void))AbkAction120_FreeWork)();
#endif
}

void AbkAction120_CalcHold(void) {

}

void AbkAction120_DrawUpdate(AbkAction120 *arg0) {
M2C_UNK HyDrawTexStrip(s32,s32,s32);
M2C_UNK HyEnv_PushMatrix(void *);
M2C_UNK HyEnv_PopMatrix(void *);
s32 HyEnv_GetMatrix(void *);
M2C_UNK HyEnv_SetDrawTextureIndexed(void *,s32,s32);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK IzMtx_Identity(void *);
s32 fn_80022E30(void *);
void fn_80028888(AbkAction120 *);
extern N_fn_80026DE4_lbl_805709A0 *gHyCurrentEnv;
S_SetSlot_800373F4_80026AFC *current;
s32 slot;
S80362BB0 *ctx;
s32 old;
S_SetSlot_800373F4_80026AFC *restore; S80362BB0_f120 *state;
if((arg0->f0&0x40000000) || arg0->f58[1]==0) return;
ctx=(S80362BB0 *)gHyCurrentEnv;
HyEnv_PushAttr(ctx);
HyEnv_SetDrawTextureIndexed(ctx,arg0->f34,arg0->f70);
HyEnv_CommitAttr(ctx);
state=ctx->f120;
state->f4D=(state->f4D&0xF8)|1;
HyEnv_CommitAttr(ctx);
state=ctx->f120;
state->f4D=(state->f4D&0xC7)|0x18;
current=(S_SetSlot_800373F4_80026AFC *)gHyCurrentEnv;
slot=arg0->f74;
old=current->f120->f4C;
SetSlot_800373F4(current,slot);
HyEnv_PushMatrix((void*)gHyCurrentEnv);
IzMtx_Identity((void*)HyEnv_GetMatrix((void*)gHyCurrentEnv));
if(fn_80022E30(arg0)) {
if((arg0->f78 <= SwapF32p_8004747C(&arg0->f2C->f8) + SwapF32p_8004747C(&arg0->f2C->fC))
 || SwapF32p_8004747C(&arg0->f2C->f8) < 0.0f)
 fn_80028888(arg0);
} else {
HyDrawTexStrip((s32)arg0->f30,arg0->f5C,1);
}
HyEnv_PopMatrix((void*)gHyCurrentEnv);
restore=(S_SetSlot_800373F4_80026AFC *)gHyCurrentEnv;
SetSlot_800373F4(restore, old);
HyEnv_PopAttr(ctx);
}
void fn_80027540(AbkAction120 *arg0, f32 arg1) {
    f32 IzItoF(s32);
    s32 IzFtoI(f32);
    ColF_8003E18C color;
    u32 green, rg;
    T_Obj803E52A0_2C *node;
    s32 i, k, n, j;
    f32 f7, f27, f26;
    f32 v18, v40;

    (void) arg1;
    arg0->f64 = 0;
    f7 = IzItoF(arg0->f60 - 1);
    f26=1.0f/f7;
    node = arg0->f2C;
    arg0->f78 = ReadSwapF32(&arg0->f2C->f4);

    i=0; k=0;
    for (; i < arg0->f5C; i += 2, k++) {
        node = arg0->f2C;
        v18 = ReadSwapF32(&arg0->f2C->f18);
        f27 = (f32)k * v18;
        arg0->f30_v[i].f0 = 0.0f;
        arg0->f30_v[i].f4 = 0.0f;
        arg0->f30_v[i].f8 = 0.0f;
        v40 = SwapF32v_800376C4(arg0->f2C->f40);
        arg0->f38[i] = IzFtoI(255.0f * (v40 - f27));
        if (arg0->f38[i] < 0) arg0->f38[i] = 0;
        f7 = IzItoF(arg0->f38[i]) / 255.0f;
        SetColF_8003E18C(&color,f7,ReadSwapF32(&arg0->f2C->f34),ReadSwapF32(&arg0->f2C->f38),ReadSwapF32(&arg0->f2C->f3C));
        rg=(u8)(s32)(255.0f*color.r);
        green=(s32)(255.0f*color.g);
        rg=(rg&~0xFF00)|((green<<8)&0xFF00);
        arg0->f30_v[i].f14 = rg | (((s32)(255.0f*color.a)<<24) | (((s32)(255.0f*color.b)<<16)&0xFF0000));
        arg0->f30_v[i + 1].f0 = 0.0f;
        arg0->f30_v[i + 1].f4 = 0.0f;
        arg0->f30_v[i + 1].f8 = 0.0f;
        v40 = ReadSwapF32(&arg0->f2C->f6C);
        arg0->f38[i + 1] = IzFtoI(255.0f * (v40 - f27));
        if (arg0->f38[i + 1] < 0) arg0->f38[i + 1] = 0;
        f7 = IzItoF(arg0->f38[i + 1]) / 255.0f;
        SetColF_8003E18C(&color,f7,ReadSwapF32(&arg0->f2C->f60),ReadSwapF32(&arg0->f2C->f64),ReadSwapF32(&arg0->f2C->f68));
        rg=(u8)(s32)(255.0f*color.r);
        green=(s32)(255.0f*color.g);
        rg=(rg&~0xFF00)|((green<<8)&0xFF00);
        arg0->f30_v[i + 1].f14 = rg | (((s32)(255.0f*color.a)<<24) | (((s32)(255.0f*color.b)<<16)&0xFF0000));
        if (abda_swap32s(arg0->f2C->f1C) == 0) {
            arg0->f30_v[i].fC = f26 * (f32) k;
            arg0->f30_v[i].f10 = 0.0f;
            arg0->f30_v[i + 1].fC = arg0->f30_v[i].fC;
            arg0->f30_v[i + 1].f10 = 1.0f;
        } else {
            arg0->f30_v[i].fC = 0.0f;
            arg0->f30_v[i].f10 = 0.0f;
            arg0->f30_v[i + 1].fC = 0.0f;
            arg0->f30_v[i + 1].f10 = 1.0f;
        }
    }
    for (j = 0; j < arg0->f68; j++) {
        arg0->f58[j] = 0;
    }
    node = arg0->f2C;
    if (abda_swap32s(arg0->f2C->f1C) == 0) {
        n = arg0->f5C;
        arg0->f30_v[(u32)(n - 2)].fC = 1.0f;
        arg0->f30_v[(u32)(arg0->f5C - 1)].fC = 1.0f;
    }
}

static inline void UV27A10(f32 *u0,f32 *v0,f32 *u1,f32 *v1,Vec80036E70 *dir,Vfn_80027A10_0 *d){f32 x,y;*u0=(x=dir->x)*SwapF32p_8004747C(&d->f4C)+*u0;*v0=(y=dir->y)*SwapF32p_8004747C(&d->f4C)+*v0;*u1=x*SwapF32p_8004747C(&d->f78)+*u1;*v1=y*SwapF32p_8004747C(&d->f78)+*v1;}
void fn_80027A10(AbkAction120 *arg0,s32 arg1,f32 farg0) {
void IzKeyCurve_SetKey(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_80028380(AbkAction120 *,s32,s32,s32);void fn_80028578(AbkAction120 *,s32,void*,void*,s32,f32);
void fn_800286B0(AbkAction120 *,s32,s32,s32);void fn_80028794(AbkAction120 *,s32,s32,s32);
M2C_UNK IzVec_Sub(void*,void*,void*);void IzVec_Normalize(s32,s32);
void IzKeyCurve_SetKeys(void*,void*,u32);M2C_UNK HyCamera_GetPosition(s32,f32*);
f64 ceil(f64);f64 floor(f64);f32 IzItoF(s32);
SplineState27A10 *self=(SplineState27A10*)arg0;
Vec80036E70 a,b,dir,camera,uvdir;
f32 u0,v0,u1,v1;
f32 time,step,width,frac,denom;
s32 vertexOffset,k,j,i,index,next;
u32 raw;
f32 *p;
Vtx_80025B28 *out;
fn_80028380(arg0, (s32)&a, (s32)&b, arg1);
if(!self->valid[0]){
((M2C_UNK (*)(void*,void*))IzVec_Copy)(self->posA,&a);
((M2C_UNK (*)(void*,void*))IzVec_Copy)(self->posB,&b);
self->times[0]=0.0f;
IzKeyCurve_SetKey(self->nodesA,self->times[0],(self->posA)[0],(self->posA)[1],(self->posA)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
IzKeyCurve_SetKey(self->nodesB,self->times[0],(self->posB)[0],(self->posB)[1],(self->posB)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
self->valid[0]=1;
return;
}
time=self->time-SwapF32p_8004747C(&(self->data)->f4);
if(farg0<0.0001f)time+=1.0f;
if(time<0.0f)frac=time-(f32)ceil(time);else frac=time-(f32)floor(time);
if(frac)self->index=IzFtoI(time)+1;
else self->index=IzFtoI(time);
for(i=1;i<self->index;i++)if(!self->valid[i])self->index=i;
if(self->index>=self->capacity){
if(self->time-self->previous>=1.0f){
for(j=0;j<self->capacity-1;j++){
((M2C_UNK (*)(void*,void*))IzVec_Copy)(self->posA+j*4,self->posA+(j+1)*4);
((M2C_UNK (*)(void*,void*))IzVec_Copy)(self->posB+j*4,self->posB+(j+1)*4);
self->times[j]=self->times[j+1];
IzKeyCurve_SetKey(self->nodesA+j*0x58,self->times[j],(self->posA+j*4)[0],(self->posA+j*4)[1],(self->posA+j*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
IzKeyCurve_SetKey(self->nodesB+j*0x58,self->times[j],(self->posB+j*4)[0],(self->posB+j*4)[1],(self->posB+j*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
}}
self->index=self->capacity-1;
raw=(self->data)->f10;
denom=IzItoF(self->samples);
step=IzItoF(abda_swap32s(raw))/denom;
}else step=time/IzItoF(self->samples);
p=self->posA+self->index*4;
Vec3Set_80025B28((Vec3_80025B28*)p,(Vec3_80025B28*)&a);p[3]=1.0f;
p=self->posB+self->index*4;
Vec3Set_80025B28((Vec3_80025B28*)p,(Vec3_80025B28*)&b);p[3]=1.0f;
self->times[self->index]=time;
if(farg0>0.0001f)self->valid[self->index]=1;
index=self->index;
IzKeyCurve_SetKey(self->nodesA+index*0x58,self->times[index],(self->posA+index*4)[0],(self->posA+index*4)[1],(self->posA+index*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
index=self->index;
IzKeyCurve_SetKey(self->nodesB+index*0x58,self->times[index],(self->posB+index*4)[0],(self->posB+index*4)[1],(self->posB+index*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
if(!self->valid[1])return;
IzKeyCurve_SetKeys(self->curveA,self->nodesA,self->index+1);
IzKeyCurve_SetKeys(self->curveB,self->nodesB,self->index+1);
p=self->uv;
denom=IzItoF(abda_swap32s((self->data)->f14));
width=(p[17]-p[15])/denom;
HyCamera_GetPosition(gHyCurrentEnv->f24,(f32*)&camera);
for(k=0,i=0,vertexOffset=0;k<self->vertexCount;i++,vertexOffset+=48,k+=2){
IzKeyCurve_Eval(self->curveA,&a,time);
IzKeyCurve_Eval(self->curveB,&b,time);
IzVec_Sub(&dir,&b,&a);IzVec_Normalize((s32)&dir,(s32)&dir);
fn_80028578(arg0, abda_swap32s((self->data)->f44), (void *)(&a), (void *)(&dir), i, SwapF32p_8004747C(&(self->data)->f48));
fn_80028578(arg0, abda_swap32s((self->data)->f70), (void *)(&b), (void *)(&dir), i, SwapF32p_8004747C(&(self->data)->f74));
switch(abda_swap32s((self->data)->f1C)){
default:
fn_80028794(arg0, (s32)&a, (s32)&b, (s32)&camera);
next=k+1;out=self->vertices;
Vec3Set_80025B28((Vec3_80025B28*)((u8*)out+vertexOffset),(Vec3_80025B28*)&a);next=k+1;out=self->vertices;Vec3Set_80025B28(&out[next].pos,(Vec3_80025B28*)&b);break;
case 1:
u0=width*(f32)i+self->uv[15];
if(u0>self->uv[17])u0=self->uv[17];
fn_80028794(arg0, (s32)&a, (s32)&b, (s32)&camera);
next=k+1;out=self->vertices;
SplineVertex27A10((Vtx_80025B28*)((u8*)self->vertices+vertexOffset),a.x,a.y,a.z,u0,self->uv[16]);
next=k+1;out=self->vertices;
SplineVertex27A10(&out[next],b.x,b.y,b.z,u0,self->uv[18]);break;
case 2:
fn_800286B0(arg0, (s32)&a, (s32)&u0, (s32)&v0);
fn_800286B0(arg0, (s32)&b, (s32)&u1, (s32)&v1);
uvdir.y=v1-v0;uvdir.x=u1-u0;uvdir.z=0.0f;uvdir.w=1.0f;
IzVec_Normalize((s32)&uvdir,(s32)&uvdir);
UV27A10(&u0,&v0,&u1,&v1,&uvdir,self->data);
fn_80028794(arg0, (s32)&a, (s32)&b, (s32)&camera);
next=k+1;out=self->vertices;SplineVertex27A10((Vtx_80025B28*)((u8*)out+vertexOffset),a.x,a.y,a.z,u0,v0);
next=k+1;out=self->vertices;SplineVertex27A10(&out[next],b.x,b.y,b.z,u1,v1);
break;
}
time-=step;if(time<0.0f)time=0.0f;
}
}

void fn_800282CC(AbkAction120 *arg0);

void fn_800282CC(AbkAction120 *arg0) {
    s32 IzFtoI(f32);
    s32 i;
    s32 val;
    f32 f;
    u32 u;
    f32 v;
    Obj803E52A0_vtx *entry;

    for (i = 0; i < arg0->f5C; i++) {
        v = arg0->f2C->f8;
        u = __lwbrx(&v, 0);
        f = *(f32 *) &u;
        val = arg0->f38[i] - arg0->f6C * IzFtoI(arg0->f78 - f);
        if (val < 0) {
            val = 0;
        }
        arg0->f30_v[i].f14 = (val << 24) | (arg0->f30_v[i].f14 & 0xFFFFFF);
    }
}

void fn_80028380(AbkAction120 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80028380(AbkAction120 *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80028ACC(AbkAction120 *, s32, s32);
M2C_UNK HyObject_ConcatNodeMatrix(s32, s32, s32, s32);
M2C_UNK IzMtx_GetTrans(f32 *,void *);
M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
M2C_UNK IzVec_Add(void *, void *, void *);
u8 mtx[0x30];
f32 v[4], rot[4], res[4];
s32 h;
u32 raw;
h = (s32)arg0->f24->f40;
if (h) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = arg0->f2C->f24;
HyObject_ConcatNodeMatrix(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
IzMtx_GetTrans(rot, mtx);
SetVec4_80031B38((T_fn_80028380_v *)v, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C), SwapF32p_8004747C(&arg0->f2C->f30), 1.0f);
IzMtx_MultVecRot(res, mtx, v);
IzVec_Add((void *)arg1, (void *)rot, (void *)res);
raw = arg0->f2C->f50;
if ((s32)ABDA_SWAP32(raw) >= 0) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = arg0->f2C->f50;
HyObject_ConcatNodeMatrix(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
IzMtx_GetTrans(rot, mtx);
}
SetVec4_80031B38((T_fn_80028380_v *)v, SwapF32p_8004747C(&arg0->f2C->f54), SwapF32p_8004747C(&arg0->f2C->f58), SwapF32p_8004747C(&arg0->f2C->f5C), 1.0f);
IzMtx_MultVecRot(res, mtx, v);
IzVec_Add((void *)arg2, (void *)rot, (void *)res);
}
}

void fn_80028578(AbkAction120 *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0);

void fn_80028578(AbkAction120 *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0) {
f32 IzItoF(s32);
void IzVec_Scale(void *,void *,f32);
M2C_UNK IzVec_Add(void *, void *, void *);
f32 sp8[4];
f32 denom, scale;
s32 n;
switch(arg1) {
case 1:
denom=IzItoF(arg0->f60);
IzVec_Scale(sp8,arg3,farg0*(IzItoF(arg4)/denom));
IzVec_Add(arg2,arg2,sp8);
break;
case 2:
n=arg0->f60;
farg0 *= 2.0f;
if(arg4 <= n/2) {
denom=IzItoF(n);
scale=farg0*(IzItoF(arg4)/denom);
} else {
denom=IzItoF(n);
scale=farg0*(IzItoF(arg0->f60-(arg4+1))/denom);
}
IzVec_Scale(sp8,arg3,scale);
IzVec_Add(arg2,arg2,sp8);
break;
}
}

void fn_800286B0(AbkAction120 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800286B0(AbkAction120 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern N_fn_80026DE4_lbl_805709A0 *gHyCurrentEnv;
    s32 HyCamera_GetViewMatrixPtr(s32);
    void HyScreen_Project(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    s32 manager = gHyCurrentEnv->f28;

    HyScreen_Project(manager, HyCamera_GetViewMatrixPtr(gHyCurrentEnv->f24), arg1, &x, &y);
    x = x * (arg0->f88 / arg0->f80) + SwapF32p_8004747C(&arg0->f2C->f80);
    y = y * (arg0->f8C / arg0->f84) + SwapF32p_8004747C(&arg0->f2C->f88);
    fn_80023640(fn_800241D8(arg0->f28), arg2, arg3, x, y);
}

void fn_80028794(AbkAction120 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80028794(AbkAction120 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void IzVec_Normalize(s32,s32);
 M2C_UNK IzVec_Add(void *, void *, void *);
 void IzVec_Scale(void*,void*,f32);
 f32 vec[4];
 u32 u1;
 f32 v1;
 u32 u2;
 f32 v2;
 IzVec_Sub(vec,(void*)arg3,(void*)arg1);
 IzVec_Normalize((s32)vec,(s32)vec);
 v1=arg0->f2C->f7C;
 u1=__lwbrx(&v1,0);
 IzVec_Scale(vec,vec,*(f32*)&u1);
 IzVec_Add((void *)arg1, (void *)arg1, (void *)vec);
 IzVec_Sub(vec,(void*)arg3,(void*)arg2);
 IzVec_Normalize((s32)vec,(s32)vec);
 v2=arg0->f2C->f7C;
 u2=__lwbrx(&v2,0);
 IzVec_Scale(vec,vec,*(f32*)&u2);
 IzVec_Add((void *)arg2, (void *)arg2, (void *)vec);
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80028888(AbkAction120 *arg0) {
s32 IzHeap_Alloc(s32,s32,s32);
M2C_UNK IzHeap_Free(s32,s32,s32);
M2C_UNK HyDrawColorLines(void*,s32,s32);
M2C_UNK HyDrawColorLinesEx(void*,s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
extern N_fn_80026DE4_lbl_805709A0 *gHyCurrentEnv;
S80362BB0 *ctx =(S80362BB0 *)gHyCurrentEnv;
ColorVertex *a=(ColorVertex*)IzHeap_Alloc(gAbkWorkHeap,arg0->f60*16,0);
ColorVertex *b=(ColorVertex*)IzHeap_Alloc(gAbkWorkHeap,arg0->f60*16,0);
ColorVertexPair *c=(ColorVertexPair*)IzHeap_Alloc(gAbkWorkHeap,arg0->f5C*16,0);
ColorVertex *p;
ColorVertex *q;
ColorVertex *r;
s32 i;
if(!a || !b) { arg0->f0|=0x40000000; return; }
p=a; q=b;
for(i=0;i<arg0->f60;i++) {
p->x=arg0->f30[i].f0;
p->y=arg0->f30[i].f4;
p->z=arg0->f30[i].f8;
p->color=0xFF00FF00; p++;
q->x=arg0->f30[i].f18;
q->y=arg0->f30[i].f1C;
q->z=arg0->f30[i].f20;
q->color=0xFFFF0000; q++;
r=c[i].v;
r->x=arg0->f30[i].f0;
r->y=arg0->f30[i].f4;
r->z=arg0->f30[i].f8;
r->color=0xFF0000FF;
r[1].x=arg0->f30[i].f18;
r[1].y=arg0->f30[i].f1C;
r[1].z=arg0->f30[i].f20;
r[1].color=0xFF0000FF;
}
HyEnv_CommitAttr(ctx);
ctx->f120->f1C_f=1.0f;
HyDrawColorLines(a,arg0->f60,0);
HyDrawColorLines(b,arg0->f60,0);
HyDrawColorLinesEx(c,arg0->f5C,2,0);
if(a) IzHeap_Free(gAbkWorkHeap,(s32)a,0);
if(b) IzHeap_Free(gAbkWorkHeap,(s32)b,0);
if(c) IzHeap_Free(gAbkWorkHeap,(s32)c,0);
}

void fn_80028ACC(AbkAction120 *arg0, s32 arg1, s32 arg2);

/* unit-local structs (m2 fork A) */
typedef struct N_fn_80028ACC_arg0 {
    u8 p0[0x8];
    Obj803E52A0_f8 *f8;
} N_fn_80028ACC_arg0;
void fn_80028ACC(AbkAction120 *arg0, s32 arg1, s32 arg2) {
    N_fn_80028ACC_arg0 *self = (N_fn_80028ACC_arg0 *)arg0;
    M2C_UNK IzMtx_Copy(u32, u32);
    M2C_UNK IzMtx_Identity(void*);
    s32 temp_r0;

    temp_r0 = self->f8->f10->f18;
    if (temp_r0 == 1) {
        IzMtx_Copy(arg1, arg0->f20);
        return;
    }
    if (temp_r0 == 2) {
        IzMtx_Copy(arg1, arg2);
        return;
    }
    IzMtx_Identity((void *)arg1);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E52A0-0x803E52E0 */
void *AbkAction120_vtbl[16] = {
    0, 0, &AbkAction120_dtor, &AbkAction120_CalcEnter,
    &AbkAction120_CalcUpdate, &AbkAction120_CalcExit, &AbkAction120_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction120_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
