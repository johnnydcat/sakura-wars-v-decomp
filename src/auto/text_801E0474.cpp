/* Functions from 0x801E0474 to 0x801E234C, a part of text_801E0474.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AmvCTron: object behind AmvCTron_Phase3Pre:self (inferred from its accesses, s51) */
/* T_AmvCTron_UpdateInput_temp_r31: object behind AmvCTron_UpdateInput:temp_r31 (inferred from its accesses, s51) */
#define T_AmvCTron_UpdateInput_temp_r31_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54; \
    u8 p58[0x8]; \
    u32 f60; \
    u32 f64;
typedef struct T_AmvCTron_UpdateInput_temp_r31 { T_AmvCTron_UpdateInput_temp_r31_MEMBERS } T_AmvCTron_UpdateInput_temp_r31;
/* pointee structs (pointer analysis, s58) */
typedef struct T_releaseRef_ref T_releaseRef_ref;
typedef struct T_AmvCTron_Phase3Pre_b T_AmvCTron_Phase3Pre_b;
typedef struct T_AmvCTron_UpdateInput_temp_r3 T_AmvCTron_UpdateInput_temp_r3;
typedef struct T_AmvCTron_SetPartsAction_p T_AmvCTron_SetPartsAction_p;
typedef struct T_AmvCTron_Release_child T_AmvCTron_Release_child;
typedef struct T_801E0474_7 T_801E0474_7;
#define T_releaseRef_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_releaseRef_ref { T_releaseRef_ref_MEMBERS };
#define T_AmvCTron_Phase3Pre_b_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_AmvCTron_Phase3Pre_b { T_AmvCTron_Phase3Pre_b_MEMBERS };
#define T_AmvCTron_UpdateInput_temp_r3_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_AmvCTron_UpdateInput_temp_r3 { T_AmvCTron_UpdateInput_temp_r3_MEMBERS };
#define T_AmvCTron_SetPartsAction_p_MEMBERS \
    u8 p0[0x98]; \
    struct GnuSpriteParts *f98;
struct T_AmvCTron_SetPartsAction_p { T_AmvCTron_SetPartsAction_p_MEMBERS };
#define T_AmvCTron_Release_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    s32 f48;
struct T_AmvCTron_Release_child { T_AmvCTron_Release_child_MEMBERS };
#define T_801E0474_7_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_801E0474_7 { T_801E0474_7_MEMBERS };

#include "cls/Variant.h"

M2C_UNK IzFree(void *, s32);

static inline void releaseRef(void **slot) {
    T_releaseRef_ref *ref;

    if (slot != NULL) {
        ref = (T_releaseRef_ref *)*slot;
        if (ref != NULL) {
            if (--ref->f8 == 0) {
                IzFree(ref, 0);
            }
        }
    }
}

s32 AmvConductor_TestFlag(void *, s32);

extern void *AmvCTron_vtbl[16];

void *AmvCTron_ctor(AmvCTron *arg0, s32 arg1) {
    M2C_UNK MrsUnit_ctor(void *, s32, s32);

    f32 d;
    f32 c;
    f32 b;
    f32 a;
    s32 zero;
    union {
        s32 raw;
        struct {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
            u32 lo : 2;
            u32 bit2 : 1;
            u32 hi : 29;
#else
            u32 hi : 29;
            u32 bit2 : 1;
            u32 lo : 2;
#endif
        } b;
    } flag;

    MrsUnit_ctor(arg0, arg1, 0x1013);
    zero = 0;
    a = 1.0f;
    b = -100.0f;
    arg0->f10 = AmvCTron_vtbl;
    c = 15.0f;
    arg0->f0 = 0x54434D41;
    d = 0.0f;
    arg0->f94 = (GnkTask *)zero;
    arg0->f98 = (GnuSpriteParts *)zero;
    arg0->f9C = (GnuSpriteParts *)zero;
    arg0->fA0 = (GnuSpriteParts *)zero;
    arg0->fA4 = (GnuSpriteParts *)zero;
    arg0->fA8 = (GnuSpriteParts *)zero;
    arg0->fAC = (GnuSpriteParts *)zero;
    arg0->fB0 = (GnuFile *)zero;
    arg0->fC8 = zero;
    arg0->fB4 = zero;
    arg0->fBC = zero;
    arg0->fEC = a;
    arg0->fB8 = zero;
    flag.raw = zero;
    flag.b.bit2 = 1;
    arg0->fE8 = flag.raw;
    arg0->fF4 = b;
    arg0->fF8 = c;
    arg0->fFC = d;
    arg0->f100 = a;
    arg0->fD0 = 0x7F;
    arg0->fD4 = 0x80;
    arg0->fD8 = 0x81;
    arg0->fDC = 0x82;
    arg0->fE0 = 0x83;
    arg0->fE4 = 0x84;
    return arg0;
}

void AmvCTron_Release(AmvCTron *);

void *AmvCTron_dtor(AmvCTron *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        arg0->f10 = AmvCTron_vtbl;
        AmvCTron_Release(arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AmvCTron_Phase2Pre(AmvCTron *arg0) {
s32 AmvCTron_IsVisible(AmvCTron *);
s32 GnkTask_New(s32);
void *GnuFile_ctor(void*,void*,void*,void*,s32,s32,s32);
void *GnuChunk_GetChild(s32,u32);
void *GnuSprite_ctor2(void*,void*,void*,void*);
void *GnkNew(s32);
void *GnuSpriteParts_ctor(void*,void*);
M2C_UNK GnkTagErrorf(void *, const char *, ...);
M2C_UNK GnkTagPrintf(void *, const char *, ...);
M2C_UNK AmvCTron_SetupParts(AmvCTron *);
void AmvCTron_UpdateInput(AmvCTron *);
void AmvCTron_UpdateRadio(AmvCTron *);
void AmvCTron_UpdateMenu(AmvCTron *);

void *second; void *resource; GnuSpriteParts *p; s32 data;
s32 i;
AmvCTron *slot;
u32 flags;
if(arg0->fB4>=7 && !AmvCTron_IsVisible(arg0))return;
switch(arg0->fB4) {
default:
arg0->f4|=0x40000000;break;
case 1:
p=(GnuSpriteParts *)GnkTask_New(0x168);
if(p)p=(GnuSpriteParts *)GnuFile_ctor(p, (void *)arg0, (void *)("def+ADV/MOVE"), (void *)("AM_CTRON.AMF"), 1, 0, 0);
arg0->fB0=(GnuFile *)p;arg0->fB4=2;break;
case 2:
flags=arg0->fB0->f4;
if(flags&0x80000000)break;
if(flags&0x40000000) {GnkTagErrorf(arg0,"[AMV] CTRON  ...FILE ERROR");arg0->fB4=-1;break;}
if(!(flags&0x20000000)){GnkTagErrorf(arg0,"[AMV] CTRON  ...FILE NOT READY");break;}
GnkTagPrintf(arg0,"[AMV] CTRON  ...FILE OK");arg0->fB4=3;break;
case 3:
data=arg0->fB0->f48;
if(!data)goto fail;
resource=(void*)GnkTask_New(0x5C);
if(resource) {second=GnuChunk_GetChild(data,1);resource=GnuSprite_ctor2(resource,arg0,GnuChunk_GetChild(data,0),second);}
arg0->f94=(GnkTask *)resource;
if(!resource)goto fail;
arg0->fB4=4;break;
case 4:
if(arg0->f94->f4&0x20000000)arg0->fB4=5;
break;
case 5:
slot=arg0;
for(i=0;i<6;i++,slot = (AmvCTron *)&slot->f4) {
p=(GnuSpriteParts *)GnkNew(0x134);
if(p)p=(GnuSpriteParts *)GnuSpriteParts_ctor(p,arg0->f94);
slot->f98=p;
p->fF0|=0x1000;
}
p=(GnuSpriteParts *)arg0->fB0;
if(p) {
((GnkTaskV*)p)->m800074F8();
arg0->fB0=0;
}
arg0->fB4=6;break;
fail:
GnkTagErrorf(arg0,"[AMV] AMCTron Error (_PHASE_CREATE_OBJECT)");arg0->fB4=-1;break;
case 6:
arg0->fE8|=1;AmvCTron_SetupParts(arg0);arg0->fB4=7;break;
case 7:
AmvCTron_UpdateInput(arg0);
if(arg0->fB8==6)AmvCTron_UpdateRadio(arg0);
else AmvCTron_UpdateMenu(arg0);
break;
case 0:break;
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvCTron_Phase3Pre(AmvCTron *arg0) {
s32 MrsGetUnit(s32);
s32 fn_802065C0(void *);
s32 SysStartMenu_IsOpen(void);
void *GnkEnvGet(s32);
M2C_UNK GnkEnvPush(void);
M2C_UNK GnkEnvSelect(s32);
M2C_UNK HyEnv_CommitAttr(void *);
void GnuParts_DrawRoot(void *);
M2C_UNK GnkEnvPop(void);
s32 AmvCTron_IsVisible(AmvCTron *);

S80362BB0 *a; T_AmvCTron_Phase3Pre_b *b; GnuSpriteParts *p;
s32 flags,equal,kind;
u32 mask;
AmvCTron *self=arg0;
if (self->fB4<7 || !AmvCTron_IsVisible(arg0) || self->fF4<-99.0f) return;
{
a=(S80362BB0 *)MrsGetUnit(0x1000); b=(T_AmvCTron_Phase3Pre_b *)MrsGetUnit(0x1003);
if((a && fn_802065C0(a)) || (b && (b->f4&0x1000)) || SysStartMenu_IsOpen()) return;
{
a=(S80362BB0 *)GnkEnvGet(2);
GnkEnvPush(); GnkEnvSelect(2);
flags=self->fD4;
HyEnv_CommitAttr(a);
mask=0x10000;
a->f120->f42=flags&(mask-1);
p=self->f9C;
kind=p->f114;
equal=p->f118==p->f124;
if ((kind>=0 && kind<7)||(kind>=15 && kind<20)||((kind==7||kind==20)&&!equal)) {
if(kind==1||kind==2||kind==16) p->f128|=0x4000;
else p->f128&=0xBFFF;
GnuParts_DrawRoot(self->f9C);
} else GnuParts_DrawRoot(self->f98);
GnuParts_DrawRoot(self->fA0);
GnuParts_DrawRoot(self->fAC);
GnkEnvPop();
}
}
}
#pragma global_optimizer reset
void AmvCTron_InitTime(AmvCTron *arg0,s32 arg1,s32 arg2){
s32 AmvCTron_IsCreated(AmvCTron *);
GnuSpriteParts *p;
s32 value;
arg0->fC0=arg1;
arg0->fC4=arg2;
arg0->fC8=arg1;
if(AmvCTron_IsCreated(arg0)!=0){
value=arg0->fC8;
p=arg0->fA8;
p->fD4=(((value%100)/2+(value/100)*30)<<16)/360;
p->fF0|=0x80000000;
value=arg0->fC8;
p=arg0->fA4;
p->fD4=((value%100)*6<<16)/360;
p->fF0|=0x80000000;
}
}

s32 AmvCTron_GetTime(AmvCTron *arg0) {
    return arg0->fC8;
}

void AmvCTron_SetTime(AmvCTron *arg0,s32 arg1){
s32 AmvCTron_IsCreated(AmvCTron *);
GnuSpriteParts *p;
s32 value;
if(arg1<arg0->fC0 || arg1>arg0->fC4) return;
arg0->fC8=arg1;
if(AmvCTron_IsCreated(arg0)!=0){
value=arg0->fC8;
p=arg0->fA8;
p->fD4=(((value%100)/2+(value/100)*30)<<16)/360;
p->fF0|=0x80000000;
value=arg0->fC8;
p=arg0->fA4;
p->fD4=((value%100)*6<<16)/360;
p->fF0|=0x80000000;
}
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvCTron_AddTime(AmvCTron *arg0,s32 arg1){
s32 AmvCTron_IsCreated(AmvCTron *);
GnuSpriteParts *p;
s32 value,sum,value2,seconds;
GnuSpriteParts *q;
seconds=arg0->fC8%100+(arg0->fC8/100)*60;
sum=seconds+arg1%100+(arg1/100)*60;
arg0->fC8=sum%60+(sum/60)*100;
if(arg0->fC8<arg0->fC0) arg0->fC8=arg0->fC0;
if(AmvCTron_IsCreated(arg0)!=0){
value=arg0->fC8;
p=arg0->fA8;
p->fD4=(((value%100)/2+(value/100)*30)<<16)/360;
p->fF0|=0x80000000;
value2=arg0->fC8;
q=arg0->fA4;
q->fD4=((value2%100)*6<<16)/360;
q->fF0|=0x80000000;
}
}
#pragma pop
void AmvCTron_SetPartsAction(AmvCTron *, s32, s32, s32);

void AmvCTron_SetMode(AmvCTron *arg0, s32 arg1) {
    void AmvCTron_ClearState(AmvCTron *);
    void AmvCTron_SetOpen(AmvCTron *, s32);

    if (arg1 == 6) {
        arg0->fB8 = 6;
        AmvCTron_ClearState(arg0);
        AmvCTron_SetPartsAction(arg0, 2, 0xA, 0);
        return;
    }
    arg0->fB8 = arg1;
    switch (arg1) {
    default:
        arg0->fBC = 0;
        break;
    case 1:
        arg0->fBC = 1;
        break;
    case 2:
        arg0->fBC = 2;
        break;
    }
    AmvCTron_SetPartsAction(arg0, 2, arg0->fB8 + 8, 0);
    AmvCTron_SetOpen(arg0, 2);
}

s32 AmvCTron_GetMode(AmvCTron *arg0) {
    return arg0->fB8;
}

void AmvCTron_SetState(AmvCTron *arg0, s32 arg1) {
    arg0->fBC = arg1;
}

s32 AmvCTron_GetState(AmvCTron *arg0) {
    return arg0->fBC;
}

s32 AmvCTron_IsCreated(AmvCTron *arg0) {
    return arg0->fE8 & 1;
}

s32 AmvCTron_IsLoaded(AmvCTron *arg0) {
    return arg0->fE8 & 2;
}

void AmvCTron_SetVisible(AmvCTron *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->fE8 = (s32) (arg0->fE8 | 4);
        return;
    }
    arg0->fE8 = (s32) (arg0->fE8 & 0xFFFFFFFB);
}

s32 AmvCTron_IsVisible(AmvCTron *arg0) {
    return arg0->fE8 & 4;
}

void AmvCTron_SetInputEnable(AmvCTron *arg0, s32 arg1) {
    extern void *gGnkPads[];
    T_AmvCTron_UpdateInput_temp_r31 *self;

    if (arg1 != 0) {
        arg0->fE8 |= 8;
        self = (T_AmvCTron_UpdateInput_temp_r31 *)gGnkPads[0];
        self->f2C = 1.0f;
        self->f30 = 15.0f;
        self->f34 = 8.0f;
        return;
    }
    arg0->fE8 &= ~8;
}

s32 AmvCTron_IsInputEnable(AmvCTron *arg0) {
    return arg0->fE8 & 8;
}

void AmvCTron_Load(AmvCTron *arg0) {
    void AmvCTron_SetLoaded(AmvCTron *, s32);
    M2C_UNK AmvCTron_SetupParts(AmvCTron *);

    if (AmvCTron_IsLoaded(arg0) == 0) {
        AmvCTron_Release(arg0);
        arg0->fB4 = 1;
        AmvCTron_SetLoaded(arg0, 1);
        return;
    }
    arg0->fB8 = 0;
    AmvCTron_SetupParts(arg0);
}
void AmvCTron_Unload(AmvCTron *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    s32 AmvConductor_TestFlag(void *, s32);
    void AmvCTron_SetLoaded(AmvCTron *, s32);

    if (AmvConductor_TestFlag((void *)MrsGetUnit(0x1014), 1) == 0) {
        AmvCTron_Release(arg0);
        arg0->fB4 = 0;
        arg0->fE8 &= ~1;
        AmvCTron_SetLoaded(arg0, 0);
    }
}

M2C_UNK AmvCTron_SetupParts(AmvCTron *arg0) {
 void AmvCTron_SetPartsPos(AmvCTron *,f32,f32);
 M2C_UNK GnuSpriteParts_SetAction(void*,s32);
 M2C_UNK GnuSpriteParts_SetFrame(void *, f32);
#ifdef TARGET_PC
 f32 HySprite_GetAnimEndOf(s32,s32);
#else
 M2C_UNK HySprite_GetAnimEndOf(s32,s32);
#endif
 M2C_UNK HySprite_SetAnim(s32,s32);
 s32 HySprite_FindNode(s32,s32,u32);
 M2C_UNK GnuParts_SetParent(void*,void*);

 u32 tag,key;
 f32 start;
 s32 model,result;
    GnuSpriteParts *self;
 T_AmvCTron_Release_child *obj;
    T_801E0474_7 *p;
 if(arg0->fB8==6){AmvCTron_SetMode(arg0,6);return;}
 if(AmvCTron_IsCreated(arg0)) {
 start=-100.0f;arg0->fF4=start;
 arg0->fB8=0;arg0->fBC=0;arg0->fCC=1;
    p = (T_801E0474_7 *)arg0->f9C->f110;
 model=p->f48;
 AmvCTron_SetPartsPos(arg0,start,15.0f);
GnuSpriteParts_SetAction(arg0->f9C,7);
arg0->f9C->fE8=arg0->fD4;
arg0->f9C->f11C=1.0f;
arg0->f9C->f128&=0x7FFF;
arg0->f9C->f128&=0xBFFF;
#ifdef TARGET_PC
GnuSpriteParts_SetFrame(arg0->f9C,HySprite_GetAnimEndOf(model,7)); /* PC: f1 = the end frame HySprite_GetAnimEndOf returned */
#else
HySprite_GetAnimEndOf(model,7);
((M2C_UNK (*)(void *))GnuSpriteParts_SetFrame)(arg0->f9C);
#endif
GnuSpriteParts_SetAction(arg0->f98,22);
arg0->f98->fE8=arg0->fD0;
arg0->f98->f11C=1.0f;
arg0->f98->f128&=0x7FFF;
arg0->f98->f128&=0xBFFF;
#ifdef TARGET_PC
GnuSpriteParts_SetFrame(arg0->f98,HySprite_GetAnimEndOf(model,22)); /* PC: f1 = the end frame HySprite_GetAnimEndOf returned */
#else
HySprite_GetAnimEndOf(model,22);
((M2C_UNK (*)(void *))GnuSpriteParts_SetFrame)(arg0->f98);
#endif
GnuSpriteParts_SetAction(arg0->fA0,8);
self = arg0->fA0;
self->fE8=arg0->fD8;
GnuSpriteParts_SetAction(arg0->fAC,11);
arg0->fAC->fE8=arg0->fE4;
arg0->fAC->f11C=1.0f;
arg0->fAC->f128&=0x7FFF;
arg0->fAC->f128&=0xBFFF;
#ifdef TARGET_PC
GnuSpriteParts_SetFrame(arg0->fAC,HySprite_GetAnimEndOf(model,12)); /* PC: f1 = the end frame HySprite_GetAnimEndOf returned */
#else
HySprite_GetAnimEndOf(model,12);
((M2C_UNK (*)(void *))GnuSpriteParts_SetFrame)(arg0->fAC);
#endif
obj = (T_AmvCTron_Release_child *)arg0->f94;
model=obj->f48;
HySprite_SetAnim(model,8);tag=SWV_FOURCC(0x41444341);
key=__lwbrx(&tag,0);
result=HySprite_FindNode(model,8,key);
arg0->fA4->fDC=result;
arg0->fA8->fDC=result;
GnuSpriteParts_SetAction(arg0->fA4,13);
GnuSpriteParts_SetAction(arg0->fA8,14);
arg0->fA4->fE8=arg0->fDC;
arg0->fA8->fE8=arg0->fE0;
GnuParts_SetParent(arg0->fA4,arg0->fA0);
GnuParts_SetParent(arg0->fA8,arg0->fA0);
}
}
void AmvCTron_ClearState(AmvCTron *arg0) {
    arg0->fBC = 0;
}

void AmvCTron_SetOpen(AmvCTron *arg0, s32 arg1) {
    u32 inactive;

    if (AmvCTron_IsVisible(arg0) == 0 || (inactive = arg0->fB4 == 0, inactive == 1)) {
        return;
    }
    switch (arg1) {
    case 0:
        arg0->fE8 |= 0x10;
        break;
    case 1:
        arg0->fE8 &= ~0x10;
        break;
    case 2:
        arg0->fE8 &= ~0x10;
        arg0->fF4 = -100.0f;
        arg0->fF8 = 15.0f;
        arg0->fFC = 0.0f;
        arg0->f100 = 1.0f;
        break;
    }
}

void AmvCTron_SetPriority(AmvCTron *arg0, s32 arg1) {
    M2C_UNK AmvCTron_SetupParts(AmvCTron *);

    arg0->fD0 = arg1;
    arg0->fD4 = arg1 + 1;
    arg0->fD8 = arg1 + 2;
    arg0->fDC = arg1 + 3;
    arg0->fE0 = arg1 + 4;
    arg0->fE4 = arg1 + 5;
    AmvCTron_SetupParts(arg0);
}

void AmvCTron_CloseMenu(AmvCTron *arg0) {
    if (AmvCTron_IsCreated(arg0) != 0) {
        if (arg0->fB8 == 6) {
            arg0->fBC = 0;
        } else if (arg0->fBC != 0) {
            AmvCTron_SetPartsAction(arg0, 5, 0xC, 1);
            arg0->fBC = 6;
            arg0->fF0 = 0.0f;
            arg0->fCC = 0;
        }
    }
}

s32 AmvCTron_IsBusy(AmvCTron *arg0) {
    AmvCTron *self = (AmvCTron *)arg0;
    if (AmvCTron_IsCreated(arg0) == 0) {
        return 1;
    }
    if (AmvCTron_IsVisible(arg0) == 0) {
        return 0;
    }
    if (arg0->fB8 == 6) {
        return arg0->fBC != 0;
    }
    return self->fBC != 0;
}

s32 AmvCTron_IsRadioLoading(AmvCTron *arg0) {
    if (arg0->fB8 != 6) {
        return 0;
    }
    return (u32)(arg0->fB4 - 1) <= 1;
}

void AmvCTron_SetLoaded(AmvCTron *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->fE8 = (s32) (arg0->fE8 | 2);
        return;
    }
    arg0->fE8 = (s32) (arg0->fE8 & 0xFFFFFFFD);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvCTron_UpdateMenu(AmvCTron *arg0) {
s32 GnkGetFrameInterval(void);s32 MrsGetUnit(s32);
s32 AmvCTron_IsOpen(AmvCTron *);void AmvCTron_SetPartsPosX(AmvCTron *,f32);
s32 AmvCTron_IsInputEnable(AmvCTron *);void AmvCTron_SetPartsAction(AmvCTron *,s32,s32,s32);
s32 AmvCTron_CanUseCamera(void);s32 AmvConductor_GetAreaID(void*);
void AmvConductor_SetModuleName(void*,void*);M2C_UNK ScrReadFlag(void*,s32,s32);

    Variant v;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4_2;
    T_releaseRef_ref *obj;
    f32 limit, step, current, reset;
    GnuSpriteParts *temp_r8;
    GnuSpriteParts *temp_r7;
    s32 time,angle;
    s32 temp_r4;
    void *temp_r3;
    GnuSpriteParts *self;

    if (AmvCTron_IsOpen(arg0) != 0) {
        if (arg0->fF4 < 64.0f) {
            temp_f2 = (f32)(u32)GnkGetFrameInterval();
            temp_f1 = (16.0f * temp_f2) + arg0->fF4;
            arg0->fF4 = temp_f1;
            AmvCTron_SetPartsPosX(arg0, temp_f1);
            if (arg0->fF4 > 64.0f) {
                AmvCTron_SetPartsPosX(arg0,64.0f);
            }
        } else {
            goto block_8;
        }
    } else {
        temp_f0 = arg0->fF4;
        if (temp_f0 > -100.0f) {
            temp_f2_2 = (f32)(u32)GnkGetFrameInterval();
            temp_f1_2 = -((16.0f * temp_f2_2) - arg0->fF4);
            arg0->fF4 = temp_f1_2;
            AmvCTron_SetPartsPosX(arg0, temp_f1_2);
            return;
        }
        if (temp_f0 < -100.0f) {
            AmvCTron_SetPartsPosX(arg0,-100.0f);
        }
block_8:
        if ((AmvCTron_IsInputEnable(arg0) != 0) && (arg0->fF4 > 63.0f)) {
            if ((s32) arg0->f98->f114 != 0x15) {
                AmvCTron_SetPartsAction(arg0, 0, 0x15, 1);
            }
        } else if ((AmvCTron_IsInputEnable(arg0) == 0) && ((s32) arg0->f98->f114 != 0x16)) {
            AmvCTron_SetPartsAction(arg0, 0, 0x16, 1);
        }
        temp_r0 = arg0->fBC;
        if(temp_r0==0) goto hands; /* goto ladder: a switch compiles to a different compare sequence */
        if(temp_r0==3) goto hands;
        if(temp_r0==5) goto state5;
        if(temp_r0==6) goto state6;
        if(temp_r0==7) goto state7;
        goto tick;
hands:
            temp_r8=arg0->fA8;
            angle=(((arg0->fC8%100)/2+(arg0->fC8/100)*30)<<16)/360;
            temp_r8->fD4=angle;
            temp_r8->fF0|=0x80000000;
            temp_r7=arg0->fA4;
            temp_r7->fD4=(((arg0->fC8%100)*6)<<16)/360;
            temp_r7->fF0|=0x80000000;
            goto tick;
state5:
            if (arg0->fF0 > 6.0f) {
                if (((s32(*)(void*))AmvCTron_CanUseCamera)(arg0) != 0) {
                    AmvCTron_SetPartsAction(arg0, 1, 7, 1);
                } else {
                    AmvCTron_SetPartsAction(arg0, 1, 0x14, 1);
                }
                temp_r4_2 = arg0->fCC;
                self = arg0->fA0;
                if ((s32) (temp_r4_2 + 8) == (s32) self->f114) {
                    arg0->fB8 = temp_r4_2;
                    arg0->fBC = temp_r4_2;
                } else {
                    AmvCTron_SetPartsAction(arg0, 5, 0xC, 1);
                    arg0->fBC = 6;
                }
                arg0->fF0 = (f32) 0.0f;
            }
            goto tick;
state6:
            if (arg0->fF0 > (12.0f * arg0->fEC)) {
                AmvCTron_SetPartsAction(arg0, 2, arg0->fCC + 8, 0);
                AmvCTron_SetPartsAction(arg0, 5, 0xB, 1);
                arg0->fBC = 7;
                arg0->fF0 = 0.0f;
            }
            goto tick;
state7:
            if (arg0->fF0 > 8.0f) {
                temp_r0_2 = arg0->fCC;
                arg0->fB8 = temp_r0_2;
                arg0->fBC = temp_r0_2;
                arg0->fF0 = 0.0f;
                temp_r3 = (void*)MrsGetUnit(0x1014);
                if (temp_r3 != 0) {
                    temp_r0_3 = arg0->fB8;
                    if (temp_r0_3 == 2) {
                        AmvConductor_SetModuleName(temp_r3, (void *)("RadioShow"));
                    } else if (temp_r0_3 == 1) {
                        ScrReadFlag(&v, 1, 0xB2);
                        if (v.type == 0) {
                            var_r0 = v.value.i;
                        } else if (v.type == 1) {
                            var_r0 = (s32)v.value.f;
                        } else {
                            var_r0 = 0;
                        }
                        if (var_r0 == 1) {
                            AmvConductor_SetModuleName(temp_r3, (void *)("CameraFinish"));
                        } else if ((u32) (AmvConductor_GetAreaID(temp_r3) - 4) <= 1U) {
                            AmvConductor_SetModuleName(temp_r3, (void *)("CameraTheater"));
                        } else {
                            AmvConductor_SetModuleName(temp_r3, (void *)("CameraTron"));
                        }
                        if ((s32)&v.obj != 0) {
                        obj=(T_releaseRef_ref *)v.obj;
                        if(obj) {
                            temp_r0_4 = obj->f8 - 1;
                            obj->f8 = temp_r0_4;
                            if (temp_r0_4 == 0) {
                                IzFree(obj,0);
                            }
                            }
                        }
                    }
                }
            }
            goto tick;
tick:
        current=arg0->fF0;
        step=arg0->fEC;
        limit=100.0f;
        step=current+step;
        arg0->fF0 = step;
        if (step > limit) {
            arg0->fF0 = limit;
        }
    }
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvCTron_UpdateRadio(AmvCTron *arg0) {
s32 GnkGetFrameInterval(void);
s32 MrsGetUnit(s32);
s32 AmvConductor_GetAreaID(void*);
s32 AmvCTron_IsInputEnable(AmvCTron *);
void AmvCTron_SetPartsPosX(AmvCTron *,f32);
void AmvConductor_SetModuleName(void*,void*);
M2C_UNK GnkTagErrorf(void *, const char *, ...);

void *p;
s32 flags;
f32 x;
p=(void*)MrsGetUnit(0x1014);
if(p && AmvConductor_GetAreaID(p)==6) AmvCTron_SetOpen(arg0,2);
flags=arg0->fE8;
if((flags&0x10)&&(flags&4)&&!(flags&0x20)){
if(arg0->fF4<64.0f){
x=16.0f*(f32)(u32)GnkGetFrameInterval()+arg0->fF4;
arg0->fF4=x;
AmvCTron_SetPartsPosX(arg0,x);
if(arg0->fF4>64.0f)AmvCTron_SetPartsPosX(arg0,64.0f);
return;
}
}else{
if(arg0->fF4>-100.0f){
x=arg0->fF4-16.0f*(f32)(u32)GnkGetFrameInterval();
arg0->fF4=x;
AmvCTron_SetPartsPosX(arg0,x);return;
}
if(arg0->fF4<-100.0f)AmvCTron_SetPartsPosX(arg0,-100.0f);
}
if(AmvCTron_IsInputEnable(arg0)!=0 && arg0->fF4>63.0f){
if(arg0->f98->f114!=0x15)AmvCTron_SetPartsAction(arg0,0,0x15,1);
}else if(AmvCTron_IsInputEnable(arg0)==0 && arg0->f98->f114!=0x16)AmvCTron_SetPartsAction(arg0,0,0x16,1);
if(arg0->fBC==1){
AmvCTron_SetPartsPosX(arg0,64.0f);
p=(void*)MrsGetUnit(0x1014);
if(p){AmvConductor_SetModuleName(p, (void *)("RadioShow"));arg0->fBC=2;}
else GnkTagErrorf(arg0,"[AMV] Can't Get AmConductor");
}
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvCTron_UpdateInput(AmvCTron *arg0) {
    s32 MrsGetUnit(s32); s32 SysStartMenu_IsOpen(void); s32 AmvCTron_IsInputEnable(AmvCTron *); s32 AmvConductor_IsFreeMove(void*); s32 AmvCTron_CanUseCamera(void);
#ifdef TARGET_PC
    M2C_UNK SysRequestAdvSE(s32, s32, s32); M2C_UNK GnuSpriteParts_SetAction(void *, s32); M2C_UNK GnuSpriteParts_SetFrame(void *, f32);
#else
    M2C_UNK SysRequestAdvSE(s32, s32, s32); M2C_UNK GnuSpriteParts_SetAction(void *, s32); M2C_UNK GnuSpriteParts_SetFrame();
#endif
    extern void *gGnkPads[];  
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4; u32 repeat, held, mask; s32 done;
    void *temp_r29;
    T_AmvCTron_UpdateInput_temp_r31 *temp_r31;
    AmvCTron *self = arg0;
    T_AmvCTron_UpdateInput_temp_r3 *temp_r3;
    GnuSpriteParts *obj;

    temp_r31 = (T_AmvCTron_UpdateInput_temp_r31 *)gGnkPads[0];
    temp_r3 = (T_AmvCTron_UpdateInput_temp_r3 *)MrsGetUnit(0x1003);
    if ((s32)temp_r3 == 0 || temp_r3->f5C==2 || SysStartMenu_IsOpen()!=0) return;
    {
        if (((s32) self->fBC == 2) || ((s32) self->fB8 == 6)) {
            if (SWV_U64_LO(temp_r31->f4C) & 0x440) {
                self->fE8 = (s32) (self->fE8 | 0x20);
            } else {
                self->fE8 = (s32) (self->fE8 & 0xFFFFFFDF);
            }
        }
        temp_r29 = (void*)MrsGetUnit(0x1014);
        if (AmvCTron_IsInputEnable(self)==0 || AmvConductor_IsFreeMove(temp_r29)==0) return;
        {
            if ((s32) self->fB8 == 6) {
                temp_r4=SWV_U64_LO(temp_r31->f54); mask=0x10080; if ((temp_r4 & mask) && (self->fF4 > 63.0f) && ((s32) self->fBC == 0)) {
                    self->fBC = 1;
                }
            } else {
                temp_r0 = self->fBC;
if ((u32)temp_r0 <= 1) goto idle;
 if(temp_r0==4) goto active; /* goto ladder: a switch compiles to a different compare sequence */
 return;
 idle: {
                    temp_r4=SWV_U64_LO(temp_r31->f54); mask=0x10080; if ((temp_r4 & mask) && (self->fF4 > 63.0f)) {
                        if (((s32(*)(void*))AmvCTron_CanUseCamera)(self) != 0) {
                            self->fCC = 1;
                            AmvCTron_SetPartsAction(self, 1, 0, 1);
                        } else {
                            self->fCC = 2;
                            AmvCTron_SetPartsAction(self, 1, 0xF, 1);
                        }
                        SysRequestAdvSE(0x4E7A, 0, 0);
                        self->fBC = 4;
                        return;
                    }
                    if (SWV_U64_LO(temp_r31->f4C) & 0x440) {
                        self->fE8 = (s32) (self->fE8 | 0x20);
                        return;
                    }
                    self->fE8 = (s32) (self->fE8 & 0xFFFFFFDF);
                } return; active: {
                    obj = self->f9C;

                    temp_r0_2 = obj->f114;
                    if ((temp_r0_2 == 1) || (temp_r0_2 == 2) || (temp_r0_2 == 0x10) || (done=(obj->f118 == obj->f124),done)) {
                        if (((s32(*)(void*))AmvCTron_CanUseCamera)(self) != 0) {
                            repeat=temp_r31->f64; held=temp_r31->f60;
                            if (((repeat & 1) || (held & 1)) && ((s32) self->fCC != 1)) {
                                SysRequestAdvSE(9, 0, 0);
                                ((void(*)(void*,f32))GnuSpriteParts_SetFrame)(self->f9C,0.0f);
                                self->fCC = 1;
                            }
                            repeat=temp_r31->f64; held=temp_r31->f60;
                            if (((repeat & 2) || (held & 2)) && ((s32) self->fCC != 2)) {
                                SysRequestAdvSE(9, 0, 0);
                                ((void(*)(void*,f32))GnuSpriteParts_SetFrame)(self->f9C,0.0f);
                                self->fCC = 2;
                            }
                            if ((s32) self->fCC < 1) {
                                self->fCC = 3;
                            }
                            if ((s32) self->fCC > 3) {
                                self->fCC = 1;
                            }
                            GnuSpriteParts_SetAction(self->f9C, self->fCC);
                        } else {
                            self->fCC = 2;
                            GnuSpriteParts_SetAction(self->f9C, 0x10);
                        }
                        temp_r4 = SWV_U64_LO(temp_r31->f54);
                        if ((mask=0x200020, temp_r4 & mask) || (mask=0x10080, temp_r4 & mask)) {
                            if (((s32(*)(void*))AmvCTron_CanUseCamera)(self) != 0) {
                                AmvCTron_SetPartsAction(self, 1, 6, 1);
                            } else {
                                AmvCTron_SetPartsAction(self, 1, 0x13, 1);
                            }
                            self->fF0=0.0f;
 self->fBC=5;
                            self->fCC = 0;
                            SysRequestAdvSE(0x4E22, 0, 0);
                            return;
                        }
                        mask=0x100010; if (temp_r4 & mask) {
                            if (((s32(*)(void*))AmvCTron_CanUseCamera)(self) != 0) {
                                AmvCTron_SetPartsAction(self, 1, self->fCC + 3, 1);
                            } else {
                                AmvCTron_SetPartsAction(self, 1, self->fCC + 0xE, 1);
                            }
                            self->fF0 = (f32) 0.0f;
                            self->fBC = 5;
                            SysRequestAdvSE(1, 0, 0);
                            if ((s32) self->fCC == 3) {
                                self->fB8 = 0;
                                self->fCC = 0;
                            }
                        }
                    }
                }

            }
        }
    }
}
#pragma pop

void AmvCTron_SetPartsAction(AmvCTron *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnuSpriteParts_SetAction(void *, s32);
    M2C_UNK GnuSpriteParts_SetFrame(void *, f32);

    T_AmvCTron_SetPartsAction_p *p = (T_AmvCTron_SetPartsAction_p *)((void **)arg0 + arg1);

    GnuSpriteParts_SetAction(p->f98, arg2);
    p->f98->f11C = arg0->fEC;
#ifdef TARGET_PC
    GnuSpriteParts_SetFrame(p->f98, 0.0f); /* PC: (f32, void *) only matched the PPC registers; i386 passes by position */
#else
    ((M2C_UNK (*)(f32, void *)) GnuSpriteParts_SetFrame)(0.0f, p->f98);
#endif
    if (arg3 != 0) {
        p->f98->f128 |= 0x8000;
    } else {
        p->f98->f128 &= 0x7FFF;
    }
}

M2C_UNK GnkTagPrintf(void *, const char *, ...);
void AmvCTron_Release(AmvCTron *arg0) {

    s32 i;
    GnkTaskV *child;

    if (arg0->fB0 != NULL) {
        SWV_VDELETE(((GnkTaskV *)arg0->fB0));
        arg0->fB0 = 0;
    }
    for (i = 0; i < 6; i++) {
        if (arg0->f98_child[i] != 0) {
            SWV_VDELETE((GnkTaskV *)arg0->f98_child[i]);
            arg0->f98_child[i] = 0;
        }
    }
    child = ((GnkTaskV *)arg0->f94);
    if (child != NULL) {
        child->m800074F8();
        arg0->f94 = 0;
    }
    GnkTagPrintf(arg0, "[AMV] AMCTron Released.");
}

s32 AmvCTron_CanUseCamera(void) {
    s32 MrsGetUnit(s32);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    s32 AmvConductor_CheckMove(void *, s32, s32);
    u32 AmvConductor_CheckPlaceEvent(void *);
    Variant v;
    void *mgr;
    s32 value;

    mgr = (void *)MrsGetUnit(0x1014);
    ScrReadFlag(&v, 1, 0xFD);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32)v.value.f;
    } else {
        value = 0;
    }
    if (value != 1) {
        releaseRef(&v.obj);
        return 0;
    }
    AmvConductor_CheckMove(mgr, 0, 0);
    if (AmvConductor_CheckPlaceEvent(mgr) <= 1U) {
        releaseRef(&v.obj);
        return 1;
    }
    releaseRef(&v.obj);
    return 0;
}

s32 AmvCTron_IsOpen(AmvCTron *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->fE8;
    if ((temp_r3 & 0x10) && (temp_r3 & 4) && !(temp_r3 & 0x20)) {
        return 1;
    }
    return 0;
}

void AmvCTron_SetPartsPosX(AmvCTron *arg0, f32 farg0) {
    GnuSpriteParts *p;

    p = arg0->f9C;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->f98;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->fA0;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->fAC;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
}

void fn_801E22B4(AmvCTron *arg0, f32 farg0) {
    GnuSpriteParts *p;

    p = arg0->f9C;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->f98;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->fA0;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->fAC;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
}

void AmvCTron_SetPartsPos(AmvCTron *arg0, f32 farg0, f32 farg1) {
    AmvCTron_SetPartsPosX(arg0, farg0);
    fn_801E22B4(arg0, farg1);
}

M2C_UNK GnkTask_Delete(void *);

void *GnkNew(s32);
M2C_UNK GnkTagErrorf(void *, const char *, ...);

s32 MrsGetUnit(s32);

s32 fn_802065C0(void*);
s32 SysStartMenu_IsOpen(void);

s32 AmvConductor_IsFreeMove(void *arg0);

s32 AmvConductor_CheckMove(void *arg0, s32 arg1, s32 arg2);

void AmvConductor_SetModuleName(void *arg0,void *arg1);

u32 AmvConductor_CheckPlaceEvent(void *arg0);

M2C_UNK ScrReadFlag(void *,s32,s32);

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvCTron_vtbl[16] = {
    0, 0, &AmvCTron_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &AmvCTron_Phase2Pre, &IzTask_Phase2Post, &AmvCTron_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsUnit_SaveHsl, &MrsUnit_PrintStatus
};  /* 0x804087E0 size 0x40 */

} /* extern "C" */
