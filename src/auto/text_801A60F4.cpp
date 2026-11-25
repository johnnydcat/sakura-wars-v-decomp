/* Functions from 0x801A60F4 to 0x801A6BC8, a part of text_801A3E10.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A64EC.h"
#include "cls/S801A67E0.h"
#include "cls/Obj80406490.h"
#include "cls/S8016A040.h"
#include "cls/S80362BB0.h"
#include "cpp/SlgUnit.hpp"
#include "cls/SlgFile.h"

typedef struct Str803C2EF8 {
    /* 0x000 */ char s0[0x27]; /* "[Error][SLG][Unit] Fail in AreaMove()." */
    /* 0x027 */ char s27[0xD]; /* "def+SLG/UNIT" */
    /* 0x034 */ u8 pad34[0x4];
} Str803C2EF8;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801A60F4: first parameter of SlgUnit_GetAreaEntry */
typedef struct S801A60F4 {
    u8 p0[0x34];
    u8 f34[0x234];
    f32 f268;
    f32 f26C;
    f32 f270;
    f32 f274;
    u8 p278[0x1DC];
    u32 f454;
    u32 f458;
} S801A60F4;
/* S801A62EC: first parameter of SlgUnit_AreaMove */
typedef struct S801A62EC {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x1A8];
    struct T801A62EC_a *f240;
    u8 p244[0x230];
    f32 f474;
    f32 f478;
    f32 f47C;
    f32 f480;
    s32 f484;
    s32 f488;
    s32 f48C;
    s32 f490;
} S801A62EC;
/* S801A672C: first parameter of SlgUnit_LoadAreaMoveRes */
#define S801A672C_MEMBERS \
    u8 p0[0xB4]; \
    u32 fB4; \
    u8 pB8[0x164]; \
    s32 f21C; \
    u8 p220[0x29C]; \
    SlgFile *f4BC;
typedef struct S801A672C { S801A672C_MEMBERS } S801A672C;
#include "cls/SlgMapSys.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801A60F4_entry T_fn_801A60F4_entry;
typedef struct T_fn_801A60F4_result T_fn_801A60F4_result;
typedef struct T_fn_80197728_arg0 T_fn_80197728_arg0;
typedef struct T_fn_801A62EC_arg1 T_fn_801A62EC_arg1;
typedef struct T_fn_801A64EC_p T_fn_801A64EC_p;
typedef struct T_fn_801A64EC_child T_fn_801A64EC_child;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x4];
    void *f4;
    s32 f8;
    u8 pC[0x44];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    struct T_lbl_8056FFBC_f64 *f64;
    struct T_lbl_8056FFBC_f68 *f68;
    u8 p6C[0x1BC];
    u8 f228[0x18C];
    u32 f3B4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct SlgMapSys *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct SlgStageRec *f20; /* the per-stage records */ \
    u8 p24[0x20]; \
    u32 f44; \
    struct T_fn_801A60F4_entry *f48; /* f44 entries */ \
    u8 p4C[0x76C]; \
    Pair8 f7B8[7][9]; /* per category: a 3x3 table */
typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x38]; \
    struct SlgUnitModelEntry **f38; /* the unit model table */ \
    u32 f3C;
/* an entry of the unit model table: the placement extent used by SlgGrid_FindFreePos at 0x294 */
typedef struct SlgUnitModelEntry {
    u8 p0[0x294];
    f32 f294[4];
} SlgUnitModelEntry;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x3B4]; \
    s32 f3B4;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801A60F4_entry_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u32 f84; \
    u8 p88[0x14];
struct T_fn_801A60F4_entry { T_fn_801A60F4_entry_MEMBERS };
/* one 0x17C-byte stage record (gSlgWork->f50->f20[i]) */
typedef struct SlgStageRec { S8016A040 r; u8 p104[0x17C - sizeof(S8016A040)]; } SlgStageRec;
#define T_fn_801A60F4_result_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C;
struct T_fn_801A60F4_result { T_fn_801A60F4_result_MEMBERS };
#define T_fn_80197728_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
struct T_fn_80197728_arg0 { T_fn_80197728_arg0_MEMBERS };
#define T_fn_801A62EC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x24]; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x44]; \
    s32 f84;
struct T_fn_801A62EC_arg1 { T_fn_801A62EC_arg1_MEMBERS };
#define T_fn_801A64EC_p_MEMBERS \
    u8 p0[0x454]; \
    u32 f454;
struct T_fn_801A64EC_p { T_fn_801A64EC_p_MEMBERS };
#define T_fn_801A64EC_child_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801A64EC_child { T_fn_801A64EC_child_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF88 *gSlgMain;

extern s8 lbl_8056FFD8;
extern s32 lbl_8056FFE0[2];

void *GnkTask_New(s32);

static inline BOOL Actor_IsZero(S801A60F4 *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK HyEnv_CommitAttr(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;


M2C_UNK IzTask_Phase1Pre();

/* the unit's field data: f0 the state, fD0 the segment start position */
typedef struct SlgUnitFieldData { s32 f0; u8 p4[0xCC]; f32 fD0[4]; } SlgUnitFieldData;
SlgUnitFieldData *SlgUnit_GetFieldData(void *);

static inline BOOL Game_IsBusy(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    BOOL busy = FALSE;

    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

void IzMemSet(void *, s32, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

s32 SlgGetBattleIndex(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

void HyColl_SetFirstHitOnly(s32);

extern s32 gHyCurrentEnv;


static inline s32 Actor_v39(Obj80406E20V *p) { return p->m801A8D50(); } 

s32 SlgMapSys_GetFieldGrid(void *, s32);

void *SlgUnits_FindByCharId(void *, s32, s32);

s32 SlgGetCharCategory(s32);

s32 SlgMapSys_GetFieldModel(void *arg0, s32 arg1);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

M2C_UNK GnkErrorf(const char *, ...);
#ifdef TARGET_PC
s32 SlgGrid_FindFreePos(void *, void *, void *, void *, s32, s32, s32, s32, s32, s32, f32);
#else
s32 SlgGrid_FindFreePos(void *, void *, void *, void *, s32, s32, f32);
#endif
M2C_UNK fn_8016A040(void *, void *, void *);
s32 fn_801CC868(s32, s32);
f32 IzFRand(f32);
s32 SlgUnit_GetAreaEntry(S801A60F4 *arg0) {
s32 fn_801B8264(void *,s32,void *);
Ret801C8D28 SlgUnit_UpdateTransform(void *);
void HyColl_SetBackfaceCull(s32);void HyColl_SetFirstHitOnly(s32);
s32 HyColl_QuerySegment(s32,void *,void *,void *);
extern T_lbl_8056FF88 *gSlgMain;

Vec4Copy points[2];
s32 hit[5];
u32 count,i,id;
T_fn_801A60F4_entry *entry;
s32 world; T_fn_801A60F4_result *result;
BOOL zero;

count=gSlgWork->f50->f44;
if(SlgGetBattleIndex(arg0->f34)==0x12){
for(i=0;i<count;i++){
entry=&gSlgWork->f50->f48[i];
if(arg0->f454==3 && entry->f80==3 && entry->f84==arg0->f458)return (s32)entry;
}
}
world=((s32 (*)(void *,u32))SlgMapSys_GetFieldModel)(gSlgMain?gSlgMain->f80:0,((s32)arg0->f454));
if(!world)return 0;
zero=Actor_IsZero(arg0);
if(zero){
SlgUnit_UpdateTransform(arg0);
points[0].x=arg0->f268;points[0].y=arg0->f26C;points[0].z=arg0->f270;points[0].w=arg0->f274;
points[1].x=points[0].x;points[1].z=points[0].z;points[1].w=points[0].w;points[1].y=points[0].y-1000.0f;
hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
HyColl_SetBackfaceCull(0);HyColl_SetFirstHitOnly(1);
result=(T_fn_801A60F4_result *)HyColl_QuerySegment(world,SlgUnit_GetFieldData(arg0)->fD0,points,hit);
}else result=(T_fn_801A60F4_result *)fn_801B8264(arg0,world,SlgUnit_GetFieldData(arg0)->fD0);
if(!result)return 0;
id=result->f2C;
for(i=0;i<count;i++){
entry=&gSlgWork->f50->f48[i];
if(((u32)entry->f80)==arg0->f454 && entry->f84==id)return (s32)entry;
}
return 0;
}

void Obj80406490_Kill(Obj80406490 *arg0);

void Obj80406490_Phase2Pre(Obj80406490 *arg0);

void Obj80406490_Phase3Post(Obj80406490 *arg0);

void Obj80406490_Phase4Pre(Obj80406490 *arg0);

void fn_801A6D88(void*);
void fn_801A6BC8(void *arg0,s32 arg1);

void fn_801A6E38(void *arg0, s32 arg1);

void Obj80406490_Procedure(void *arg0, s32 arg1);

s32 fn_801A6F24(void *);

void fn_801A6F84(void *arg0);

void fn_801A7298(void *arg0);

M2C_UNK fn_801A738C(void *arg0);

void fn_801A73D8(void *);

#pragma push
void fn_801A73DC(void *arg0);

#pragma pop

M2C_UNK fn_801A77C0(void *arg0);

void * Obj80406490_dtor(void *arg0, s32 arg1);

void Obj80406490_dtor_thunk(s32 arg0, s32 arg1);

void Obj80406490_Procedure_thunk(s32 arg0, s32 arg1);

s32 fn_80169A2C(s32, s32, s32);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

/* ---- functions from auto/text_801A62EC.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */

/* first declared in a C region of the file this was cut from: keeps C linkage */

static void fn_80197728(T_fn_80197728_arg0 *arg0) {

    arg0->f60 = 1;
    ((M2C_UNK (*)(s32, M2C_UNK))SlgUnit_DeleteAbk)(arg0->f4C, 0x2A94);
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T801A62EC_a {
    u8 p0[0x8];
    u32 f8[1];
} T801A62EC_a;
s32 SlgUnit_AreaMove(S801A62EC *arg0, void *__restrict arg1) {
    T_fn_801A62EC_arg1 *self = (T_fn_801A62EC_arg1 *)arg1;
    extern T_lbl_8056FF88 *gSlgMain;
    
    extern const Str803C2EF8 SlgUnitAreaMoveStrings;
    f32 pos[4];
    SlgUnitModelEntry *model;
    S8016A040 *entry;
    s32 id;
    T_lbl_8056FFBC_f64 *mgr;
    void *list;
    u32 idx;
    SlgUnitModelEntry **tbl;
    f32 y, z, w;
    s32 flag;
    u32 d, c, b, a;

    id = self->f84;
    if (gSlgWork->f50 != NULL) {
        entry = &gSlgWork->f50->f20[id].r;
    } else {
        entry = 0;
    }
    if (gSlgMain != NULL) {
        list = gSlgMain->f80;
    } else {
        list = NULL;
    }
    {void *obj = (void *) SlgMapSys_GetFieldGrid(list, id);
    if (obj == NULL) {
        return 0;
    }
    z = self->f8 + IzFRand(40.0f) - 20.0f;
    y = self->f4 + IzFRand(40.0f) - 20.0f;
    pos[0] = self->f0 + IzFRand(40.0f) - 20.0f;
    pos[1] = y;
    pos[2] = z;
    pos[3] = 1.0f;
    mgr = gSlgWork->f64;
    tbl = mgr->f38;
    flag = entry->f0;
    idx = arg0->f240->f8[(flag != 0)];
    if (tbl == NULL || idx >= mgr->f3C) {
        model = 0;
    } else {
        model = tbl[idx];
    }
#ifdef TARGET_PC
    if (SlgGrid_FindFreePos(obj, pos, model->f294, pos, 0,
                    fn_801CC868(flag != 0, arg0->f94), 0, 0, 0, 0, /* PC: arg6..arg9 (r9/r10/stack) unused by the callee */
                    1.10000002f) == 0) {
#else
    if (SlgGrid_FindFreePos(obj, pos, model->f294, pos, 0,
                    fn_801CC868(flag != 0, arg0->f94),
                    1.10000002f) == 0) {
#endif
        GnkErrorf(SlgUnitAreaMoveStrings.s0);
        return 0;
    }
    arg0->f474 = pos[0];
    a = self->f30;
    arg0->f478 = pos[1];
    b = self->f34;
    arg0->f47C = pos[2];
    c = self->f38;
    w = pos[3];
    d = self->f3C;
    arg0->f480 = w;
    arg0->f484 = a;
    arg0->f488 = b;
    arg0->f48C = c;
    arg0->f490 = d;
    fn_8016A040(entry, &arg0->f484, pos);
    return 1;
}
}
#pragma pop

s32 fn_801A64EC(Arg801A64EC arg0, s32 arg1) {
    S801A64EC *obj = (S801A64EC *)arg0;
s32 fn_80169A2C(s32,s32,s32);
u32 id;
u32 count;
void **cursor;
u32 others;
u32 i;
T_fn_801A64EC_child *child;
s32 row;
u32 value;
s32 j, col;
T_fn_801A64EC_p *p;
s32 category;
if (isUnset(obj->f94) && obj->f94!=7) {
category=0;
switch(arg1) {
case 0: case 1: category=2;break;
case 2: category=3;break;
case 3: category=4;break;
case 4: category=5;break;
case 5: category=6;break;
}
p=(T_fn_801A64EC_p *)SlgUnits_FindByCharId((u8*)&gSlgWork->f64,category,0);
if(p) {
id=obj->f454;
if(id==p->f454) {
others=0;
count=gSlgWork->f3B4;
cursor=(void**)gSlgWork->f228;
for(i=0;i<count;cursor++,i++) {
child=(T_fn_801A64EC_child *)(*cursor);
if(isUnset(child->f94) && child->f94!=7 && id!=child->f454 && !(child->fAC&5)) others++;
}
if(others) {
if(others<=2) row=0;
else if(others<=4) row=1;
else row=2;
if(category==obj->f94) {
value=0;
for(j=1;j<7;j++) if(j!=obj->f94) value+=fn_80169A2C(((s32)gSlgWork->f50),obj->f94,j);
value/=5;
} else value=fn_80169A2C(((s32)gSlgWork->f50),obj->f94,category);
if(value<=1) col=0; else if(value<=3) col=1; else col=2;
return (s32)&gSlgWork->f50->f7B8[arg1][row*3+col];
}
}
}
}
if(!lbl_8056FFD8) { lbl_8056FFE0[0]=0;lbl_8056FFE0[1]=1;lbl_8056FFD8=1; }
return (s32)lbl_8056FFE0;
}

s32 SlgUnit_LoadAreaMoveRes(volatile S801A672C *arg0) {
    s32 GnkGetBufferHeap();
    void *GnkTask_New(s32);
    void *SlgFile_ctor(void *, void *, const char *, s32);
    void SlgFile_Read(void *, s32, s32);
    s32 SlgMakeUnitResPath(Arg801CD344, s32);
    extern const Str803C2EF8 SlgUnitAreaMoveStrings;
    s32 temp_r31;
    SlgFile *var_r3;
    if (arg0->fB4 & 8) return 1;
    arg0->fB4 = arg0->fB4 | 8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    temp_r31 = SlgMakeUnitResPath((Arg801CD344)arg0->f21C, 8);
    var_r3 = (SlgFile *)(GnkTask_New(0x58));
    if (var_r3 != NULL) var_r3 = (SlgFile *)(SlgFile_ctor(var_r3, ((S801A672C *)arg0), SlgUnitAreaMoveStrings.s27, temp_r31));
    arg0->f4BC = var_r3;
    if (var_r3 == NULL) return 0;
    SlgFile_Read(arg0->f4BC, GnkGetBufferHeap(), 0);
    return 1;
}
void SlgUnit_ReleaseAreaMoveRes(S801A67E0 *arg0) {
    Obj80406E20V *obj;

    if (((s32)arg0->fB4) & 8) {
        obj = ((Obj80406E20V*)arg0->f4BC);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f4BC = NULL;
        }
        arg0->fB4 &= ~8;
    }
}

s32 SlgUnit_IsAreaMoveResRequested(SlgUnit *arg0) {
    return arg0->fB4 & 8;
}

s32 SlgUnit_IsAreaMoveResLoaded(SlgUnit *arg0) {
    SlgFile *temp_r3;

    if (!(arg0->fB4 & 8)) {
        return 0;
    }
    temp_r3 = arg0->f4BC;
    if (temp_r3 != NULL) {
        return ((u32) temp_r3->f4 >> 0x1FU) ^ 1;
    }
    return 0;
}

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *Obj80406490_vtbl[20] = {
    0, 0, &Obj80406490_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &Obj80406490_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &Obj80406490_Phase3Post, &Obj80406490_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &Obj80406490_Kill, 0, 0,
    &Obj80406490_dtor_thunk, &SlgMsgNode_BroadcastMessage, &Obj80406490_Procedure_thunk, &Obj80406490_Procedure
};  /* 0x80406490 size 0x50 */

void *Obj80406490_ctor(Obj80406490 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void IzMemSet(void *, s32, s32);

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) &arg0->f34, arg2);
    arg0->f10 = Obj80406490_vtbl;
    arg0->f34.f0 = &Obj80406490_vtbl[14];
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    IzMemSet(arg0->f5C, 0, 0xC);
    IzMemSet(arg0->f68, 0, 0xC);
    return arg0;
}

void Obj80406490_Kill(Obj80406490 *arg0) {
    void fn_801A6D88(void *);
    fn_801A6D88(arg0);
    arg0->f18 = (u32)(s32) (((s32)arg0->f18) | 0x80000000);
}

void Obj80406490_Phase2Pre(Obj80406490 *arg0) {
    void fn_801A6BC8(void *, s32);
    void fn_801A6D88(void *);
    void fn_801A6E38(void *, s32);
    s32 fn_801A6F24(void *);
    void fn_801A6F84(void *);
    void fn_801A73D8(void *);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f68 *obj;
    u32 r;

    obj = gSlgWork->f68;
    if (obj == NULL) {
        fn_801A6D88(arg0);
        return;
    }
    if (obj->f3B4 != 1) {
        return;
    }
    if (Actor_v39((Obj80406E20V *)obj) == 0) {
        if (arg0->f4C != 0) {
            fn_801A6D88(arg0);
        }
        return;
    }
    r = fn_801A6F24(arg0);
    if (arg0->f4C == 0) {
        fn_801A6BC8(arg0, r);
    } else if (r != (arg0->f50 == 0)) {
        fn_801A6E38(arg0, r);
    }
    if (arg0->f4C == 0) {
        return;
    }
    if (arg0->f54 == 0) {
        SlgMapSys *p;
        s32 c;
        s32 v;
        if (gSlgMain != NULL) {
            p = gSlgMain->f80;
        } else {
            p = (SlgMapSys *)NULL;
        }
        if (p != NULL) {
            p->f4C |= 4;
            c = fn_801A6F24(arg0);
            v = 5;
            if (c) {
                v = 4;
            }
            p->f64 = v;
        }
        fn_801A6F84(arg0);
    } else {
        fn_801A73D8(arg0);
    }
}

void Obj80406490_Phase3Post(Obj80406490 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern s32 gHyCurrentEnv;
    M2C_UNK HyEnv_CommitAttr(void *);
    void fn_801A7298(void *);
    void fn_801A73DC(void *);
    S80362BB0 *temp_r31;
    T_lbl_8056FFBC_f68 *mgr;
    u64 saved;

    mgr = gSlgWork->f68;
    if (mgr == NULL) {
        return;
    }
    T_lbl_8056FFBC *vT_lbl_8056FFBC = (T_lbl_8056FFBC *)gSlgWork;
    if (Game_IsBusy() || vT_lbl_8056FFBC->f4 != NULL) {
        return;
    }
    temp_r31 = (S80362BB0 *)gHyCurrentEnv;
    saved = temp_r31->f120->f42;
    HyEnv_CommitAttr(temp_r31);
    temp_r31->f120->f42 = 0x1B58;
    if (mgr->f3B4 == 1 && arg0->f4C != 0) {
        if (arg0->f54 == 0) {
            fn_801A7298(arg0);
        } else {
            fn_801A73DC(arg0);
        }
    }
    {
        S80362BB0 *gfx= (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(gfx);
        gfx->f120->f42 = saved & 0xFFFF;
    }
}

void Obj80406490_Phase4Pre(Obj80406490 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK fn_801A738C(void *);
    M2C_UNK fn_801A77C0(void *);
    T_lbl_8056FFBC_f68 *temp;

    temp = gSlgWork->f68;
    if (temp != NULL && temp->f3B4 == 1 && arg0->f4C != 0) {
        if (arg0->f54 == 0) {
            fn_801A738C(arg0);
        } else {
            fn_801A77C0(arg0);
        }
    }
}

extern const Str803C2EF8 SlgUnitAreaMoveStrings = {
    "[Error][SLG][Unit] Fail in AreaMove().",
    "def+SLG/UNIT"
};

s8 lbl_8056FFD8 = 0;
s32 lbl_8056FFE0[2] = {0};

} /* extern "C" */
