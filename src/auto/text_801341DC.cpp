/* Functions from 0x801341DC to 0x801353AC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF848.h"
#include "cls/Obj803FF900.h"
#include "cls/Obj804058A8.h"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80134CB0_actor: object behind fn_80134CB0:actor (inferred from its accesses, s51) */
#define T80134CB0_actor_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4;
typedef struct T80134CB0_actor { T80134CB0_actor_MEMBERS } T80134CB0_actor;
/* S_SelValue8013AC4C_801341DC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801341DC_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_801341DC_f21C *f21C;
typedef struct S_SelValue8013AC4C_801341DC { S_SelValue8013AC4C_801341DC_MEMBERS } S_SelValue8013AC4C_801341DC;
/* S801341DC: first parameter of fn_801341DC */
#define S801341DC_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xD0]; \
    void *f184; \
    u8 p188[0x20]; \
    s32 f1A8; \
    u8 p1AC[0x8C]; \
    s32 f238;
typedef struct S801341DC { S801341DC_MEMBERS } S801341DC;
/* Obj803FF8A0: vtable lbl_803FF8A0 (auto/text_801341DC.c) */
#define Obj803FF8A0_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FF8A0_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct Obj803FF8A0 { Obj803FF8A0_MEMBERS } Obj803FF8A0;
/* Obj803FF960: vtable lbl_803FF960 (auto/text_801341DC.c) */
#define Obj803FF960_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803FF960_f21C *f21C; \
    u8 p220[0x7C]; \
    f32 f29C; \
    u8 p2A0[0x4]; \
    f32 f2A4; \
    u8 p2A8[0x224]; \
    s32 f4CC;
typedef struct Obj803FF960 { Obj803FF960_MEMBERS } Obj803FF960;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FF960_f21C Obj803FF960_f21C;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FF8A0_f4C Obj803FF8A0_f4C;
typedef struct S_SelValue8013AC4C_801341DC_f21C S_SelValue8013AC4C_801341DC_f21C;
typedef struct Obj803FF900_f4C Obj803FF900_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct Obj803FF960_f21C_f18 Obj803FF960_f21C_f18;
typedef struct Obj803FF8A0_f4C_f21C Obj803FF8A0_f4C_f21C;
typedef struct Obj803FF8A0_f4C_f21C_f18 Obj803FF8A0_f4C_f21C_f18;
typedef struct S_SelValue8013AC4C_801341DC_f21C_f18 S_SelValue8013AC4C_801341DC_f21C_f18;
typedef struct T_fn_801345D8_entry T_fn_801345D8_entry;
typedef struct T_fn_801345D8_effect T_fn_801345D8_effect;
typedef struct T_fn_80134858_obj T_fn_80134858_obj;
typedef struct T_fn_80134CB0_entry T_fn_80134CB0_entry;
typedef struct T_fn_80134CB0_obj T_fn_80134CB0_obj;
typedef struct T_fn_80134CB0_ctx T_fn_80134CB0_ctx;
typedef struct T_fn_80135028_temp_r4 T_fn_80135028_temp_r4;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_801345D8_other T_fn_801345D8_other;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    u8 pBB4[0x18C]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FF960_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FF960_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803FF960_f21C { Obj803FF960_f21C_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    u8 p8C[0x10]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FF8A0_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x154]; \
    struct Obj803FF8A0_f4C_f21C *f21C; \
    u8 p220[0x18]; \
    void *f238;
struct Obj803FF8A0_f4C { Obj803FF8A0_f4C_MEMBERS };
#define S_SelValue8013AC4C_801341DC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_801341DC_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_801341DC_f21C { S_SelValue8013AC4C_801341DC_f21C_MEMBERS };
#define Obj803FF900_f4C_MEMBERS \
    u8 p0[0x1A8]; \
    s32 f1A8; \
    u8 p1AC[0x8C]; \
    s32 f238;
struct Obj803FF900_f4C { Obj803FF900_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define Obj803FF960_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FF960_f21C_f18 { Obj803FF960_f21C_f18_MEMBERS };
#define Obj803FF8A0_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FF8A0_f4C_f21C_f18 *f18; \
    void *f1C; \
    u8 p20[0x390]; \
    s32 f3B0; \
    u8 p3B4[0x4]; \
    s32 f3B8;
struct Obj803FF8A0_f4C_f21C { Obj803FF8A0_f4C_f21C_MEMBERS };
#define Obj803FF8A0_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FF8A0_f4C_f21C_f18 { Obj803FF8A0_f4C_f21C_f18_MEMBERS };
#define S_SelValue8013AC4C_801341DC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_801341DC_f21C_f18 { S_SelValue8013AC4C_801341DC_f21C_f18_MEMBERS };
#define T_fn_801345D8_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801345D8_entry { T_fn_801345D8_entry_MEMBERS };
#define T_fn_801345D8_effect_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_801345D8_effect { T_fn_801345D8_effect_MEMBERS };
#define T_fn_80134858_obj_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_80134858_obj { T_fn_80134858_obj_MEMBERS };
#define T_fn_80134CB0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80134CB0_entry { T_fn_80134CB0_entry_MEMBERS };
#define T_fn_80134CB0_obj_MEMBERS \
    u8 p0[0xFC]; \
    f32 fFC;
struct T_fn_80134CB0_obj { T_fn_80134CB0_obj_MEMBERS };
#define T_fn_80134CB0_ctx_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80134CB0_ctx { T_fn_80134CB0_ctx_MEMBERS };
#define T_fn_80135028_temp_r4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0xD0]; \
    struct T_fn_80135028_temp_r4 *f184;
struct T_fn_80135028_temp_r4 { T_fn_80135028_temp_r4_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_801345D8_other_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    u8 p2A0[0x4]; \
    f32 f2A4;
struct T_fn_801345D8_other { T_fn_801345D8_other_MEMBERS };

extern void *lbl_803FF848[];
extern void *lbl_803FF8A0[];
extern void *lbl_803FF900[];
extern void *lbl_803FF960[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void fn_800F6E6C(s32 arg0);

M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_80193B68();
extern void fn_80193E5C();
extern void fn_80193E88();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

extern const f32 lbl_80572CCC;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};
static inline void ActorVt_v44_19(void *obj) { ((ActorVt *) obj)->v44(0x19, 1, -1); }

static inline s32 ActorVt_v21(void *obj) { return ((ActorVt *) obj)->v21(); }
static inline void ActorVt_v45(void *obj, s32 arg) { ((ActorVt *) obj)->v45(arg); }

s32 fn_801C113C(void *);

struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};
static inline void SelectionSet(void *obj, s32 value) {
    ((UnkSelectionOwner *)obj)->selection.v03(value, 1);
}

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

/* data (moved from auto_data/sdata2_80572CB0.c) */
extern const f32 lbl_80572CC0 = 1.0f;
extern const f32 lbl_80572CC4 = 0.001f;
extern const f32 lbl_80572CC8 = 18.204445f;
extern const f32 lbl_80572CCC = 0.0f;

s32 fn_801341DC(void *arg0, s32 arg1, void *arg2, void *arg3) {
    f32 fn_800B4758(s32);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    void fn_8039E9C0(void *, void *, s32);
    f32 fn_8039DF18(f32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572CC0;    extern const f32 lbl_80572CC4;    extern const f32 lbl_80572CC8;    extern const f32 lbl_80572CCC;
    f32 var_f31;
    f32 speed;
    s32 value;
    s32 p;

    var_f31 = fn_800B4758(((S801341DC *)arg0)->f238 + 0x7AC);
    if (var_f31 <= lbl_80572CC4) {
        var_f31 = lbl_80572CC0;
    }
    value = fn_80381544(fn_80381560(arg1) / var_f31);
    p = fn_8036B1F4(((S801341DC *)arg0)->f1A8, 2, 0, 0);
    fn_8039E9C0((void *) p, (void *) p, value);
    *(s32 *) arg2 += value;
    if (((S801341DC *)arg0)->f184 != NULL) {
        fn_8039E9C0(((S801341DC *)arg0)->f184, ((S801341DC *)arg0)->f184, value);
        ((S801341DC *)arg0)->fA4 |= 0x02000000;
        ((S801341DC *)arg0)->fB0 |= 0x40;
    }
    value = fn_80381544(lbl_80572CC8);
    if (fn_80381560((s32) fn_8039DF18((f32) (arg1 - *(s32 *) arg2))) < (f32) value) {
        return 1;
    }
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000U) {
        speed = lbl_80572CCC;
    } else {
        speed = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    *(f32 *) arg3 += speed;
    if (*(f32 *) arg3 >= var_f31) {
        return 1;
    }
    return 0;
}

s32 fn_80134374(Obj803FF960 *arg0, void *arg1) {
    M2C_UNK fn_801C8D28(void *);
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    
    f32 dy;
    f32 dx;

    fn_801C8D28(arg1);
    fn_801C8D28(arg0);
    dy = ((T_fn_801345D8_other *)arg1)->f2A4 - arg0->f2A4;
    dx = ((T_fn_801345D8_other *)arg1)->f29C - arg0->f29C;
    return fn_80381544(10430.378f * (f32) fn_8022457C(dx, dy));
}

void *fn_801343E4(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    
    u8 *vt;

    fn_801A3E10(arg0);
    vt = ((u8 *)lbl_803FF960);
    *(void **)((char *)arg0 + 0x10) = vt;
    *(void **)((char *)arg0 + 0x34) = vt + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    fn_801C1B48(arg0, vt + 0x38);
    return arg0;
}

s32 fn_80134438(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_8001787C(s32);
void *fn_801345D8(Obj803FF900 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
void *fn_80134B8C(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
  void *fn_80134EB4(Obj803FF848 *, void *, s32, s32, s32);
void *p;
switch(arg1) {
case 9: p=fn_8001787C(0x84); if(p) p=fn_801345D8((Obj803FF900 *)p, arg0, arg1, arg2, arg3); return (s32)p;
case 14: p=fn_8001787C(0x88); if(p) p=fn_80134B8C(p,arg0,arg1,arg2,arg3); return (s32)p;
case 5: p=fn_8001787C(0x74); if(p) p=fn_80134EB4((Obj803FF848 *)p, arg0, arg1, arg2, arg3); return (s32)p;
}
return 0;
}

s32 fn_8013451C(void *arg0, void *arg1) {
    s32 fn_801A7E28();
    extern s32 lbl_8056FFBC;
    s32 ret;
    void **p;
    void *obj;
    s32 a;
    s32 b;

    ret = fn_801A7E28();
    if (ret == 0) {
        return 0;
    }
    p = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fD40;
    if (p != NULL) {
        obj = *p;
    } else {
        obj = NULL;
    }
    if (obj == NULL) {
        return ret;
    }
    a = fn_80134374((Obj803FF960 *)arg0, obj);
    b = fn_80134374((Obj803FF960 *)arg0, arg1);
    if ((a < 0 && b >= 0) || (a >= 0 && b < 0)) {
        return 0;
    }
    return 1;
}

void *fn_801345D8(Obj803FF900 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
M2C_UNK fn_801963BC();
s32 fn_80134374(Obj803FF960 *,void *);
M2C_UNK fn_801B2C3C(s32,s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_8039E270(void *,void *);

extern const f32 lbl_80572CCC;
extern s32 lbl_8056FFBC;
void **p;
void *owner,*table,*entry,*effect,*other;
s32 direction,threshold,id;
u32 index;
fn_801963BC();
arg0->f10=((u8 *)lbl_803FF900);
arg0->f34=((u8 *)lbl_803FF900)+0x38;
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
arg0->f7C=lbl_80572CCC;
arg0->f80=lbl_80572CCC;
owner=arg0->f4C;
p=((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
other=p?*p:0;
direction=fn_80134374((Obj803FF960 *)owner, other);
if(direction<0) arg0->f78=-0x2000;
else arg0->f78=0x2000;
owner=arg0->f4C;
threshold=fn_80381544(182.04445f);
if(fn_80381560((s32)fn_8039DF18((f32)(arg0->f78-((Obj803FF960 *)owner)->f4CC)))<(f32)threshold) arg0->f70=1;
else {
fn_801B3A84((s32)arg0->f4C,0x2A94);
owner=arg0->f4C;
if(!((Obj803FF960 *)owner)->f21C) id=0;
else {
index=fn_801B2D10(owner,0x28);
table=((Obj803FF960 *)owner)->f21C;
if(index>=((Obj803FF960_f21C *)table)->f18->f8) entry=0;
else entry=((Obj803FF960_f21C *)table)->f1C+index*12;
if(entry) { if(!((T_fn_801345D8_entry *)entry)->f9) id=0; else id=((T_fn_801345D8_entry *)entry)->f4; } else id=0;
}
effect=fn_801B3700(arg0->f4C,id,0x2A94,0);
fn_8039E270((u8 *)effect+0x114,((u8 *)arg0->f4C)+0x368);
((T_fn_801345D8_effect *)effect)->fE8|=0xA;
if(direction<0) {
SelectionSet(effect,0x64);
fn_801B2C3C((s32)arg0->f4C,0x16,0x43);
} else {
SelectionSet(effect,0x65);
fn_801B2C3C((s32)arg0->f4C,0x16,0x44);
}
ActorVt_v44_19(arg0->f4C);
}
arg0->f4|=0x20000000;
arg0->f48|=4;
return arg0;
}

void fn_80134858(Obj803FF900 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801341DC(void *, s32, void *, void *);
    f32 fn_800B4758(s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    extern const f32 lbl_80572CCC;
    f32 sp38[12];
    f32 sp8[12];
    f32 f1;
    u8 *obj;

    fn_803ABC60();
    switch (arg0->f70) {
    case 0:
        if (fn_801341DC(arg0->f4C, arg0->f78,
                        (u8 *) arg0->f4C + 0x4CC, (u8 *) arg0 + 0x7C) != 0) {
            ActorVt_v45(arg0->f4C, 0x19);
            arg0->f4 &= 0xDFFFFFFF;
            arg0->f70 = 1;
            arg0->f80 = lbl_80572CCC;
        }
        break;
    case 1:
        if (!(arg0->f80
              < fn_800B4758(((Obj803FF900_f4C *)arg0->f4C)->f238 + 0x7B4))) {
            arg0->f74 = 1;
        }
        break;
    }
    obj = (u8 *) (s32) fn_801B4334((s32) arg0->f4C, 0x2A94);
    if (obj != NULL) {
        fn_8039E270(sp38, (u8 *) arg0->f4C + 0x368);
        fn_8036AFF0(((Obj803FF900_f4C *)arg0->f4C)->f1A8, sp8, 2);
        fn_8039E29C(sp8);
        fn_8039E2A8(sp38, sp38, sp8);
        fn_8039E270(obj + 0x114, sp38);
        ((T_fn_80134858_obj *)obj)->fE8 |= 2;
    }
    if (ActorVt_v21(arg0) != 0) {
        arg0->f4 |= 0x08000000;
    }
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        f1 = lbl_80572CCC;
    } else {
        f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    arg0->f80 = arg0->f80 + f1;
}

void fn_801349E4(Obj803FF900 *arg0) {
    struct Vec4_801349E4 { f32 x, y, z, w; };
    struct Vec4_801349E4Words { u32 w[4]; }; /* C++ would copy Vec4_801349E4 member by member */
    extern const u32 lbl_803BF2D0[];
    extern s32 lbl_805709A0;
    
    M2C_UNK fn_80196964(void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_80362980(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_80362BB0(void *);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8036B788(s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    struct Vec4_801349E4 v;
    f32 mtx[3][4];
    u64 saved;
    s32 gfx;
    s32 mat;
    BOOL check;

    fn_80196964(arg0);
    if (arg0->f68 && ((struct ActorVt *)arg0)->v20()) {
        gfx = lbl_805709A0;
        saved = ((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42;
        fn_80362BB0((void *)gfx);
        ((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42 = 6000;
        fn_80362950(lbl_805709A0);
        fn_8036298C(lbl_805709A0, (s32)arg0->f4C + 0x368);
        fn_8036AFF0(((Obj803FF900_f4C *)arg0->f4C)->f1A8, mtx, 2);
        mat = fn_80362980(lbl_805709A0);
        fn_8039E2A8((void *)mat, (void *)mat, mtx);
        check = fn_801C113C(arg0->f4C) == 0;
        if (check) {
            mat = fn_80362980(lbl_805709A0);
            *(struct Vec4_801349E4Words *)&v = *(struct Vec4_801349E4Words *)lbl_803BF2D0;
            v.y = 100.0f;
            fn_8039E3D0(mat, mat, &v);
        }
        fn_8036B788(arg0->f68);
        fn_80362968(lbl_805709A0);
        gfx = lbl_805709A0;
        fn_80362BB0((void *)gfx);
        ((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42 = saved & 0xffff;
    }
}

s32 fn_80134B30(Obj803FF900 *arg0) {
    return (arg0->f70 - 1) == 0;
}

s32 fn_80134B44(Obj803FF900 *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) arg0->f74 != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *fn_80134B8C(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF8A0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF8A0) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

void *fn_801B437C(s32 a);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

void fn_80134BDC(void *arg0, s32 arg1) {
    u8 mtx[0x30];
    UnkSelectionOwner *owner;
    u8 *obj;
    u8 *cam;
    void *p;
    s32 t;

    if (arg1 == 0x2C) {
        owner = (UnkSelectionOwner *)fn_801B4334(*(s32 *)((u8 *)arg0 + 0x4C), 0x16);
        t = fn_8039E1C8(2);
        owner->selection.v03(t + 100000, 1);
        obj = (u8 *)fn_801B437C(*(s32 *)((u8 *)arg0 + 0x4C));
        cam = *(u8 **)((u8 *)arg0 + 0x4C);
        fn_801C8D28(cam);
        fn_8039E270(mtx, cam + 0x150);
        p = *(void **)(*(u8 **)((u8 *)arg0 + 0x4C) + 0x184);
        if (p != 0) {
            fn_8039E2A8(mtx, mtx, p);
        }
        fn_8039E270(obj + 0x114, mtx);
        *(s32 *)(obj + 0xE8) |= 2;
    }
}

void fn_80134CB0(Obj803FF8A0 *arg0)
{
  u32 fn_801B2D10(void *, s32);
  M2C_UNK fn_801AF97C(void *, s32);
  M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
  f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
  f32 fn_8039DF9C(f32, f32);
  void *fn_801B38B0(void *, s32, s32, void *);
  M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
  extern s32 lbl_8056FFBC;
  extern M2C_UNK lbl_8056FF88;
  
  extern const f32 lbl_80572CCC;
  void **list;
  u32 count;
  void *owner;
  void *src;
  s32 handle;
  u32 i;
  u32 index;
  void *actor;
  void *table;
  s8 *new_var;
  void *entry;
  void *obj;
  void *ctx;
  s32 offset;
  f32 scale;
  f32 distance;
  count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
  list = (void **) (((u8 *) lbl_8056FFBC) + 0xBB4);
  if (lbl_8056FF88)
  {
    owner = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
  }
  else
  {
    owner = 0;
  }
  if (owner)
  {
    fn_801AF97C(owner, 0);
    src = arg0->f4C;
    offset = (arg0->f60) + 0x1B;
    if (!(((Obj803FF8A0_f4C *)src)->f21C))
    {
      handle = 0;
    }
    else
    {
      index = fn_801B2D10(src, offset);
      table = ((Obj803FF8A0_f4C *)src)->f21C;
      if (index >= ((((Obj803FF8A0_f4C_f21C *)table)->f18)->f8))
      {
        entry = 0;
      }
      else
      {
        entry = ((u8 *) (((Obj803FF8A0_f4C_f21C *)table)->f1C)) + (index * 12);
      }
      if (entry)
      {
        if (!(((T_fn_80134CB0_entry *)entry)->f9))
        {
          handle = 0;
        }
        else
        {
          handle = ((T_fn_80134CB0_entry *)entry)->f4;
        }
      }
      else
      {
        handle = 0;
      }
    }
    for (i = 0; i < count; list++, i++)
    {
      f32 angle;
      f32 heading;
      actor = *list;
      src = arg0->f4C;
      angle = fn_8039DF9C((((Obj803FF8A0_f4C *)src)->fBC) - (((T80134CB0_actor *)actor)->fBC), (((Obj803FF8A0_f4C *)src)->fC4) - (((T80134CB0_actor *)actor)->fC4));
      distance = fn_801AFD10(owner, *((void **) (new_var = ((s8 *) arg0) + 0x4C)), actor, 0, arg0->f60, 1);
      heading = 0.01f * angle;
      fn_801AF724(owner, ((Obj803FF8A0_f4C *)(arg0->f4C))->f90, ((T80134CB0_actor *)actor)->f90, 0, 1, heading, distance, lbl_80572CCC);
      obj = fn_801B38B0(arg0->f4C, handle, (arg0->f60) + 0x2774, actor);
      if (obj)
      {
        ((T_fn_80134CB0_obj *)obj)->fFC = heading;
      }
      offset = (arg0->f60) + 15;
      table = ((u8 *) (((Obj803FF8A0_f4C *)(arg0->f4C))->f238)) + (offset * 12);
      if ((((Obj803FF8A0_f4C_f21C *)table)->f3B0) >= 0)
      {
        ctx = (lbl_8056FF88) ? (((T_lbl_8056FF88 *)lbl_8056FF88)->f9C) : (0);
        fn_801A0C20(((T_fn_80134CB0_ctx *)ctx)->f4C, ((Obj803FF8A0_f4C_f21C *)table)->f3B0, ((Obj803FF8A0_f4C_f21C *)table)->f3B8, 0, -1, heading);
      }
    }

  }
}
void *fn_80134EB4(Obj803FF848 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80193AF0(void *);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    f32 fn_8039DF18(f32);
    u8 *vt;
    void *actor;
    s32 n;

    fn_80193AF0(arg0);
    vt = ((u8 *)lbl_803FF848);
    arg0->f10 = vt;
    arg0->f34 = vt + 0x38;
    arg0->f68 = 0;
    actor = arg0->f4C;
    arg0->f6C = -((Obj803FF960 *)actor)->f4CC;
    arg0->f70 = lbl_80572CCC;
    n = fn_80381544(182.04445f);
    if (fn_80381560((s32) fn_8039DF18((f32) (arg0->f6C - ((Obj803FF960 *)actor)->f4CC))) < (f32) n) {
        arg0->f68 = 1;
    } else {
        ((ActorVt *)arg0->f4C)->v44(0x19, 1, -1);
    }
    return arg0;
}

void *fn_80134FBC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80135028(Obj803FF848 *arg0) {
    M2C_UNK fn_80193BA8(void *);
    M2C_UNK fn_8039E28C(void *);
    void *temp_r3;
    void *temp_r4;

    temp_r4 = arg0->f4C;
    temp_r3 = ((T_fn_80135028_temp_r4 *)temp_r4)->f184;
    if (temp_r3 != NULL) {
        fn_8039E28C(temp_r3);
        temp_r3 = arg0->f4C;
        ((T_fn_80135028_temp_r4 *)temp_r3)->fA4 |= 0x02000000;
        ((T_fn_80135028_temp_r4 *)temp_r3)->fB0 |= 0x40;
    }
    fn_80193BA8(arg0);
}

M2C_UNK fn_80193BB0(void *);
void fn_80135088(Obj803FF848 *arg0) {
    void *p;

    switch (arg0->f68) {
    case 0:
        p = arg0->f4C;
        if (fn_801341DC(p, arg0->f6C, (u8 *) p + 0x4CC, (u8 *) arg0 + 0x70) != 0) {
            ((ActorVt *)arg0->f4C)->v45(0x19);
            arg0->f68 = 1;
        }
        break;
    case 1:
        fn_80193BB0(arg0);
        break;
    }
}
M2C_UNK fn_801B7410(void *);
void fn_8013510C(ActorVt *arg0) {
    arg0->v22();
    fn_801B7410(arg0);
}

M2C_UNK fn_8013514C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801351C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80135234(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801352A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80135314(s32 arg0) {
    M2C_UNK fn_8013514C(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8013514C)(arg0 - 0x34);
}

void fn_8013531C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801351C4(void *, s32);
    fn_801351C4((void *)(arg0 - 0x34), arg1);
}

void fn_80135324(s32 arg0, s32 arg1) {
    M2C_UNK fn_80135234(void *, s32);
    fn_80135234((void *)(arg0 - 0x34), arg1);
}

void fn_8013532C(s32 arg0, s32 arg1) {
    void fn_80134BDC(void *, s32);
    fn_80134BDC((void *)(arg0 - 0x34), arg1);
}

void fn_80135334(s32 arg0, s32 arg1) {
    M2C_UNK fn_801352A4(void *, s32);
    fn_801352A4((void *)(arg0 - 0x34), arg1);
}

void fn_8013533C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801353AC(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x514);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_801353AC)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801353AC(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801341DC *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_801341DC_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_801341DC_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

void *lbl_803FF848[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801352A4, (void *)fn_80135088, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80193E5C, (void *)fn_803ABC74, (void *)fn_80193E88, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80193B68, (void *)0x00000000, (void *)0x00000000, (void *)fn_80135334, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80135028, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FF8A0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80135234, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80135324, (void *)fn_8019A3D0, (void *)fn_8013532C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80134CB0, (void *)fn_80134BDC };
void *lbl_803FF900[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801351C4, (void *)fn_80134858, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_801349E4, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013531C, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_80134B30, (void *)fn_80134B44 };
void *lbl_803FF960[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013514C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80135314, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80134438, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_8013510C, (void *)fn_8013451C, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

/* data (moved from auto_data/rodata_803BEFD0.c) */
extern const u32 lbl_803BF2D0[4] = {
    0x3F800000, 0, 0x3F800000, 0
};

} /* extern "C" */
