/* Functions from 0x801A31F0 to 0x801A3E10, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cpp/SlgUnit.hpp"

extern "C" {

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#include "ActorSpawnVt.h"
#include "cls/SlgMassUnit.h"
#include "cls/S801CE068.h"
#include "cls/S80362BB0.h"
#include "cls/S801B3040.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* S801A31F0: first parameter of SlgMassUnitMember_ctor */
#define S801A31F0_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4; \
    s32 f8; \
    void *fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    f32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 f2C[0x30]; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    f32 f7C; \
    u8 p80[0x1C]; \
    s32 f9C; \
    u8 pA0[0x8]; \
    u8 fA8[0x34]; \
    s16 fDC; \
    s16 fDE; \
    u8 pE0[0x4]; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    f32 f104; \
    f32 f108;
typedef struct S801A31F0 { S801A31F0_MEMBERS } S801A31F0;
/* S801A33A8: first parameter of SlgMassUnitMember_CreateModel; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S801A33A8_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    u8 f4[0x4]; /* the member's draw-list node (SlgMassUnit_Draw links them) */ \
    s32 f8; \
    u8 pC[0x18]; \
    void *f24; \
    void *f28; \
    u8 f2C[0x30]; \
    u8 f5C[0x88]; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    u8 fF4[0x10]; \
    f32 f104; \
    f32 f108;
typedef struct S801A33A8 { S801A33A8_MEMBERS } S801A33A8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj804063A8_f1A8 Obj804063A8_f1A8;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801A31F0_arg1 T_fn_801A31F0_arg1;
typedef struct T_fn_801A365C_bounds T_fn_801A365C_bounds;
typedef struct T_fn_801A365C_audio T_fn_801A365C_audio;
typedef struct T_fn_801A39A0_tail T_fn_801A39A0_tail;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj804063A8_f1A8_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    s32 f44; \
    s32 f48;
struct Obj804063A8_f1A8 { Obj804063A8_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x244]; \
    u8 f244[0x210]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
/* the stage actor manager's f0 (gSlgWork->f64_s.f0) */
struct S_Body801C4808_801C1D1C_f48_f0 { u8 p0[0x70]; s32 f70; };
#define T_fn_801A31F0_arg1_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801A31F0_arg1 { T_fn_801A31F0_arg1_MEMBERS };
#define T_fn_801A365C_bounds_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 f10[0x10]; \
    f32 f20;
struct T_fn_801A365C_bounds { T_fn_801A365C_bounds_MEMBERS };
#define T_fn_801A365C_audio_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801A365C_audio { T_fn_801A365C_audio_MEMBERS };
#define T_fn_801A39A0_tail_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_801A39A0_tail { T_fn_801A39A0_tail_MEMBERS };
/* first declared in a C region of the file this was cut from: keeps C linkage */

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

M2C_UNK HyEnv_CommitAttr(s32);

void IzMemSet(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[4]; } V4Words; /* struct V4 as words: C++ would copy it member by member */

M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

#ifdef TARGET_PC
static inline V4Words V4_Sub(const struct V4 *a, const void *b) { V4Words pc_r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&pc_r, (const void *)(a), (const void *)(b)); return pc_r; } /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

M2C_UNK SlgCollision_RemoveObject(struct T_lbl_8056FFBC_f60 *, u8 *, s32);
#ifdef TARGET_PC
s32 SlgUnit_LoadState(void *, void *);
#else
s32 SlgUnit_LoadState();
#endif

static inline void Actor_fn_801B3A84(SlgMassUnit *arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
    SlgUnit_DeleteAbk(arg0, arg1);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
#endif
}

Ret801C8D28 SlgUnit_UpdateTransform(void *);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);



M2C_UNK SlgCollision_AddObject(struct T_lbl_8056FFBC_f60 *, void *, s32, s32);

M2C_UNK IzMtx_Copy(void *, s32);

M2C_UNK GnkDelete(void *);

M2C_UNK HyEnv_SetMatrix(s32,void*);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgLight_Push(void);

void SlgLight_Pop(void);

void SlgLight_ClearLights(void);

extern const char SlgSoundStrings[];

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *SlgMassUnitMember_ctor(S801A31F0 *arg0,T_fn_801A31F0_arg1 *arg1,S801A67E0_f238 *arg2,S801CE068 *arg3) {
void SlgCollisionObj_ctor(void*,s32);
void SlgMtxMakeTransRotScale(void*,s32);
void IzMtx_MultVec(void*,void*,void*);

s32 id;
s16 shortId;
f32 radius;
s32 h,g,f,e,d,c,b,a;
void CollCalcBounds(void*,void*);
SlgCollisionObj_ctor(&arg0->f5C,0);
arg0->f0=0;
arg0->f24=0;
arg0->f28=0;
arg0->f108=0.0f;
SlgMtxMakeTransRotScale(arg3,(s32)(arg0->f2C));
arg0->f8=0;
arg0->fC=arg0->f2C;
arg0->f4=0;
arg0->f10=0;
arg0->f14=0;
arg0->f18=0;
arg0->f1C=1.0f;
arg0->f20=3;
IzMtx_MultVec(&arg0->fE4,arg0->f2C,arg2->f294.a);
IzMtx_MultVec(&arg0->fF4,arg0->f2C,arg2->f294.b);
radius=arg2->f294.r*arg3->f28;
arg0->f104=radius;
a=arg0->fE4;
b=arg0->fE8;
c=arg0->fEC;
d=arg0->fF0;
e=arg0->fF4;
f=arg0->fF8;
g=arg0->fFC;
h=arg0->f100;
arg0->f5C=a;
arg0->f60=b;
arg0->f64=c;
arg0->f68=d;
arg0->f6C=e;
arg0->f70=f;
arg0->f74=g;
arg0->f78=h;
arg0->f7C=radius;
arg0->f9C=1;
CollCalcBounds(arg0->fA8,&arg0->f5C);
id=arg1->f90;
arg0->fDE=id;
arg0->fDC=id;
shortId=id;
if(shortId<0) arg0->fDE=shortId;
return arg0;
}
#pragma global_optimizer reset
M2C_UNK SlgCollisionObj_ctor2(void *, s32);
void *SlgMassUnitMember_dtor(S801A33A8 *arg0, s32 arg1) {
    Obj80406E20V *child;

    if (arg0 != NULL) {
        child = (Obj80406E20V *)arg0->f24;
        if (child != NULL) {
            child->m803ABC68();
            arg0->f24 = NULL;
        }
        SlgCollisionObj_ctor2(arg0->f5C, -1);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *HyObject_ctor(void *);
M2C_UNK HyObject_SetModel(void *, s32);
M2C_UNK HyObject_SetMotion(void *, s32);
M2C_UNK HyObject_SetF44(void *, s32);
s32 SlgMassUnitMember_CreateModel(S801A33A8 *arg0, Obj804063A8_f1A8 *arg1) {
    void *var_r3;

    var_r3 = GnkNew(0x150);
    if (var_r3 != NULL) {
        var_r3 = HyObject_ctor(var_r3);
    }
    arg0->f24 = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    HyObject_SetModel(var_r3, arg1->f40);
    HyObject_SetMotion(arg0->f24, arg1->f48);
    HyObject_SetF44(arg0->f24, arg1->f44);
    arg0->f0 |= 1;
    return 1;
}

void SlgMassUnitMember_DeleteModel(S801A33A8 *arg0) {
    Obj80406E20V *child;

    child = (Obj80406E20V *)arg0->f24;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f24 = NULL;
    }
    arg0->f0 = (arg0->f0 & 0xFE) | 2;
}

#include "Actor801A3E10.h"
void *GnkNewArray(s32);

struct Entry801A3494 { S801CE068 f0; u8 p2C[0x4]; }; /* a 0x30-byte record of Param801A3494.entries */
struct Param801A3494 { u8 pad[0x4C]; u32 count; Entry801A3494 *entries; };
struct Actor801A3494 : Actor801A3E10 {
    void **mItems;
    u32 mCount;
    Actor801A3494(s32 arg1, s32 arg2, s32 arg3, const Param801A3494 & arg4);
#ifdef TARGET_PC
    void v00() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
};
#ifdef TARGET_PC
extern void *swv_SlgMassUnit_vtbl[] SWV_CSYM("SlgMassUnit_vtbl");
/* ldscript.tpl: SlgMassUnit_ctor = the C++ constructor (an mwcc constructor returns this) */
extern "C" void *SlgMassUnit_ctor(void *p, s32 arg1, s32 arg2, s32 arg3, const Param801A3494 *arg4) {
    return SWV_PLACE(p) Actor801A3494(arg1, arg2, arg3, *arg4);
}
#endif
Actor801A3494::Actor801A3494(s32 arg1, s32 arg2, s32 arg3, const Param801A3494 & arg4)
    : Actor801A3E10(arg1, arg2, arg3, (void *)&arg4)  {
#ifdef TARGET_PC
    swv_vt_ActorA801A3E10 = swv_SlgMassUnit_vtbl;               /* __vt__13Actor801A3494 = SlgMassUnit_vtbl */
    swv_vt_ActorB801A3E10 = (u8 *)swv_SlgMassUnit_vtbl + 0x38;
#endif
    u32 i;
    void *obj;
    SlgMassUnit *self = (SlgMassUnit *)this;
    self->f0 = 0x544E554D;
    mItems = 0;
    mCount = arg4. count;
    mItems = (void **)GnkNewArray(mCount * 4);
    if (mItems != NULL) {
        IzMemSet(mItems, 0, mCount * 4);
        for (i = 0; i < mCount; i++) {
            obj = GnkNew(0x10C);
            if (obj != NULL) obj = SlgMassUnitMember_ctor((S801A31F0 *)obj, (T_fn_801A31F0_arg1 *)this, self->f238, &arg4 . entries[i].f0);
            mItems[i] = obj;
            if (mItems[i] == NULL) goto fail;
        }
        return;
    }
fail:
    self->f4 |= 0x40000000;
}

M2C_UNK GnkDeleteArray(void *);
void SlgUnit_Kill(void *);
void SlgMassUnit_Kill(SlgMassUnit *arg0) {
    u32 i;

    ((Obj80406E20V *) arg0)->m801C01AC();
    if (arg0->f4CC != NULL) {
        for (i = 0; i < arg0->f4D0; i++) {
            if (arg0->f4CC[i] != NULL) {
                SlgMassUnitMember_dtor(arg0->f4CC[i], 1);
                arg0->f4CC[i] = 0;
            }
        }
        if (arg0->f4CC != NULL) {
            GnkDeleteArray(arg0->f4CC);
            arg0->f4CC = 0;
        }
    }
    arg0->f4D0 = 0;
    SlgUnit_Kill(arg0);
}

f32 IzSegmentDistance(s32,s32,void*,void*);
void fn_801B3054(void*,s32,s32);
static inline T_fn_801A365C_bounds *Bounds31F0(T_lbl_8056FFBC_f68 *a){return (T_fn_801A365C_bounds *)a->f244;}
void SlgMassUnit_Phase2Pre(SlgMassUnit *arg0) {
ActorSpawnVt *self = (ActorSpawnVt *)arg0;

extern T_lbl_8056FFC8 *gSlgRoot;
struct V4 player[2], trigger[2];
struct V4 tempPlayer,tempTrigger;
T_lbl_8056FFBC_f68 *actor;
T_fn_801A365C_bounds *bounds;
u32 i;
S801A33A8 *item;
f32 dt;
S801B3040 *created; T_fn_801A365C_audio *audio;
IzTask_Phase2Pre();
if(arg0->f4&0x40000000) return;
if(!(arg0->f54&0x20000)) return;
actor=gSlgWork->f68;
if(!actor) return;
SlgUnit_UpdateTransform(actor);
bounds=Bounds31F0(actor);
player[0].x=bounds->f0;
player[0].y=bounds->f4;
player[0].z=bounds->f8;
player[0].w=bounds->fC;
*(V4Words *)&tempPlayer=V4_Sub((struct V4*)(bounds->f10),bounds);
V4_CopyFloats(&player[1],&tempPlayer);
if(!self->v25()) return;
if(arg0->f454!=actor->f454) return;
for(i=0;i<arg0->f4D0;i++) {
item=arg0->f4CC[i];
if(item->f0&2) continue;
if(item->f0&1) {
if(SlgUnit_IsAbkFinished(arg0,i)) {Actor_fn_801B3A84(arg0,i);SlgMassUnitMember_DeleteModel(item);}
continue;
}
trigger[0].x=item->fE4;
trigger[0].y=item->fE8;
trigger[0].z=item->fEC;
trigger[0].w=item->fF0;
*(V4Words *)&tempTrigger=V4_Sub((struct V4*)(item->fF4),&item->fE4);
V4_CopyFloats(&trigger[1],&tempTrigger);
if(IzSegmentDistance(0,0,player,trigger)-(bounds->f20+item->f104)>2.0f) {
item->f108 = 0.0f;
} else if(item->f108<5.0f) {
if((gSlgRoot->f5C->f18&0x0ed00000)==0x0ed00000) dt=0.0f;
else dt=gSlgRoot->f50;
item->f108+=dt;
} else if(SlgMassUnitMember_CreateModel(item,(Obj804063A8_f1A8 *)arg0->f1A8)) {
SlgCollision_RemoveObject(gSlgWork->f60,item->f5C,0);
created=(S801B3040 *)SlgUnit_AddAbk(arg0,gSlgWork->f64_s.f0->f70,0x1b,i,0);
item->f28 = created;
if(created) {
IzMtx_Copy(created->f114,(s32)(item->f2C));
created->fE8|=2;
fn_801B3054(item->f28,(s32)(item)->f24,-1);
}
if(gSlgMain) audio=(T_fn_801A365C_audio *)(gSlgMain->f9C);else audio=0;
SlgSound_Play(audio->f48,0x1f,0,1,-1,0.0f);
}
}
}

void SlgMassUnit_Draw(SlgMassUnit *arg0) {
M2C_UNK AbkPlayer_Draw(s32);
void SlgLight_Push(void);
void SlgLight_Pop(void);
void SlgLight_ClearLights(void);
M2C_UNK HyAttr_SetFlags(s32,s32,s32);
s32 HyEnv_GetMatrix(s32);
M2C_UNK HyEnv_SetMatrix(s32,void *);
M2C_UNK HyEnv_CommitAttr(s32);
void HyObject_Draw(void *);
M2C_UNK HyObject_DrawEx2(s32,void *);
M2C_UNK IzMtx_Identity(s32);
extern s32 lbl_8056F518;
extern s32 lbl_8056FF78;
extern S80362BB0 *gHyCurrentEnv;
void *head; T_fn_801A39A0_tail *tail;
s32 special;
S801A33A8 *item;
u32 i;
T_fn_801A39A0_tail *node;
S80362BB0 *ctx;
S801A33A8 *p;
IzMtx_Identity(HyEnv_GetMatrix((s32)gHyCurrentEnv));
special=0;head=0;tail=0;
for(i=0;i<arg0->f4D0;i++) {
p=arg0->f4CC[i];
p->f8=0;
node=(T_fn_801A39A0_tail *)(p->f4);
if(!(p->f0&2)) {
if(p->f0&1) special=1;
else {
if(!head) head=node;
if(tail) tail->f4=node;
tail=node;
}
}
}
if(head) {
SlgLight_Push();SlgLight_ClearLights();
if(lbl_8056FF78) {lbl_8056F518=0;AbkPlayer_Draw(lbl_8056FF78);}
HyObject_DrawEx2((s32)arg0->f1A8,head);
SlgLight_Pop();
}
if(special) {
ctx=gHyCurrentEnv;
HyEnv_CommitAttr((s32)ctx);
HyAttr_SetFlags((s32)(ctx)->f120,-1,0x800000);
for(i=0;i<arg0->f4D0;i++) {
item=arg0->f4CC[i];
if(item->f0&1) {
HyEnv_SetMatrix((s32)gHyCurrentEnv,item->f2C);
HyObject_Draw(item->f24);
}
}
}
}

void SlgMassUnit_EnableCollision(SlgMassUnit *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    struct T_lbl_8056FFBC_f60 *temp_r30;
    u32 i;
    S801A33A8 *entry;

    temp_r30 = gSlgWork->f60;
    if (temp_r30 != 0 && !(arg0->fB4 & 1)) {
        for (i = 0; i < arg0->f4D0; i++) {
            entry = arg0->f4CC[i];
            if (!(entry->f0 & 1) && !(entry->f0 & 2)) {
                SlgCollision_AddObject(temp_r30, entry->f5C, 0, (s32)arg0->f454);
            }
        }
        arg0->fB4 |= 0x21;
    }
}

void SlgMassUnit_DisableCollision(SlgMassUnit *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    struct T_lbl_8056FFBC_f60 *temp_r30;
    u32 i;

    temp_r30 = gSlgWork->f60;
    if (temp_r30 != 0 && (arg0->fB4 & 1)) {
        for (i = 0; i < arg0->f4D0; i++) {
            S801A33A8 *entry = arg0->f4CC[i];
            SlgCollision_RemoveObject(temp_r30, entry->f5C, 0);
        }
        arg0->fB4 &= ~0x21;
    }
}

s32 SlgUnit_SaveState(void *, u8 *);
s32 SlgMassUnit_SaveState(SlgMassUnit *arg0, u8 *arg1) {
    s32 base;
    u8 *dst;
    u32 i;

    base = SlgUnit_SaveState(arg0, arg1);
    dst = arg1 + base;
    for (i = 0; i < arg0->f4D0; i++) {
        S801A33A8 *entry = arg0->f4CC[i];
        *dst++ = entry->f0;
    }
    return (base + arg0->f4D0 + 0xF) & ~0xF;
}

s32 SlgMassUnit_LoadState(SlgMassUnit *arg0, u8 *arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r3;
    u8 *var_r29;
    u32 i;
    S801A33A8 *temp_r27;
    u8 temp_r3_2;

#ifdef TARGET_PC
    temp_r3 = SlgUnit_LoadState(arg0, arg1);
#else
    temp_r3 = SlgUnit_LoadState();
#endif
    var_r29 = arg1 + temp_r3;
    for (i = 0; i < arg0->f4D0; i++, var_r29++) {
        temp_r27 = arg0->f4CC[i];
        temp_r27->f0 = *var_r29;
        temp_r3_2 = temp_r27->f0;
        if ((temp_r3_2 & 2) || (temp_r3_2 & 1)) {
            SlgMassUnitMember_DeleteModel(temp_r27);
            if (arg0->fB4 & 1) {
                SlgCollision_RemoveObject(gSlgWork->f60, temp_r27->f5C, 0);
            }
        }
    }
    return (temp_r3 + arg0->f4D0 + 0xF) & 0xFFFFFFF0;
}

typedef struct T_fn_801A3D90_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_801A3D90_arg0;
s32 SlgMassUnit_dtor(T_fn_801A3D90_arg0 *arg0, s32 arg1) {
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
    return (s32) arg0;
}

void SlgMassUnit_dtor_thunk(s32 arg0, s32 arg1) {
    s32 SlgMassUnit_dtor(T_fn_801A3D90_arg0 *, s32);
    SlgMassUnit_dtor((T_fn_801A3D90_arg0 *)(arg0 - offsetof(T_fn_801A3D90_arg0, f34)), arg1);
}

void SlgUnit_Phase1Pre(void);

void SlgUnit_Phase1Post(void *arg0);

void SlgUnit_Phase2Post(void *arg0);

void SlgUnit_Phase3Pre(void *arg0);

void SlgUnit_Phase3Post(void);

void SlgUnit_Phase4Post(void *arg0);

s32 SlgUnit_Slot74(void *arg0);

s32 SlgUnit_Slot78(void *arg0);

s32 SlgUnit_Slot7C(void *arg0);

s32 SlgUnit_Slot80(void *arg0, s32 arg1, s32 arg2);

s32 SlgUnit_Slot84(void *arg0);

s32 SlgUnit_SlotB4(void *arg0, void *arg1);

s32 SlgUnit_Slot88(void *arg0, s32 arg1, s32 arg2);

s32 SlgUnit_Slot8C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_Slot90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 SlgUnit_Slot94(void *arg0,s32 arg1,s32 arg2);

s32 SlgUnit_Slot98(void *arg0);

s32 SlgUnit_Slot9C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_SlotA0(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_SlotA4(void *arg0);

s32 SlgUnit_SlotA8(void *arg0, s32 arg1);

void * SlgUnit_SlotAC(s32 selfArg);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void SlgUnit_SlotB0(void *arg0);

s32 SlgUnit_Slot70(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);

Ret801BC2B8 SlgUnit_OnMessage(void *arg0, s32 arg1);

void SlgUnit_BroadcastMessage(void *arg0, s32 arg1);

s32 SlgUnit_PlaySe(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnit_StopSe(void *arg0, s32 arg1);

void SlgUnit_Slot60(void *arg0);

void SlgUnit_Slot64(void *arg0);

void SlgUnit_SlotD0(void *arg0);

s32 SlgUnit_Slot6C(void *arg0);

extern s32 lbl_8056FF6C;

void SlgMtxMakeTransRotScale(void *arg0, s32 arg1);

extern void SlgUnit_SuspendChar();
extern void SlgUnit_ScriptCommand();
extern void SlgUnit_IsTurnSide();
extern void SlgUnit_PreDraw();
extern void SlgUnit_OnMessageThunk();
extern void SlgUnit_BroadcastMessageThunk();
extern void SlgUnit_ResumeChar();
extern void SlgUnit_CreateThinker();
extern void SlgUnit_CreateState();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgMassUnit_vtbl[58] = {
    0, 0, &SlgMassUnit_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgMassUnit_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgMassUnit_Kill, 0, 0,
    &SlgMassUnit_dtor_thunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgMassUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgMassUnit_EnableCollision, &SlgMassUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgMassUnit_SaveState, &SlgMassUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};  /* 0x804063A8 size 0xE8 */

} /* extern "C" */
