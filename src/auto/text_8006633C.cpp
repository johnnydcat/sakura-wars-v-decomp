/* Functions from 0x8006633C to 0x80066FA4, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
typedef struct StrPool_803B8108 { u8 s0[15]; u8 sF[10]; u8 s19[12]; u8 s25[67]; } StrPool_803B8108;
typedef struct StrPool_803B7F48 { char s0[368]; } StrPool_803B7F48;
#include "cls/GnkDebugMenuBase.h"
#include "cls/S80015350.h"
#include "cpp/GnkDebugMenuBase.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct T_GnkDebugCamera_GetAxis_first T_GnkDebugCamera_GetAxis_first;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    struct S80015350 *f28; \
    u8 p2C[0x4]; \
    void *f30; \
    u32 f34; \
    s32 f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define T_GnkDebugCamera_GetAxis_first_MEMBERS \
    u8 p0[0x158]; \
    const u64 f158; \
    const s32 f160; \
    const s32 f164; \
    const s32 f168;
struct T_GnkDebugCamera_GetAxis_first { T_GnkDebugCamera_GetAxis_first_MEMBERS };

extern "C" {
extern StrPool_803B7F48 lbl_803B7F48;
extern const f32 GnkDebugCameraPresetPositions[][4];
extern const f32 GnkDebugCameraPresetTargets[][4];
extern const u8 GnkDebugCameraUpVector[];
extern StrPool_803B8108 GnkDebugCameraStrings;
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkDebugCamera_vtbl[20];

void IzDbgPrint(f32, f32, const char *, ...);

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

M2C_UNK IzMtx_Identity(void*);

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct ConfigTable_8006633C { u32 words[84]; } ConfigTable_8006633C;

#

M2C_UNK GnkDebugMenuBase_dtor(void *, s32);

M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

s32 GnkIsDebugMode(void);

f32 GnkPadClient_GetButtonAxis(void *arg0, s32 arg1);

extern T_lbl_8043B210 gGnkSequenceParam;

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

void * GnkDebugMenuSwitch_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_GnkDebugCamera_ctor_arg0 {
    u8 pad0[0xF4];
    f32 fF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    f32 f108;
    f32 f10C;
    f32 f110;
    u8 pad114[0x44];
    ConfigTable_8006633C f158;
} T_GnkDebugCamera_ctor_arg0;
void *GnkDebugCamera_ctor(GnkDebugCamera *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
T_GnkDebugCamera_ctor_arg0 *self = (T_GnkDebugCamera_ctor_arg0 *)arg0;

extern T_lbl_805709A0 *gHyCurrentEnv;
extern const f32 lbl_80571738;
extern const f32 lbl_8057173C;
extern const f32 lbl_80571740;
M2C_UNK HyCamera_GetPosition(s32,f32 *);
M2C_UNK HyCamera_GetTarget(s32,void *);
M2C_UNK HyCamera_GetRollTo(s32,void *);
Obj803E71D0V *obj;
GnkDebugMenu_ctor(arg0,arg1,arg3,arg4);
arg0->f10=GnkDebugCamera_vtbl;
arg0->f0 = 0x4d434447;
arg2=arg2?arg2:gHyCurrentEnv->f24;
arg0->f124=arg2;
arg0->f130=2.0f;
arg0->f128=0;
arg0->fFC=0.0f;
arg0->fF8=0.0f;
arg0->fF4=0.0f;
arg0->f100=1.0f;
arg0->f10C=0.0f;
arg0->f108=0.0f;
arg0->f104=0.0f;
arg0->f110=1.0f;
arg0->f12C = 0;
arg0->f13C = 0;
arg0->f138 = 0;
arg0->f144 = 0;
arg0->f140 = 0;
arg0->f14C=2097184;
arg0->f148=0;
arg0->f154=1048592;
arg0->f150=0;
self->f158=*(ConfigTable_8006633C *)(&lbl_803B7F48.s0[32]);
arg0->f2A8=0;
arg0->f2AC=0;
obj=(Obj803E71D0V *)GnkTask_New(240);
if(obj) obj=(Obj803E71D0V *)GnkDebugMenuLabel_ctor(obj,(s32)arg0,-10200,(s32)(GnkDebugCameraStrings.s0));
arg0->f114=obj;
obj=(Obj803E71D0V *)GnkTask_New(320);
if(obj) obj=(Obj803E71D0V *)GnkDebugMenuSwitch_ctor(obj,(s32)arg0,-10199,(s32)(GnkDebugCameraStrings.sF),0,1);
arg0->f118=obj;
obj=(Obj803E71D0V *)GnkTask_New(240);
if(obj) obj=(Obj803E71D0V *)GnkDebugMenuLabel_ctor(obj,(s32)arg0,-10198,(s32)(GnkDebugCameraStrings.s19));
arg0->f11C=obj;
obj=(Obj803E71D0V *)GnkTask_New(240);
if(obj) obj=(Obj803E71D0V *)GnkDebugMenuLabel_ctor(obj,(s32)arg0,-10197,(s32)(GnkDebugCameraStrings.s25));
arg0->f120=obj;
HyCamera_GetPosition(arg0->f124,(f32 *)(&arg0->fF4));
HyCamera_GetTarget(arg0->f124,&arg0->f104);
HyCamera_GetRollTo(arg0->f124,&arg0->f12C);
return arg0;
}
#pragma global_optimizer reset

void *GnkDebugCamera_dtor(void *arg0, s32 arg1) {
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

typedef struct T_GnkDebugCamera_Phase2Pre_pad {
    u8 pad0[0x50];
    u64 f50;
} T_GnkDebugCamera_Phase2Pre_pad;

typedef struct T_GnkDebugCamera_Phase2Pre_arg0 {
    u8 p0[0x138];
    u64 f138;
    u64 f140;
    u64 f148;
    u64 f150;
} T_GnkDebugCamera_Phase2Pre_arg0;
void GnkDebugCamera_Phase2Pre(GnkDebugCamera *arg0) {
s32 GnkIsDebugMode(void);
void GnkDebugMenu_Phase2Pre(void *); void GnkDebugCamera_SetPreset(GnkDebugCamera *,s32); void GnkDebugCamera_Apply(GnkDebugCamera *);
f32 GnkDebugCamera_GetAxis(const void *,S80015350 *,s32); f32 GnkDebugCamera_GetSpeed(GnkDebugCamera *,S80015350 *,s32);
s32 GnuValue_GetInt(void *);
M2C_UNK HyCamera_GetPosition(s32,f32 *); M2C_UNK HyCamera_GetTarget(s32,void *);
M2C_UNK HyCamera_SetRoll(s32,s32); M2C_UNK HyCamera_GetRollTo(s32,void *); s32 HyCamera_GetRoll(s32);
M2C_UNK HyCamera_MovePosition(s32,void *); M2C_UNK HyCamera_MoveTarget(s32,void *); M2C_UNK HyCamera_MovePositionLocal(s32,void *);
M2C_UNK HyCamera_OrbitPitch(s32,s32); M2C_UNK HyCamera_OrbitYaw(s32,s32);
M2C_UNK HyPointsToAngles(void *,void *,void *); s32 IzFtoI(f32);
M2C_UNK IzMtx_MultVecRot(void *, void *, void *); M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
f32 matrix[12],delta[4],position[4],target[4]; s32 angles[4]; f32 transformed[4],zoom[4];
u64 value; T_GnkDebugCamera_Phase2Pre_pad *pad; Obj803E71D0_f38 *manager; s32 mode,active,amount; f32 scale; T_GnkDebugCamera_Phase2Pre_arg0 *obj = (T_GnkDebugCamera_Phase2Pre_arg0 *)arg0;
GnkDebugMenu_Phase2Pre(arg0);
if(GnkIsDebugMode()) {
mode=arg0->f2A8;
if(mode==0 && ((void *)arg0->f38->f8)!=arg0) {
value=((Obj803E71D0V *)arg0->f118)->m80063C40();
if(GnuValue_GetInt(&value)) GnkDebugCamera_Apply(arg0);
} else {
if(mode) pad=0; else pad=(T_GnkDebugCamera_Phase2Pre_pad *)(arg0->f38->f28);
if(pad) {
if(mode==0 && arg0->f128==0) {
manager=arg0->f38; active=0;
if(manager->f38!=0 && manager->f30==arg0) active=1;
if(active) {
switch(manager->f34+0x27D8) {
case 0: arg0->f128=1; arg0->f38->f48=0; break;
case 2: GnkDebugCamera_SetPreset(arg0,0); break;
case 3: GnkDebugCamera_SetPreset(arg0,1); break;
}
}
GnkDebugCamera_Apply(arg0); return;
}
if(mode || arg0->f128==1) {
if(!pad) { arg0->f128=0; GnkDebugCamera_Apply(arg0); return; }
if(pad->f50&obj->f138) GnkDebugCamera_SetPreset(arg0,0);
if(pad->f50&obj->f140) GnkDebugCamera_SetPreset(arg0,1);
GnkDebugCamera_Apply(arg0);
if(pad->f50&obj->f148) { arg0->f128=0; arg0->f38->f48=1; return; }
delta[2]=0.0f; delta[1]=0.0f; delta[0]=0.0f; delta[3]=1.0f;
delta[0]=GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,0)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,1);
delta[1]=GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,1)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,1);
delta[2]=GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,2)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,1);
HyCamera_GetPosition(arg0->f124,position); HyCamera_GetTarget(arg0->f124,target);
HyPointsToAngles(angles,target,position); IzMtx_Identity(matrix);
IzMtx_CopyRotZYX((s32)matrix,(s32)matrix,angles[0],angles[1],angles[2]);
IzMtx_MultVecRot(transformed,matrix,delta); HyCamera_MovePosition(arg0->f124,transformed); HyCamera_MoveTarget(arg0->f124,transformed);
HyCamera_OrbitPitch(arg0->f124,IzFtoI(182.0f*GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,3)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,1)));
HyCamera_OrbitYaw(arg0->f124,IzFtoI(182.0f*GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,4)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,1)));
zoom[2]=0.0f; zoom[3]=1.0f; zoom[0]=0.0f; zoom[1]=0.0f;
zoom[2]=2.0f*GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,6)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,1);
HyCamera_MovePositionLocal(arg0->f124,zoom);
amount=(s32)(364.0f*GnkDebugCamera_GetAxis(arg0,(S80015350 *)pad,5)*GnkDebugCamera_GetSpeed(arg0,(S80015350 *)pad,0));
active=HyCamera_GetRoll(arg0->f124);
HyCamera_SetRoll(arg0->f124,active+amount);
HyCamera_GetPosition(arg0->f124,(f32*)(&arg0->fF4));
HyCamera_GetTarget(arg0->f124,&arg0->f104);
HyCamera_GetRollTo(arg0->f124,&arg0->f12C);
}
}
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void GnkDebugCamera_Phase3Pre(GnkDebugCamera *arg0) {
    void GnkDebugMenu_Phase3Pre(void *arg0);
    s32 GnkIsDebugMode(void);
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    M2C_UNK HyCamera_GetTarget(s32, void *);
    M2C_UNK HyCamera_GetRollTo(s32, void *);
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    s32 HyEnv_GetMatrix(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK HyDrawAxisCirclesDefault(f32 *, f32 *, s32);
    void IzDbgPrint(f32, f32, const char *, ...);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern const f32 lbl_80571738;
    extern const f32 lbl_8057173C;
    extern const f32 lbl_80571740;
    
    struct { s32 x, y; } pos;
    f32 sp58[4];
    f32 sp48[4];
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    s32 sp8;
    u8 *base;
    Obj803E71D0_f38 *obj;
    s32 t, m;

    GnkDebugMenu_Phase3Pre(arg0);
    if (GnkIsDebugMode() == 0) {
        return;
    }
    t = arg0->f2A8;
    if (t == 0 && arg0->f38->f8 != (u32) arg0) {
        return;
    }
    if (t == 0 && arg0->f38->f4C == 0) {
        return;
    }
    if (t == 0 && arg0->f38->f8 != (u32) arg0) {
        return;
    }
    obj = arg0->f38;
    pos.x = obj->f18;
    pos.y = obj->f1C;
    HyCamera_GetPosition(arg0->f124, sp58);
    HyCamera_GetTarget(arg0->f124, sp48);
    HyCamera_GetRollTo(arg0->f124, &sp8);
    pos.x += arg0->f38->fC * 0x14;
    HyEnv_PushMatrix((void *) gHyCurrentEnv);
    IzMtx_Identity((void *) HyEnv_GetMatrix((void *) gHyCurrentEnv));
    sp38[0] = 0.0f;
    sp38[1] = 0.0f;
    sp38[2] = 0.0f;
    sp38[3] = 1.0f;
    sp28[0] = 2.0f;
    sp28[1] = 2.0f;
    sp28[2] = 2.0f;
    sp28[3] = 1.0f;
    HyCamera_GetTarget(arg0->f124, sp18);
    m = HyEnv_GetMatrix((void *) gHyCurrentEnv);
    IzMtx_CopyTranslate(m, m, (s32) sp18);
    HyDrawAxisCirclesDefault(sp38, sp28, 0);
    HyEnv_PopMatrix((void *) gHyCurrentEnv);
    base = GnkDebugCameraStrings.s0;
    IzDbgPrint((f32) pos.x, (f32) pos.y, (const char *) (base + 0x31), sp58[0], sp58[1], sp58[2]);
    pos.y += arg0->f38->fC;
    IzDbgPrint((f32) pos.x, (f32) pos.y, (const char *) (base + 0x47), sp48[0], sp48[1], sp48[2]);
    pos.y += arg0->f38->fC;
    IzDbgPrint((f32) pos.x, (f32) pos.y, (const char *) (base + 0x5D), 0.0054931640625f * (f32) sp8);
}
#pragma global_optimizer reset
void GnkDebugCamera_SetPreset(GnkDebugCamera *arg0, s32 arg1);

void GnkDebugCamera_SetPreset(GnkDebugCamera *arg0, s32 arg1) {
M2C_UNK HyCamera_SetPosition(s32, f32 *);
M2C_UNK HyCamera_SetTarget(s32, void *);
M2C_UNK HyCamera_SetRoll(s32,s32);
const f32 *p;
p=GnkDebugCameraPresetPositions[arg1];
arg0->fF4=p[0];
arg0->fF8=p[1];
arg0->fFC=p[2];
arg0->f100=p[3];
if(arg0->f124) HyCamera_SetPosition(arg0->f124, (float *)p);
p=GnkDebugCameraPresetTargets[arg1];
arg0->f104=p[0];
arg0->f108=p[1];
arg0->f10C=p[2];
arg0->f110=p[3];
if(arg0->f124) HyCamera_SetTarget(arg0->f124,(void *)p);
arg0->f12C = 0;
if(arg0->f124) HyCamera_SetRoll(arg0->f124,0);
}

f32 GnkDebugCamera_GetAxis(const void *arg0, S80015350 *arg1, s32 arg2);

f32 GnkDebugCamera_GetAxis(const void *arg0, S80015350 *arg1, s32 arg2) {
extern const f32 lbl_8057173C;
u64 mask2;
s32 mode2;
const T_GnkDebugCamera_GetAxis_first *first = (T_GnkDebugCamera_GetAxis_first *)((const u8 *)arg0+arg2*0x18);
u64 mask=first->f158;
const T_GnkDebugCamera_GetAxis_first *second = (T_GnkDebugCamera_GetAxis_first *)((const u8 *)arg0+(arg2+7)*0x18);
f32 value=0.0f;
if(mask==0 || (first->f160!=0 && (mask & arg1->f48)!=0) || (first->f160==0 && (mask & arg1->f48)==0)) {
if(first->f168) value=-GnkPadClient_GetButtonAxis(arg1,first->f164);
else value=GnkPadClient_GetButtonAxis(arg1,first->f164);
}
mask2=second->f158;
if(mask2==0 || ((mode2=second->f160)!=0 && (mask2 & arg1->f48)!=0) || (mode2==0 && (mask2 & arg1->f48)==0)) {
f32 next;
if(second->f168) next=-GnkPadClient_GetButtonAxis(arg1,second->f164);
else next=GnkPadClient_GetButtonAxis(arg1,second->f164);
value+=next;
}
return value;
}
f32 GnkDebugCamera_GetSpeed(GnkDebugCamera *arg0, S80015350 *arg1, s32 arg2);

f32 GnkDebugCamera_GetSpeed(GnkDebugCamera *arg0, S80015350 *arg1, s32 arg2) {
    T_GnkDebugCamera_Phase2Pre_arg0 *self = (T_GnkDebugCamera_Phase2Pre_arg0 *)arg0;
    extern T_lbl_8043B210 gGnkSequenceParam;

    if (arg2 != 0 && (arg1->f48 & self->f150) != 0) {
        return 10.0f * (arg0->f130 * ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44));
    }
    return arg0->f130 * ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
}

void GnkDebugCamera_Apply(GnkDebugCamera *arg0);

void GnkDebugCamera_Apply(GnkDebugCamera *arg0) {
    M2C_UNK HyCamera_SetPosition(s32, f32 *);
    M2C_UNK HyCamera_SetTarget(s32, void *);
    M2C_UNK HyCamera_SetRoll(s32, s32);
    M2C_UNK HyCamera_SetUp(s32, const void *);

    HyCamera_SetUp(arg0->f124, GnkDebugCameraUpVector);
    HyCamera_SetPosition(arg0->f124, (f32 *) (&arg0->fF4));
    HyCamera_SetTarget(arg0->f124, &arg0->f104);
    HyCamera_SetRoll(arg0->f124, ((s32)arg0->f12C));
}

M2C_UNK HyDrawAxisCirclesDefault(void*,void*,s32);

/* .data 0x803E7460-0x803E74B0 */
void *GnkDebugCamera_vtbl[20] = {
    0, 0, &GnkDebugCamera_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkDebugCamera_Phase2Pre, &IzTask_Phase2Post, &GnkDebugCamera_Phase3Pre,
    &GnkDebugMenu_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenu_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44, &GnkDebugMenu_OnActivate, 0
};

/* .rodata 0x803B7F48-0x803B8170 */
__declspec(section ".rodata") StrPool_803B7F48 lbl_803B7F48 = { "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000 \000 \000\000\000\000\000\020\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\005\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\011\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\002\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\200\000\000\000\000\000\000\000\013\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\012\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000" };
const f32 GnkDebugCameraPresetPositions[2][4] = {
    0.0f, 0.0f, 200.0f, 0.0f, 0.0f, 0.0f, 500.0f, 0.0f
};
const f32 GnkDebugCameraPresetTargets[2][4] = {
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f
};
extern const u8 GnkDebugCameraUpVector[0x10] =
    "\0\0\0\0?\200";
__declspec(section ".rodata") StrPool_803B8108 GnkDebugCameraStrings = { "Operate Camera", "Force Set", "Init(Z=200)", "Init(Z=500)\000Pos(%.2f, %.2f, %.2f)\000Int(%.2f, %.2f, %.2f)\000Roll(%.2f)" };

} /* extern "C" */
