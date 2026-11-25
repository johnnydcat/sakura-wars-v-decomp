/* Functions from 0x8002AEFC to 0x8002C5A8, a part of text_8002AEFC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E55E0_2C: what AbkAction352.f2C points to (struct conversion, step 5) */
#define T_Obj803E55E0_2C_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct T_Obj803E55E0_2C { T_Obj803E55E0_2C_MEMBERS } T_Obj803E55E0_2C;
/* T_Obj803E55E0_28: what AbkAction352.f28 points to (struct conversion, step 5) */
#define T_Obj803E55E0_28_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 f10[0x3C]; \
    s32 f4C;
typedef struct T_Obj803E55E0_28 { T_Obj803E55E0_28_MEMBERS } T_Obj803E55E0_28;
/* AbkAction352: vtable AbkAction352_vtbl (auto/text_8002AEFC.c); ctor/dtor AbkAction352_ctor; alloc size 0x30 */
#define Obj803E55E0_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x8]; \
    struct Obj803E55E0_f20 *f20; \
    u8 p24[0x4]; \
    struct T_Obj803E55E0_28 *f28; \
    T_Obj803E55E0_2C *f2C;
typedef struct AbkAction352 { Obj803E55E0_MEMBERS } AbkAction352;
#include "cls/S800241D8.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E55A0_f30 Obj803E55A0_f30;
typedef struct Obj803E55E0_f20 Obj803E55E0_f20;
typedef struct Obj803E55A0_fA4 Obj803E55A0_fA4;
typedef struct Obj803E55A0_f8_f10 Obj803E55A0_f8_f10;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_8002B340_v T_fn_8002B340_v;
typedef struct T_8002AEFC_11 T_8002AEFC_11;
#define Obj803E55A0_f30_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    void **f44;
struct Obj803E55A0_f30 { Obj803E55A0_f30_MEMBERS };
#define Obj803E55E0_f20_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct Obj803E55E0_f20 { Obj803E55E0_f20_MEMBERS };
#define Obj803E55A0_fA4_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
struct Obj803E55A0_fA4 { Obj803E55A0_fA4_MEMBERS };
#define Obj803E55A0_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20;
struct Obj803E55A0_f8_f10 { Obj803E55A0_f8_f10_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_8002B340_v_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 p8[0x8]; \
    f32 f10; \
    u8 p14[0x18]; \
    f32 f2C; \
    u8 p30[0x8]; \
    f32 f38;
struct T_fn_8002B340_v { T_fn_8002B340_v_MEMBERS };
#define T_8002AEFC_11_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E55A0_fA4 *f4;
struct T_8002AEFC_11 { T_8002AEFC_11_MEMBERS };
extern void *AbkAction613_vtbl[16];
extern void *AbkAction352_vtbl[16];

/* the file's float constants, named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805710A8[1] = {0.0f};
const f32 lbl_805710AC[1] = {1.0f};
const f32 lbl_805710B0[1] = {0.5f};
const f32 lbl_805710B4[1] = {255.0f};
const f32 lbl_805710B8[1] = {90.0f};

void IzVec_Normalize(s32,s32);

    M2C_UNK HyCamera_GetViewMatrixPtr();
    f32 HyScreen_GetNear(s32);
    f32 HyScreen_GetFar(s32);
    M2C_UNK IzMtx_Copy();
    M2C_UNK IzMtx_MultVec();
M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);
M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);
void HyScreen_Project(s32,s32,s32,f32*,f32*);
M2C_UNK HyScreen_GetCenter(s32,f32*,f32*);
M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);
M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);
u32 IzTexInfo_GetWidth(void*);
u32 IzTexInfo_GetHeight(void*);
M2C_UNK HyEnv_SetMatrix(void*,void*);
M2C_UNK HyEnv_SetDrawTextureIndexed(void*,s32,s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);
M2C_UNK IzMtx_SetIdentity(),IzMtx_CopyRot(),IzMtx_MultVecRot(),HyDrawTexStripProjEx(),HyDrawColorStripProjEx();
f32 HyScreen_GetWidth(),HyScreen_GetHeight();

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK IzVec_Copy();

extern S80362BB0 *gHyCurrentEnv;

typedef struct QuadVertex8001D424 { f32 x,y,z,u,v; u32 color; } QuadVertex8001D424;
static inline void SetQuad8002B424(QuadVertex8001D424 *v, f32 x0, f32 y0, f32 x1, f32 y1, u32 color) {
    v[0].x=x0;v[0].y=y0;v[0].z=lbl_805710A8[0];v[0].u=lbl_805710A8[0];v[0].v=lbl_805710A8[0];v[0].color=color;
    v[1].x=x0;v[1].y=y1;v[1].z=lbl_805710A8[0];v[1].u=lbl_805710A8[0];v[1].v=lbl_805710AC[0];v[1].color=color;
    v[2].x=x1;v[2].y=y0;v[2].z=lbl_805710A8[0];v[2].u=lbl_805710AC[0];v[2].v=lbl_805710A8[0];v[2].color=color;
    v[3].x=x1;v[3].y=y1;v[3].z=lbl_805710A8[0];v[3].u=lbl_805710AC[0];v[3].v=lbl_805710AC[0];v[3].color=color;
}

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(T_SetVec4_80031B38_p *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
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
f32 IzFRand(f32);

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

u8 GnkSystemMonitor_vtbl[];

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

s32 AbkLightServer_GetLight(s32 arg0, s32 arg1);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

void AbkClampColor(void *arg0);

s32 fn_800241D8(void *arg0);

M2C_UNK AbkAction613_ctor(AbkAction613 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    
    f32 other;
    f32 one;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    other = lbl_805710AC[0];
    one = lbl_805710A8[0];
    arg0->f4 = AbkAction613_vtbl;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = one;
    arg0->f38 = one;
    arg0->f3C = one;
    arg0->f40 = one;
    arg0->f44 = one;
    arg0->f48 = 0;
    arg0->f4C = one;
    arg0->f50 = one;
    arg0->f54 = one;
    arg0->f58 = one;
    arg0->f5C = one;
    arg0->f60 = 0;
    arg0->f64 = one;
    arg0->f68 = one;
    arg0->f6C = one;
    arg0->f70 = one;
    arg0->f74 = one;
    arg0->f78 = 0;
    arg0->f7C = one;
    arg0->f80 = one;
    arg0->f84 = one;
    arg0->f88 = one;
    arg0->f8C = one;
    arg0->f90 = 0;
    arg0->f9C = one;
    arg0->f98 = one;
    arg0->f94 = one;
    arg0->fA0 = other;
    arg0->fA4 = (void *)0;
    arg0->fC0 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->fB0 = other;
    arg0->fB4 = one;
    arg0->fB8 = one;
    return (M2C_UNK) arg0;
}

void *AbkAction613_dtor(AbkAction613 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        arg0->f4 = AbkAction613_vtbl;
        if (arg0->fBC != 0) {
            IzHeap_Free(gAbkWorkHeap, arg0->fBC, 0);
        }
        if (arg0->fC0 != 0) {
            IzHeap_Free(gAbkWorkHeap, arg0->fC0, 0);
        }
        if (arg0->f30 != 0) {
            arg0->f30 = 0;
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction613_Create(s32 arg0, s32 arg1, s32 arg2) {
#else
void AbkAction613_Create(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK AbkAction613_ctor(AbkAction613 *, s32, s32, s32);
    void *ptr;

    ptr = (void *) AbkNew(0xC4);
    if (ptr != NULL) {
        AbkAction613_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction613_GetType(void) {
    return 0x265;
}

f32 AbkAction613_RandRange(AbkAction613 *self, f32 farg0, f32 farg1) {
    f32 IzFRand(f32);
    f32 d = farg1 - farg0;

    return farg0 + IzFRand(d);
}

void AbkAction613_CalcEnter(AbkAction613 *arg0) {
 s32 IzHeap_Alloc(s32,s32,s32);
 u32 n;
 u8 i;
 Obj803E55A0_fA4 *p;
 f32 value;
 T_8002AEFC_11 *self;
 n=arg0->f2C->f24->f0;
 arg0->fA8=SWV_SWAP32(n, __rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7));
 arg0->f30=fn_800241D8(arg0->f28);
 arg0->fB4=ReadSwapF32(&arg0->f2C->f8);
 arg0->fBC=IzHeap_Alloc(gAbkWorkHeap,arg0->fA8*16,0);
 if(arg0->fBC) {
 arg0->fC0=IzHeap_Alloc(gAbkWorkHeap,arg0->fA8*4,0);
 if(arg0->fC0) {
 for(i=0;i<arg0->fA8;i++) {
 self = (T_8002AEFC_11 *)arg0->f2C->f24->f4[i];
 p=self->f4;
 arg0->fA4=p;
 ((f32 *)arg0->fC0)[i]=ReadSwapF32(&p->f4);
 p=arg0->fA4;
 value=AbkAction613_RandRange(arg0,ReadSwapF32(&p->f38),ReadSwapF32(&p->f3C));
 ((f32 *)arg0->fBC)[i*4]=value;
 p=arg0->fA4;
 ((f32 *)arg0->fBC)[i*4+1]=AbkAction613_RandRange(arg0,ReadSwapF32(&p->f40),SwapF32p_8004747C(&p->f44));
 p=arg0->fA4;
 ((f32 *)arg0->fBC)[i*4+2]=AbkAction613_RandRange(arg0,SwapF32p_8004747C(&p->f48),SwapF32p_8004747C(&p->f4C));
 }
 arg0->f0|=0x10000000; return;
 }}
 arg0->f0|=0x40000000;
}

void AbkAction613_CalcUpdate(AbkAction613 *arg0, void *arg1) {
    M2C_UNK HyObject_ConcatNodeMatrix();
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    M2C_UNK IzMtx_SetIdentity();
    f32 mtx[12];
    f32 v[16];
    Obj803E55A0_f8_f10 *p;
    s32 obj; T_fn_8002B340_v *vT = (T_fn_8002B340_v *)v;
    if (!(arg0->f0 & 0x40000000)) {
        IzMtx_SetIdentity(mtx);
        p = arg0->f8->f10;
        vT->f38 = lbl_805710A8[0];
        obj = arg0->f24->f40;
        vT->f4 = lbl_805710A8[0];
        vT->f10 = lbl_805710A8[0];
        vT->f2C = lbl_805710AC[0];
        switch ((s16) p->f18) {
        case 1:
            if (obj != 0) {
                HyObject_ConcatNodeMatrix(obj, mtx, arg0->f20, p->f20);
                IzMtx_GetTrans((f32 *) (&arg0->f94), mtx);
            }
            break;
        case 2:
            if (obj != 0) {
                HyObject_ConcatNodeMatrix(obj, mtx, arg1, p->f20);
                IzMtx_GetTrans((f32 *) (&arg0->f94), mtx);
            }
            break;
        }
        IzMtx_GetTrans((f32 *) (&arg0->f94), arg1);
    }
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T_fn_8002B424_indexOffset {
    struct T_fn_8002B424_f0 *f0;
} T_fn_8002B424_indexOffset;

typedef struct T_fn_8002B424_indexOffset_2 {
    f32 f0;
} T_fn_8002B424_indexOffset_2;

typedef struct T_fn_8002B424_f0 {
    u8 pad0[0x4];
    void* f4;
} T_fn_8002B424_f0;
void AbkAction613_DrawUpdate(AbkAction613 *arg0, s32 arg1, f32 farg0) {
    M2C_UNK HyCamera_GetViewMatrixPtr();
    f32 HyScreen_GetNear(s32);
    f32 HyScreen_GetFar(s32);
    M2C_UNK IzMtx_Copy();
    M2C_UNK IzMtx_MultVec();
M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);
M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);
void HyScreen_Project(s32,s32,s32,f32*,f32*);
M2C_UNK HyScreen_GetCenter(s32,f32*,f32*);
M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);
M2C_UNK HyCamera_GetPosition(s32,f32*);
void IzVec_Normalize(s32,s32);
M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);
u32 IzTexInfo_GetWidth(void*);
u32 IzTexInfo_GetHeight(void*);
M2C_UNK HyEnv_SetMatrix(void*,void*);
M2C_UNK HyEnv_SetDrawTextureIndexed(void*,s32,s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);
M2C_UNK IzMtx_SetIdentity(),IzMtx_CopyRot(),IzMtx_MultVecRot(),HyDrawTexStripProjEx(),HyDrawColorStripProjEx();
f32 HyScreen_GetWidth(),HyScreen_GetHeight();
    f32 matrix[12], rotation[12], screen[16], temp[4], delta[4], origin[4], view[4], color[4], translate[4];
    f32 cx,cy,x,y,sx,sy, radius,px,py,width,height,cameraWidth,distance,totalDistance,falloff;
    f32 measured[2];
    f32 bounds[4];
    f32 d;
    f32 quadX0,quadX1,quadY0,quadY1;

    s32 camera,indexOffset,colorOffset;
    S80362BB0 *context;
    s32 alpha,saved,idx,amount;
    s16 baseAlpha,i;
    u32 packed,raw,size;
    void *colors; Obj803E55A0_f30 *texture; Obj803E55A0_fA4 *entry; T_Obj803E55A0_2C *data;
    f32 *c;

    if ((arg0->f0&0x40000000) || !arg0->fA8) return;
    context=gHyCurrentEnv;
    camera=context->f28;
    ((M2C_UNK (*)(void*,s32))IzMtx_Copy)(matrix,HyCamera_GetViewMatrixPtr(context->f24));
    ((M2C_UNK (*)(void*,void*,void*))IzMtx_MultVec)(view,matrix,&arg0->f94);
    if (!camera) return;
    if (view[2]>-HyScreen_GetNear(camera) || -HyScreen_GetFar(camera)>view[2]) return;

    HyScreen_Project(camera,(s32)matrix,(s32)&arg0->f94,&x,&y);
    HyScreen_GetCenter(camera,&cx,&cy);
    HyScreen_GetViewportSize(camera,&sx,&sy);
    cameraWidth=HyScreen_GetWidth(camera);radius=cameraWidth*lbl_805710B0[0];
    HyCamera_GetPosition(context->f24,origin);
    c=(f32*)arg0->f28;
    packed=PackColor8002B424(lbl_805710B4[0],c);
    saved=gHyCurrentEnv->f120->f4C_s;
    falloff=lbl_805710AC[0];
    baseAlpha=(s16)(packed>>24);
    HyEnv_PushAttr(context);HyEnv_CommitAttr(context);
    context->f120->f4C=4;
    HyEnv_PushMatrix(context);IzMtx_Identity(matrix);HyEnv_SetMatrix(context,matrix);
    IzMtx_SetIdentity(rotation);IzMtx_CopyRot(rotation,arg1);
    for(i=0,indexOffset=0,colorOffset=0;(s16)i<arg0->fA8;indexOffset+=4,colorOffset+=16,i++){
      data=arg0->f2C;
      entry=((T_fn_8002B424_indexOffset *)((u8*)(void*)data->f24->f4+indexOffset))->f0->f4;
      arg0->fA4=entry;
      raw=entry->f0;idx=ABDA_SWAP32(raw);arg0->fAC=idx;
      d=((T_fn_8002B424_indexOffset_2 *)((u8*)(void*)arg0->fC0+indexOffset))->f0;
      px=cx*d+x*(lbl_805710AC[0]-d);py=cy*d+y*(lbl_805710AC[0]-d);
      SetVec4_80031B38((T_SetVec4_80031B38_p *)delta,px-x,py-y,lbl_805710A8[0],lbl_805710AC[0]);
      distance=IzVec_Length(delta)/radius;
      delta[1]=y-cy;delta[2]=lbl_805710A8[0];delta[0]=x-cx;delta[3]=lbl_805710AC[0];
      totalDistance=IzVec_Length(delta);
entry=arg0->fA4;
      if(SwapF32v_800376C4(entry->f10)>SwapF32v_800376C4(entry->f18)){
        bounds[0]=SwapF32v_800376C4(entry->f18);bounds[2]=SwapF32v_800376C4(entry->f1C);
        bounds[1]=SwapF32v_800376C4(entry->f10);bounds[3]=SwapF32v_800376C4(entry->f14);
      }else{
        bounds[0]=SwapF32v_800376C4(entry->f10);bounds[2]=SwapF32v_800376C4(entry->f14);
        bounds[1]=SwapF32v_800376C4(entry->f18);bounds[3]=SwapF32v_800376C4(entry->f1C);
      }
      if(distance>bounds[1])arg0->fB0=bounds[3];
      else if(distance<bounds[0])arg0->fB0=bounds[2];
      else arg0->fB0=(bounds[3]-bounds[2])*((distance-bounds[0])/(bounds[1]-bounds[0]))+bounds[2];
      IzVec_Copy(temp,origin);IzVec_Sub(delta,temp,&arg0->f94);
      measured[1]=IzVec_Length(delta);data=arg0->f2C;
      if(SwapF32v_800376C4(data->fC)>SwapF32v_800376C4(data->f14)){
        bounds[0]=SwapF32v_800376C4(data->f14);bounds[2]=SwapF32v_800376C4(data->f18);
        bounds[1]=SwapF32v_800376C4(data->fC);bounds[3]=SwapF32v_800376C4(data->f10);
      }else{
        bounds[0]=SwapF32v_800376C4(data->fC);bounds[2]=SwapF32v_800376C4(data->f10);
        bounds[1]=SwapF32v_800376C4(data->f14);bounds[3]=SwapF32v_800376C4(data->f18);
      }
      if(measured[1]>bounds[1])arg0->fB0*=bounds[3];
      else if(measured[1]<bounds[0])arg0->fB0*=bounds[2];
      else arg0->fB0*=(bounds[3]-bounds[2])*((measured[1]-bounds[0])/(bounds[1]-bounds[0]))+bounds[2];
      texture=(void*)arg0->f30;idx=arg0->fAC;
      size=idx<texture->f3C?IzTexInfo_GetWidth((u8*)texture->f44[idx]+0x68):0;
      width=arg0->fB0*size;
      texture=(void*)arg0->f30;idx=arg0->fAC;
      size=idx<texture->f3C?IzTexInfo_GetHeight((u8*)texture->f44[idx]+0x68):0;
      height=arg0->fB0*size;
      entry=arg0->fA4;
      if(distance<SwapF32v_800376C4(entry->f30))alpha=baseAlpha*SwapF32p_8004747C(&entry->f34);
      else if(distance<SwapF32p_8004747C(&entry->f28)){
        d=SwapF32p_8004747C(&entry->f28)-SwapF32v_800376C4(entry->f30);
        amount=baseAlpha*SwapF32p_8004747C(&entry->f34)-baseAlpha*SwapF32p_8004747C(&entry->f2C);
        alpha=baseAlpha*SwapF32p_8004747C(&entry->f2C)+amount*((SwapF32p_8004747C(&entry->f28)-distance)/d);
      }else if(distance<SwapF32p_8004747C(&entry->f20)){
        d=SwapF32p_8004747C(&entry->f20)-SwapF32p_8004747C(&entry->f28);
        amount=baseAlpha*SwapF32p_8004747C(&entry->f2C);
        alpha=amount*((SwapF32p_8004747C(&entry->f20)-distance)/d);
      }else alpha=baseAlpha*SwapF32p_8004747C(&entry->f24);
      data=arg0->f2C;raw=data->f1C;
      if((s32)ABDA_SWAP32(raw)>0){
        IzVec_Normalize((s32)delta,(s32)delta);temp[0]=lbl_805710A8[0];temp[1]=lbl_805710A8[0];temp[2]=lbl_805710AC[0];temp[3]=lbl_805710AC[0];
        IzMtx_MultVecRot(temp,rotation,temp);IzVec_Normalize((s32)temp,(s32)temp);
        d=IzVec_Dot(delta,temp);data=arg0->f2C;raw=data->f1C;
        falloff=lbl_805710AC[0]+lbl_805710B8[0]*(d-lbl_805710AC[0])/(s32)ABDA_SWAP32(raw);
        if(falloff<lbl_805710A8[0])falloff=lbl_805710A8[0];
        alpha*=falloff;
      }
      if(alpha>255)alpha=255;if(alpha<0)alpha=0;
      if(arg0->f28->f58&2){
        raw=data->f20;
        AbkAction_ApplyVec4Op(arg0,color,ABDA_SWAP32(raw),(f32*)((u8*)(void*)arg0->fBC+colorOffset),((void *)arg0->f28));
        AbkClampColor((u8*)(void*)arg0->fBC+colorOffset);c=color;
      packed=PackColor8002B424(lbl_805710B4[0],c);
      }else {c=(f32*)((u8*)(void*)arg0->fBC+colorOffset);
      packed=PackColor8002B424(lbl_805710B4[0],c);
}
      packed=(packed&0xFFFFFF)|((u32)alpha<<24);

SetQuad8002B424((QuadVertex8001D424*)(&arg0->f34),px-width*lbl_805710B0[0],py-height*lbl_805710B0[0],px+width*lbl_805710B0[0],py+height*lbl_805710B0[0],packed);
arg0->f34/=sx;arg0->f38/=sy;
arg0->f4C/=sx;arg0->f50/=sy;
arg0->f64/=sx;arg0->f68/=sy;
arg0->f7C/=sx;arg0->f80/=sy;

HyEnv_SetDrawTextureIndexed(context,arg0->f30,arg0->fAC);
translate[2]=arg0->fB4;translate[0]=lbl_805710A8[0];translate[1]=lbl_805710A8[0];translate[3]=lbl_805710AC[0];
{ s32 m=HyEnv_GetMatrix(gHyCurrentEnv); IzMtx_CopyTranslate(m,m,(s32)translate); }
HyDrawTexStripProjEx(&arg0->f34,4,4,1);
entry=arg0->fA4;
d=SwapF32p_8004747C(&entry->fC);
if(d>=lbl_805710A8[0] && arg0->fB8>=d)
((T_fn_8002B424_indexOffset_2 *)((u8*)(void*)arg0->fC0+indexOffset))->f0+=farg0*SwapF32p_8004747C(&entry->f8);
}
arg0->fB8+=farg0;
height=HyScreen_GetHeight(camera);width=HyScreen_GetWidth(camera);
alpha=lbl_805710B4[0]*SwapF32p_8004747C(&arg0->f2C->f4)*(lbl_805710AC[0]-totalDistance/(radius*SwapF32p_8004747C(&arg0->f2C->f0)));
alpha*=falloff;
if(alpha>lbl_805710B4[0]*SwapF32p_8004747C(&arg0->f2C->f4))alpha=lbl_805710B4[0]*SwapF32p_8004747C(&arg0->f2C->f4);
if(alpha<0)alpha=0;
packed=((u32)alpha<<24)|0xFFFFFF;
screen[0]=lbl_805710A8[0];screen[1]=lbl_805710A8[0];screen[2]=lbl_805710A8[0];((u32*)screen)[3]=packed;
screen[4]=lbl_805710A8[0];screen[5]=height;screen[6]=lbl_805710A8[0];((u32*)screen)[7]=packed;
screen[8]=width;screen[9]=lbl_805710A8[0];screen[10]=lbl_805710A8[0];((u32*)screen)[11]=packed;
screen[12]=width;screen[13]=height;screen[14]=lbl_805710A8[0];((u32*)screen)[15]=packed;
HyDrawColorStripProjEx(screen,4,4,1);HyEnv_PopMatrix(context);HyEnv_CommitAttr(context);context->f120->f4C=saved;HyEnv_PopAttr(context);
}

void AbkAction613_CalcHold(AbkAction613 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction613_CalcPost(void) {

}

void *AbkAction352_ctor(AbkAction352 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction352_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction352_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction352_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction352_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction352_ctor(AbkAction352 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction352_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction352_GetType(void) {
    return 0x160;
}

void AbkAction352_DrawUpdate(AbkAction352 *arg0) {
    s32 AbkLightServer_GetLight(s32, s32);
    M2C_UNK HyLight_SetColor(void *, M2C_UNK);
    void HyLight_SetColor2(void *, void *);
    f32 v[4];
    f32 a, b, c, d;
    s32 idx;
    u32 raw;
    T_Obj803E55E0_2C *obj;
    void *h;

    if ((arg0->f0 & 0x40000000) || (idx = arg0->f28->f4C) < 0) {
        return;
    }
    h = (void *) AbkLightServer_GetLight(arg0->f20->f64, idx);
    obj = arg0->f2C;
    raw = obj->f4;
    if ((s32) ABDA_SWAP32(raw) == 0) {
        d = arg0->f28->fC;
        c = arg0->f28->f8;
        b = arg0->f28->f4;
        a = arg0->f28->f0;
        v[0] = a;
        v[3] = d;
        v[1] = b;
        v[2] = c;
        if ((s32) ABDA_SWAP32(obj->f0) == 0) {
            HyLight_SetColor(h, (M2C_UNK) v);
        } else if ((s32) ABDA_SWAP32(obj->f0) == 1) {
            HyLight_SetColor2(h, v);
        }
    } else {
        if ((s32) ABDA_SWAP32(obj->f0) == 0) {
            HyLight_SetColor(h, (M2C_UNK) (arg0->f28->f10));
        } else if ((s32) ABDA_SWAP32(obj->f0) == 1) {
            HyLight_SetColor2(h, arg0->f28->f10);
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

/* .data 0x803E55A0-0x803E5620 */
void *AbkAction613_vtbl[16] = {
    0, 0, &AbkAction613_dtor, &AbkAction613_CalcEnter,
    &AbkAction613_CalcUpdate, &AbkAction_CalcExit, &AbkAction613_CalcHold, &AbkAction613_CalcPost,
    &AbkAction_DrawEnter, &AbkAction613_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction352_vtbl[16] = {
    0, 0, &AbkAction352_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction352_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
