/* Functions from 0x80068988 to 0x80069C8C, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
typedef struct StrPool_803B8218 { char s0[10]; char sA[14]; char s18[3]; char s1B[15]; char s2A[12]; char s36[5]; char s3B[11]; char s46[11]; char s51[11]; char s5C[11]; char s67[13]; char s74[13]; char s81[11]; char s8C[11]; char s97[11]; char sA2[3]; char sA5[11]; char sB0[11]; char sBB[11]; char sC6[10]; char sD0[9]; char sD9[7]; } StrPool_803B8218;
#include "cls/GnkDebugMenuBase.h"
#include "cpp/GnkDebugMenuBase.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x24]; \
    void *f30; \
    u32 f34; \
    s32 f38; \
    u8 p3C[0x10]; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };

extern "C" {
extern StrPool_803B8218 GnkDebugScreenStrings;
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkDebugScreen_vtbl[20];

    f32 HyScreen_GetNear(s32);
    f32 HyScreen_GetFar(s32);

M2C_UNK HyScreen_GetCenter(s32,f32*,f32*);
M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

f32 HySystem_GetScreenWidth(void);
f32 HySystem_GetScreenHeight(void);

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;

M2C_UNK GnkDebugMenuBase_dtor(void *, s32);

void GnkDebugMenu_Phase2Pre(void *);
void GnkDebugScreen_SetDefaults(GnkDebugScreen *);
void GnkDebugScreen_Apply(GnkDebugScreen *);
s32 GnuValue_GetInt(void *);
f32 GnuValue_GetFloat(void *);
void HyScreen_SetFov(void *, s32);

M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

struct T800696C4_e *GnkEnvGet(s32 arg0);

s32 GnkEnvGetCount(void);

extern T_lbl_8043B210 gGnkSequenceParam;

typedef struct T80069B04_arg0 {
    u8 p0[0x130];
    Obj803E71D0V *f130;
} T80069B04_arg0;
static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void * GnkDebugMenu_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void GnkDebugMenu_Phase3Pre(void *arg0);

void GnkDebugMenu_Phase3Post(void *arg0);

void GnkDebugMenu_OnActivate(void);

void GnkDebugMenu_Input(void *arg0);

s32 GnkDebugMenuBase_Slot44(void);

void GnkDebugMenuBase_SetValue(void *arg0, void *arg1);

u64 GnkDebugMenuBase_GetValue(void *arg0);

void GnkDebugMenuBase_Kill(void *arg0);

void * GnkDebugMenuLabel_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * GnkDebugMenuInt_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);

void * GnkDebugMenuFloat_ctor(void *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w);

void * GnkDebugMenuSwitch_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void *GnkDebugScreen_ctor(GnkDebugScreen *arg0,s32 arg1,s32 arg2,s32 arg3) {
f32 HySystem_GetScreenWidth(void);f32 HySystem_GetScreenHeight(void);void GnkDebugScreen_ReadScreen(void*);

GnkDebugMenu_ctor(arg0,arg1,arg2,arg3);
arg0->f10=GnkDebugScreen_vtbl;
arg0->f0 = 0x43534447;
{
void *obj0;
obj0=GnkTask_New(0x140);
if(obj0)obj0=GnkDebugMenuSwitch_ctor(obj0,(s32)arg0,-0x2904,(s32)GnkDebugScreenStrings.s0,0,1);
arg0->fF4 = (s32)obj0;
}
{
void *obj1;
obj1=GnkTask_New(0xf0);
if(obj1)obj1=GnkDebugMenuInt_ctor(obj1,(s32)arg0,-10498,(s32)(GnkDebugScreenStrings.sA),GnkDebugScreenStrings.s18,0,10000,(s32)HySystem_GetScreenWidth(),16,0);
arg0->fFC=obj1;
}
{
void *obj2;
obj2=GnkTask_New(0xf0);
if(obj2)obj2=GnkDebugMenuInt_ctor(obj2,(s32)arg0,-10497,(s32)(GnkDebugScreenStrings.s1B),GnkDebugScreenStrings.s18,0,10000,(s32)HySystem_GetScreenHeight(),16,0);
arg0->f100 = (s32)obj2;
}
{
void *obj3;
obj3=GnkTask_New(0xf0);
if(obj3)obj3=GnkDebugMenuFloat_ctor(obj3,(s32)arg0,-10496,(s32)(GnkDebugScreenStrings.s2A),GnkDebugScreenStrings.s36,0,0.0f,180.0f,0.0f,0.10000000149011612f);
arg0->f104=obj3;
}
{
void *obj4;
obj4=GnkTask_New(0xf0);
if(obj4)obj4=GnkDebugMenuFloat_ctor(obj4,(s32)arg0,-10495,(s32)(GnkDebugScreenStrings.s3B),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f108=(GnkDebugMenuBase *)obj4;
}
{
void *obj5;
obj5=GnkTask_New(0xf0);
if(obj5)obj5=GnkDebugMenuFloat_ctor(obj5,(s32)arg0,-10494,(s32)(GnkDebugScreenStrings.s46),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f10C=obj5;
}
{
void *obj6;
obj6=GnkTask_New(0xf0);
if(obj6)obj6=GnkDebugMenuFloat_ctor(obj6,(s32)arg0,-10493,(s32)(GnkDebugScreenStrings.s51),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f110=obj6;
}
{
void *obj7;
obj7=GnkTask_New(0xf0);
if(obj7)obj7=GnkDebugMenuFloat_ctor(obj7,(s32)arg0,-10492,(s32)(GnkDebugScreenStrings.s5C),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f114=obj7;
}
{
void *obj8;
obj8=GnkTask_New(0xf0);
if(obj8)obj8=GnkDebugMenuFloat_ctor(obj8,(s32)arg0,-10491,(s32)(GnkDebugScreenStrings.s67),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f118=obj8;
}
{
void *obj9;
obj9=GnkTask_New(0xf0);
if(obj9)obj9=GnkDebugMenuFloat_ctor(obj9,(s32)arg0,-10490,(s32)(GnkDebugScreenStrings.s74),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f11C=obj9;
}
{
void *obj10;
obj10=GnkTask_New(0xf0);
if(obj10)obj10=GnkDebugMenuFloat_ctor(obj10,(s32)arg0,-10489,(s32)(GnkDebugScreenStrings.s81),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f120=obj10;
}
{
void *obj11;
obj11=GnkTask_New(0xf0);
if(obj11)obj11=GnkDebugMenuFloat_ctor(obj11,(s32)arg0,-10488,(s32)(GnkDebugScreenStrings.s8C),GnkDebugScreenStrings.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f124 = (s32)obj11;
}
{
void *obj12;
obj12=GnkTask_New(0xf0);
if(obj12)obj12=GnkDebugMenuFloat_ctor(obj12,(s32)arg0,-10487,(s32)(GnkDebugScreenStrings.s97),GnkDebugScreenStrings.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f128 = (s32)obj12;
}
{
void *obj13;
obj13=GnkTask_New(0xf0);
if(obj13)obj13=GnkDebugMenuFloat_ctor(obj13,(s32)arg0,-10486,(s32)(GnkDebugScreenStrings.sA5),GnkDebugScreenStrings.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f12C=obj13;
}
{
void *obj14;
obj14=GnkTask_New(0xf0);
if(obj14)obj14=GnkDebugMenuFloat_ctor(obj14,(s32)arg0,-10485,(s32)(GnkDebugScreenStrings.sB0),GnkDebugScreenStrings.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f130_p=obj14;
}
{
void *obj15;
obj15=GnkTask_New(0xf0);
if(obj15)obj15=GnkDebugMenuFloat_ctor(obj15,(s32)arg0,-10484,(s32)(GnkDebugScreenStrings.sBB),GnkDebugScreenStrings.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f134=obj15;
}
{
void *obj16;
obj16=GnkTask_New(0xf0);
if(obj16)obj16=GnkDebugMenuFloat_ctor(obj16,(s32)arg0,-10483,(s32)(GnkDebugScreenStrings.sC6),GnkDebugScreenStrings.s36,0,0.0f,100000.0f,0.0f,1.0f);
arg0->f138=obj16;
}
{
void *obj17;
obj17=GnkTask_New(0xf0);
if(obj17)obj17=GnkDebugMenuFloat_ctor(obj17,(s32)arg0,-10482,(s32)(GnkDebugScreenStrings.sD0),GnkDebugScreenStrings.s36,0,0.0f,100000.0f,0.0f,1.0f);
arg0->f13C = (s32)obj17;
}
{
void *obj18;
obj18=GnkTask_New(0xf0);
if(obj18)obj18=GnkDebugMenuLabel_ctor(obj18,(s32)arg0,-0x28f1,(s32)(GnkDebugScreenStrings.sD9));
arg0->f140=obj18;
}
GnkDebugScreen_ReadScreen(arg0);return arg0;
}

void *GnkDebugScreen_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            GnkDebugMenuBase_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnkDebugScreen_Phase2Pre(GnkDebugScreen *arg0) {
    Obj803E71D0_f38 *p;
    Obj803E71D0V *obj;
    u64 val;
    s32 flag;

    GnkDebugMenu_Phase2Pre(arg0);
    p = arg0->f38;
    if (p->f8 != arg0) {
        obj = ((Obj803E71D0V*)arg0->fF4);
        val = obj->m80063C40();
        if (GnuValue_GetInt(&val) != 0) {
            GnkDebugScreen_Apply(arg0);
        }
    } else {
        flag = 0;
        if (p->f38 != 0 && p->f30 == arg0) {
            flag = 1;
        }
        if (flag != 0 && p->f34 + 0x2904 == 0x13) {
            GnkDebugScreen_SetDefaults(arg0);
        }
        GnkDebugScreen_Apply(arg0);
    }
}

void GnkDebugScreen_Phase3Pre(GnkDebugScreen *arg0) {
    Obj803E71D0_f38 *p;

    GnkDebugMenu_Phase3Pre(arg0);
    p = arg0->f38;
    if (p->f8 == arg0) {
        if (p->f4C != 0) {
            return;
        }
    }
}

void GnkDebugScreen_SetDefaults(GnkDebugScreen *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    Unk80064A44Value v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    Obj803E71D0V *p0 = ((Obj803E71D0V*)arg0->fFC);
    v0.value = gGnkSequenceParam.f4;
    v0.type = 1;
    p0->m80063C2C(&v0);
    Obj803E71D0V *p1 = ((Obj803E71D0V*)arg0->f100);
    v1.value = gGnkSequenceParam.f6;
    v1.type = 1;
    p1->m80063C2C(&v1);
    Obj803E71D0V *p2 = ((Obj803E71D0V*)arg0->f104);
    *(f32 *) &v2.value = 60.0f;
    v2.type = 2;
    p2->m80063C2C(&v2);
    f32 f3 = HySystem_GetScreenWidth();
    Obj803E71D0V *p3 = ((Obj803E71D0V*)arg0->f108);
    *(f32 *) &v3.value = 0.5f * f3;
    v3.type = 2;
    p3->m80063C2C(&v3);
    f32 f4 = HySystem_GetScreenHeight();
    Obj803E71D0V *p4 = ((Obj803E71D0V*)arg0->f10C);
    *(f32 *) &v4.value = 0.5f * f4;
    v4.type = 2;
    p4->m80063C2C(&v4);
    Obj803E71D0V *p5 = ((Obj803E71D0V*)arg0->f110);
    *(f32 *) &v5.value = 0.0f;
    v5.type = 2;
    p5->m80063C2C(&v5);
    Obj803E71D0V *p6 = ((Obj803E71D0V*)arg0->f114);
    *(f32 *) &v6.value = 0.0f;
    v6.type = 2;
    p6->m80063C2C(&v6);
    Obj803E71D0V *p7 = ((Obj803E71D0V*)arg0->f118);
    *(f32 *) &v7.value = 0.0f;
    v7.type = 2;
    p7->m80063C2C(&v7);
    Obj803E71D0V *p8 = ((Obj803E71D0V*)arg0->f11C);
    *(f32 *) &v8.value = 0.0f;
    v8.type = 2;
    p8->m80063C2C(&v8);
    f32 f9 = HySystem_GetScreenWidth();
    Obj803E71D0V *p9 = ((Obj803E71D0V*)arg0->f120);
    *(f32 *) &v9.value = f9;
    v9.type = 2;
    p9->m80063C2C(&v9);
    f32 f10 = HySystem_GetScreenHeight();
    Obj803E71D0V *p10 = ((Obj803E71D0V*)arg0->f124);
    *(f32 *) &v10.value = f10;
    v10.type = 2;
    p10->m80063C2C(&v10);
    Obj803E71D0V *p11 = ((Obj803E71D0V*)arg0->f128);
    *(f32 *) &v11.value = gGnkSequenceParam.f8;
    v11.type = 2;
    p11->m80063C2C(&v11);
    Obj803E71D0V *p12 = ((Obj803E71D0V*)arg0->f12C);
    *(f32 *) &v12.value = gGnkSequenceParam.fC;
    v12.type = 2;
    p12->m80063C2C(&v12);
    T80069B04_arg0 *vT80069B04_arg0 = (T80069B04_arg0 *)arg0;
    Obj803E71D0V *p13 = vT80069B04_arg0->f130;
    *(f32 *) &v13.value = gGnkSequenceParam.f10;
    v13.type = 2;
    p13->m80063C2C(&v13);
    Obj803E71D0V *p14 = ((Obj803E71D0V*)arg0->f134);
    *(f32 *) &v14.value = gGnkSequenceParam.f14;
    v14.type = 2;
    p14->m80063C2C(&v14);
    Obj803E71D0V *p15 = ((Obj803E71D0V*)arg0->f138);
    *(f32 *) &v15.value = 1.0f;
    v15.type = 2;
    p15->m80063C2C(&v15);
    Obj803E71D0V *p16 = ((Obj803E71D0V*)arg0->f13C);
    *(f32 *) &v16.value = 60000.0f;
    v16.type = 2;
    p16->m80063C2C(&v16);
}

s32 HyScreen_GetFov(s32);

M2C_UNK HyScreen_GetViewportPos(s32,f32*,f32*);
M2C_UNK HyScreen_GetScale(s32,f32*,f32*);

M2C_UNK HyScreen_GetRect(s32,f32*,f32*);

void GnkDebugScreen_ReadScreen(T80069B04_arg0 *arg0){
extern T_lbl_805709A0 *gHyCurrentEnv;
extern const f32 lbl_805717C0;
f32 xy[2],zw[2];
Unk80064A44Value v0,v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13,v14,v15,v16;
s32 target=gHyCurrentEnv->f28;
s32 n0=(s32)HySystem_GetScreenWidth();
GnkDebugScreen *vObj803E7510 = (GnkDebugScreen *)arg0;
Obj803E71D0V *p0=((Obj803E71D0V*)vObj803E7510->fFC);
    GnkDebugScreen *obj = (GnkDebugScreen *)arg0;
v0.value=n0;v0.type=1;p0->m80063C2C(&v0);
s32 n1=(s32)HySystem_GetScreenHeight();
Obj803E71D0V *p1=((Obj803E71D0V*)(obj)->f100);
v1.value=n1;v1.type=1;p1->m80063C2C(&v1);
f32 f2=(f32)HyScreen_GetFov(target);
Obj803E71D0V *p2=((Obj803E71D0V*)(obj)->f104);
*(f32*)&v2.value=0.0054931640625f*f2;v2.type=2;p2->m80063C2C(&v2);
HyScreen_GetCenter(target,&xy[0],&xy[1]);
Obj803E71D0V *p3=((Obj803E71D0V*)(obj)->f108);
*(f32*)&v3.value=xy[0];v3.type=2;p3->m80063C2C(&v3);
Obj803E71D0V *p4=((Obj803E71D0V*)(obj)->f10C);
*(f32*)&v4.value=xy[1];v4.type=2;p4->m80063C2C(&v4);
HyScreen_GetViewportPos(target,&xy[0],&xy[1]);
Obj803E71D0V *p5=((Obj803E71D0V*)(obj)->f110);
*(f32*)&v5.value=xy[0];v5.type=2;p5->m80063C2C(&v5);
Obj803E71D0V *p6=((Obj803E71D0V*)(obj)->f114);
*(f32*)&v6.value=xy[1];v6.type=2;p6->m80063C2C(&v6);
HyScreen_GetRect(target,xy,zw);
Obj803E71D0V *p7=((Obj803E71D0V*)(obj)->f118);
*(f32*)&v7.value=xy[0];v7.type=2;p7->m80063C2C(&v7);
Obj803E71D0V *p8=((Obj803E71D0V*)(obj)->f11C);
*(f32*)&v8.value=xy[1];v8.type=2;p8->m80063C2C(&v8);
Obj803E71D0V *p9=((Obj803E71D0V*)(obj)->f120);
*(f32*)&v9.value=zw[0];v9.type=2;p9->m80063C2C(&v9);
Obj803E71D0V *p10=((Obj803E71D0V*)(obj)->f124);
*(f32*)&v10.value=zw[1];v10.type=2;p10->m80063C2C(&v10);
HyScreen_GetScale(target,&xy[0],&xy[1]);
Obj803E71D0V *p11=((Obj803E71D0V*)(obj)->f128);
*(f32*)&v11.value=xy[0];v11.type=2;p11->m80063C2C(&v11);
Obj803E71D0V *p12=((Obj803E71D0V*)(obj)->f12C);
*(f32*)&v12.value=xy[1];v12.type=2;p12->m80063C2C(&v12);
HyScreen_GetViewportSize(target,&xy[0],&xy[1]);
Obj803E71D0V *p13=arg0->f130;
*(f32*)&v13.value=xy[0];v13.type=2;p13->m80063C2C(&v13);
Obj803E71D0V *p14=((Obj803E71D0V*)(obj)->f134);
*(f32*)&v14.value=xy[1];v14.type=2;p14->m80063C2C(&v14);
f32 f15=HyScreen_GetNear(target);
Obj803E71D0V *p15=((Obj803E71D0V*)(obj)->f138);
*(f32*)&v15.value=f15;v15.type=2;p15->m80063C2C(&v15);
f32 f16=HyScreen_GetFar(target);
Obj803E71D0V *p16=((Obj803E71D0V*)(obj)->f13C);
*(f32*)&v16.value=f16;v16.type=2;p16->m80063C2C(&v16);
}

void GnkDebugScreen_Apply(GnkDebugScreen *arg0) {
    void GnkDebugScreen_ApplyDisplaySize();
    void GnkDebugScreen_ApplyPerspective(GnkDebugScreen *);
    void GnkDebugScreen_ApplyCenter3D(GnkDebugScreen *);
    void GnkDebugScreen_ApplyCenter2D(GnkDebugScreen *);
    void GnkDebugScreen_ApplyRect(GnkDebugScreen *);
    void GnkDebugScreen_ApplyAspect3D(GnkDebugScreen *);
    void GnkDebugScreen_ApplyAspect2D(void *);
    void GnkDebugScreen_ApplyClip(GnkDebugScreen *);

    GnkDebugScreen_ApplyDisplaySize();
    GnkDebugScreen_ApplyPerspective(arg0);
    GnkDebugScreen_ApplyCenter3D(arg0);
    GnkDebugScreen_ApplyCenter2D(arg0);
    GnkDebugScreen_ApplyRect(arg0);
    GnkDebugScreen_ApplyAspect3D(arg0);
    GnkDebugScreen_ApplyAspect2D(arg0);
    GnkDebugScreen_ApplyClip(arg0);
}

void GnkDebugScreen_ApplyDisplaySize(void);

void GnkDebugScreen_ApplyDisplaySize(void) {

}

typedef struct T800696C4_e {
    u8 p0[0x28];
    void *f28;
} T800696C4_e;
void GnkDebugScreen_ApplyPerspective(GnkDebugScreen *arg0) {
    void *target;
    Obj803E71D0V *obj;
    u32 count;
    u32 i;
    u64 val;

    count = GnkEnvGetCount();
    for (i = 0; i < count; i++) {
        target = GnkEnvGet(i)->f28;
        Obj803E71D0V *vObj803E71D0V = (Obj803E71D0V *)arg0->f104;
        val = vObj803E71D0V->m80063C40();
        HyScreen_SetFov(target, (s32) (182.04445f * GnuValue_GetFloat(&val)));
    }
}

void HyScreen_SetCenter(void *, f32, f32);
void GnkDebugScreen_ApplyCenter3D(GnkDebugScreen *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 a;

    count = GnkEnvGetCount();
    for (i = 0; i < count; i++) {
        target = GnkEnvGet(i)->f28;
        Obj803E71D0V *vObj803E71D0V2 = (Obj803E71D0V *)arg0->f10C;
        val1 = vObj803E71D0V2->m80063C40();
        a = GnuValue_GetFloat(&val1);
        Obj803E71D0V *vObj803E71D0V3 = (Obj803E71D0V *)arg0->f108;
        val2 = vObj803E71D0V3->m80063C40();
        HyScreen_SetCenter(target, GnuValue_GetFloat(&val2), a);
    }
}

void HyScreen_SetViewportPos(void *,f32,f32);
void GnkDebugScreen_ApplyCenter2D(GnkDebugScreen *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=GnkEnvGetCount();
for(i=0;i<count;i++) {
target=GnkEnvGet(i)->f28;
Obj803E71D0V *vObj803E71D0V4 = (Obj803E71D0V *)arg0->f114;
val1=vObj803E71D0V4->m80063C40();
value=GnuValue_GetFloat(&val1);
Obj803E71D0V *vObj803E71D0V5 = (Obj803E71D0V *)arg0->f110;
val2=vObj803E71D0V5->m80063C40();
HyScreen_SetViewportPos(target,GnuValue_GetFloat(&val2),value);
}
}

void HyScreen_SetRect(void *,f32,f32,f32,f32);
void GnkDebugScreen_ApplyRect(GnkDebugScreen *arg0) {
void *target;
u32 count;
u32 i;
u64 val4,val3,val2,val1;
f32 c,b,a;
count=GnkEnvGetCount();
for(i=0;i<count;i++) {
target=GnkEnvGet(i)->f28;
Obj803E71D0V *vObj803E71D0V6 = (Obj803E71D0V *)arg0->f124;
val1=vObj803E71D0V6->m80063C40();
c=GnuValue_GetFloat(&val1);
Obj803E71D0V *vObj803E71D0V7 = (Obj803E71D0V *)arg0->f120;
val2=vObj803E71D0V7->m80063C40();
b=GnuValue_GetFloat(&val2);
Obj803E71D0V *vObj803E71D0V8 = (Obj803E71D0V *)arg0->f11C;
val3=vObj803E71D0V8->m80063C40();
a=GnuValue_GetFloat(&val3);
Obj803E71D0V *vObj803E71D0V9 = (Obj803E71D0V *)arg0->f118;
val4=vObj803E71D0V9->m80063C40();
HyScreen_SetRect(target,GnuValue_GetFloat(&val4),a,b,c);
}
}

void HyScreen_SetScale(void *, f32, f32);
void GnkDebugScreen_ApplyAspect3D(GnkDebugScreen *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 second;
    count = GnkEnvGetCount();
    for (i = 0; i < count; i++) {
        target = GnkEnvGet(i)->f28;
        Obj803E71D0V *vObj803E71D0V10 = (Obj803E71D0V *)arg0->f12C;
        val1 = vObj803E71D0V10->m80063C40();
        second = GnuValue_GetFloat(&val1);
        Obj803E71D0V *vObj803E71D0V11 = (Obj803E71D0V *)arg0->f128;
        val2 = vObj803E71D0V11->m80063C40();
        HyScreen_SetScale(target, GnuValue_GetFloat(&val2), second);
    }
}

void HyScreen_SetViewportSize(void *, f32, f32);
void GnkDebugScreen_ApplyAspect2D(T80069B04_arg0 *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=GnkEnvGetCount();
for(i=0;i<count;i++) {
target=GnkEnvGet(i)->f28;
GnkDebugScreen *vObj803E75102 = (GnkDebugScreen *)arg0;
Obj803E71D0V *vObj803E71D0V12 = (Obj803E71D0V *)vObj803E75102->f134;
val1=vObj803E71D0V12->m80063C40();
value=GnuValue_GetFloat(&val1);
val2=arg0->f130->m80063C40();
HyScreen_SetViewportSize(target,GnuValue_GetFloat(&val2),value);
}
}

void HyScreen_SetNear(void *, f32);
void HyScreen_SetFar(void *, f32);
void GnkDebugScreen_ApplyClip(GnkDebugScreen *arg0) {
void *target;
u32 count;
u32 i;
u64 val1;
u64 val2;
count=GnkEnvGetCount();
for(i=0;i<count;i++) {
target=GnkEnvGet(i)->f28;
Obj803E71D0V *vObj803E71D0V13 = (Obj803E71D0V *)arg0->f138;
val1=vObj803E71D0V13->m80063C40();
HyScreen_SetNear(target,GnuValue_GetFloat(&val1));
Obj803E71D0V *vObj803E71D0V14 = (Obj803E71D0V *)arg0->f13C;
val2=vObj803E71D0V14->m80063C40();
HyScreen_SetFar(target,GnuValue_GetFloat(&val2));
}
}

/* .data 0x803E7510-0x803E7560 */
void *GnkDebugScreen_vtbl[20] = {
    0, 0, &GnkDebugScreen_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkDebugScreen_Phase2Pre, &IzTask_Phase2Post, &GnkDebugScreen_Phase3Pre,
    &GnkDebugMenu_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenu_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44, &GnkDebugMenu_OnActivate, 0
};

/* .rodata 0x803B8218-0x803B82F8 */
__declspec(section ".rodata") StrPool_803B8218 GnkDebugScreenStrings = { "Force Set", "Display Width", "%d", "Display Height", "Perspective", "%.1f", "Center3D X", "Center3D Y", "Center2D X", "Center2D Y", "Rect Start X", "Rect Start Y", "Rect End X", "Rect End Y", "Aspect3D X", "%f", "Aspect3D Y", "Aspect2D X", "Aspect2D Y", "Clip Near", "Clip Far", "Init\000\000" };

} /* extern "C" */
