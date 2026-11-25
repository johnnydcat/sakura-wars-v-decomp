/* Functions from 0x8035DB80 to 0x8035E494, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* Cfg8035DF8C: first parameter of HyAttr_SetFlags */
#define S8035DF8C_MEMBERS \
    u8 p0[0x10]; \
    s32 unk10; \
    s32 unk14; \
    s32 unk18; \
    f32 unk1C; \
    s32 unk20; \
    f32 unk24; \
    f32 unk28; \
    f32 unk2C; \
    f32 unk30; \
    s32 unk34; \
    f32 unk38; \
    f32 unk3C; \
    u16 unk40; \
    u16 unk42; \
    u8 unk44; \
    u8 unk45; \
    u8 unk46; \
    u8 unk47; \
    u8 unk48; \
    u8 unk49; \
    u8 unk4A; \
    u8 unk4B; \
    u8 unk4C; \
    u8 unk4D;
typedef struct Cfg8035DF8C { S8035DF8C_MEMBERS } Cfg8035DF8C;
/* S8035E080: first parameter of fn_8035E080 */
#define S8035E080_MEMBERS \
    u8 p0[0x4C]; \
    u8 f4C;
typedef struct S8035E080 { S8035E080_MEMBERS } S8035E080;
/* S8035E0A0: first parameter of fn_8035E0A0 */
#define S8035E0A0_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x38]; \
    s8 f4C;
typedef struct S8035E0A0 { S8035E0A0_MEMBERS } S8035E0A0;
/* S8035E0C8: first parameter of fn_8035E0C8, fn_8035E150, HyAttr_ApplyFog (merged: same object) */
#define S8035E0C8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x10]; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u32 f34; \
    f32 f38; \
    u8 p3C[0x11]; \
    u8 f4D;
typedef struct S8035E0C8 { S8035E0C8_MEMBERS } S8035E0C8;
/* S8035E3D8: first parameter of fn_8035E3D8 */
#define S8035E3D8_MEMBERS \
    u8 p0[0x44]; \
    u8 f44; \
    u8 f45; \
    u8 f46; \
    u8 f47; \
    u8 f48; \
    u8 f49; \
    u8 f4A; \
    u8 f4B;
typedef struct S8035E3D8 { S8035E3D8_MEMBERS } S8035E3D8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80438A40_f20 Obj80438A40_f20;
typedef struct Obj80438A40_f3C Obj80438A40_f3C;
typedef struct T_fn_8035DF74_arg0 T_fn_8035DF74_arg0;
typedef struct T_fn_8035DF74_arg0_f20 T_fn_8035DF74_arg0_f20;
typedef struct T_fn_8035E1D4_arg0 T_fn_8035E1D4_arg0;
typedef struct T_fn_8035E35C_temp_r3 T_fn_8035E35C_temp_r3;
typedef struct T_fn_8035E42C_arg0 T_fn_8035E42C_arg0;
#define Obj80438A40_f20_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct Obj80438A40_f20 { Obj80438A40_f20_MEMBERS };
#define Obj80438A40_f3C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8;
struct Obj80438A40_f3C { Obj80438A40_f3C_MEMBERS };
#define T_fn_8035DF74_arg0_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_8035DF74_arg0_f20 *f20;
struct T_fn_8035DF74_arg0 { T_fn_8035DF74_arg0_MEMBERS };
#define T_fn_8035DF74_arg0_f20_MEMBERS \
    u8 p0[0xC]; \
    u16 fC;
struct T_fn_8035DF74_arg0_f20 { T_fn_8035DF74_arg0_f20_MEMBERS };
#define T_fn_8035E1D4_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u8 p14[0x28]; \
    f32 f3C;
struct T_fn_8035E1D4_arg0 { T_fn_8035E1D4_arg0_MEMBERS };
#define T_fn_8035E35C_temp_r3_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_8035E35C_temp_r3 { T_fn_8035E35C_temp_r3_MEMBERS };
#define T_fn_8035E42C_arg0_MEMBERS \
    u8 p0[0x10]; \
    const u32 f10; \
    u8 p14[0x8]; \
    const f32 f1C; \
    u8 p20[0x1C]; \
    const f32 f3C;
struct T_fn_8035E42C_arg0 { T_fn_8035E42C_arg0_MEMBERS };

#ifdef TARGET_PC
extern volatile u32 __IPCRegs[8]; /* PC: Hollywood IPC registers, emulated by the platform layer */
#else
volatile u32 __IPCRegs[8] : 0xCD000000;
#endif

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};

struct Slot3Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Slot3Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Slot3Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Slot3Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Slot3Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Slot3Obj, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
#endif
};

#pragma cplusplus reset

HyCollCache *HyCollCache_ctor(HyCollCache *arg0) {
    M2C_UNK HyBase_ctor(void *, s32);
    extern void *HyCollCache_vtbl[8];

    HyBase_ctor(arg0, 0);
    arg0->f10 = ((M2C_UNK *)HyCollCache_vtbl);
    arg0->f0 = 0x47585648;
    arg0->f1C = 1;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f3C = 0;
    arg0->f4 &= ~0x60000000;
    return arg0;
}

void *HyCollCache_dtor(void *arg0, s32 arg1) {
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

void HyCollCache_Slot0C(void) {

}

void HyCollCache_Slot10(HyCollCache *arg0, s32 arg1, s32 arg2) {
    if (arg0->f3C != 0) {
        arg0->f3C = arg2 + 0x10;
    }
}

s32 HyCollCache_Build(HyCollCache *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 IzCollCache_CalcSize(s32);
 s32 HyBase_AllocContainer(void*);
 s32 IzCollCache_Build(void*,s32,s32,s32);
 void IzCollCache_InitHeader(void*,s32);
 M2C_UNK IzRender_SetModelMtx(void*);
 s32 size;
 u32 v;
 Obj80438A40_f20 *data;
 void *p;
 s32 result;
 u32 flags;
 if(((void *)arg0->f3C)!=NULL) return 0;
 size=IzCollCache_CalcSize(arg5);
 if(((s32 (*)(void*,s32))HyBase_AllocContainer)(arg0,size)==0) {
 arg0->f4|=0x40000000; return 0;
 }
 data=PC_CAST(Obj80438A40_f20 *)((void *)arg0->f20);
 data->f0=0x48565847;
 arg0->f44=arg5;
 arg0->f40=size;
 v=data->f8;
 p=(u8*)data+SWV_SWAP32(v, (((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000))));
 arg0->f3C= (s32)(p);
 IzCollCache_InitHeader(p,size);
 IzRender_SetModelMtx((void*)arg2);
 result=IzCollCache_Build(((void *)arg0->f3C),arg1+0x40,arg3,arg4);
 arg0->f48=((Obj80438A40_f3C *)(arg0->f3C))->f8;
 flags=arg0->f4|0x20000000;
 arg0->f4=flags;
 if(result==0) arg0->f4=flags|0x40000000;
 return 1;
}

void *Obj80438980_ctor(Obj80438980 *arg0) {
    M2C_UNK HyBase_ctor(void *, s32);
    extern void *Obj80438980_vtbl[8];

    HyBase_ctor(arg0, 0);
    arg0->f10 = ((M2C_UNK *)Obj80438980_vtbl);
    arg0->f3C = 0;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK HyBase_dtor(void *, s32);
extern "C" M2C_UNK GnkDelete(void *);
extern "C" void *Obj80438980_dtor(Obj80438980 *arg0, s32 arg1) {
    extern void *Obj80438980_vtbl[8];
    Slot3Obj *child;

    if (arg0 != NULL) {
        child = ((Slot3Obj *)arg0->f3C);
        arg0->f10 = ((M2C_UNK *)Obj80438980_vtbl);
        if (child != NULL) {
            child->slot3();
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void HyBase_Release(s32);
extern "C" void Obj80438980_Release(Obj80438980 *arg0) {
    Slot3Obj *child;

    child = ((Slot3Obj *)arg0->f3C);
    if (child != NULL) {
        child->slot3();
        arg0->f3C = 0;
    }
    HyBase_Release((s32) arg0);
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 GnkNew(s32);

extern "C" s32 Obj80438980_BuildCollCache(HyCollCache *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Slot3Obj *temp_r9;
    HyCollCache *var_r3;
    s32 ret;

    temp_r9 = ((Slot3Obj *)arg0->f3C);
    arg0->f4 &= 0x9FFFFFFF;
    if (temp_r9 != NULL) {
        temp_r9->slot3();
    }
    var_r3 = (HyCollCache *) GnkNew(0x50);
    if (var_r3 != NULL) {
        var_r3 = HyCollCache_ctor(var_r3);
    }
    arg0->f3C = (s32)(var_r3);
    if (var_r3 == NULL) {
        return 0;
    }
    ret = HyCollCache_Build(var_r3, arg1, arg2, arg3, arg4, arg5);
    if (((Obj80438A40_f3C *)(arg0->f3C))->f4 & 0x40000000) {
        arg0->f4 |= 0x40000000;
    }
    arg0->f4 |= 0x20000000;
    return ret;
}
#pragma pop

s32 HyBase_Slot1C(void) {
    return 0;
}

s32 HyBase_Slot18(T_fn_8035DF74_arg0 *arg0) {
    return arg0->f20->fC & 0xF;
}

void Obj80438980_Slot10(void) {

}

void Obj80438980_Slot0C(void) {

}

Cfg8035DF8C *HyAttr_Init(Cfg8035DF8C *arg0) {
    void HyAttr_SetFlags(Cfg8035DF8C *arg0, s32 arg1, s32 arg2);

    arg0->unk42 = 0x7F;
    arg0->unk4C = 3;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk4D = 0;
    arg0->unk10 = 0;
    HyAttr_SetFlags((Cfg8035DF8C *)arg0, -1, 0);
    arg0->unk1C = 0.5f;
    arg0->unk20 = -1;
    arg0->unk24 = -65536.0f;
    arg0->unk28 = -1.0f;
    arg0->unk2C = 0.0f;
    arg0->unk30 = 0.0f;
    arg0->unk34 = -1;
    arg0->unk40 = 0xF70;
    arg0->unk38 = 0.5f;
    arg0->unk3C = 1.0f;
    arg0->unk44 = 0;
    arg0->unk45 = 0;
    arg0->unk46 = 1;
    arg0->unk47 = 1;
    arg0->unk48 = 1;
    arg0->unk49 = 1;
    arg0->unk4A = 0;
    arg0->unk4B = 0;
    arg0->unk4D = ((arg0->unk4D & 0xC7) | 0x18) & 0xF8;
    return arg0;
}

void HyAttr_SetFlags(Cfg8035DF8C *arg0, s32 arg1, s32 arg2) { Cfg8035DF8C *obj = arg0;
    obj->unk10 = (s32) (arg2 | (obj->unk10 & arg1));
}

static const s32 lbl_803D8738[7] = {1, 2, 3, 4, 5, 6, 7};
static const s32 lbl_803D8758[4] = {0, 1, 2, 3};
static const s32 lbl_803D8768[4] = {0, 1, 2, 3};
static const f32 lbl_803D8778[4] = {0.0f, 0.0f, 0.0f, 1.0f};

void fn_8035E080(S8035E080 *arg0) {
    void HySetDefaultBlendMode(s32, s32);
    s32 idx = (s8) arg0->f4C;
    s32 i = idx - 1;
    HySetDefaultBlendMode(lbl_803D8738[i], idx);
}

void fn_8035E0A0(S8035E0A0 *arg0) {
void fn_8039B674(s32,s32,s32);
s32 idx = arg0->f4C;
s32 i = idx-1;
fn_8039B674((arg0->f10>>2)&1,lbl_803D8738[i],idx);
}
void fn_8039B610(s32, s32);
#ifdef TARGET_PC
void fn_8039D30C(f64);
#else
void fn_8039D30C(f32);
#endif


void fn_8035E0C8(const S8035E0C8 *arg0) {
    s32 flags = arg0->f10;

    if (flags & 8) {
        fn_8039B610(1, 2);
    } else if (flags & 0x02000000) {
        fn_8039B610(1, 1);
    } else if (flags & 0x08000000) {
        fn_8039B610(1, 0);
    } else {
        fn_8039B610(0, 0);
    }
    fn_8039D30C(arg0->f38);
}

#pragma dont_inline on
void fn_8035E150(S8035E0C8 *arg0) {
    void HySetDefaultTexFilter(s32);
    void HySetDefaultTexWrap(s32, s32);
#ifdef TARGET_PC
    void HySetDefaultTexWrap64(s64);
#else
    void HySetDefaultTexWrap64(s32);
#endif
    u8 bits;
    u32 mode;
    u32 mask;

    HySetDefaultTexFilter(lbl_803D8758[arg0->f4D & 7]);
    bits = arg0->f4D;
    mode = (bits >> 3) & 7;
    mask = (bits >> 3) & 4;
    if (!mask) {
        if (mode >= 4) {
            mode = 3;
        }
        HySetDefaultTexWrap(lbl_803D8768[mode], mode);
    } else {
#ifdef TARGET_PC
        HySetDefaultTexWrap64((s64)mode); /* PPC: r3=0 (high), r4=mode (low) */
#else
        HySetDefaultTexWrap64(0);
#endif
    }
    fn_8035E0C8(arg0);
}
void HyAttr_ApplyModelState(T_fn_8035E1D4_arg0 *arg0) {
M2C_UNK fn_8039B6E0(M2C_UNK,M2C_UNK);
M2C_UNK fn_8039B744(s32,M2C_UNK);
M2C_UNK fn_8039B7C8(s32,M2C_UNK);
M2C_UNK IzColorMod_SetFlags(M2C_UNK,M2C_UNK);
M2C_UNK IzColorMod_SetOverride0(f32 *);
M2C_UNK IzColorMod_SetOverride2(f32 *);
M2C_UNK IzColorMod_SetAdd0(f32 *);
M2C_UNK IzColorMod_SetAdd2(f32 *);
M2C_UNK fn_8039D364(s32);
M2C_UNK fn_8039D388(s32);
M2C_UNK fn_8039D398(f32);
M2C_UNK fn_8039D3AC(s32);

s32 a,b;
u32 flags;
IzColorMod_SetFlags(-0x506,0);
flags=arg0->f10;
if(flags&0x30000023){
f32 z,y,x,w;
volatile f32 v[4]; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
w=arg0->fC;x=arg0->f0;y=arg0->f4;z=arg0->f8;
v[3]=w;v[0]=x;v[1]=y;v[2]=z;
if(flags&1){IzColorMod_SetFlags(-1,0x100);IzColorMod_SetOverride2((f32 *)v);}
else if(flags&2){IzColorMod_SetFlags(-1,0x400);IzColorMod_SetAdd2((f32 *)v);}
flags=arg0->f10;
if(flags&0x10000000){IzColorMod_SetFlags(-1,1);IzColorMod_SetOverride0((f32 *)v);}
else if(flags&0x20000000){IzColorMod_SetFlags(-1,4);IzColorMod_SetAdd0((f32 *)v);}
if(arg0->f10&0x20){IzColorMod_SetFlags(-1,1);IzColorMod_SetOverride0((f32 *)lbl_803D8778);}
}
flags=arg0->f10;
b=1;
if(flags&0x40000010){a=1;if(flags&0x10)b=0;}else a=0;
fn_8039B6E0(a,b);
fn_8039B7C8((arg0->f10>>15)&1,0);
fn_8039B744((arg0->f10>>24)&1,0);
fn_8039D364((arg0->f10>>23)&1);
fn_8039D388(((arg0->f10>>16)&1)^1);
fn_8039D398(arg0->f3C);
fn_8039D3AC((arg0->f10>>22)&1);
}

void HyAttr_ApplyFog(S8035E0C8 *arg0) {
    void *HySystem_GetDisplay();
    M2C_UNK IzFog_Enable();
    M2C_UNK IzFog_Disable();
    M2C_UNK IzFog_SetRange(f32, f32, f32, f32);
    M2C_UNK IzFog_SetColorRGB(u8, u8, u8);
    u32 temp_r0;
    T_fn_8035E35C_temp_r3 *temp_r3;

    temp_r3 = PC_CAST(T_fn_8035E35C_temp_r3 *) HySystem_GetDisplay();
    if (arg0->f10 & 0x40) {
        temp_r3->f20 = 1;
        IzFog_Enable();
        temp_r0 = arg0->f34;
        IzFog_SetColorRGB((u8) temp_r0, (u8) (temp_r0 >> 8U), (u8) (temp_r0 >> 0x10U));
        IzFog_SetRange(arg0->f28, arg0->f24, arg0->f2C, arg0->f30);
        return;
    }
    temp_r3->f20 = 0;
    IzFog_Disable();
}

void fn_8035E3D8(S8035E3D8 *arg0) {
    M2C_UNK fn_8039D224(u8, u8, u8);
    M2C_UNK fn_8039D260(u8, u8, u8);
    M2C_UNK fn_8039D29C(u8, u8);
    fn_8039D224(arg0->f44, arg0->f45, arg0->f46);
    fn_8039D260(arg0->f47, arg0->f48, arg0->f49);
    fn_8039D29C(arg0->f4B, arg0->f4A);
}

void fn_8035E42C(const T_fn_8035E42C_arg0 *arg0) {
    M2C_UNK fn_8039D374(f32);
    M2C_UNK fn_8039D398(f32);
    M2C_UNK fn_8039D3AC(s32);

    fn_8039D374(arg0->f1C);
    fn_8039D398(arg0->f3C);
    fn_8039D3AC((arg0->f10 >> 22) & 1);
}

#ifdef TARGET_PC
s32 HySetNodeCallback(void *arg0) {
    void IzModel_SetNodeCallback(s32);
    IzModel_SetNodeCallback((s32)arg0);
    return 1;
}
#else
s32 HySetNodeCallback(void) {
    M2C_UNK IzModel_SetNodeCallback();
    IzModel_SetNodeCallback();
    return 1;
}
#endif



#pragma force_active on
void *Obj80438980_vtbl[8] = {
    0, 0, &Obj80438980_dtor, &Obj80438980_Slot0C,
    &Obj80438980_Slot10, &Obj80438980_Release, &HyBase_Slot18, &HyBase_Slot1C
};  /* 0x80438980 size 0x20 */
void *HyCollCache_vtbl[8] = {
    0, 0, &HyCollCache_dtor, &HyCollCache_Slot0C,
    &HyCollCache_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};  /* 0x804389A0 size 0x20 */
