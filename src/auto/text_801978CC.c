/* Functions from 0x801978CC to 0x80198840, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3040.h"
#include "cls/GameGlobals.h"
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_ResetMove_801978CC_f4C: object pointed to by T_fn_80197A58_arg0.f4C (pointee struct, s52) */
typedef struct S_Actor_ResetMove_801978CC_f4C {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0xC];
    s32 fA4;
    u8 pA8[0x8];
    s32 fB0;
    u8 pB4[0x38];
    s32 fEC;
    u8 pF0[0x4];
    s32 fF4;
} S_Actor_ResetMove_801978CC_f4C;
/* T_fn_80197A58_arg0: first parameter of Actor_ResetMove */
typedef struct T_fn_80197A58_arg0 { u8 p0[0x4C]; S_Actor_ResetMove_801978CC_f4C *f4C; } T_fn_80197A58_arg0;
/* S801B3040: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
/* S80198684: first parameter of fn_80198684 */
#define S80198684_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80198684 { S80198684_MEMBERS } S80198684;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f50 { u8 p0[0x1D0]; f32 f1D0; u8 p1D4[0x9B0]; f32 fB84; f32 fB88; } T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF50 T_lbl_8056FF50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80197A58_temp_r3 T_fn_80197A58_temp_r3;
typedef struct T_fn_80197B48_self T_fn_80197B48_self;
typedef struct T_fn_80197B48_self_f4C T_fn_80197B48_self_f4C;
typedef struct T_fn_80198684_entry T_fn_80198684_entry;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; /* frame time */ \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x7C]; \
    u32 f7C;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF50_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x14]; \
    s32 f60;
struct T_lbl_8056FF50 { T_lbl_8056FF50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80197A58_temp_r3_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    u8 pFC[0x4]; \
    f32 f100;
struct T_fn_80197A58_temp_r3 { T_fn_80197A58_temp_r3_MEMBERS };
#define T_fn_80197B48_self_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 f48; \
    struct T_fn_80197B48_self_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
struct T_fn_80197B48_self { T_fn_80197B48_self_MEMBERS };
/* Cfg80197B48: the actor's movement parameters (actor f238) */
typedef struct Cfg80197B48 { u8 p0[0x2DC]; f32 f2DC; f32 f2E0; f32 f2E4; f32 f2E8; } Cfg80197B48;
/* Move801C116C: the actor's movement state returned by SlgUnit_GetFieldData */
typedef struct Move801C116C { s32 f0; u8 p4[0x7C]; struct V4 f80; u8 p90[0x70]; s32 f100; } Move801C116C;
/* T_fn_80197B48_self_f4C: the actor moved by SlgUnitStateMove_Phase1Pre (self->f4C) */
struct T_fn_80197B48_self_f4C {
    u8 p0[0x58];
    u32 f58;
    u8 p5C[0x48];
    u32 fA4;
    u32 fA8;
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    struct V4 fBC; /* position */
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    union { struct T_fn_80197B48_self *fF8; void *fF8_1; };
    u8 pFC[0xB8];
    s32 f1B4;
    u8 p1B8[0xC];
    f32 f1C4;
    u8 p1C8[0x4];
    f32 f1CC;
    u8 p1D0[0x68];
    Cfg80197B48 *f238;
    u8 p23C[0x180];
    struct V4 f3BC; /* velocity */
    u8 p3CC[0x38];
    u8 f404[0x30];
    struct V4 f434;
    u8 f444[0x24];
    void *f468;
    u8 p46C[0x8];
    struct V4 f474; /* target */
};
#define T_fn_80198684_entry_MEMBERS \
    u8 p0[0x4]; \
    struct S801B3040 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80198684_entry { T_fn_80198684_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */

#define SWCALL_801C9A28 fn_801C9A28

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindById(void *, s32);

void SlgUnitAbk_SetCallback(void *, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
M2C_UNK IzTask_Phase2Pre(void *);
#else
M2C_UNK IzTask_Phase2Pre();
#endif

extern void *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

s32 fn_801C128C(void *);

s32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

Move801C116C *SlgUnit_GetFieldData(void *);

s32 SlgPadSys_IsInputEnabled(void);

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
M2C_UNK SlgUnitStateBase_Phase4Pre();
M2C_UNK fn_801B43D8(void *, s32);

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

#ifdef TARGET_PC
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); struct V4 r; IzVec_Scale((struct Quat *)&r, (struct Quat *)a, f); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))IzVec_Scale)(a, f); }
#endif

#ifdef TARGET_PC
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { struct V4 r; ((void (*)(void *, const void *, const void *))IzVec_Add)(&r, a, b); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return IzVec_Add(a, (s32)b); }
#endif
#ifdef TARGET_PC
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { struct V4 r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&r, a, b); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

static inline void Actor_fn_801B3A84(SlgUnit *arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
    SlgUnit_DeleteAbk(arg0, arg1);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
#endif
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void *SlgUnit_FindFirstAbk(void *, s32);
void *SlgUnit_FindNextAbk(void *);

static inline void Actor_ResetMove(T_fn_80197A58_arg0 *arg0) {
    S_Actor_ResetMove_801978CC_f4C *actor = arg0->f4C;

    actor->fEC = 0;
    actor->fF4 = 0;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" M2C_UNK IzMtx_Identity(s32);

extern "C" void IzMtx_Concat(s32,s32,void *);

extern "C" void fn_801C02F0(void *,s32);

extern "C" s32 IzFtoI(f32);
extern "C" M2C_UNK IzMtx_Copy(void *, s32);

extern "C" s32 SlgGetCharCategory(s32);

#pragma cplusplus reset

#ifdef TARGET_PC
void SlgUnitStateBase_Phase3Pre(s32);
#else
void SlgUnitStateBase_Phase3Pre();
#endif

s32 SlgPadSys_IsStickInput(void);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

void SlgUnitStateBase_RequestState(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
void *SlgUnitStateMove_dtor(void *, s32);
#else
M2C_UNK SlgUnitStateMove_dtor(s32);
#endif
void SlgUnitStateMove_Kill(SlgUnitStateBase *arg0);
void *SlgUnitStateMove_Slot4C(T_fn_80197A58_arg0 *arg0);
void SlgUnitStateMove_Phase1Pre(struct Obj80406E20V *arg0);
void SlgUnitStateMove_Phase2Pre(void *arg0);
void SlgUnitStateMove_Phase3Pre(s32 arg0);
#ifdef TARGET_PC
void SlgUnitStateMove_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateMove_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateMove_vtbl[22] = {
    0, 0, &SlgUnitStateMove_dtor, &SlgUnitStateMove_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateMove_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateMove_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateMove_Kill, 0, 0,
    &SlgUnitStateMove_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateMove_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405BC8 size 0x58 */

#pragma cplusplus on
typedef void *Arg80198684;
extern "C" void fn_80198684(S80198684 *, S801B3040 *, void *, s32);
#ifdef TARGET_PC
extern "C" void *SlgUnitStateMove_ctor(SlgUnitStateMove *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateBase_ctor */
#else
extern "C" void *SlgUnitStateMove_ctor(SlgUnitStateMove *arg0) {
#endif
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
void fn_801C02F0(void *,s32);
void SlgUnitAbk_SetCallback(void *,s32);

extern T_lbl_8056FF50 *gSlgUnitStateMove;
SlgUnit *p;
void *obj;
#ifdef TARGET_PC
SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
arg0->f10=SlgUnitStateMove_vtbl;
#else
SlgUnitStateBase_ctor(arg0);
arg0->f10=SlgUnitStateMove_vtbl;
#endif
arg0->f34=&SlgUnitStateMove_vtbl[14];
arg0->f0 = 0x45564F4D;
gSlgUnitStateMove=(T_lbl_8056FF50 *)arg0;
arg0->f60=0;
Actor_fn_801B3A84(arg0->f4C,10);
Actor_fn_801B3A84(arg0->f4C,12);
SlgUnit_SetMdlNumber((s32)arg0->f4C,10,0,-1);
p=arg0->f4C;
p->fB0|=0x08000000;
p=arg0->f4C;
if(p->f3FC==24) (p)->fB0&=~0x10000000;
else fn_801C02F0(p,5);
obj=SlgUnit_FindFirstAbk(arg0->f4C,10);
if(obj) SlgUnitAbk_SetCallback(obj,(s32)fn_80198684);
if(Actor_fn_801C113C_Is1(arg0->f4C) && !(arg0->f48&0x11))
((Obj80406E20V *)arg0->f4C)->m801BE074(3,1,-1);
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x29);
return arg0;
}
#pragma cplusplus reset

void SlgUnitStateMove_Kill(SlgUnitStateBase *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbks(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbks(s32, s32);
#endif
    extern T_lbl_8056FF50 *gSlgUnitStateMove;

    gSlgUnitStateMove = 0;
    SlgUnit_DeleteAbks(PC_CAST(void *)(s32)arg0->f4C, 0xA);
    SlgUnit_DeleteAbks(PC_CAST(void *)(s32)arg0->f4C, 0xC);
    SlgUnitStateBase_Kill(arg0);
}

#pragma cplusplus on
extern "C" void *SlgUnitStateMove_Slot4C(T_fn_80197A58_arg0 *arg0) {
    
    T_fn_80197A58_temp_r3 *temp_r3;
    f32 temp_f31;

    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(3);
    fn_801B43D8(arg0->f4C, 0xC8);
    fn_801B43D8(arg0->f4C, 0xD2);
    if (Actor_fn_801C113C_Is1(arg0->f4C) && isUnset(arg0->f4C->f94)) {
        temp_r3 = (T_fn_80197A58_temp_r3 *)SlgUnit_FindFirstAbk(arg0->f4C, 0xA);
        temp_f31 = 20.0f;
        while (temp_r3 != 0) {
            temp_r3->f100 = temp_f31 + temp_r3->fF8;
            temp_r3 = (T_fn_80197A58_temp_r3 *)SlgUnit_FindNextAbk(arg0->f4C);
        }
    }
    Actor_ResetMove(arg0);
    return temp_r3;
}

extern "C" void SlgUnitStateMove_Phase1Pre(struct Obj80406E20V *arg0) {

    extern T_lbl_8056FFC8 *gSlgRoot;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF40 *gSlgPadSys;
    
    f32 IzVecDistance(void*,void*);
    s32 SlgThinkCtrl_GetNextPathPos(void*,s32);
    M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
    s32 fn_801CAD48(s32,struct V4*,s32,s32,s32);
    s32 fn_801C9A28(void*,void*,void*);
    s32 fn_801CA56C(void*,struct V4*,struct Quat*);
    s32 fn_801BF10C(void*);
    void fn_801C92AC(void*,void*);
    Cfg80197B48 *cfg;
    T_fn_80197B48_self *self;
    s32 pressed;
    f32 speed,distance;
    M2C_UNK IzVec_Cross(f32*,void*,void*);
    M2C_UNK IzMtx_CopyRotY(s32,s32,s32);
    M2C_UNK IzMtx_Inverse(void*,void*);
    M2C_UNK IzMtx_MultVecRot(void*,void*,void*);
    f32 IzFAbs(f32);
    s32 IzAtan2Idx(f32,f32);
    
    extern const struct Quat lbl_803C4928;
    f32 matrix[12],matrix2[12];
    struct V4 direction,pos,next,cross,axis,local,axis2,local2;
    struct V4 tScale,tSub,tAdd,tDelta,tNeg,tNeg2;
    s32 mode,yaw,pitch,roll;
    void *item;
    T_fn_80197B48_self_f4C *a;
    self = (T_fn_80197B48_self *)(arg0);
    IzTask_Phase1Pre();
    if (self->f48 & 3) return;
    a = self->f4C;
    if (!(a->fA8 & 1)) return;
    if (!((((Obj80406E20V*)a)->m801A789C() && (fn_801C128C(self->f4C) || SlgPadSys_IsStickInput()))
          || (self->f4C->fAC & 0x400))) {
        fn_801BFC14((s32)self->f4C);
        return;
    }
#define ACT self->f4C
#define DT (((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:gSlgRoot->f50)
    cfg = ACT->f238;
    s32 active=1; s32 running=0; s32 positive;
    if (!fn_801C128C(ACT)) {
        if(gSlgWork->f30A4>gSlgWork->f50->fB84) running=1;
        ACT->f1C4=gSlgWork->f30A4;
        ACT->f1CC=gSlgWork->f30A4;
        if(ACT->f1B4==10) speed=cfg->f2DC; else speed=cfg->f2E0;
        tScale=V4_Scale((const struct V4 *)gSlgWork->f30AC,speed*DT); V4_CopyFloats(&direction,&tScale);
    } else {
        if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) pressed=0; else pressed=((u64)SWV_U64_LO(gSlgPadSys->f7C)&0x200020ULL)!=0;
        if(pressed){
            running=1; speed=gSlgWork->f50->f1D0;
        } else speed=1.0f;
        ACT->f1C4=speed; ACT->f1CC=speed;
        distance=IzVecDistance(&ACT->f474,&ACT->fBC);
        speed=cfg->f2DC*speed;
        if(speed>distance){
            if(SlgThinkCtrl_GetNextPathPos(ACT->f468,(s32)&next)){
                a=ACT;a->f474.x=next.x;a->f474.y=next.y;a->f474.z=next.z;a->f474.w=next.w;
                IzVecDistance(&ACT->f474,&ACT->fBC);
            }else{speed=speed<distance?speed:distance;active=0;}
        }
        speed*=DT;
        tSub=V4_Sub(&ACT->f474,&ACT->fBC); V4_CopyFloats(&direction,&tSub);
        IzVec_Normalize((struct Quat*)&direction,(struct Quat*)&direction);
        direction.x*=speed; direction.y*=speed; direction.z*=speed;
    }
    tAdd=V4_Add(&ACT->fBC,&direction); V4_CopyFloats(&pos,&tAdd);
    fn_801CAD48((s32)ACT,&pos,(s32)ACT->f444,(s32)&ACT->f434,(s32)ACT->f404);
    if(!fn_801C128C(ACT) && SlgUnit_GetFieldData(ACT)->f0==0 && gSlgWork->f30A4>=gSlgWork->f50->fB88){
        if((ACT->f58&1) && SWCALL_801C9A28(ACT,&pos,&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(self,8,0,0,0,0.0f);return;
        }
        if((ACT->f58&2) && fn_801CA56C(ACT,&pos,(struct Quat*)&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(self,8,0,1,0,0.0f);return;
        }
    }
    if(SlgUnit_GetFieldData(ACT)->f0==0){
        a=ACT; f32 z=pos.z-a->fBC.z,x=pos.x-a->fBC.x; a->f3BC.x=x;a->f3BC.y=0.0f;a->f3BC.z=z;a->f3BC.w=1.0f;
    }else{
        struct V4 *dst;
        tDelta=V4_Sub(&pos,&ACT->fBC);
        dst=&ACT->f3BC; dst->x=tDelta.x; dst->y=tDelta.y; dst->z=tDelta.z; dst->w=tDelta.w;
    }
    if(fn_801C128C(ACT) && !((s32(*)(void*,void*))fn_801BF10C)(ACT,&pos)) self->f4|=0x08000000;
    fn_801C92AC(ACT,&ACT->f3BC);

#define DIRTY(p) (p)->fA4|=0x02000000; (p)->fB0|=0x40;
    mode=SlgUnit_GetFieldData(ACT)->f0;
    if(mode==0){
        positive=ACT->fF4; yaw=IzAtan2Idx(direction.x,direction.z);
        a=ACT;a->fF0=yaw;a->fF4=positive;DIRTY(a)
    }else if(mode==1 || fn_801C128C(ACT)){
        IzVec_Cross((f32*)&cross,&direction,&ACT->f434);
        if(IzFAbs(cross.y)<0.001f) yaw=ACT->fF0;
        else{
            positive=cross.y>=0.0f;
            IzVec_Cross((f32*)&axis,&ACT->f434,(void*)&lbl_803C4928);
            if(!positive) {tNeg=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&tNeg);}
            yaw=IzAtan2Idx(axis.x,axis.z);
        }
        IzMtx_Identity((s32)matrix);IzMtx_CopyRotY((s32)matrix,(s32)matrix,yaw);IzMtx_Inverse(matrix,matrix);
        IzMtx_MultVecRot(&local,matrix,&direction);IzVec_Normalize((struct Quat*)&local,(struct Quat*)&local);
        cfg=ACT->f238;
        if(mode==1){
            pitch=IzFtoI(182.04445f*(local.y*-cfg->f2E4));
            roll=IzFtoI(182.04445f*((local.z*cfg->f2E8)*(positive?-1.0f:1.0f)));
        }else{pitch=IzFtoI(182.04445f*(local.z*cfg->f2E4));roll=0;}
        a=ACT;a->fEC=pitch;a->fF0=yaw;a->fF4=roll;a->fF8_1=self;DIRTY(a)
    }else if(mode==2){
        axis2=SlgUnit_GetFieldData(ACT)->f80;
        if(SlgUnit_GetFieldData(ACT)->f100){tNeg2=V4_NegateXYZ(&axis2);V4_CopyFloats(&axis2,&tNeg2);}
        s32 axisYaw=IzAtan2Idx(axis2.x,axis2.z);
        IzMtx_Identity((s32)matrix2);IzMtx_CopyRotY((s32)matrix2,(s32)matrix2,axisYaw);IzMtx_Inverse(matrix2,matrix2);
        IzMtx_MultVecRot(&local2,matrix2,&direction);IzVec_Normalize((struct Quat*)&local2,(struct Quat*)&local2);
        pitch=IzFtoI(182.04445f*(local2.y*-ACT->f238->f2E4));
        a=ACT;a->fEC=pitch;a->fF0=axisYaw;a->fF4=0;DIRTY(a)
    }
    if(SlgUnit_GetFieldData(ACT)->f0==0 && !(ACT->fB0&0x10000000)){
        if(running){
            T_fn_80197B48_self_f4C *actor;
            if(!self->f60){
                ((Obj80406E20V*)ACT)->m8019A3D0(0x2B);
            }
            actor=ACT;
            self->f60=1;
            if(actor->f1B4!=SlgUnit_RemapResId(actor,12)){
                SlgUnit_SetMdlNumber((s32)actor,12,0,-1);
                ACT->fB0|=0x08000000;fn_801C02F0(ACT,5);
                item=SlgUnit_FindFirstAbk(ACT,12);
                for(;item;item=SlgUnit_FindNextAbk(ACT)){SlgUnitAbk_SetCallback(item,(s32)fn_80198684);}
                fn_801B43D8(ACT,200);
                if(!(self->f48&0x11))((Obj80406E20V*)ACT)->m801BE074(3,1,-1);
            }
        }else{
            if(self->f60){
                ((Obj80406E20V*)ACT)->m8019A3D0(0x2A);
            }
            self->f60=0;
            if(ACT->f1B4!=10){
                SlgUnit_SetMdlNumber((s32)ACT,10,0,-1);
                ACT->fB0|=0x08000000;fn_801C02F0(ACT,5);
                item=SlgUnit_FindFirstAbk(ACT,10);
                while(item){SlgUnitAbk_SetCallback(item,(s32)fn_80198684);item=SlgUnit_FindNextAbk(ACT);}
                fn_801B43D8(ACT,210);
                ((Obj80406E20V*)ACT)->m801BE0F0(3);
            }
        }
    }
    a=ACT;DIRTY(a)
    if(!active) self->f4|=0x08000000;

#undef ACT
#undef DT

}

extern "C" void SlgUnitStateMove_Phase2Pre(void *arg0) {
 IzTask_Phase2Pre(arg0);
 if (arg0) return;
}

#pragma cplusplus reset

void SlgUnitStateMove_Phase3Pre(s32 arg0) { SlgUnitStateBase_Phase3Pre(arg0); if (arg0) return; }

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_lifetimes off

void fn_80198684(S80198684 *arg0, S801B3040 *arg1, void *arg2, s32 arg3) {
    s32 SlgUnits_FindById(void *, s32);
    s32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, void *, s32, s32);
    void SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK HyObject_GetNodeMatrix(void *, void *, s32);
    M2C_UNK IzMtx_Inverse(void *, void *);
    extern T_lbl_8056FF50 *gSlgUnitStateMove;
    void *mtx2;
    f32 sp8[12];
    T_fn_80198684_entry *entry;
    GnuMdlInfo *table;
    void *child;
    u32 index;
    s32 id;
    s32 type;
    SlgUnit *temp;

    mtx2 = arg2;

    temp = PC_CAST(SlgUnit *)(void *) SlgUnits_FindById(&gSlgWork->f64_s, arg0->fF0);
    if (temp == NULL || (type = temp->f94) == 6 || type == 0xC356) {
        return;
    }
    id = gSlgUnitStateMove->f60 != 0 ? 0xD : 0xB;
    if (temp->f21C == NULL) {
        arg1 = PC_CAST(S801B3040 *)NULL;
    } else {
        index = SlgUnit_RemapResId(temp, id);
        table = temp->f21C;
        if (index >= table->f18->f8) {
            entry = PC_CAST(T_fn_80198684_entry *)NULL;
        } else {
            entry = (T_fn_80198684_entry *)&table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                arg1 = PC_CAST(S801B3040 *)NULL;
            } else {
                arg1 = PC_CAST(S801B3040 *)(void *) entry->f4;
            }
        } else {
            arg1 = PC_CAST(S801B3040 *)NULL;
        }
    }
    child = (void *)temp->f1A8;
    if (child != NULL) {
        HyObject_GetNodeMatrix(child, sp8, arg3);
        IzMtx_Inverse(sp8, sp8);
        IzMtx_Concat((s32) sp8, (s32) sp8, mtx2);
    } else {
        IzMtx_Identity((s32) sp8);
    }
    #pragma cplusplus on
    if (!(gSlgUnitStateMove->f48 & 0x11)) {
        ((Obj80406E20V *) temp)->m801BE074(2, 1, -1);
    }
    arg1 = (S801B3040 *)SlgUnit_CreateAbkFromDesc(temp, arg1, -1, 0);
    if (arg1 == NULL) {
        return;
    }
    SlgUnitAbk_AttachToUnit(arg1, temp->f90, arg3);
    IzMtx_Copy(arg1->f114, (s32) sp8);
    arg1->fE8 |= 3;
}
#pragma pop

#ifdef TARGET_PC
void SlgUnitStateMove_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnitStateMove_dtor((void *)(arg0 - offsetof(SlgUnitStateMove, f34)), arg1);
}
#else
void SlgUnitStateMove_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateMove_dtor(s32);
    SlgUnitStateMove_dtor(arg0 - offsetof(SlgUnitStateMove, f34));
}
#endif

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void SlgUnit_DeleteAbks(void *arg0, s32 arg1);

extern "C" void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

s32 fn_801BF10C(void *arg0);

s32 fn_801C113C(void *);

s32 SlgThinkCtrl_GetNextPathPos(void *arg0, s32 arg1);

void fn_801C92AC(void *actor,void *movement);

s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);

s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

T_lbl_8056FF50 *gSlgUnitStateMove = 0;
