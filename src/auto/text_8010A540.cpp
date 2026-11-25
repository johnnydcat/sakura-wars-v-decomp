/* Functions from 0x8010A540 to 0x8010B43C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/S801CBC9C.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_GetActorAnimationA9B8: object returned by GetActorAnimationA9B8 (s52) */
#define R_GetActorAnimationA9B8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC;
typedef struct R_GetActorAnimationA9B8 { R_GetActorAnimationA9B8_MEMBERS } R_GetActorAnimationA9B8;
/* S_GetActorAnimationA9B8_8010A540: first parameter of GetActorAnimationA9B8 */
#define S_GetActorAnimationA9B8_8010A540_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_GetActorAnimationA9B8_8010A540 { S_GetActorAnimationA9B8_8010A540_MEMBERS } S_GetActorAnimationA9B8_8010A540;
/* SlgUnitTn1Te: vtable SlgUnitTn1Te_vtbl (auto/text_8010A540.c) */
#define Obj803FB750_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    struct Obj803FB750_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x184]; \
    struct GnuMdlInfo *f21C;
typedef struct SlgUnitTn1Te { Obj803FB750_MEMBERS } SlgUnitTn1Te;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB750_f8C Obj803FB750_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_8010AF74_actor T_fn_8010AF74_actor;
#define Obj803FB750_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FB750_f8C { Obj803FB750_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB6C]; \
    f32 fB80[12]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    u8 pC0[0x2C]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x374]; \
    struct T_lbl_8056FFBC_fBB4 *f46C;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_8010AF74_actor_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC;
struct T_fn_8010AF74_actor { T_fn_8010AF74_actor_MEMBERS };
extern const f32 lbl_80572718;
extern const f32 lbl_8057271C;
extern const f32 lbl_80572720;
extern const f32 lbl_80572724;
extern const f32 lbl_80572728;
extern const f32 lbl_8057272C;
extern const f32 lbl_80572730;
extern const f32 lbl_80572734;
extern const f32 lbl_80572738;
extern const f32 lbl_8057273C;
extern const f32 lbl_80572740;
extern const f32 lbl_80572744;
extern const f32 lbl_80572748;
extern const f32 lbl_8057274C;
extern const f32 lbl_80572750;

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);
f32 IzFRand(f32);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

extern const UnkVec4_1045 lbl_803BCA30;

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);
struct V4 { s32 pad; 
#ifdef TARGET_PC
    void *swv_vt_V4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_V4, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_V4, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_V4, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_V4, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0;
#endif
     };
M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

static inline void *GetActorAnimationA9B8(S_GetActorAnimationA9B8_8010A540 *owner,s32 id,s32 variant) {
if(!owner->f21C) return 0;
u32 index=SlgUnit_RemapResId(owner,id);
GnuMdlInfo *data=owner->f21C;
GnuMdlInfo_entry *entry;
if(index>=data->f18->f8) entry=0;
else entry=&data->f1C[index];
if(entry) {
if((u8)variant>=entry->f8) return 0;
return &entry->f0[(u8)variant];
}
return 0;
}

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

void SlgUnitStateAtkNormal_BeginStep(void);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

extern void *SlgUnitTn1Te_vtbl[];

/* T_fn_8010A540_arg0: what arg0 of SlgUnitTn1Te_ctor points to */
typedef struct T_fn_8010A540_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8010A540_arg0;
#ifdef TARGET_PC
void *SlgUnitTn1Te_ctor(T_fn_8010A540_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
void *SlgUnitTn1Te_ctor(T_fn_8010A540_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTn1Te_vtbl);
    arg0->f34 = &SlgUnitTn1Te_vtbl[14];
    return arg0;
}

void SlgUnitTn1Te_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A6);
    SlgUnit_Kill(arg0);
}

void *SlgUnitTn1TeStateAtkNormal_ctor(SlgUnitTn1TeStateAtkNormal *, SlgUnitTn1Te *, s32, s32, s32);
s32 SlgUnitTn1Te_CreateState(SlgUnitTn1Te *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 n;
    u32 idx;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *entry;
    SlgUnitTn1TeStateAtkNormal *r;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0 && gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (SlgUnit_FindFirstAbk((s32)arg0, 0x186A6) == 0) {
                if (arg0->f21C == NULL) {
                    var_r4 = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        entry = 0;
                    } else {
                        entry = &tbl->f1C[idx];
                    }
                    if (entry != NULL) {
                        if (entry->f9 <= 1) {
                            var_r4 = 0;
                        } else {
                            var_r4 = (s32)&entry->f4_p[1];
                        }
                    } else {
                        var_r4 = 0;
                    }
                }
                r = (SlgUnitTn1TeStateAtkNormal *)SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x186A6, 1);
                ((V4 *)(&r->f14))->v03(arg0->f94 == 0x1772 ? 10 : 0x14, 1);
            }
        } else {
            SlgUnit_DeleteAbk((s32)arg0, 0x186A6);
        }
    } else {
        SlgUnit_DeleteAbk((s32)arg0, 0x186A6);
    }
    if (arg1 == 0xE) {
        r = (SlgUnitTn1TeStateAtkNormal *)GnkTask_New(0xA0);
        if (r != NULL) {
            return (s32) SlgUnitTn1TeStateAtkNormal_ctor(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}

void SlgUnitTn1Te_BroadcastMessage(SlgUnitTn1TeStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
    M2C_UNK IzMtx_Inverse(void *, void *);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
    M2C_UNK SlgUnit_BroadcastMessage(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    f32 matrix[12];
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    T_lbl_8056FFBC_fBB4 *owner;
    T_lbl_8056FFBC_fBB4 *temp;
    T_lbl_8056FFBC *base;

    if (arg1 == 0x10) {
        owner = gSlgWork->fBB4;
        temp = owner->f46C;
        if (temp != NULL) {
            owner = temp;
        }
        IzMtx_Identity(matrix);
        v.z = 0;
        v.x = 0;
        v.y = 0;
        v.w = 0;
        *(f32 *) &v.z = lbl_80572718;
        IzMtx_CopyTranslate(matrix, matrix, &v);
        base = gSlgWork;
        IzMtx_Identity(base->fB80);
        IzMtx_CopyTranslate(base->fB80, base->fB80, &owner->fBC);
        IzMtx_CopyRotZYX(base->fB80, base->fB80, owner->fEC, owner->fF0, owner->fF4);
        IzMtx_Inverse(base->fB80, base->fB80);
        IzMtx_Concat(base->fB80, matrix, base->fB80);
        SlgMsgNode_BroadcastMessage(&arg0->f34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) SlgUnit_BroadcastMessage)(arg0, arg1);
}

void *SlgUnitTn1TeStateAtkNormal_ctor(SlgUnitTn1TeStateAtkNormal *arg0, SlgUnitTn1Te *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
    extern void *SlgUnitTn1TeStateAtkNormal_vtbl[];

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTn1TeStateAtkNormal_vtbl);
    arg0->f34.f0 = &SlgUnitTn1TeStateAtkNormal_vtbl[14];
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f90 = 1;
    arg0->f94 = 2;
    arg0->f98 = 3;
    arg0->f9C = 4;
    arg0->f48 |= 0x110;
    return arg0;
}

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];
void SlgUnitTn1TeStateAtkNormal_Kill(SlgUnitTn1TeStateAtkNormal *arg0) {
    const s32 *var_r31;
    u32 i;

    var_r31 = lbl_803BCA40;
    i = 0;
    do {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(*var_r31);
        i++;
        var_r31 += 2;
    } while (i < 10);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A1);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A2);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A3);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A4);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A5);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A0);
    SlgUnitStateAtkNormal_Kill(arg0);
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
void SlgUnitTn1TeStateAtkNormal_OnMessage(SlgUnitTn1TeStateAtkNormal *arg0, s32 arg1) {
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK HyObject_SetModel(s32,s32);
M2C_UNK HyObject_SetMotion(s32,s32);
M2C_UNK HyObject_SetF44(s32,s32);
M2C_UNK SlgUnit_ResetMotionFrame(s32);
M2C_UNK SlgUnit_Vibrate(void *,s32);
M2C_UNK IzMtx_CopyScale(s32,s32,void *);
extern const s32 lbl_803BCA40[];
u8 mat[0x30]; UnkVec4_1045 vec;
s32 variant0,variant; R_GetActorAnimationA9B8 *anim0; void *anim; S801B3040 *effect0; S801CBC9C *effect; GnuMdlInfo_entry *entry; GnuMdlInfo *data; SlgUnit *owner1; SlgUnit *owner2; SlgFreeCursorUnit *owner3; SlgFreeCursorUnit *owner4; SlgFreeCursorUnit *owner5; SlgFreeCursorUnit *owner6; SlgFreeCursorUnit *owner7; void *owner0; u32 index; s32 variant1;
if ((u32)(arg1-0x2C)<=4) {
anim0=(R_GetActorAnimationA9B8 *)GetActorAnimationA9B8((S_GetActorAnimationA9B8_8010A540 *)arg0->f4C,0x44,arg0->f88);
if(anim0) {
owner1=(SlgUnit *)arg0->f4C; owner1->f1B8 = owner1->f1B4;
arg0->f4C->f1B4 = 0x44;
owner2=(SlgUnit *)arg0->f4C; owner2->f1C0 = owner2->f1BC;
owner3=arg0->f4C;
if(!owner3->f21C) entry=0; else {
index=SlgUnit_RemapResId(owner3,0x44); data=owner3->f21C;
if(index>=(data->f18)->f8) entry=0; else entry=&data->f1C[index];
}
arg0->f4C->f1BC = entry;
HyObject_SetModel((s32)arg0->f4C->f1A8,anim0->f0);
HyObject_SetMotion((s32)arg0->f4C->f1A8,anim0->f4);
HyObject_SetF44((s32)arg0->f4C->f1A8,anim0->fC);
owner4=arg0->f4C; owner4->fA4|=0x2000000; owner4->fB0|=0x40;
SlgUnit_ResetMotionFrame((s32)arg0->f4C);
owner5=arg0->f4C; variant1=arg0->f88;
if(!owner5->f21C) anim=0; else {
index=SlgUnit_RemapResId(owner5,0x44); data=owner5->f21C;
if(index>=(data->f18)->f8) entry=0; else entry=&data->f1C[index];
if(entry) { if((u8)variant1>=entry->f9) anim=0; else anim=&entry->f4_p[(u8)variant1]; } else anim=0;
}
effect0=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,(s32)anim,arg0->f60+0x186A1,0);
if(effect0) { if(arg1==0x30) fn_801B4074((s32)arg0->f4C,effect0->fEC,arg0->f88+15,1); SlgUnitAbk_AttachToUnit(effect0,arg0->f4C->f90,-1); }
SlgUnit_DeleteAbk((s32)arg0->f4C,0x186A0);
owner6=arg0->f4C;
if(!owner6->f21C) anim=0; else {
index=SlgUnit_RemapResId(owner6,0x43); data=owner6->f21C;
if(index>=(data->f18)->f8) entry=0; else entry=&data->f1C[index];
if(entry) { if(entry->f9==0) anim=0; else anim=entry->f4_p; } else anim=0;
}
effect=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,(s32)anim,0x186A0,1);
if(effect) {
fn_801B4074((s32)arg0->f4C,effect->fEC,arg0->f88+10,1);
owner7=arg0->f4C;
if(owner7->f94==0x1771) {
SlgUnit_UpdateTransform(owner7); *(UnkVec4_1045Words *)&vec = *(UnkVec4_1045Words *)&lbl_803BCA30; vec.x=lbl_8057271C;
IzMtx_CopyScale((s32)mat,(s32)&owner7->f150,&vec);
IzMtx_Copy(&effect->f114,mat); effect->fE8|=2;
} else { SlgUnit_UpdateTransform(owner7); IzMtx_Copy(&effect->f114,&owner7->f150); effect->fE8|=2; }
}
variant=arg0->f88;
if(variant>=0 && (u32)variant<10) {
((Obj80406E20V *)arg0->f4C)->m801BE074(lbl_803BCA40[variant*2],1,-1);
SlgUnit_Vibrate(arg0->f4C,lbl_803BCA40[arg0->f88*2+1]);
}
}
}
}
s32 fn_8010ADE0(SlgUnitTn1TeStateAtkNormal *arg0) {
    u32 n;
    u32 c;
    s32 i;
    s32 result;

    if ((u32)arg0->f60 == 4) {
        return arg0->f8C + 5;
    }
    c = 4 - (u32)arg0->f60;
    n = (u32) IzIRand(c + 1);
    if (n > 4U) {
        if ((s32) n > 4) {
            n = 4;
        }
        if ((s32) n < 0) {
            n = 0;
        }
    }
    result = arg0->f88_a[n + 1];
    for (i = n + 1; i < 5; i++) {
        arg0->f88_a[i] = arg0->f88_a[i + 1];
    }
    return result;
}

void SlgUnitTn1TeStateAtkNormal_Slot58(SlgUnitTn1TeStateAtkNormal *arg0) {
extern T_lbl_8056FF88 *gSlgMain;
extern const f32 lbl_80572720;
extern const f32 lbl_80572724;
extern const f32 lbl_80572728;
extern const f32 lbl_8057272C;
extern const f32 lbl_80572730;
extern const f32 lbl_80572734;
extern const f32 lbl_80572738;
extern const f32 lbl_8057273C;
extern const f32 lbl_80572740;
extern const f32 lbl_80572744;
extern const f32 lbl_80572748;
extern const f32 lbl_8057274C;
extern const f32 lbl_80572750;
u32 count;
s32 a2;
s32 b1;
s32 b2;
s32 j;
s32 a1;
T_fn_8010AF74_actor *actor;
void **list;
void *ctx;
s32 kind;
u32 i;
u32 mode;
f32 distance,value,ang0,ang2,k728,ang1,dist1,start,end;
count=gSlgWork->fBB0;
list=(void**)&gSlgWork->fBB4;
if(gSlgMain)ctx=gSlgMain->f88;else ctx=NULL;
if(ctx){
arg0->f88=fn_8010ADE0(arg0);
SlgUnitSys_FlushDamage(ctx,0);
for(i=0;i<count;list++,i++){
actor=(T_fn_8010AF74_actor *)(*list);
kind=arg0->f88;
switch(kind){
case 0:case 5: {
ang0=lbl_80572724;
mode=(u32)arg0->f60;
k728=lbl_80572728;
if(mode==4)ang0+=k728;
a1=arg0->f4C->f90;b1=actor->f90;
distance=fn_801AFD10(ctx,arg0->f4C,actor,0,mode,1);
SlgUnitSys_AddDamage(ctx,a1,b1,0,1,ang0,distance,lbl_80572720);
break; }
case 1:case 3:case 6:case 8:
start=(kind==1 || kind==6)?lbl_8057272C:lbl_80572730;
end=(kind==1 || kind==6)?lbl_80572734:lbl_80572738;
mode=(u32)arg0->f60;
k728=lbl_80572728;
if(mode==4){start+=k728;end+=k728;}
dist1=fn_801AFD10(ctx,arg0->f4C,actor,0,mode,1);
ang1=end-start;
for(j=0;j<8;j++){
value=start+IzFRand(ang1*lbl_8057273C);
SlgUnitSys_AddDamage(ctx,arg0->f4C->f90,actor->f90,0,1,value,j==0?dist1:lbl_80572720,lbl_80572720);
start+=ang1*lbl_8057273C;
}
break;
case 2:case 4:case 7:case 9: {
value=actor->fBC-gSlgWork->fBB4->fBC;
if(value>lbl_80572740)value=lbl_80572740;
if(value<lbl_80572744)value=lbl_80572744;
ang2=lbl_80572730*((lbl_80572748+value)/lbl_8057274C)+lbl_80572750;
mode=(u32)arg0->f60;
k728=lbl_80572728;
if(mode==4)ang2+=k728;
b2=actor->f90;a2=arg0->f4C->f90;
distance=fn_801AFD10(ctx,arg0->f4C,actor,0,mode,1);
SlgUnitSys_AddDamage(ctx,a2,b2,0,1,ang2,distance,lbl_80572720);
break; }
}
}
}
}

M2C_UNK SlgUnitTn1Te_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitTn1TeStateAtkNormal_dtor(SlgUnitTn1TeStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitTn1Te_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn1Te_dtor(SlgUnit *, s32);
    SlgUnitTn1Te_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitTn1Te_BroadcastMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitTn1Te_BroadcastMessage(SlgUnitTn1TeStateAtkNormal *, s32);
    SlgUnitTn1Te_BroadcastMessage((SlgUnitTn1TeStateAtkNormal *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitTn1TeStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn1TeStateAtkNormal_dtor(SlgUnitTn1TeStateAtkNormal *, s32);
    SlgUnitTn1TeStateAtkNormal_dtor((SlgUnitTn1TeStateAtkNormal *)(arg0 - offsetof(SlgUnitTn1TeStateAtkNormal, f34)), arg1);
}

void SlgUnitTn1TeStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitTn1TeStateAtkNormal_OnMessage(SlgUnitTn1TeStateAtkNormal *, s32);
    SlgUnitTn1TeStateAtkNormal_OnMessage((SlgUnitTn1TeStateAtkNormal *)(arg0 - offsetof(SlgUnitTn1TeStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitYubirobo_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitYubirobo_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitYubirobo_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitYubirobo_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitYubirobo_ctor(void *arg0);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_Vibrate(void *, s32);

M2C_UNK HyObject_SetModel(s32, s32);
M2C_UNK HyObject_SetMotion(s32, s32);
M2C_UNK HyObject_SetF44(s32, s32);

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

M2C_UNK SlgUnit_SlotB0(void *);

/* data (moved from auto_data/data_803FB6F0.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);

extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void IzTask_Phase4Pre();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_OnMessage();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_Slot6C();
extern void SlgUnit_Slot70();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_SlotB4();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitTn1TeStateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitTn1TeStateAtkNormal_dtor, &SlgUnitStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTn1TeStateAtkNormal_Kill, 0, 0,
    &SlgUnitTn1TeStateAtkNormal_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitTn1TeStateAtkNormal_OnMessageThunk, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitTn1TeStateAtkNormal_Slot58, &SlgUnitTn1TeStateAtkNormal_OnMessage
};
void *SlgUnitTn1Te_vtbl[58] = {
    0, 0, &SlgUnitTn1Te_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &IzTask_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTn1Te_Kill, 0, 0,
    &SlgUnitTn1Te_dtorThunk, &SlgUnitTn1Te_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnitTn1Te_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitTn1Te_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572718 = 150.0f;  /* 0x80572718 */
extern const f32 lbl_8057271C = -1.0f;  /* 0x8057271C */
extern const f32 lbl_80572720 = 0.0f;  /* 0x80572720 */
extern const f32 lbl_80572724 = 10.0f;  /* 0x80572724 */
extern const f32 lbl_80572728 = 40.0f;  /* 0x80572728 */
extern const f32 lbl_8057272C = 3.0f;  /* 0x8057272C */
extern const f32 lbl_80572730 = 25.0f;  /* 0x80572730 */
extern const f32 lbl_80572734 = 30.0f;  /* 0x80572734 */
extern const f32 lbl_80572738 = 45.0f;  /* 0x80572738 */
extern const f32 lbl_8057273C = 0.125f;  /* 0x8057273C */
extern const f32 lbl_80572740 = 90.0f;  /* 0x80572740 */
extern const f32 lbl_80572744 = -35.0f;  /* 0x80572744 */
extern const f32 lbl_80572748 = 35.0f;  /* 0x80572748 */
extern const f32 lbl_8057274C = 125.0f;  /* 0x8057274C */
extern const f32 lbl_80572750 = 20.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const UnkVec4_1045 lbl_803BCA30 = { 0.0f, 1.0f, 1.0f, 0.0f };
extern const s32 lbl_803BCA40[20] = { 25, 5, 26, 6, 27, 7, 29, 8, 28, 9, 30, 20, 31, 21, 32, 22, 34, 23, 33, 24 };

} /* extern "C" */
