/* Functions from 0x8021213C to 0x802127A8, a part of text_8021213C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
#define T_lbl_8044AE00_MEMBERS \
    u8 p0[0xC]; \
    struct GnkTaskV *fC;
struct T_lbl_8044AE00 { T_lbl_8044AE00_MEMBERS };
/* AdvSequence: vtable AdvSequence_vtbl (auto/text_8021213C.c); ctor/dtor AdvSequence_ctor, AdvSequence_dtor; alloc size 0x3C; base GnkTask */
typedef struct AdvSequence {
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
    GnkTaskV *f38;
} AdvSequence;
/* S80212198_child: pointer type inferred from use (tinf): AdvSequence_dtor:child, AdvSequence_Phase2Pre:p */
/* S80212240_a: pointer type inferred from use (tinf): AdvSequence_Phase2Pre:a */
#define S80212240_a_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80212240_a { S80212240_a_MEMBERS } S80212240_a;
/* S80212240_b: pointer type inferred from use (tinf): AdvSequence_Phase2Pre:b */
#define S80212240_b_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x78]; \
    s32 f80;
typedef struct S80212240_b { S80212240_b_MEMBERS } S80212240_b;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044AE00 T_lbl_8044AE00;
typedef struct T_ReleaseValue12E34_p T_ReleaseValue12E34_p;
#define T_ReleaseValue12E34_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_ReleaseValue12E34_p { T_ReleaseValue12E34_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

void IzFree(void *,s32);

typedef struct PlainValue12E34 { T_ReleaseValue12E34_p *str; s32 value; s32 flags; } PlainValue12E34;
static inline void ReleaseValue12E34(PlainValue12E34 *self) { if(self) { T_ReleaseValue12E34_p *p =self->str; if(p && --p->f8==0) IzFree(p,0); } }

typedef struct ScriptValue12240 {
    union { s32 i; f32 f; } value;
    void *obj;
    s32 unk8, unkC, type;
} ScriptValue12240;
static inline s32 ScriptInt12240(const ScriptValue12240 *v) {
    if(v->type == 0) return v->value.i;
    if(v->type == 1) return (s32)v->value.f;
    return 0;
}
static inline f32 ScriptFloat12240(const ScriptValue12240 *v) {
    if(v->type == 0) return (f32)v->value.i;
    if(v->type == 1) return v->value.f;
    return 0.0f;
}

void MrsEnvFade_SetLevel(void*, f32);

M2C_UNK AdvSequence_ctor(AdvSequence *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK GnkSetNextSequence(s32, void *);
    extern u32 AdvSequence_vtbl[];
    extern T_lbl_8044AE00 lbl_8044AE00;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = (u8 *)AdvSequence_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    lbl_8044AE00.fC = 0;
    GnkSetNextSequence(1, &lbl_8044AE00);
    return (s32) arg0;
}

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
extern u32 AdvSequence_vtbl[];
extern T_lbl_8044AE00 lbl_8044AE00;

void *AdvSequence_dtor(AdvSequence *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = arg0->f38;
        arg0->f10 = (u8 *)AdvSequence_vtbl;
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f38 = 0;
        }
        lbl_8044AE00.fC = 0;
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvSequence_Phase2Pre(AdvSequence *arg0) {
void *MrsGetUnit(s32);
s32 GnkMemMapGetAddr(s32); s32 GnkGetMiyakoWorkSize(void);
void MrsMemory_Request(void*);s32 MrsMemory_Check(void);
void *GnkTask_New(s32);void *SysWpadCheck_ctor(void*,void*,s32);
s32 GnkGetSequenceId(void);void *ScrFlag_Get(void);void ScrBitArray_Clear(void*);
void ScrReadFlag(void*,s32,s32);void ScrWriteFlag(s32,s32,void*);
void MrsUnit_PostCommand1(void*,s32,void*);void MrsUnit_PostCommand0(void*,s32);
void MrsEnvFade_SetLevel(void*,f32);void MrsEnvFade_FadeTo(void*,f32,f32);
void GnkChangeSequence(void);M2C_UNK GnkSetNextSequence(s32,void*);
s32 setup[7];ScriptValue12240 v1,v2,v3,v4,v5;
S80212240_a *a;
s32 id,flag,test,active,out;
MrsEnvFade *c; S80212240_b *b; GnkTaskV *p;
a=(S80212240_a *)(MrsGetUnit(0x115));b=(S80212240_b *)(MrsGetUnit(0x100B));c=(MrsEnvFade *)MrsGetUnit(0x11B);
switch(arg0->f34){
case 0:
setup[0]=GnkMemMapGetAddr(1);setup[1]=GnkGetMiyakoWorkSize();
setup[2]=0x80000;setup[3]=0x10000;setup[4]=0x4000;setup[5]=0x40000;setup[6]=0x480000;
MrsMemory_Request(setup);arg0->f34++;
case 1:
if(MrsMemory_Check()!=0)return;
p=(GnkTaskV *)(GnkTask_New(0x54));if(p)p=(GnkTaskV *)(SysWpadCheck_ctor(p,arg0,0));
arg0->f38=p;lbl_8044AE00.fC=p;
if(GnkGetSequenceId()==0x76C)goto state10; /* goto ladder: a switch compiles to a different compare sequence */
case 5:
arg0->f34=5;
id=GnkGetSequenceId();ScrBitArray_Clear((u8*)ScrFlag_Get()+0x4C);
flag=0;ScrReadFlag(&v1,0,0x10);test=ScriptInt12240(&v1)>0;ReleaseValue12E34((PlainValue12E34*)&v1.obj);
if(test){
active=0;
test=id>=1000;
if(test)test=id<=1099;
if(!test){test=id==1100;if(test){ScrReadFlag(&v2,0,0x43);active=1;test=ScriptInt12240(&v2)>0;}}
if(active)ReleaseValue12E34((PlainValue12E34*)&v2.obj);
if(test)flag=1;
}
v3.obj=0;v3.value.i=flag;v3.type=0;ScrWriteFlag(3,0x12,&v3);ReleaseValue12E34((PlainValue12E34*)&v3.obj);
out=id;MrsUnit_PostCommand1(a,0x1151000,&out);MrsUnit_PostCommand0(a,0x1151001);
arg0->f38->f4|=0x10000000;
arg0->f34++;break;
case 6:
if(a->f4&0x80000000)return;
goto state20;
case 10:
state10:arg0->f34=10;
MrsUnit_PostCommand0(b,0x100B1001);arg0->f34++;break;
case 11:
if(b->f4&0x80000000)return;
if(b->f80<0)goto state20;
MrsUnit_PostCommand0(a,0x1151001);
arg0->f38->f4|=0x10000000;
arg0->f34++;break;
case 12:
if(a->f4&0x80000000)return;
case 20:
state20:arg0->f34=20;
c->fB0=0;MrsEnvFade_SetLevel(c,0.0f);
ScrReadFlag(&v4,2,0);MrsEnvFade_FadeTo(c,255.0f,ScriptFloat12240(&v4));ReleaseValue12E34((PlainValue12E34*)&v4.obj);
arg0->f34++;break;
case 21:{
if(c->f4&0x8000)return;
if(GnkGetSequenceId()==0x3EF){((void(*)(s32))GnkSetNextSequence)(200);}
else{
ScrReadFlag(&v5,1,0);bool finalTest=ScriptInt12240(&v5)>0;ReleaseValue12E34((PlainValue12E34*)&v5.obj);
if(finalTest)((void(*)(s32))GnkSetNextSequence)(100);else ((void(*)(s32))GnkSetNextSequence)(1);
}
GnkChangeSequence();arg0->f34++;break;
}
}
}

/* This file's data (values from the DOL). Defined here, after AdvSequence_Phase2Pre, so its jump table comes first in .data
 * and the small strings land in .sdata2 between AdvSequence_Phase2Pre's float literals and AdvSound_Init's 1.0f. */

void IzTask_Phase1Pre(void);
void IzTask_Phase1Post(void);
void IzTask_Phase2Post(void);
void IzTask_Phase3Pre(void);
void IzTask_Phase3Post(void);
void IzTask_Phase4Pre(void);
void IzTask_Phase4Post(void);
void IzTask_CanDelete(void);
void IzTask_Slot30(void);
void IzTask_Kill(void);

u32 AdvSequence_vtbl[14] = {
    0, 0, (u32)AdvSequence_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)AdvSequence_Phase2Pre, (u32)IzTask_Phase2Post,
    (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30,
    (u32)IzTask_Kill,
};

#ifdef TARGET_PC
void * AdvSequence_Create(s32 arg0) {
#else
void AdvSequence_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvSequence_ctor(AdvSequence *, s32);
    AdvSequence *temp_r3;

    temp_r3 = (AdvSequence *)GnkTask_New(0x3C);
    if (temp_r3 != 0) {
        AdvSequence_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

} /* extern "C" */
