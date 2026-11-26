/* Functions from 0x8005E9F0 to 0x8005F184, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction150: vtable AbkAction150_vtbl (auto/text_8005E9F0.c); ctor/dtor AbkAction150_ctor; alloc size 0x30 */
#define Obj803E6F38_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x24]; \
    struct Obj803E6F38_f2C *f2C;
typedef struct AbkAction150 { Obj803E6F38_MEMBERS } AbkAction150;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E6F38_f2C Obj803E6F38_f2C;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E6F38_f2C_MEMBERS \
    u32 f0; \
    f32 f4; \
    u32 f8;
struct Obj803E6F38_f2C { Obj803E6F38_f2C_MEMBERS };
extern u8 lbl_803B7BA8[];
extern void *AbkAction150_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);

M2C_UNK IzMtx_Identity(void*);

void IzMtx_CopyRotZ(void*,void*,s32);

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void *AbkAction150_ctor(AbkAction150 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = (void *) AbkAction150_vtbl;
    return arg0;
}

void *AbkAction150_dtor(void *arg0, s32 arg1) {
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
void * AbkAction150_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction150_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction150_ctor(AbkAction150 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction150_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction150_GetType(void) {
    return 0x96;
}

void AbkAction150_CalcUpdate(AbkAction150 *arg0, void *arg1) {
    void fn_8005EB34(AbkAction150 *, void *);
    void fn_8005EDB0(AbkAction150 *, void *);
    void fn_8005EF70(AbkAction150 *, void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    u32 raw;
    s32 type;

    if (((s32)gHyCurrentEnv->f24) != 0) {
        raw = arg0->f2C->f0;
        type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
        if (type == 0) {
            fn_8005EB34(arg0, arg1);
        } else if (type == 1) {
            fn_8005EDB0(arg0, arg1);
        } else {
            fn_8005EF70(arg0, arg1);
        }
    }
}

void fn_8005EB34(AbkAction150 *arg0, void *arg1);
void fn_8005EB34(AbkAction150 *arg0, void *arg1) {
M2C_UNK IzMtx_Concat();
M2C_UNK IzMtx_Inverse();
M2C_UNK IzMtx_GetTrans(f32 *,void *);
M2C_UNK IzMtx_SetTrans();
M2C_UNK IzMtx_MultVecRot();
void IzMtx_CopyRotY(void*,void*,s32);
void IzVec_Normalize(s32,s32);
void IzVec_Scale(void *,void *,f32);
s32 fn_8005ECE4(AbkAction150 *, void *, void *, Vec4_80048EF0 *);

extern T_lbl_805709A0 *gHyCurrentEnv;

u8 spB0[0x30];
u8 sp80[0x30];
Vec4_80048EF0 sp70, sp60, sp50, sp40, sp30, sp20, sp10;
f32 scale;
IzMtx_GetTrans((f32 *)&sp70, arg1);
IzVec_Sub(&sp20, gHyCurrentEnv->f24 + 0xC0, &sp70);
sp40 = sp20;
sp60.x = sp40.x;
sp60.y = sp40.y;
sp60.z = sp40.z;
sp60.w = sp40.w;
IzMtx_Inverse(spB0, arg1);
IzMtx_MultVecRot(&sp50, spB0, &sp60);
IzVec_Normalize((s32)&sp50, (s32)&sp50);
if (fn_8005ECE4(arg0, sp80, lbl_803B7BA8, &sp50) == 0) {
IzMtx_CopyRotY(sp80, sp80, 0x8000);
}
IzMtx_Concat(arg1, arg1, sp80);
scale = SwapF32p_8004747C(&arg0->f2C->f4);
if (0.0f != scale) {
IzVec_Normalize((s32)&sp60, (s32)&sp60);
IzVec_Scale(&sp10, &sp60, scale);
sp30 = sp10;
sp70.x += sp30.x;
sp70.y += sp30.y;
sp70.z += sp30.z;
IzMtx_SetTrans(arg1, &sp70);
}
}

s32 fn_8005ECE4(AbkAction150 *arg0, void *arg1, void *arg2, Vec4_80048EF0 *arg3);
s32 fn_8005ECE4(AbkAction150 *arg0, void *arg1, void *arg2, Vec4_80048EF0 *arg3) {
    M2C_UNK IzVec_Cross();
    f32 IzVec_Dot(void *, void *);
    f32 IzFSqrt(f32);
    M2C_UNK IzMtx_Identity();
    M2C_UNK IzQuat_ToMtx();
    
    f32 v[3];
    f32 q[4];
    f32 scale;

    IzVec_Cross(v, arg2, arg3);
    scale = IzFSqrt(2.0f * (1.0f + IzVec_Dot(arg2, arg3)));
    if (scale < 0.01f) {
        IzMtx_Identity(arg1);
        return 0;
    }
    q[0] = v[0] / scale;
    q[1] = v[1] / scale;
    q[2] = v[2] / scale;
    q[3] = 0.5f * scale;
    IzQuat_ToMtx(arg1, q);
    return 1;
}

void fn_8005EDB0(AbkAction150 *arg0, void *arg1);
void fn_8005EDB0(AbkAction150 *arg0, void *arg1) {
M2C_UNK IzMtx_GetTrans(f32 *,void *);
M2C_UNK HyCamera_GetViewMatrix();
M2C_UNK IzMtx_Transpose();
M2C_UNK IzMtx_GetColumn();
M2C_UNK IzMtx_SetColumn();
M2C_UNK IzMtx_SetTrans();
M2C_UNK IzVec_Cross();
void IzVec_Normalize(s32,s32);
void IzVec_Scale(void *,void *,f32);
extern T_lbl_805709A0 *gHyCurrentEnv;

u8 sp90[0x30];
Vec4_80048EF0 sp80,sp70,sp60,sp50,sp40,sp30,sp20,sp10;
f32 scale;
IzMtx_GetTrans((f32 *)&sp80,arg1);
HyCamera_GetViewMatrix(gHyCurrentEnv->f24,sp90);
IzMtx_Transpose(sp90,sp90);
IzMtx_GetColumn(&sp60,sp90,1);
IzVec_Normalize((s32)&sp60,(s32)&sp60);
IzVec_Sub(&sp20,gHyCurrentEnv->f24+0xC0,&sp80);
sp40=sp20;
sp70.x=sp40.x;sp70.y=sp40.y;sp70.z=sp40.z;sp70.w=sp40.w;
IzVec_Normalize((s32)&sp70,(s32)&sp70);
IzVec_Cross(&sp50,&sp60,&sp70);
IzVec_Normalize((s32)&sp50,(s32)&sp50);
IzMtx_SetColumn(arg1,0,&sp50);
IzMtx_SetColumn(arg1,1,&sp60);
IzMtx_SetColumn(arg1,2,&sp70);
IzMtx_SetTrans(arg1,&sp80);
scale=SwapF32p_8004747C(&arg0->f2C->f4);
if(0.0f!=scale) {
IzVec_Scale(&sp10,&sp70,scale);
sp30=sp10;
sp80.x+=sp30.x;sp80.y+=sp30.y;sp80.z+=sp30.z;
IzMtx_SetTrans(arg1,&sp80);
}
}

void fn_8005EF70(AbkAction150 *arg0, void *arg1);
void fn_8005EF70(AbkAction150 *arg0, void *arg1) {
M2C_UNK IzMtx_Inverse();
M2C_UNK IzMtx_GetTrans(f32 *,void *);
M2C_UNK IzMtx_SetTrans();
M2C_UNK IzMtx_MultVecRot();
void IzMtx_CopyRotX(void*,void*,s32);
void IzMtx_CopyRotY(void*,void*,s32);
void IzMtx_CopyRotZ(void*,void*,s32);
void IzVec_Normalize(s32,s32);
void IzVec_Scale(void *,void *,f32);
#ifdef TARGET_PC
f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#define asin(y, x) atan2((y), (x)) /* PC: the game's "asin" symbol is a two-argument tail call to __ieee754_atan2 */
#else
f64 asin(f32,f32);
#endif
s32 IzFtoI(f32);
extern T_lbl_805709A0 *gHyCurrentEnv;

u8 sp80[0x30];
Vec4_80048EF0 sp70,sp60,sp50,sp40,sp30,sp20,sp10;
f32 scale;
u32 n;
s32 axis,angle;
f32 x,y;
Obj803E6F38_f2C *p;
#ifdef TARGET_PC
IzMtx_Inverse(sp80, arg1); /* PC: r4 = arg1 per asm */
#else
IzMtx_Inverse(sp80);
#endif
IzMtx_GetTrans((f32 *)&sp50,arg1);
IzVec_Sub(&sp20,gHyCurrentEnv->f24+0xC0,&sp50);
sp40=sp20;
sp70.x=sp40.x; sp70.y=sp40.y; sp70.z=sp40.z; sp70.w=sp40.w;
IzMtx_MultVecRot(&sp60,sp80,&sp70);
p=arg0->f2C;
scale=SwapF32p_8004747C(&p->f4);
n=p->f8;
axis=SWV_SWAP32(n, __rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7));
#ifdef TARGET_PC
if(axis==0) { y=sp60.z; x=sp60.y; angle=IzFtoI(10430.378f*(f32)atan2(x,y)); IzMtx_CopyRotX(arg1,arg1,-angle); }
#else
if(axis==0) { y=sp60.z; x=sp60.y; angle=IzFtoI(10430.378f*(f32)asin(x,y)); IzMtx_CopyRotX(arg1,arg1,-angle); }
#endif
#ifdef TARGET_PC
else if(axis==1) { y=sp60.z; x=sp60.x; IzMtx_CopyRotY(arg1,arg1,IzFtoI(10430.378f*(f32)atan2(x,y))); }
#else
else if(axis==1) { y=sp60.z; x=sp60.x; IzMtx_CopyRotY(arg1,arg1,IzFtoI(10430.378f*(f32)asin(x,y))); }
#endif
#ifdef TARGET_PC
else { y=sp60.x; x=sp60.y; IzMtx_CopyRotZ(arg1,arg1,IzFtoI(10430.378f*(f32)atan2(x,y))); }
#else
else { y=sp60.x; x=sp60.y; IzMtx_CopyRotZ(arg1,arg1,IzFtoI(10430.378f*(f32)asin(x,y))); }
#endif
if(0.0f!=scale) {
IzVec_Normalize((s32)&sp70,(s32)&sp70);
IzVec_Scale(&sp10,&sp70,scale);
sp30=sp10;
sp50.x+=sp30.x;sp50.y+=sp30.y;sp50.z+=sp30.z;
IzMtx_SetTrans(arg1,&sp50);
}
}

/* .data 0x803E6F38-0x803E6F78 */
void *AbkAction150_vtbl[16] = {
    0, 0, &AbkAction150_dtor, &AbkAction_CalcEnter,
    &AbkAction150_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

/* .rodata 0x803B7BA8-0x803B7BB8 */
#ifdef TARGET_PC
/* PC: a big-endian f32 vector kept as bytes; little-endian byte order here */
u8 lbl_803B7BA8[0x10] = "\0\0\0\0\0\0\0\0\0\0\200?"; /* {0, 0, 1.0f, 0}: the billboard's forward axis */
#else
__declspec(section ".rodata") u8 lbl_803B7BA8[0x10] =
    "\0\0\0\0\0\0\0\0?\200";
#endif
