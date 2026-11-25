/* Functions from 0x801558B4 to 0x80156ED8, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgArmsInfoCoop.h"
#include "cls/GnuParts.h"
#include "cpp/IzBase.hpp"

typedef struct Str803C01DC {
    /* 0x000 */ char s0[0x24]; /* "[SLG][SlgArmsInfoCoop] Initialized." */
    /* 0x024 */ char s24[0x21]; /* "[SLG][SlgArmsInfoCoop] Released." */
    /* 0x045 */ char s45[0x2E]; /* "[SlgArmsInfoCoop][Main] m_uUnitNum error.(%d)" */
    /* 0x073 */ u8 pad73[0x1];
} Str803C01DC;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
#include "cls/SlgArmsPrimitiveGauge.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80155A90_context T_fn_80155A90_context;
typedef struct T_fn_80155A90_context_f3C T_fn_80155A90_context_f3C;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xBC]; \
    s16 fBC; \
    s16 fBE;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80155A90_context_MEMBERS \
    u8 p0[0x3C]; \
    struct T_fn_80155A90_context_f3C *f3C; \
    u32 f40;
struct T_fn_80155A90_context { T_fn_80155A90_context_MEMBERS };
#define T_fn_80155A90_context_f3C_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_80155A90_context_f3C *fC;
struct T_fn_80155A90_context_f3C { T_fn_80155A90_context_f3C_MEMBERS };

typedef struct Motion80156A84 {
    s32 type;
    f32 a,b,c,x,y;
} Motion80156A84;

struct ObjBase {
    u8 pad[0x10];
};
/* SlgArmsInfoCoopLayout: the layout table of the unit's parts (SlgArmsBase_SetupSprLayout); f10 is a tag filled by the static initialiser */
typedef struct Layout801558B4 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u32 f10;
    s32 f14;
    f32 f18;
} Layout801558B4;
/* a unit/character record (SlgArmsSmallNCCreateInst's first parameter, include/cls/S80163DF0.h without the gauge fields) */
typedef struct Chara801558B4 {
    u8 p0[0x6C];
    s16 f6C;
    s16 f6E;
    u8 p70[0x2];
    s16 f72;
    s16 f74;
    u8 p76[0x1A];
    u32 f90;
    s32 f94;
    u8 p98[0xC];
    s32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u8 pB0[0x188];
    void *f238;
    u8 p23C[0x218];
    u32 f454;
} Chara801558B4;
typedef struct Gauge801558B4 {
    u8 p0[0x1C];
    void *f1C;
} Gauge801558B4;
/* SlgArmsInfoCoop as this unit uses it (include/cls/SlgArmsInfoCoop.h has the lists as scalars / padding) */
typedef struct Obj804026CC_801558B4 {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x18];
    void *f34;
    u8 p38[0x14];
    s32 f4C;
    u8 p50[0x4];
    f32 f54;
    u8 p58[0x8];
    SlgArmsSprite **f60;
    s32 f64;
    Gauge801558B4 **f68;
    s32 f6C;
    void **f70;
    u8 p74[0x18];
    void *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    f32 f9C;
    f32 fA0;
    u8 pA4[0x38];
    s32 fDC;
    s32 fE0;
    s32 fE4;
    s32 fE8;
    s32 fEC;
    u32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    u8 p100[0x4];
    s32 f104;
    u8 p108[0x34];
    s32 f13C;
    u8 p140[0x54];
    SlgArmsSprite *f194[7];
    Chara801558B4 *f1B0;
    Chara801558B4 *f1B4[7];
    u32 f1D0;
    SlgArmsSprite *f1D4[6];
    u8 p1EC[0x4];
    f32 f1F0;
    f32 f1F4;
} Obj804026CC_801558B4;

static inline void DeleteSlot55A90(Obj804026CC_801558B4 *self, u32 i) { if (self->f1D4[i]) { SWV_VDELETE((IzBaseV *)self->f1D4[i]); self->f1D4[i] = 0; } }

void SlgArmsInfoCoop_Kill(Obj804026CC_801558B4 *arg0);
void SlgArmsInfoCoop_Phase3Pre(Obj804026CC_801558B4 *arg0);
void SlgArmsInfoCoop_ReleaseNC(Obj804026CC_801558B4 *arg0);
M2C_UNK GnkPrintf(const char *, ...);
#ifdef TARGET_PC
M2C_UNK SlgArmsBase_Phase3Pre(void *);
#else
M2C_UNK SlgArmsBase_Phase3Pre(void);
#endif
M2C_UNK SlgArmsSprite_Draw(s32);
struct TagObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_TagObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_TagObj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_TagObj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_TagObj, 0x10, void (*)(void *))((void *)this); }
    void *find(u32 a0) { return SWV_VFN(swv_vt_TagObj, 0x14, void * (*)(void *, u32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *find(u32);
#endif
};

extern const Str803C01DC SlgArmsInfoCoopStrings;

/* data (moved from auto_data/rodata_803BF608.c) */
extern const u32 lbl_803C01A8[8] = {
    0, 0, 0, 0x41100000, 0x42AC0000, 0, 0x42AC0000, 0x41100000
};

void *SlgArmsInfoCoop_ctor(Obj804026CC_801558B4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgArmsBase_ctor(void *, s32, s32, s32);
    extern const Str803C01DC SlgArmsInfoCoopStrings;
    extern void *SlgArmsInfoCoop_vtbl[];

    SlgArmsBase_ctor(arg0, arg1, arg2, arg3);
    arg0->f10 = SlgArmsInfoCoop_vtbl;
    arg0->f34 = &SlgArmsInfoCoop_vtbl[14];
    arg0->f0 = 0x43494153;
    arg0->f4C = 0;
    arg0->f194[0] = 0;
    arg0->f1B4[0] = 0;
    arg0->f194[1] = 0;
    arg0->f1B4[1] = 0;
    arg0->f194[2] = 0;
    arg0->f1B4[2] = 0;
    arg0->f194[3] = 0;
    arg0->f1B4[3] = 0;
    arg0->f194[4] = 0;
    arg0->f1B4[4] = 0;
    arg0->f194[5] = 0;
    arg0->f1B4[5] = 0;
    arg0->f194[6] = 0;
    arg0->f1B4[6] = 0;
    arg0->f1B0 = (Chara801558B4 *)arg3;
    arg0->f1D0 = 0;
    arg0->f1D4[0] = 0;
    arg0->f1D4[1] = 0;
    arg0->f1D4[2] = 0;
    arg0->f1D4[3] = 0;
    arg0->f1D4[4] = 0;
    arg0->f1D4[5] = 0;
    arg0->f4 &= ~0x10000000;
    GnkPrintf(SlgArmsInfoCoopStrings.s0);
    return arg0;
}

void *SlgArmsInfoCoop_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsInfoCoop_Kill(Obj804026CC_801558B4 *arg0) {
    u32 i;

    GnkPrintf(SlgArmsInfoCoopStrings.s24);
    for (i = 0; i < 6; i++) {
        if (arg0->f1D4[i] != 0) {
            SWV_VDELETE((IzBaseV *)arg0->f1D4[i]);
            arg0->f1D4[i] = 0;
        }
    }
    SlgArmsInfoCoop_ReleaseNC(arg0);
    arg0->f18 |= 0x80000000;
}

void SlgArmsInfoCoop_Phase2Pre(Obj804026CC_801558B4 *arg0) {
 s32 ArmsSysIsResourcePreLoadReady(s32);
 void *ArmsSysGetResourcePreLoad(s32);
 M2C_UNK SlgArmsBase_CreateSpr(void*,s32,void*,s32);
 M2C_UNK SlgArmsBase_Error(void*,const char*,...);
 s32 SlgArmsBase_CountDown(void*);
 void SlgArmsInfoCoop_Setup(Obj804026CC_801558B4 *arg0);
 void SlgArmsInfoCoop_SlideOut(Obj804026CC_801558B4 *);
#ifdef TARGET_PC
 void SlgArmsInfoCoop_DeleteSlot(Obj804026CC_801558B4 *,s32);
#else
 void SlgArmsInfoCoop_DeleteSlot(void*,s32);
#endif
 void *GnkNew(u32);
 void *SlgArmsSprite_ctor(void*,void*,s32);
 u32 fn_801CC49C(Chara801558B4 **,s32*);
 
 s32 p[8];
 T_fn_80155A90_context *context;
 u32 i;
 SlgArmsSprite *obj; T_fn_80155A90_context_f3C *res;
 if((arg0->f4&0x40000000) || arg0->f4C==5) return;
 switch(arg0->f4C) {
 case 0:
 if(!ArmsSysIsResourcePreLoadReady(0)) return;
 p[0]=0;p[2]=-1;p[3]=8;p[4]=-1;p[6]=-1;p[7]=4;p[1]=7;p[5]=1;
 arg0->f1D0=fn_801CC49C(arg0->f1B4,p);
 if(!arg0->f1D0) {
 arg0->f4|=0x40000000;arg0->f4C=5;return;
 }
 context=(T_fn_80155A90_context *)ArmsSysGetResourcePreLoad(0);
 SlgArmsBase_CreateSpr(arg0,24,context,1);
 switch(arg0->f1D0) {
 case 1: SlgArmsInfoCoop_DeleteSlot(arg0,0);SlgArmsInfoCoop_DeleteSlot(arg0,1);SlgArmsInfoCoop_DeleteSlot(arg0,2);SlgArmsInfoCoop_DeleteSlot(arg0,3);SlgArmsInfoCoop_DeleteSlot(arg0,4);break;
 case 2: SlgArmsInfoCoop_DeleteSlot(arg0,0);SlgArmsInfoCoop_DeleteSlot(arg0,1);SlgArmsInfoCoop_DeleteSlot(arg0,3);SlgArmsInfoCoop_DeleteSlot(arg0,4);break;
 case 3: SlgArmsInfoCoop_DeleteSlot(arg0,0);SlgArmsInfoCoop_DeleteSlot(arg0,2);SlgArmsInfoCoop_DeleteSlot(arg0,4);break;
 case 4: SlgArmsInfoCoop_DeleteSlot(arg0,0);SlgArmsInfoCoop_DeleteSlot(arg0,4);break;
 case 5: SlgArmsInfoCoop_DeleteSlot(arg0,4);break;
 case 6:break;
 default:SlgArmsBase_Error(arg0,SlgArmsInfoCoopStrings.s45,arg0->f1D0);return;
 }
 for(i=0;i<6;i++) {
 DeleteSlot55A90(arg0,i);
 obj=(SlgArmsSprite *)GnkNew(0x200);
 if(obj) {
 res=context->f3C;
 if(!res || context->f40<=3) res=0;
 else res=res->fC;
 obj=(SlgArmsSprite *)SlgArmsSprite_ctor(obj,res,-1);
 }
 arg0->f1D4[i]=obj;
 if(obj) {
 obj->fE8=94;
 obj=arg0->f1D4[i];
 obj->fF0|=0x1000;
 }
 }
 SlgArmsInfoCoop_Setup(arg0);
 arg0->f4C=1;
 arg0->f54=5.0f;
 arg0->f4|=0x10000000;
 case 1:
 if(SlgArmsBase_CountDown(arg0)) arg0->f4C=2;
 break;
 case 3:
 if(arg0->f4&0x10000000) SlgArmsInfoCoop_SlideOut(arg0);
 arg0->f4C=4;arg0->f54=10.0f;break;
 case 4:if(SlgArmsBase_CountDown(arg0)) arg0->f4C=5;break;
 }
}

void SlgArmsInfoCoop_Phase2Post(Obj804026CC_801558B4 *arg0) {
void SlgArmsBase_Phase2Post(void *);
if ((arg0->f4&0x40000000) || arg0->f4C==5) return;
SlgArmsBase_Phase2Post(arg0);
}

void SlgArmsInfoCoop_Phase3Pre(Obj804026CC_801558B4 *arg0) {
    u32 i;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f4C) {
    case 5:
    case 0:
        return;
    default:
#ifdef TARGET_PC
        SlgArmsBase_Phase3Pre(arg0);
#else
        SlgArmsBase_Phase3Pre();
#endif
        for (i = 0; i < 6; i++) {
            if (arg0->f1D4[i] != 0) {
                SlgArmsSprite_Draw((s32) arg0->f1D4[i]);
            }
        }
        for (i = 0; i < 7; i++) {
            if (arg0->f194[i] != 0) {
                SlgArmsSprite_Draw((s32) arg0->f194[i]);
            }
        }
    }
}

void SlgArmsInfoCoop_Phase3Post(Obj804026CC_801558B4 *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Post(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Post();
#endif
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 5:
    case 0:
        return;
    default:
#ifdef TARGET_PC
        SlgArmsBase_Phase3Post(arg0);
#else
        SlgArmsBase_Phase3Post();
#endif
    }
}

void SlgArmsInfoCoop_SetUnit(Obj804026CC_801558B4 *arg0, Chara801558B4 *arg1) {
    void SlgArmsInfoCoop_Setup(Obj804026CC_801558B4 *arg0);
    arg0->f1B0 = arg1;
    SlgArmsInfoCoop_Setup(arg0);
    arg0->f4C = 2;
}

void SlgArmsInfoCoop_Setup(Obj804026CC_801558B4 *arg0){
M2C_UNK SlgArmsBase_ClearSprCoordinates(void*);
M2C_UNK SlgArmsBase_SetupSprLayout(void*,void*);
void SlgArmsInfoCoop_SetupGauge(Obj804026CC_801558B4 *,Chara801558B4 *,Chara801558B4 **);
s32 SlgArmsInfoCoop_GetSlotSpr(Obj804026CC_801558B4 *,s32);
SlgArmsSprite *SlgArmsSmallNCCreateInst(Chara801558B4 *,s32);
M2C_UNK SlgArmsSprite_AttachSpriteToBone(void*,void*,void*);
void SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
s32 fn_80169A2C(void*,s32,s32);
M2C_UNK IzMemCopy(void*,void*,s32);
extern Layout801558B4 SlgArmsInfoCoopLayout[];
extern T_lbl_8056FFBC *gSlgWork;
extern s32 lbl_8056F500;
extern s32 lbl_8056F504;

Chara801558B4 *members[5];
s32 ready[5];
Motion80156A84 m1,m2,m3,m4,m5;
u32 tagA,tagB,tagC,tagD;
Chara801558B4 *owner; SlgArmsSprite *obj; void *res; T_lbl_8056FFBC *context;
Chara801558B4 **out,**mp;
s32 *rp;
s32 count,mainReady,i,j,level,priority,index,key,n;
s32 memberCount,loops;
u32 k,flags;
f32 py;
f32 y;
Chara801558B4 *member;
owner=arg0->f1B0;count=0;
SlgArmsBase_ClearSprCoordinates(arg0);SlgArmsBase_SetupSprLayout(arg0,SlgArmsInfoCoopLayout);
for(i=0;i<6;i++){obj=arg0->f1D4[i];if(obj)obj->fF0&=~0x8000;}
for(i=0;i<5;i++){members[i]=0;ready[i]=0;}
context=gSlgWork;
mainReady=owner->f74>=context->f50->fBC;
out=members;rp=ready;
for(k=0;k<arg0->f1D0;k++){
member=arg0->f1B4[k];
if(member->f90!=owner->f90){
members[count]=member;
ready[count]=member->f74>=context->f50->fBE;count++;
}}
for(i=0;i<arg0->f64;i++){
obj=arg0->f60[i];if(obj){
if(i<=4||i==21)priority=60;else if(i<=9)priority=50;else if(i<=19||(u32)(i-22)<=1)priority=70;else priority=60;
obj->fE8=priority;
arg0->f60[i]->fF0|=0x1000;
arg0->f60[i]->f128|=0x4000;
}}
y=0.0f;
for(i=0;i<5;i++){
obj=arg0->f60[i];
if(obj){
obj->f9C=(-800.0f);
obj->fF0|=0x80000000;
obj->fA0=80.0f*y+60.0f;
obj->fF0|=0x80000000;
}
y+=1.0f;
}
{
s32 i,index;
Chara801558B4 **mp;
s32 priority,j,level;
mp=members;
for(i=5,j=0,priority=3;i<10;i++,priority+=4,j++){
index=priority+17;
obj=arg0->f60[i];if(obj){
obj->f9C=(-800.0f);obj->fF0|=0x80000000;
level=fn_80169A2C(gSlgWork->f50,owner->f94,(*mp)->f94);
if(level>4)level=4;if(level<0)level=0;
if(level>=4)SlgArmsSprite_SetAction(arg0->f60[i],j+20,0,-1,0.0f,0.0f);
else SlgArmsSprite_SetAction(arg0->f60[i],priority-level,0,-1,0.0f,0.0f);
mp++;
}}
}
obj=arg0->f60[21];obj->f9C=(-800.0f);obj->fF0|=0x80000000;
obj=arg0->f60[20];obj->f9C=(-800.0f);obj->fF0|=0x80000000;
if(!mainReady){
arg0->f1D4[5]->f128|=0x4000;
SlgArmsSprite_SetAction(arg0->f1D4[5],0,0,-1,0.0f,0.0f);
tagA=SWV_FOURCC(0x534c4c48);key=__lwbrx(&tagA,0);
res=((TagObj*)arg0->f60[21])->find(key);
SlgArmsSprite_AttachSpriteToBone(arg0->f60[21],arg0->f1D4[5],res);

}
{
u32 *tagPtr;
s32 i;
s32 *rp;
Obj804026CC_801558B4 *walk;
s32 j;
walk=arg0;rp=ready;tagPtr=&tagB;
for(i=0,j=0;i<5;i++,walk=(Obj804026CC_801558B4 *)&walk->f4,j+=4){
obj=arg0->f60[i];if(obj){
if(*rp){m1.x=obj->f9C;m1.a=0.0f;m1.type=1;m1.y=0.0f;m1.b=0.25f;m1.c=0.0f;IzMemCopy(&obj->f16C,&m1,0x18);
}else{
m2.x=obj->f9C;m2.a=0.0f;m2.type=1;m2.y=(-30.0f);m2.b=0.25f;m2.c=0.0f;IzMemCopy(&obj->f16C,&m2,0x18);

obj=walk->f1D4[0];if(obj){
obj->f128|=0x4000;
SlgArmsSprite_SetAction(walk->f1D4[0],0,0,-1,0.0f,0.0f);
tagB=SWV_FOURCC(0x534c4c42);key=__lwbrx(tagPtr,0);
res=((TagObj*)arg0->f60[i])->find(key);
SlgArmsSprite_AttachSpriteToBone(*(SlgArmsSprite **)((u8*)arg0->f60+j),walk->f1D4[0],res);

}}
rp++;
}}
}
for(i=5;i<10;i++){obj=arg0->f60[i];if(obj){m3.x=obj->f9C;m3.a=0.0f;m3.type=1;m3.y=0.0f;m3.b=0.25f;m3.c=0.0f;IzMemCopy(&obj->f16C,&m3,0x18);
}}
obj=arg0->f60[20];m4.x=obj->f9C;m4.a=0.0f;m4.type=1;m4.y=0.0f;m4.b=0.25f;m4.c=0.0f;IzMemCopy(&obj->f16C,&m4,0x18);

obj=arg0->f60[21];m5.x=obj->f9C;m5.a=0.0f;m5.type=1;m5.y=0.0f;m5.b=0.25f;m5.c=0.0f;IzMemCopy(&obj->f16C,&m5,0x18);

n=0;SlgArmsInfoCoop_ReleaseNC(arg0);

for(i=0;i<count;i++){
obj=SlgArmsSmallNCCreateInst(members[i],0x3d);arg0->f194[i]=obj;
if(obj){
index=SlgArmsInfoCoop_GetSlotSpr(arg0,n);if(index>=0){
tagC=SWV_FOURCC(0x534c4c41);key=__lwbrx(&tagC,0);
res=((TagObj*)arg0->f60[index])->find(key);
SlgArmsSprite_AttachSpriteToBone(arg0->f60[index],arg0->f194[i],res);

if(!ready[i]||owner->f454!=members[i]->f454||(members[i]->fAC&1))
arg0->f194[i]->f74=lbl_8056F500;
}n++;
}
}
{
struct {SlgArmsSprite **value;} slot;
slot.value=&arg0->f194[i];
slot.value[0]=SlgArmsSmallNCCreateInst(owner,0x3d);
if(slot.value[0]){tagD=SWV_FOURCC(0x534c4c47);key=__lwbrx(&tagD,0);
res=((TagObj*)arg0->f60[21])->find(key);
SlgArmsSprite_AttachSpriteToBone(arg0->f60[21],slot.value[0],res);

if(!mainReady)slot.value[0]->f74=lbl_8056F504;
}
}
((void(*)(void*,void*,Chara801558B4**,s32,s32*))SlgArmsInfoCoop_SetupGauge)(arg0,owner,members,mainReady,ready);
}
void SlgArmsInfoCoop_SetupGauge(Obj804026CC_801558B4 *arg0, Chara801558B4 *arg1, Chara801558B4 **arg2) {
    typedef struct { s32 v[8]; } Rect801566A4;
    M2C_UNK SlgArmsBase_CreatePrimitiveGauge(void *, s32);
    M2C_UNK fn_8014BE10(void *, s32);
    M2C_UNK Obj803EC4A8_AddQuadSegment(void *, void *, void *, void *, void *);
    M2C_UNK SlgArmsSprite_SetupCoordinatePrim(void *, void *, void *);
    M2C_UNK SlgArmsPrimitiveGauge_SetupHp(void *, s32, void *, f32);
    M2C_UNK fn_8015D498(void *, s32, void *, f32);
    s32 SlgArmsInfoCoop_GetSlotSpr(Obj804026CC_801558B4 *, s32);
    f32 IzItoF(s32);
    extern const u32 lbl_803C01A8[];
    
    Rect801566A4 rect;
    u32 tagA, tagB, tagC, tagD;
    s32 i;
    s32 count;
    s32 idx;
    s32 key;
    void *res;
    f32 lo, hi, ratio;

    SlgArmsBase_CreatePrimitiveGauge(arg0, arg0->f1D0 * 2);
    fn_8014BE10(arg0, 1);
    rect = (*(const Rect801566A4 *)lbl_803C01A8);
    Obj803EC4A8_AddQuadSegment(*arg0->f70, &rect.v[0], &rect.v[2], &rect.v[4], &rect.v[6]);
    hi = 1.0f;
    lo = 0.0f;
    count = 0;
    for (i = 0; i < arg0->f6C; i += 2) {
        arg0->f68[i]->f1C = *arg0->f70;
        arg0->f68[i + 1]->f1C = *arg0->f70;
        if (i == 0) {
            {
                s32 maximum = arg1->f6C;
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = arg1->f6E;
                    f32 denom = IzItoF(maximum);
                    ratio = IzItoF(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                SlgArmsPrimitiveGauge_SetupHp(arg0->f68[i], 0x3E, arg1, ratio);
            }
            {
                s32 maximum = arg1->f72;
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = arg1->f74;
                    f32 denom = IzItoF(maximum);
                    ratio = IzItoF(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(arg0->f68[i + 1], 0x3E, arg1, ratio);
            }
            tagA = SWV_FOURCC(0x534C4C48);
            key = __lwbrx(&tagA, 0);
            res = ((TagObj *)arg0->f60[21])->find(key);
            SlgArmsSprite_SetupCoordinatePrim(arg0->f60[21], arg0->f68[i], res);
            tagB = SWV_FOURCC(0x534C4C4B);
            key = __lwbrx(&tagB, 0);
            res = ((TagObj *)arg0->f60[21])->find(key);
            SlgArmsSprite_SetupCoordinatePrim(arg0->f60[21], arg0->f68[i + 1], res);
        } else {
            {
                s32 maximum = (*arg2)->f6C;
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = (*arg2)->f6E;
                    f32 denom = IzItoF(maximum);
                    ratio = IzItoF(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                SlgArmsPrimitiveGauge_SetupHp(arg0->f68[i], 0x3E, *arg2, ratio);
            }
            {
                s32 maximum = (*arg2)->f72;
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = (*arg2)->f74;
                    f32 denom = IzItoF(maximum);
                    ratio = IzItoF(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(arg0->f68[i + 1], 0x3E, *arg2, ratio);
            }
            idx = SlgArmsInfoCoop_GetSlotSpr(arg0, count);
            if (idx >= 0) {
                tagC = SWV_FOURCC(0x534C4C42);
                key = __lwbrx(&tagC, 0);
                res = ((TagObj *)arg0->f60[idx])->find(key);
                SlgArmsSprite_SetupCoordinatePrim(arg0->f60[idx], arg0->f68[i], res);
                tagD = SWV_FOURCC(0x534C4C45);
                key = __lwbrx(&tagD, 0);
                res = ((TagObj *)arg0->f60[idx])->find(key);
                SlgArmsSprite_SetupCoordinatePrim(arg0->f60[idx], arg0->f68[i + 1], res);
            }
            arg2++;
            count++;
        }
    }
}

void SlgArmsInfoCoop_SlideOut(Obj804026CC_801558B4 *arg0) {
M2C_UNK IzMemCopy(void *,void *,s32);

Motion80156A84 first,second,third;
SlgArmsSprite *obj;
s32 offset,i;
f32 x;
for(i=0,offset=0;i<10;i++,offset+=4) {
obj=arg0->f60[i];
if(obj){
first.x=obj->f9C;
first.a=0.0f;
first.type=1;
first.y=(-800.0f);
first.b=0.25f;
first.c=0.0f;
IzMemCopy(&obj->f16C,&first,0x18);
}
}
obj=arg0->f60[20];
x=obj->f9C;
second.a=0.0f;
second.type=1;
second.x=x;
second.y=(-800.0f);
second.b=0.25f;
second.c=0.0f;
IzMemCopy(&obj->f16C,&second,0x18);
obj=arg0->f60[21];
x=obj->f9C;
third.a=0.0f;
third.type=1;
third.x=x;
third.y=(-800.0f);
third.b=0.25f;
third.c=0.0f;
IzMemCopy(&obj->f16C,&third,0x18);
}

void SlgArmsInfoCoop_ReleaseNC(Obj804026CC_801558B4 *arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (arg0->f194[i] != 0) {
            SWV_VDELETE((IzBaseV *)arg0->f194[i]);
            arg0->f194[i] = 0;
        }
    }
}

void SlgArmsInfoCoop_DeleteSlot(Obj804026CC_801558B4 *arg0,s32 arg1) {
IzBaseV *p;
s32 index;
index=arg1;
p=(IzBaseV *)arg0->f60[index];
if(p){SWV_VDELETE(p);arg0->f60[index]=0;}
index=arg1+5;
p=(IzBaseV *)arg0->f60[index];
if(p){SWV_VDELETE(p);arg0->f60[index]=0;}
index=arg1+10;
p=(IzBaseV *)arg0->f60[index];
if(p){SWV_VDELETE(p);arg0->f60[index]=0;}
index=arg1+15;
p=(IzBaseV *)arg0->f60[index];
if(p){SWV_VDELETE(p);arg0->f60[index]=0;}
}

s32 SlgArmsInfoCoop_GetSlotSpr(Obj804026CC_801558B4 *arg0, s32 arg1) {
    s32 ids[5] = {0, 1, 2, 3, 4};
    s32 i;
    for (i = 0; i < 5; i++) {
        if (arg0->f60[ids[i]] != 0 && --arg1 < 0) {
            return ids[i];
        }
    }
    return -1;
}

/* .rodata tail 0x803C01DC-0x803C0250 (the unit's message strings) */
extern const Str803C01DC SlgArmsInfoCoopStrings = {
    "[SLG][SlgArmsInfoCoop] Initialized.",
    "[SLG][SlgArmsInfoCoop] Released.",
    "[SlgArmsInfoCoop][Main] m_uUnitNum error.(%d)"
};

/* data (moved from auto_data/data_80402370.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgArmsInfoCoop_dtor_thunk(s32, s32);
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();
Layout801558B4 SlgArmsInfoCoopLayout[25] = {
    { 0, 0x19, 0, -1, 0, 0, 0.0f },
    { 1, 0x19, 0, -1, 0, 0, 0.0f },
    { 2, 0x19, 0, -1, 0, 0, 0.0f },
    { 3, 0x19, 0, -1, 0, 0, 0.0f },
    { 4, 0x19, 0, -1, 0, 0, 0.0f },
    { 5, 0, 0, -1, 0, 0, 0.0f },
    { 6, 4, 0, -1, 0, 0, 0.0f },
    { 7, 8, 0, -1, 0, 0, 0.0f },
    { 8, 0xC, 0, -1, 0, 0, 0.0f },
    { 9, 0x10, 0, -1, 0, 0, 0.0f },
    { 0xA, 0x1D, 1, 0, 0, 0, 0.0f },
    { 0xB, 0x1D, 1, 1, 0, 0, 0.0f },
    { 0xC, 0x1D, 1, 2, 0, 0, 0.0f },
    { 0xD, 0x1D, 1, 3, 0, 0, 0.0f },
    { 0xE, 0x1D, 1, 4, 0, 0, 0.0f },
    { 0xF, 0x1D, 2, 0xA, 0, 0, 11.0f },
    { 0x10, 0x1D, 2, 0xB, 0, 0, 11.0f },
    { 0x11, 0x1D, 2, 0xC, 0, 0, 11.0f },
    { 0x12, 0x1D, 2, 0xD, 0, 0, 11.0f },
    { 0x13, 0x1D, 2, 0xE, 0, 0, 11.0f },
    { 0x14, 0x1B, 0, -1, 0, 0, 0.0f },
    { 0x15, 0x1A, 0, -1, 0, 0, 0.0f },
    { 0x16, 0x1D, 1, 0x15, 0, 0, 0.0f },
    { 0x17, 0x1D, 2, 0x16, 0, 0, 11.0f },
    { -1, 0, 0, 0, 0, 0, 0.0f }
};
void *SlgArmsInfoCoop_vtbl[19] = {
    0, 0, &SlgArmsInfoCoop_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsInfoCoop_Phase2Pre, &SlgArmsInfoCoop_Phase2Post, &SlgArmsInfoCoop_Phase3Pre,
    &SlgArmsInfoCoop_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsInfoCoop_Kill, 0, 0,
    &SlgArmsInfoCoop_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage
};

/* ---- text_80156E50.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern Layout801558B4 SlgArmsInfoCoopLayout[];

void SlgArmsInfoCoop_InitTables(void) {
Layout801558B4 *base = SlgArmsInfoCoopLayout;
u32 a,b,c,d,e,f;
u32 value;
a= SWV_FOURCC(0x534C4C42);
value=__lwbrx(&a,0);
base[10].f10=value;
b= SWV_FOURCC(0x534C4C42);
value=__lwbrx(&b,0);
base[11].f10=value;
c= SWV_FOURCC(0x534C4C42);
value=__lwbrx(&c,0);
base[12].f10=value;
d= SWV_FOURCC(0x534C4C42);
value=__lwbrx(&d,0);
base[13].f10=value;
e= SWV_FOURCC(0x534C4C42);
value=__lwbrx(&e,0);
base[14].f10=value;
f= SWV_FOURCC(0x534C4C48);
value=__lwbrx(&f,0);
base[22].f10=value;
}
/* ---- moved from auto/text_80156ED0.c (functions 0x80156ED0-0x80156ED8: same original file) ---- */
void SlgArmsInfoCoop_dtor_thunk(s32 arg0, s32 arg1) {
    ((M2C_UNK (*)(s32, s32))SlgArmsInfoCoop_dtor)(arg0 - 0x34, arg1);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
extern __declspec(section ".ctors") void (*const lbl_803B3120)(void) = SlgArmsInfoCoop_InitTables;
#pragma force_active reset

s32 lbl_8056F500 = -10197916;
s32 lbl_8056F504 = -10197916;

} /* extern "C" */
