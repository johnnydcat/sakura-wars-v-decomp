/* Functions from 0x801AB1EC to 0x801AC8C0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/SlgCursorInvol.h"
#include "cls/SlgUnitCursorBase.h"
#include "cls/AbkBase.h"
#include "cls/S8019F284.h"

typedef struct Str803C3328 {
    /* 0x000 */ char s0[0x26]; /* "[SLG][SlgUnitCursorBase] Initialized." */
    /* 0x026 */ char s26[0x23]; /* "[SLG][SlgUnitCursorBase] Released." */
    /* 0x049 */ char s49[0x45]; /* "[SLG][SlgUnitCursorBase][Err] StartTrunk() A memory is insuf" */
    /* 0x08E */ u8 pad8E[0x2];
} Str803C3328;
extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801AB1EC_arg1 T_fn_801AB1EC_arg1;
typedef struct T_fn_801AB1EC_arg1_f8 T_fn_801AB1EC_arg1_f8;
typedef struct T_fn_801AB3E8_arg0 T_fn_801AB3E8_arg0;
typedef struct T_fn_801AB478_row T_fn_801AB478_row;
typedef struct T_fn_801AB8CC_data T_fn_801AB8CC_data;
typedef struct T_fn_801AB8CC_owner T_fn_801AB8CC_owner;
typedef struct T_fn_801ABB94_p T_fn_801ABB94_p;
typedef struct T_fn_801AC0AC_arg1 T_fn_801AC0AC_arg1;
typedef struct T_fn_801AC3BC_cam T_fn_801AC3BC_cam;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    s32 f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_801AB478_row *f20; /* stage table rows */ \
    u8 p24[0x770]; \
    f32 f794; \
    f32 f798; \
    f32 f79C; \
    f32 f7A0; \
    f32 f7A4; \
    f32 f7A8; \
    f32 f7AC; \
    f32 f7B0; \
    f32 f7B4;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
typedef struct T_lbl_8056FFBC_f68 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x8];
    u32 f60;
    u8 p64[0x16];
    s16 f7A;
    u8 p7C[0x2];
    s16 f7E;
    u8 p80[0x14];
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u32 fA8;
    u32 fAC;
    u8 pB0[0x1C8];
    union {
        struct {
            f32 f278;
            f32 f27C;
            f32 f280;
            f32 f284;
            f32 f288;
            f32 f28C;
            f32 f290;
            f32 f294;
            f32 f298;
        };
        S8019F284_part f278_p; /* the collision part */
    };
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0xBC];
    u8 f368[0x4C];
    s32 f3B4;
    u8 p3B8[0x40];
    s32 f3F8;
    u8 p3FC[0xB0];
    f32 f4AC[4];
} T_lbl_8056FFBC_f68;
#define T_fn_801AB1EC_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct T_fn_801AB1EC_arg1_f8 *f8; \
    s32 fC; \
    s32 f10; \
    f32 f14[4];
struct T_fn_801AB1EC_arg1 { T_fn_801AB1EC_arg1_MEMBERS };
#define T_fn_801AB1EC_arg1_f8_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801AB1EC_arg1_f8 { T_fn_801AB1EC_arg1_f8_MEMBERS };
#define T_fn_801AB3E8_arg0_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u8 p1C[0xB4]; \
    struct DelObj4 *fD0;
struct T_fn_801AB3E8_arg0 { T_fn_801AB3E8_arg0_MEMBERS };
typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;
#define T_fn_801AB478_row_MEMBERS \
    s32 f0; \
    u8 p4[0x48]; \
    union { ReqB f4C; struct { u8 p4C[0x20]; f32 f6C; }; }; \
    u8 p70[0x10C];
struct T_fn_801AB478_row { T_fn_801AB478_row_MEMBERS };
#define T_fn_801AB8CC_data_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
struct T_fn_801AB8CC_data { T_fn_801AB8CC_data_MEMBERS };
#define T_fn_801AB8CC_owner_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801AB8CC_owner { T_fn_801AB8CC_owner_MEMBERS };
#define T_fn_801ABB94_p_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_801AB478_row *f20;
struct T_fn_801ABB94_p { T_fn_801ABB94_p_MEMBERS };
#define T_fn_801AC0AC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801AC0AC_arg1 { T_fn_801AC0AC_arg1_MEMBERS };
#define T_fn_801AC3BC_cam_MEMBERS \
    u8 p0[0x24]; \
    struct Cam801AB1EC *f24; /* the current camera */
struct T_fn_801AC3BC_cam { T_fn_801AC3BC_cam_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

s32 AbkNew(s32);

T_lbl_8056FFBC_f68 *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

f32 IzItoF(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

static inline BOOL Game_IsBusy(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    BOOL busy = FALSE;

    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;


typedef struct Req {
    ReqA a;
    u8 pad[0x20];
    s32 type;
    ReqB b;
    u8 pad2[0x1C];
    s32 one;
} Req;

struct V4 {
    f32 x, y, z, w;
};
struct Cam801AB1EC {
    u8 p0[0xC0];
    struct V4 fC0; /* position */
    struct V4 fD0; /* target */
};
struct Quat {
    union {
        s32 v[4];
        struct V4 f;
    };
};

typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

Ret801C8D28 SlgUnit_UpdateTransform(void *);

void IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK IzMtx_CopyScale(s32,s32,void *);


M2C_UNK IzMtx_Copy(void *, s32);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

struct TrackObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_TrackObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_TrackObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
    void v01() { return SWV_VFN(swv_vt_TrackObj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_TrackObj, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_TrackObj, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_TrackObj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_TrackObj, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_TrackObj, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
#endif
};

M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

M2C_UNK GnkErrorf(char *, ...);

s32 AbkPlayer_ctor(void*,f32);
void AbkPlayer_Start(void*,s32,s32,s32,s32,s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitCursorBase_Kill(T_fn_801AB3E8_arg0 *arg0);
void SlgUnitCursorBase_Phase1Pre(SlgUnitCursorBase *arg0);
void SlgUnitCursorBase_Phase2Pre(SlgUnitCursorBase *arg0);
M2C_UNK SlgUnitCursorBase_Phase3Pre(SlgUnitCursorBase *arg0);
M2C_UNK SlgUnitCursorBase_Procedure(SlgUnitCursorBase *arg0, s32 arg1);
void *SlgUnitCursorBase_dtor(SlgUnit *arg0, s32 arg1);
void SlgUnitCursorBase_dtor_thunk(s32 arg0, s32 arg1);
void SlgUnitCursorBase_Procedure_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitCursorBase_vtbl[20] = {
    0, 0, &SlgUnitCursorBase_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitCursorBase_Phase2Pre, &IzTask_Phase2Post, &SlgUnitCursorBase_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitCursorBase_Kill, 0, 0,
    &SlgUnitCursorBase_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitCursorBase_Procedure_thunk, &SlgUnitCursorBase_Procedure
};  /* 0x80406768 size 0x50 */

s32 SlgUnitCursorBase_ctor(SlgUnitCursorBase *arg0,T_fn_801AB1EC_arg1 *arg1) {
M2C_UNK GnkTask_ctor2(void *,s32);
M2C_UNK SlgMsgNode_ctor(s32,s32);
M2C_UNK IzVec_Copy(struct V4 *);
M2C_UNK IzMtx_Identity(s32);
void fn_801AC52C(SlgUnitCursorBase *);
M2C_UNK GnkPrintf(const char *,...);

extern const u8 lbl_803C3208[];
extern const Str803C3328 SlgUnitCursorBaseStrings;

extern T_lbl_8056FFBC *gSlgWork;
const u8 *entry;
s32 i, kind;
T_lbl_8056FFBC_f50 *config;
GnkTask_ctor2(arg0,arg1->f0);
SlgMsgNode_ctor((s32)&arg0->f34,arg1->f4);
arg0->f10=SlgUnitCursorBase_vtbl;
arg0->f34.f0=&SlgUnitCursorBase_vtbl[14];
arg0->fD8=arg1->f8->f90;
arg0->f48=arg1->f10;
arg0->fCC=arg1->fC;
((M2C_UNK (*)(void *, void *))IzVec_Copy)(&arg0->f4C,arg1->f14);
((M2C_UNK (*)(void *, void *))IzVec_Copy)(&arg0->f5C,arg1->f14);
arg0->fD4=0;
arg0->f74=0;
arg0->f70=0;
arg0->f6C=0;
arg0->f84=0.0f;
arg0->f80=0.0f;
arg0->f7C=0.0f;
arg0->f88=1.0f;
IzMtx_Identity((s32)arg0->mtx);
arg0->fD0=0;
arg0->fBC=0;
arg0->fC0=0;
arg0->fC4=-1;
arg0->fC8=-1;
for(i=0,entry=lbl_803C3208;i<9;entry+=0x20,i++) {
if(arg0->f48==*(s32 *)entry) {
arg0->fBC=(Obj80406768_fBC *)(lbl_803C3208+i*0x20);
break;
}
}
arg0->fDC=13.0f;
arg0->fE0=0.5f;
arg0->fE4=0.5f;
kind=arg0->f48;
config=gSlgWork->f50;
if((u32)(kind-4)<=1) goto kind45;
if(kind==0) goto kind0; /* goto ladder: a switch compiles to a different compare sequence */
if(kind==1) goto kind1;
if(kind==8) goto kind8;
if(kind==6) goto kind6;
goto configured;
{
kind0:
arg0->fDC=config->f794;
arg0->fE0=config->f79C;
arg0->fE4=config->f7A8;goto configured;
kind1:
arg0->fE4=config->f7B4;goto configured;
kind45:
arg0->fE0=config->f7A4;
arg0->fE4=config->f7B0;goto configured;
kind8:
arg0->fDC=config->f798;
arg0->fE0=config->f7A0;
arg0->fE4=config->f7AC;goto configured;
kind6:
arg0->fE4=1.0f;goto configured;
}
configured:
fn_801AC52C(arg0);
GnkPrintf(SlgUnitCursorBaseStrings.s0);
arg0->f4|=0x20000000;
return (s32)arg0;
}
#pragma global_optimizer reset

void SlgUnitCursorBase_Kill(T_fn_801AB3E8_arg0 *arg0) {
    extern const Str803C3328 SlgUnitCursorBaseStrings;
    DelObj4 *owned;
    u32 a, b;

    GnkPrintf(SlgUnitCursorBaseStrings.s26);
    owned = arg0->fD0;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->fD0 = (DelObj4 *)NULL;
    }
    a = arg0->f4 | 0x08000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    b = arg0->f18 | 0x80000000;
    arg0->f4 = a;
    arg0->f18 = b;
}

void SlgUnitCursorBase_Phase1Pre(SlgUnitCursorBase *arg0) {
    arg0->fD4 &= ~4;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitCursorBase_Phase2Pre(SlgUnitCursorBase *arg0){
 void fn_801AC5E4(SlgUnitCursorBase *);void fn_801ABF18(SlgUnitCursorBase *,void*);s32 fn_801AC0AC(SlgUnitCursorBase *,T_fn_801AC0AC_arg1 *);
 T_fn_801AC3BC_cam *GnkEnvGet(s32); Ret801C8D28 SlgUnit_UpdateTransform(void*);
 M2C_UNK GnuEnvChange_ctor(void*,s32,s32,s32,s32);M2C_UNK GnuEnvChange_dtor(void*,s32);
 M2C_UNK AbkPlayer_Calc(void*,f32);
 M2C_UNK IzVec_Scale(struct Quat*,struct Quat*,f32);M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
 f32 IzVecDistance(void*,void*);
 M2C_UNK IzMtx_Identity(s32);void IzMtx_CopyTranslate(void*,void*,void*);M2C_UNK IzMtx_CopyScale(s32,s32,void*);
 M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);M2C_UNK IzMtx_Copy(void*,s32);
 extern T_lbl_8056FFBC *gSlgWork;
 extern T_lbl_8056FFC8 *gSlgRoot;
 extern T_lbl_8056FFE8 *gSlgFreeCursor;
 
 u8 state[0x18];
 struct V4 direction,step,copy,delta,result;
 struct Cam801AB1EC *cam; T_lbl_8056FFBC_f68 *actor; T_lbl_8056FFE8 *scene; T_fn_801AB478_row *row; T_lbl_8056FFBC_f50 *table;
 s32 mode,active;u32 flags;
 f32 speed,rate,distance,factor,finalSpeed,x,y,z;
 arg0->fD4&=~1;
 fn_801AC5E4(arg0);
 flags=arg0->fD4;
 if((flags&1)&&arg0->fD0){
 if(flags&4)rate=1.0f;
 else {
 table=gSlgWork->f50;
 if(table)row=&table->f20[gSlgFlag->f8];else row=0;
 if(row)mode=row->f0;else mode=0;
 if(mode==0)rate=arg0->fE0;else rate=arg0->fE4;
 }
 if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)speed=0.0f;else speed=gSlgRoot->f50;
 distance=rate*speed;if(distance>1.0f)distance=1.0f;
 IzVec_Sub((struct Quat*)&delta,(s32)&arg0->f5C,(s32)&arg0->f4C);*(V4Words *)&copy = *(V4Words *)&delta;
 IzVec_Scale((struct Quat*)&result,(struct Quat*)&copy,distance);
 *(V4Words *)&step = *(V4Words *)&result;
 {
x=arg0->f4C+step.x;
y=arg0->f50+step.y;
z=arg0->f54+step.z;
arg0->f4C=x;arg0->f50=y;arg0->f54=z;
}
 GnuEnvChange_ctor(state,1,0x1B59,0,0);
 table=gSlgWork->f50;
 if(table)row=&table->f20[gSlgFlag->f8];else row=0;
 if(row)mode=row->f0;else mode=0;
 if(mode && (arg0->fBC->f1C&2)){
 cam=GnkEnvGet(1)->f24;
 actor=gSlgWork->f68;
 if(gSlgWork->f90){
 scene=gSlgFreeCursor;
 if(scene)active=scene->f140;else active=0;
 if(active){if(scene)actor=((T_lbl_8056FFBC_f68 *)gSlgFreeCursor->f140);else actor=0;}
 }
 SlgUnit_UpdateTransform(actor);
 distance=IzVecDistance(&cam->fC0,actor->f4AC);
 if(distance<IzVecDistance(&cam->fC0,&arg0->f4C)){
 IzVec_Sub((struct Quat*)&direction,(s32)&arg0->f4C,(s32)&cam->fC0);IzVec_Normalize((struct Quat*)&direction,(struct Quat*)&direction);
 factor=1.1f*distance;
 direction.x*=factor;direction.y*=factor;direction.z*=factor;
 ((void (*)(void*,void*,void*))IzVec_Add)(&arg0->f4C,&direction,&cam->fC0);
 }
 }
 IzMtx_Identity((s32)arg0->mtx);
 IzMtx_CopyTranslate(arg0->mtx,arg0->mtx,&arg0->f4C);
 fn_801ABF18(arg0,arg0->mtx);
 IzMtx_CopyRotZYX((s32)arg0->mtx,(s32)arg0->mtx,arg0->f6C,arg0->f70,arg0->f74);
 fn_801AC0AC(arg0,(T_fn_801AC0AC_arg1 *)(&arg0->f7C));
 IzMtx_CopyScale((s32)arg0->mtx,(s32)arg0->mtx,&arg0->f7C);
 IzMtx_Copy(arg0->fD0->f10_m,(s32)arg0->mtx);
 if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)finalSpeed=0.0f;else finalSpeed=gSlgRoot->f50;
 AbkPlayer_Calc(arg0->fD0,finalSpeed);
 GnuEnvChange_dtor(state,-1);
 }
}
#pragma pop

M2C_UNK SlgUnitCursorBase_Phase3Pre(SlgUnitCursorBase *arg0) {
    void fn_801AC5E4(SlgUnitCursorBase *);
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    M2C_UNK AbkPlayer_Draw(AbkPlayer *);
    M2C_UNK AbkPlayer_Update(AbkPlayer *);
    u8 sp8[0x20];

    arg0->fD4 &= ~2;
    fn_801AC5E4(arg0);
    if ((arg0->fD4 & 2) && arg0->fD0 != 0) {
        GnuEnvChange_ctor(sp8, 1, 0x1B59, 0, 0);
        AbkPlayer_Draw(arg0->fD0);
        AbkPlayer_Update(arg0->fD0);
        GnuEnvChange_dtor(sp8, -1);
    }
}

M2C_UNK SlgUnitCursorBase_Procedure(SlgUnitCursorBase *arg0, s32 arg1) {
    void fn_801AC52C(SlgUnitCursorBase *);

    if (arg1 == 0xB) {
        fn_801AC52C(arg0);
        arg0->fD4 |= 4;
    }
}

void SlgUnitCursorBase_StartTrunk(SlgUnitCursorBase *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 AbkNew(s32);
    s32 AbkPlayer_ctor(void *, f32);
    void AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    M2C_UNK GnkErrorf(char *, ...);
    T_lbl_8056FFBC_f68 *SlgUnits_FindById(void *, s32);
    s32 SlgGetCharCategory(s32);
    extern const Str803C3328 SlgUnitCursorBaseStrings;
    extern T_lbl_8056FF68 *gSlgFlag;

    AbkPlayer *obj;
    T_lbl_8056FFBC_f50 *table;
    s32 *entry;
    s32 valid;
    T_fn_801AB8CC_owner *owner;
    T_fn_801AB8CC_data *data;
    f32 ratio;
    f32 divisor;
    s16 num;
    s16 den;
    s32 mode;
    BOOL zero;

    if (arg1 < 0) {
        return;
    }
    if (arg3 != 0 && arg1 == arg0->fC4 && arg2 == arg0->fC8) {
        return;
    }
    obj = arg0->fD0;
    if (obj) {
        SWV_VDELETE((DelObj4 *)obj);
        arg0->fD0 = 0;
    }
    obj = (AbkPlayer *)AbkNew(0xD0);
    if (obj) {
        obj = (AbkPlayer *)AbkPlayer_ctor(obj, 1.0f);
    }
    arg0->fD0 = obj;
    if (!obj) {
        GnkErrorf((char *)SlgUnitCursorBaseStrings.s49);
        arg0->f4 |= 0x40000000;
        return;
    }
    table = gSlgWork->f50;
    entry = table ? &table->f20[gSlgFlag->f8].f0 : 0;
    valid = entry ? *entry : 0;
    arg0->fC0 = valid != 0;
    AbkPlayer_Start(arg0->fD0, arg0->fCC, arg0->fC0, 0, 0, 0);
    arg0->fC4 = arg1;
    ((TrackObj *) arg0->fD0)->v03(arg1, 1);
    if (arg0->fC4 == 2) {
        S8019F284 *mgr = &gSlgWork->f64_s;
        owner = (T_fn_801AB8CC_owner *)mgr->f4;
        data = (T_fn_801AB8CC_data *)SlgUnits_FindById(mgr, arg0->fD8);
        if (!data) {
            obj = arg0->fD0;
            if (obj) {
                SWV_VDELETE((DelObj4 *)obj);
                arg0->fD0 = 0;
            }
            return;
        }
        num = data->f6C;
        if (num <= 0) {
            ratio = 0.0f;
        } else {
            den = data->f6E;
            divisor = IzItoF(num);
            ratio = IzItoF(den) / divisor;
            if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if (ratio < 0.0f) {
                ratio = 0.0f;
            }
        }
        zero = SlgGetCharCategory(owner->f94) == 0;
        if (zero) {
            if (ratio < 0.3f) {
                mode = 4;
            } else if (ratio <= 0.65f) {
                mode = 2;
            } else {
                mode = 0;
            }
        } else {
            if (ratio < 0.3f) {
                mode = 4;
            } else if (ratio <= 0.65f) {
                mode = 3;
            } else {
                mode = 1;
            }
        }
        arg0->fC8 = mode;
        AbkPlayer_SetCurrentMomlistId(arg0->fD0, arg0->fC4, 1, mode);
    } else if (arg2 >= 0) {
        arg0->fC8 = arg2;
        AbkPlayer_SetCurrentMomlistId(arg0->fD0, arg0->fC4, 1, arg2);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801ABB94(SlgCursorInvol *arg0) {
    T_lbl_8056FFBC_f68 *SlgUnits_FindById(void *, s32);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    M2C_UNK CollResult_Init(void *);
    M2C_UNK CollResult_dtor(void *, s32);
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    struct V4 IzVec_Add(const struct V4 *, s32);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    s32 fn_801AC2D0(SlgUnitCursorBase *, ReqA *, ReqB *, void *);
    void fn_801AC3BC(SlgCursorInvol *arg0, struct V4 *arg1, T_lbl_8056FFBC_f68 *arg2);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    
    u8 ctx[0x84];
    f32 box[9];
#ifdef TARGET_PC
    struct V4 swv_line[2]; /* PC: fn_801AC2D0 reads {q2, v} as one 32-byte line; they were adjacent in the PPC frame */
#define q2 swv_line[0]
#define v swv_line[1]
#else
    struct V4 v;
    struct V4 q2;
#endif
    struct V4 q1;
    struct V4 tx;
    struct V4 w;
    struct Quat copy;
    struct Quat res;
    struct V4 tw;
    struct V4 tz;
    struct V4 ty;
    T_fn_801ABB94_p *p;
    T_fn_801AB478_row *q;
    T_lbl_8056FFBC *base;
    S8019F284 *mgr;
    T_lbl_8056FFBC_f68 *obj;
    T_lbl_8056FFBC_f68 *other;
    s32 *pp;
    T_lbl_8056FFBC_f68 *a;
    f32 z;
    f32 m;
    f32 h;

    if (SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8) != 0) {
        base = gSlgWork;
        p = (T_fn_801ABB94_p *)base->f50;
        q = (p != 0 ? &p->f20[gSlgFlag->f8] : 0);
        if ((q != 0 ? q->f0 : 0) == 0) {
            obj = SlgUnits_FindById(base->f64, arg0->fD8);
            SlgUnit_UpdateTransform(obj);
            z = 0.5f * (obj->f280 + obj->f290);
            m = obj->f27C > obj->f28C ? obj->f27C : obj->f28C;
            Vec4Copy_Set((Vec4Copy *)&arg0->f5C, 0.5f * (obj->f278 + obj->f288), obj->f298 + m, z, 1.0f);
            return;
        }
        obj = base->f68;
        mgr = (S8019F284 *)base->f64;
        if ((obj->fA4 & 0x40000000) || !(obj->fA4 & 0x20000000)) {
            fn_801AC3BC(arg0, (struct V4 *)&arg0->f5C, SlgUnits_FindById(mgr, arg0->fD8));
            return;
        }
        if (obj->f3B4 != 0) {
            fn_801AC3BC(arg0, (struct V4 *)&arg0->f5C, SlgUnits_FindById(mgr, arg0->fD8));
            return;
        }
        pp = mgr->fCDC;
        other = (T_lbl_8056FFBC_f68 *)(pp != 0 ? *pp : 0);
        if (other != 0) {
            CollResult_Init(ctx);
            a = SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8);
            SlgUnit_UpdateTransform(a);
            SlgUnit_UpdateTransform((void *)other);
            q1.x = other->f29C;
            q1.y = other->f2A0;
            q1.z = other->f2A4;
            q1.w = other->f2A8;
            other = SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8);
            SlgUnit_UpdateTransform((void *)other);
            tx.x = other->f29C;
            ty.y = other->f2A0;
            tz.z = other->f2A4;
            tw.w = other->f2A8;
            box[0] = a->f278;
            box[1] = a->f27C;
            box[2] = a->f280;
            box[3] = a->f284;
            box[4] = a->f288;
            box[5] = a->f28C;
            box[6] = a->f290;
            box[7] = a->f294;
            h = obj->f298;
            box[8] = a->f298 + h;
            SlgUnit_UpdateTransform(obj);
            q2.x = obj->f29C;
            q2.y = obj->f2A0;
            q2.z = obj->f2A4;
            q2.w = obj->f2A8;
            IzVec_Sub(&res, (s32)&q1, (s32)&q2);
            copy = res;
            v.x = copy.f.x;
            v.y = copy.f.y;
            v.z = copy.f.z;
            v.w = copy.f.w;
            IzVec_Normalize((struct Quat *)&v, (struct Quat *)&v);
            IzVec_Scale((struct Quat *)&v, (struct Quat *)&v, 10000.0f);
            if (((s32 (*)(void *, void *, void *, void *))fn_801AC2D0)(arg0, &q2, box, ctx) != 0) {
                Vec4Copy_Set((Vec4Copy *)&w, 0.0f, 0.0f, -a->f298, 1.0f);
                IzMtx_MultVecRot(&w, obj->f368, &w);
                ((void (*)(void *, struct V4 *, void *))IzVec_Add)(&arg0->f5C, &w, ctx);
            } else {
                fn_801AC3BC(arg0, (struct V4 *)&arg0->f5C, SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8));
            }
            CollResult_dtor(ctx, -1);
        }
    }
#ifdef TARGET_PC
#undef q2
#undef v
#endif
}
#pragma global_optimizer reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801ABF18(SlgUnitCursorBase *arg0, void *arg1);

void fn_801ABF18(SlgUnitCursorBase *arg0, void *arg1) {
T_fn_801AC3BC_cam *GnkEnvGet(s32);
void IzMtx_GetTrans(f32 *, void *);
void HyCamera_GetViewMatrix(s32, void *);
void IzMtx_Transpose(void *, void *);
void IzMtx_GetColumn(void *, void *, s32);
M2C_UNK IzMtx_SetColumn(s32, s32, s32);
M2C_UNK IzMtx_SetTrans(s32, void *);
M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
M2C_UNK IzVec_Cross(f32 *,void *,void *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
f32 mat[12];
struct V4 pos;
struct V4 z;
struct Quat y;
struct Quat x;
struct Quat copy;
struct Quat result;
s32 *entry;
s32 type;
T_lbl_8056FFBC_f50 *table;
struct Cam801AB1EC *cam;
if(SlgUnits_FindById(&gSlgWork->f64_s,arg0->fD8)==0)return;
table=gSlgWork->f50;
if(table)entry=&table->f20[gSlgFlag->f8].f0;else entry=0;
if(entry)type=*entry;else type=0;
if(type==0){
arg0=0;
}else{
IzMtx_GetTrans((f32*)&pos,arg1);
cam=GnkEnvGet(1)->f24;
HyCamera_GetViewMatrix((s32)cam,mat);
IzMtx_Transpose(mat,mat);
IzMtx_GetColumn(&y,mat,1);
IzVec_Normalize(&y,&y);
IzVec_Sub(&result,(s32)&cam->fC0,(s32)&pos);
copy=result;
z.x=copy.f.x;
z.y=copy.f.y;
z.z=copy.f.z;
z.w=copy.f.w;
IzVec_Normalize((struct Quat*)&z,(struct Quat*)&z);
IzVec_Cross((f32*)&x,&y,&z);
IzVec_Normalize(&x,&x);
IzMtx_SetColumn((s32)arg1,0,(s32)&x);
IzMtx_SetColumn((s32)arg1,1,(s32)&y);
IzMtx_SetColumn((s32)arg1,2,(s32)&z);
IzMtx_SetTrans((s32)arg1,&pos);
}
}
#pragma global_optimizer reset

s32 fn_801AC0AC(SlgUnitCursorBase *arg0, T_fn_801AC0AC_arg1 *arg1);

s32 fn_801AC0AC(SlgUnitCursorBase *arg0,T_fn_801AC0AC_arg1 *arg1) {
    T_lbl_8056FFBC_f68 *SlgUnits_FindById(void *, s32);
    T_fn_801AC3BC_cam *GnkEnvGet(s32);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    M2C_UNK CollResult_Init(void *);
    M2C_UNK CollResult_dtor(void *, s32);
    M2C_UNK IzVec_Copy(struct V4 *);
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    struct V4 IzVec_Add(const struct V4 *, s32);
    f32 IzVecDistance(void *, void *);
    f32 IzFAbs(f32);
    s32 fn_801AC2D0(SlgUnitCursorBase *, ReqA *, ReqB *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    
    struct { struct V4 pos; u8 rest[0x74]; } ctx; /* CollResult_Init's work area, the hit position first */
#ifdef TARGET_PC
    struct Quat swv_line[2]; /* PC: fn_801AC2D0 reads {m18, m28} as one 32-byte line; they were adjacent in the PPC frame */
#define m18 swv_line[0]
#define m28 swv_line[1]
#else
    struct Quat m28;
    struct Quat m18;
#endif
    struct Quat v8;
    T_fn_801ABB94_p *p;
    T_fn_801AB478_row *q;
    T_fn_801AB478_row *base;
    struct Cam801AB1EC *cam;
    T_lbl_8056FFBC_f68 *obj;
    T_lbl_8056FFBC_f68 *obj2;
    S8019F284_part *part;
    s32 result;
    f32 d;
    f32 t;

    if (!SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8) ||
        ((p = (T_fn_801ABB94_p *)(((s32)gSlgWork->f50))), (q = (p != 0 ? &p->f20[gSlgFlag->f8] : 0)),
         (q != 0 ? q->f0 : 0) == 0)) {
        return 0;
    }
    if (!(arg0->fBC->f1C & 1)) {
        return 0;
    }
    base = (p != 0 ? &p->f20[gSlgFlag->f8] : 0);
    CollResult_Init(&ctx);
    cam = GnkEnvGet(1)->f24;
    ((void (*)(void *, void *)) IzVec_Copy)(&m18, &cam->fC0);
    IzVec_Sub(&m28, (s32)&cam->fD0, (s32) &m18);
    IzVec_Normalize(&m28, &m28);
    IzVec_Scale(&m28, &m28, 10000.0f);
    result = fn_801AC2D0(arg0, (ReqA *)(&m18), &base->f4C, &ctx);
    if (result != 0) {
        if (SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8) != 0) {
            obj = SlgUnits_FindById(&gSlgWork->f64_s, arg0->fD8);
            SlgUnit_UpdateTransform((void *) obj);
            part = &obj->f278_p;
        } else {
            obj2 = gSlgWork->f68;
            SlgUnit_UpdateTransform((void *) obj2);
            part = &obj2->f278_p;
        }
        ((void (*)(void *, void *, void *)) IzVec_Add)(&v8, (void *) part, (void *) part->f10);
        IzVec_Scale(&v8, &v8, 0.5f);
        v8.f.y = 0.0f;
        ctx.pos.y = 0.0f;
#ifdef TARGET_PC
        d = IzFAbs(IzVecDistance(&ctx, &v8)) / (2.0f * base->f6C); /* PC: f1 = IzVecDistance result per asm */
#else
        IzVecDistance(&ctx, &v8);
        d = ((f32 (*)()) IzFAbs)() / (2.0f * base->f6C);
#endif
        if (d > 1.0f) {
            d = 1.0f;
        }
        if (d < 0.0f) {
            d = 0.0f;
        }
        t = 0.5f * d + 0.5f;
        arg1->fC = 1.0f;
        arg1->f0 = t;
        arg1->f4 = t;
        arg1->f8 = t;
    }
    CollResult_dtor(&ctx, -1);
    return result;
#ifdef TARGET_PC
#undef m18
#undef m28
#endif
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_801AC2D0(SlgUnitCursorBase *arg0, ReqA *arg1, ReqB *arg2, void *arg3);

s32 fn_801AC2D0(SlgUnitCursorBase *arg0,ReqA *arg1,ReqB *arg2, void *arg3) {
    s32 CollCapsuleLine(void *, void *, s32);
    volatile Req req;
    ReqA *a = arg1;
    ReqB *b = arg2;
    s32 b_h;
    s32 b_g;
    s32 b_f;
    s32 b_e;
    s32 b_d;
    s32 b_c;
    s32 b_b;
    s32 b_a;
    s32 type;
    s32 a_h;
    s32 a_g;
    s32 a_f;
    s32 a_e;
    s32 a_d;
    s32 a_c;
    s32 a_b;
    s32 a_a;
    f32 b_i;
    if ((s32)arg1 == 0 || (s32)arg2 == 0) return 0;
    a_a = a->a;
    a_b = a->b;
    a_c = a->c;
    a_d = a->d;
    a_e = a->e;
    a_f = a->f;
    a_g = a->g;
    a_h = a->h;
    type = 4;
    b_a = b->a;
    b_b = b->b;
    b_c = b->c;
    b_d = b->d;
    b_e = b->e;
    b_f = b->f;
    b_g = b->g;
    b_h = b->h;
    b_i = b->i;
    req.a.a = a_a; /* hack: req is volatile to keep the target's store order; a plain local compiles differently */
    req.a.b = a_b;
    req.a.c = a_c;
    req.a.d = a_d;
    req.a.e = a_e;
    req.a.f = a_f;
    req.a.g = a_g;
    req.a.h = a_h;
    req.type = type;
    req.b.a = b_a;
    req.b.b = b_b;
    req.b.c = b_c;
    req.b.d = b_d;
    req.b.e = b_e;
    req.b.f = b_f;
    req.b.g = b_g;
    req.b.h = b_h;
    req.b.i = b_i;
    req.one = 1;
    return ((s32 (*)(void *, void *, s32, void *))CollCapsuleLine)((void *)&req.b, (void *)&req.a, 0, arg3);
}
#pragma global_optimizer reset
void fn_801AC3BC(SlgCursorInvol *arg0, struct V4 *arg1, T_lbl_8056FFBC_f68 *arg2);

void fn_801AC3BC(SlgCursorInvol *arg0, struct V4 *arg1,T_lbl_8056FFBC_f68 *arg2) {
    T_fn_801AC3BC_cam *GnkEnvGet(s32);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    struct V4 IzVec_Add(const struct V4 *, s32);
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    
    struct V4 q;
    struct Quat v;
    T_fn_801AC3BC_cam *cam;

    SlgUnit_UpdateTransform(arg2);
    q.x = arg2->f29C;
    q.y = arg2->f2A0;
    q.z = arg2->f2A4;
    q.w = arg2->f2A8;
    cam = GnkEnvGet(1);
    IzVec_Sub(&v, (s32)&cam->f24->fC0, (s32) &q);
    IzVec_Normalize(&v, &v);
    SlgUnit_UpdateTransform(arg2);
    IzVec_Scale(&v, &v, 2.0f * arg2->f298);
    ((void (*)(struct V4 *, struct Quat *, struct V4 *)) IzVec_Add)(arg1, &v, &q);
}

void fn_801AC474(void *arg0, struct V4 *arg1, T_lbl_8056FFBC_f68 *arg2) {
    T_fn_801AC3BC_cam *GnkEnvGet(s32);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    M2C_UNK IzVec_Copy(struct V4 *);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    struct V4 IzVec_Add(const struct V4 *, s32);
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    
    struct V4 q;
    struct Quat v;
    struct Cam801AB1EC *temp_r31;

    if (arg2 != NULL) {
        SlgUnit_UpdateTransform(arg2);
        q.x = arg2->f29C;
        q.y = arg2->f2A0;
        q.z = arg2->f2A4;
        q.w = arg2->f2A8;
    } else {
#ifdef TARGET_PC
        ((void (*)(void *, void *)) IzVec_Copy)(&q, arg1); /* PC: r4 = arg1 per asm */
#else
        IzVec_Copy(&q);
#endif
    }
    temp_r31 = GnkEnvGet(1)->f24;
    IzVec_Sub(&v, (s32) &q, (s32)&temp_r31->fC0);
    IzVec_Normalize(&v, &v);
    IzVec_Scale(&v, &v, 100.0f);
    ((void (*)(struct V4 *, s32, struct Quat *)) IzVec_Add)(arg1, (s32)&temp_r31->fC0, &v);
}

void fn_801AC52C(SlgUnitCursorBase *arg0);

void fn_801AC52C(SlgUnitCursorBase *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    
    f32 temp_f1;
    s32 *entry;
    s32 i;
    T_lbl_8056FFBC_f50 *temp;

    temp = gSlgWork->f50;
    entry = temp != NULL ? &temp->f20[gSlgFlag->f8].f0 : 0;
    i = (entry != NULL ? *entry : 0) != 0;
    SlgUnitCursorBase_StartTrunk(arg0, arg0->fBC->f4[i], arg0->fBC->fC[i], 1);
    temp_f1 = arg0->fBC->f14[i];
    arg0->f7C = temp_f1;
    arg0->f80 = temp_f1;
    arg0->f84 = temp_f1;
    arg0->f88 = 1.0f;
}

void fn_801AC5E4(SlgUnitCursorBase *arg0);

void fn_801AC5E4(SlgUnitCursorBase *arg0) {
void *list; T_lbl_8056FFBC_f68 *actor;
s32 state,flags,kind;
u32 active;
BOOL busy;
void *world;
s16 size,val;
if((arg0->f4&0x08000000) || !(arg0->f4&0x20000000)) return;
if(Game_IsBusy()) return;
if(gSlgWork->f10!=0) return;
if(!SlgUnits_FindById(&gSlgWork->f64_s,arg0->fD8)) return;
actor=gSlgWork->f68;
list=(u8*)&gSlgWork->f64;
if(!actor) return;
flags=arg0->fBC->f1C&4;
if(!flags && !(actor->fA8&1)) return;
state=actor->f3F8;
if((u32)(state-6)>3) return;
if(!flags) {
s32 padding;
s16 remainder, divisor, value;
divisor=actor->f7E;
value=actor->f7A;
remainder=value%divisor;
padding=remainder!=0 ? remainder : divisor;
if((s16)((s16)(value+(divisor-padding))/divisor)<=0) return;
}
if(!(actor->f54&0x100000)) return;
kind=arg0->f48;
switch(kind) {
case 0:
if(SlgUnits_FindById(list,arg0->fD8)->f3B4==0) {
if(!(SlgUnits_FindById(&gSlgWork->f64_s,arg0->fD8)->f60&1)) return;
} else if(SlgUnits_FindById(&gSlgWork->f64_s,arg0->fD8)->f3B4==3) {
if(!(SlgUnits_FindById(&gSlgWork->f64_s,arg0->fD8)->f60&2)) return;
}
break;
case 2: case 3:
if(!(SlgUnits_FindById(list,arg0->fD8)->f60&8)) return;
break;
case 8:
if(!(SlgUnits_FindById(list,arg0->fD8)->f60&4)) return;
break;
}
arg0->fD4|=3;
if((arg0->fBC->f1C&8) &&
(actor->f94==6 || actor->f94==0xC356)) {
if(actor->fAC&0x400) arg0->fD4&=~2;
if(state==7) arg0->fD4&=~2;
}
if(actor->fAC&0x100) arg0->fD4&=~2;
}

void *SlgUnitCursorBase_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitCursorBase_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitCursorBase_dtor(SlgUnit *, s32);
    SlgUnitCursorBase_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

void SlgUnitCursorBase_Procedure_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitCursorBase_Procedure(SlgUnitCursorBase *, s32);
    SlgUnitCursorBase_Procedure((SlgUnitCursorBase *)(arg0 - 0x34), arg1);
}

M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);

#ifdef TARGET_PC
extern const u8 lbl_803C3208[288] = { 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 11, 0, 0, 0, 1, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 3, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 10, 0, 0, 0, 3, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 10, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 11, 0, 0, 0, 5, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 11, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 205, 204, 76, 63, 6, 0, 0, 0, 7, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 128, 63, 0, 0, 128, 63, 7, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 0, 0, 128, 63, 0, 0, 0, 63, 10, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803C3208[288] = { 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 1, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 2, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 2, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 5, 0, 0, 0, 2, 0, 0, 0, 2, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 3, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 76, 204, 205, 0, 0, 0, 6, 0, 0, 0, 7, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 2, 63, 128, 0, 0, 63, 0, 0, 0, 0, 0, 0, 10 };
#endif
extern const Str803C3328 SlgUnitCursorBaseStrings = {
    "[SLG][SlgUnitCursorBase] Initialized.",
    "[SLG][SlgUnitCursorBase] Released.",
    "[SLG][SlgUnitCursorBase][Err] StartTrunk() A memory is insufficient."
};

} /* extern "C" */
