/* Functions from 0x80065FB4 to 0x8006633C, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkDebugMenuBase.h"
#include "cpp/GnkDebugMenuBase.hpp"
struct Pool_GnkDebugBgColorStrings {
    u8 s0[2];
    u8 s2[6];
    u8 s8[2];
    u8 sA[2];
    u8 sC[172];
};
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };

extern "C" {

extern const struct Pool_GnkDebugBgColorStrings GnkDebugBgColorStrings;
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();

extern void IzTask_Phase2Post();

extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void *GnkDebugBgColor_vtbl[20];

extern s32 gAbkWorkHeap;

M2C_UNK GnkDebugMenuBase_dtor(void *, s32);

void GnkDebugMenu_Phase2Pre(void *);

f32 GnuValue_GetFloat(void *);

M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

void GnkSetClearColor(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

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

void * GnkDebugMenuGauge_ctor(void *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3);

#ifdef TARGET_PC
void *GnkDebugBgColor_ctor(GnkDebugBgColor *arg0, s32 a1, s32 a2, s32 a3) { /* PC: r4-r6 (parent, id, name) are passed through to GnkDebugMenu_ctor */
#else
void *GnkDebugBgColor_ctor(GnkDebugBgColor *arg0) {
#endif
void *GnkTask_New(s32);
void *GnkDebugMenuGauge_ctor(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

void *p;
#ifndef TARGET_PC
s32 a1, a2, a3;
#endif
GnkDebugMenu_ctor(arg0, a1, a2, a3);
arg0->f10=GnkDebugBgColor_vtbl;
arg0->f0 = 0x43424447;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10000,GnkDebugBgColorStrings.s0,GnkDebugBgColorStrings.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fF4 = (s32)p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-9999,GnkDebugBgColorStrings.s8,GnkDebugBgColorStrings.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fF8 = (s32)p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-9998,GnkDebugBgColorStrings.sA,GnkDebugBgColorStrings.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fFC=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-9997,GnkDebugBgColorStrings.sC,GnkDebugBgColorStrings.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->f100 = (s32)p;
return arg0;
}

void GnkDebugBgColor_Phase2Pre(GnkDebugBgColor *arg0) {
    M2C_UNK GnkDebugBgColor_Apply(GnkDebugBgColor *);

    GnkDebugMenu_Phase2Pre(arg0);
    if (arg0->f38->f8 == arg0) {
        GnkDebugBgColor_Apply(arg0);
    }
}

void HySystem_SetClearColor(void *);
M2C_UNK GnkDebugBgColor_Apply(GnkDebugBgColor *arg0) {
f32 values[4];
u64 a,b,c,d,e,f,g,h;
f32 z,y,x;
Obj803E71D0V *vObj803E71D0V = (Obj803E71D0V *)arg0->fF4; a=vObj803E71D0V->m80063C40();values[0]=GnuValue_GetFloat(&a);
Obj803E71D0V *vObj803E71D0V2 = (Obj803E71D0V *)arg0->fF8; b=vObj803E71D0V2->m80063C40();values[1]=GnuValue_GetFloat(&b);
Obj803E71D0V *vObj803E71D0V3 = (Obj803E71D0V *)arg0->fFC; c=vObj803E71D0V3->m80063C40();values[2]=GnuValue_GetFloat(&c);
Obj803E71D0V *vObj803E71D0V4 = (Obj803E71D0V *)arg0->f100; d=vObj803E71D0V4->m80063C40();values[3]=GnuValue_GetFloat(&d);
HySystem_SetClearColor(values);
Obj803E71D0V *vObj803E71D0V5 = (Obj803E71D0V *)arg0->fFC; h=vObj803E71D0V5->m80063C40();z=GnuValue_GetFloat(&h);
Obj803E71D0V *vObj803E71D0V6 = (Obj803E71D0V *)arg0->fF8; g=vObj803E71D0V6->m80063C40();y=GnuValue_GetFloat(&g);
Obj803E71D0V *vObj803E71D0V7 = (Obj803E71D0V *)arg0->fF4; f=vObj803E71D0V7->m80063C40();x=GnuValue_GetFloat(&f);
Obj803E71D0V *vObj803E71D0V8 = (Obj803E71D0V *)arg0->f100;
e=vObj803E71D0V8->m80063C40();
GnkSetClearColor(GnuValue_GetFloat(&e),x,y,z);
}

void *GnkDebugBgColor_dtor(void *arg0, s32 arg1) {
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

/* .data 0x803E7410-0x803E7460 */

void *GnkDebugBgColor_vtbl[20] = {
    0, 0, &GnkDebugBgColor_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkDebugBgColor_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenu_Phase3Pre,
    &GnkDebugMenu_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenu_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44, &GnkDebugMenu_OnActivate, 0
};

/* .rodata 0x803B7E90-0x803B7F48 */

extern const struct Pool_GnkDebugBgColorStrings GnkDebugBgColorStrings = {
    {0x52, 0x00},
    {0x25, 0x33, 0x2E, 0x32, 0x66, 0x00},
    {0x47, 0x00},
    {0x42, 0x00},
    {0x41, 0x00, 0x44, 0x45, 0x46, 0x2F, 0x4F, 0x4E, 0x2F, 0x4F, 0x46, 0x46, 0x00, 0x4E, 0x65, 0x61, 0x72, 0x00, 0x25, 0x35, 0x2E, 0x32, 0x66, 0x00, 0x46, 0x61, 0x72, 0x00, 0x4D, 0x69, 0x6E, 0x00, 0x4D, 0x61, 0x78, 0x00, 0x46, 0x72, 0x61, 0x6D, 0x65, 0x20, 0x4E, 0x75, 0x6D, 0x00, 0x25, 0x64, 0x00, 0x4C, 0x69, 0x6E, 0x65, 0x20, 0x46, 0x69, 0x6C, 0x74, 0x65, 0x72, 0x00, 0x4C, 0x69, 0x6E, 0x65, 0x20, 0x46, 0x69, 0x6C, 0x74, 0x65, 0x72, 0x20, 0x52, 0x61, 0x74, 0x65, 0x00, 0x25, 0x32, 0x2E, 0x33, 0x66, 0x00, 0x54, 0x65, 0x78, 0x74, 0x75, 0x72, 0x65, 0x20, 0x53, 0x61, 0x6D, 0x70, 0x6C, 0x69, 0x6E, 0x67, 0x20, 0x4D, 0x6F, 0x64, 0x65, 0x00, 0x41, 0x78, 0x69, 0x73, 0x00, 0x47, 0x72, 0x69, 0x64, 0x20, 0x53, 0x69, 0x7A, 0x65, 0x00, 0x25, 0x2E, 0x31, 0x66, 0x00, 0x47, 0x72, 0x69, 0x64, 0x20, 0x4E, 0x75, 0x6D, 0x20, 0x66, 0x6F, 0x72, 0x20, 0x41, 0x78, 0x69, 0x73, 0x00, 0x43, 0x65, 0x6E, 0x74, 0x65, 0x72, 0x58, 0x00, 0x43, 0x65, 0x6E, 0x74, 0x65, 0x72, 0x59, 0x00, 0x43, 0x65, 0x6E, 0x74, 0x65, 0x72, 0x5A, 0x00, 0x00, 0x00, 0x00, 0x00}
};

} /* extern "C" */
