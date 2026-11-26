/* Functions from 0x80029178 to 0x800299FC, a part of text_80028CB8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E53E0_f2C: object pointed to by AbkAction612.f2C (pointee struct, s52) */
#define Obj803E53E0_f2C_MEMBERS \
    u32 f0; /* type (byte-swapped) */ \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct Obj803E53E0_f2C { Obj803E53E0_f2C_MEMBERS } Obj803E53E0_f2C;
/* AbkAction612: vtable AbkAction612_vtbl (auto/text_80029178.c); ctor/dtor AbkAction612_ctor; alloc size 0x70 */
typedef struct AbkAction612 {
    u32 f0;
    void *f4;
    u8 p8[0x24];
    Obj803E53E0_f2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    u8 f40[0x30];
} AbkAction612;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
/* T_lbl_805709A0_f24: the camera object of gHyCurrentEnv (its vector at 0xC0) */
typedef struct T_lbl_805709A0_f24 {
    u8 p0[0xC0];
    f32 fC0[4];
} T_lbl_805709A0_f24;
struct T_lbl_805709A0 {
    u8 p0[0x24];
    T_lbl_805709A0_f24 *f24;
};
extern u8 lbl_803B7AF8[];
extern u8 lbl_803B7B08[];

extern void *AbkAction612_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK HyCamera_GetPosition(T_lbl_805709A0_f24 *,f32 *);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,f32 *);

M2C_UNK IzMtx_Identity(void*);

void IzVec_Scale(void*,void*,f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;
typedef struct { u8 pad[0x30]; Vec4_80048EF0 unk30; Vec4_80048EF0 unk40; } Obj800293D0;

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

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

void AbkAction_AddParam(void);

M2C_UNK AbkAction612_ctor(AbkAction612 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    M2C_UNK IzMtx_Identity();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction612_vtbl;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    IzMtx_Identity(arg0->f40);
    return (M2C_UNK)arg0;
}

void *AbkAction612_dtor(void *arg0, s32 arg1) {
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
void * AbkAction612_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction612_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction612_ctor(AbkAction612 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x70);
    if (ptr != NULL) {
        AbkAction612_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction612_GetType(void) {
    return 0x264;
}

void AbkAction612_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction612_CalcUpdate(AbkAction612 *arg0,s32 arg1) {
 void fn_800293D0(AbkAction612 *);
 void fn_800294B4(AbkAction612 *);
 void fn_800295E8(AbkAction612 *);
 void fn_8002970C(AbkAction612 *,s32);
 M2C_UNK IzMtx_CopyTranslate(s32,s32,f32 *);
 M2C_UNK IzMtx_Concat(s32,s32,void *);
 u32 x=arg0->f2C->f0;
 s32 type=ABDA_SWAP32(x);
 switch(type) {
 case 0:
 fn_800293D0(arg0);
 IzMtx_CopyTranslate(arg1,arg1,&arg0->f30);
 IzMtx_Concat(arg1,arg1,(u8*)&arg0->f40);
 break;
 case 1:
 fn_800294B4(arg0);
 IzMtx_CopyTranslate(arg1,arg1,&arg0->f30);
 IzMtx_Concat(arg1,arg1,(u8*)&arg0->f40);
 break;
 case 2:
 fn_800295E8(arg0);
 IzMtx_CopyTranslate(arg1,arg1,&arg0->f30);
 IzMtx_Concat(arg1,arg1,(u8*)&arg0->f40);
 break;
 case 3: fn_8002970C(arg0,arg1); break;
 }
}

void AbkAction612_CalcHold(AbkAction612 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800293D0(AbkAction612 *arg0);

void fn_800293D0(AbkAction612 *arg0) {
 M2C_UNK HyCamera_GetPosition(T_lbl_805709A0_f24 *,f32 *);
 M2C_UNK HyCamera_GetTarget(T_lbl_805709A0_f24 *,void*);
 void IzVec_Scale(void*,void*,f32);
 void IzMtx_CopyRotY(void*,void*,s32);
 s32 fn_80029930(AbkAction612 *,Vec4_80048EF0 *,void*,void*);
 extern T_lbl_805709A0 *gHyCurrentEnv;
 void IzVec_Normalize(s32,s32);
 M2C_UNK IzVec_Add();
 M2C_UNK IzMtx_Identity();
 
 f32 sp30[4], sp20[4], sp10[4];
 u32 u;
 f32 v;
 Obj800293D0 *obj = (Obj800293D0 *)arg0;
 HyCamera_GetPosition(gHyCurrentEnv->f24,sp30);
 HyCamera_GetTarget(gHyCurrentEnv->f24,sp20);
 IzVec_Sub(sp10,sp20,sp30);
 IzVec_Normalize((s32)sp10,(s32)sp10);
 v=arg0->f2C->f4;
 u=__lwbrx(&v,0);
 IzVec_Scale(sp10,sp10,*(f32*)&u);
 IzVec_Add(&obj->unk30,sp30,sp10);
 IzMtx_Identity(&obj->unk40);
 IzVec_Normalize((s32)sp10,(s32)sp10);
 if(fn_80029930(arg0,&obj->unk40,lbl_803B7AF8,sp10)==0)
 IzMtx_CopyRotY(&obj->unk40,&obj->unk40,0x8000);
}

void fn_800294B4(AbkAction612 *arg0);

void fn_800294B4(AbkAction612 *arg0) {
 M2C_UNK HyCamera_GetPosition(T_lbl_805709A0_f24 *,f32 *);
 void IzVec_Scale(void*,void*,f32);
 void IzMtx_CopyRotY(void*,void*,s32);
 s32 fn_80029930(AbkAction612 *,Vec4_80048EF0 *,void*,void*);
 extern T_lbl_805709A0 *gHyCurrentEnv;
 void IzVec_Normalize(s32,s32);
 M2C_UNK IzVec_Add();
 M2C_UNK IzMtx_Identity();

 f32 sp48[4], sp38[4], sp28[4];
 Obj803E53E0_f2C *p;
u32 swap;
 u32 u3; f32 v3; u32 u2; f32 v2; u32 u1; f32 v1; u32 u0; f32 v0;
 f32 z,y,x;
 Obj800293D0 *obj = (Obj800293D0 *)arg0;
 HyCamera_GetPosition(gHyCurrentEnv->f24,sp48);
 p=arg0->f2C;
 v1=p->f10; swap=__lwbrx(&v1,0); u1=swap; z=*(f32 *)&u1;
 v2=p->fC; swap=__lwbrx(&v2,0); u2=swap; y=*(f32 *)&u2;
 v3=p->f8; u3=__lwbrx(&v3,0); x=*(f32 *)&u3;
 sp38[0]=x; sp38[1]=y; sp38[2]=z; sp38[3]=1.0f;
 IzVec_Sub(sp28,sp38,sp48);
 IzVec_Normalize((s32)sp28,(s32)sp28);
 v0=arg0->f2C->f4; u0=__lwbrx(&v0,0);
 IzVec_Scale(sp28,sp28,*(f32 *)&u0);
 IzVec_Add(&obj->unk30,sp48,sp28);
 IzMtx_Identity(&obj->unk40);
 IzVec_Normalize((s32)sp28,(s32)sp28);
 if(fn_80029930(arg0,&obj->unk40,lbl_803B7B08,sp28)==0)
 IzMtx_CopyRotY(&obj->unk40,&obj->unk40,0x8000);
}

#pragma global_optimizer reset
void fn_800295E8(AbkAction612 *arg0);

void fn_800295E8(AbkAction612 *arg0) {
    M2C_UNK HyCamera_GetPosition(T_lbl_805709A0_f24 *,f32 *);
    M2C_UNK IzVec_Add();
    extern T_lbl_805709A0 *gHyCurrentEnv;
    
    f32 sp40[4];
    f32 sp30[4];
    Obj803E53E0_f2C *data;
    f32 v14;
    f32 v18;

    data = arg0->f2C;
    v14 = SwapF32p_8004747C(&data->f14);
    v18 = SwapF32p_8004747C(&data->f18);
    HyCamera_GetPosition(gHyCurrentEnv->f24, sp40);
    SetVec4_80046DF0(sp30,
        SwapF32p_8004747C(&arg0->f2C->f8),
        SwapF32p_8004747C(&arg0->f2C->fC),
        SwapF32p_8004747C(&arg0->f2C->f10),
        1.0f);
    IzVec_Add(&arg0->f30, sp40, sp30);
    if (arg0->f34 >= v18) {
        arg0->f34 = v18;
    }
    if (arg0->f34 <= v14) {
        arg0->f34 = v14;
    }
}

void fn_8002970C(AbkAction612 *arg0, s32 arg1);

void fn_8002970C(AbkAction612 *arg0, s32 arg1) {
 M2C_UNK HyCamera_GetPosition(T_lbl_805709A0_f24 *,f32 *);
 M2C_UNK HyCamera_GetTarget(T_lbl_805709A0_f24 *,void*);
 void IzVec_Scale(void*,void*,f32);
 void IzVec_Normalize(s32,s32);
 M2C_UNK IzVec_Add();
 M2C_UNK IzMtx_GetTrans(f32 *,void *);
 M2C_UNK HyCamera_GetViewMatrix();
 M2C_UNK IzMtx_Transpose();
 M2C_UNK IzMtx_GetColumn();
 M2C_UNK IzMtx_SetColumn();
 M2C_UNK IzMtx_SetTrans();
 M2C_UNK IzVec_Cross();
 extern T_lbl_805709A0 *gHyCurrentEnv;
 u8 spE0[0x30];
 Vec4_80048EF0 spD0, spC0, spB0, spA0, sp90, sp80, sp70, sp60, sp50, sp40, sp30, sp20, sp10;
 u32 u;
 f32 v;
 HyCamera_GetPosition(gHyCurrentEnv->f24,(f32*)&sp90);
 HyCamera_GetTarget(gHyCurrentEnv->f24,&sp70);
 IzMtx_GetTrans((f32 *)&spD0,(void *)arg1);
 IzVec_Sub(&sp80,&sp70,&sp90);
 IzVec_Normalize((s32)&sp80,(s32)&sp80);
 v=arg0->f2C->f4;
 u=__lwbrx(&v,0);
 IzVec_Scale(&sp80,&sp80,*(f32*)&u);
 IzVec_Add(&sp30,&sp90,&sp80);
 sp50=sp30;
 IzVec_Add(&sp20,&sp50,&spD0);
 sp60=sp20;
 spD0.x=sp60.x;spD0.y=sp60.y;spD0.z=sp60.z;spD0.w=sp60.w;
 HyCamera_GetViewMatrix(gHyCurrentEnv->f24,spE0);
 IzMtx_Transpose(spE0,spE0);
 IzMtx_GetColumn(&spB0,spE0,1);
 IzVec_Normalize((s32)&spB0,(s32)&spB0);
 IzVec_Sub(&sp10,gHyCurrentEnv->f24->fC0,&spD0);
 sp40=sp10;
 spC0.x=sp40.x;spC0.y=sp40.y;spC0.z=sp40.z;spC0.w=sp40.w;
 IzVec_Normalize((s32)&spC0,(s32)&spC0);
 IzVec_Cross(&spA0,&spB0,&spC0);
 IzVec_Normalize((s32)&spA0,(s32)&spA0);
 IzMtx_SetColumn(arg1,0,&spA0);
 IzMtx_SetColumn(arg1,1,&spB0);
 IzMtx_SetColumn(arg1,2,&spC0);
 IzMtx_SetTrans(arg1,&spD0);
 IzMtx_SetTrans(arg1,&spD0);
}

s32 fn_80029930(AbkAction612 *arg0,Vec4_80048EF0 *arg1,void *arg2,void *arg3);

s32 fn_80029930(AbkAction612 *arg0,Vec4_80048EF0 *arg1,void *arg2,void *arg3) {
M2C_UNK IzVec_Cross(); f32 IzVec_Dot(void *,void *);
f32 IzFSqrt(f32); M2C_UNK IzMtx_Identity(); M2C_UNK IzQuat_ToMtx();

f32 q[4]; f32 v[3]; f32 scale;
IzVec_Cross(v,arg2,arg3);
scale=IzFSqrt(2.0f*(1.0f+IzVec_Dot(arg2,arg3)));
if(scale<0.00999999978f) { IzMtx_Identity(arg1); return 0; }
q[0]=v[0]/scale; q[1]=v[1]/scale; q[2]=v[2]/scale; q[3]=scale/2.0f;
IzQuat_ToMtx(arg1,q); return 1;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E53E0-0x803E5420 */

void *AbkAction612_vtbl[16] = {
    0, 0, &AbkAction612_dtor, &AbkAction612_CalcEnter,
    &AbkAction612_CalcUpdate, &AbkAction_CalcExit, &AbkAction612_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

/* .rodata 0x803B7AF8-0x803B7B18 */
#ifdef TARGET_PC
/* PC: a big-endian f32 vector kept as bytes; little-endian byte order here */
u8 lbl_803B7AF8[0x10] = "\0\0\0\0\0\0\0\0\0\0\200?"; /* {0, 0, 1.0f, 0} */
u8 lbl_803B7B08[0x10] = "\0\0\0\0\0\0\0\0\0\0\200?"; /* {0, 0, 1.0f, 0} */
#else
__declspec(section ".rodata") u8 lbl_803B7AF8[0x10] =
    "\0\0\0\0\0\0\0\0?\200";
__declspec(section ".rodata") u8 lbl_803B7B08[0x10] =
    "\0\0\0\0\0\0\0\0?\200";
#endif
