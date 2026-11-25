/* Functions from 0x80066FA4 to 0x80068988, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct Pool_lbl_803B8170 {
    u8 s0[0x8];
    u8 s8[0x2];
    u8 sA[0x2];
    u8 sC[0x2];
    u8 sE[0x2];
    u8 s10[0x2];
    u8 s12[0x2];
    u8 s14[0x2];
    u8 s16[0x2];
    u8 s18[0x3];
    u8 s1B[0x5];
    u8 s20[0x9];
    u8 s29[0x9];
    u8 s32[0x6];
    u8 s38[0xD];
    u8 s45[0x5];
    u8 s4A[0xA];
    u8 s54[0x5];
    u8 s59[0x2];
    u8 s5B[0x2];
    u8 s5D[0x2];
    u8 s5F[0x2];
    u8 s61[0x5];
    u8 s66[0x5];
    u8 s6B[0x5];
    u8 s70[0x5];
    u8 s75[0x5];
    u8 s7A[0x5];
    u8 s7F[0x5];
    u8 s84[0x5];
    u8 s89[0x5];
    u8 s8E[0x5];
    u8 s93[0x5];
    u8 s98[0x5];
    u8 s9D[0xB];
};
#include "cls/IzBase.h"
#include "cls/GnkDebugMenuBase.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"
extern const struct Pool_lbl_803B8170 lbl_803B8170;
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern f32 lbl_803E74B0[4];
extern void *GnkDebugLight_vtbl[20];

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);
M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);

M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

s32 GnkNew(s32);

extern S80362BB0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;


typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x1C]; \
    void *f28; \
    u8 p2C[0x4]; \
    void *f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x10]; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };

#pragma cplusplus on
#include "cpp/GnkDebugMenuBase.hpp"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnkDebugLight_ClearParamItems_p T_GnkDebugLight_ClearParamItems_p;
typedef struct T_GnkDebugLight_ClearParamItems_p {
    u8 p0[0x4];
    u8 f4[0xF0];
    union { void *fF4; Obj803E71D0V *fF4_1; s32 fF4_2; };
} T_GnkDebugLight_ClearParamItems_p;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern "C" M2C_UNK GnkDebugMenuBase_dtor(void *, s32);

struct VTransform67390 {
 u8 pad[0x10];
#ifdef TARGET_PC
 void *swv_vt_VTransform67390; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void v00() { return SWV_VFN(swv_vt_VTransform67390, 0x8, void (*)(void *))((void *)this); }
 void v01(void *a0) { return SWV_VFN(swv_vt_VTransform67390, 0xC, void (*)(void *, void *))((void *)this, a0); }
#else
 virtual void v00(); virtual void v01(void *);
#endif
};
extern "C" void GnkDebugMenu_Phase2Pre(void *);

extern "C" s32 GnuValue_GetInt(void *);
extern "C" f32 GnuValue_GetFloat(void *);

extern "C" M2C_UNK GnkTask_Delete(void *);

extern "C" void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
extern "C" GnkDebugLight_slot *GnkDebugLight_FindSlot(GnkDebugLight *, s32);
extern "C" void GnkDebugLight_SetLight(GnkDebugLight *, s32, s32);

#pragma cplusplus reset

void *GnkTask_New(s32);

s32 GnkNewArray(s32 arg0);

s32 GnkDelete(void *arg0);

void GnkDeleteArray(s32 arg0);

s32 GnkEnvGetLast(void);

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

void * GnkDebugMenuSelect_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * GnkDebugMenuSelect_ctor2(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6);

M2C_UNK GnkDebugMenuSelect_ClearEntries(void *arg0);

s32 GnkDebugMenuSelect_AddEntries(void *arg0, const Unk80065930 *arg1, u32 arg2);

static inline s32 DefaultContext_80066FA4(s32 ctx) {
    if (ctx != 0) {
        return ctx;
    }
    ctx = (s32)gHyCurrentEnv;
    return ctx;
}
#pragma cplusplus on
struct SelEntry80066FA4 { SelEntry80066FA4(const u8 *n, s32 v) : name(n), value(v), one(1) {} const u8 *name; s32 value; s32 one; };
#pragma cplusplus reset
/* a selection-table entry filled by hand (no constructor runs for these tables) */
typedef struct SelPod7EE0 { const u8 *name; s32 value; s32 one; } SelPod7EE0;
static SelPod7EE0 lbl_8043BA68[9];
#pragma cplusplus on
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void *GnkDebugLight_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
static s8 lbl_8056FDD8;
void *IzMemSet(void*,s32,u32);
void fn_80069C8C(void*); void GnkDebugLight_AddTypeItems(void*,s32);
M2C_UNK GnkDebugLight_BuildParamItems(GnkDebugLight *,void*);
extern S80362BB0 *gHyCurrentEnv;

 Obj803E71D0V *p; f32 w,z,y,x; s32 fb;
GnkDebugLight *self = (GnkDebugLight *)arg0;
struct {s32 value;} zero;
const u8 *p8,*p10,*p12,*p14,*p16,*p18,*p20,*p22;
SelPod7EE0 *table; s32 off,i;
GnkDebugMenu_ctor(self,arg1,arg3,arg4);
self->f10=GnkDebugLight_vtbl;
fn_80069C8C(&self->f148_o);
self->f0 = 0x474C4447;
arg2=DefaultContext_80066FA4(arg2);
self->f140 = (S80362C34 *)arg2;
IzMemSet(&self->fF4,0,0x4C);
zero.value=0;
self->f144 = (GnkDebugLight_slot *)zero.value;
p=(Obj803E71D0V *)GnkNewArray(0x48);
self->f144=(GnkDebugLight_slot *)p;
IzMemSet(p,0,0x48);
if(!lbl_8056FDD8){
p8=lbl_803B8170.s8; p10=lbl_803B8170.sA; p12=lbl_803B8170.sC; p14=lbl_803B8170.sE;
p16=lbl_803B8170.s10; p18=lbl_803B8170.s12; p20=lbl_803B8170.s14; p22=lbl_803B8170.s16;
lbl_8043BA68[0].name=lbl_803B8170.s0; s32 &value = lbl_8043BA68[0].value; value=-1; lbl_8043BA68[0].one=1;
lbl_8043BA68[1].name=p8; lbl_8043BA68[1].value=zero.value; lbl_8043BA68[1].one=1;
lbl_8043BA68[2].name=p10; lbl_8043BA68[2].value=1; lbl_8043BA68[2].one=1;
lbl_8043BA68[3].name=p12; lbl_8043BA68[3].value=2; lbl_8043BA68[3].one=1;
lbl_8043BA68[4].name=p14; lbl_8043BA68[4].value=3; lbl_8043BA68[4].one=1;
lbl_8043BA68[5].name=p16; lbl_8043BA68[5].value=4; lbl_8043BA68[5].one=1;
lbl_8043BA68[6].name=p18; lbl_8043BA68[6].value=5; lbl_8043BA68[6].one=1;
lbl_8043BA68[7].name=p20; lbl_8043BA68[7].value=6; lbl_8043BA68[7].one=1;
lbl_8043BA68[8].name=p22; lbl_8043BA68[8].value=7; lbl_8043BA68[8].one=1;

lbl_8056FDD8=1;
}
table=lbl_8043BA68;
for(i=0,off=0;i<9;i++,table++,off+=8){
s32 value=GnuValue_GetInt(&table->value);
((GnkDebugLight_slot *)((u8 *)self->f144+off))->id=value; /* the target walks the table with a byte counter */
}
p=(Obj803E71D0V *)GnkTask_New(0x140);
if(p)p=(Obj803E71D0V *)GnkDebugMenuSelect_ctor2(p,(s32)self,-0x283C,(s32)lbl_803B8170.s18,(const Unk80065930*)lbl_8043BA68,9,1);
self->fF4 = (s32)p;
{ u64 a=p->m80063C40();
GnkDebugLight_AddTypeItems(self,GnuValue_GetInt(&a)); }
{ u64 b=((Obj803E71D0V*)(self)->fF4)->m80063C40();
GnkDebugLight_BuildParamItems(self,GnkDebugLight_GetLight(self,GnuValue_GetInt(&b))); }
self->f184=((s32)(self)->f140);
fb=GnkEnvGetLast();
x=lbl_803E74B0[0];y=lbl_803E74B0[1];z=lbl_803E74B0[2];w=lbl_803E74B0[3];
self->f188=fb;
self->f16C=x;
self->f170=y;
self->f174=z;
self->f178=w;
self->f14C|=3;
self->f180=40.0f;
return self;
}
#pragma opt_propagation reset
#pragma cplusplus reset

void *fn_8006723C(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *GnkDebugLight_dtor(GnkDebugLight *arg0, s32 arg1) {
 extern u8  IzBase_vtbl[];
 s32 i;
 GnkDebugLight_slot *slot;
 if(arg0) {
 arg0->f10=GnkDebugLight_vtbl;
 if(arg0->f144) {
 for(i=0;i<9;i++) {
 slot=arg0->f144;
 Obj803E71D0V *p=(Obj803E71D0V *)slot[i].obj;
 if(p) p->m803ABC68();
 }
 GnkDeleteArray(((s32)arg0->f144));
 }
 IzBase *p=&arg0->f148_o;
 if(p) { if(p) { p->f10=IzBase_vtbl; p->f0=0x44414544; } }
 if(arg0) GnkDebugMenuBase_dtor(arg0,0);
 if(arg1>0) GnkTask_Delete(arg0);
 }
 return arg0;
}

extern "C" void GnkDebugLight_Phase2Pre(GnkDebugLight *arg0) {
 M2C_UNK GnkDebugLight_BuildParamItems(GnkDebugLight *,void *); void GnkDebugLight_AddTypeItems(void *,s32);
 void GnkDebugLight_ChangeType(GnkDebugLight *,s32,s32,s32); void GnkDebugLight_SetType(GnkDebugLight *,s32,s32);
 void GnkDebugLight_SetIntensity(GnkDebugLight *,f32);
 void GnkDebugLight_SetColor(GnkDebugLight *,s32,s32); void GnkDebugLight_SetPos(GnkDebugLight *,s32,s32); void GnkDebugLight_SetVec(GnkDebugLight *,s32,s32);
 void GnkDebugLight_SetRange(GnkDebugLight *,s32,f32,f32);

 f32 color[4], position[4], rotation[4];
 s32 id, value; void *obj; Obj803E71D0_f38 *parent; s32 active;
 GnkDebugMenu_Phase2Pre(arg0);
 if(arg0->f38->f8==arg0) {
 u64 a=((Obj803E71D0V*)arg0->fF4)->m80063C40(); id=GnuValue_GetInt(&a);
 u64 b=((Obj803E71D0V*)arg0->fF8)->m80063C40(); value=GnuValue_GetInt(&b);
 obj=GnkDebugLight_GetLight(arg0,id);
 parent=arg0->f38; active=0;
 if(parent->f38&&parent->f30==arg0) active=1;
 if(active) { switch((u32)parent->f34+0x283C) {
 case 0: GnkDebugLight_AddTypeItems(arg0,id); GnkDebugLight_BuildParamItems(arg0,obj); break;
 case 1: GnkDebugLight_ChangeType(arg0,id,value,1); obj=GnkDebugLight_GetLight(arg0,id); break;
 } }
 u64 c=((Obj803E71D0V*)arg0->fF4)->m80063C40(); GnkDebugLight_FindSlot(arg0,GnuValue_GetInt(&c));
 u64 d=((Obj803E71D0V*)arg0->fF8)->m80063C40(); value=GnuValue_GetInt(&d);
 if(obj) {
 GnkDebugLight_SetType(arg0,id,value);
 if(arg0->fFC) { u64 e=((Obj803E71D0V*)arg0->fFC)->m80063C40(); GnkDebugLight_SetIntensity(arg0,GnuValue_GetFloat(&e)); }
 if((arg0->f100)) {
 u64 e,f,g,h;
 h=((Obj803E71D0V*)arg0->f10C)->m80063C40(); f32 w=GnuValue_GetFloat(&h);
 g=((Obj803E71D0V*)arg0->f108)->m80063C40(); f32 z=GnuValue_GetFloat(&g);
 f=((Obj803E71D0V*)arg0->f104)->m80063C40(); f32 y=GnuValue_GetFloat(&f);
 e=((Obj803E71D0V*)arg0->f100)->m80063C40(); f32 x=GnuValue_GetFloat(&e);
 color[3]=w; color[0]=x; color[1]=y; color[2]=z;
 GnkDebugLight_SetColor(arg0,id,(s32)color);
 }
 if(arg0->f120) {
 u64 e,f,g;
 g=((Obj803E71D0V*)arg0->f128)->m80063C40(); f32 z=GnuValue_GetFloat(&g);
 f=((Obj803E71D0V*)arg0->f124)->m80063C40(); f32 y=GnuValue_GetFloat(&f);
 e=((Obj803E71D0V*)arg0->f120)->m80063C40(); f32 x=GnuValue_GetFloat(&e);
 position[0]=x; position[1]=y; position[2]=z; position[3]=1.0f;
 GnkDebugLight_SetPos(arg0,id,(s32)position);
 }
 if(arg0->f12C) {
 u64 e,f,g;
 g=((Obj803E71D0V*)arg0->f134)->m80063C40(); f32 z=GnuValue_GetFloat(&g);
 f=((Obj803E71D0V*)arg0->f130_p)->m80063C40(); f32 y=GnuValue_GetFloat(&f);
 e=((Obj803E71D0V*)arg0->f12C)->m80063C40(); f32 x=GnuValue_GetFloat(&e);
 rotation[0]=x; rotation[1]=y; rotation[2]=z; rotation[3]=1.0f;
 arg0->f15C=(f32)(f64)x; arg0->f160_f=rotation[1]; arg0->f164=rotation[2]; arg0->f168=rotation[3];
 ((VTransform67390 *)&arg0->f148_o)->v01(arg0->f38->f28);
 rotation[0]=arg0->f15C; rotation[1]=arg0->f160_f; rotation[2]=arg0->f164; rotation[3]=arg0->f168;
 GnuValue a,b,c;
 Obj803E71D0V *control;
 control=((Obj803E71D0V*)arg0->f12C); a.value_f=rotation[0]; a.type=2; control->m80063C2C(&a);
 control=((Obj803E71D0V*)arg0->f130_p); b.value_f=rotation[1]; b.type=2; control->m80063C2C(&b);
 control=((Obj803E71D0V*)arg0->f134); c.value_f=rotation[2]; c.type=2; control->m80063C2C(&c);
 GnkDebugLight_SetVec(arg0,id,(s32)rotation);
 }
 if(arg0->f138) {
 u64 e,f;
 f=((Obj803E71D0V*)arg0->f13C)->m80063C40(); f32 y=GnuValue_GetFloat(&f);
 e=((Obj803E71D0V*)arg0->f138)->m80063C40(); f32 x=GnuValue_GetFloat(&e);
 GnkDebugLight_SetRange(arg0,id,x,y);
 }
 }
 GnkDebugLight_BuildParamItems(arg0,obj);
 }
}

extern "C" M2C_UNK HyLight_GetRange(s32,f32*,f32*);
extern "C" M2C_UNK HyLight_GetDirection(s32,f32*);
extern "C" M2C_UNK HyDrawAxisCirclesDefault(void*,void*,s32);
extern "C" void fn_80069CFC(void*);
extern "C" void GnkDebugLight_Phase3Pre(GnkDebugLight *arg0) {
extern S80362BB0 *gHyCurrentEnv;

f32 pos[4],scale[4];
u64 a,b;
f32 outer,inner;
s32 id,mode;
void *obj; Obj803E71D0_f38 *parent;
GnkDebugMenu_Phase3Pre(arg0);
parent=arg0->f38;
if(parent->f8==arg0 && parent->f4C) {
a=((Obj803E71D0V*)arg0->fF4)->m80063C40();id=GnuValue_GetInt(&a);
b=((Obj803E71D0V*)arg0->fF8)->m80063C40();mode=GnuValue_GetInt(&b);
obj=GnkDebugLight_GetLight(arg0,id);
if(obj) {
switch(mode) {
case 2: case 3: fn_80069CFC(&arg0->f148_o);break;
case 4: case 5: case 6:
if(HyEnv_PushMatrix((void*)gHyCurrentEnv)){
HyLight_GetRange((s32)obj,&outer,&inner);
HyLight_GetDirection((s32)obj,pos);
((M2C_UNK (*)(void*))IzMtx_Identity)((void*)HyEnv_GetMatrix((void*)gHyCurrentEnv));
HyEnv_PushAttr((void*)gHyCurrentEnv);
{ S80362BB0 *ctx = (S80362BB0 *)gHyCurrentEnv;HyEnv_CommitAttr(ctx);
ctx->f120->f20=-1;
scale[0]=outer;scale[1]=outer;scale[2]=outer;scale[3]=1.0f;
HyDrawAxisCirclesDefault(pos,scale,0); }
{ S80362BB0 *ctx = (S80362BB0 *)gHyCurrentEnv;HyEnv_CommitAttr(ctx);
ctx->f120->f20=0xFFFF0000;
scale[0]=inner;scale[1]=inner;scale[2]=inner;scale[3]=1.0f;
HyDrawAxisCirclesDefault(pos,scale,0); }
HyEnv_PopAttr((void*)gHyCurrentEnv);
HyEnv_PopMatrix((void*)gHyCurrentEnv);
}
break;
}
}
}
}

#pragma cplusplus off

GnkDebugLight_slot *GnkDebugLight_FindSlot(GnkDebugLight *arg0, s32 arg1) {
    GnkDebugLight_slot *p = arg0->f144;

    if (arg1 == p[0].id) {
        return &p[0];
    }
    if (arg1 == p[1].id) {
        return &p[1];
    }
    if (arg1 == p[2].id) {
        return &p[2];
    }
    if (arg1 == p[3].id) {
        return &p[3];
    }
    if (arg1 == p[4].id) {
        return &p[4];
    }
    if (arg1 == p[5].id) {
        return &p[5];
    }
    if (arg1 == p[6].id) {
        return &p[6];
    }
    if (arg1 == p[7].id) {
        return &p[7];
    }
    if (arg1 == p[8].id) {
        return &p[8];
    }
    return PC_CAST(GnkDebugLight_slot *) NULL;
}

#pragma cplusplus on
extern "C" void GnkDebugLight_RemoveLight(GnkDebugLight *arg0, s32 arg1) {
    Obj803E71D0V *temp_r3;
    s32 zero;

    temp_r3 = (Obj803E71D0V *) GnkDebugLight_GetLight(arg0, arg1);
    if (temp_r3 != NULL) {
        temp_r3->m803ABC68();
        GnkDebugLight_SetLight(arg0, arg1, 0);
        zero = 0;
        GnkDebugLight_FindSlot(arg0, arg1)->obj = (void *)zero;
    }
}
extern "C" void GnkDebugLight_ClearParamItems(GnkDebugLight *arg0) {
    s32 zero;
    T_GnkDebugLight_ClearParamItems_p *p;
    u32 i;

    zero = 0;
    p = (T_GnkDebugLight_ClearParamItems_p *)(&arg0->f8);
    for (i = 2; i < 0x13; i++) {
        if (p->fF4 != NULL) {
            p->fF4_1->m800074F8();
            p->fF4_2 = zero;
        }
        p = (T_GnkDebugLight_ClearParamItems_p *)((u8 *)p->f4);
    }
}

extern "C" void GnkDebugLight_AddIntensityItem(GnkDebugLight *, f32);
extern "C" void GnkDebugLight_AddColorItems(GnkDebugLight *, s32);
extern "C" void GnkDebugLight_AddSpecularItems(GnkDebugLight *, void *);
extern "C" void GnkDebugLight_AddPositionItems(GnkDebugLight *, s32);
extern "C" void GnkDebugLight_AddDirectionItems(GnkDebugLight *, s32);
extern "C" void GnkDebugLight_AddDistanceItems(GnkDebugLight *, s32);
extern "C" s32 HyLight_GetType(void *);
extern "C" M2C_UNK GnkDebugLight_BuildParamItems(GnkDebugLight *arg0, void *arg1) {
extern S80362BB0 *gHyCurrentEnv;
Unk80065930Pair sp30, sp28, sp20, sp18, sp10, sp8;
Obj803E71D0V *obj;
Obj803E71D0V *obj2;
s32 type;
GnkDebugLight_ClearParamItems(arg0);
if (!arg1) {
 obj=((Obj803E71D0V*)arg0->fF8);
 sp30.unk0=-1; sp30.unk4=1;
 sp18=sp30;
 sp20.unk0=obj->m80063C24(&sp18); sp20.unk4=1; obj->m80063C2C(&sp20);
} else {
 type=HyLight_GetType(arg1);
 obj2=((Obj803E71D0V*)arg0->fF8);
 sp28.unk0=type; sp28.unk4=1;
 sp8=sp28;
 sp10.unk0=obj2->m80063C24(&sp8); sp10.unk4=1; obj2->m80063C2C(&sp10);
 switch(type) {
case 0:
 GnkDebugLight_AddIntensityItem(arg0,gHyCurrentEnv->f120->f3C);
 GnkDebugLight_AddColorItems(arg0,(s32)arg1);
 break;
case 1:GnkDebugLight_AddColorItems(arg0,(s32)arg1);break;
case 2:GnkDebugLight_AddColorItems(arg0,(s32)arg1);GnkDebugLight_AddDirectionItems(arg0,(s32)arg1);break;
case 3:GnkDebugLight_AddColorItems(arg0,(s32)arg1);GnkDebugLight_AddSpecularItems(arg0,arg1);GnkDebugLight_AddDirectionItems(arg0,(s32)arg1);break;
case 4: case 6:GnkDebugLight_AddColorItems(arg0,(s32)arg1);GnkDebugLight_AddPositionItems(arg0,(s32)arg1);GnkDebugLight_AddDistanceItems(arg0,(s32)arg1);break;
case 5:GnkDebugLight_AddColorItems(arg0,(s32)arg1);GnkDebugLight_AddSpecularItems(arg0,arg1);GnkDebugLight_AddPositionItems(arg0,(s32)arg1);GnkDebugLight_AddDistanceItems(arg0,(s32)arg1);}
}
}

#pragma cplusplus reset

void *GnkDebugLight_GetLight(GnkDebugLight *arg0, s32 arg1) {
    S80362C34_f180 *slots;
    if (arg1 == -1) {
        slots = arg0->f140->f180_p;
        return slots->f4;
    }
    slots = arg0->f140->f180_p;
    return slots->fC[arg1];
}

void GnkDebugLight_SetLight(GnkDebugLight *arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLightSet_SetAmbient(s32, s32);
    M2C_UNK HyLightSet_SetLight(s32, s32, s32);
    S80362C34 *temp_r31;
    S80362C34 *temp_r31_2;

    if (arg1 == -1) {
        temp_r31 = arg0->f140;
        HyEnv_CommitLight(temp_r31);
        HyLightSet_SetAmbient(temp_r31->f180, arg2);
        return;
    }
    temp_r31_2 = arg0->f140;
    HyEnv_CommitLight(temp_r31_2);
    HyLightSet_SetLight(temp_r31_2->f180, arg1, arg2);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void GnkDebugLight_AddTypeItems(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void GnkDebugLight_AddTypeItems(void *arg0,s32 arg1) {
GnkDebugLight *self = (GnkDebugLight *)arg0;

Unk80065930Pair sp28,sp20,sp18,sp10,sp8;
Obj803E71D0V *obj; void *value, *p;
static SelEntry80066FA4 sAll80067EE0[1] = { SelEntry80066FA4(lbl_803B8170.s0,0) };
static SelPod7EE0 sTwo80067EE0[2]; static s8 gTwo7EE0; GnkDebugLight *obj0 = (GnkDebugLight *)arg0;
if(!gTwo7EE0){ SelPod7EE0 *t; const struct Pool_lbl_803B8170 *s; const u8 *m27,*m32;
s=&lbl_803B8170;m27=s->s1B;m32=s->s20;
sTwo80067EE0[0].name=m27;
t=sTwo80067EE0;
t[0].value=-1;t[0].one=1;
t[1].name=m32;t[1].value=1;t[1].one=1;
gTwo7EE0=1;}
static SelPod7EE0 sFour80067EE0[4]; static s8 gFour7EE0;
if(!gFour7EE0){ SelPod7EE0 *e; const u8 *n27,*n41,*n50,*n56;
n27=lbl_803B8170.s1B;n41=lbl_803B8170.s29;n50=lbl_803B8170.s32;n56=lbl_803B8170.s38;
e=sFour80067EE0;
sFour80067EE0[0].name=n27;e[0].value=-1;e[0].one=1;
e[1].name=n41;e[1].value=2;e[1].one=1;
e[2].name=n50;e[2].value=4;e[2].one=1;
e[3].name=n56;e[3].value=6;e[3].one=1;
gFour7EE0=1;}
if(!(self->fF8)){
p=GnkTask_New(0x140);
if(p) p=GnkDebugMenuSelect_ctor(p,(s32)self,-0x283B,(s32)lbl_803B8170.s45,1);
self->fF8 = (s32)p;
}
obj=(Obj803E71D0V *)(((void*)(obj0)->fF8));
GnkDebugMenuSelect_ClearEntries(obj);
value=GnkDebugLight_GetLight(obj0,arg1);
if(arg1==-1){
GnkDebugMenuSelect_AddEntries(obj,(const Unk80065930*)sAll80067EE0,1);
sp20.unk0=0;sp20.unk4=1;
obj->m80063C2C(&sp20);
} else if(arg1>=0) {
GnkDebugMenuSelect_AddEntries(obj,(const Unk80065930*)sFour80067EE0,4);
if(!value) {
sp18.unk0=0;sp18.unk4=1;
obj->m80063C2C(&sp18);
} else {
sp28.unk0=HyLight_GetType(value);
sp28.unk4=1;sp8=sp28;
sp10.unk0=obj->m80063C24(&sp8);sp10.unk4=1;
obj->m80063C2C(&sp10);
}
}
}
#pragma pop

void GnkDebugLight_AddIntensityItem(GnkDebugLight *arg0, f32 arg1) {
void *GnkTask_New(s32);
void *GnkDebugMenuGauge_ctor(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
extern S80362BB0 *gHyCurrentEnv;

void *p;
f32 value;
p=GnkTask_New(0xF0);
if(p) {
value=gHyCurrentEnv->f120->f3C;
p=GnkDebugMenuGauge_ctor(p,arg0,-0x283A,lbl_803B8170.s4A,lbl_803B8170.s54,0,0.0f,1.0f,value,0.01f);
}
arg0->fFC=p;
}

void GnkDebugLight_AddColorItems(GnkDebugLight *arg0, s32 arg1) {
void *GnkTask_New(s32);
void *GnkDebugMenuGauge_ctor(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
void HyLight_GetColor(void*,void*);

f32 v[4]; void *p;
HyLight_GetColor((void*)arg1,v);
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10297,lbl_803B8170.s59,lbl_803B8170.s54,0,0.0f,10000.0f,v[0],0.01f);
arg0->f100 = (s32)p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10296,lbl_803B8170.s5B,lbl_803B8170.s54,0,0.0f,10000.0f,v[1],0.01f);
arg0->f104=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10295,lbl_803B8170.s5D,lbl_803B8170.s54,0,0.0f,10000.0f,v[2],0.01f);
arg0->f108=PC_CAST(struct GnkDebugMenuBase *) p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10294,lbl_803B8170.s5F,lbl_803B8170.s54,0,0.0f,10000.0f,v[3],0.01f);
arg0->f10C=p;
}

void GnkDebugLight_AddSpecularItems(GnkDebugLight *arg0, void *arg1) {
void HyLight_GetColor2(void *,void *);
void *GnkTask_New(s32);
void *GnkDebugMenuGauge_ctor(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

f32 v[4]; void *p;
HyLight_GetColor2(arg1,v);
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10293,lbl_803B8170.s61,lbl_803B8170.s54,0,0.0f,1.0f,v[0],0.01f);
arg0->f110=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10292,lbl_803B8170.s66,lbl_803B8170.s54,0,0.0f,1.0f,v[1],0.01f);
arg0->f114=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10291,lbl_803B8170.s6B,lbl_803B8170.s54,0,0.0f,1.0f,v[2],0.01f);
arg0->f118=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10290,lbl_803B8170.s70,lbl_803B8170.s54,0,0.0f,1.0f,v[3],0.01f);
arg0->f11C=p;
}

void GnkDebugLight_AddPositionItems(GnkDebugLight *arg0, s32 arg1) {
void *GnkTask_New(s32);
void *GnkDebugMenuGauge_ctor(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK HyLight_GetDirection(s32,f32 *);

f32 v[3]; void *p;
HyLight_GetDirection(arg1,v);
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10289,lbl_803B8170.s75,lbl_803B8170.s7A,0,-10000.0f,10000.0f,v[0],0.1f);
arg0->f120=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10288,lbl_803B8170.s7F,lbl_803B8170.s7A,0,-10000.0f,10000.0f,v[1],0.1f);
arg0->f124 = (s32)p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-10287,lbl_803B8170.s84,lbl_803B8170.s7A,0,-10000.0f,10000.0f,v[2],0.1f);
arg0->f128 = (s32)p;
}

void GnkDebugLight_AddDirectionItems(GnkDebugLight *arg0, s32 arg1) {
void *GnkTask_New(s32);
void *GnkDebugMenuGauge_ctor(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK HyLight_GetPosition(s32,f32 *);

f32 v[3]; void *p;
HyLight_GetPosition(arg1,v);
if(0.0f==v[0] && 0.0f==v[1] && 0.0f==v[2]) v[2]=-1.0f;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-0x282E,lbl_803B8170.s89,lbl_803B8170.s54,0,-1000.0f,1000.0f,v[0],0.01f);
arg0->f12C=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-0x282D,lbl_803B8170.s8E,lbl_803B8170.s54,0,-1000.0f,1000.0f,v[1],0.01f);
arg0->f130_p=p;
p=GnkTask_New(0xF0);
if(p!=NULL) p=GnkDebugMenuGauge_ctor(p,arg0,-0x282C,lbl_803B8170.s93,lbl_803B8170.s54,0,-1000.0f,1000.0f,v[2],0.01f);
arg0->f134=p;
}

void GnkDebugLight_AddDistanceItems(GnkDebugLight *arg0, s32 arg1) {
    void *GnkTask_New(s32);
    void *GnkDebugMenuGauge_ctor(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
    M2C_UNK HyLight_GetRange(s32, f32 *, f32 *);

    f32 spC;
    f32 sp8;
    void *var_r3;

    HyLight_GetRange(arg1, &spC, &sp8);
    var_r3 = GnkTask_New(0xF0);
    if (var_r3 != NULL) {
        var_r3 = GnkDebugMenuGauge_ctor(var_r3, arg0, -0x282B, lbl_803B8170.s98, lbl_803B8170.s7A, 0,
                             0.0f, 10000.0f, spC, 0.1f);
    }
    arg0->f138 = var_r3;
    var_r3 = GnkTask_New(0xF0);
    if (var_r3 != NULL) {
        var_r3 = GnkDebugMenuGauge_ctor(var_r3, arg0, -0x282A, lbl_803B8170.s9D, lbl_803B8170.s7A, 0,
                             0.0f, 10000.0f, sp8, 0.1f);
    }
    arg0->f13C = (s32)var_r3;
}

void GnkDebugLight_ChangeType(GnkDebugLight *arg0, s32 arg1, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
#else
    void *GnkDebugLight_GetLight();
#endif
    M2C_UNK GnkDebugLight_BuildParamItems(GnkDebugLight *, void *);
    void *HyLight_ctor(void *);
    M2C_UNK HyLight_SetType(void *, M2C_UNK);
    void *obj;

#ifdef TARGET_PC
    obj = GnkDebugLight_GetLight(arg0, arg1);
#else
    obj = GnkDebugLight_GetLight();
#endif
    if (arg2 < 0) {
        GnkDebugLight_RemoveLight(arg0, arg1);
        obj = NULL;
    } else {
        if (obj == NULL) {
            obj = (void *) GnkNew(0x98);
            if (obj != NULL) {
                obj = HyLight_ctor(obj);
            }
            GnkDebugLight_FindSlot(arg0, arg1)->obj = obj;
        }
        HyLight_SetType(obj, arg2);
    }
    GnkDebugLight_SetLight(arg0, arg1, (s32) obj);
    if (arg3 != 0) {
        GnkDebugLight_BuildParamItems(arg0, obj);
    }
}

void GnkDebugLight_SetType(GnkDebugLight *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK HyLight_SetType(void *, M2C_UNK);
#ifdef TARGET_PC
    void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
#else
    void *GnkDebugLight_GetLight();
#endif
    void *obj;

#ifdef TARGET_PC
    obj = GnkDebugLight_GetLight(arg0, arg1);
#else
    obj = GnkDebugLight_GetLight();
#endif
    if (obj != NULL) {
        HyLight_SetType(obj, arg2);
    }
}

void GnkDebugLight_SetIntensity(GnkDebugLight *arg0, f32 farg0) {
    M2C_UNK HyEnv_CommitAttr(void *);
    extern S80362BB0 *gHyCurrentEnv;
    S80362BB0 *obj;

    obj = PC_CAST(S80362BB0 *) (void *) gHyCurrentEnv;
    HyEnv_CommitAttr(obj);
    obj->f120->f3C = farg0;
}

void GnkDebugLight_SetColor(GnkDebugLight *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK HyLight_SetColor(void *, M2C_UNK);
#ifdef TARGET_PC
    void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
#else
    void *GnkDebugLight_GetLight();
#endif
    void *obj;

#ifdef TARGET_PC
    obj = GnkDebugLight_GetLight(arg0, arg1);
#else
    obj = GnkDebugLight_GetLight();
#endif
    if (obj != NULL) {
        HyLight_SetColor(obj, arg2);
    }
}

void GnkDebugLight_SetPos(GnkDebugLight *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK HyLight_SetDirection(void *, M2C_UNK);
#ifdef TARGET_PC
    void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
#else
    void *GnkDebugLight_GetLight();
#endif
    void *obj;

#ifdef TARGET_PC
    obj = GnkDebugLight_GetLight(arg0, arg1);
#else
    obj = GnkDebugLight_GetLight();
#endif
    if (obj != NULL) {
        HyLight_SetDirection(obj, arg2);
    }
}

void GnkDebugLight_SetVec(GnkDebugLight *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK HyLight_SetPosition(void *, M2C_UNK);
#ifdef TARGET_PC
    void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
#else
    void *GnkDebugLight_GetLight();
#endif
    void *obj;

#ifdef TARGET_PC
    obj = GnkDebugLight_GetLight(arg0, arg1);
#else
    obj = GnkDebugLight_GetLight();
#endif
    if (obj != NULL) {
        HyLight_SetPosition(obj, arg2);
    }
}

void GnkDebugLight_SetRange(GnkDebugLight *arg0, s32 arg1, f32 farg0, f32 farg1) {
#ifdef TARGET_PC
    void *GnkDebugLight_GetLight(GnkDebugLight *, s32);
#else
    void *GnkDebugLight_GetLight();
#endif
    M2C_UNK HyLight_SetRangeNear(void *, f32);
    M2C_UNK HyLight_SetRangeFar(void *, f32);
    void *obj;

#ifdef TARGET_PC
    obj = GnkDebugLight_GetLight(arg0, arg1);
#else
    obj = GnkDebugLight_GetLight();
#endif
    if (obj != NULL) {
        HyLight_SetRangeNear(obj, farg0);
        HyLight_SetRangeFar(obj, farg1);
    }
}

/* .data 0x803E74B0-0x803E7510 */
f32 lbl_803E74B0[4] = {
    200.0f, -100.0f, -100.0f, 0.0f
};
void *GnkDebugLight_vtbl[20] = {
    0, 0, &GnkDebugLight_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkDebugLight_Phase2Pre, &IzTask_Phase2Post, &GnkDebugLight_Phase3Pre,
    &GnkDebugMenu_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenu_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44, &GnkDebugMenu_OnActivate, 0
};

/* .rodata 0x803B8170-0x803B8218 */
const struct Pool_lbl_803B8170 lbl_803B8170 = {
    "Ambient",
    "0",
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "ID",
    "None",
    "Emission",
    "Parallel",
    "Point",
    "Pseudo Point",
    "TYPE",
    "Intensity",
    "%.2f",
    "R",
    "G",
    "B",
    "A",
    "SpeR",
    "SpeG",
    "SpeB",
    "SpeA",
    "PosX",
    "%.1f",
    "PosY",
    "PosZ",
    "VecX",
    "VecY",
    "VecZ",
    "Near",
    "Far\000\000\000\000\000\000\000"
};
