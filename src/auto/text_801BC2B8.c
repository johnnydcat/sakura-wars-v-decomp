/* Functions from 0x801BC2B8 to 0x801BD224, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/S801A67E0.h"
#include "cls/SlgUnit.h"
#include "cls/S8019F284.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801BC2B8: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801BCDCC (merged: same object) */
#define S_Actor_SetPosFrom_801BC2B8_MEMBERS \
    u8 p0[0x8C]; \
    struct S8019F284 *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x370]; \
    struct S_Actor_SetPosFrom_801BC2B8_f46C *f46C;
typedef struct S_Actor_SetPosFrom_801BC2B8 { S_Actor_SetPosFrom_801BC2B8_MEMBERS } S_Actor_SetPosFrom_801BC2B8;
/* S_fn_80197728_801BC2B8: first parameter of fn_80197728 */
#define S_fn_80197728_801BC2B8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801BC2B8 { S_fn_80197728_801BC2B8_MEMBERS } S_fn_80197728_801BC2B8;
/* pointee structs (pointer analysis, s58) */
typedef struct S801A67E0 S801A67E0;
typedef struct S_Actor_SetPosFrom_801BC2B8_f46C S_Actor_SetPosFrom_801BC2B8_f46C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
/* StageSlot801BC2B8: a unit's 0x14-byte start slot in the stage data (three tables of six, by formation) */
typedef struct StageSlot801BC2B8 { f32 f0; f32 f4; f32 f8; f32 fC; s32 f10; } StageSlot801BC2B8;
typedef struct T_lbl_8056FFBC_f50 { u8 p0[0xA14]; StageSlot801BC2B8 fA14[6]; StageSlot801BC2B8 fA8C[6]; StageSlot801BC2B8 fB04[6]; } T_lbl_8056FFBC_f50;
typedef struct S_Actor_SetPosFrom_801BC2B8_f46C {
    u8 p0[0xBC];
    u8 fBC[0x30];
    s32 fEC;
    s32 fF0;
    s32 fF4;
} S_Actor_SetPosFrom_801BC2B8_f46C;
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0xBC];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    u8 pFC[0x54];
    u8 f150[0x148];
    f32 f298;
    u8 p29C[0x1D0];
    T_lbl_8056FFBC_fBB4 *f46C;
    u8 p470[0x5A4];
    f32 fA14;
    f32 fA18;
    f32 fA1C;
    f32 fA20;
    s32 fA24;
    u8 pA28[0x64];
    f32 fA8C;
    f32 fA90;
    f32 fA94;
    f32 fA98;
    s32 fA9C;
    u8 pAA0[0x64];
    f32 fB04;
    f32 fB08;
    f32 fB0C;
    f32 fB10;
    s32 fB14;
} T_lbl_8056FFBC_fBB4;
/* the stage actor manager's f0 (gSlgWork->f64_s.f0) */
struct S_Body801C4808_801C1D1C_f48_f0 { u8 p0[0x70]; s32 f70; };
typedef struct T_lbl_8056FFBC_f68 {
    u8 p0[0xBC];
    union { u8 fBC[0x2F8]; struct { u8 pBC[0x94]; u8 f150[0x30]; /* matrix */ }; };
    s32 f3B4;
} T_lbl_8056FFBC_f68;
/* pointee structs (pointer analysis, s58) */
typedef struct S8019F284 S8019F284;

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern void *gSlgMain;

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

M2C_UNK fn_801BF154(u8 *);

void SlgUnit_RestartAbk(void *, s32);

s32 fn_801BFF68(void *, s32);

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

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

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" Ret801C8D28 SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK IzMtx_Identity(s32);

extern "C" void IzMtx_Concat(s32,s32,void *);



extern "C" void SlgUnit_ResumeAbk(void *, s32);

#pragma cplusplus reset
#include "cls/Variant.h"

void SlgUnit_PauseAbk(void *arg0, s32 arg1);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801BC2B8 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *arg0, s32 arg1);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *) arg0->f4C, 0x2A94);
}

#pragma cplusplus on


#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char SlgSoundStrings[];

extern "C" f32 IzVec_Length(struct Quat *);

extern "C" void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

#pragma cplusplus reset

Ret801BC2B8 SlgUnit_OnMessage(S801A67E0 *arg0, s32 arg1) {
    void SlgUnit_OnMsg0(void);
    void SlgUnit_OnMsg8(S801A67E0 *);
    void SlgUnit_OnMsg16(S801A67E0 *);
    void SlgUnit_OnMsg17(S801A67E0 *);
#ifdef TARGET_PC
    void SlgUnit_OnMsg3(S801A67E0 *);
#else
    void SlgUnit_OnMsg3(void);
#endif
    void SlgUnit_OnMsg73(S801A67E0 *);
    void SlgUnit_OnMsg74(S801A67E0 *);
    void SlgUnit_OnMsg11(struct Obj80406E20V *);
    void SlgUnit_OnMsg12(S801A67E0 *);
    void SlgUnit_OnMsg13(S801A67E0 *);
    void SlgUnit_OnMsg15(S801A67E0 *);
    void SlgUnit_OnMsg36(S801A67E0 *);
    void SlgUnit_OnMsg96(S801A67E0 *);
    void SlgUnit_OnMsg97(S801A67E0 *);
    void SlgUnit_SavePosition(void *);
    void SlgUnit_RestoreSavedPosition(void *);
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

    switch ((u32) arg1) {
    case 0:
SlgUnit_OnMsg0();
        break;
    case 8:
SlgUnit_OnMsg8(arg0);
        break;
    case 16:
SlgUnit_OnMsg16(arg0);
        break;
    case 17:
SlgUnit_OnMsg17(arg0);
        break;
    case 2:
if (arg0->f3F8 == 9) {
            SlgUnit_RequestState(arg0, 6, 0, 0, 1, 0.0f);
        }
        break;
    case 3:
#ifdef TARGET_PC
SlgUnit_OnMsg3(arg0); /* PC: r3 still holds arg0 (tail branch) */
#else
SlgUnit_OnMsg3();
#endif
        break;
    case 73:
SlgUnit_OnMsg73(arg0);
        break;
    case 74:
SlgUnit_OnMsg74(arg0);
        break;
    case 18:
arg0->fB0 |= 0x40;
        break;
    case 11:
SlgUnit_OnMsg11((struct Obj80406E20V *) arg0);
        break;
    case 12:
SlgUnit_OnMsg12(arg0);
        break;
    case 13:
SlgUnit_OnMsg13(arg0);
        break;
    case 15:
SlgUnit_OnMsg15(arg0);
        break;
    case 36:
SlgUnit_OnMsg36(arg0);
        break;
    case 96:
SlgUnit_OnMsg96(arg0);
        break;
    case 97:
SlgUnit_OnMsg97(arg0);
        break;
    case 69:
if (arg0->f8C->f4 != arg0 && (((s32)arg0->f54) & 2)) {
            SlgUnit_SavePosition(arg0);
        }
        break;
    case 70:
if (arg0->f8C->f4 == ((void *)arg0) || (((s32)arg0->f54) & 2)) {
            SlgUnit_RestoreSavedPosition(arg0);
        }
        break;
    default:
        break;
    }
}

void SlgUnit_BroadcastMessage(SlgUnit *arg0, s32 arg1) {
    void fn_801BCDCC(S_Actor_SetPosFrom_801BC2B8 *);
    void fn_801BCFC8(void);
    void SlgMsgNode_BroadcastMessage(void *, s32);

    switch (arg1) {
    case 0x10:
        fn_801BCDCC((S_Actor_SetPosFrom_801BC2B8 *)arg0);
        break;
    case 0x11:
        fn_801BCFC8();
        break;
    }
    SlgMsgNode_BroadcastMessage(&arg0->f34, arg1);

}

void SlgUnit_OnMsg0(void);

void SlgUnit_OnMsg0(void) {

}

void SlgUnit_OnMsg8(S801A67E0 *arg0);

void SlgUnit_OnMsg8(S801A67E0 *arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK fn_801BF154(u8 *);
extern T_lbl_8056FFBC *gSlgWork;

Variant v;
VariantObj *obj;
s32 result;
s32 count;
if(gSlgWork->f64_s.f4==arg0) {
ScrReadFlag(&v,1,5);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj!=NULL) {
obj=v.obj_r;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(!count) IzFree(obj,0);
}
}
if(result!=1 && !(arg0->fAC&0x10)) {
arg0->fA4&=0xFFFFFF00;
arg0->f9C++;
}
fn_801BF154((u8 *)arg0);
return;
}
if(arg0->f3F8!=2) SlgUnit_RequestState(arg0,2,0,0,1,0.0f);
}

void SlgUnit_OnMsg16(S801A67E0 *arg0);

typedef struct V_fn_801BC4F8_it {
    u8 p0[0x4];
    u8 f4[0xB4C];
    void *fB50;
} V_fn_801BC4F8_it;
void SlgUnit_OnMsg16(S801A67E0 *arg0) {
extern f32 lbl_8057379C;
s32 SlgGetCharCategory(s32);
void IzMtx_MultVec(void*,void*,void*);
#ifdef TARGET_PC
void HyVecToAnglesV(void *, void *); /* PC: the struct return was the hidden r3 out-pointer; declared sret, i386 callers expect the callee to pop it */
#else
S3_801AE0DC HyVecToAnglesV(void*);
#endif
s32 fn_801C113C(void*);

M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
struct V4 n, neg, pos, dir;
struct V4 *offset;
T_lbl_8056FFBC_fBB4 *q; S8019F284 *group; S801A67E0 *first; T_lbl_8056FFBC_f68 *leader; T_lbl_8056FFBC_fBB4 *p;
u32 i;
s32 mode;
S8019F284 *members;
BOOL cond;
f32 one,zero;
group=&gSlgWork->f64_s;
first=(S801A67E0 *)group->f4;
if((void *)first==arg0) {
if(arg0->f3B4==1 && (cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {StageSlot801BC2B8 *s=&gSlgWork->f50->fA14[arg0->f94-1];
arg0->fBC=s->f0;
arg0->fC0=s->f4;
arg0->fC4=s->f8;
arg0->fC8=s->fC;
arg0->fF0=s->f10;
arg0->fEC=0;arg0->fF4=0;} else if((cond=((u32)__cntlzw(SlgGetCharCategory(arg0->f94))>>5)) && (cond=((u32)__cntlzw(fn_801C113C(arg0)-1)>>5))) {p=gSlgWork->fBB4[0];q=p->f46C;if(q)p=q;
arg0->fBC=p->fBC;
arg0->fC0=p->fC0;
arg0->fC4=p->fC4;
arg0->fC8=p->fC8;
arg0->fEC=p->fEC;
arg0->fF0=p->fF0;
arg0->fF4=p->fF4;
arg0->fF8=p->fF8;} else if(arg0->f8C->f4E4!=3) {
zero=0.0f;one=1.0f;arg0->fC4=zero;arg0->fC0=zero;arg0->fBC=zero;
arg0->fC8=one;
arg0->fF4=0;arg0->fF0=0;arg0->fEC=0;
} arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(first->f3B4==1 && arg0==fn_8019F630(group,0)) {
if((cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {StageSlot801BC2B8 *s=&gSlgWork->f50->fA8C[arg0->f94-1];
arg0->fBC=s->f0;
arg0->fC0=s->f4;
arg0->fC4=s->f8;
arg0->fC8=s->fC;
arg0->fF0=s->f10;
arg0->fEC=0;arg0->fF4=0;} else {p=gSlgWork->fBB4[0];q=p->f46C;if(q)p=q;
arg0->fBC=p->fBC;
arg0->fC0=p->fC0;
arg0->fC4=p->fC4;
arg0->fC8=p->fC8;
arg0->fEC=p->fEC;
arg0->fF0=p->fF0;
arg0->fF4=p->fF4;
arg0->fF8=p->fF8;} arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(gSlgWork->f68->f3B4==1 && arg0->f8C->f2F10==1
 && arg0==fn_8019F630(arg0->f8C,1)) {
if((cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {StageSlot801BC2B8 *s=&gSlgWork->f50->fB04[arg0->f94-1];
arg0->fBC=s->f0;
arg0->fC0=s->f4;
arg0->fC4=s->f8;
arg0->fC8=s->fC;
arg0->fF0=s->f10;
arg0->fEC=0;arg0->fF4=0;} else {p=gSlgWork->fBB4[0];q=p->f46C;if(q)p=q;
arg0->fBC=p->fBC;
arg0->fC0=p->fC0;
arg0->fC4=p->fC4;
arg0->fC8=p->fC8;
arg0->fEC=p->fEC;
arg0->fF0=p->fF0;
arg0->fF4=p->fF4;
arg0->fF8=p->fF8;} arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(arg0->fA4&0x01000000) {
{ V_fn_801BC4F8_it *it; s32 md; S8019F284 *mem; u32 k;
mem=arg0->f8C;
for(k=0,it=(V_fn_801BC4F8_it *)mem;arg0!=it->fB50 && k<mem->fB4C;it=(V_fn_801BC4F8_it *)it->f4,k++){}
md=mem->f4E4;
i=k; mode=md; members=mem; }
offset=(struct V4*)members->f4EC[i];
switch(mode) {
case 1:
if(gSlgWork->f68->f3B4==1) {
arg0->fBC=offset->x;arg0->fC0=offset->y;arg0->fC4=offset->z;arg0->fC8=offset->w;
arg0->fF0=0;
} else {
struct V4 sum,scale,inv;
IzVec_Normalize((struct Quat*)&n,(struct Quat*)offset);
scale=V4_Scale(&n,arg0->f264);
sum=V4_Add(offset,&scale);
V4_CopyFloats((struct V4*)&arg0->fBC,&sum);
inv=V4_NegateXYZ(&n);
V4_CopyFloats(&n,&inv);
((void(*)(void*,void*))HyVecToAnglesV)(&arg0->fEC,&n);
}
break;
case 2: case 4:
((void(*)(void*,void*,void*))IzMtx_MultVec)(&arg0->fBC,members->fB1C,&arg0->fBC);
arg0->fC0=0.0f;
neg=V4_NegateXYZ((struct V4*)&arg0->fBC);
((void(*)(void*,void*))HyVecToAnglesV)(&arg0->fEC,&neg);
break;
case 3: {
struct V4 sum,scale,inv;
leader=gSlgWork->f68;
SlgUnit_UpdateTransform(leader);
((void(*)(void*,void*,void*))IzMtx_MultVec)(&pos,leader->f150,offset);
dir=V4_Sub(&pos,gSlgWork->f68->fBC);
IzVec_Normalize((struct Quat*)&dir,(struct Quat*)&dir);
scale=V4_Scale(&dir,arg0->f264);
sum=V4_Add(&pos,&scale);
V4_CopyFloats((struct V4*)&arg0->fBC,&sum);
inv=V4_NegateXYZ(&dir);
V4_CopyFloats(&dir,&inv);
((void(*)(void*,void*))HyVecToAnglesV)(&arg0->fEC,&dir);
} break;
}
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(arg0->f54&0x20) {
((void(*)(void*,void*,void*))IzMtx_MultVec)(&arg0->fBC,arg0->f8C->fB1C,&arg0->fBC);
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
}
if((cond=((u32)__cntlzw(SlgGetCharCategory(arg0->f94))>>5)) && (cond=((u32)__cntlzw(fn_801C113C(arg0)-1)>>5))) SlgUnit_RestartAbk(arg0,0x29cc);
}

void SlgUnit_OnMsg17(S801A67E0 *arg0);

void SlgUnit_OnMsg17(S801A67E0 *arg0) {
    s32 SlgGetCharCategory(s32);
    s32 fn_801C113C(void *);
    void SlgUnit_RestartAbk(void *, s32);
    s32 flag;

    flag = SlgGetCharCategory(arg0->f94) == 0;
    if (flag) {
        flag = (fn_801C113C(arg0) - 1) == 0;
        if (flag) {
            SlgUnit_RestartAbk(arg0, 0x29CC);
        }
    }
}

#ifdef TARGET_PC
void SlgUnit_OnMsg3(S801A67E0 *);
#else
void SlgUnit_OnMsg3(void);
#endif

#ifdef TARGET_PC
void SlgUnit_OnMsg3(S801A67E0 *arg0) {
#else
void SlgUnit_OnMsg3(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK fn_801BF154(u8 *);
#else
    M2C_UNK fn_801BF154();
#endif
#ifdef TARGET_PC
    fn_801BF154((u8 *)arg0); /* PC: r3 passed through */
#else
    fn_801BF154();
#endif
}

void SlgUnit_OnMsg73(S801A67E0 *arg0);

void SlgUnit_OnMsg73(S801A67E0 *arg0) {
    s32 SlgGetCharCategory(s32);
    s32 flag;

    if (arg0->f8C->f4 != arg0) {
        flag = (SlgGetCharCategory(arg0->f94) - 6) == 0;
        if (!flag && (u32) (arg0->f94 - 0x4E3A) > 5) {
            arg0->fB0 = arg0->fB0 | 1;
        }
    }
}

void SlgUnit_OnMsg74(S801A67E0 *arg0);

void SlgUnit_OnMsg74(S801A67E0 *arg0) {
    s32 SlgGetCharCategory(s32);
    s32 flag;

    if (arg0->f8C->f4 != arg0) {
        flag = (SlgGetCharCategory(arg0->f94) - 6) == 0;
        if (!flag) {
            arg0->fB0 = arg0->fB0 & 0xFFFFFFFE;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801BCDCC(S_Actor_SetPosFrom_801BC2B8 *arg0) {
 M2C_UNK IzMtx_Inverse(void *,void *);
 M2C_UNK IzMtx_SetTrans(s32,void *);
 M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
 M2C_UNK IzMtx_CopyRotY(s32,s32,s32);
 M2C_UNK IzVec_Normalize(struct Quat *,struct Quat *);
 extern T_lbl_8056FFBC *gSlgWork;
 f32 mat[12];
 Vec4Copy v;
 T_lbl_8056FFBC_fBB4 *actor;
 S_Actor_SetPosFrom_801BC2B8_f46C *p;
 void *transform;
 T_lbl_8056FFBC_fBB4 *parent;
 void *transform2;
 void *transform3;
 void *transform4;
 void *transform5;
 s32 mode;
 f32 scale;
 f32 factor;
 if(arg0->f46C) {
 IzMtx_Identity((s32)arg0->f8C->fB1C);
 IzMtx_SetTrans((s32)arg0->f8C->fB1C,arg0->f46C->fBC);
 p=arg0->f46C;
 transform=arg0->f8C->fB1C;
 IzMtx_CopyRotZYX((s32)transform,(s32)transform,p->fEC,p->fF0,p->fF4);
 transform2=arg0->f8C->fB1C;
 IzMtx_Inverse(transform2,transform2);
 } else {
 mode=gSlgWork->f64_s.f4E4;
 if(mode==3) IzMtx_Identity((s32)arg0->f8C->fB1C);
 else if(mode==4) {
 actor=gSlgWork->fBB4[0];
 parent=actor->f46C;
 if(parent) actor=parent;
 scale=actor->f298;
 IzVec_Normalize((struct Quat*)&v,arg0->f8C->f4E8);
 factor=scale+IzVec_Length(arg0->f8C->f4E8);
 v.x*=factor; v.y*=factor; v.z*=factor;
 IzMtx_Identity((s32)mat);
 IzMtx_SetTrans((s32)mat,&v);
 IzMtx_CopyRotY((s32)mat,(s32)mat,0x8000);
 SlgUnit_UpdateTransform(actor);
 IzMtx_Inverse(arg0->f8C->fB1C,actor->f150);
 transform3=arg0->f8C->fB1C;
 IzMtx_Concat((s32)transform3,(s32)mat,transform3);
 } else {
 IzMtx_Identity((s32)arg0->f8C->fB1C);
 IzMtx_SetTrans((s32)arg0->f8C->fB1C,&arg0->fBC);
 transform4=arg0->f8C->fB1C;
 IzMtx_CopyRotZYX((s32)transform4,(s32)transform4,arg0->fEC,arg0->fF0,arg0->fF4);
 transform5=arg0->f8C->fB1C;
 IzMtx_Inverse(transform5,transform5);
 }
 }
 mode=arg0->f8C->f4E4;
 if(mode==1 || mode==3) ((Obj80406E20V*)arg0)->m801C0258();
 gSlgWork->f44=1;
}

void fn_801BCFC8(void) {
#ifdef TARGET_PC
/* PC: for pc_xform only (keeps its C/C++ switch out of this function body) */
#pragma cplusplus on
#endif
#pragma cplusplus reset
    extern T_lbl_8056FFBC *gSlgWork;
    gSlgWork->f44 = 0;
}
#ifdef TARGET_PC
/* PC: for pc_xform only: the C/C++ switch of the reset above */
#pragma cplusplus reset
#endif

#pragma cplusplus on
extern "C" void SlgUnit_OnMsg11(Obj80406E20V *arg0) {
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->m801BFFF8();
    } else {
        arg0->m801C01AC();
    }
}

extern "C" void fn_801CBF44(void *);

extern "C" void SlgUnit_OnMsg12(S801A67E0 *arg0) {
    fn_801CBF44(arg0);
    if (arg0->f8C->f4 != arg0 && (((s32)arg0->fA4) & 0x01000000)) {
        SlgUnit_PauseAbk(arg0, 0x283C);
    }
    if ((arg0->f464) != NULL) {
        ((Obj80406E20V *)arg0->f464)->m800074F8();
        arg0->f464 = NULL;
    }
}

#pragma cplusplus reset

void SlgUnit_OnMsg13(S801A67E0 *arg0);

void SlgUnit_OnMsg13(S801A67E0 *arg0) {
    void fn_801CBFB4(void *);
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg0->f8C->f4 == arg0) {
        gSlgWork->fBB0 = 0;
    }
    fn_801CBFB4(arg0);
}

#pragma cplusplus on

extern "C" void SlgUnit_OnMsg15(S801A67E0 *arg0) {
    if (arg0->f8C->f4 != arg0 && (((s32)arg0->fA4) & 0x01000000)) {
        SlgUnit_ResumeAbk(arg0, 0x283C);
    }
    if ((arg0->f464) != NULL) {
        ((Obj80406E20V *)arg0->f464)->m800074F8();
        arg0->f464 = NULL;
    }
}
#pragma cplusplus reset

void SlgUnit_OnMsg36(S801A67E0 *arg0);

void SlgUnit_OnMsg36(S801A67E0 *arg0) {
    M2C_UNK SlgUnit_DeleteStatusGauge(void *);
    SlgUnit_DeleteStatusGauge(arg0);
}

void SlgUnit_OnMsg96(S801A67E0 *arg0);

void SlgUnit_OnMsg96(S801A67E0 *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);

    if (arg0->f8C->f4 == arg0) {
        fn_801B43D8(arg0, 0x258);
    }
}

void SlgUnit_OnMsg97(S801A67E0 *arg0);

void SlgUnit_OnMsg97(S801A67E0 *arg0) {
#ifdef TARGET_PC
    s32 SlgGetCharCategory(s32);
#else
    s32 SlgGetCharCategory();
#endif
#ifdef TARGET_PC
    s32 fn_801C113C(void*);
#else
    s32 fn_801C113C();
#endif
    void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 check;
    void *obj;

    if (arg0->f8C->f4 == arg0) {
        check = SlgGetCharCategory(arg0->f94) == 3;
        if (!check && arg0->f3B4 == 3) {
            SlgUnit_DeleteAbk(arg0, 0x27D8);
            check = fn_801C113C(arg0) == 0;
            obj = SlgUnit_AddAbk(arg0, gSlgWork->f64_s.f0->f70,
                              check ? 0xC : 0xD, 0x27D8, 0);
            if (obj != NULL) {
                SlgUnitAbk_AttachToUnit(obj, arg0->f90, -1);
            }
        }
    }
}

#ifdef TARGET_PC
void SlgUnit_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnit_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_dtor(s32, s32);
#else
    M2C_UNK SlgUnit_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnit_dtor(arg0 - offsetof(SlgUnit, f34), arg1); /* PC: r4 passed through */
#else
    SlgUnit_dtor(arg0 - offsetof(SlgUnit, f34));
#endif
}

#ifdef TARGET_PC
s32 fn_801C113C(void*);
#else
s32 fn_801C113C();
#endif

M2C_UNK SlgUnit_DeleteStatusGauge(void *arg0);

M2C_UNK ScrReadFlag(void *,s32,s32);

void SlgUnit_RestoreSavedPosition(void *arg0);

void fn_801CBFB4(void *arg0);

