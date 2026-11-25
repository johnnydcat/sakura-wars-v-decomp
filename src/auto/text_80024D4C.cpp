/* Functions from 0x80024D4C to 0x80026AFC, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/GnkTask.hpp"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S_SetSlot_800373F4_80024D4C_120: what S_SetSlot_800373F4_80024D4C.f120 points to (struct conversion, step 5) */
#define T_S_SetSlot_800373F4_80024D4C_120_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
typedef struct T_S_SetSlot_800373F4_80024D4C_120 { T_S_SetSlot_800373F4_80024D4C_120_MEMBERS } T_S_SetSlot_800373F4_80024D4C_120;
/* S_SetSlot_800373F4_80024D4C: first parameter of SetSlot_800373F4 */
#define S_SetSlot_800373F4_80024D4C_MEMBERS \
    u8 p0[0x120]; \
    struct T_S_SetSlot_800373F4_80024D4C_120 *f120;
typedef struct S_SetSlot_800373F4_80024D4C { S_SetSlot_800373F4_80024D4C_MEMBERS } S_SetSlot_800373F4_80024D4C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800265B4_v T_fn_800265B4_v;
#define T_fn_800265B4_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800265B4_v { T_fn_800265B4_v_MEMBERS };
extern void *AbkAction122_vtbl[16];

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

M2C_UNK IzVec_Copy(s32, s32);

M2C_UNK IzKeyCurve_Eval(void*,void*,f32);
void IzVec_Scale(void*,void*,f32);

s32 GnkNew(s32);

s32 IzFtoI(f32);

typedef struct T_lbl_805709A0 {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
} T_lbl_805709A0;
extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;


static inline void SetSlot_800373F4(S_SetSlot_800373F4_80024D4C *ctx, s32 slot) {
 M2C_UNK HyEnv_CommitAttr(void *);
 HyEnv_CommitAttr(ctx);
 ctx->f120->f4C=slot;
}

typedef Obj803E5260_key Vec4_8003EB0C; /* x, y, z, w */
/* the vector as words: C copies the struct with integer loads, C++ member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords;

static inline void SetUV_80025B28(Vtx_80025B28 *p, f32 u, f32 v) { p->u = u; p->v = v; }

static inline void Vec3Sub_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *a, const Vec3_80025B28 *b) {
    f32 z = a->z - b->z;
    f32 y = a->y - b->y;
    f32 x = a->x - b->x;
    d->z = z;
    d->y = y;
    d->x = x;
}
static inline void Vec3Add_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *a, const Vec3_80025B28 *b) {
    f32 z = a->z + b->z;
    f32 y = a->y + b->y;
    f32 x = a->x + b->x;
    d->z = z;
    d->x = x;
    d->y = y;
}
static inline void Vec3Set_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *s) {
    f32 z = s->z;
    f32 y = s->y;
    f32 x = s->x;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void Vec3Values_80025B28(Vec3_80025B28 *d, f32 x, f32 y, f32 z) { d->x=x; d->y=y; d->z=z; }

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

M2C_UNK IzHeap_Free(s32, void *, s32);

static inline void DeleteObj10(GnkTaskV *p) { SWV_VDELETE(p); } 

typedef void *Ret80022978;
#ifdef TARGET_PC
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);
#else
Ret80022978 AbkAction_ctor(void *);
#endif

static inline void SetVec4_80031B38(T_fn_800265B4_v *p, f32 x, f32 y, f32 z, f32 w) {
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

extern const f32 lbl_8057102C;
static inline u32 PackColor_8002576C(f32 r, f32 g, f32 b, f32 a) {
    struct { f32 r, g, b, a; } c;
    u32 lo;
    u32 hi;
    c.a = a;
    c.r = r;
    c.g = g;
    c.b = b;
    lo = (u8)(s32)(255.0f * c.r);
    hi = (s32)(255.0f * c.g);
    lo = (lo & ~0xFF00) | ((hi << 8) & 0xFF00);
    hi = ((u8)(s32)(255.0f * c.a) << 24) | ((u8)(s32)(255.0f * c.b) << 16);
    return lo | hi;
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetLocalTime(void *arg0);

void AbkAction_AddParam(void);

void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);

s32 fn_800241D8(void *arg0);

M2C_UNK AbkAction122_ctor(AbkAction122 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction122_vtbl;
    arg0->f14 |= 0x40;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f70 = 0;
    arg0->f44 = 0;
    arg0->f3C = 0;
    arg0->f4C = 0.0f;
    arg0->f30 = 3;
    return (M2C_UNK) arg0;
}

void *AbkAction122_dtor(AbkAction122 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    M2C_UNK AbkAction122_FreeWork(AbkAction122 *arg0, void *unused1);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction122_vtbl;
        AbkAction122_FreeWork(arg0, AbkAction122_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK AbkAction122_FreeWork(AbkAction122 *arg0, void *unused1);

M2C_UNK AbkAction122_FreeWork(AbkAction122 *arg0, void *unused1) {
 M2C_UNK IzHeap_Free(s32,void *,s32);
 extern s32 gAbkWorkHeap;
 GnkTaskV *q;
 q=(GnkTaskV *)arg0->f90; if(q!=0){DeleteObj10(q);arg0->f90 = 0;}
 if(arg0->f8C!=0){IzHeap_Free(gAbkWorkHeap,arg0->f8C,0);arg0->f8C=0;}
 if(arg0->f88!=0){IzHeap_Free(gAbkWorkHeap,arg0->f88,0);arg0->f88=0;}
 if(arg0->f84!=0){IzHeap_Free(gAbkWorkHeap,arg0->f84,0);arg0->f84=0;}
 if(arg0->f80!=0){IzHeap_Free(gAbkWorkHeap,arg0->f80,0);arg0->f80=0;}
 if(arg0->f7C!=0){IzHeap_Free(gAbkWorkHeap,arg0->f7C,0);arg0->f7C=0;}
 if(arg0->f78!=0){IzHeap_Free(gAbkWorkHeap,arg0->f78,0);arg0->f78=0;}
 if(arg0->f74!=0){IzHeap_Free(gAbkWorkHeap,arg0->f74,0);arg0->f74 = 0;}
}

#ifdef TARGET_PC
void * AbkAction122_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction122_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction122_ctor(AbkAction122 *, void *, M2C_UNK, M2C_UNK);
    AbkAction122 *ptr;

    ptr = (AbkAction122 *)AbkNew(0x94);
    if (ptr != NULL) {
        AbkAction122_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction122_GetType(void) {
    return 0x7A;
}

/* named at their pool position (literals here change AbkAction122_CalcEnter's register allocation) */
extern const f32 lbl_8057100C[1] = {1.0f / 255.0f};
extern const f32 lbl_80571010[1] = {1.0f};
extern const f32 lbl_80571014[1] = {0.5f};
extern const f32 lbl_80571018[1] = {2.0f};

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AbkAction122_CalcEnter(AbkAction122 *arg0) {
s32 IzHeap_Alloc(s32,s32,s32); s32 IzKeyCurve_ctor2(s32,u8 *,s32);
void HyScreen_GetSize(s32,void*,void*); void fn_8002576C(AbkAction122 *,f32);
extern s32 gAbkWorkHeap;
extern T_lbl_805709A0 *gHyCurrentEnv;
extern const f32 lbl_8057100C[1];
extern const f32 lbl_80571010[1];
extern const f32 lbl_80571014[1];
extern const f32 lbl_80571018[1];
f32 value0[2];
f32 value1[2];
f32 value2[2];
f32 value3[2];
f32 value4[2];
f32 value5[2];
f32 value6[2];
f32 value7[2];
f32 value8[2];
f32 value9[2];
T_Obj803E5260_2C *data; u32 count; s32 remainder,obj; f32 high,low0,low5,low7,low9, numerator, sample, upper5, upper7;

if((s32)ABDA_SWAP32(arg0->f2C->f68)<1) goto fail;
value1[0]=arg0->f2C->fC; (*(u32*)&value1[1])=__lwbrx(&value1[0],0); low0=(*(f32*)&(*(u32*)&value1[1]));
value0[0]=arg0->f2C->f50; (*(u32*)&value0[1])=__lwbrx(&value0[0],0); numerator=(*(f32*)&(*(u32*)&value0[1]));
arg0->f50=numerator/low0;
while((value2[0]=arg0->f2C->fC,(*(u32*)&value2[1])=__lwbrx(&value2[0],0), (sample=(*(f32*)&(*(u32*)&value2[1])),arg0->f50*sample))<lbl_80571010[0]) arg0->f50+=lbl_8057100C[0];

arg0->f40=(s32)SwapU32_80048E44(arg0->f2C->f10)+1;
arg0->f38=(s32)SwapU32_80048E44(arg0->f2C->f14);
remainder=arg0->f38%(s32)SwapU32_80048E44(arg0->f2C->f68);
if(remainder>0) arg0->f38+=(s32)SwapU32_80048E44(arg0->f2C->f68)-remainder;
arg0->f38++;
arg0->f48=arg0->f38/(s32)SwapU32_80048E44(arg0->f2C->f68);
arg0->f34=arg0->f38*2;
arg0->f34+=((s32)SwapU32_80048E44(arg0->f2C->f68)-1)*2;
arg0->f30=(s32)SwapU32_80048E44(arg0->f2C->f20);
if((s32)SwapU32_80048E44(arg0->f2C->f34)==0) arg0->f6C=1; else arg0->f6C=0;
arg0->f74 = (Obj803E5260_vtx2 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f34*24,0);
arg0->f78=(f32 *)IzHeap_Alloc(gAbkWorkHeap,(arg0->f34/2)*4,0);
arg0->f84=(Obj803E5260_key *)IzHeap_Alloc(gAbkWorkHeap,arg0->f40*16,0);
arg0->f80=(s32 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f40*4,0);
arg0->f88=(u8 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f38*16,0);
if(!arg0->f74||!arg0->f78||!arg0->f84||!arg0->f80||!arg0->f88) goto fail;
if(arg0->f6C) {
arg0->f7C=(u8 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f40*88,0);
arg0->f8C=(f32 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f40*4,0);
if(!arg0->f7C||!arg0->f8C)goto fail;
obj=GnkNew(44); if(obj) obj=IzKeyCurve_ctor2(obj,arg0->f7C,arg0->f40);
arg0->f90=obj; if(!obj)goto fail;
}
arg0->f70=fn_800241D8(arg0->f28);
if(!arg0->f70)goto fail;
HyScreen_GetSize(gHyCurrentEnv->f28,&arg0->f5C,&arg0->f60);

data=arg0->f2C;
value3[0]=data->f28; (*(u32*)&value3[1])=__lwbrx(&value3[0],0);
arg0->f54=(*(f32*)&(*(u32*)&value3[1]))*lbl_80571014[0];
value5[0]=data->f2C; (*(u32*)&value5[1])=__lwbrx(&value5[0],0); low5=(*(f32*)&(*(u32*)&value5[1]));
value4[0]=data->f28; remainder=__lwbrx(&value4[0],0); (*(u32*)&value4[1])=remainder; upper5=(*(f32*)&(*(u32*)&value4[1]));
count=data->f14;
arg0->f58=(upper5-low5)/(lbl_80571018[0]*(f32)((s32)SwapU32_80048E44(count)));
value7[0]=data->f58; (*(u32*)&value7[1])=__lwbrx(&value7[0],0); low7=(*(f32*)&(*(u32*)&value7[1]));
value6[0]=data->f5C; (*(u32*)&value6[1])=__lwbrx(&value6[0],0); upper7=(*(f32*)&(*(u32*)&value6[1]));
arg0->f64=upper7-low7;
value9[0]=data->f60; (*(u32*)&value9[1])=__lwbrx(&value9[0],0); low9=(*(f32*)&(*(u32*)&value9[1]));
value8[0]=data->f64; (*(u32*)&value8[1])=__lwbrx(&value8[0],0);
arg0->f68=(high=(*(f32*)&(*(u32*)&value8[1])))-low9;
fn_8002576C(arg0,high);
return;
fail:
arg0->f0|=0x40000000;
}
#pragma pop

void AbkAction122_CalcUpdate(AbkAction122 *arg0,s32 arg1,f32 dt) {
void fn_8002576C(AbkAction122 *,f32);
void fn_80025B28(AbkAction122 *,s32,f32);
void fn_800264C8(AbkAction122 *);
extern const f32 lbl_80571008;
AbkAction122 *self=arg0;
Obj803E5260_f24_f40 *owner;
T_Obj803E5260_2C *data;
T_Obj803E5260_2C *startData;
f32 current;
if(self->f0&0x40000000) return;
owner=self->f24->f40_p;
if(owner && (startData=self->f2C, SwapU32_80048E44(startData->f0))) {
current=owner->f4C;
if(current<SwapF32p_8004747C(&startData->f4)) return;
if(current<=0.0001f+SwapF32p_8004747C(&startData->f4)) fn_8002576C(arg0, current);
} else {
f32 time=AbkAction_GetLocalTime(arg0);
data=self->f2C;
if(time<SwapF32p_8004747C(&data->f4)) return;
if(time<=0.0001f+SwapF32p_8004747C(&data->f4)) fn_8002576C(arg0, time);
}
data=self->f2C;
if(self->f4C<=SwapF32p_8004747C(&data->f8) || SwapF32p_8004747C(&data->f8)<0.0f) {
fn_80025B28(arg0,arg1,dt);
} else if(self->f4C<=SwapF32p_8004747C(&data->f8)+SwapF32p_8004747C(&data->fC)) {
fn_80025B28(arg0,arg1,dt);
fn_800264C8(arg0);
} else self->f0|=0x08000000;
self->f4C+=dt;
}

#ifdef TARGET_PC
void AbkAction122_CalcExit(AbkAction122 *arg0, void *arg1) { /* PC: b AbkAction122_FreeWork passes r3/r4 */
#else
void AbkAction122_CalcExit(void) {
#endif
    M2C_UNK AbkAction122_FreeWork(AbkAction122 *arg0, void *unused1);
#ifdef TARGET_PC
    AbkAction122_FreeWork(arg0, arg1);
#else
    ((M2C_UNK (*)(void))AbkAction122_FreeWork)();
#endif
}

void AbkAction122_CalcHold(void) {

}

void AbkAction122_DrawUpdate(AbkAction122 *arg0) {
M2C_UNK HyDrawTexStrip(void *,s32,s32);
M2C_UNK HyEnv_PushMatrix(void *);
M2C_UNK HyEnv_PopMatrix(void *);
s32 HyEnv_GetMatrix(void *);
M2C_UNK HyEnv_SetDrawTextureIndexed(void *,s32,s32);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK IzMtx_Identity(void *);
extern T_lbl_805709A0 *gHyCurrentEnv;
S_SetSlot_800373F4_80024D4C *current;
s32 slot;
S80362BB0 *ctx;
s32 old;
S_SetSlot_800373F4_80024D4C *restore; S80362BB0_f120 *state;
if((arg0->f0&0x40000000) || arg0->f80[1]==0) return;
ctx=(S80362BB0 *)gHyCurrentEnv;
HyEnv_PushAttr(ctx);
HyEnv_SetDrawTextureIndexed(ctx,arg0->f70,arg0->f44);
HyEnv_CommitAttr(ctx);
state=ctx->f120;
state->f4D=(state->f4D&0xF8)|1;
HyEnv_CommitAttr(ctx);
state=ctx->f120;
state->f4D=(state->f4D&0xC7)|0x18;
current=(S_SetSlot_800373F4_80024D4C *)gHyCurrentEnv;
slot=arg0->f30;
old=current->f120->f4C;
SetSlot_800373F4(current,slot);
HyEnv_PushMatrix((void*)gHyCurrentEnv);
IzMtx_Identity((void*)HyEnv_GetMatrix((void*)gHyCurrentEnv));
HyDrawTexStrip(arg0->f74,arg0->f34,1);
HyEnv_PopMatrix((void*)gHyCurrentEnv);
restore=(S_SetSlot_800373F4_80024D4C *)gHyCurrentEnv;
SetSlot_800373F4(restore, old);
HyEnv_PopAttr(ctx);
}

void fn_8002576C(AbkAction122 *arg0, f32 farg0) {
    f32 IzItoF(s32);
    extern const f32 lbl_80571008;
    extern const f32 lbl_80571010[1];
    T_Obj803E5260_2C *data;
    f32 scale;
    f32 t;
    s32 i;
    s32 j;
    s32 k;
    s32 m;

    arg0->f3C = 0;
    scale = lbl_80571010[0] / IzItoF(arg0->f38 - 1);
    data = arg0->f2C;
    arg0->f4C = ReadSwapF32(&data->f4);
    scale *= IzItoF(SwapU32_80048E44(data->f68));
    for (i = 0; i < arg0->f40; i++) {
        arg0->f80[i] = 0;
    }
    for (i = 0, k = 0; i < arg0->f34 / 2; i++, k++) {
        if (i > 0 && i % (arg0->f48 + 1) == 0) {
            k--;
        }
        t = ReadSwapF32(&arg0->f2C->f18) * IzItoF(k);
        arg0->f78[i] = ReadSwapF32(&arg0->f2C->f50) - t;
        if (arg0->f78[i] < 0.0f) {
            arg0->f78[i] = 0.0f;
        }
    }
    for (i = 0, k = 0, j = 0, m = 0; i < arg0->f34; j++, i += 2, m++, k++) {
        arg0->f74[j].f18 = 0.0f;
        arg0->f74[j].f0 = 0.0f;
        arg0->f74[j].f1C = 0.0f;
        arg0->f74[j].f4 = 0.0f;
        arg0->f74[j].f20 = 0.0f;
        arg0->f74[j].f8 = 0.0f;
        arg0->f74[j].f14 =
            PackColor_8002576C(ReadSwapF32(&arg0->f2C->f44), ReadSwapF32(&arg0->f2C->f48),
                               ReadSwapF32(&arg0->f2C->f4C), arg0->f78[m]);
        arg0->f74[j].f2C = arg0->f74[j].f14;
        if (SwapU32_80048E44(arg0->f2C->f1C) == 0) {
            if (k == arg0->f48) {
                k = -1;
                arg0->f74[j].fC = lbl_80571010[0];
            } else {
                arg0->f74[j].fC = scale * IzItoF(k);
            }
            arg0->f74[j].f10 = 0.0f;
            arg0->f74[j].f24 = arg0->f74[j].fC;
            arg0->f74[j].f28 = lbl_80571010[0];
        } else {
            arg0->f74[j].fC = 0.0f;
            arg0->f74[j].f10 = 0.0f;
            arg0->f74[j].f24 = 0.0f;
            arg0->f74[j].f28 = lbl_80571010[0];
        }
    }
}

void fn_80025B28(AbkAction122 *arg0, s32 arg1, f32 arg2);

void fn_80025B28(AbkAction122 *arg0, s32 arg1, f32 arg2) {
    void fn_800265B4(AbkAction122 *, s32, s32);
    void fn_800266FC(AbkAction122 *, s32, s32, s32);
    void fn_800267E0(AbkAction122 *, void *, void *);
    void fn_80026868(AbkAction122 *, s32, s32);
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    f32 IzVecDistance(void *, void *);
    void IzKeyCurve_SetKeys(s32, void *, u32);
#ifdef TARGET_PC
    M2C_UNK IzKeyCurve_Eval(void *, void *, f32);
#else
    M2C_UNK IzKeyCurve_Eval(s32, void *, f32);
#endif
    void IzKeyCurve_SetKey(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 IzItoF(s32);
    f32 IzFAbs(f32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    M2C_UNK IzStdMemcpy(M2C_UNK, M2C_UNK, s32);
    M2C_UNK IzVec_Copy(s32, s32);
    M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *);
    void IzVec_Normalize(s32, s32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    void IzVec_Scale(void *, void *, f32);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern const f32 lbl_80571008;
    extern const f32 lbl_80571010[1];
    s32 off;
    s32 i;
    s32 pi;
    s32 k;
    s32 col;
    AbkAction122 *t;
    s32 idx;
    s32 j;
    s32 n;
    f32 q[4];
    Vec4_8003EB0C dir;
    f32 cam[4];
    f32 d0[4];
    f32 d1[4];
    Vec4_8003EB0C a;
    Vec4_8003EB0C b;
    Vec4_8003EB0C prev;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    u32 bits;
    f32 raw;
    f32 alpha;
    f32 step;
    f32 vstep;
    f32 width;
    f32 denominator;
    f32 zero;
    f32 *uv;
    u32 x;

    t = arg0;
    if (t->f24->f40 != 0 && abda_swap32s(t->f2C->f24) >= 0) {
        fn_800265B4(t, (s32)q, arg1);
    } else {
        q[2] = 0.0f;
        q[1] = 0.0f;
        q[0] = 0.0f;
        q[3] = lbl_80571010[0];
        IzMtx_GetTrans(q, (void *)arg1);
    }
    if (t->f80[0] == 0) {
        IzVec_Copy((long)t->f84_f, (long)q);
        if (t->f6C != 0) {
            t->f8C[0] = 0.0f;
            IzKeyCurve_SetKey(t->f7C, t->f8C[0], t->f84_f[0], t->f84_f[1], t->f84_f[2],
                        0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        t->f80[0] = 1;
        return;
    }
    raw = t->f2C->f4;
    bits = __lwbrx(&raw, 0);
    alpha = *(f32 *)&bits;
    alpha = t->f4C - alpha;
    if (arg2 > 0.0001f && t->f80[t->f3C] != 0) {
        t->f3C++;
    }
    j = t->f3C;
    if (j > 0) {
        --j;
        if (t->f80[j] == 0) {
            t->f3C = j;
        }
    }
    if (t->f3C >= t->f40) {
        if (IzFAbs(arg2) > 0.0001f) {
            zero = 0.0f;
            for (j = 0; j < t->f40 - 1; j++) {
                IzVec_Copy((long)(&t->f84_f[j * 4]), (long)(&t->f84_f[(j + 1) * 4]));
                if (t->f6C != 0) {
                    t->f8C[j] = t->f8C[j + 1];
                    IzKeyCurve_SetKey(t->f7C + j * 0x58, t->f8C[j], t->f84_f[j * 4], t->f84_f[j * 4 + 1],
                                t->f84_f[j * 4 + 2], zero, zero, zero, zero, zero);
                }
            }
        }
        t->f3C = t->f40 - 1;
        x = t->f2C->f10;
        denominator = IzItoF(t->f38);
        step = IzItoF(abda_swap32s(x)) / denominator;
    } else {
        denominator = IzItoF(t->f38);
        step = IzItoF(t->f3C) / denominator;
    }
    IzStdMemcpy((s32)&t->f84_f[t->f3C * 4], (s32)q, 0x10);
    t->f80[t->f3C] = 1;
    if (t->f6C != 0) {
        t->f8C[t->f3C] = alpha;
        n = t->f3C;
        IzKeyCurve_SetKey(t->f7C + n * 0x58, t->f8C[n], t->f84_f[n * 4], t->f84_f[n * 4 + 1],
                    t->f84_f[n * 4 + 2], 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    if (t->f80[1] == 0) {
        return;
    }
    if (t->f6C != 0) {
        IzKeyCurve_SetKeys(t->f90, t->f7C, t->f3C + 1);
    }
    HyCamera_GetPosition(gHyCurrentEnv->f24, cam);
    zero = 0.0f;
    for (j = 0; j < t->f38; j++) {
        if (t->f6C != 0) {
#ifdef TARGET_PC
            IzKeyCurve_Eval((void *) t->f90, t->f88 + j * 0x10, alpha);
#else
            IzKeyCurve_Eval(t->f90, t->f88 + j * 0x10, alpha);
#endif
        } else if (j == 0) {
            IzStdMemcpy((s32)(t->f88 + j * 0x10), (s32)&t->f84_f[t->f3C * 4], 0x10);
        } else {
            fn_80026868(t, (s32)(t->f88 + j * 0x10), j);
        }
        fn_800267E0(t, t->f88 + j * 0x10, cam);
        alpha -= step;
        if (alpha < zero) {
            alpha = zero;
        }
    }
    if (abda_swap32s(t->f2C->f68) == 0) {
        uv = t->f28_f;
        vstep = (uv[17] - uv[15]) / IzItoF(t->f38);
    } else {
        uv = t->f28_f;
        vstep = (uv[17] - uv[15]) / IzItoF(t->f48);
    }
    width = t->f54;
    i = 0;
    k = 0;
    col = 0;
    off = 0;
    for (; i < t->f38;) {
        idx = k * 2;
        pi = (k - 1) * 2;
        if (i == 0 || abda_swap32s(t->f2C->f30) == 1) {
            if (i == t->f38 - 1) {
                IzVec_Sub(d0, t->f88 + (i - 1) * 0x10, t->f88 + off);
            } else {
                IzVec_Sub(d0, t->f88 + off, t->f88 + (i + 1) * 0x10);
            }
            IzVec_Sub(d1, t->f88 + off, cam);
            IzVec_Cross(&dir.x, d0, d1);
        }
        width -= t->f58;
        IzVec_Normalize((s32)&dir, (s32)&dir);
        IzVec_Scale(&dir, &dir, width);
        Vec3Sub_80025B28((Vec3_80025B28 *)&a, (Vec3_80025B28 *)(t->f88 + off), (Vec3_80025B28 *)&dir);
        a.w = lbl_80571010[0];
        Vec3Add_80025B28((Vec3_80025B28 *)&b, (Vec3_80025B28 *)&dir, (Vec3_80025B28 *)(t->f88 + off));
        b.w = lbl_80571010[0];
        if (abda_swap32s(t->f2C->f30) == 1) {
            if (i > 0) {
                Vec3Set_80025B28((Vec3_80025B28 *)&prev, &t->f74_v[pi].pos);
                prev.w = lbl_80571010[0];
                alpha = IzVecDistance(&prev, &b);
                if (IzVecDistance(&prev, &a) < alpha) {
                    Vec3Set_80025B28(&t->f74_v[idx].pos, (Vec3_80025B28 *)&a);
                    Vec3Set_80025B28(&t->f74_v[idx + 1].pos, (Vec3_80025B28 *)&b);
                } else {
                    Vec3Set_80025B28(&t->f74_v[idx].pos, (Vec3_80025B28 *)&b);
                    Vec3Set_80025B28(&t->f74_v[idx + 1].pos, (Vec3_80025B28 *)&a);
                }
            } else {
                Vec3Set_80025B28(&t->f74_v[0].pos, (Vec3_80025B28 *)&a);
                Vec3Values_80025B28(&t->f74_v[1].pos, b.x, b.y, b.z);
            }
        } else {
            Vec3Set_80025B28(&t->f74_v[idx].pos, (Vec3_80025B28 *)&a);
            Vec3Set_80025B28(&t->f74_v[idx + 1].pos, (Vec3_80025B28 *)&b);
        }
        switch (abda_swap32s(t->f2C->f1C)) {
        case 1:
            if (col == t->f48) {
                u0 = t->f28_f[17];
            } else {
                u0 = vstep * IzItoF(col) + t->f28_f[15];
            }
            SetUV_80025B28(&t->f74_v[idx], u0, t->f28_f[16]);
            SetUV_80025B28(&t->f74_v[idx + 1], u0, t->f28_f[18]);
            break;
        case 2:
            fn_800266FC(t, (s32)&a, (s32)&u0, (s32)&v0);
            fn_800266FC(t, (s32)&b, (s32)&u1, (s32)&v1);
            SetUV_80025B28(&t->f74_v[idx], u0, v0);
            SetUV_80025B28(&t->f74_v[idx + 1], u1, v1);
            break;
        }
        if (i > 0 && i % t->f48 == 0 && i < t->f38 - 1) {
            s32 m = (k + 1) * 2;
            Vec3Values_80025B28(&t->f74_v[m].pos, t->f74_v[idx].pos.x, t->f74_v[idx].pos.y, t->f74_v[idx].pos.z);
            Vec3Set_80025B28(&t->f74_v[m + 1].pos, &(t->f74_v + idx)[1].pos);
            switch (abda_swap32s(t->f2C->f1C)) {
            case 1:
            case 2:
                SetUV_80025B28(&t->f74_v[m], t->f28_f[15], t->f74_v[idx].v);
                SetUV_80025B28(&t->f74_v[m + 1], t->f28_f[15], t->f74_v[idx + 1].v);
                break;
            }
            col = 0;
            k++;
        }
        off += 0x10;
        i++;
        k++;
        col++;
    }
}

#pragma push
#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_800264C8(AbkAction122 *arg0) {
    s32 IzFtoI(f32);
    extern const f32 lbl_8057102C;
    s32 i;
    AbkAction122 *self = arg0;
    u32 u;
    f32 v;
    s32 val;
    f32 f;
    Obj803E5260_vtx2 *entry;
    for (i = 0; i < self->f34 / 2; i++) {
        v = self->f2C->f8;
        u = __lwbrx(&v, 0);
        f = *(f32 *)&u;
        val = IzFtoI(255.0f * (self->f78[i] - self->f50 * (self->f4C - f)));
        if (val < 0) val = 0;
        s32 offset = i * 0x18;
        entry = (Obj803E5260_vtx2 *)((u8 *)self->f74 + offset * 2);
        entry->f14 = (val << 24) | (entry->f14 & 0xFFFFFF);
        entry = (Obj803E5260_vtx2 *)((u8 *)self->f74 + offset * 2);
        entry->f2C = entry->f14;
    }
}

void fn_800265B4(AbkAction122 *arg0, s32 arg1, s32 arg2);

void fn_800265B4(AbkAction122 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK HyObject_ConcatNodeMatrix(s32, s32, s32, s32);
 M2C_UNK IzMtx_Copy(u32, u32);
 M2C_UNK IzMtx_Identity(void*);
 M2C_UNK IzMtx_GetTrans(f32 *,void *);
 M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
 M2C_UNK IzVec_Add(void *, void *, void *);
 extern const f32 lbl_80571010[1];
 u8 mtx[0x30];
 f32 v[4],rot[4],res[4];
 void *p;
 s32 h,type;
 u32 raw;
 h=arg0->f24->f40;
 if(h) {
 type=arg0->f8->f10->f18;
 if(type==1) IzMtx_Copy((unsigned long)mtx, (unsigned long)(arg0->f20));
 else if(type==2) IzMtx_Copy((unsigned long)mtx, (unsigned long)arg2);
 else IzMtx_Identity(mtx);
 raw=arg0->f2C->f24;
 HyObject_ConcatNodeMatrix(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
 IzMtx_GetTrans(rot,mtx);
 SetVec4_80031B38((T_fn_800265B4_v *)v,SwapF32p_8004747C(&arg0->f2C->f38),SwapF32p_8004747C(&arg0->f2C->f3C),SwapF32p_8004747C(&arg0->f2C->f40),lbl_80571010[0]);
 IzMtx_MultVecRot(res,mtx,v);
 IzVec_Add((void *)arg1, rot, res);
 }
}

#pragma pop
void fn_800266FC(AbkAction122 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800266FC(AbkAction122 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_805709A0 *gHyCurrentEnv;
    s32 HyCamera_GetViewMatrixPtr(s32);
    void HyScreen_Project(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    
    s32 manager = gHyCurrentEnv->f28;
    HyScreen_Project(manager, HyCamera_GetViewMatrixPtr(gHyCurrentEnv->f24), arg1, &x, &y);
    
    x = x * (arg0->f64 / arg0->f5C) + SwapF32p_8004747C(&arg0->f2C->f58);
    y = y * (arg0->f68 / arg0->f60) + SwapF32p_8004747C(&arg0->f2C->f60);
    fn_80023640(fn_800241D8(arg0->f28), arg2, arg3, x, y);
}

void fn_800267E0(AbkAction122 *arg0, void *arg1, void *arg2);

void fn_800267E0(AbkAction122 *arg0, void *arg1, void *arg2) {
    M2C_UNK IzVec_Sub(void*,void*,void*);
    void IzVec_Normalize(s32, s32);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Add(void *, void *, void *);
    f32 sp10[4];
    u32 spC;
    f32 sp8;

    IzVec_Sub(sp10, arg2, arg1);
    IzVec_Normalize((s32) sp10, (s32) sp10);
    sp8 = arg0->f2C->f54;
    spC = __lwbrx(&sp8, 0);
    IzVec_Scale(sp10, sp10, *(f32 *) &spC);
    IzVec_Add(arg1, arg1, sp10);
}

void fn_80026868(AbkAction122 *arg0, s32 arg1, s32 arg2);

void fn_80026868(AbkAction122 *arg0, s32 arg1, s32 arg2) {
 f64 ceil(f64);
 f64 floor(f64);
 f32 IzItoF(s32);
#ifdef TARGET_PC
 M2C_UNK IzStdMemcpy(M2C_UNK, M2C_UNK, s32);
#else
 M2C_UNK IzStdMemcpy(s32, void *, s32);
#endif
 M2C_UNK IzVec_Add(void *, void *, void *);
 void IzVec_Scale(void *,void *,f32);
 extern const f32 lbl_80571008;
 extern const f32 lbl_80571010[1];
 f32 a[4],b[4];
 f32 t,first,ratio;
 s32 index,next;
 first=IzItoF(arg0->f38);
 ratio=IzItoF(arg0->f3C)/first;
 t=(f32)arg0->f3C-ratio*(f32)arg2;
 if(t<0.0f) { IzStdMemcpy(arg1,PC_CAST(s32)arg0->f84,0x10); return; }
 index=(s32)(f32)floor(t);
 next=index+1;
 if(t<0.0f) t=t-(f32)ceil(t);
 else t=t-(f32)floor(t);
 IzVec_Scale(a,&arg0->f84[index],lbl_80571010[0]-t);
 IzVec_Scale(b,&arg0->f84[next],t);
 IzVec_Add((void *)arg1, a, b);
}

void AbkAction122_OnMessage(AbkAction122 *arg0, s32 arg1, Vec4_8003EB0CWords *arg2) {
 void IzKeyCurve_SetKey(void *, f32,f32,f32,f32,f32,f32,f32,f32,f32);
 extern const f32 lbl_80571008;
 Vec4_8003EB0C delta;
 Vec4_8003EB0C *p;
 s32 i, count;
 if (arg1 == 0) {
 *(Vec4_8003EB0CWords *)&delta=*arg2;
 p=arg0->f84;
 count=arg0->f40;
 for (i=0;i<count;i++,p++) {
 p->x+=delta.x; p->y+=delta.y; p->z+=delta.z;
 if (arg0->f6C) {
 IzKeyCurve_SetKey(arg0->f7C+i*0x58,arg0->f8C[i],p->x,p->y,p->z,0.0f,0.0f,0.0f,0.0f,0.0f);
 }
 }
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* .data 0x803E5260-0x803E52A0 */
void *AbkAction122_vtbl[16] = {
    0, 0, &AbkAction122_dtor, &AbkAction122_CalcEnter,
    &AbkAction122_CalcUpdate, &AbkAction122_CalcExit, &AbkAction122_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction122_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction122_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
