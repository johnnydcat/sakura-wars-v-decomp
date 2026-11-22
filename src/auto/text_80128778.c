/* Functions from 0x80128CFC to 0x8012B42C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj803FD3A0.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by fn_801B4334 (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* Obj803FE500_f21C_f18: object pointed to by Obj803FE500_f21C.f18 (pointee struct, s52) */
#define Obj803FE500_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803FE500_f21C_f18 { Obj803FE500_f21C_f18_MEMBERS } Obj803FE500_f21C_f18;
/* Obj803FE500_f8C: object pointed to by Obj803FE500.f8C (pointee struct, s52) */
#define Obj803FE500_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct Obj803FE500_f8C { Obj803FE500_f8C_MEMBERS } Obj803FE500_f8C;
/* Obj803FE500_f21C: object pointed to by Obj803FE500.f21C (pointee struct, s52); merged with 2 other structs of this unit with a compatible layout (s52) */
#define Obj803FE500_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FE500_f21C_f18 *f18; \
    u8 *f1C;
typedef struct Obj803FE500_f21C { Obj803FE500_f21C_MEMBERS } Obj803FE500_f21C;
/* Obj803FE4A0_f4C: object pointed to by Obj803FE4A0.f4C (pointee struct, s52) */
#define Obj803FE4A0_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct Obj803FE4A0_f4C { Obj803FE4A0_f4C_MEMBERS } Obj803FE4A0_f4C;
/* S_Actor_IsKind_80128778: first parameter of Actor_IsKind */
#define S_Actor_IsKind_80128778_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct S_Actor_IsKind_80128778 { S_Actor_IsKind_80128778_MEMBERS } S_Actor_IsKind_80128778;
/* S_SelValue8013AC4C_80128778: first parameter of SelValue8013AC4C; merged with 3 other structs of this unit with a compatible layout (s52) */
#define S_SelValue8013AC4C_80128778_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803FE500_f21C *f21C;
typedef struct S_SelValue8013AC4C_80128778 { S_SelValue8013AC4C_80128778_MEMBERS } S_SelValue8013AC4C_80128778;
/* Obj803FE3B8: vtable lbl_803FE3B8 (auto/text_80128778.c); ctor/dtor fn_8012AB4C; alloc size 0xA8 */
#define Obj803FE3B8_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    struct Obj80406E20 *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    f32 f64; \
    void *f68; \
    s32 f6C; \
    void *f70; \
    s32 f74; \
    void *f78; \
    void *f7C; \
    u8 p80[0xC]; \
    s32 f8C; \
    u8 p90[0x14]; \
    s32 fA4;
typedef struct Obj803FE3B8 { Obj803FE3B8_MEMBERS } Obj803FE3B8;
/* Obj803FE4A0: vtable lbl_803FE4A0 (auto/text_80128778.c) */
#define Obj803FE4A0_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FE4A0_f4C *f4C;
typedef struct Obj803FE4A0 { Obj803FE4A0_MEMBERS } Obj803FE4A0;
/* Obj803FE500: vtable lbl_803FE500 (auto/text_80128778.c) */
#define Obj803FE500_MEMBERS \
    u8 p0[0x8C]; \
    struct Obj803FE500_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x174]; \
    struct Obj803FE500_f21C *f21C; \
    u8 p220[0x18]; \
    s32 f238; \
    u8 p23C[0x15C]; \
    void *f398; \
    void *f39C; \
    u8 p3A0[0x4]; \
    f32 f3A4; \
    u8 p3A8[0x10]; \
    s32 f3B8;
typedef struct Obj803FE500 { Obj803FE500_MEMBERS } Obj803FE500;
extern void *lbl_803FE440[0x18];
extern void *lbl_803FE4A0[0x18];
extern void *lbl_803FE500[0x3A];
extern const s32 lbl_80572B68;
extern const s32 lbl_80572B6C;

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */
typedef struct ActorPreset {
    s32 id;
    s32 unk04;
    f32 x;
    f32 y;
    f32 z;
    s32 unk14;
    s32 unk18;
} ActorPreset;

extern s32 lbl_8056FFBC;

extern const f32 lbl_80572B04;
extern const f32 lbl_80572B0C;
extern const f32 lbl_80572B10;
extern const f32 lbl_80572B14;
extern const f32 lbl_80572B18;
extern const f32 lbl_80572B1C;
extern const f32 lbl_80572B20;
extern const f32 lbl_80572B24;
extern const f32 lbl_80572B28;

typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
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

extern "C" s32 fn_801C113C(void *);

static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" s32 fn_801699B4(s32);
extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_8018DC50(void *);
extern "C" M2C_UNK fn_8018E600(void *);
extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);
extern "C" M2C_UNK fn_8018DBE0(void *);
extern "C" M2C_UNK fn_801C19FC(s32);
extern "C" M2C_UNK fn_801B2D40(void *);

#pragma cplusplus reset

#

#

static inline BOOL Actor_IsKind(S_Actor_IsKind_80128778 *arg0, s32 kind) {
    return fn_801C113C(arg0->f4C) == kind;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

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

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_80104200(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void * fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8011A72C(void *arg0, void *arg1, s32 arg2);

void fn_8011AFD0(void *arg0, f32 arg1);

void *fn_80128CFC(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FE500);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FE500) + 0x38;
    return arg0;
}

void fn_80128D40(void) {
    M2C_UNK fn_801A47CC();
    fn_801A47CC();
}

s32 fn_80128D44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80129214();
    void *fn_80129314();
    void *fn_8012AB4C();
    void *p;
    s32 flag;

    switch (arg1) {
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x88);
            if (p != NULL) {
                p = fn_80129214(p, arg0, arg1, arg2, arg3);
            }
        } else {
            p = fn_8001787C(0xA0);
            if (p != NULL) {
                p = fn_80129314(p, arg0, arg1, arg2, arg3);
            }
        }
        return (s32) p;
    case 15:
        p = fn_8001787C(0xA8);
        if (p != NULL) {
            p = fn_8012AB4C(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void fn_80128E30(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

void fn_80128E34(void) {
    M2C_UNK fn_801A5778();
    fn_801A5778();
}

void fn_80128E38(void) {
    M2C_UNK fn_803ABC78();
    fn_803ABC78();
}

void fn_80128E3C(Obj803FE500 *arg0) {
M2C_UNK fn_801BF250(); f32 fn_800B4758(s32);
s32 state;
fn_801BF250(arg0);
if(arg0->f94!=0xC351) {
if(arg0->f3B8==1) { state=fn_801699B4(M2C_FIELD(lbl_8056FFBC,s32*,0x50)); if(state==1) { arg0->f3A4=fn_800B4758(arg0->f238+0x7AC);
if(SelectionStateIs(arg0,0)) { arg0->fA4&=0xDFFFFFFF;
if(arg0->f8C->f4==arg0) {M2C_FIELD(lbl_8056FFBC,s32*,0x548)=2; return;} } } else if(state==2) { arg0->f3A4=fn_800B4758(arg0->f238+0x7B4);
if(SelectionStateIs(arg0,0)) { arg0->fA4&=0xDFFFFFFF;
if(arg0->f8C->f4==arg0) {M2C_FIELD(lbl_8056FFBC,s32*,0x548)=2; return;} } } } else if(arg0->f3B8==4) { state=fn_801699B4(M2C_FIELD(lbl_8056FFBC,s32*,0x50)); if(state==1) { arg0->f3A4=fn_800B4758(arg0->f238+1980); { void *entry, *table, *value; u32 index;
if (!arg0->f21C) value=0;
else { index=fn_801B2D10(arg0,49); table=arg0->f21C;
if(index>=(((Obj803FE500_f21C *)table)->f18)->f8) entry=0;
else entry=(u8*)((Obj803FE500_f21C *)table)->f1C+index*12;
if(entry) { if(M2C_FIELD(entry,u8*,8)<=1) value=0; else value=(u8*)M2C_FIELD(entry,void**,0)+0x28; } else value=0;
} arg0->f398=value; }  return;} else if(state==2) { arg0->f3A4=fn_800B4758(arg0->f238+1988); { void *entry, *table, *value; u32 index;
if (!arg0->f21C) value=0;
else { index=fn_801B2D10(arg0,49); table=arg0->f21C;
if(index>=(((Obj803FE500_f21C *)table)->f18)->f8) entry=0;
else entry=(u8*)((Obj803FE500_f21C *)table)->f1C+index*12;
if(entry) { if(M2C_FIELD(entry,u8*,8)<=1) value=0; else value=(u8*)M2C_FIELD(entry,void**,0)+0x28; } else value=0;
} arg0->f398=value; } { void *entry, *table, *value; u32 index;
if (!arg0->f21C) value=0;
else { index=fn_801B2D10(arg0,48); table=arg0->f21C;
if(index>=(((Obj803FE500_f21C *)table)->f18)->f8) entry=0;
else entry=(u8*)((Obj803FE500_f21C *)table)->f1C+index*12;
if(entry) { if(M2C_FIELD(entry,u8*,8)<=1) value=0; else value=(u8*)M2C_FIELD(entry,void**,0)+0x28; } else value=0;
} arg0->f39C=value; }arg0->fA4&=0xBFFFFFFF; return;} else if(state==3) { arg0->f3A4=fn_800B4758(arg0->f238+1996); { void *entry, *table, *value; u32 index;
if (!arg0->f21C) value=0;
else { index=fn_801B2D10(arg0,49); table=arg0->f21C;
if(index>=(((Obj803FE500_f21C *)table)->f18)->f8) entry=0;
else entry=(u8*)((Obj803FE500_f21C *)table)->f1C+index*12;
if(entry) { if(M2C_FIELD(entry,u8*,8)<=1) value=0; else value=(u8*)M2C_FIELD(entry,void**,0)+0x28; } else value=0;
} arg0->f398=value; } { void *entry, *table, *value; u32 index;
if (!arg0->f21C) value=0;
else { index=fn_801B2D10(arg0,48); table=arg0->f21C;
if(index>=(((Obj803FE500_f21C *)table)->f18)->f8) entry=0;
else entry=(u8*)((Obj803FE500_f21C *)table)->f1C+index*12;
if(entry) { if(M2C_FIELD(entry,u8*,8)<=1) value=0; else value=(u8*)M2C_FIELD(entry,void**,0)+0x28; } else value=0;
} arg0->f39C=value; }arg0->fA4&=0xBFFFFFFF; } } } }

void *fn_80129214(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FE4A0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FE4A0) + 0x38;
    return arg0;
}

void fn_80129258(void) {
    M2C_UNK fn_8018CC3C();
    fn_8018CC3C();
}

#pragma global_optimizer off
M2C_UNK fn_8012925C(Obj803FE4A0 *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572B00;
    extern const f32 lbl_80572B04;
    extern const f32 lbl_80572B08;
    void *temp_r31;

    if (arg1 == 0x30) {
        temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        fn_801AF724(lbl_8056FF88 != 0 ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x88) : NULL,
                    arg0->f4C->f90, M2C_FIELD(temp_r31, s32 *, 0x90), 0, 1,
                    lbl_80572B00, lbl_80572B04, lbl_80572B04);
        fn_801AF724(lbl_8056FF88 != 0 ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x88) : NULL,
                    arg0->f4C->f90, M2C_FIELD(temp_r31, s32 *, 0x90), 0, 1,
                    lbl_80572B08, lbl_80572B04, lbl_80572B04);
    }
}
#pragma global_optimizer reset

void *fn_80129314(Obj803FE440 *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_8018C9F0(arg0);
    arg0->f10 = ((u8 *)lbl_803FE440);
    arg0->f34 = ((u8 *)lbl_803FE440) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    arg0->f9C = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80129370(Obj803FE440 *arg0) {
    u8 *p;
    s32 i;

    fn_801B3A84((s32)arg0->f4C, 0x2710);
    fn_801B3A84((s32)arg0->f4C, 0x271A);
    fn_801B3A84((s32)arg0->f4C, 0x2724);
    fn_801B3A84((s32)arg0->f4C, 0x272E);
    fn_801B3A84((s32)arg0->f4C, 0x2738);
    fn_801B3A84((s32)arg0->f4C, 0xC350);
    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x88) != 0) {
            M2C_FIELD(p, ActorVt **, 0x88)->v11();
            M2C_FIELD(p, ActorVt **, 0x88) = 0;
        }
        p += 4;
    }
    fn_8018CC3C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80129440(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1B);
    fn_8018CD3C(arg0);
}

extern "C" void fn_80129488(Obj803FE440 *arg0) {
    M2C_UNK fn_8012A9F4(Obj803FE440 *);
    extern void *lbl_8056FF68;
    ActorVt *obj;
    void *p;
    s32 i;
    s32 n;

    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = M2C_FIELD(p, ActorVt **, 0x88);
        if (obj != NULL && (M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            if (obj != NULL) {
                obj->v11();
                M2C_FIELD(p, void **, 0x88) = NULL;
            }
        }
        p = (char *) p + 4;
    }
    if ((M2C_FIELD(lbl_8056FF68, s32 *, 0) == 1) && (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 1) && ((u32)arg0->f60 == 4)) {
        n = arg0->f9C + 1;
        arg0->f9C = n;
        if (n == 0x31) {
            fn_8012A9F4(arg0);
        }
    }
    fn_8018CEA4(arg0);
}

extern "C" void fn_80129560(u8 *arg0, s32 arg1) {
/* m2c */
void *fn_8001787C(s32);                               /* extern */
s32 fn_8001B480(s32, s32, s32, s32);                     /* extern */
s32 fn_8001B6A0(void *, s32, s32, s32, s32);                /* extern */
void *fn_8011A4D4(void *, s32, void *, s32, s32, s32); /* extern */
void fn_8011A72C(void *, void *, s32);                    /* extern */
void fn_8011AFD0(void *, f32);                         /* extern */
void fn_8012A770(s32, Vec4 *);                       /* extern */
void fn_8012A8D4(s32, s32);                         /* extern */
u32 fn_801B2D10(void *, s32);                         /* extern */
s32 fn_801B3040(void *, s32, s32);                              /* extern */
void *fn_801B3700(void *, s32, s32, s32);               /* extern */
s32 fn_801B3A84(void *, s32);                           /* extern */
s32 fn_801B4074(void *, s32, s32, s32);                     /* extern */
s32 fn_801B4100(void *, s32, s32);                        /* extern */
s32 fn_801B417C(void *, s32);                           /* extern */
void *fn_801B4334(void *, s32);                       /* extern */
s32 fn_801C1A10(void *);                            /* extern */
s32 fn_801C8D28(void *);                              /* extern */
s32 fn_801CC084(s32);                               /* extern */
s32 fn_8039E0C4(f32, f32);                          /* extern */
f32 fn_8039E128(f32);                               /* extern */
s32 fn_8039E1C8(s32);                       /* extern */
s32 fn_8039E270(void *, void *);                         /* extern */
s32 fn_8039E338(void *, void *, void *);                     /* extern */
s32 fn_8039EBA4(void *);                         /* extern */

    EffectStep232D4 steps[2];
    EffectStep232D4 step;
    u8 *effect;
    f32 sp58[12];
    f32 sp28[4];
    f32 sp18[4];
    Vec4 position;

    f32 temp_f31_2;
    f32 temp_f31;
    u8 *var_r18;
    u8 *temp_r30_3;
    u8 *temp_r30_2;
    u8 *temp_r30;
    f32 temp_f30_2;
    f32 temp_f30;
    u32 temp_r29;
    f32 temp_f29_2;
    f32 temp_f29;
    u32 temp_r28;
    f32 temp_f28;
    u8 *var_r27;
    u32 var_r26;
    u8 *var_r25;
    u8 *temp_r24_5;
    u8 *temp_r24_4;
    u8 *temp_r24_3;
    u8 *temp_r24_2;
    u32 temp_r14_6;
    s32 temp_r23;
    u8 *temp_r16;
    s32 var_r22_2;
    s32 var_r21_2;
    u32 var_r17;
    u32 temp_r20;
    u32 temp_r18;
    u8 *var_r19;
    u32 temp_r19;
    u8 *temp_r30_4;
    u8 *temp_r18_4;
    u8 *var_r17_2;
    u8 *temp_r18_2;
    s32 var_r20;
    u8 *temp_r18_3;
    u8 *temp_r17_2;
    u8 *temp_r17;
    s32 var_r21;
    u32 var_r17_3;
    u8 *temp_r16_3;
    u8 *temp_r16_2;
    u32 var_r22;
    u8 *var_r14_3;
    u8 *temp_r14_3;
    u8 *temp_r14;
    s32 var_r16_3;
    u8 *temp_r14_5;
    u8 *temp_r14_4;
    s32 var_r16_2;
    u8 *temp_r14_2;
    s32 var_r16;
    u8 *temp_r24;
    s32 var_r14_2;
    s32 var_r14;
    s32 var_r7_3;
    s32 var_r7_2;
    s32 var_r7;
    u8 *temp_r5_9;
    u8 *temp_r5_8;
    u8 *temp_r5_7;
    u8 *temp_r5_6;
    u8 *temp_r5_5;
    u8 *temp_r5_4;
    u8 *temp_r5_3;
    u8 *temp_r5_2;
    u8 *temp_r5_18;
    u8 *temp_r5_17;
    u8 *temp_r5_16;
    u8 *temp_r5_15;
    u8 *temp_r5_14;
    u8 *temp_r5_13;
    u8 *temp_r5_12;
    u8 *temp_r5_11;
    u8 *temp_r5_10;
    u8 *temp_r5;
u8 *var_r4_8;
    u8 *var_r4_7;
    u8 *var_r4_6;
    u8 *temp_r4_3;
    u8 *temp_r4_2;
    u8 *temp_r4;
    s32 var_r4_5;
    s32 var_r4_4;
    s32 var_r4_3;
    s32 var_r4_2;
    s32 var_r4;
    u8 *var_r3_9;
    u8 *var_r3_8;
    u8 *var_r3_7;
    u8 *var_r3_6;
    u8 *var_r3_5;
    u8 *var_r3_4;
    u8 *var_r3_3;
    u8 *var_r3_2;
    u8 *var_r3_14;
    u8 *var_r3_13;
    u8 *var_r3_12;
    u8 *var_r3_11;
    u8 *var_r3_10;
    u8 *var_r3;
    u8 *temp_r3_8;
    u8 *temp_r3_7;
    u8 *temp_r3_4;
    u8 *temp_r3_3;
    u8 *temp_r3_33;
    u8 *temp_r3_31;
    u8 *temp_r3_30;
    u8 *temp_r3_29;
    u8 *temp_r3_26;
    u8 *temp_r3_23;
    u8 *temp_r3_21;
    u8 *temp_r3_18;
    u8 *temp_r3_17;
    u8 *temp_r3_16;
    u8 *temp_r3_14;
    u8 **temp_r3_32;
    u32 temp_r3_9;
    u32 temp_r3_6;
    u32 temp_r3_5;
    u32 temp_r3_2;
    u32 temp_r3_28;
    u32 temp_r3_27;
    u32 temp_r3_25;
    u32 temp_r3_24;
    u32 temp_r3_22;
    u32 temp_r3_20;
    u32 temp_r3_19;
    u32 temp_r3_15;
    u32 temp_r3_13;
    u32 temp_r3_12;
    u32 temp_r3_11;
    u32 temp_r3_10;
    u32 temp_r3;
    f32 var_f1_6;
    f32 var_f1_5;
    f32 var_f1_4;
    f32 var_f1_3;
    f32 var_f1_2;
    f32 var_f1;
    f32 temp_f1;
    s32 var_r0_9;
    s32 var_r0_8;
    s32 var_r0_7;
    s32 var_r0_6;
    s32 var_r0_5;
    s32 var_r0_4;
    s32 var_r0_3;
    s32 var_r0_2;
    s32 var_r0;
    f32 var_f0_3;
    f32 var_f0_2;
    f32 var_f0;
    f32 temp_f0;
    temp_r23 = (s32)((fn_801C1A10((u8 *)((s32)((Obj803FE440 *)arg0)->f4C)) - 1) == 0);
    switch (arg1) {                                 /* irregular */
    case 44:
        var_r16 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r16 = (s32)(0x43);
        }
        temp_r14 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r14, s32 *, 0x21C) == NULL) {
            var_r4 = (s32)(0);
        } else {
            temp_r3 = (u32)(fn_801B2D10((u8 *)(temp_r14), (s32)(var_r16)));
            temp_r5 = (u8 *)(M2C_FIELD(temp_r14, s32 *, 0x21C));
            if (temp_r3 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3 = (u8 *)(NULL);
            } else {
                var_r3 = (u8 *)(M2C_FIELD(temp_r5, s32 *, 0x1C) + (temp_r3 * 0xC));
            }
            if (var_r3 != NULL) {
                if ((s32) M2C_FIELD(var_r3, u8 *, 0x9) == 0) {
                    var_r4 = (s32)(0);
                } else {
                    var_r4 = (s32)(M2C_FIELD(var_r3, s32 *, 0x4));
                }
            } else {
                var_r4 = (s32)(0);
            }
        }
        if ((effect = (u8 *)fn_801B3700((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r4), (s32)(0x2710), (s32)(0))) != NULL) {
            fn_801B3040((u8 *)(effect), (s32)(((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->f90), (s32)(-1));
        }
        temp_r14_2 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r14_2, s32 *, 0x21C) == NULL) {
            var_r4_2 = (s32)(0);
        } else {
            temp_r3_2 = (u32)(fn_801B2D10((u8 *)(temp_r14_2), (s32)(var_r16)));
            temp_r5_2 = (u8 *)(M2C_FIELD(temp_r14_2, s32 *, 0x21C));
            if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_2, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3_2 = (u8 *)(NULL);
            } else {
                var_r3_2 = (u8 *)(M2C_FIELD(temp_r5_2, s32 *, 0x1C) + (temp_r3_2 * 0xC));
            }
            if (var_r3_2 != NULL) {
                if ((u8) M2C_FIELD(var_r3_2, u8 *, 0x9) <= 1U) {
                    var_r4_2 = (s32)(0);
                } else {
                    var_r4_2 = (s32)(M2C_FIELD(var_r3_2, s32 *, 0x4) + 0xC);
                }
            } else {
                var_r4_2 = (s32)(0);
            }
        }
        temp_r3_3 = (u8 *)(fn_801B3700((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r4_2), (s32)(0x271A), (s32)(0)));
        effect = (u8 *)(temp_r3_3);
        if (temp_r3_3 != NULL) {
            fn_801B3040((u8 *)(effect), (s32)(((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->f90), (s32)(-1));
            M2C_FIELD(temp_r3_3, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 0xE8) | 0x10);
        }
        if (!IsTypeCategory((s32)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 * *, 0xBB4), s32 *, 0x94)), 3)) {
            fn_8012A8D4((s32)(arg0), (s32)(temp_r23));
        }
        fn_801B417C((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x29CC));
        return;
    case 45:
        temp_r3_4 = (u8 *)(fn_801B4334((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x271A)));
        if (temp_r3_4 != NULL) {
            M2C_FIELD(temp_r3_4, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 0xE8) & 0xFFFFFFEF);
            fn_8001B480((s32)(temp_r3_4 + 0x14), (s32)(0), (s32)(0), (s32)(1));
            fn_8001B6A0((u8 *)(temp_r3_4 + 0x14), (s32)(-1), (s32)(0), (s32)(2), (s32)(lbl_80572B68));
            fn_801B4074((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x271A), (s32)(0x19A), (s32)(1));
        }
        return;
    case 46:
        var_r16_2 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r16_2 = (s32)(0x43);
        }
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x2710));
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x271A));
        temp_r14_3 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r14_3, s32 *, 0x21C) == NULL) {
            var_r4_3 = (s32)(0);
        } else {
            temp_r3_5 = (u32)(fn_801B2D10((u8 *)(temp_r14_3), (s32)(var_r16_2)));
            temp_r5_3 = (u8 *)(M2C_FIELD(temp_r14_3, s32 *, 0x21C));
            if (temp_r3_5 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_3, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3_3 = (u8 *)(NULL);
            } else {
                var_r3_3 = (u8 *)(M2C_FIELD(temp_r5_3, s32 *, 0x1C) + (temp_r3_5 * 0xC));
            }
            if (var_r3_3 != NULL) {
                if ((u8) M2C_FIELD(var_r3_3, u8 *, 0x9) <= 2U) {
                    var_r4_3 = (s32)(0);
                } else {
                    var_r4_3 = (s32)(M2C_FIELD(var_r3_3, s32 *, 0x4) + 0x18);
                }
            } else {
                var_r4_3 = (s32)(0);
            }
        }
        if ((effect = (u8 *)fn_801B3700((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r4_3), (s32)(0x2724), (s32)(0))) != NULL) {
            fn_801B3040((u8 *)(effect), (s32)(((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->f90), (s32)(-1));
        }
        temp_r14_4 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r14_4, s32 *, 0x21C) == NULL) {
            var_r4_4 = (s32)(0);
        } else {
            temp_r3_6 = (u32)(fn_801B2D10((u8 *)(temp_r14_4), (s32)(var_r16_2)));
            temp_r5_4 = (u8 *)(M2C_FIELD(temp_r14_4, s32 *, 0x21C));
            if (temp_r3_6 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_4, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3_4 = (u8 *)(NULL);
            } else {
                var_r3_4 = (u8 *)(M2C_FIELD(temp_r5_4, s32 *, 0x1C) + (temp_r3_6 * 0xC));
            }
            if (var_r3_4 != NULL) {
                if ((u8) M2C_FIELD(var_r3_4, u8 *, 0x9) <= 3U) {
                    var_r4_4 = (s32)(0);
                } else {
                    var_r4_4 = (s32)(M2C_FIELD(var_r3_4, s32 *, 0x4) + 0x24);
                }
            } else {
                var_r4_4 = (s32)(0);
            }
        }
        temp_r3_7 = (u8 *)(fn_801B3700((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r4_4), (s32)(0x272E), (s32)(0)));
        effect = (u8 *)(temp_r3_7);
        if (temp_r3_7 != NULL) {
            fn_801B3040((u8 *)(effect), (s32)(((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->f90), (s32)(-1));
            M2C_FIELD(temp_r3_7, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_r3_7, s32 *, 0xE8) | 0x10);
        }
        var_r14 = (s32)(0x3D);
        if (temp_r23 != 0) {
            var_r14 = (s32)(0x16);
        }
        fn_801B4100((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r14), (s32)(0x190));
        fn_801B4074((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r14), (s32)(0x1A4), (s32)(1));
        fn_801B417C((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x29CC));
        return;
    case 47:
        temp_r3_8 = (u8 *)(fn_801B4334((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x272E)));
        if (temp_r3_8 != NULL) {
            M2C_FIELD(temp_r3_8, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_r3_8, s32 *, 0xE8) & 0xFFFFFFEF);
            fn_8001B480((s32)(temp_r3_8 + 0x14), (s32)(0), (s32)(0), (s32)(1));
            fn_8001B6A0((u8 *)(temp_r3_8 + 0x14), (s32)(-1), (s32)(0), (s32)(2), (s32)(lbl_80572B6C));
            fn_801B4074((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x272E), (s32)(0x1AE), (s32)(1));
            return;
        }
        break;
    case 48:
        ((Obj803FE440 *)arg0)->f9C = 0;
        var_r20 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r20 = (s32)(0x43);
        }
        var_r21 = (s32)(0x46);
        if (temp_r23 != 0) {
            var_r21 = (s32)(0x44);
        }
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x2724));
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x272E));
        temp_r14_5 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r14_5, s32 *, 0x21C) == NULL) {
            var_r4_5 = (s32)(0);
        } else {
            temp_r3_9 = (u32)(fn_801B2D10((u8 *)(temp_r14_5), (s32)(var_r20)));
            temp_r5_5 = (u8 *)(M2C_FIELD(temp_r14_5, s32 *, 0x21C));
            if (temp_r3_9 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_5, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3_5 = (u8 *)(NULL);
            } else {
                var_r3_5 = (u8 *)(M2C_FIELD(temp_r5_5, s32 *, 0x1C) + (temp_r3_9 * 0xC));
            }
            if (var_r3_5 != NULL) {
                if ((u8) M2C_FIELD(var_r3_5, u8 *, 0x9) <= 4U) {
                    var_r4_5 = (s32)(0);
                } else {
                    var_r4_5 = (s32)(M2C_FIELD(var_r3_5, s32 *, 0x4) + 0x30);
                }
            } else {
                var_r4_5 = (s32)(0);
            }
        }
        if ((effect = (u8 *)fn_801B3700((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r4_5), (s32)(0x2738), (s32)(0))) != NULL) {
            fn_801B3040((u8 *)(effect), (s32)(((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->f90), (s32)(-1));
        }
        if (temp_r23 != 0) {
            fn_8012A770((s32)(arg0), (Vec4 *)(sp28));
            ((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->fF0 = fn_8039E0C4((f32)(sp28[0]), (f32)(sp28[2]));
        }
        temp_r4 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        M2C_FIELD(temp_r4, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xA4) | 0x02000000);
        M2C_FIELD(temp_r4, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xB0) | 0x40);
        temp_r29 = (u32)(fn_8039E1C8((s32)(5U)));
        temp_f28 = lbl_80572B04;
        temp_r14_6 = (u32)(M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0));
        var_r19 = (u8 *)(arg0);
        temp_f31 = (f32)(lbl_80572B0C);
        temp_r16 = (u8 *)(lbl_8056FFBC + 0xBB4);
        temp_f30 = (f32)(lbl_80572B14);
        temp_f29 = (f32)(lbl_80572B20);
        var_r22 = (u32)(0);
        var_r17 = (u32)(0);
        do {
            temp_r30 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            temp_r18 = (u32)(var_r17 + 1);
            temp_r24 = (u8 *)(M2C_FIELD(temp_r16, u8 **, ((var_r22 % temp_r14_6) * 4)));
            if ((u8 *) M2C_FIELD(temp_r30, s32 *, 0x21C) == NULL) {
                var_r0 = (s32)(0);
            } else {
                temp_r3_10 = (u32)(fn_801B2D10((u8 *)(temp_r30), (s32)(var_r21)));
                temp_r5_6 = (u8 *)(M2C_FIELD(temp_r30, s32 *, 0x21C));
                if (temp_r3_10 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_6, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r4_6 = (u8 *)(NULL);
                } else {
                    var_r4_6 = (u8 *)(M2C_FIELD(temp_r5_6, s32 *, 0x1C) + (temp_r3_10 * 0xC));
                }
                if (var_r4_6 != NULL) {
                    if ((u8)var_r17 >= (u8) M2C_FIELD(var_r4_6, u8 *, 0x8)) {
                        var_r0 = (s32)(0);
                    } else {
                        var_r0 = (s32)(M2C_FIELD(var_r4_6, s32 *, 0x0) + ((u8)var_r17 * 0x28));
                    }
                } else {
                    var_r0 = (s32)(0);
                }
            }
            M2C_FIELD(&steps, s32 *, 0x0) = (s32)(var_r0);
            temp_r30_2 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            if ((u8 *) M2C_FIELD(temp_r30_2, s32 *, 0x21C) == NULL) {
                var_r0_2 = (s32)(0);
            } else {
                temp_r3_11 = (u32)(fn_801B2D10((u8 *)(temp_r30_2), (s32)(var_r20)));
                temp_r5_7 = (u8 *)(M2C_FIELD(temp_r30_2, s32 *, 0x21C));
                if (temp_r3_11 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_7, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r3_6 = (u8 *)(NULL);
                } else {
                    var_r3_6 = (u8 *)(M2C_FIELD(temp_r5_7, s32 *, 0x1C) + (temp_r3_11 * 0xC));
                }
                if (var_r3_6 != NULL) {
                    if ((u8) M2C_FIELD(var_r3_6, u8 *, 0x9) <= 6U) {
                        var_r0_2 = (s32)(0);
                    } else {
                        var_r0_2 = (s32)(M2C_FIELD(var_r3_6, s32 *, 0x4) + 0x48);
                    }
                } else {
                    var_r0_2 = (s32)(0);
                }
            }
            M2C_FIELD(&steps, s32 *, 0x4) = (s32)(var_r0_2);
            M2C_FIELD(&steps, f32 *, 0x8) = (f32)(temp_f28);
            M2C_FIELD(&steps, f32 *, 0xc) = (f32)(temp_f28);
            M2C_FIELD(&steps, s32 *, 0x10) = (s32)(0);
            M2C_FIELD(&steps, f32 *, 0x14) = (f32)(temp_f31);
            M2C_FIELD(&steps, s32 *, 0x18) = (s32)(1);
            temp_r30_3 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            if ((u8 *) M2C_FIELD(temp_r30_3, s32 *, 0x21C) == NULL) {
                var_r0_3 = (s32)(0);
            } else {
                temp_r3_12 = (u32)(fn_801B2D10((u8 *)(temp_r30_3), (s32)(var_r21)));
                temp_r5_8 = (u8 *)(M2C_FIELD(temp_r30_3, s32 *, 0x21C));
                if (temp_r3_12 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_8, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r4_7 = (u8 *)(NULL);
                } else {
                    var_r4_7 = (u8 *)(M2C_FIELD(temp_r5_8, s32 *, 0x1C) + (temp_r3_12 * 0xC));
                }
                if (var_r4_7 != NULL) {
                    if ((u8)temp_r18 >= (u8) M2C_FIELD(var_r4_7, u8 *, 0x8)) {
                        var_r0_3 = (s32)(0);
                    } else {
                        var_r0_3 = (s32)(M2C_FIELD(var_r4_7, s32 *, 0x0) + ((u8)temp_r18 * 0x28));
                    }
                } else {
                    var_r0_3 = (s32)(0);
                }
            }
            M2C_FIELD(&steps, s32 *, 0x1c) = (s32)(var_r0_3);
            temp_r18_2 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            if ((u8 *) M2C_FIELD(temp_r18_2, s32 *, 0x21C) == NULL) {
                var_r0_4 = (s32)(0);
            } else {
                temp_r3_13 = (u32)(fn_801B2D10((u8 *)(temp_r18_2), (s32)(var_r20)));
                temp_r5_9 = (u8 *)(M2C_FIELD(temp_r18_2, s32 *, 0x21C));
                if (temp_r3_13 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_9, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r3_7 = (u8 *)(NULL);
                } else {
                    var_r3_7 = (u8 *)(M2C_FIELD(temp_r5_9, s32 *, 0x1C) + (temp_r3_13 * 0xC));
                }
                if (var_r3_7 != NULL) {
                    if ((u8) M2C_FIELD(var_r3_7, u8 *, 0x9) <= 7U) {
                        var_r0_4 = (s32)(0);
                    } else {
                        var_r0_4 = (s32)(M2C_FIELD(var_r3_7, s32 *, 0x4) + 0x54);
                    }
                } else {
                    var_r0_4 = (s32)(0);
                }
            }
            M2C_FIELD(&steps, s32 *, 0x20) = (s32)(var_r0_4);
            if (var_r22 == temp_r29) {
                var_f1 = (f32)(lbl_80572B04);
            } else {
                var_f1 = (f32)(fn_8039E128((f32)(lbl_80572B10)));
            }
            M2C_FIELD(&steps, f32 *, 0x24) = (f32)(var_f1);
            if (temp_r23 == 0) {
                M2C_FIELD(&steps, f32 *, 0x24) += temp_f30;
            }
            M2C_FIELD(&steps, f32 *, 0x28) = (f32)(temp_f28);
            M2C_FIELD(&steps, s32 *, 0x2c) = (s32)(1);
            if (temp_r23 != 0) {
                var_f0 = (f32)(lbl_80572B18);
            } else {
                var_f0 = (f32)(lbl_80572B1C);
            }
            M2C_FIELD(&steps, f32 *, 0x30) = (f32)(var_f0);
            M2C_FIELD(&steps, s32 *, 0x34) = (s32)(1);
            temp_r3_14 = (u8 *)(fn_8001787C((s32)(0x124)));
            var_r18 = (u8 *)(temp_r3_14);
            if (temp_r3_14 != NULL) {
                temp_r30_4 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
                if ((u8 *) M2C_FIELD(temp_r30_4, s32 *, 0x21C) == NULL) {
                    var_r7 = (s32)(0);
                } else {
                    temp_r3_15 = (u32)(fn_801B2D10((u8 *)(temp_r30_4), (s32)(var_r20)));
                    temp_r5_10 = (u8 *)(M2C_FIELD(temp_r30_4, s32 *, 0x21C));
                    if (temp_r3_15 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_10, u8 * *, 0x18), s32 *, 0x8)) {
                        var_r3_8 = (u8 *)(NULL);
                    } else {
                        var_r3_8 = (u8 *)(M2C_FIELD(temp_r5_10, s32 *, 0x1C) + (temp_r3_15 * 0xC));
                    }
                    if (var_r3_8 != NULL) {
                        if ((u8) M2C_FIELD(var_r3_8, u8 *, 0x9) <= 9U) {
                            var_r7 = (s32)(0);
                        } else {
                            var_r7 = (s32)(M2C_FIELD(var_r3_8, s32 *, 0x4) + 0x6C);
                        }
                    } else {
                        var_r7 = (s32)(0);
                    }
                }
                var_r18 = (u8 *)(fn_8011A4D4((u8 *)(var_r18), (s32)(temp_r30_4), (u8 *)(temp_r24), (s32)(var_r22 + 0x4E20), (s32)(var_r7), (s32)(var_r22)));
            }
            M2C_FIELD(var_r19, s32 *, 0x88) = (s32)var_r18;
            fn_8011A72C((u8 *)(var_r18), (u8 *)(&steps), (s32)(2));
            M2C_FIELD(M2C_FIELD(var_r19, u8 * *, 0x88), s32 *, 0xF8) = 0xC350;
            temp_r3_16 = (u8 *)(M2C_FIELD(var_r19, s32 *, 0x88));
            M2C_FIELD(temp_r3_16, s32 *, 0x100) = 0xF;
            M2C_FIELD(temp_r3_16, s32 *, 0x108) = 0;
            var_f1_2 = (f32)(M2C_FIELD(temp_r24, f32 *, 0x298));
            if (temp_f29 > var_f1_2) {
                var_f1_2 = (f32)(temp_f29);
            }
            fn_8011AFD0((u8 *)(M2C_FIELD(var_r19, s32 *, 0x88)), (f32)(var_f1_2));
            temp_r3_17 = (u8 *)(M2C_FIELD(var_r19, s32 *, 0x88));
            var_r22 += 1;
            var_r17 += 2;
            M2C_FIELD(temp_r3_17, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r3_17, s32 *, 0x50) | 4);
            temp_r3_18 = (u8 *)(M2C_FIELD(var_r19, s32 *, 0x88));
            var_r19 += 4;
            M2C_FIELD(temp_r3_18, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r3_18, s32 *, 0x50) | 8);
        } while (var_r22 < 4U);
        temp_r17 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r17, s32 *, 0x21C) == NULL) {
            var_r0_5 = (s32)(0);
        } else {
            temp_r3_19 = (u32)(fn_801B2D10((u8 *)(temp_r17), (s32)(var_r21)));
            temp_r5_11 = (u8 *)(M2C_FIELD(temp_r17, s32 *, 0x21C));
            if (temp_r3_19 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_11, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3_9 = (u8 *)(NULL);
            } else {
                var_r3_9 = (u8 *)(M2C_FIELD(temp_r5_11, s32 *, 0x1C) + (temp_r3_19 * 0xC));
            }
            if (var_r3_9 != NULL) {
                if ((u8) M2C_FIELD(var_r3_9, u8 *, 0x8) <= 9U) {
                    var_r0_5 = (s32)(0);
                } else {
                    var_r0_5 = (s32)(M2C_FIELD(var_r3_9, s32 *, 0x0) + 0x168);
                }
            } else {
                var_r0_5 = (s32)(0);
            }
        }
        M2C_FIELD(&steps, s32 *, 0x0) = (s32)(var_r0_5);
        temp_r17_2 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        if ((u8 *) M2C_FIELD(temp_r17_2, s32 *, 0x21C) == NULL) {
            var_r0_6 = (s32)(0);
        } else {
            temp_r3_20 = (u32)(fn_801B2D10((u8 *)(temp_r17_2), (s32)(var_r20)));
            temp_r5_12 = (u8 *)(M2C_FIELD(temp_r17_2, s32 *, 0x21C));
            if (temp_r3_20 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_12, u8 * *, 0x18), s32 *, 0x8)) {
                var_r3_10 = (u8 *)(NULL);
            } else {
                var_r3_10 = (u8 *)(M2C_FIELD(temp_r5_12, s32 *, 0x1C) + (temp_r3_20 * 0xC));
            }
            if (var_r3_10 != NULL) {
                if ((u8) M2C_FIELD(var_r3_10, u8 *, 0x9) <= 7U) {
                    var_r0_6 = (s32)(0);
                } else {
                    var_r0_6 = (s32)(M2C_FIELD(var_r3_10, s32 *, 0x4) + 0x54);
                }
            } else {
                var_r0_6 = (s32)(0);
            }
        }
        M2C_FIELD(&steps, s32 *, 0x4) = (s32)(var_r0_6);
        if (temp_r29 == 4) {
            var_f1_3 = (f32)(lbl_80572B0C);
        } else {
            var_f1_3 = (f32)(lbl_80572B0C + fn_8039E128((f32)(lbl_80572B10)));
        }
        M2C_FIELD(&steps, f32 *, 0x8) = (f32)(var_f1_3);
        M2C_FIELD(&steps, f32 *, 0xc) = (f32)(lbl_80572B04);
        M2C_FIELD(&steps, s32 *, 0x10) = (s32)(1);
        if (temp_r23 != 0) {
            var_f0_2 = (f32)(lbl_80572B18);
        } else {
            var_f0_2 = (f32)(lbl_80572B1C);
        }
        M2C_FIELD(&steps, f32 *, 0x14) = (f32)(var_f0_2);
        M2C_FIELD(&steps, s32 *, 0x18) = (s32)(1);
        temp_r3_21 = (u8 *)(fn_8001787C((s32)(0x124)));
        var_r17_2 = (u8 *)(temp_r3_21);
        if (temp_r3_21 != NULL) {
            temp_r18_3 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            if ((u8 *) M2C_FIELD(temp_r18_3, s32 *, 0x21C) == NULL) {
                var_r7_2 = (s32)(0);
            } else {
                temp_r3_22 = (u32)(fn_801B2D10((u8 *)(temp_r18_3), (s32)(var_r20)));
                temp_r5_13 = (u8 *)(M2C_FIELD(temp_r18_3, s32 *, 0x21C));
                if (temp_r3_22 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_13, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r3_11 = (u8 *)(NULL);
                } else {
                    var_r3_11 = (u8 *)(M2C_FIELD(temp_r5_13, s32 *, 0x1C) + (temp_r3_22 * 0xC));
                }
                if (var_r3_11 != NULL) {
                    if ((u8) M2C_FIELD(var_r3_11, u8 *, 0x9) <= 9U) {
                        var_r7_2 = (s32)(0);
                    } else {
                        var_r7_2 = (s32)(M2C_FIELD(var_r3_11, s32 *, 0x4) + 0x6C);
                    }
                } else {
                    var_r7_2 = (s32)(0);
                }
            }
            var_r17_2 = (u8 *)(fn_8011A4D4((u8 *)(var_r17_2), (s32)(temp_r18_3), (u8 *)(M2C_FIELD(temp_r16, u8 **, ((4 - ((4U / temp_r14_6) * temp_r14_6)) * 4))), (s32)(0x4E24), (s32)(var_r7_2), (s32)(4U)));
        }
        ((Obj803FE440 *)arg0)->f98 = (s32)var_r17_2;
        fn_8011A72C((u8 *)(var_r17_2), (u8 *)(&steps), (s32)(1));
        var_f1_4 = (f32)(lbl_80572B20);
        ((Obj803FD3A0 *)((Obj803FE440 *)arg0)->f98)->fF8 = 0xC350;
        temp_f0 = (f32)(M2C_FIELD((M2C_FIELD(temp_r16, u8 **, ((4 - ((4U / temp_r14_6) * temp_r14_6)) * 4))), f32 *, 0x298));
        var_f1_4 = var_f1_4 > temp_f0 ? var_f1_4 : temp_f0;
        fn_8011AFD0((u8 *)(((Obj803FE440 *)arg0)->f98), (f32)(var_f1_4));
        temp_r5_14 = (u8 *)(((Obj803FE440 *)arg0)->f98);
        var_r14_2 = (s32)(0x3D);
        ((Obj803FD3A0 *)temp_r5_14)->f50 = (s32) ((s32)((Obj803FD3A0 *)temp_r5_14)->f50 | 8);
        M2C_FIELD(M2C_FIELD((arg0 + (temp_r29 * 4)), u8 * *, 0x88), s32 *, 0x104) = 0xE;
        if (temp_r23 != 0) {
            var_r14_2 = (s32)(0x16);
        }
        fn_801B4100((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r14_2), (s32)(0x190));
        fn_801B4100((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r14_2), (s32)(0x1A4));
        fn_801B4074((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r14_2), (s32)(0x1B8), (s32)(1));
        fn_801B417C((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x29CC));
        return;
    case 49:
        var_r22_2 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r22_2 = (s32)(0x43);
        }
        var_r21_2 = (s32)(0x46);
        if (temp_r23 != 0) {
            var_r21_2 = (s32)(0x44);
        }
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x2710));
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x271A));
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x2724));
        fn_801B3A84((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x272E));
        if (temp_r23 != 0) {
            fn_8012A770((s32)(arg0), (Vec4 *)(sp18));
            ((Obj80406808 *)((Obj803FE440 *)arg0)->f4C)->fF0 = fn_8039E0C4((f32)(-sp18[0]), (f32)(-sp18[2]));
        }
        temp_r3_23 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
        M2C_FIELD(temp_r3_23, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r3_23, s32 *, 0xA4) | 0x02000000);
        M2C_FIELD(temp_r3_23, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3_23, s32 *, 0xB0) | 0x40);
        temp_r20 = (u32)(((Obj803FE440 *)arg0)->f60 + 1);
        temp_r28 = (u32)(fn_8039E1C8((s32)(temp_r20)));
        temp_f29_2 = lbl_80572B04;
        temp_r19 = (u32)(M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0));
        var_r25 = (u8 *)(arg0);
        temp_f30_2 = (f32)(lbl_80572B20);
        temp_r18_4 = (u8 *)(lbl_8056FFBC + 0xBB4);
        temp_f31_2 = (f32)(lbl_80572B24);
        var_r17_3 = (u32)(0);
        var_r26 = (u32)(1);
        while (var_r17_3 < temp_r20) {
            temp_r24_2 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            temp_r16_2 = (u8 *)(M2C_FIELD(temp_r18_4, u8 **, ((var_r17_3 % temp_r19) * 4)));
            if ((u8 *) M2C_FIELD(temp_r24_2, s32 *, 0x21C) == NULL) {
                var_r0_7 = (s32)(0);
            } else {
                temp_r3_24 = (u32)(fn_801B2D10((u8 *)(temp_r24_2), (s32)(var_r21_2)));
                temp_r5_15 = (u8 *)(M2C_FIELD(temp_r24_2, s32 *, 0x21C));
                if (temp_r3_24 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_15, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r4_8 = (u8 *)(NULL);
                } else {
                    var_r4_8 = (u8 *)(M2C_FIELD(temp_r5_15, s32 *, 0x1C) + (temp_r3_24 * 0xC));
                }
                if (var_r4_8 != NULL) {
                    if ((u8)var_r26 >= (u8) M2C_FIELD(var_r4_8, u8 *, 0x8)) {
                        var_r0_7 = (s32)(0);
                    } else {
                        var_r0_7 = (s32)(M2C_FIELD(var_r4_8, s32 *, 0x0) + ((u8)var_r26 * 0x28));
                    }
                } else {
                    var_r0_7 = (s32)(0);
                }
            }
            M2C_FIELD(&step, s32 *, 0x0) = (s32)(var_r0_7);
            temp_r24_3 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            if ((u8 *) M2C_FIELD(temp_r24_3, s32 *, 0x21C) == NULL) {
                var_r0_8 = (s32)(0);
            } else {
                temp_r3_25 = (u32)(fn_801B2D10((u8 *)(temp_r24_3), (s32)(var_r22_2)));
                temp_r5_16 = (u8 *)(M2C_FIELD(temp_r24_3, s32 *, 0x21C));
                if (temp_r3_25 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_16, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r3_12 = (u8 *)(NULL);
                } else {
                    var_r3_12 = (u8 *)(M2C_FIELD(temp_r5_16, s32 *, 0x1C) + (temp_r3_25 * 0xC));
                }
                if (var_r3_12 != NULL) {
                    if ((u8) M2C_FIELD(var_r3_12, u8 *, 0x9) <= 5U) {
                        var_r0_8 = (s32)(0);
                    } else {
                        var_r0_8 = (s32)(M2C_FIELD(var_r3_12, s32 *, 0x4) + 0x3C);
                    }
                } else {
                    var_r0_8 = (s32)(0);
                }
            }
            M2C_FIELD(&step, s32 *, 0x4) = (s32)(var_r0_8);
            if (var_r17_3 == temp_r28) {
                var_f1_5 = (f32)(lbl_80572B04);
            } else {
                var_f1_5 = (f32)(fn_8039E128((f32)(lbl_80572B10)));
            }
            M2C_FIELD(&step, f32 *, 0x8) = (f32)(var_f1_5);
            M2C_FIELD(&step, f32 *, 0xc) = (f32)(temp_f29_2);
            M2C_FIELD(&step, s32 *, 0x10) = (s32)(1);
            if (temp_r23 != 0) {
                var_f0_3 = (f32)(lbl_80572B18);
            } else {
                var_f0_3 = (f32)(lbl_80572B1C);
            }
            M2C_FIELD(&step, f32 *, 0x14) = (f32)(var_f0_3);
            M2C_FIELD(&step, s32 *, 0x18) = (s32)(1);
            temp_r3_26 = (u8 *)(fn_8001787C((s32)(0x124)));
            var_r27 = (u8 *)(temp_r3_26);
            if (temp_r3_26 != NULL) {
                temp_r24_4 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
                if ((u8 *) M2C_FIELD(temp_r24_4, s32 *, 0x21C) == NULL) {
                    var_r7_3 = (s32)(0);
                } else {
                    temp_r3_27 = (u32)(fn_801B2D10((u8 *)(temp_r24_4), (s32)(var_r22_2)));
                    temp_r5_17 = (u8 *)(M2C_FIELD(temp_r24_4, s32 *, 0x21C));
                    if (temp_r3_27 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_17, u8 * *, 0x18), s32 *, 0x8)) {
                        var_r3_13 = (u8 *)(NULL);
                    } else {
                        var_r3_13 = (u8 *)(M2C_FIELD(temp_r5_17, s32 *, 0x1C) + (temp_r3_27 * 0xC));
                    }
                    if (var_r3_13 != NULL) {
                        if ((u8) M2C_FIELD(var_r3_13, u8 *, 0x9) <= 8U) {
                            var_r7_3 = (s32)(0);
                        } else {
                            var_r7_3 = (s32)(M2C_FIELD(var_r3_13, s32 *, 0x4) + 0x60);
                        }
                    } else {
                        var_r7_3 = (s32)(0);
                    }
                }
                var_r27 = (u8 *)(fn_8011A4D4((u8 *)(var_r27), (s32)(temp_r24_4), (u8 *)(temp_r16_2), (s32)(var_r17_3 + 0x4E20), (s32)(var_r7_3), (s32)(((Obj803FE440 *)arg0)->f60)));
            }
            M2C_FIELD(var_r25, s32 *, 0x88) = (s32)var_r27;
            fn_8011A72C((u8 *)(var_r27), (u8 *)(&step), (s32)(1));
            M2C_FIELD(M2C_FIELD(var_r25, u8 * *, 0x88), s32 *, 0xF8) = 0xC350;
            temp_r24_5 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            if ((u8 *) M2C_FIELD(temp_r24_5, s32 *, 0x21C) == NULL) {
                var_r0_9 = (s32)(0);
            } else {
                temp_r3_28 = (u32)(fn_801B2D10((u8 *)(temp_r24_5), (s32)(var_r22_2)));
                temp_r5_18 = (u8 *)(M2C_FIELD(temp_r24_5, s32 *, 0x21C));
                if (temp_r3_28 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_18, u8 * *, 0x18), s32 *, 0x8)) {
                    var_r3_14 = (u8 *)(NULL);
                } else {
                    var_r3_14 = (u8 *)(M2C_FIELD(temp_r5_18, s32 *, 0x1C) + (temp_r3_28 * 0xC));
                }
                if (var_r3_14 != NULL) {
                    if ((u8) M2C_FIELD(var_r3_14, u8 *, 0x9) <= 0xAU) {
                        var_r0_9 = (s32)(0);
                    } else {
                        var_r0_9 = (s32)(M2C_FIELD(var_r3_14, s32 *, 0x4) + 0x78);
                    }
                } else {
                    var_r0_9 = (s32)(0);
                }
            }
            M2C_FIELD(M2C_FIELD(var_r25, u8 * *, 0x88), s32 *, 0xFC) = var_r0_9;
            temp_r3_29 = (u8 *)(M2C_FIELD(var_r25, s32 *, 0x88));
            M2C_FIELD(temp_r3_29, s32 *, 0x100) = 0xF;
            M2C_FIELD(temp_r3_29, s32 *, 0x108) = 0;
            var_f1_6 = (f32)(M2C_FIELD(temp_r16_2, f32 *, 0x298));
            if (temp_f30_2 > var_f1_6) {
                var_f1_6 = (f32)(temp_f30_2);
            }
            fn_8011AFD0((u8 *)(M2C_FIELD(var_r25, s32 *, 0x88)), (f32)(var_f1_6));
            temp_r3_30 = (u8 *)(M2C_FIELD(var_r25, s32 *, 0x88));
            var_r26 += 2;
            var_r17_3 += 1;
            M2C_FIELD(temp_r3_30, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r3_30, s32 *, 0x50) | 8);
            temp_r3_31 = (u8 *)(M2C_FIELD(var_r25, s32 *, 0x88));
            var_r25 += 4;
            M2C_FIELD(temp_r3_31, f32 *, 0x8C) = temp_f31_2;

        }
        var_r16_3 = (s32)(0x3D);
        M2C_FIELD(M2C_FIELD((arg0 + (temp_r28 * 4)), u8 * *, 0x88), s32 *, 0x104) = (s32) (temp_r20 + 9);
        if (temp_r23 != 0) {
            var_r16_3 = (s32)(0x16);
        }
        fn_801B4100((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r16_3), (s32)(0x190));
        fn_801B4100((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r16_3), (s32)(0x1A4));
        fn_801B4074((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r16_3), (s32)(0x1C2), (s32)(1));
        temp_r3_32 = (u8 **)(M2C_FIELD(lbl_8056FFBC, s32 *, 0xD40));
        if (temp_r3_32 != NULL) {
            var_r14_3 = (u8 *)(*temp_r3_32);
        } else {
            var_r14_3 = (u8 *)(NULL);
        }
        temp_r3_33 = (u8 *)(fn_801B4334((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(var_r16_3)));
        temp_r16_3 = (u8 *)(temp_r3_33);
        if ((var_r14_3 != NULL) && (temp_r3_33 != NULL)) {
            fn_801C8D28((u8 *)(var_r14_3));
            M2C_FIELD(&position, f32 *, 0x0) = (f32)(M2C_FIELD(var_r14_3, f32 *, 0x29C));
            temp_f1 = (f32)(M2C_FIELD(var_r14_3, f32 *, 0x2A0));
            M2C_FIELD(&position, f32 *, 0x4) = (f32)(temp_f1);
            M2C_FIELD(&position, f32 *, 0x8) = (f32)(M2C_FIELD(var_r14_3, f32 *, 0x2A4));
            M2C_FIELD(&position, f32 *, 0xc) = (f32)(M2C_FIELD(var_r14_3, f32 *, 0x2A8));
            if (temp_r23 == 0) {
                M2C_FIELD(&position, f32 *, 0x4) = (f32)(temp_f1 - lbl_80572B28);
            }
            temp_r4_2 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            M2C_FIELD(temp_r4_2, f32 *, 0xBC) = M2C_FIELD(&position, f32 *, 0x0);
            M2C_FIELD(temp_r4_2, f32 *, 0xC0) = M2C_FIELD(&position, f32 *, 0x4);
            M2C_FIELD(temp_r4_2, f32 *, 0xC4) = M2C_FIELD(&position, f32 *, 0x8);
            M2C_FIELD(temp_r4_2, f32 *, 0xC8) = M2C_FIELD(&position, f32 *, 0xc);
            M2C_FIELD(temp_r4_2, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0xA4) | 0x02000000);
            M2C_FIELD(temp_r4_2, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0xB0) | 0x40);
            temp_r4_3 = (u8 *)((s32)((Obj803FE440 *)arg0)->f4C);
            M2C_FIELD(temp_r4_3, s32 *, 0xEC) = 0;
            M2C_FIELD(temp_r4_3, s32 *, 0xF0) = 0;
            M2C_FIELD(temp_r4_3, s32 *, 0xF4) = 0;
            M2C_FIELD(temp_r4_3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0xA4) | 0x02000000);
            M2C_FIELD(temp_r4_3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0xB0) | 0x40);
            fn_8039EBA4((u8 *)(&sp58));
            fn_8039E338((u8 *)(&sp58), (u8 *)(&sp58), (u8 *)(&position));
            M2C_FIELD(temp_r16_3, s32 *, 0x144) = 0;
            fn_8039E270((u8 *)(temp_r16_3 + 0x114), (u8 *)(&sp58));
            M2C_FIELD(temp_r16_3, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_r16_3, s32 *, 0xE8) | 2);
        }
        fn_801B417C((u8 *)((s32)((Obj803FE440 *)arg0)->f4C), (s32)(0x29CC));
        break;
    }
}

#pragma cplusplus reset

void fn_8012A770(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572B04;
    extern const f32 lbl_80572B30;
    extern const f32 lbl_80572B2C;
    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    void *temp_r31;
    void *temp_r30;

    temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    temp_r30 = M2C_FIELD(temp_r31, void **, 0x46C);
    if (temp_r30 != NULL) {
        fn_801C8D28(temp_r30);
        v[0] = M2C_FIELD(temp_r30, f32 *, 0x278);
        v[1] = M2C_FIELD(temp_r30, f32 *, 0x27C);
        v[2] = M2C_FIELD(temp_r30, f32 *, 0x280);
        v[3] = M2C_FIELD(temp_r30, f32 *, 0x284);
        fn_801C8D28(temp_r30);
        fn_801C8D28(temp_r30);
        fn_803A1240(&t, (void *) ((u32) temp_r30 + 0x288), (void *) ((u32) temp_r30 + 0x278));
        w = t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *) temp_r31 + 0x29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
        x = o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = lbl_80572B04;
        arg1->y = lbl_80572B04;
        arg1->z = lbl_80572B2C;
        arg1->w = lbl_80572B30;
    }
}

void fn_8012A8D4(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572B34;
    extern const f32 lbl_80572B38;
    f32 temp_f31 = lbl_80572B38;
    f32 temp_f30 = lbl_80572B34;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;

    var_r29 = 0U;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            if (arg1 != 0) {
                temp_r3_2 = *var_r31;
                M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f30);
            } else {
                temp_r3_2 = *var_r31;
                M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f31);
            }
            temp_r3_2 = *var_r31;
            M2C_FIELD(temp_r3_2, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(temp_r3_2, u32 *, 0xB0) |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

#pragma cplusplus on
extern "C" void fn_8012A9C4(Obj803FE440 *arg0) {
    if ((u32)arg0->f60 == 4) {
        ((ActorVt *)arg0->f4C)->v44(0x1B, 1, -1);
    }
}
#pragma cplusplus reset

M2C_UNK fn_8012A9F4(Obj803FE440 *arg0) {
s32 fn_801B4334(s32, s32);
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338();
M2C_UNK fn_8039E270();
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572B48;
extern const f32 lbl_80572B3C;
extern const f32 lbl_80572B40;
extern const f32 lbl_80572B44;
f32 mat[12];
f32 a[4], b[4], c[4], d[4];
R_fn_801B4334 *obj;
s32 type;
obj = (void *)fn_801B4334((s32)arg0->f4C,0x3D);
if (obj != NULL) {
fn_8039E28C(mat);
type = M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0xBB4),s32 *,0x94);
switch (type) {
case 2000: case 2001: case 2002: break;
case 2005: case 2006:
M2C_FIELD(a, s32 *, 8) = 0;
M2C_FIELD(a, s32 *, 0) = 0;
M2C_FIELD(a, s32 *, 4) = 0;
M2C_FIELD(a, s32 *, 12) = 0;
a[2] = lbl_80572B3C;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
M2C_FIELD(b, s32 *, 8) = 0;
M2C_FIELD(b, s32 *, 0) = 0;
M2C_FIELD(b, s32 *, 4) = 0;
M2C_FIELD(b, s32 *, 12) = 0;
b[2] = lbl_80572B40;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
M2C_FIELD(c, s32 *, 8) = 0;
M2C_FIELD(c, s32 *, 0) = 0;
M2C_FIELD(c, s32 *, 4) = 0;
M2C_FIELD(c, s32 *, 12) = 0;
c[2] = lbl_80572B44;
fn_8039E338(mat,mat,c);
break;
default:
M2C_FIELD(d, s32 *, 4) = 0;
M2C_FIELD(d, s32 *, 0) = 0;
M2C_FIELD(d, s32 *, 8) = 0;
M2C_FIELD(d, s32 *, 12) = 0;
d[1] = lbl_80572B48;
fn_8039E338(mat,mat,d);
break;
}
fn_8039E270((u8 *)obj+0x114,mat);
obj->fE8 |= 2;
}
}

void * fn_8012AB4C(void *arg0);

void fn_8012ABF0(Obj803FE3B8 *arg0);

void fn_8012ACDC(Obj803FE3B8 *arg0);

void fn_8012ADA0(Obj803FE3B8 *arg0);

void fn_8012AE5C(Obj803FE3B8 *arg0);

void fn_8012B10C(Obj803FE3B8 *arg0);

M2C_UNK fn_8012B1C4(void *arg0, s32 arg1);

M2C_UNK fn_8012B23C(void *arg0, s32 arg1);

M2C_UNK fn_8012B2AC(void *arg0, s32 arg1);

void fn_8012B38C(s32 arg0);

void fn_8012B394(s32 arg0);

void fn_8012B39C(s32 arg0);

void fn_8012B3A4(s32 arg0);

void fn_8012B3AC(s32 arg0, s32 arg1);

void fn_8012B3B4(s32 arg0, s32 arg1);

M2C_UNK fn_8012B31C(void *arg0, s32 arg1);

M2C_UNK fn_8012B42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void *fn_801B437C(s32 a);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B7410(void *);

extern "C" void fn_8001B480(void *, s32, s32, s32);

#pragma cplusplus off

/* ---- functions from auto/text_8012AB4C.c (same original file: merged) ---- */

extern void *lbl_803FE3B8[];

M2C_UNK fn_801C19C8(void *, s32);

extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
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
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FE3B8[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B31C, (void *)fn_8018DF0C, (void *)fn_803ABC64, (void *)fn_8012B10C, (void *)fn_803ABC6C, (void *)fn_8018E5D4, (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8012ABF0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B3B4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8012ACDC, (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C, (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C, (void *)fn_80104208, (void *)fn_8012ADA0, (void *)fn_8012AE5C, (void *)fn_80104200, (void *)fn_8018E66C, (void *)0x00000000 };
void *lbl_803FE440[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B2AC, (void *)fn_80129488, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80129370, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B3A4, (void *)fn_8019A3D0, (void *)fn_8012B3AC, (void *)fn_80129440, (void *)fn_800F02DC, (void *)fn_8012A9C4, (void *)fn_8018D578, (void *)fn_80129560 };
void *lbl_803FE4A0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B23C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80129258, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B394, (void *)fn_8019A3D0, (void *)fn_8012B39C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8012925C };
void *lbl_803FE500[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B1C4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80128E30, (void *)fn_801A5624, (void *)fn_80128E34, (void *)fn_801A57C0, (void *)fn_80128E38, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80128D40, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B38C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80128D44, (void *)fn_80128E3C, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

void *fn_8012AB4C(void *arg0) {
    static const ActorPreset tbl0[5] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {2000, 0, 0.0f, 0.0f, 200.0f, 0, 0},
        {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
        {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    static const ActorPreset tbl1[53] = {
        {1002, 1, -30.0f, -30.0f, -10.0f, 0, 0},
        {1003, 1, 80.0f, -40.0f, -45.0f, 0, 32768},
        {1001, 1, 0.0f, -22.5f, 230.0f, 0, 16384},
        {1004, 1, 0.0f, 10.0f, -150.0f, 0, -17294},
        {1008, 1, 0.0f, 5.0f, 30.0f, 0, 15473},
        {1005, 1, -250.0f, -40.0f, -300.0f, 0, -8192},
        {1007, 1, 0.0f, 10.0f, 100.0f, 0, 16384},
        {1010, 1, 0.0f, 25.0f, 125.0f, 0, 0},
        {1009, 1, 0.0f, 25.0f, 125.0f, 0, 40960},
        {1013, 1, 0.0f, 45.0f, 100.0f, 0, -17294},
        {2000, 0, 0.0f, 175.0f, 10.0f, 0, 0},
        {2002, 0, 0.0f, 210.0f, 0.0f, 0, 0},
        {2001, 0, 72.0f, 190.0f, 49.0f, 0, 22755},
        {2005, 0, 0.0f, 158.0f, -130.0f, 0, 0},
        {2006, 0, 0.0f, 176.0f, -201.0f, 0, 0},
        {2007, 0, 0.0f, 198.0f, -270.0f, 0, 0},
        {2008, 0, 0.0f, 206.0f, -343.0f, 0, 0},
        {2009, 0, 0.0f, 190.0f, -415.0f, 0, 0},
        {2003, 0, 0.0f, 170.0f, -440.0f, 0, 0},
        {4000, 1, 0.0f, -10.0f, 25.0f, 0, 0},
        {4001, 1, 0.0f, -10.0f, 25.0f, 0, 0},
        {4003, 1, 40.0f, 102.5f, 300.0f, 0, 22755},
        {4004, 1, 80.0f, 102.5f, 300.0f, 0, 11832},
        {4010, 1, 0.0f, -5.0f, -20.0f, 0, 15473},
        {4011, 1, -6.0f, -5.0f, 26.0f, 0, 8100},
        {4012, 1, 10.0f, -5.0f, 0.0f, 0, 0},
        {4013, 1, -80.0f, 5.0f, -40.0f, 0, -8100},
        {4006, 1, 0.0f, -5.0f, -30.0f, 0, -17294},
        {4007, 1, 80.0f, -5.0f, -80.0f, 0, -25395},
        {4008, 1, 30.0f, -5.0f, 0.0f, 0, 32768},
        {4009, 1, 80.0f, -5.0f, 50.0f, 0, 25395},
        {4002, 1, -75.0f, 85.0f, -50.0f, 0, 0},
        {5000, 1, 0.0f, 625.0f, 300.0f, 0, 15473},
        {5006, 1, 0.0f, -50.0f, -150.0f, 0, -17294},
        {5001, 1, 0.0f, 10.0f, 200.0f, 0, 15473},
        {5003, 1, -120.0f, 11.0f, 0.0f, 0, 0},
        {5005, 1, -150.0f, 0.0f, 20.0f, 0, 0},
        {5002, 1, 120.0f, -11.0f, 0.0f, 0, 32768},
        {5004, 1, 150.0f, 0.0f, 20.0f, 0, 32768},
        {7000, 1, 0.0f, 0.0f, 0.0f, 0, 15473},
        {7004, 1, -5.0f, -10.0f, -40.0f, 0, 6371},
        {7005, 1, -30.0f, -30.0f, 0.0f, 0, 15473},
        {7006, 1, 0.0f, 10.0f, -15.0f, 0, 15473},
        {7001, 1, 5.0f, -10.0f, -40.0f, 0, 21845},
        {7002, 1, 30.0f, -30.0f, 0.0f, 0, 15473},
        {7003, 1, 0.0f, 10.0f, -15.0f, 0, 15473},
        {7008, 1, 5.0f, -45.0f, 50.0f, 0, 15473},
        {7007, 1, -5.0f, -45.0f, 50.0f, 0, 15473},
        {7010, 1, 70.0f, -10.0f, 50.0f, 0, 15473},
        {7009, 1, -70.0f, -10.0f, 50.0f, 0, 15473},
        {7012, 1, -50.0f, 75.0f, 0.0f, 0, 0},
        {7011, 1, 50.0f, 75.0f, 0.0f, 0, 32768},
        {7013, 1, 0.0f, 0.0f, 50.0f, 0, 15473},
    };
    static const ActorPreset tbl2[1] = {
        {0, 0, 0.0f, 0.0f, 550.0f, 0, 0},
    };
    static const ActorPreset tbl3[1] = {
        {0, 0, 0.0f, 10.0f, 0.0f, 0, 0},
    };
    M2C_UNK fn_8018D934();

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FE3B8);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FE3B8) + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, const void **, 0x68) = tbl0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 5;
        M2C_FIELD(arg0, const void **, 0x70) = tbl1;
        M2C_FIELD(arg0, s32 *, 0x74) = 0x35;
        M2C_FIELD(arg0, const void **, 0x78) = tbl2;
        M2C_FIELD(arg0, const void **, 0x7C) = tbl3;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8012ABF0(Obj803FE3B8 *arg0) {
    extern s32 lbl_8056FFBC;
    s32 v;
    BOOL flag;

    arg0->f4C->fB0 &= ~4;
    fn_801B2D40(arg0->f4C);
    if (arg0->f4C != NULL) {
        fn_801C19FC((s32) arg0->f4C);
    }
    flag = fn_801C113C(arg0->f4C) == 0;
    if (flag) {
        if (arg0->f4C->f94 == 0xC351) {
            v = 2;
        } else {
            v = fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50));
        }
        if (v != 3) {
            ((ActorVt *)arg0->f4C)->v45(v + 0x1D);
        }
    } else {
        ((ActorVt *)arg0->f4C)->v45(0x19);
        ((ActorVt *)arg0->f4C)->v45(0x1A);
    }
    fn_8018DBE0(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8012ACDC(Obj803FE3B8 *arg0) {
    extern s32 lbl_8056FFBC;
    s32 v;
    BOOL flag;

    flag = fn_801C113C(arg0->f4C) == 0;
    if (flag) {
        if (arg0->f4C->f94 == 0xC351) {
            v = 2;
        } else {
            v = fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50));
        }
        if (v != 3) {
            ((ActorVt *)arg0->f4C)->v45(v + 0x1D);
        }
    } else {
        ((ActorVt *)arg0->f4C)->v45(0x19);
        ((ActorVt *)arg0->f4C)->v45(0x1A);
    }
    fn_8018DC50(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8012ADA0(Obj803FE3B8 *arg0) {
    extern s32 lbl_8056FFBC;
    s32 v;

    arg0->f48 |= 0x10;
    if (arg0->f4C->f94 == 0xC351) {
        v = 2;
    } else {
        v = fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50));
    }
    fn_801B2C3C((s32)arg0->f4C, 0x21, v + 0x49);
    if (v != 3) {
        ((ActorVt *)arg0->f4C)->v44(v + 0x1D, 1, -1);
    }
    if (v == 3) {
        arg0->f48 |= 0x100;
        arg0->fA4 = 0;
    }
}

extern "C" void fn_8012AE5C(Obj803FE3B8 *arg0) {
 void fn_80186400(s32,f32,f32);
 void fn_801C3994(s32,f32,f32);
 s32 fn_801C113C(void*);
 f32 fn_8039E128(void*,f32);
 void fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
 void *fn_801B4334(void*,s32);
 M2C_UNK fn_801C8D28(void*);
 M2C_UNK fn_8039E270(void*,void*);
 void *fn_801B437C(s32);
 extern M2C_UNK lbl_8056FF88;
 extern M2C_UNK lbl_8056FFBC;
 extern const f32 lbl_80572B04;
 extern const f32 lbl_80572B30;
 extern const f32 lbl_80572B4C;
 extern const f32 lbl_80572B50;
 extern const f32 lbl_80572B54;
 extern const f32 lbl_80572B58;
 extern const f32 lbl_80572B5C;
 extern const f32 lbl_80572B60;
 s32 b;
 Obj80406E20 *obj;
 s32 a;
 s32 id;
  void **table;
 u32 i,count;
 void *target;
 void *p;
 void *copy;
 bool inactive;
 
 f32 f31,f30,f29,f28,f27,f26,t;
 if(lbl_8056FF88) id=M2C_FIELD(lbl_8056FF88,s32*,0x88); else id=0;
 if(arg0->f8C!=0) {
  fn_80186400(lbl_8056FF88 ? M2C_FIELD(*(void * const *)&lbl_8056FF88,s32*,0x80) : 0,lbl_80572B04,lbl_80572B04);
  fn_801C3994(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0x88) : 0,lbl_80572B04,lbl_80572B04);
  obj=arg0->f4C;
  obj->fB4|=2;
  return;
 }
 inactive = !fn_801C113C(arg0->f4C);
 if(inactive) {
  void *first=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
  f26=lbl_80572B30; f30=f26;
  f27=lbl_80572B50; f28=lbl_80572B4C; f29=lbl_80572B58; f31=lbl_80572B5C;
  while(f26<=f31) {
   obj=arg0->f4C;
   b=M2C_FIELD(first,s32*,0x90);
   a=obj->f90;
   fn_801AF724(id,a,b,0,1,((f27*f26+f28)+fn_8039E128(obj,lbl_80572B54))-f29,lbl_80572B04,lbl_80572B04);
   f26+=f30;
  }
  obj=arg0->f4C;
  if(!(obj->fA4&0x20000000)) {
   target=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
   if(M2C_FIELD(target,s32*,0x94)!=0x7D0) {
    p=fn_801B4334(obj,0x21);
    while(p!=0) {
     copy=M2C_FIELD(target,void**,0x46C);
     if(copy!=0) { fn_801C8D28(copy); copy=(u8*)copy+0x150; }
     else { fn_801C8D28(target); copy=(u8*)target+0x150; }
     fn_8039E270((u8*)p+0x114,copy);
     ((R_fn_801B4334 *)p)->fE8|=2;
     p=fn_801B437C((s32)arg0->f4C);
    }
   }
  }
 } else {
  count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
  table=(void**)((u8*)lbl_8056FFBC+0xBB4);
  for(i=0;i<count;table++,i++) fn_801AF724(id,arg0->f4C->f90,M2C_FIELD(*table,s32*,0x90),0,1,lbl_80572B60,lbl_80572B04,lbl_80572B04);
  obj=arg0->f4C;
  ((ActorVt*)obj)->v44(0x19,1,-1);
  obj=arg0->f4C;
  ((ActorVt*)obj)->v44(0x1A,1,-1);
 }
}
#pragma cplusplus reset

void fn_8012B10C(Obj803FE3B8 *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_801C19C8();
    extern const f32 lbl_80572B64;
    s32 v;

    fn_803ABC68();
    if (arg0->f8C != 0 && arg0->f60 == 0xE && arg0->f64 >= lbl_80572B64) {
        arg0->f4C->fB0 |= 4;
    }
    if ((s32)arg0->f4C != 0 && arg0->fA4 >= 0) {
        v = arg0->fA4 + 1;
        arg0->fA4 = v;
        switch (v) {
        case 1:
            fn_801C19C8((s32)arg0->f4C, 0x14);
            break;
        case 200:
            fn_801C19C8((s32)arg0->f4C, 0x15);
            arg0->fA4 = -1;
            break;
        }
    }
}

M2C_UNK fn_8012B1C4(void *arg0, s32 arg1) {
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

M2C_UNK fn_8012B23C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8012B2AC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8012B31C(void *arg0, s32 arg1) {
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
void fn_8012B38C(s32 arg0) {
    M2C_UNK fn_8012B1C4();
    fn_8012B1C4(arg0 - 0x34);
}
void fn_8012B394(s32 arg0) {
    M2C_UNK fn_8012B23C();
    fn_8012B23C(arg0 - 0x34);
}
void fn_8012B39C(s32 arg0) {
    M2C_UNK fn_8012925C();
    fn_8012925C(arg0 - 0x34);
}
void fn_8012B3A4(s32 arg0) {
    M2C_UNK fn_8012B2AC();
    fn_8012B2AC(arg0 - 0x34);
}
void fn_8012B3AC(s32 arg0, s32 arg1) {
    void fn_80129560(u8 *, s32);
    fn_80129560((u8 *)(arg0 - 0x34), arg1);
}
void fn_8012B3B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012B31C(void *, s32);
    fn_8012B31C((void *)(arg0 - 0x34), arg1);
}

void fn_8012B3BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8012B42C(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8012B42C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma cplusplus on
extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80128778 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    Obj803FE500_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

static inline void AddField244Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 cur;
    s32 sum;

    p = lbl_8056FF68;
    cur = M2C_FIELD(p, s32 *, 0x244);
    if (!(cur & mask) && lbl_8056FF6C == 0) {
        sum = mask + cur;
        if (lbl_8056FF6C == 0) M2C_FIELD(p, s32 *, 0x244) = sum;
    }
}

static inline u8 *UnitSlotEntry8013E914(S_SelValue8013AC4C_80128778 *obj) {
    u32 idx;
    Obj803FE500_f21C *tbl;
    idx = fn_801B2D10(obj, 0x44);
    tbl = obj->f21C;
    if (idx >= tbl->f18->f8) {
        return 0;
    }
    return tbl->f1C + idx * 12;
}
static inline s32 UnitSlotValue8013E914(S_SelValue8013AC4C_80128778 *obj) {
    u8 *ent;
    if (obj->f21C == 0) {
        return 0;
    }
    ent = UnitSlotEntry8013E914(obj);
    if (ent != 0) {
        if (ent[9] == 0) {
            return 0;
        }
        return M2C_FIELD(ent, s32 *, 4);
    }
    return 0;
}
static inline s32 UnitSlotValue2_8013E914(S_SelValue8013AC4C_80128778 *obj) {
    u8 *ent;
    if (obj->f21C == 0) {
        return 0;
    }
    ent = UnitSlotEntry8013E914(obj);
    if (ent != 0) {
        if (ent[9] <= 1) {
            return 0;
        }
        return M2C_FIELD(ent, s32 *, 4) + 0xC;
    }
    return 0;
}

/* data (moved from auto_data/sdata2_80572B00.c; after all functions, as the separate definitions were) */
#pragma cplusplus off
const f32 lbl_80572B00 = 48.0f;
const f32 lbl_80572B04 = 0.0f;
const f32 lbl_80572B08 = 51.0f;
const f32 lbl_80572B0C = 60.0f;
const f32 lbl_80572B10 = 5.0f;
const f32 lbl_80572B14 = 22.0f;
const f32 lbl_80572B18 = 19.0f;
const f32 lbl_80572B1C = 7.0f;
const f32 lbl_80572B20 = 50.0f;
const f32 lbl_80572B24 = 0.8f;
const f32 lbl_80572B28 = 150.0f;
const f32 lbl_80572B2C = -1.0f;
const f32 lbl_80572B30 = 1.0f;
const f32 lbl_80572B34 = 530.0f;
const f32 lbl_80572B38 = 300.0f;
const f32 lbl_80572B3C = -180.0f;
const f32 lbl_80572B40 = -280.0f;
const f32 lbl_80572B44 = -380.0f;

/* data (moved from auto_data/sdata2_80572B00.c) */
const f32 lbl_80572B48 = 140.0f;
const f32 lbl_80572B4C = 6.0f;
const f32 lbl_80572B50 = 4.5f;
const f32 lbl_80572B54 = 4.0f;
const f32 lbl_80572B58 = 2.0f;
const f32 lbl_80572B5C = 12.0f;
const f32 lbl_80572B60 = 110.0f;
const f32 lbl_80572B64 = 200.0f;
const s32 lbl_80572B68 = 1071225242;
const s32 lbl_80572B6C = 1071225242;
