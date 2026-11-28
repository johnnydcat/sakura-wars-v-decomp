/* Functions from 0x801F3EF4 to 0x801F72B8, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"

typedef struct Str803C7A98 {
    /* 0x000 */ char s0[0x1E]; /* "[AMV] Create Puppet Error (1)" */
    /* 0x01E */ char s1E[0x1E]; /* "[AMV] Create Puppet Error (2)" */
    /* 0x03C */ char s3C[0x1E]; /* "[AMV] Create Puppet Error (3)" */
    /* 0x05A */ u8 pad5A[0x6];
} Str803C7A98;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801F50E4: first parameter of fn_801F50E4; merged: S801F531C */
#define S801F50E4_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
typedef struct S801F50E4 { S801F50E4_MEMBERS } S801F50E4;
/* S801F50F0: first parameter of AmvPuppet_GetCharID */
#define S801F50F0_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S801F50F0 { S801F50F0_MEMBERS } S801F50F0;
/* S801F530C: first parameter of AmvPuppet_GetAngle */
#define S801F530C_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
typedef struct S801F530C { S801F530C_MEMBERS } S801F530C;
/* S801F5314: first parameter of AmvPuppet_GetRoute */
#define S801F5314_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
typedef struct S801F5314 { S801F5314_MEMBERS } S801F5314;
/* S801F53F0: first parameter of AmvPuppet_GetMotion */
#define S801F53F0_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
typedef struct S801F53F0 { S801F53F0_MEMBERS } S801F53F0;
/* S801F53F8: first parameter of fn_801F53F8 */
#define S801F53F8_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
typedef struct S801F53F8 { S801F53F8_MEMBERS } S801F53F8;
/* S801F5400: first parameter of AmvPuppet_GetSpeed */
#define S801F5400_MEMBERS \
    u8 p0[0xD8]; \
    f32 fD8;
typedef struct S801F5400 { S801F5400_MEMBERS } S801F5400;
/* AmvPuppet: vtable AmvPuppet_vtbl (auto/text_801F3EF4.c); ctor/dtor AmvPuppet_ctor, AmvPuppet_dtor; alloc size 0x118; base GnkTask; merged: S801F5304 */
typedef struct AmvPuppet {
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
    struct T_AmvPuppet_Phase2Pre_f38 *f38;
    struct T_AmvPuppet_Phase2Pre_f38 *f3C;
    struct VChild *f40;
    union { struct HyBase *f44; s32 f44_1[1]; };
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    VChild *f58;
    VChild *f5C;
    struct T_AmvPuppet_ctor_p *f60;
    struct T_801F3EF4_7 *f64;
    VChild *f68;
    VChild *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    s32 fA0;
    s32 fA4;
    s32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    f32 fEC;
    f32 fF0;
    f32 fF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    f32 f108;
    f32 f10C;
    s32 f110;
    s32 f114;
} AmvPuppet;
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_AmvPuppet_ctor_arg3 T_AmvPuppet_ctor_arg3;
typedef struct T_AmvPuppet_ctor_p T_AmvPuppet_ctor_p;
typedef struct T_fn_801F5564_temp_r31 T_fn_801F5564_temp_r31;
typedef struct T_AmvPuppet_UpdatePad_temp_r31 T_AmvPuppet_UpdatePad_temp_r31;
typedef struct T_AmvPuppet_SetPlace_pos T_AmvPuppet_SetPlace_pos;
typedef struct T_fn_801F5948_pos T_fn_801F5948_pos;
typedef struct T_801F3EF4_7 T_801F3EF4_7;
#define T_AmvPuppet_ctor_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_AmvPuppet_ctor_arg3 { T_AmvPuppet_ctor_arg3_MEMBERS };
#define T_AmvPuppet_ctor_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    s32 f8C;
struct T_AmvPuppet_ctor_p { T_AmvPuppet_ctor_p_MEMBERS };
#define T_fn_801F5564_temp_r31_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_fn_801F5564_temp_r31 { T_fn_801F5564_temp_r31_MEMBERS };
#define T_AmvPuppet_UpdatePad_temp_r31_MEMBERS \
    u8 p0[0x48]; \
    union { u64 f48; struct { u32 SWV_U64_HALVES(hi, f4C); } w; }; \
    u64 f50;
struct T_AmvPuppet_UpdatePad_temp_r31 { T_AmvPuppet_UpdatePad_temp_r31_MEMBERS };
#define T_AmvPuppet_SetPlace_pos_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_AmvPuppet_SetPlace_pos { T_AmvPuppet_SetPlace_pos_MEMBERS };
#define T_fn_801F5948_pos_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8;
struct T_fn_801F5948_pos { T_fn_801F5948_pos_MEMBERS };
#define T_801F3EF4_7_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_801F3EF4_7 { T_801F3EF4_7_MEMBERS };
#include "cls/MrsUnit.h"
typedef void *Arg801F7588;
extern const f32 lbl_80574488;

typedef struct { f32 v[4]; } TexV4_801F4A54;
extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
extern const f32 lbl_80574498;
extern const f32 lbl_805744F0;
extern const f32 lbl_805744F4;

typedef struct AnimEntry7708 { f32 scale; f32 a[4]; f32 b[4]; f32 pos[3]; } AnimEntry7708;
/* copy shapes only: word members, because C++ copies a float struct member by member (lfs/stfs) and the game copies words */
typedef struct AnimVec4_7708 { u32 x, y, z, w; } AnimVec4_7708;
typedef struct AnimVec3_7708 { u32 x, y, z; } AnimVec3_7708;

/* this file's .rodata (0x803C76F8-0x803C7AF8) */
static const TexV4_801F4A54 src803C76F8 = { { 1.0f, 0.0f, 1.0f, 0.0f } };
extern const AnimEntry7708 lbl_803C7708[18] = {
    { 0.9f, { 0.85f, 1.0f, 0.85f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.85f, -2.45f, -1.65f } },
    { 0.75f, { 0.8f, 0.8f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.0f, -1.8f, 2.75f } },
    { 0.8f, { 0.5f, 0.6f, 0.55f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.0f, -1.75f, 1.2f } },
    { 1.0f, { 0.2f, 0.2f, 0.25f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.2f, -1.5f, -1.0f } },
    { 1.0f, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 2.5f, 0.0f, -1.5f } },
    { 1.0f, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 3.7f, -4.3f, -3.2f } },
    { 0.75f, { 0.1f, 0.0f, 0.75f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.85f, -0.75f, -0.9f } },
    { 0.8f, { 0.0f, 0.0f, 0.7f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.8f, -1.75f, -0.8f } },
    { 1.0f, { 0.25f, 0.3f, 0.6f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.85f, -1.2f, -0.8f } },
    { 0.6f, { 0.0f, 0.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.76f, -4.0f, 3.0f } },
    { 1.0f, { 0.7f, 0.5f, 0.55f, 1.0f }, { 0.85f, 0.8f, 0.5f, 1.0f }, { 1.5f, -1.0f, 1.0f } },
    { 0.7f, { 0.3f, 0.3f, 0.85f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.5f, -1.0f, 0.25f } },
    { 0.65f, { 0.15f, 0.0f, 0.35f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.75f, -3.2f, 2.0f } },
    { 0.65f, { 0.2f, 0.0f, 0.5f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.25f, -3.1f, 2.0f } },
    { 0.65f, { 0.1f, 0.0f, 0.3f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.8f, -3.9f, 1.0f } },
    { 0.5f, { 0.15f, 1.0f, 0.3f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.25f, -1.85f, 0.45f } },
    { 1.0f, { 0.7f, 0.5f, 0.55f, 1.0f }, { 0.85f, 0.8f, 0.5f, 1.0f }, { 1.5f, -1.0f, 1.0f } },
    { 0.65f, { 0.15f, 0.0f, 0.3f, 1.0f }, { 0.7f, 0.5f, 0.75f, 1.0f }, { 0.75f, -1.2f, -1.0f } }
};
static const TexV4_801F4A54 src803C7A68 = { { 1.0f, 1.0f, 1.0f, 1.0f } };
static const TexV4_801F4A54 src803C7A78 = { { 1.0f, 1.0f, 1.0f, 0.0f } };
extern const TexV4_801F4A54 lbl_803C7A88 = { { 0.0f, 1.0f, 0.0f, 0.0f } };
extern const Str803C7A98 lbl_803C7A98 = {
    "[AMV] Create Puppet Error (1)",
    "[AMV] Create Puppet Error (2)",
    "[AMV] Create Puppet Error (3)"
};

struct VChild {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VChild, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VChild, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
#endif
};

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

s32 AmvGetPlaceIndex(s32 arg0);

void * AmvGetPlacePos(s32 arg0, s32 arg1);

s32 AmvGetPlaceAngle(s32 arg0);

s32 AmvGetPlaceEventPuppetAngle(s32 arg0);

s32 AmvVecToAngle(f32 *arg0);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

extern void IzTask_Kill();
void *AmvPuppet_dtor(AmvPuppet *arg0,s32 arg1);
void AmvPuppet_Phase2Pre(AmvPuppet *arg0);
void AmvPuppet_Phase3Pre(AmvPuppet *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvPuppet_vtbl[14] = {
    0, 0, &AmvPuppet_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AmvPuppet_Phase2Pre, &IzTask_Phase2Post, &AmvPuppet_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80409700 size 0x38 */

void *AmvPuppet_ctor(AmvPuppet *arg0, s32 arg1,T_801F3EF4_7 *arg2, T_AmvPuppet_ctor_arg3 *arg3, s32 arg4) {
#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *, s32);
#else
M2C_UNK GnkTask_ctor2(void *);
#endif
s32 GnkTask_New(s32);
s32 AmvGetPlaceEventPuppetAngle(s32);
void AmvPuppet_SetFlag(AmvPuppet *,s32,s32);
void fn_801F65D0(AmvPuppet *);
void *AmvRoute_ctor(void *,s32);

extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
void *p;
s32 temp;
#ifdef TARGET_PC
GnkTask_ctor2(arg0, arg1);
#else
GnkTask_ctor2(arg0);
#endif
arg0->f10=AmvPuppet_vtbl;
arg0->f84=0;
arg0->f0=0x50504D41;
arg0->f34=arg1;
arg0->f64=arg2;
arg0->f68=0;
arg0->f6C=0;
arg0->f38=0;
arg0->f40=0;
arg0->f58=0;
arg0->f44=0;
arg0->f48=0;
arg0->f4C=0;
arg0->f50=0;
arg0->f54=0;
arg0->f5C=0;
arg0->f3C=0;
arg0->f60=0;
arg0->f70=0;
arg0->f7C=arg3->f0;
temp=arg3->f4;
arg0->f74=temp;
arg0->f78=-1;
arg0->f8C=arg3->fC;
arg0->f90=arg4;
arg0->f80=-1;
arg0->fD0=lbl_80574488;
arg0->fD4=lbl_8057448C;
arg0->f94=-1;
arg0->fB4=lbl_80574488;
arg0->fB8=lbl_8057448C;
arg0->fBC=lbl_8057448C;
arg0->fC0=lbl_8057448C;
arg0->fC4=lbl_80574488;
arg0->fC8=lbl_80574488;
arg0->fCC=lbl_80574488;
arg0->fD8=lbl_80574488;
arg0->fDC=lbl_8057448C;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA4=0;
arg0->f88=0;
if(temp==6) arg0->f110=AmvGetPlaceEventPuppetAngle(arg3->f8); else arg0->f110=0;
arg0->fF0=lbl_80574488;
arg0->fF4=lbl_80574488;
arg0->fF8=lbl_80574488;
arg0->fFC=lbl_8057448C;
arg0->f100=lbl_80574488;
arg0->f104=lbl_80574488;
arg0->f108=lbl_80574488;
arg0->f10C=lbl_8057448C;
arg0->f110=0;
arg0->f114=0;
arg0->fAC=lbl_80574488;
arg0->fB0=lbl_80574488;
arg0->fE0=lbl_80574488;
arg0->fE4=lbl_80574488;
arg0->fE8=lbl_80574488;
arg0->fEC=lbl_8057448C;
arg0->fA8=0;
AmvPuppet_SetFlag(arg0,1,arg3->f10&2);
AmvPuppet_SetFlag(arg0,7,arg3->f10&0x80);
AmvPuppet_SetFlag(arg0,10,arg3->f10&0x400);
fn_801F65D0(arg0);
p=(void *)GnkTask_New(0x94);
if(p) p=AmvRoute_ctor(p,(s32)arg0);
arg0->f60= (T_AmvPuppet_ctor_p *)(s32)(p);
return arg0;
}

void GnkMsReleaseSoundHandle(void*);
void DetachSound__Q34nw4r3snd11SoundHandleFv(void*);
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T_AmvPuppet_dtor_offset {
    u8 pad0[0x44];
    union { VChild* f44; void* f44_pvoid; };
} T_AmvPuppet_dtor_offset;
void *AmvPuppet_dtor(AmvPuppet *arg0,s32 arg1) {
 
 VChild *p;
 s32 offset,i;
 VChild *child;
 if(arg0){
 p=(VChild *)arg0->f60;
 arg0->f10=AmvPuppet_vtbl;
 if(p){p->destroy();arg0->f60=0;}
 for(i=0,offset=0;i<5;i++,offset+=4){
 child=((T_AmvPuppet_dtor_offset *)((u8*)arg0+offset))->f44;
 if(child){child->v3();((T_AmvPuppet_dtor_offset *)((u8*)arg0+offset))->f44_pvoid=0;}
 }
 child=arg0->f68;if(child){child->v3();arg0->f68=0;}
child=arg0->f6C;if(child){child->v3();arg0->f6C=0;}
child=arg0->f58;if(child){child->v3();arg0->f58=0;}
child=arg0->f40;if(child){child->v3();arg0->f40=0;}
child=(VChild *)arg0->f38;if(child){child->v3();arg0->f38=0;}
child=arg0->f5C;if(child){child->v3();arg0->f5C=0;}
child=(VChild *)arg0->f3C;if(child){child->v3();arg0->f3C=0;}
 GnkMsReleaseSoundHandle(&arg0->f84);
 if(&arg0->f84)DetachSound__Q34nw4r3snd11SoundHandleFv(&arg0->f84);
 GnkTask_dtor(arg0,0);if(arg1>0)GnkTask_Delete(arg0);
 }
 return arg0;
}

typedef struct T_AmvPuppet_Phase2Pre_f38 {
    u8 pad0[0x90];
    s32 f90;
} T_AmvPuppet_Phase2Pre_f38;


typedef struct T_AmvPuppet_Phase2Pre_f90 {
    u8 pad0[0x8];
    s32 f8;
    u8 padC[0x4];
    u32 f10;
} T_AmvPuppet_Phase2Pre_f90;
void AmvPuppet_Phase2Pre(AmvPuppet *arg0) {
void *GnkNew(s32);M2C_UNK GnkTagErrorf(void*,void*,...);s32 GnuChunk_GetChild(s32,s32);
s32 AmvConductor_IsReady(s32);s32 AmvConductor_GetAreaID(s32);T_AmvPuppet_Phase2Pre_f90 *AmvConductor_GetPuppetInfo(s32,s32);
void fn_801E96B8(s32,s32,s32);M2C_UNK fn_801E98FC(s32,s32,s32,s32);
#ifdef TARGET_PC
s32 AmvVecToAngle(f32*);void AmvPuppet_SetFlag(AmvPuppet *,s32,s32);s32 AmvPuppet_TestFlag(AmvPuppet *,s32);void AmvPuppet_SetMode(AmvPuppet *,s32,s32,s32);
#else
s32 AmvVecToAngle(f32*);void AmvPuppet_SetFlag(AmvPuppet *,s32,s32);s32 AmvPuppet_TestFlag(void*,s32);void AmvPuppet_SetMode(AmvPuppet *,s32,s32,s32);
#endif
#ifdef TARGET_PC
void fn_801F552C(AmvPuppet *, s32);
#else
void fn_801F552C(AmvPuppet *);
#endif
void AmvPuppet_RestoreMode(AmvPuppet *);void AmvPuppet_SetMotion(AmvPuppet *,s32);void fn_801F5564(AmvPuppet *);void fn_801F56C8(AmvPuppet *);void fn_801F5948(AmvPuppet *,f32*);void AmvPuppet_UpdatePad(AmvPuppet *);
#ifdef TARGET_PC
s32 fn_801F7A94(void*);s32 fn_801F7AC4(void*);void OSSleepTicks(s64);
#else
s32 fn_801F7A94(void*);s32 fn_801F7AC4(void*);s32 OSSleepTicks(s32,s32);
#endif
void *HyModel_ctor(void*,s32);void *HyMotion_ctor(void*,s32);void *HyLight_ctor(void*);void *HyObject_ctor2(void*,void*);void *HyObject_ctor4(void*,void*,void*);void *HyTexture_ctor(void*,s32,s32);s32 HyTexture_IsReady(void*);
M2C_UNK IzVec_Normalize(f32*,f32*);extern const f32 lbl_80574488,lbl_80574490;
    f32 sp8[4];
    f32 temp_f1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r31;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r5; s32 previous;
    s32 temp_r6;
    s32 temp_r6_2;
    T_AmvPuppet_Phase2Pre_f38 *var_r28;
    s32 var_r29;
    T_AmvPuppet_Phase2Pre_f38 *temp_r3;
    T_AmvPuppet_Phase2Pre_f38 *temp_r3_2;
    T_AmvPuppet_Phase2Pre_f38 *temp_r3_3;
    T_AmvPuppet_Phase2Pre_f38 *temp_r3_4;
    AmvPuppet *var_r27;
    s32 i;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;

    fn_801F5564(arg0);
    temp_r0 = arg0->f70;
    if(temp_r0==0)goto state0;if(temp_r0==1)goto state1;if(temp_r0==2)goto state2;if(temp_r0==3)goto state3;if(temp_r0==4)goto state4; /* goto ladder: a switch compiles to a different compare sequence */
{
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x40000000);
        return;
    state0:
        temp_r31 = arg0->f64->f48;
        if (temp_r31 != 0) {
            var_r3 = GnkNew(0x98);
            if ((s32)var_r3 != 0) {
                var_r3 = HyLight_ctor(var_r3);
            }
            arg0->f68 = (VChild *)(s32)(var_r3);
            var_r3_2 = GnkNew(0x98);
            if ((s32)var_r3_2 != 0) {
                var_r3_2 = HyLight_ctor(var_r3_2);
            }
            arg0->f6C = (VChild *)(s32)(var_r3_2);
            temp_r3 = (T_AmvPuppet_Phase2Pre_f38 *)GnkNew(0x98);
            var_r28 = temp_r3;
            if ((s32)temp_r3 != 0) {
                var_r28 = (T_AmvPuppet_Phase2Pre_f38 *)HyModel_ctor(var_r28, GnuChunk_GetChild(temp_r31, 0));
            }
            arg0->f38 = var_r28;
            temp_r3_2 = (T_AmvPuppet_Phase2Pre_f38 *)GnkNew(0x48);
            var_r28 = temp_r3_2;
            if ((s32)temp_r3_2 != 0) {
                var_r28 = (T_AmvPuppet_Phase2Pre_f38 *)HyTexture_ctor(var_r28, GnuChunk_GetChild(temp_r31, 1), 0);
            }
            arg0->f40 = (VChild *)var_r28;
            temp_r3_3 = (T_AmvPuppet_Phase2Pre_f38 *)GnkNew(0x98);
            var_r28 = temp_r3_3;
            if ((s32)temp_r3_3 != 0) {
                var_r28 = (T_AmvPuppet_Phase2Pre_f38 *)HyModel_ctor(var_r28, GnuChunk_GetChild(temp_r31, 2));
            }
            arg0->f3C = var_r28;
            if (((s32) ((void*)arg0->f68) == 0) || ((s32) ((void*)arg0->f6C) == 0) || ((s32) arg0->f38 == 0) || ((s32) arg0->f40 == 0) || ((s32)var_r28 == 0)) {
                GnkTagErrorf(arg0, (void *)lbl_803C7A98.s0);
                goto block_49;
            }
while ((s32) arg0->f38->f90 != 0) {
#ifdef TARGET_PC
OSSleepTicks((s64)((*(u32*)0x800000F8>>2)/1000000));
#else
OSSleepTicks(0, (*(u32*)0x800000F8>>2)/1000000);
#endif
}
while ((s32) arg0->f3C->f90 != 0) {
#ifdef TARGET_PC
OSSleepTicks((s64)((*(u32*)0x800000F8>>2)/1000000));
#else
OSSleepTicks(0, (*(u32*)0x800000F8>>2)/1000000);
#endif
}
while (HyTexture_IsReady(arg0->f40) == 0) {
#ifdef TARGET_PC
OSSleepTicks((s64)((*(u32*)0x800000F8>>2)/1000000));
#else
OSSleepTicks(0, (*(u32*)0x800000F8>>2)/1000000);
#endif
}
            var_r29 = 3;
            if ((s32) arg0->f7C <= 2) {
                var_r29 = 5;
            }
            var_r27 = arg0;
            i = 0;
while(i<var_r29) {
            temp_r3_4 = (T_AmvPuppet_Phase2Pre_f38 *)GnkNew(0x48);
            var_r28 = temp_r3_4;
            if ((s32)temp_r3_4 != 0) {
                var_r28 = (T_AmvPuppet_Phase2Pre_f38 *)HyMotion_ctor(var_r28, GnuChunk_GetChild(temp_r31, i + 3));
            }
            var_r27->f44 = (HyBase *)var_r28;
            if ((s32)var_r28 == 0) {
                GnkTagErrorf(arg0, (void *)lbl_803C7A98.s1E);
                goto block_49;
            }
            var_r27 = (AmvPuppet *)(&var_r27->f4);
            i += 1;
}
                var_r3_3 = GnkNew(0x150);
                if ((s32)var_r3_3 != 0) {
                    var_r3_3 = HyObject_ctor4(var_r3_3, arg0->f38, arg0->f40);
                }
                arg0->f58 = (VChild *)(s32)(var_r3_3);
                var_r3_4 = GnkNew(0x150);
                if ((s32)var_r3_4 != 0) {
                    var_r3_4 = HyObject_ctor2(var_r3_4, arg0->f3C);
                }
                arg0->f5C = (VChild *)(s32)(var_r3_4);
                if (((s32) ((void*)arg0->f58) == 0) || ((s32)var_r3_4 == 0)) {
                    GnkTagErrorf(arg0, (void *)lbl_803C7A98.s3C);
                    goto block_49;
                }
                arg0->f70 = 1;
                return;

        }
block_49:
        arg0->f70 = -1;
        return;
    state1:
        if (!(arg0->f60->f4 & 0x20000000))return;
            if (AmvConductor_GetAreaID(arg0->f34) != 6) {
                ((void(*)(void*,s32))fn_801F552C)(arg0, AmvConductor_GetPuppetInfo(arg0->f34,arg0->f90)->f8);
            }
        state2:
            AmvPuppet_SetMotion(arg0, 0);
            if ((s32) arg0->f74 == 4) {
                AmvPuppet_SetMode(arg0, 4, arg0->f8C, AmvConductor_GetPuppetInfo(arg0->f34,arg0->f90)->f10 & 0x400);
            }
            AmvPuppet_SetFlag(arg0, 0, 1);
            arg0->f70 = 3;
            return;
    state3:
        if ((AmvConductor_GetAreaID(arg0->f34) != 6) && (AmvConductor_IsReady(arg0->f34) != 0)) {
            AmvPuppet_RestoreMode(arg0);
            arg0->fC4 = (f32) lbl_80574488;
            arg0->fC8 = (f32) lbl_80574488;
            arg0->f70 = 4;
            return;
        }
        goto done;
    state4:
        if (AmvPuppet_TestFlag(arg0, 1) != 0) {
            temp_r0_2 = arg0->fA0 - 1;
            arg0->fA0 = temp_r0_2;
            if (temp_r0_2 < 0) {
                arg0->fA0 = 0;
            }
            if ((AmvPuppet_TestFlag(arg0, 7) != 0) && (AmvPuppet_TestFlag(arg0, 6) != 0) && ((s32) arg0->fA0 < 1)) {
                AmvPuppet_UpdatePad(arg0);
            }
            if ((s32) arg0->f80 < 4) {
                fn_801F5948(arg0, sp8);
                if ((u32) (arg0->f80 - 1) <= 1U) {
                    arg0->f114 = (s32) arg0->f110;
                    IzVec_Normalize(sp8, sp8);
                    temp_r3_5 = AmvVecToAngle(sp8);
                    arg0->f110 = temp_r3_5;
                    if (((temp_r3_5 >= 0) && ((previous=arg0->f114) >= 0)) || ((temp_r3_5 < 0) && ((previous=arg0->f114) < 0))) {
                        temp_r3_6 = temp_r3_5 - previous;
                        if ((s32) arg0->f74 == 6) {
                            if (temp_r3_6 > 0x5DC) {
                                arg0->f110 = (s32) (previous + 0x5DC);
                            } else if (temp_r3_6 < -0x5DC) {
                                arg0->f110 = (s32) (previous - 0x5DC);
                            }
                        } else if ((s32) arg0->f7C == 2) {
                            if (temp_r3_6 > 0x7D0) {
                                arg0->f110 = (s32) (previous + 0x7D0);
                            } else if (temp_r3_6 < -0x7D0) {
                                arg0->f110 = (s32) (previous - 0x7D0);
                            }
                        } else if (temp_r3_6 > 0xFA0) {
                            arg0->f110 = (s32) (previous + 0xFA0);
                        } else if (temp_r3_6 < -0xFA0) {
                            arg0->f110 = (s32) (previous - 0xFA0);
                        }
                    } else {
                        temp_r5 = arg0->f114;
                        if (temp_r5 < 0) {
                            temp_r6 = temp_r3_5 - temp_r5;
                            temp_r0_3 = (temp_r5 + 0xFFFE) - temp_r3_5;
                            if ((temp_r0_3 < temp_r6) && (temp_r0_3 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r6 < temp_r0_3) && (temp_r6 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 + 0xFA0);
                            }
                        } else {
                            temp_r6_2 = temp_r5 - temp_r3_5;
                            temp_r0_4 = (0xFFFE - temp_r5) + temp_r3_5;
                            if ((temp_r6_2 < temp_r0_4) && (temp_r6_2 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r0_4 < temp_r6_2) && (temp_r0_4 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 + 0xFA0);
                            }
                        }
                    }
                    temp_r3_7 = arg0->f110;
                    if (temp_r3_7 > 0x7FFF) {
                        arg0->f110 = (s32) (temp_r3_7 + 0xFFFF0001);
                    } else if (temp_r3_7 < -0x7FFF) {
                        arg0->f110 = (s32) (temp_r3_7 + 0xFFFF);
                    }
                }
            }
            if (((s32) arg0->f74 == 4) && (fn_801F7AC4(((void*)arg0->f60)) != 0)) {
                if (AmvPuppet_TestFlag(arg0, 7) != 0) {
                    fn_801F7A94(((void*)arg0->f60));
                    if ((s32) arg0->f60->f8C == 0) {
                        AmvPuppet_SetMode(arg0, 1, 0, 0);
                        AmvPuppet_SetFlag(arg0, 0xA, 0);
                        fn_801E98FC(arg0->f34, arg0->f7C, arg0->f74, -1);
                        fn_801E96B8(arg0->f34, fn_801F7A94(((void*)arg0->f60)), 0);
                    } else {
                        fn_801E96B8(arg0->f34, fn_801F7A94(((void*)arg0->f60)), 1);
                    }
                } else {
                    AmvPuppet_SetMode(arg0, 0, 0, 0);
                    AmvPuppet_SetFlag(arg0, 0xB, 1);
                    fn_801E98FC(arg0->f34, arg0->f7C, arg0->f74, -1);
                }
            }
            fn_801F56C8(arg0);
            if (AmvPuppet_TestFlag(arg0, 0xB) != 0) {
                temp_f1 = arg0->fDC - lbl_80574490;
                arg0->fDC = temp_f1;
                if (temp_f1 < lbl_80574488) {
                    arg0->fDC = (f32) lbl_80574488;
                    arg0->f7C = -1;
                    AmvPuppet_SetFlag(arg0, 1, 0);
                }
            }
        }
        goto done;
    }
done:;
}


typedef struct T_AmvPuppet_Phase3Pre_f34 {
    u8 pad0[0x1B4];
    s32 f1B4;
} T_AmvPuppet_Phase3Pre_f34;
void AmvPuppet_Phase3Pre(AmvPuppet *arg0) {
#ifdef TARGET_PC
    s32 AmvPuppet_TestFlag(AmvPuppet *, s32);
#else
    s32 AmvPuppet_TestFlag(void *, s32);
#endif
    M2C_UNK HyObject_SetMotion(s32, s32);
    M2C_UNK HyObject_SetFrame(s32, f32);
    S80362BB0 *GnkEnvGet(s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK HyEnv_PushMatrix(s32);
    f32 *HyEnv_GetMatrix(s32);
    void IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(f32 *, f32 *, s32);
    M2C_UNK HyObject_SetBlend(s32, s32, f32, f32);
    M2C_UNK HyObject_ClearBlend(s32);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_PushLight(void *);
    void AmvPuppet_SetupLight(AmvPuppet *, S80362BB0 *);
    void HyEnv_CommitAttr(void *);
    s32 HyAttr_SetFlags(s32, s32, s32);
    s32 AmvConductor_GetMapType(s32);
#ifdef TARGET_PC
    s32 AmvConductor_GetMapCollisionNo(s32, void *);
#else
    s32 AmvConductor_GetMapCollisionNo(s32);
#endif
    M2C_UNK HyObject_Draw(s32);
    M2C_UNK HyEnv_PopLight(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK GnkEnvPop();
    T_AmvPuppet_Phase3Pre_f34 *AmvConductor_GetMap(void *, s32);
    M2C_UNK IzMtx_CopyScale(void *, void *, void *);
    extern s32 gHyCurrentEnv;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574494;
    extern const f32 lbl_80574498;
    extern const f32 lbl_8057449C;
    extern const f32 lbl_805744A0;
    s32 v;
    S80362BB0 *obj;
    f32 *m;
    f32 *d;
struct { f32 *p; } d2;
    TexV4_801F4A54 col;
    TexV4_801F4A54 col2;
    TexV4_801F4A54 t1;
    TexV4_801F4A54 t2;
    TexV4_801F4A54 t3;

    if (arg0->f70 != 4 || !AmvPuppet_TestFlag(arg0, 1)) return;
    HyObject_SetMotion((s32)arg0->f58, (arg0->f44_1[arg0->f80]));
    HyObject_SetFrame((s32)arg0->f58, arg0->fD0);
    HyObject_SetMotion((s32)arg0->f5C, (arg0->f44_1[arg0->f80]));
    HyObject_SetFrame((s32)arg0->f5C, arg0->fD0);
    obj = GnkEnvGet(1);
    GnkEnvPush();
    GnkEnvSelect(1);
    HyEnv_PushMatrix(gHyCurrentEnv);
    col = src803C7A68;
    m = HyEnv_GetMatrix(gHyCurrentEnv);
    IzMtx_CopyTranslate(m, m, &arg0->fE0);
    v = arg0->f110;
    m = HyEnv_GetMatrix(gHyCurrentEnv);
    IzMtx_CopyRotY(m, m, v);
    if (arg0->f7C == 2) {
        m = HyEnv_GetMatrix(gHyCurrentEnv);
        ((s32 *)&t1)[0] = 0;
        ((s32 *)&t1)[1] = 0;
        ((s32 *)&t1)[2] = 0;
        ((s32 *)&t1)[3] = 0;
        t1.v[2] = lbl_80574494;
        IzMtx_CopyTranslate(m, m, &t1);
    }
    if (arg0->fBC < lbl_8057448C && arg0->f94 != -1) {
        HyObject_SetBlend((s32)arg0->f58, (arg0->f44_1[arg0->f94]), arg0->fB4, arg0->fBC);
        arg0->fBC = arg0->fBC + lbl_80574498;
    } else {
        HyObject_ClearBlend((s32)arg0->f58);
    }
    HyEnv_PushAttr(obj);
    HyEnv_PushLight(obj);
    AmvPuppet_SetupLight(arg0, obj);
    HyEnv_CommitAttr(obj);
    HyAttr_SetFlags(((s32)obj->f120), -1, 0x400000);
    HyEnv_CommitAttr(obj);
    (obj->f120)->f42 = 0x83;
    HyEnv_CommitAttr(obj);
    d = (float *)(obj->f120);
    d[0] = col.v[0];
    d[1] = col.v[1];
    d[2] = col.v[2];
    d[3] = col.v[3];
    if (AmvPuppet_TestFlag(arg0, 0xB)) {
        HyEnv_CommitAttr(obj);
        HyAttr_SetFlags(((s32)obj->f120), -1, 2);
        HyEnv_CommitAttr(obj);
        HyAttr_SetFlags(((s32)obj->f120), -1, 8);
        col2 = src803C7A78;
        col2.v[3] = arg0->fDC;
        HyEnv_CommitAttr(obj);
        d2.p = (float *)(obj->f120);
        d2.p[0] = col2.v[0];
        d2.p[1] = col2.v[1];
        d2.p[2] = col2.v[2];
        d2.p[3] = col2.v[3];
    } else if (AmvConductor_GetMapType(arg0->f34) != 1) {
        if ((((s32 (*)(s32, void *)) AmvConductor_GetMapCollisionNo)(arg0->f34, &arg0->fE0) % 10) & 4) {
            HyEnv_CommitAttr(obj);
            HyAttr_SetFlags(((s32)obj->f120), -1, 0x10);
            if (AmvConductor_GetMapType(arg0->f34) == 0) {
                HyEnv_CommitAttr(obj);
                (obj->f120)->f3C = lbl_8057449C;
            } else if (AmvConductor_GetMapType(arg0->f34) == 2) {
                HyEnv_CommitAttr(obj);
                (obj->f120)->f3C = lbl_8057449C;
            }
        }
    }
    HyObject_Draw((s32)arg0->f58);
    if (AmvPuppet_TestFlag(arg0, 0xB)) {
        HyEnv_CommitAttr(obj);
        HyAttr_SetFlags(((s32)obj->f120), -9, 0);
        HyEnv_CommitAttr(obj);
        HyAttr_SetFlags(((s32)obj->f120), -2, 0);
    }
    HyEnv_PopLight(obj);
    HyEnv_PopAttr(obj);
    HyEnv_PopMatrix(gHyCurrentEnv);
    GnkEnvPop();
    if (AmvConductor_GetMap(((void *)arg0->f34), 1)->f1B4 != 4) return;
    GnkEnvPush();
    GnkEnvSelect(0);
    obj = GnkEnvGet(0);
    HyEnv_PushMatrix(gHyCurrentEnv);
    m = HyEnv_GetMatrix(gHyCurrentEnv);
    IzMtx_CopyTranslate(m, m, &arg0->fE0);
    v = arg0->f110;
    m = HyEnv_GetMatrix(gHyCurrentEnv);
    IzMtx_CopyRotY(m, m, v);
    if (arg0->fBC < lbl_8057448C && arg0->f94 != -1) {
        HyObject_SetBlend((s32)arg0->f58, (arg0->f44_1[arg0->f94]), arg0->fB4, arg0->fBC);
    } else {
        HyObject_ClearBlend((s32)arg0->f58);
    }
    HyEnv_PushAttr(obj);
    HyEnv_CommitAttr(obj);
    (obj->f120)->f42 = 0x80;
    m = HyEnv_GetMatrix(gHyCurrentEnv);
    ((s32 *)&t2)[0] = 0;
    ((s32 *)&t2)[1] = 0;
    ((s32 *)&t2)[2] = 0;
    ((s32 *)&t2)[3] = 0;
    t2.v[1] = lbl_805744A0;
    IzMtx_CopyTranslate(m, m, &t2);
    m = HyEnv_GetMatrix(gHyCurrentEnv);
    t3 = src803C76F8;
    t3.v[1] = lbl_80574494;
    IzMtx_CopyScale(m, m, &t3);
    HyObject_Draw((s32)arg0->f58);
    HyEnv_PopAttr(obj);
    HyEnv_PopMatrix(gHyCurrentEnv);
    GnkEnvPop();
}

#pragma pop

void AmvPuppet_SetFlag(AmvPuppet *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->fA8 |= 1 << arg1;
    } else {
        arg0->fA8 &= ~(1 << arg1);
    }
    if (arg1 == 9 && arg2 != 0) {
        arg0->fA4 = 3;
        AmvPuppet_SetFlag(arg0, 10, 0);
    } else if (arg1 == 10 && arg2 != 0) {
        AmvPuppet_SetFlag(arg0, 9, 0);
    }
}
s32 AmvPuppet_TestFlag(AmvPuppet *arg0, s32 arg1) {
    return arg0->fA8 & (1 << arg1);
}

void AmvPuppet_SetMode(AmvPuppet *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 MrsGetUnit(s32);
    void AmvCTron_SetVisible(s32, s32);
    s32 fn_801E61AC(s32);
    s32 AmvConductor_GetAreaID(s32);
    void AmvConductor_SetFlag(s32, s32, s32);
    void fn_801F7588(Arg801F7588, s32, s32);
    s32 temp;

    arg0->f78 = arg0->f74;
    arg0->f74 = arg1;
    arg0->f8C = arg2;
    if (arg1 == 4 && arg2 >= 0) {
        if (arg3 != 0) {
            AmvPuppet_SetFlag(arg0, 10, 1);
        }
        fn_801F7588((Arg801F7588)arg0->f60, arg2, AmvConductor_GetAreaID(arg0->f34));
        if (fn_801E61AC(arg0->f34) == 2) {
            AmvConductor_SetFlag(arg0->f34, 0x17, 1);
            temp = MrsGetUnit(0x1013);
            if (temp != 0) {
                AmvCTron_SetVisible(temp, 0);
            }
        }
    }
}

void AmvPuppet_RestoreMode(AmvPuppet *arg0) {
    s32 temp_r4;

    if ((s32) arg0->f74 == 5) {
        temp_r4 = arg0->f78;
        if (temp_r4 != -1) {
            arg0->f74 = temp_r4;
            arg0->f78 = -1;
        }
    }
}

s32 AmvPuppet_GetMode(AmvPuppet *arg0) {
    return arg0->f74;
}

void fn_801F50E4(S801F50E4 *arg0) {
    arg0->f70 = 1;
}

s32 AmvPuppet_GetCharID(S801F50F0 *arg0) {
    return arg0->f7C;
}

void AmvPuppet_SetPosXYZ(AmvPuppet *arg0, f32 farg0, f32 farg1, f32 farg2) {
#ifdef TARGET_PC
    void AmvPuppet_SetPos(AmvPuppet *, T_AmvPuppet_SetPlace_pos *);
#else
    void AmvPuppet_SetPos(AmvPuppet *, void *);
#endif
    f32 pos[4];

    pos[0] = farg0;
    pos[1] = farg1;
    pos[2] = farg2;
    pos[3] = lbl_8057448C;
    AmvPuppet_SetPos(arg0, PC_CAST(T_AmvPuppet_SetPlace_pos *)(void *)pos);
}

void AmvPuppet_SetPos(AmvPuppet *arg0, T_AmvPuppet_SetPlace_pos *arg1) {
#ifdef TARGET_PC
    s32 AmvConductor_GetMapCollisionNo(s32, void *);
#else
    s32 AmvConductor_GetMapCollisionNo(s32);
#endif
    void AmvRoute_SetPos(s32, s32, s32);
    M2C_UNK IzVec_Copy(s32, s32);

#ifdef TARGET_PC
    if (AmvConductor_GetMapCollisionNo(arg0->f34, arg1) < 0) { /* PC: r4 = arg1 (the position) per asm */
#else
    if (AmvConductor_GetMapCollisionNo(arg0->f34) < 0) {
#endif
        arg1->f4 = lbl_80574488;
    }
    IzVec_Copy((long)(&arg0->fE0), (long)arg1);
    ((void (*)(s32, void *))AmvRoute_SetPos)((s32)arg0->f60, arg1);
}

M2C_UNK AmvPuppet_SetPlace(AmvPuppet *arg0, s32 arg1) {
    s32 AmvGetPlaceIndex(s32);
#ifdef TARGET_PC
    s32 AmvPuppet_TestFlag(AmvPuppet *, s32);
#else
    s32 AmvPuppet_TestFlag(void *, s32);
#endif
    void *AmvGetPlacePos(s32, s32);
    s32 AmvGetPlaceAngle(s32);
#ifdef TARGET_PC
    void AmvPuppet_SetPos(AmvPuppet *, T_AmvPuppet_SetPlace_pos *);
#else
    void AmvPuppet_SetPos(AmvPuppet *, void *);
#endif
    void AmvPuppet_SetAngle(AmvPuppet *, s32);
    M2C_UNK IzStdMemcpy(void *, void *, s32);
    f32 IzFRand(f32);
    s32 IzFtoI(f32);
    s32 AmvConductor_IsPuppetNear(s32, s32, void *);
    extern const f32 lbl_805744A4;
    extern const f32 lbl_805744A8;
    u8 pos[0x10];
    s32 id;

    if (arg1 >= 0x64) {
        id = AmvGetPlaceIndex(arg1);
        if (id < 0) {
            return;
        }
    } else {
        id = arg1;
    }
    if (AmvPuppet_TestFlag(arg0, 7) != 0) {
        AmvPuppet_SetPos(arg0, PC_CAST(T_AmvPuppet_SetPlace_pos *)AmvGetPlacePos(id, 0));
        AmvPuppet_SetAngle(arg0, AmvGetPlaceAngle(id));
        return;
    }
    if (arg0->f74 == 6) {
        AmvPuppet_SetPos(arg0, PC_CAST(T_AmvPuppet_SetPlace_pos *)AmvGetPlacePos(id, 1));
        return;
    }
    IzStdMemcpy(pos, AmvGetPlacePos(id, 2), 0x10);
    AmvPuppet_SetAngle(arg0, IzFtoI(lbl_805744A8 * IzFRand(lbl_805744A4)));
    if (AmvConductor_IsPuppetNear(arg0->f34, arg0->f90, pos) != 0
        || (arg0->f90 == 2 && (u32) (arg0->f74 - 2) <= 1)) {
        AmvPuppet_SetPos(arg0, PC_CAST(T_AmvPuppet_SetPlace_pos *)AmvGetPlacePos(id, 1));
        return;
    }
    AmvPuppet_SetPos(arg0, PC_CAST(T_AmvPuppet_SetPlace_pos *)(void *)pos);
}

void AmvPuppet_GetPos(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK IzVec_Copy(s32, s32);
#else
    M2C_UNK IzVec_Copy(s32, s32, s32);
#endif
#ifdef TARGET_PC
    IzVec_Copy(arg1, arg0 + 0xE0);
#else
    IzVec_Copy(arg1, arg0 + 0xE0, arg0);
#endif
}

s32 AmvPuppet_GetPosPtr(s32 arg0) {
    return arg0 + 0xE0;
}

void AmvPuppet_SetAngle(AmvPuppet *arg0, s32 arg1) {
    arg0->f110 = arg1;
}

s32 AmvPuppet_GetAngle(S801F530C *arg0) {
    return arg0->f110;
}

s32 AmvPuppet_GetRoute(S801F5314 *arg0) {
    return arg0->f60;
}

void fn_801F531C(S801F50E4 *arg0) {
    arg0->f70 = 3;
}

void AmvPuppet_SetMotion(AmvPuppet *arg0, s32 arg1) {
    f32 HyMotion_GetFrameCount(s32);
    s32 prev;

    if (arg1 >= 3 && arg0->f7C > 2) {
        arg1 = 0;
    }
    prev = arg0->f80;
    if (arg1 != prev) {
        arg0->f94 = prev;
        arg0->fB4 = arg0->fD0;
        arg0->fB8 = arg0->fD4;
        arg0->f80 = arg1;
        arg0->fD0 = lbl_80574488;
        arg0->fD4 = HyMotion_GetFrameCount(((s32 *) (&arg0->f44))[arg1]);
        arg0->fBC = lbl_80574498;
    }
}

#pragma scheduling 601 /* hack: needed for the target's code (pmin-verified); no natural form found */

M2C_UNK fn_801F53B0(AmvPuppet *arg0, M2C_UNK arg1) {
    AmvPuppet_SetMotion(arg0, arg1);
    arg0->f94 = -1;
    arg0->fCC = lbl_80574488;
    arg0->fD0 = lbl_80574488;
}
#pragma scheduling reset

s32 AmvPuppet_GetMotion(S801F53F0 *arg0) {
    return arg0->f80;
}

void fn_801F53F8(S801F53F8 *arg0, s32 arg1) {
    arg0->f9C = arg1;
}

f32 AmvPuppet_GetSpeed(S801F5400 *arg0) {
    return arg0->fD8;
}

void fn_801F5408(AmvPuppet *arg0, s32 arg1) {
    M2C_UNK AmvConductor_GetHostPos(s32, f32 *);
    M2C_UNK IzVec_Sub(f32 *, f32 *, void *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    s32 AmvVecToAngle(f32 *);
    s32 IzIRand(s32);
#ifdef TARGET_PC
    f32 v[4]; /* PC: AmvConductor_GetHostPos writes a 4-word vector */
#else
    f32 v[3];
#endif
    s32 angle;

    if (AmvPuppet_TestFlag(arg0, 7) == 0) {
        AmvConductor_GetHostPos(arg0->f34, v);
        IzVec_Sub(v, v, &arg0->fE0);
        IzVec_Normalize(v, v);
        angle = AmvVecToAngle(v);
        if (arg1 != 0) {
            angle = (IzIRand(0xE38) - 0x71C) + angle;
        }
        AmvPuppet_SetAngle(arg0, angle);
    }
}

void fn_801F54A4(AmvPuppet *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK IzVec_Copy(s32, s32);
#else
    M2C_UNK IzVec_Copy(s32, s32, s32);
#endif
    M2C_UNK IzVec_Sub(f32 *, f32 *, void *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    s32 AmvVecToAngle(f32 *);
    s32 IzIRand(s32);
#ifdef TARGET_PC
    f32 v[4]; /* PC: IzVec_Copy writes 16 bytes */
#else
    f32 v[3];
#endif
    s32 angle;

#ifdef TARGET_PC
    IzVec_Copy((s32) v, arg1);
#else
    IzVec_Copy((s32) v, arg1, arg2);
#endif
    IzVec_Sub(v, v, &arg0->fE0);
    IzVec_Normalize(v, v);
    angle = AmvVecToAngle(v);
    if (arg2 != 0) {
        angle = (IzIRand(0xE38) - 0x71C) + angle;
    }
    AmvPuppet_SetAngle(arg0, angle);
}

#ifdef TARGET_PC
void fn_801F552C(AmvPuppet *arg0, s32 arg1) {
#else
void fn_801F552C(AmvPuppet *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK AmvPuppet_SetPlace(AmvPuppet *arg0, s32 arg1);
#else
    M2C_UNK AmvPuppet_SetPlace(void *arg0, s32 arg1);
#endif
#ifdef TARGET_PC
    AmvPuppet_SetPlace(arg0, arg1);
#else
    ((M2C_UNK (*)(void))AmvPuppet_SetPlace)();
#endif
    fn_801F53B0(arg0, 1);
}

void fn_801F5564(AmvPuppet *arg0) {
s32 MrsGetUnit(s32);
s32 SysStartMenu_IsOpen(void);
s32 AmvCTron_IsBusy(s32);
s32 AmvConductor_IsLogWinOpen(s32);
s32 AmvConductor_IsSuspendOpen(s32);
s32 AmvConductor_IsBromideOpen(s32);
s32 AmvConductor_IsControllable(s32);
s32 temp_r0;
s32 temp_r30;
T_fn_801F5564_temp_r31 *temp_r31;
temp_r30=MrsGetUnit(0x1013);
temp_r31=(T_fn_801F5564_temp_r31 *)MrsGetUnit(0x1003);
if (AmvCTron_IsBusy(temp_r30)!=0 || (temp_r31!=NULL && temp_r31->f5C==2) || SysStartMenu_IsOpen()!=0 || AmvConductor_IsControllable(arg0->f34)==0) {
AmvPuppet_SetFlag(arg0,6,0);
} else if(AmvPuppet_TestFlag(arg0,7)!=0) { AmvPuppet_SetFlag(arg0,6,1); }
else { AmvPuppet_SetFlag(arg0,6,0); }
if(AmvPuppet_TestFlag(arg0,4)!=0) arg0->f9C=0;
if(AmvConductor_IsLogWinOpen(arg0->f34)!=0 || AmvConductor_IsSuspendOpen(arg0->f34)!=0 || AmvConductor_IsBromideOpen(arg0->f34)!=0) arg0->fA0=5;
if(AmvPuppet_TestFlag(arg0,9)!=0) {
temp_r0=arg0->fA4-1;
arg0->fA4=temp_r0;
if(temp_r0<0) AmvPuppet_SetFlag(arg0,9,0);
}
}

void fn_801F56C8(AmvPuppet *arg0) {
 M2C_UNK SysRequestAdvSE(M2C_UNK,M2C_UNK,M2C_UNK);
 s32 fn_801E61AC(s32);
 void AmvPuppet_StopSound(AmvPuppet *);
 s32 HyObject_SetNodeOverride(s32,s32,s32,s32);
 f32 IzFAbs(f32);
 void IzMtx_CopyRotX(s32,s32,s32);
 extern const f32 lbl_805744AC;
 extern const f32 lbl_805744B0;
 extern const f32 lbl_805744B4;
 extern const f32 lbl_805744B8;
 s32 obj,limit;
 if(!AmvPuppet_TestFlag(arg0,4)) arg0->fD0+=arg0->fC0;
 if(arg0->f80==1 && (IzFAbs(arg0->fD0-lbl_805744AC)<lbl_805744B0 || IzFAbs(arg0->fD0-lbl_805744B4)<lbl_805744B0)) {
 SysRequestAdvSE(0x4E46,0,0);
 } else if(arg0->f80==2 && (IzFAbs(arg0->fD0-lbl_805744B8)<lbl_805744B0 || IzFAbs(arg0->fD0-lbl_805744B4)<lbl_805744B0)) {
 SysRequestAdvSE(0x4E47,0,0);
 }
 if(arg0->f7C==2) {
 if(arg0->f80==1) {
 obj=HyObject_SetNodeOverride((s32)arg0->f58,6,0,0);IzMtx_CopyRotX(obj,obj,0x18444);
 obj=HyObject_SetNodeOverride((s32)arg0->f58,7,0,0);IzMtx_CopyRotX(obj,obj,0x18444);
 } else if(arg0->f80==2) {
 obj=HyObject_SetNodeOverride((s32)arg0->f58,6,0,0);IzMtx_CopyRotX(obj,obj,0x2871C);
 obj=HyObject_SetNodeOverride((s32)arg0->f58,7,0,0);IzMtx_CopyRotX(obj,obj,0x2871C);
 }
 if((u32)(arg0->f80-1)<=1 && !fn_801E61AC(arg0->f34)) {
 limit=30;if(arg0->f80==1)limit=50;
 arg0->f88++;
 if(!arg0->f84 || arg0->f88>limit) {
 AmvPuppet_StopSound(arg0);SysRequestAdvSE(0x238A,(s32)(&arg0->f84),0);arg0->f88=0;
 }
 } else AmvPuppet_StopSound(arg0);
 }
 if(arg0->f80<3) {
 while(arg0->fD0>arg0->fD4)arg0->fD0-=arg0->fD4;
 } else if(arg0->fD0>=arg0->fD4) {
 arg0->fD0=arg0->fD4;AmvPuppet_SetMotion(arg0,0);
 }
}

void fn_801F5948(AmvPuppet *arg0, f32 *arg1) {
    void *AmvConductor_GetPuppet(s32, s32);
    s32 AmvConductor_GetAreaID(s32);
    s32 AmvConductor_TestFlag(s32, s32);
    void fn_801E96B8(s32, s32, s32);
#ifdef TARGET_PC
    s32 AmvPuppet_TestFlag(AmvPuppet *, s32);
#else
    s32 AmvPuppet_TestFlag(void *, s32);
#endif
    void AmvPuppet_RestoreMode(AmvPuppet *);
    void AmvPuppet_GetPos(s32, s32);
    void fn_801F5FDC(AmvPuppet *);
    void AmvPuppet_GetCameraDir(AmvPuppet *, f32 *, f32 *);
#ifdef TARGET_PC
    s32 fn_801F6620(AmvPuppet *, T_fn_801F5948_pos *, s32);
#else
    s32 fn_801F6620(AmvPuppet *, void *, s32);
#endif
    void fn_801F6B6C(AmvPuppet *, f32 *);
    void fn_801F6DBC(AmvPuppet *, f32 *);
    void fn_801F6F5C(AmvPuppet *, s32);
    void fn_801F73D8(void *, s32);
    void AmvRoute_GetPos(s32, s32);
    s32 fn_801F7A94(void *);
    s32 fn_801F7ABC(void *);
    s32 fn_801F7AC4(void *);
    void fn_801F7ACC(void *, s32);
    f32 IzVecDistance(void *, void *);
    f32 IzFAbs(f32);
    M2C_UNK IzVec_Copy(s32, s32);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    f32 IzVec_Length(void *);
    M2C_UNK IzVec_Add(void *, void *, void *);
    M2C_UNK IzVec_Sub(f32 *, f32 *, void *);
    M2C_UNK IzVec_Scale(s32, f32);
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574490;
    extern const f32 lbl_80574498;
    extern const f32 lbl_805744B4;
    extern const f32 lbl_805744BC;
    extern const f32 lbl_805744C0;
    extern const f32 lbl_805744C4;
    extern const f32 lbl_805744C8;
    extern const f32 lbl_805744CC;
    extern const f32 lbl_805744D0;
    extern const f32 lbl_805744D4;
    extern const f32 lbl_805744D8;
    extern const f32 lbl_805744DC;
    extern const f32 lbl_805744E0;
    extern const f32 lbl_805744E4;
    extern const f32 lbl_805744E8;
    f32 pos[4];
    f32 vecA[4];
    f32 vecB[4];
    f32 vecC[4];
    f32 dist;
    s32 state;
    s32 mode;
    s32 v28;
    s32 v29;

    state = arg0->f74;
    if ((u32) (state - 2) <= 1) goto state23;
    switch (state) {

case 0: state0:
    fn_801F6F5C(arg0, (s32) arg1);
    return;

case 1: state1:
    if (AmvPuppet_TestFlag(arg0, 6) == 0 || AmvPuppet_TestFlag(arg0, 4) != 0) {
        arg0->fAC = lbl_80574488;
        arg0->fB0 = lbl_80574488;
    }
    if (IzFAbs(arg0->fAC - arg0->fC4) > lbl_80574490
        || IzFAbs(arg0->fB0 - arg0->fC8) > lbl_80574490) {
        AmvPuppet_GetCameraDir(arg0, (&arg0->fF0), (&arg0->f100));
        arg0->fC4 = arg0->fAC;
        arg0->fC8 = arg0->fB0;
    }
    ((M2C_UNK (*)(f32 *, f32 *, f32)) IzVec_Scale)(vecA, (&arg0->fF0), arg0->fAC);
    ((M2C_UNK (*)(f32 *, f32 *, f32)) IzVec_Scale)(vecB, (&arg0->f100), arg0->fB0);
    IzVec_Add(arg1, vecA, vecB);
    dist = IzVec_Length(arg1);
    IzVec_Normalize(arg1, arg1);
    if (dist >= lbl_805744BC) {
        fn_801F6B6C(arg0, arg1);
    } else if (dist >= lbl_80574498) {
        fn_801F6DBC(arg0, arg1);
    } else {
        fn_801F6F5C(arg0, (s32) arg1);
    }
    arg0->fD8 = IzVec_Length(arg1);
    return;

state23:
    AmvPuppet_GetPos((s32) AmvConductor_GetPuppet(arg0->f34, arg0->f8C), (s32) pos);
    dist = IzVecDistance(&arg0->fE0, pos);
    v28 = fn_801F6620(arg0, PC_CAST(T_fn_801F5948_pos *)pos, (s32) arg1);
    if (v28 == 0) {
        IzVec_Sub(arg1, pos, &arg0->fE0);
    }
    IzVec_Normalize(arg1, arg1);
    mode = arg0->f80;
    if (mode == 2) goto mode2; /* goto ladder: a switch compiles to a different compare sequence */
    if (mode == 1) goto mode1;
    if (mode == 0) goto mode03;
    if (mode == 3) goto mode03;
    return;

mode2:
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
    } else {
        fn_801F6B6C(arg0, arg1);
    }
    return;

mode1:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

mode03:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist >= lbl_805744B4 || v28 != 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801F6F5C(arg0, (s32) arg1);
    return;

case 4: state4:
    v28 = fn_801F7A94((void *) arg0->f60);
    v29 = AmvConductor_GetAreaID(arg0->f34);
    if (AmvConductor_TestFlag(arg0->f34, 9) != 0 && v29 != 4) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    if (fn_801F7AC4((void *) arg0->f60) != 0) {
        if (v28 / 100 - 1 == 5 && v29 == 4) {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
            IzVec_Sub(arg1, pos, &arg0->fE0);
            IzVec_Normalize(arg1, arg1);
            if (AmvPuppet_TestFlag(arg0, 8) != 0) {
                fn_801F6B6C(arg0, arg1);
                return;
            }
            fn_801F6DBC(arg0, arg1);
            return;
        }
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F73D8((void *) arg0->f60, AmvConductor_GetAreaID(arg0->f34));
    AmvRoute_GetPos((s32)arg0->f60, (s32) pos);
    IzVec_Copy((long)vecC, (long)(&arg0->fE0));
    vecC[1] = lbl_80574488;
    IzVec_Sub(arg1, pos, vecC);
    dist = IzVec_Length(arg1);
    IzVec_Normalize(arg1, arg1);
    fn_801F5FDC(arg0);
    v29 = AmvPuppet_TestFlag(arg0, 8) != 0 || AmvPuppet_TestFlag(arg0, 0xA) != 0;
    fn_801F7ACC((void *) arg0->f60, v29);
    if (dist < lbl_805744D0 && fn_801F7ABC((void *) arg0->f60) == 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    if (AmvPuppet_TestFlag(arg0, 8) != 0 || AmvPuppet_TestFlag(arg0, 0xA) != 0) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

case 5:
    v29 = AmvConductor_GetAreaID(arg0->f34);
    fn_801F5FDC(arg0);
    if (v29 == 5) {
        v28 = 0x25D;
        pos[0] = lbl_805744D4;
        pos[1] = lbl_80574488;
        pos[2] = lbl_805744D8;
        pos[3] = lbl_8057448C;
    } else if (v29 == 4) {
        v28 = 0x1F9;
        if (arg0->fE8 > lbl_805744DC) {
            pos[0] = lbl_805744E0;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744E4;
            pos[3] = lbl_8057448C;
        } else {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
        }
    } else {
        arg0->f4 |= 0x40000000;
        return;
    }
    if (IzVecDistance(&arg0->fE0, pos) > lbl_805744E8) {
        IzVec_Sub(arg1, pos, &arg0->fE0);
        IzVec_Normalize(arg1, arg1);
        if (AmvPuppet_TestFlag(arg0, 8) != 0 || AmvPuppet_TestFlag(arg0, 0xA) != 0) {
            fn_801F6B6C(arg0, arg1);
            return;
        }
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801E96B8(arg0->f34, v28, 2);
    AmvPuppet_RestoreMode(arg0);
    fn_801F6F5C(arg0, (s32) arg1);
    return;
    }
}
void fn_801F5FDC(AmvPuppet *arg0) {
    extern T_AmvPuppet_UpdatePad_temp_r31 *gGnkPads[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_805744B8;
    extern const f32 lbl_805744EC;

    if (arg0->fCC > lbl_80574488) {
        if (AmvPuppet_TestFlag(arg0, 4) == 0) {
            arg0->fCC -= lbl_8057448C;
        }
    } else if (gGnkPads[0]->f48 & 0x200020) {
        if (AmvPuppet_TestFlag(arg0, 8) == 0) {
            arg0->fCC = lbl_805744EC;
        }
        AmvPuppet_SetFlag(arg0, 8, 1);
    } else {
        if (AmvPuppet_TestFlag(arg0, 8) != 0) {
            arg0->fCC = lbl_805744B8;
        }
        AmvPuppet_SetFlag(arg0, 8, 0);
    }
}

void AmvPuppet_GetCameraDir(AmvPuppet *arg0, f32 *arg1, f32 *arg2) {
    typedef TexV4_801F4A54 Vec4;
    S80362BB0 *GnkEnvGet(s32);
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    M2C_UNK HyCamera_GetTarget(s32, f32 *);
    M2C_UNK IzVec_Sub(f32 *, f32 *, void *);
    M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    extern const f32 lbl_80574488;
    Vec4 c;
    Vec4 b;
    Vec4 a;

    a = lbl_803C7A88;
    HyCamera_GetPosition(GnkEnvGet(1)->f24, c.v);
    HyCamera_GetTarget(GnkEnvGet(1)->f24, b.v);
    IzVec_Sub(arg2, b.v, c.v);
    IzVec_Cross(arg1, arg2, a.v);
    arg1[1] = lbl_80574488;
    arg2[1] = lbl_80574488;
    IzVec_Normalize(arg1, arg1);
    IzVec_Normalize(arg2, arg2);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801F616C(AmvPuppet *arg0, f32 *arg1) {
    M2C_UNK IzVec_Copy(s32, s32);
    M2C_UNK IzVec_Add(void *, void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(f32 *, f32 *, s32);
    M2C_UNK AmvConductor_CheckMove(s32, void *, M2C_UNK);
    f32 mtx[12];
    f32 dir[4];
    f32 pos[4];
    s32 angle;

    IzVec_Copy((long)dir, (long)arg1);
    IzVec_Add(pos, &arg0->fE0, dir);
    if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        IzVec_Add(&arg0->fE0, &arg0->fE0, dir);
        arg0->fE4 = pos[1];
        return 1;
    }
    IzMtx_Identity(mtx);
    IzMtx_CopyRotY(mtx, mtx, 0x1388);
    IzMtx_MultVecRot(dir, mtx, arg1);
    IzVec_Add(pos, &arg0->fE0, dir);
    if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        angle = 0x1F4;
    } else {
        IzMtx_Identity(mtx);
        IzMtx_CopyRotY(mtx, mtx, -0x1388);
        IzMtx_MultVecRot(dir, mtx, arg1);
        IzVec_Add(pos, &arg0->fE0, dir);
        if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
            angle = 0x1F4;
        } else {
            IzMtx_Identity(mtx);
            IzMtx_CopyRotY(mtx, mtx, 0x2710);
            IzMtx_MultVecRot(dir, mtx, arg1);
            IzVec_Add(pos, &arg0->fE0, dir);
            if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
                angle = 0x157C;
            } else {
                IzMtx_Identity(mtx);
                IzMtx_CopyRotY(mtx, mtx, -0x2710);
                IzMtx_MultVecRot(dir, mtx, arg1);
                IzVec_Add(pos, &arg0->fE0, dir);
                if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
                    angle = 0x157C;
                } else {
                    angle = 0x2904;
                }
            }
        }
    }
    goto check;
loop:
    IzMtx_Identity(mtx);
    IzMtx_CopyRotY(mtx, mtx, angle);
    IzMtx_MultVecRot(dir, mtx, arg1);
    IzVec_Add(pos, &arg0->fE0, dir);
    if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        IzVec_Add(&arg0->fE0, &arg0->fE0, dir);
        arg0->fE4 = pos[1];
        IzVec_Copy((long)arg1, (long)dir);
        return 1;
    }
    IzMtx_Identity(mtx);
    IzMtx_CopyRotY(mtx, mtx, -angle);
    IzMtx_MultVecRot(dir, mtx, arg1);
    IzVec_Add(pos, &arg0->fE0, dir);
    if (AmvConductor_CheckMove(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        IzVec_Add(&arg0->fE0, &arg0->fE0, dir);
        arg0->fE4 = pos[1];
        IzVec_Copy((long)arg1, (long)dir);
        return 1;
    }
    angle += 0x1F4;
check:
    if (angle < 0x3A98) goto loop;
    return 0;
}
#pragma global_optimizer reset
#ifdef TARGET_PC
int swv_input_map_walk_free(void); /* PORT platform/gfx (swv/gfx.h): the setting, 1 = free */
s32 IzPadClient_MapAxis(void *arg0, s32 arg1);
/* One axis of the pad client (cls/IzPadClient.h, Obj80439668_axis, 0x28 bytes from +0x70): center, dead zone,
 * and the raw value before the dead zone that IzPadClient_Update keeps on PC (+0x24). */
typedef struct AmvPadAxis_PC {
    s16 center;
    s16 deadZone;
    u8 p4[0x20];
    s16 rawPC;
    u8 p26[0x2];
} AmvPadAxis_PC;
/* x = axis 1, y = axis 0 of pad client `pad` as IzPadClient_GetAxisRawF would give them (raw / 128), but with a
 * round dead zone: zero while the vector's length is at most the axes' dead zone (48 of 128), else unchanged. */
static void AmvPuppet_FreeStick_PC(void *pad, f32 *x, f32 *y) {
    AmvPadAxis_PC *axes = (AmvPadAxis_PC *)((u8 *)pad + 0x70);
    AmvPadAxis_PC *ax = &axes[IzPadClient_MapAxis(pad, 1)];
    AmvPadAxis_PC *ay = &axes[IzPadClient_MapAxis(pad, 0)];
    s32 rx = ax->rawPC - ax->center;
    s32 ry = ay->rawPC - ay->center;
    s32 dz = ay->deadZone;
    if (rx * rx + ry * ry <= dz * dz) {
        *x = 0.0f;
        *y = 0.0f;
        return;
    }
    *x = (f32) rx / 128.0f;
    *y = (f32) ry / 128.0f;
}
#endif
void AmvPuppet_UpdatePad(AmvPuppet *self) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 AmvConductor_RunModule(s32, M2C_UNK);
    M2C_UNK AmvConductor_OpenLogWin(s32);
    M2C_UNK AmvConductor_OpenBromide(s32);
    M2C_UNK AmvConductor_OpenSuspend(s32);
    
    void AmvPuppet_StopSound(AmvPuppet *);
    f32 IzPadClient_GetAxisRawF(void *, M2C_UNK);
    extern T_AmvPuppet_UpdatePad_temp_r31 *gGnkPads[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574494;
    T_AmvPuppet_UpdatePad_temp_r31 *temp_r31;
AmvPuppet *arg0=self;

    temp_r31 = gGnkPads[0];
    arg0->fAC = (f32) lbl_80574488;
    arg0->fB0 = (f32) lbl_80574488;
    fn_801F5FDC(arg0);
    if (temp_r31->w.f4C & 8) {
        arg0->fAC = (f32) lbl_8057448C;
    }
    if (temp_r31->w.f4C & 4) {
        arg0->fAC = (f32) lbl_80574494;
    }
    if (temp_r31->w.f4C & 1) {
        arg0->fB0 = (f32) lbl_8057448C;
    }
    if (temp_r31->w.f4C & 2) {
        arg0->fB0 = (f32) lbl_80574494;
    }
#ifdef TARGET_PC
    if (swv_input_map_walk_free()) {
        /* PC setting "Map walking: Free" (port docs/deviations, entry 12): the stick before the pad client's
         * per-axis dead zone (48 of 128 on each axis, which snaps the walk to the axes), with one round dead
         * zone of the same 48 instead. Angle and length are kept (no rescale), so walk / run (0.2 / 0.93)
         * and the threshold along the axes are as before. */
        f32 x, y;
        AmvPuppet_FreeStick_PC(temp_r31, &x, &y);
        arg0->fAC = (f32) (arg0->fAC + x);
        arg0->fB0 = (f32) (arg0->fB0 + y);
    } else {
        arg0->fAC = (f32) (arg0->fAC + IzPadClient_GetAxisRawF(temp_r31, 1));
        arg0->fB0 = (f32) (arg0->fB0 + IzPadClient_GetAxisRawF(temp_r31, 0));
    }
#else
    arg0->fAC = (f32) (arg0->fAC + IzPadClient_GetAxisRawF(temp_r31, 1));
    arg0->fB0 = (f32) (arg0->fB0 + IzPadClient_GetAxisRawF(temp_r31, 0));
#endif
    if ((s32) arg0->f74 == 1) {
        if ((temp_r31->f50 & 0x100010) && (AmvConductor_RunModule(arg0->f34, -1) != 0)) {
            SysRequestAdvSE(0xF, 0, 0);
            AmvPuppet_StopSound(arg0);
        }
        if (temp_r31->f50 & 0x82000) {
            AmvConductor_OpenLogWin(arg0->f34);
        }
        if (temp_r31->f50 & 0x20100) {
            AmvConductor_OpenBromide(arg0->f34);
        }
        if (temp_r31->f50 & 0x41000) {
            AmvConductor_OpenSuspend(arg0->f34);
        }
    }
}

void fn_801F65D0(AmvPuppet *arg0) {
    f32 IzFRand(f32);

    arg0->f9C = 0;
    arg0->f98 = (s32) (lbl_805744F0 + IzFRand(lbl_805744F4));
}

s32 fn_801F6620(AmvPuppet *arg0, T_fn_801F5948_pos *arg1, s32 arg2) {
s32 AmvConductor_GetAreaID(s32);
f32 IzFAbs(f32);
M2C_UNK IzVec_Sub(f32 *, f32 *, void *);
extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
extern const f32 lbl_805744B0;
extern const f32 lbl_805744E8;
extern const f32 lbl_805744EC;
extern const f32 lbl_805744F8;
extern const f32 lbl_805744FC;
extern const f32 lbl_80574500;
extern const f32 lbl_80574504;
extern const f32 lbl_80574508;
extern const f32 lbl_8057450C;
extern const f32 lbl_80574510;
extern const f32 lbl_80574514;
extern const f32 lbl_80574518;
extern const f32 lbl_8057451C;
extern const f32 lbl_80574520;
extern const f32 lbl_80574524;
extern const f32 lbl_80574528;
extern const f32 lbl_8057452C;
extern const f32 lbl_80574530;
extern const f32 lbl_80574534;
extern const f32 lbl_80574538;
extern const f32 lbl_8057453C;
extern const f32 lbl_80574540;
extern const f32 lbl_80574544;
extern const f32 lbl_80574548;
extern const f32 lbl_8057454C;
extern const f32 lbl_80574550;
extern const f32 lbl_80574554;
extern const f32 lbl_80574558;
    f32 pos[4];
    f32 temp_f1;
    f32 threshold;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    s32 temp_r3;

    temp_f3 = arg1->f0;
    temp_f2 = arg0->fE0;
    temp_f1 = arg1->f8;
    temp_f31 = temp_f3 - temp_f2;
    temp_f30 = temp_f1 - arg0->fE8;
    temp_r3 = AmvConductor_GetAreaID(arg0->f34);
    switch (temp_r3) {                              /* irregular */
    case 3:
        if (IzFAbs(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((arg1->f8 > lbl_805744F8) && (arg0->fE8 < lbl_805744F8)) || ((arg0->fE8 > lbl_805744F8) && (arg1->f8 < lbl_805744F8))) {
            temp_f4 = temp_f31 / temp_f30;
            temp_f1 = arg0->fE8;
            threshold = lbl_805744FC;
            temp_f4_2 = (lbl_805744F8 * temp_f4) + -((temp_f4 * temp_f1) - arg0->fE0);
            if ((threshold < temp_f4_2) && (temp_f4_2 < lbl_80574500)) {
                temp_f1_2 = arg1->f0;
                if (temp_f1_2 > threshold) {
                    if (temp_f1_2 < lbl_80574504) {
                        pos[0] = lbl_80574508;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_8057450C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
                    return 1;
                }
            }
            if ((lbl_80574510 < temp_f4_2) && (temp_f4_2 < lbl_80574514)) {
                temp_f1_3 = arg1->f0;
                if (temp_f1_3 < lbl_80574514) {
                    if (temp_f1_3 > lbl_80574518) {
                        pos[0] = lbl_8057451C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_80574520;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
                    return 1;
                }
            }
            goto block_63;
        }
        break;
    case 4:
        if (IzFAbs(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((arg1->f0 > lbl_80574524) && (arg0->fE0 < lbl_80574524)) || ((arg0->fE0 > lbl_80574524) && (arg1->f0 < lbl_80574524))) {
            temp_f4_3 = temp_f30 / temp_f31;
            temp_f1_4 = (lbl_80574524 * temp_f4_3) + -((temp_f4_3 * arg0->fE0) - arg0->fE8);
            if ((lbl_80574528 < temp_f1_4) && (temp_f1_4 < lbl_8057452C)) {
                if (arg1->f8 < lbl_80574530) {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
                return 1;
            }
            goto block_63;
        }
        if (((arg1->f0 > lbl_80574538) && (arg0->fE0 < lbl_80574538)) || ((arg0->fE0 > lbl_80574538) && (arg1->f0 < lbl_80574538))) {
            temp_f4_4 = temp_f30 / temp_f31;
            temp_f1_5 = (lbl_80574538 * temp_f4_4) + -((temp_f4_4 * arg0->fE0) - arg0->fE8);
            if ((lbl_80574528 < temp_f1_5) && (temp_f1_5 < lbl_8057452C)) {
                if (arg1->f8 < lbl_80574530) {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
                return 1;
            }
        }
        goto block_63;
    case 5:
        if ((lbl_8057453C < arg1->f0) && (arg1->f0 < lbl_80574540) && (arg1->f8 < lbl_805744E8) && (arg0->fE0 > lbl_80574544)) {
            pos[0] = lbl_80574548;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
            return 1;
        }
        if ((lbl_8057453C < arg0->fE0) && (arg0->fE0 < lbl_80574540) && (arg0->fE8 < lbl_8057454C) && (arg1->f0 > lbl_80574544)) {
            pos[0] = lbl_80574550;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574554;
            pos[3] = lbl_8057448C;
            IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
            return 1;
        }
        if ((arg1->f0 < lbl_80574558) && (arg0->fE0 < lbl_80574558) && (((arg1->f8 > lbl_80574554) && (arg0->fE8 < lbl_8057454C)) || ((arg0->fE8 > lbl_80574554) && (arg1->f8 < lbl_8057454C)))) {
            pos[0] = lbl_80574524;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            IzVec_Sub((f32 *)arg2, pos, &arg0->fE0);
            return 1;
        }
        goto block_63;
    }
block_63:
 return 0;
}

void fn_801F6B6C(AmvPuppet *arg0,f32 *arg1) {
void fn_801F6DBC(AmvPuppet *,f32*);s32 fn_801F616C(AmvPuppet *,f32*);
void *AmvConductor_GetHostPuppet(s32);s32 AmvConductor_GetHostCharID(s32);
#ifdef TARGET_PC
M2C_UNK IzVec_Scale(s32,f32);M2C_UNK IzVec_Copy(s32,s32);M2C_UNK IzVec_Normalize(f32*,f32*);
#else
M2C_UNK IzVec_Scale(s32,f32);M2C_UNK IzVec_Copy();M2C_UNK IzVec_Normalize(f32*,f32*);
#endif
extern const f32 lbl_8057455C;
extern const f32 lbl_80574560;
extern const f32 lbl_80574564;
extern const f32 lbl_80574568;
extern const f32 lbl_8057449C;
extern const f32 lbl_80574488;
f32 z[4];f32 x[4];f32 speed;
if(AmvPuppet_TestFlag(arg0,9)){fn_801F6DBC(arg0,arg1);return;}
arg0->f9C=0;
if(arg0->f7C==2 || (arg0->f74==2 && AmvConductor_GetHostCharID(arg0->f34)==2))
arg0->fD8=lbl_8057455C;
else if(arg0->f7C==9) arg0->fD8=lbl_80574560;
else if((u32)(arg0->f7C-6)<=1) arg0->fD8=lbl_80574564;
else arg0->fD8=lbl_80574568;
if(AmvPuppet_GetMode(arg0)==2){
speed=AmvPuppet_GetSpeed((S801F5400 *)(AmvConductor_GetHostPuppet(arg0->f34)));
if(speed>lbl_8057449C && speed<arg0->fD8)
arg0->fD8=AmvPuppet_GetSpeed((S801F5400 *)(AmvConductor_GetHostPuppet(arg0->f34)));
}
((M2C_UNK (*)(f32*,f32*,f32))IzVec_Scale)(arg1,arg1,arg0->fD8);
if(arg0->f74==2){
if(fn_801F616C(arg0,arg1)){AmvPuppet_SetMotion(arg0,2);return;}
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];IzVec_Normalize(z,z);
if(fn_801F616C(arg0,z)){((M2C_UNK (*)(f32 *, f32 *))IzVec_Copy)(arg1,z);AmvPuppet_SetMotion(arg0,2);return;}
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];IzVec_Normalize(x,x);
if(fn_801F616C(arg0,x)){((M2C_UNK (*)(f32 *, f32 *))IzVec_Copy)(arg1,x);AmvPuppet_SetMotion(arg0,2);return;}
arg0->fD8=lbl_80574488;AmvPuppet_SetMotion(arg0,0);return;
}
if(fn_801F616C(arg0,arg1)){AmvPuppet_SetMotion(arg0,2);return;}
arg0->fD8=lbl_80574488;AmvPuppet_SetMotion(arg0,0);
}
void fn_801F6DBC(AmvPuppet *arg0,f32 *arg1) {
void fn_801F6B6C(AmvPuppet *,f32*);s32 fn_801F616C(AmvPuppet *,f32*);
#ifdef TARGET_PC
M2C_UNK IzVec_Scale(s32,f32);M2C_UNK IzVec_Copy(s32,s32);M2C_UNK IzVec_Normalize(f32*,f32*);f32 IzVec_Length(void*);
#else
M2C_UNK IzVec_Scale(s32,f32);M2C_UNK IzVec_Copy();M2C_UNK IzVec_Normalize(f32*,f32*);f32 IzVec_Length(void*);
#endif
extern const f32 lbl_8057449C;
extern const f32 lbl_80574488;
f32 z[4]; f32 x[4];
if(AmvPuppet_TestFlag(arg0,10)){fn_801F6B6C(arg0,arg1);return;}
arg0->f9C=0;
((M2C_UNK (*)(f32*,f32*,f32))IzVec_Scale)(arg1,arg1,lbl_8057449C);
if(arg0->f74==2){
if(fn_801F616C(arg0,arg1))AmvPuppet_SetMotion(arg0,1);
else {
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];IzVec_Normalize(z,z);
if(fn_801F616C(arg0,z)){((M2C_UNK (*)(f32 *, f32 *))IzVec_Copy)(arg1,z);AmvPuppet_SetMotion(arg0,1);}
else {
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];IzVec_Normalize(x,x);
if(fn_801F616C(arg0,x)){((M2C_UNK (*)(f32 *, f32 *))IzVec_Copy)(arg1,x);AmvPuppet_SetMotion(arg0,1);}
else {arg0->fD8=lbl_80574488;AmvPuppet_SetMotion(arg0,0);}
}
}
}else if(fn_801F616C(arg0,arg1))AmvPuppet_SetMotion(arg0,1);
else AmvPuppet_SetMotion(arg0,0);
arg0->fD8=IzVec_Length(arg1);
}

void fn_801F6F5C(AmvPuppet *arg0, s32 arg1) {
    M2C_UNK AmvConductor_CheckMove(s32, void *, M2C_UNK);
    M2C_UNK IzVec_Scale(s32, f32);
    extern const f32 lbl_80574488;
    s32 temp_r0;

    arg0->fD8 = lbl_80574488;
#ifdef TARGET_PC
    ((M2C_UNK (*)(f32 *, f32 *, f32))IzVec_Scale)((f32 *)arg1, (f32 *)arg1, lbl_80574488); /* r3 = r4 = arg1 per asm */
#else
    IzVec_Scale(arg1, lbl_80574488);
#endif
    if (arg0->f80 != 3) {
        if (arg0->f9C < arg0->f98) {
            if (AmvPuppet_TestFlag(arg0, 4) == 0 && AmvPuppet_TestFlag(arg0, 6) != 0) {
                temp_r0 = arg0->f9C + 1;
                arg0->f9C = temp_r0;
                if (temp_r0 > 0x3C) {
                    AmvConductor_CheckMove(arg0->f34, arg0, 0);
                }
            }
            AmvPuppet_SetMotion(arg0, 0);
        } else {
            fn_801F65D0(arg0);
            AmvPuppet_SetMotion(arg0, 3);
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma fp_contract off
void AmvPuppet_SetupLight(AmvPuppet *arg0, S80362BB0 *arg1) {
    s32 AmvConductor_GetMapType(s32);
    s32 AmvConductor_GetAreaID(s32);
    s32 fn_801E6AF0(s32, void *, void *, f32 *);
    M2C_UNK IzVec_Sub(f32 *, f32 *, void *);
    f32 IzVecDistance(void *, void *);
    void HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLight_SetAmbient(s32, void *);
    M2C_UNK HyLight_SetDirectional(s32, void *, void *);
    M2C_UNK HyLightSet_SetAmbient(s32, s32);
    M2C_UNK HyLightSet_SetLight(s32, s32, s32);
    extern const AnimEntry7708 lbl_803C7708[];
    extern const f32 lbl_8057448C;
    extern const f32 lbl_8057456C;
    extern const f32 lbl_80574570;
    extern const f32 lbl_80574574;
    f32 new_var3;
    AnimEntry7708 d;
    f32 params[8];
    f32 pos[4];
    f32 sp10[4];
    f32 sp8;
    s32 r31;
    f32 f31;
    s32 handle;
    s32 i;
 f32 pz,py,px;
 f32 az,ay,ax,aw,bz,by,bx,bw;

    i = AmvConductor_GetMapType(arg0->f34) * 6 + AmvConductor_GetAreaID(arg0->f34);
    *(u32 *)&d.scale=*(const u32 *)&lbl_803C7708[i].scale;
    *(AnimVec4_7708 *)d.a=*(const AnimVec4_7708 *)lbl_803C7708[i].a;
    *(AnimVec4_7708 *)d.b=*(const AnimVec4_7708 *)lbl_803C7708[i].b;
    *(AnimVec3_7708 *)d.pos=*(const AnimVec3_7708 *)lbl_803C7708[i].pos;
    r31 = 1;
    bx=d.b[0]; by=d.b[1]; bz=d.b[2]; bw=d.b[3];
    ax=d.a[0]; ay=d.a[1]; az=d.a[2]; aw=d.a[3];
    params[7] = aw;
    new_var3 = d.scale;
    f31 = new_var3;
    params[4] = ax;
    params[5] = ay;
    params[6] = az;
    params[3] = bw;
    params[0] = bx;
    params[1] = by;
    params[2] = bz;
    if (AmvConductor_GetMapType(arg0->f34) == 1) {
        r31 = fn_801E6AF0(arg0->f34, &arg0->fE0, sp10, &sp8);
        if (r31 != 0) {
            IzVec_Sub(pos, (&arg0->fE0), sp10);
            sp10[1] = arg0->fE4;
            if (AmvConductor_GetAreaID(arg0->f34) == 4) {
                f31 = lbl_8057456C;
            } else {
                f31 = lbl_8057448C - lbl_80574570 * (IzVecDistance(&arg0->fE0, sp10) - sp8);
            }
        } else {
            f31 = lbl_80574574;
        }
        if (f31 < lbl_80574574) {
            f31 = lbl_80574574;
        } else if (f31 > lbl_8057448C) {
            f31 = lbl_8057448C;
        }
    } else {
        pz=d.pos[2]; py=d.pos[1]; px=d.pos[0];
        pos[0]=px; pos[1]=py; pos[2]=pz;
        pos[3] = lbl_8057448C;
    }
    HyEnv_CommitAttr(arg1);
    arg1->f120->f3C = f31;
    HyLight_SetAmbient((s32)arg0->f68, &params[4]);
    handle = (s32)arg0->f68;
    HyEnv_CommitLight(arg1);
    HyLightSet_SetAmbient((s32)arg1->f180, handle);
    if (r31 != 0) {
        HyLight_SetDirectional((s32)arg0->f6C, pos, params);
        handle = (s32)arg0->f6C;
        HyEnv_CommitLight(arg1);
        HyLightSet_SetLight((s32)arg1->f180, 0, handle);
    }
}
void AmvPuppet_StopSound(AmvPuppet *arg0) {
    M2C_UNK GnkMsStopSound(s32 *);

    GnkMsStopSound(&arg0->f84);
    arg0->f88 = 0;
}

void * AmvRoute_ctor(void *arg0, s32 arg1);

void fn_801F73D8(void *arg0,s32 arg1);

void AmvRoute_SetPos(s32 arg0, s32 arg1, s32 arg2);

void AmvRoute_GetPos(s32 arg0, s32 arg1);

void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2);

s32 fn_801F7A94(void *arg0);

s32 fn_801F7ABC(void *arg0);

s32 fn_801F7AC4(void *arg0);

void fn_801F7ACC(void *arg0, s32 arg1);

/* this file's .sdata2 pool (0x80574488-0x80574578) */
extern const f32 lbl_80574488 = 0.0f;
extern const f32 lbl_8057448C = 1.0f;
extern const f32 lbl_80574490 = 0.05f;
extern const f32 lbl_80574494 = -1.0f;
extern const f32 lbl_80574498 = 0.2f;
extern const f32 lbl_8057449C = 0.5f;
extern const f32 lbl_805744A0 = -0.05f;
extern const f32 lbl_805744A4 = 3.6e+02f;
extern const f32 lbl_805744A8 = 182.04445f;
extern const f32 lbl_805744AC = 7.0f;
extern const f32 lbl_805744B0 = 0.001f;
extern const f32 lbl_805744B4 = 18.0f;
extern const f32 lbl_805744B8 = 8.0f;
extern const f32 lbl_805744BC = 0.93f;
extern const f32 lbl_805744C0 = 13.0f;
extern const f32 lbl_805744C4 = 22.0f;
extern const f32 lbl_805744C8 = 132.0f;
extern const f32 lbl_805744CC = -2.5e+02f;
extern const f32 lbl_805744D0 = 3.0f;
extern const f32 lbl_805744D4 = 134.0f;
extern const f32 lbl_805744D8 = -11.0f;
extern const f32 lbl_805744DC = -1.6e+02f;
extern const f32 lbl_805744E0 = 1.2e+02f;
extern const f32 lbl_805744E4 = -1.7e+02f;
extern const f32 lbl_805744E8 = 5.0f;
extern const f32 lbl_805744EC = 1e+01f;
extern const f32 lbl_805744F0 = 4e+02f;
extern const f32 lbl_805744F4 = 2e+02f;
extern const f32 lbl_805744F8 = 4e+01f;
extern const f32 lbl_805744FC = 37.0f;
extern const f32 lbl_80574500 = 2.1e+02f;
extern const f32 lbl_80574504 = 123.0f;
extern const f32 lbl_80574508 = 35.0f;
extern const f32 lbl_8057450C = 212.0f;
extern const f32 lbl_80574510 = -1.3e+02f;
extern const f32 lbl_80574514 = -4.0f;
extern const f32 lbl_80574518 = -67.0f;
extern const f32 lbl_8057451C = -2.0f;
extern const f32 lbl_80574520 = -132.0f;
extern const f32 lbl_80574524 = -25.0f;
extern const f32 lbl_80574528 = 11.0f;
extern const f32 lbl_8057452C = 64.0f;
extern const f32 lbl_80574530 = 38.0f;
extern const f32 lbl_80574534 = 65.0f;
extern const f32 lbl_80574538 = 25.0f;
extern const f32 lbl_8057453C = 75.0f;
extern const f32 lbl_80574540 = 93.0f;
extern const f32 lbl_80574544 = 92.0f;
extern const f32 lbl_80574548 = 7e+01f;
extern const f32 lbl_8057454C = 2e+01f;
extern const f32 lbl_80574550 = 91.0f;
extern const f32 lbl_80574554 = 3e+01f;
extern const f32 lbl_80574558 = -3e+01f;
extern const f32 lbl_8057455C = 1.5f;
extern const f32 lbl_80574560 = 1.9f;
extern const f32 lbl_80574564 = 1.85f;
extern const f32 lbl_80574568 = 2.0f;
extern const f32 lbl_8057456C = 0.85f;
extern const f32 lbl_80574570 = 0.03f;
extern const f32 lbl_80574574 = 0.4f;

} /* extern "C" */
