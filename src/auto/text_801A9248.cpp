/* Functions from 0x801A9248 to 0x801AB1EC, a part of text_801A789C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

typedef struct Str803C2F90 {
    /* 0x000 */ char s0[0x1F]; /* "[SLG][UnitCursor] Initialized." */
    /* 0x01F */ char s1F[0x1C]; /* "[SLG][UnitCursor] Released." */
    /* 0x03B */ char s3B[0x38]; /* "[SLG][ERR][UnitCursor] m_uEnableFlyNum is overflow(%d)." */
    /* 0x073 */ char s73[0x3F]; /* "[SLG][LOG][UnitCursor] CursorEnableFly new.(index=%d, Num=%d" */
    /* 0x0B2 */ char sB2[0x29]; /* "[SLG][LOG][UnitCursor] CursorCoopMy new." */
    /* 0x0DB */ char sDB[0x2D]; /* "[SLG][LOG][UnitCursor] CursorCoopTarget new." */
    /* 0x108 */ char s108[0x34]; /* "[SLG][ERR][UnitCursor] m_uInvolNum is overflow(%d)." */
    /* 0x13C */ char s13C[0x31]; /* "[SLG][LOG][UnitCursor] CursorInvol new.(Num=%d)." */
    /* 0x16D */ char s16D[0x38]; /* "[SLG][ERR][UnitCursor] m_uInvolCoopNum is overflow(%d)." */
    /* 0x1A5 */ char s1A5[0x35]; /* "[SLG][LOG][UnitCursor] CursorInvolCoop new.(Num=%d)." */
    /* 0x1DA */ char s1DA[0x43]; /* "[SLG][LOG][UnitCursor] CursorInfoBossParts new.(index=%d, Nu" */
    /* 0x21D */ char s21D[0x30]; /* "[SLG][UnitCursor] _newCursor() nType error.(%d)" */
    /* 0x24D */ char s24D[0x27]; /* "[SLG][UnitCursor] EndUnitTurn() called" */
    /* 0x274 */ u8 pad274[0x4];
} Str803C2F90;
extern "C" {
extern void *SlgUnitCursor_vtbl[20];  /* defined below with the file's .data */

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/GnkTask.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801AAF1C_0 { u8 p0[0xB50]; struct T_lbl_8056FFBC_f68 *fB50; } Vfn_801AAF1C_0;
typedef struct Vfn_801A9A14_1 { u8 p0[0xD8]; s32 fD8; } Vfn_801A9A14_1;
typedef struct Vfn_801A9504_3 { u8 p0[0x90]; s32 f90; } Vfn_801A9504_3;
/* SlgUnitCursor: vtable SlgUnitCursor_vtbl (auto/text_801A9248.c); ctor/dtor SlgUnitCursor_ctor; alloc size 0x6A0; base GnkTask; merged: S801AAA58 */
typedef struct SlgUnitCursor {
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
    void *f34;
    u8 p38[0x10];
    s32 f48;
    struct T_fn_801AB030_child *f4C;
    struct T_fn_801AB030_child *f50[99];
    u32 f1DC;
    struct T_fn_801AB030_child *f1E0;
    struct T_fn_801AB030_child *f1E4;
    struct T_fn_801AB030_child *f1E8[99];
    s32 f374;
    struct T_fn_801AB030_child *f378[99];
    s32 f504;
    struct T_fn_801AB030_child *f508;
    struct T_fn_801AB030_child *f50C[99];
    s32 f698;
    struct T_fn_801AB030_child *f69C;
    u8 p6A0[0x4AC];
    u32 fB4C;
    u8 pB50[0x194];
    u32 fCE4;
    void **fCE8;
} SlgUnitCursor;
#include "cls/S8019F284.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_lbl_8056FF88_f88_f80 T_lbl_8056FF88_f88_f80;
typedef struct T_lbl_8056FF88_f88_f80_f1D4 T_lbl_8056FF88_f88_f80_f1D4;
typedef struct T_fn_801A9504_res T_fn_801A9504_res;
typedef struct T_fn_801AB030_child T_fn_801AB030_child;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    union {
        S8019F284 f64; /* the stage actor manager */
        struct {
            u8 p64[0x4];
            struct T_lbl_8056FFBC_f68 *f68; /* f64.f4 */
            u8 p6C[0x24];
            s32 f90; /* f64.f2C */
            u8 p94[0xB1C];
            u32 fBB0; /* f64.fB4C */
            u8 fBB4[0x18C]; /* f64.fB50 */
            void **fD40; /* f64.fCDC */
        };
    };
} T_lbl_8056FFBC;
typedef struct T_lbl_8056FFE8 {
    u8 p0[0x140];
    struct T_lbl_8056FFBC_f68 *f140;
} T_lbl_8056FFE8;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x40]; \
    struct SlgUnitCursor *f8C; \
    u32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    s32 fA8; \
    u8 pAC[0x1CC]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0x108]; \
    s32 f3B4; \
    s32 f3B8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f88_f80 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_lbl_8056FF88_f88_f80_MEMBERS \
    u8 p0[0x1D4]; \
    struct T_lbl_8056FF88_f88_f80_f1D4 *f1D4;
struct T_lbl_8056FF88_f88_f80 { T_lbl_8056FF88_f88_f80_MEMBERS };
#define T_lbl_8056FF88_f88_f80_f1D4_MEMBERS \
    u8 p0[0x1B8]; \
    struct T_lbl_8056FFBC_f68 *f1B8[99]; \
    s32 f344;
struct T_lbl_8056FF88_f88_f80_f1D4 { T_lbl_8056FF88_f88_f80_f1D4_MEMBERS };
#define T_fn_801A9504_res_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801A9504_res { T_fn_801A9504_res_MEMBERS };
struct T_fn_801AB030_child : GnkTaskV {
    u8 p34[0x18];
    f32 f4C[4];
    u8 p5C[0x34];
    u32 f90;
    u8 p94[0x44];
    s32 fD8;
};
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

T_fn_801A9504_res *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

void *GnkTask_New(s32);

M2C_UNK IzTask_Phase1Pre();

struct V4 {
    f32 x, y, z, w;
};

Ret801C8D28 SlgUnit_UpdateTransform(void *);


M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

T_fn_801A9504_res *fn_8019F630(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

M2C_UNK GnkErrorf(const char *, ...);

void *SlgUnitCursor_ctor(SlgUnitCursor *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    extern const Str803C2F90 SlgUnitCursorStrings;
    s32 i;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = SlgUnitCursor_vtbl;
    arg0->f34 = &SlgUnitCursor_vtbl[14];
    arg0->f48 = 0;
    arg0->f4C = 0;
    for (i = 0; i < 99; i++) {
        arg0->f50[i] = 0;
        arg0->f1E8[i] = 0;
        arg0->f378[i] = 0;
        arg0->f50C[i] = 0;
    }
    arg0->f1E0 = 0;
    arg0->f1E4 = 0;
    arg0->f508 = 0;
    arg0->f698 = 0;
    arg0->f1DC = 0;
    arg0->f374 = 0;
    arg0->f504 = 0;
    arg0->f69C = 0;
    GnkPrintf(SlgUnitCursorStrings.s0);
    arg0->f4 |= 0x20000000;
    return arg0;
}

void SlgUnitCursor_Kill(SlgUnitCursor *arg0) {
    extern M2C_UNK GnkPrintf(const char *, ...);
    extern void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
    extern const Str803C2F90 SlgUnitCursorStrings;

    SlgUnitCursor_deleteCursor(arg0, -1);
    GnkPrintf(SlgUnitCursorStrings.s1F);
    arg0->f18 |= 0x80000000;
}

void SlgUnitCursor_Phase2Pre(SlgUnitCursor *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern void fn_801A9504(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1);
    T_lbl_8056FFBC_f68 *temp;

    temp = gSlgWork->f68;
    if (temp != NULL) {
        fn_801A9504(arg0, temp);
    }
}

void SlgUnitCursor_SetEnable(SlgUnitCursor *arg0, s32 arg1) {
    extern void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);

    arg0->f48 = arg1;
    if (arg1 != 0) {
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x20000000);
    } else {
        SlgUnitCursor_deleteCursor(arg0, -1);
        arg0->f4 = (s32) (((s32)arg0->f4) & 0xDFFFFFFF);
    }
}

void fn_801A9504(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1);

void fn_801A9504(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1) {
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;
T_fn_801A9504_res *SlgUnits_FindById(void *, s32);
void SlgUnitCursor_newCursor(SlgUnitCursor *,T_lbl_8056FFBC_f68 *,s32);
void SlgArmsSimpleWindow_UpdateTargets(s32,void**,s32);
struct {void **p;} list;
s32 i;
struct {u32 value;} count;
s32 j,found;
T_fn_801AB030_child *o; T_fn_801A9504_res *res;
s32 n;
u32 lhs,rhs;
void *sp8[99];
if(arg1->f3B4==1) {
list.p=(void**)gSlgWork->fBB4;
count.value=gSlgWork->fBB0;
for(i=0;i<count.value;i++) {
if(list.p[i] && list.p[i]!=arg1) {
found=0;
for(j=0;j<99;j++) {
o=arg0->f1E8[j];
if(o) {
res=SlgUnits_FindById(&gSlgWork->f64,o->fD8);
if(res) {
lhs=res->f90;T_fn_801A9504_res *vT_fn_801A9504_res = (T_fn_801A9504_res *)(list.p[i]); rhs=vT_fn_801A9504_res->f90;
if(rhs==lhs){found=1;break;}
}
}
}
if(!found)SlgUnitCursor_newCursor(arg0,(T_lbl_8056FFBC_f68 *)((s32)list.p[i]),5);
}
}
for(i=0;i<99;i++) {
o=arg0->f1E8[i];
if(o) {
res=SlgUnits_FindById(&gSlgWork->f64,o->fD8);
if((void *)res && (void *)res!=arg1) {
found=0;
for(j=0;j<count.value;j++) {
o=(T_fn_801AB030_child *)(list.p[j]);
if(o){lhs=o->f90;rhs=res->f90;if(lhs==rhs){found=1;break;}}
}
if(!found) {
o=arg0->f1E8[i];
if(o) {
o->m800074F8();
arg0->f1E8[i]=0;
}
arg0->f374--;
}
}
}
}
if((gSlgMain ? gSlgMain->f88:NULL)!=NULL) {
n=0;
for(i=0;i<99;i++) {
o=arg0->f1E8[i];
if(o && (res=SlgUnits_FindById(&gSlgWork->f64,o->fD8))!=NULL) {
sp8[n]=(void*)SlgUnits_FindById(&gSlgWork->f64,(arg0->f1E8[i])->fD8);n++;
} else sp8[i]=NULL;
}
Vfn_801A9504_3 *vVfn_801A9504_3 = (Vfn_801A9504_3 *)((gSlgMain ? gSlgMain->f88:NULL));
SlgArmsSimpleWindow_UpdateTargets(vVfn_801A9504_3->f90,sp8,n);
}
}
}

void fn_801A9764(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1) {
    void fn_801A9790(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    s32 state;

    if (arg1->fA8 & 1) {
        state = arg1->f3B4;
        if (state == 0 || state == 3) {
            fn_801A9790(arg0, arg1, 1);
        }
    }
}

void fn_801A9790(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1, s32 arg2);

void fn_801A9790(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1, s32 arg2) {
extern T_lbl_8056FF68 *gSlgFlag;
void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
SlgUnitCursor *base; SlgUnitCursor *p;
    SlgUnitCursor *q;
u32 i, k;
s32 j, found, valid;
T_fn_801AB030_child *obj; T_fn_801A9504_res *res; T_lbl_8056FFBC_f50 *table;
s32 *entry;
if (!arg1) return;
table=gSlgWork->f50;
entry=(long *)(table ? (s32*)(table->f20+gSlgFlag->f8*0x17c) : NULL);
valid=entry ? *entry : 0;
if (!valid) return;
base=arg1->f8C;
p=base;
for(i=0;i<base->fCE4;p = (SlgUnitCursor *)&p->f4,i++) {
void **ref=p->fCE8;
if(ref && *ref!=arg1) {
q=arg0; found=0;
for(j=0;j<99;j++,q = (SlgUnitCursor *)&q->f4) {
if(arg2==1) { obj=q->f378[0]; if(!obj)continue; res=SlgUnits_FindById(&gSlgWork->f64,obj->fD8); }
else { obj=q->f50C[0]; if(!obj)continue; res=SlgUnits_FindById(&gSlgWork->f64,obj->fD8); }
if(res && ((T_fn_801A9504_res *)(*p->fCE8))->f90==res->f90) { found=1; break; }
}
if(!found)SlgUnitCursor_newCursor(arg0,(T_lbl_8056FFBC_f68 *)*p->fCE8,arg2);
}
}
for(j=0;j<99;j++) {
if(arg2==1) { obj=arg0->f378[j]; if(!obj)continue; res=SlgUnits_FindById(&gSlgWork->f64,obj->fD8); }
else { obj=arg0->f50C[j]; if(!obj)continue; res=SlgUnits_FindById(&gSlgWork->f64,obj->fD8); }
if(!(void *)res || (void *)res==arg1) continue;
q=base; found=0;
for(k=0;k<base->fCE4;k++,q = (SlgUnitCursor *)&q->f4) {
void **ref=q->fCE8;
if(ref && ((T_fn_801A9504_res *)(*ref))->f90==res->f90) {found=1; break;}
}
if(!found) {
if(arg2==1) {
if(arg0->f378[j]) {
arg0->f378[j]->m800074F8();
arg0->f378[j]=0;
}
arg0->f504--;
} else {
if(arg0->f50C[j]) {
arg0->f50C[j]->m800074F8();
arg0->f50C[j]=0;
}
arg0->f698--;
}
}
}
}

void SlgUnitCursor_newCursor(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1, s32 arg2);

void fn_801AA14C(SlgUnitCursor *arg0);

void SlgUnitCursor_deleteCursor(SlgUnitCursor *arg0,s32 arg1);

void * fn_801AAA24(SlgUnitCursor *arg0);

void SlgUnitCursor_EndUnitTurn(SlgUnitCursor *arg0);

void SlgUnitCursor_OnMsg28(SlgUnitCursor *arg0);

void SlgUnitCursor_OnMsg29(SlgUnitCursor *arg0);

void SlgUnitCursor_OnMsg30(SlgUnitCursor *arg0);

#ifdef TARGET_PC
void SlgUnitCursor_OnMsg32(SlgUnitCursor *arg0); /* PC: b fn_801AA2C8 passes r3 */
#else
void SlgUnitCursor_OnMsg32(void);
#endif

void SlgUnitCursor_OnMsg111(SlgUnitCursor *arg0);

void SlgUnitCursor_OnMsg114(SlgUnitCursor *arg0);

void * SlgFreeCursor_ctor(u8 *arg0);

void * Obj80406A30_ctor(void *arg0);

void * SlgCursorInvol_ctor(void *arg0);

void * SlgCursorCoop_ctor(void *arg0, void *arg1);

void * SlgCursorEnableFly_ctor(void *arg0);

void * Obj804068F0_ctor(void *arg0, void *arg1);

s32 fn_801C113C(void *);

/* ---- functions from auto/text_801A9A14.c (same original file: merged) ---- */

#pragma push

void SlgUnitCursor_newCursor(SlgUnitCursor *arg0, T_lbl_8056FFBC_f68 *arg1, s32 arg2) {
    void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
    void *fn_801AAA24(SlgUnitCursor *);
    void *Obj80406A30_ctor(void *arg0);
    void *SlgCursorInvol_ctor(void *arg0);
    void *SlgCursorCoop_ctor(void *, void *);
    void *SlgCursorEnableFly_ctor(void *arg0);
    void *Obj804068F0_ctor(void *, void *);
    void *SlgFreeCursor_ctor(u8 *arg0);
    M2C_UNK IzVec_Copy(s32, s32);
    s32 fn_801C113C(void *);
    extern const Str803C2F90 SlgUnitCursorStrings;
    
    struct { T_lbl_8056FFBC_f68 *p; } camera;
    struct {
        void *owner;
        void *base;
        void *actor;
        s32 kind;
        s32 type;
        struct V4 pos;
    } param;
    struct V4 tmp;
    struct { void *p; } object;
    T_lbl_8056FFBC_f50 *stage;
    u8 *e;
    s32 v;
    s32 found;
    u32 i;
    u32 j;
    f32 z, t, x, y;
    struct { u32 value; } id;
    void *base;
    BOOL cond;

    if (!(arg0->f4 & 1)) {
        return;
    }
    param.owner = arg0;
    base = arg0;
    if (arg0 != NULL) {
        base = &arg0->f34;
    }
    param.base = base;
    param.actor = (void *)arg1;
    param.kind = arg0->f48;
    param.type = arg2;
    param.pos.x = 0.0f;
    param.pos.y = 0.0f;
    param.pos.z = 0.0f;
    param.pos.w = 1.0f;
    camera.p = gSlgWork->f68;
    if (camera.p == NULL || arg1 == 0) {
        return;
    }
    SlgUnit_UpdateTransform(camera.p);
    tmp.x = camera.p->f29C;
    tmp.y = camera.p->f2A0;
    tmp.z = camera.p->f2A4;
    tmp.w = camera.p->f2A8;
    switch (arg2) {
    case 0:
        SlgUnitCursor_deleteCursor(arg0, arg2);
        if (camera.p->f3B4 != 0 && camera.p->f3B4 != 3) {
            break;
        }
        if (camera.p->f3B8 == 3) {
            param.pos.x = tmp.x;
            param.pos.y = tmp.y;
            param.pos.z = tmp.z;
            param.pos.w = tmp.w;
        } else if (arg0->f508 != NULL) {
            IzVec_Copy((long)(&param.pos), (long)arg0->f508->f4C);
        } else {
            IzVec_Copy((long)(&param.pos), (long)(&tmp));
        }
        IzVec_Copy((long)(&param.pos), (long)(&tmp));
        object.p = GnkTask_New(0xEC);
        if (object.p != NULL) {
            object.p = ((void * (*)(void *, void *))Obj80406A30_ctor)(object.p, &param);
        }
        arg0->f4C = (T_fn_801AB030_child *)object.p;
        break;
    case 1:
        if (camera.p == arg1) {
            break;
        }
        cond = fn_801C113C(camera.p) == 1;
        if (!cond) {
            break;
        }
        if (arg1->f48 == 0 || arg1->f48 == 2) {
            break;
        }
        if (camera.p->f3B4 != 0 && camera.p->f3B4 != 3) {
            break;
        }
        if (((u32)arg0->f504) >= 99) {
            GnkErrorf(SlgUnitCursorStrings.s3B, ((u32)arg0->f504));
            break;
        }
        for (i = 0; i < 99; i++) {
            if (arg0->f378[i] == NULL) {
                IzVec_Copy((long)(&param.pos), (long)(fn_801AAA24(arg0)));
                object.p = GnkTask_New(0xE8);
                if (object.p != NULL) {
                    object.p = ((void * (*)(void *, void *))SlgCursorEnableFly_ctor)(object.p, &param);
                }
                arg0->f378[i] = (T_fn_801AB030_child *)object.p;
                GnkPrintf(SlgUnitCursorStrings.s73, i, ++arg0->f504);
                break;
            }
        }
        break;
    case 2:
        SlgUnitCursor_deleteCursor(arg0, arg2);
        IzVec_Copy((long)(&param.pos), (long)(&tmp));
        object.p = GnkTask_New(0xE8);
        if (object.p != NULL) {
            object.p = SlgCursorCoop_ctor(object.p, &param);
        }
        arg0->f1E0 = (T_fn_801AB030_child *)object.p;
        GnkPrintf(SlgUnitCursorStrings.sB2);
        break;
    case 3:
        SlgUnitCursor_deleteCursor(arg0, arg2);
        IzVec_Copy((long)(&param.pos), (long)(&tmp));
        object.p = GnkTask_New(0xE8);
        if (object.p != NULL) {
            object.p = SlgCursorCoop_ctor(object.p, &param);
        }
        arg0->f1E4 = (T_fn_801AB030_child *)object.p;
        GnkPrintf(SlgUnitCursorStrings.sDB);
        break;
    case 4:
        if (arg0->f1DC >= 99) {
            GnkErrorf(SlgUnitCursorStrings.s108, arg0->f1DC);
            break;
        }
        if (camera.p->f3B8 == 3) {
            param.pos.x = tmp.x;
            param.pos.y = tmp.y;
            param.pos.z = tmp.z;
            param.pos.w = tmp.w;
        } else {
            IzVec_Copy((long)(&param.pos), (long)(fn_801AAA24(arg0)));
        }
        object.p = GnkTask_New(0xE8);
        if (object.p != NULL) {
            object.p = ((void * (*)(void *, void *))SlgCursorInvol_ctor)(object.p, &param);
        }
        arg0->f50[arg0->f1DC] = (T_fn_801AB030_child *)object.p;
        GnkPrintf(SlgUnitCursorStrings.s13C, ++arg0->f1DC);
        break;
    case 5:
        if (((u32)arg0->f374) >= 99) {
            GnkErrorf(SlgUnitCursorStrings.s16D, ((u32)arg0->f374));
            break;
        }
        for (i = 0; i < 99; i++) {
            if (arg0->f1E8[i] == NULL) {
                cond = fn_801C113C(camera.p) == 0;
                if (cond) {
                    IzVec_Copy((long)(&param.pos), (long)(&tmp));
                } else {
                    SlgUnit_UpdateTransform((void *)arg1);
                    param.pos.x = arg1->f29C;
                    param.pos.y = arg1->f2A0;
                    param.pos.z = arg1->f2A4;
                    param.pos.w = arg1->f2A8;
                }
                object.p = GnkTask_New(0xE8);
                if (object.p != NULL) {
                    object.p = ((void * (*)(void *, void *))SlgCursorInvol_ctor)(object.p, &param);
                }
                arg0->f1E8[i] = (T_fn_801AB030_child *)object.p;
                GnkPrintf(SlgUnitCursorStrings.s1A5, ++arg0->f374);
                break;
            }
        }
        break;
    case 6:
        object.p = arg0->f508;
        if (object.p != NULL) {
            Obj80406E20V *vObj80406E20V = (Obj80406E20V *)object.p;
            vObj80406E20V->m800074F8();
            arg0->f508 = 0;
        }
        IzVec_Copy((long)(&param.pos), (long)(&tmp));
        object.p = GnkTask_New(0x154);
        if (object.p != NULL) {
            object.p = ((void * (*)(void *, void *))SlgFreeCursor_ctor)(object.p, &param);
        }
        arg0->f508 = (T_fn_801AB030_child *)object.p;
        break;
    case 7:
        stage = gSlgWork->f50;
        e = (unsigned char *)(stage != NULL ? stage->f20 + gSlgFlag->f8 * 0x17C : NULL);
        v = e != NULL ? *(s32 *)e : 0;
        if (v == 0) {
            break;
        }
        if (gSlgWork->f90 == 0) {
            break;
        }
        found = 0;
        for (j = 0; j < 99; j++) {
            object.p = arg0->f50C[j];
            if (object.p != NULL) {
                Vfn_801A9A14_1 *vVfn_801A9A14_1 = (Vfn_801A9A14_1 *)(object.p);
                id.value = SlgUnits_FindById(&gSlgWork->f64, vVfn_801A9A14_1->fD8)->f90;
                T_fn_801A9504_res *vT_fn_801A9504_res2 = (T_fn_801A9504_res *)(param.actor);
                if (id.value == vT_fn_801A9504_res2->f90) {
                found = 1;
                break;
            }
            }
        }
        if (found) {
            break;
        }
        if (((u32)arg0->f698) >= 99) {
            break;
        }
        for (i = 0; i < 99; i++) {
            if (arg0->f50C[i] == NULL) {
                arg1 = (T_lbl_8056FFBC_f68 *)((s32)param.actor);
                SlgUnit_UpdateTransform((void *)arg1);
                param.pos.x = arg1->f29C;
                param.pos.y = arg1->f2A0;
                param.pos.z = arg1->f2A4;
                param.pos.w = arg1->f2A8;
                object.p = GnkTask_New(0xE8);
                if (object.p != NULL) {
                    object.p = ((void * (*)(void *, void *))SlgCursorEnableFly_ctor)(object.p, &param);
                }
                arg0->f50C[i] = (T_fn_801AB030_child *)object.p;
                GnkPrintf(SlgUnitCursorStrings.s1DA, i, ++arg0->f698);
                break;
            }
        }
        break;
    case 8:
        object.p = arg0->f69C;
        if (object.p != NULL) {
            Obj80406E20V *vObj80406E20V2 = (Obj80406E20V *)object.p;
            vObj80406E20V2->m800074F8();
            arg0->f69C = 0;
        }
        if (camera.p->f3B4 != 2) {
            break;
        }
        SlgUnit_UpdateTransform((void *)arg1);
        z = 0.5f * (arg1->f280 + arg1->f290);
        t = arg1->f27C;
        t = t > arg1->f28C ? t : arg1->f28C;
        y = arg1->f298 + t;
        x = 0.5f * (arg1->f278 + arg1->f288);
        param.pos.z = z;
        param.pos.y = y;
        param.pos.x = x;
        param.pos.w = 1.0f;
        object.p = GnkTask_New(0xE8);
        if (object.p != NULL) {
            object.p = Obj804068F0_ctor(object.p, &param);
        }
        arg0->f69C = (T_fn_801AB030_child *)object.p;
        break;
    default:
        GnkErrorf(SlgUnitCursorStrings.s21D, arg2);
        break;
    }
}

void fn_801AA14C(SlgUnitCursor *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
    void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    void **head;
    T_lbl_8056FFBC_f68 *value;
    T_fn_801A9504_res *cur;
    T_lbl_8056FFBC_f68 *entry;
    S8019F284 *q;
    S8019F284 *p;
    u32 i;

    p = &gSlgWork->f64;
    head = gSlgWork->fD40;
    value = gSlgWork->f68;
    if (head != NULL) {
        cur = (T_fn_801A9504_res *)(*head);
    } else {
        cur = (T_fn_801A9504_res *)NULL;
    }
    if (value == NULL || p == NULL || cur == NULL) {
        return;
    }
    if (!(value->fA4 & 0x40000000)) {
        SlgUnitCursor_deleteCursor(arg0, 4);
        q = p;
        for (i = 0; i < p->fB4C; i++) {
            entry = (T_lbl_8056FFBC_f68 *)(q->fB50[0]);
            if (entry != 0 && entry->f90 != cur->f90
                && i < p->fB4C) {
                SlgUnitCursor_newCursor(arg0, entry, 4);
            }
            q = (S8019F284 *)&q->f4;
        }
    }
}

#pragma pop

void fn_801AA21C(SlgUnitCursor *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 fn_801C113C(void *);
    void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    S8019F284 *p;
    u32 i;
    s32 check;
    s32 value;

    p = &gSlgWork->f64;
    value = ((s32)gSlgWork->f68);
    if (value == 0 || p == NULL) {
        return;
    }
    check = fn_801C113C((void *)value) == 0;
    if (!check) {
        for (i = 0; i < p->fCE4; i++) {
            if (p->fCE8[i] != NULL) {
                SlgUnitCursor_newCursor(arg0, (T_lbl_8056FFBC_f68 *)p->fCE8[i]->f0, 1);
            }
        }
    }
}

M2C_UNK fn_801AA2C8(SlgUnitCursor *arg0) {
 void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
 void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
 T_lbl_8056FFBC_f68 *obj; u32 id; T_fn_801AB030_child *p; u32 other;
 obj = gSlgWork->f68;
 if (obj && obj->f3B4==1) {
 SlgUnitCursor_deleteCursor(arg0,0); SlgUnitCursor_deleteCursor(arg0,1); SlgUnitCursor_deleteCursor(arg0,4); SlgUnitCursor_deleteCursor(arg0,6); SlgUnitCursor_deleteCursor(arg0,8);
 p=arg0->f1E0;
 if (!p || (other=SlgUnits_FindById(&gSlgWork->f64,p->fD8)->f90,other!=obj->f90)) {
 SlgUnitCursor_deleteCursor(arg0,2); SlgUnitCursor_newCursor(arg0,obj,2);
 }
 if (!arg0->f1E4 || (id=fn_8019F630(&gSlgWork->f64,0)->f90, (other=SlgUnits_FindById(&gSlgWork->f64,arg0->f1E4->fD8)->f90,other!=id))) {
 SlgUnitCursor_deleteCursor(arg0,3); SlgUnitCursor_newCursor(arg0,(T_lbl_8056FFBC_f68 *)((s32)fn_8019F630(&gSlgWork->f64,0)),3);
 }
   fn_801A9504(arg0, obj);
 }
}

void SlgUnitCursor_deleteCursor(SlgUnitCursor *arg0,s32 arg1){
extern const Str803C2F90 SlgUnitCursorStrings;
M2C_UNK GnkErrorf(const char*,...);
s32 i; SlgUnitCursor *walk; GnkTaskV *p;
switch(arg1){
case -1:
p=arg0->f4C;if(p){p->m800074F8();arg0->f4C=0;}
for(i=0;i<99;i++){
p=arg0->f50[i];if(p){p->m800074F8();arg0->f50[i]=0;}
p=arg0->f1E8[i];if(p){p->m800074F8();arg0->f1E8[i]=0;}
p=arg0->f378[i];if(p){p->m800074F8();arg0->f378[i]=0;}
p=arg0->f50C[i];if(p){p->m800074F8();arg0->f50C[i]=0;}
}
p=arg0->f1E0;if(p){p->m800074F8();arg0->f1E0=0;}
p=arg0->f1E4;if(p){p->m800074F8();arg0->f1E4=0;}
p=arg0->f508;if(p){p->m800074F8();arg0->f508=0;}
p=arg0->f69C;if(p){p->m800074F8();arg0->f69C=0;}
arg0->f1DC=0;
arg0->f374=0;
arg0->f504=0;
arg0->f698=0;
break;
case 0:
p=arg0->f4C;if(p){p->m800074F8();arg0->f4C=0;}
break;
case 1:
for(i=0;i<99;i++){
p=arg0->f378[i];if(p){p->m800074F8();arg0->f378[i]=0;}
}
arg0->f504=0;
break;
case 2:
p=arg0->f1E0;if(p){p->m800074F8();arg0->f1E0=0;}
break;
case 3:
p=arg0->f1E4;if(p){p->m800074F8();arg0->f1E4=0;}
break;
case 4:
for(i=0;i<99;i++){
p=arg0->f50[i];if(p){p->m800074F8();arg0->f50[i]=0;}
}
arg0->f1DC=0;
break;
case 5:
for(i=0;i<99;i++){
p=arg0->f1E8[i];if(p){p->m800074F8();arg0->f1E8[i]=0;}
}
arg0->f374=0;
break;
case 6:
p=arg0->f508;if(p){p->m800074F8();arg0->f508=0;}
break;
case 7:
for(i=0;i<99;i++){
p=arg0->f50C[i];if(p){p->m800074F8();arg0->f50C[i]=0;}
}
arg0->f698=0;
break;
case 8:
p=arg0->f69C;if(p){p->m800074F8();arg0->f69C=0;}
break;
default:GnkErrorf(SlgUnitCursorStrings.s21D,arg1);break;
}
}

void SlgUnitCursor_PauseCursors(SlgUnitCursor *arg0,s32 arg1) {
u8 *p; T_fn_801AB030_child *child; s32 i;
if(arg1) {
child=arg0->f4C; if(child) child->f18|=0x0EF08000;
for(i=0;i<99;i++) {
child=arg0->f50[i]; if(child) child->f18|=0x0EF08000;
child=arg0->f1E8[i]; if(child) child->f18|=0x0EF08000;
child=arg0->f378[i]; if(child) child->f18|=0x0EF08000;
child=arg0->f50C[i]; if(child) child->f18|=0x0EF08000;
}
child=arg0->f1E0; if(child) child->f18|=0x0EF08000;
child=arg0->f1E4; if(child) child->f18|=0x0EF08000;
child=arg0->f508; if(child) child->f18|=0x0EF08000;
child=arg0->f69C; if(child) child->f18|=0x0EF08000;
} else {
child=arg0->f4C; if(child) child->f18&=~0x0EF08000;
for(i=0;i<99;i++) {
child=arg0->f50[i]; if(child) child->f18&=~0x0EF08000;
child=arg0->f1E8[i]; if(child) child->f18&=~0x0EF08000;
child=arg0->f378[i]; if(child) child->f18&=~0x0EF08000;
child=arg0->f50C[i]; if(child) child->f18&=~0x0EF08000;
}
child=arg0->f1E0; if(child) child->f18&=~0x0EF08000;
child=arg0->f1E4; if(child) child->f18&=~0x0EF08000;
child=arg0->f508; if(child) child->f18&=~0x0EF08000;
child=arg0->f69C; if(child) child->f18&=~0x0EF08000;
}
}

void *fn_801AAA24(SlgUnitCursor *arg0) {
    extern u8 lbl_8056B6A0[16];
    u8 *p;

    p = ((u8 *)arg0->f4C);
    if (p != NULL) {
        return p + 0x4C;
    }
    p = (unsigned char *)arg0->f69C;
    if (p != NULL) {
        return p + 0x4C;
    }
    return lbl_8056B6A0;
}

void fn_801AAA58(SlgUnitCursor *arg0,T_lbl_8056FFBC_f68 *arg1) {
void fn_801A9764(SlgUnitCursor *,T_lbl_8056FFBC_f68 *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FFE8 *gSlgFreeCursor;
T_lbl_8056FFBC_f68 *v;
if(arg0->f4&0x08000000) return;
if(gSlgWork->f90!=0) {
if(gSlgFreeCursor) v=gSlgFreeCursor->f140; else v=(T_lbl_8056FFBC_f68 *)NULL;
fn_801A9790(arg0,v,7);
} else {
if(arg1==NULL || ((void*)arg1->f8C->f4)!=arg1) return;
fn_801A9764(arg0,arg1);
}
}

void SlgUnitCursor_Procedure(SlgUnitCursor *arg0,u32 arg1) {
void SlgUnitCursor_EndUnitTurn(SlgUnitCursor *);
void SlgUnitCursor_OnMsg28(SlgUnitCursor *);
void SlgUnitCursor_OnMsg29(SlgUnitCursor *);
void SlgUnitCursor_OnMsg30(SlgUnitCursor *);
#ifdef TARGET_PC
void SlgUnitCursor_OnMsg32(SlgUnitCursor *arg0); /* PC: b fn_801AA2C8 passes r3 */
#else
void SlgUnitCursor_OnMsg32(void);
#endif
void SlgUnitCursor_OnMsg111(SlgUnitCursor *);
void SlgUnitCursor_OnMsg114(SlgUnitCursor *);
extern T_lbl_8056FFBC *gSlgWork;
T_lbl_8056FFBC_f68 *p=gSlgWork->f68;
switch(arg1) {
case 9: SlgUnitCursor_EndUnitTurn(arg0); break;
case 28: SlgUnitCursor_OnMsg28(arg0); break;
case 29: SlgUnitCursor_OnMsg29(arg0); break;
case 30: SlgUnitCursor_OnMsg30(arg0); break;
#ifdef TARGET_PC
case 32: SlgUnitCursor_OnMsg32(arg0); break;
#else
case 32: SlgUnitCursor_OnMsg32(); break;
#endif
case 2: case 67: case 73: case 87: case 92: SlgUnitCursor_PauseCursors(arg0, (long)1); break;
case 3: case 68: case 91: case 94: SlgUnitCursor_PauseCursors(arg0, (long)0); break;
case 74: SlgUnitCursor_PauseCursors(arg0, (long)0); if(p->f3B4==1) fn_801AA2C8(arg0); break;
case 99: SlgUnitCursor_PauseCursors(arg0, (long)1); SlgUnitCursor_newCursor(arg0,p,6); break;
case 100: SlgUnitCursor_newCursor(arg0,p,0); SlgUnitCursor_deleteCursor(arg0,6); SlgUnitCursor_deleteCursor(arg0,7); SlgUnitCursor_PauseCursors(arg0, (long)0); break;
case 111: SlgUnitCursor_OnMsg111(arg0); break;
case 114: SlgUnitCursor_OnMsg114(arg0); break;
case 10: case 121: SlgUnitCursor_deleteCursor(arg0,7); break;
}
}

void SlgUnitCursor_EndUnitTurn(SlgUnitCursor *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
    extern const Str803C2F90 SlgUnitCursorStrings;

    SlgUnitCursor_deleteCursor(arg0, -1);
    arg0->f4 = (s32) (((s32)arg0->f4) & 0xFFFFFFFE);
    GnkPrintf(SlgUnitCursorStrings.s24D);
}

void SlgUnitCursor_OnMsg28(SlgUnitCursor *arg0)
{
  T_fn_801A9504_res *SlgUnits_FindById(void *, s32);
  s32 fn_801C113C(void *);
  s8 *new_var6;
  void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
  S8019F284 *world = &gSlgWork->f64;
  T_fn_801A9504_res *entry;
  T_fn_801AB030_child *p;
  void **ref;
  T_lbl_8056FFBC_f68 *actor;
  void *cur;
  SlgUnitCursor *iw;
  SlgUnitCursor *jw;
  u32 i;
  u32 j;
  s32 found;
  s32 check;
  u32 mask = 0xf10f7fff;
  actor = gSlgWork->f68;
  if (actor)
  {
    switch ((gSlgWork->f68)->f3B4)
    {
      case 0:

      case 3:
        fn_801AA14C(arg0);
        fn_801A9764(arg0, actor);
        check = fn_801C113C(actor) == 0;
        if (!check)
      {
        iw = arg0;
        for (i = 0; i < 99; i++)
        {
          p = iw->f378[0];
          if (p)
          {
            entry = SlgUnits_FindById(&gSlgWork->f64, p->fD8);
            if (entry)
            {
              found = 0;
              if (((s32)arg0->f4C))
              {
                ref = gSlgWork->fD40;
                if ((ref) ? (*ref) : (0))
                {
                  p = (T_fn_801AB030_child *)((ref) ? (*ref) : (0));
                  if ((p->f90) == (entry->f90))
                  {
                    found = 1;
                  }
                }
              }
              if (!found)
              {
                new_var6 = (signed char *)entry;
                jw = arg0;
                for (j = 0; j < 99; j++)
                {
                  p = jw->f50[0];
                  if (p)
                  {
                    T_fn_801A9504_res *q = SlgUnits_FindById(&gSlgWork->f64, p->fD8);
                    if ((q->f90) == (*((u32 *) (new_var6 + 0x90))))
                    {
                      found = 1;
                      break;
                    }
                  }
                  jw = (SlgUnitCursor *)&jw->f4;
                }

              }
              if (found)
              {
                iw->f378[0]->f18 |= 0x0ef08000;
              }
              else
              {
                iw->f378[0]->f18 &= mask;
              }
            }
          }
          iw = (SlgUnitCursor *)&iw->f4;
        }

      }
        break;

      case 1:
        fn_801AA2C8(arg0);
        break;

      case 2:
      {
        T_fn_801AB030_child *child = arg0->f69C;
        if (child)
        {
          ref = ((void **)world->fCDC);
          if (ref) cur = *ref; else cur = 0;
          if (((void *) SlgUnits_FindById(world, child->fD8)) == cur)
          {
            goto done;
          }
        }
        ref = gSlgWork->fD40;
        SlgUnitCursor_newCursor(arg0, (T_lbl_8056FFBC_f68 *)((s32) ((ref) ? (*ref) : (0))), 8);
        done:
        fn_801AA14C(arg0);

        break;
      }

    }

  }
}

void SlgUnitCursor_OnMsg29(SlgUnitCursor *arg0) {
    void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
    s32 fn_801C113C(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f68 *temp;
    s32 i;
    s32 state;
    s32 check;

    SlgUnitCursor_deleteCursor(arg0, 4);
    temp = gSlgWork->f68;
    if (temp != NULL) {
        state = temp->f3B4;
        if (state == 0 || state == 3) {
            check = fn_801C113C(temp) == 0;
            if (!check) {
                for (i = 0; i < 99; i++) {
                    if (arg0->f378[i] != NULL) {
                        arg0->f378[i]->f18 &= 0xF10F7FFF;
                    }
                }
            }
        }
    }
}

void SlgUnitCursor_OnMsg30(SlgUnitCursor *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    void SlgUnitCursor_deleteCursor(SlgUnitCursor *, s32);
    void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    M2C_UNK fn_801AA2C8(SlgUnitCursor *);
    T_lbl_8056FFBC_f68 *obj;
    T_lbl_8056FFBC_f68 *entry;
    s32 offset;
    u32 i;
    s32 state;

    if (((s32)arg0->f4) & 1) {
        obj = gSlgWork->f68;
        if (obj != NULL) {
            state = obj->f3B4;
            switch (state) {
            case 0:
            case 3:
                SlgUnitCursor_deleteCursor(arg0, -1);
                SlgUnitCursor_newCursor(arg0, obj, 0);
                break;
            case 1:
                fn_801AA2C8(arg0);
                break;
            case 2:
                SlgUnitCursor_deleteCursor(arg0, -1);
                SlgUnitCursor_newCursor(arg0, obj, 8);
                if (!(obj->fA4 & 0x40000000)) {
                    i = 0;
                    offset = 0;
                    for (; i < obj->f8C->fB4C; offset += 4, i++) {
                        Vfn_801AAF1C_0 *vVfn_801AAF1C_0 = (Vfn_801AAF1C_0 *)((u8 *) obj->f8C + offset);
                        entry = vVfn_801AAF1C_0->fB50;
                        if (entry != obj) {
                            SlgUnitCursor_newCursor(arg0, entry, 4);
                        }
                    }
                }
                break;
            }
        }
    }
}

#ifdef TARGET_PC
void SlgUnitCursor_OnMsg32(SlgUnitCursor *arg0) {
#else
void SlgUnitCursor_OnMsg32(void) {
#endif
    M2C_UNK fn_801AA2C8(SlgUnitCursor *arg0);
#ifdef TARGET_PC
    fn_801AA2C8(arg0);
#else
    ((M2C_UNK (*)(void))fn_801AA2C8)();
#endif
}

void SlgUnitCursor_OnMsg111(SlgUnitCursor *arg0) {
    void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88_f88 *mgr;
    T_lbl_8056FF88_f88_f80 *obj;
    T_lbl_8056FF88_f88_f80_f1D4 *owner;
    T_lbl_8056FFBC_f68 *result;
    T_fn_801AB030_child *child;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f88;
    } else {
        mgr = (T_lbl_8056FF88_f88 *)NULL;
    }
    obj = mgr->f80;
    if (obj == NULL) {
        result = (T_lbl_8056FFBC_f68 *)NULL;
    } else {
        owner = obj->f1D4;
        if (owner != NULL) {
            result = owner->f1B8[owner->f344];
        } else {
            result = (T_lbl_8056FFBC_f68 *)NULL;
        }
    }
    if (result != NULL) {
        if (arg0->f508 == NULL) {
            SlgUnitCursor_newCursor(arg0, result, 6);
        }
        child = arg0->f508;
        if (child != NULL && result != NULL) {
            child->fD8 = result->f90;
        }
    }
}

void SlgUnitCursor_OnMsg114(SlgUnitCursor *arg0) {
    void SlgUnitCursor_newCursor(SlgUnitCursor *, T_lbl_8056FFBC_f68 *, s32);
    M2C_UNK fn_801AA2C8(SlgUnitCursor *);
    void fn_801AA21C(SlgUnitCursor *);
    void fn_801AA14C(SlgUnitCursor *);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *p;
    T_lbl_8056FFBC_f68 *v;

    arg0->f4 = (s32) (((s32)arg0->f4) | 1);
    SlgUnitCursor_newCursor(arg0, (T_lbl_8056FFBC_f68 *)(((s32)gSlgWork->f68)), 0);
    fn_801AA2C8(arg0);
    p = ((s32 *)gSlgWork->fD40);
    if (p != NULL) {
        v = (T_lbl_8056FFBC_f68 *)(*p);
    } else {
        v = 0;
    }
    SlgUnitCursor_newCursor(arg0, v, 8);
    fn_801AA21C(arg0);
    fn_801AA14C(arg0);
}

void *SlgUnitCursor_dtor(SlgUnitCursor *arg0, s32 arg1) {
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

void SlgUnitCursor_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitCursor_dtor(SlgUnitCursor *, s32);
    SlgUnitCursor_dtor((SlgUnitCursor *) (arg0 - 0x34), arg1);
}

void SlgUnitCursor_Procedure_thunk(s32 arg0, u32 arg1) {
    void SlgUnitCursor_Procedure(SlgUnitCursor *, u32);
    SlgUnitCursor_Procedure((SlgUnitCursor *)(arg0 - 0x34), arg1);
}

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitCursor_vtbl[20] = {
    0, 0, &SlgUnitCursor_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitCursor_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitCursor_Kill, 0, 0,
    &SlgUnitCursor_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitCursor_Procedure_thunk, &SlgUnitCursor_Procedure
};  /* 0x80406718 size 0x50 */

extern const Str803C2F90 SlgUnitCursorStrings = {
    "[SLG][UnitCursor] Initialized.",
    "[SLG][UnitCursor] Released.",
    "[SLG][ERR][UnitCursor] m_uEnableFlyNum is overflow(%d).",
    "[SLG][LOG][UnitCursor] CursorEnableFly new.(index=%d, Num=%d).",
    "[SLG][LOG][UnitCursor] CursorCoopMy new.",
    "[SLG][LOG][UnitCursor] CursorCoopTarget new.",
    "[SLG][ERR][UnitCursor] m_uInvolNum is overflow(%d).",
    "[SLG][LOG][UnitCursor] CursorInvol new.(Num=%d).",
    "[SLG][ERR][UnitCursor] m_uInvolCoopNum is overflow(%d).",
    "[SLG][LOG][UnitCursor] CursorInvolCoop new.(Num=%d).",
    "[SLG][LOG][UnitCursor] CursorInfoBossParts new.(index=%d, Num=%d).",
    "[SLG][UnitCursor] _newCursor() nType error.(%d)",
    "[SLG][UnitCursor] EndUnitTurn() called"
};

T_lbl_8056FFE8 *gSlgFreeCursor = 0;

} /* extern "C" */
