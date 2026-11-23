/* Functions from 0x80108880 to 0x8010A540, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406FD8.h"
#include "cls/S801B3040.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
s32 fn_801C4220(void *);
void fn_801C410C(void *, s32, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80108E04_1_0 { u8 p0[0x90]; s32 f90; u8 p94[0x28]; f32 fBC; } Vfn_80108E04_1_0;
typedef struct Vfn_80108E04_owner { u8 p0[0x21C]; void*f21C; } Vfn_80108E04_owner;
typedef struct Vfn_80108E04_1 { u8 p0[0x90]; s32 f90; u8 p94[0x3D8]; union { void*f46C; void *f46C_1; s32 f46C_2; }; } Vfn_80108E04_1;
typedef struct Vfn_80108E04_arg0 { u8 p0[0x38]; union { f32 f38; f32 f38_1; }; } Vfn_80108E04_arg0;
typedef struct Vfn_80108E04_3 { u8 p0[0x46C]; s32 f46C; } Vfn_80108E04_3;
typedef struct Vfn_80108E04_o { u8 p0[0x40]; f32 f40; f32 f44; f32 f48; f32 f4C; u8 p50[0x54]; u32 fA4; u8 pA8[0x8]; u32 fB0; } Vfn_80108E04_o;
typedef struct Vfn_80108E04_5 { u8 p0[0x90]; s32 f90; u8 p94[0x18]; u32 fAC; u32 fB0; u8 pB4[0xF4]; void*f1A8; } Vfn_80108E04_5;
typedef struct VResetPlacement80108E04_p { u8 p0[0xEC]; s32 fEC; } VResetPlacement80108E04_p;
typedef struct Vfn_80108C0C_arg0 { u8 p0[0x38]; f32 f38; } Vfn_80108C0C_arg0;
/* S_NudgeActorPos80108E04_80108880: first parameter of NudgeActorPos80108E04 */
#define S_NudgeActorPos80108E04_80108880_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_NudgeActorPos80108E04_80108880 { S_NudgeActorPos80108E04_80108880_MEMBERS } S_NudgeActorPos80108E04_80108880;
/* Obj803FB504: vtable lbl_803FB504 (auto/text_80108880.c) */
#define Obj803FB504_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x244]; \
    s32 f294;
typedef struct Obj803FB504 { Obj803FB504_MEMBERS } Obj803FB504;
/* Obj803FB5E0: vtable lbl_803FB5E0 (auto/text_80108880.c) */
#define Obj803FB5E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    void *f8C; \
    u8 p90[0x18C]; \
    struct Obj803FB5E0_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803FB5E0 { Obj803FB5E0_MEMBERS } Obj803FB5E0;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FB5E0_f8C Obj803FB5E0_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FB5E0_f21C Obj803FB5E0_f21C;
typedef struct Obj803FB5E0_f46C Obj803FB5E0_f46C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FB58C_f4C Obj803FB58C_f4C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FB5E0_f21C_f18 Obj803FB5E0_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80108950_entry T_fn_80108950_entry;
typedef struct T_fn_80108C0C_obj T_fn_80108C0C_obj;
typedef struct T_fn_80108D5C_temp_r3 T_fn_80108D5C_temp_r3;
typedef struct T_fn_80108E04_data T_fn_80108E04_data;
typedef struct T_fn_80108E04_data_f18 T_fn_80108E04_data_f18;
typedef struct T_fn_80108E04_entry T_fn_80108E04_entry;
typedef struct T_fn_80108E04_entry_f4 T_fn_80108E04_entry_f4;
typedef struct T_fn_80108E04_res T_fn_80108E04_res;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x248]; \
    s32 f248; \
    s32 f24C; \
    u8 p250[0x4]; \
    s32 f254;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FB5E0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FB5E0_f8C { Obj803FB5E0_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3A0]; \
    s32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FB5E0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FB5E0_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803FB5E0_f21C { Obj803FB5E0_f21C_MEMBERS };
#define Obj803FB5E0_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FB5E0_f46C { Obj803FB5E0_f46C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FB58C_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct Obj803FB58C_f4C { Obj803FB58C_f4C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FB5E0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FB5E0_f21C_f18 { Obj803FB5E0_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80108950_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80108950_entry { T_fn_80108950_entry_MEMBERS };
#define T_fn_80108C0C_obj_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80108C0C_obj { T_fn_80108C0C_obj_MEMBERS };
#define T_fn_80108D5C_temp_r3_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80108D5C_temp_r3 { T_fn_80108D5C_temp_r3_MEMBERS };
#define T_fn_80108E04_data_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80108E04_data_f18 *f18; \
    void *f1C;
struct T_fn_80108E04_data { T_fn_80108E04_data_MEMBERS };
#define T_fn_80108E04_data_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80108E04_data_f18 { T_fn_80108E04_data_f18_MEMBERS };
#define T_fn_80108E04_entry_MEMBERS \
    void *f0; \
    struct T_fn_80108E04_entry_f4 *f4; \
    u8 f8; \
    u8 f9;
struct T_fn_80108E04_entry { T_fn_80108E04_entry_MEMBERS };
#define T_fn_80108E04_entry_f4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80108E04_entry_f4 { T_fn_80108E04_entry_f4_MEMBERS };
#define T_fn_80108E04_res_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_80108E04_res { T_fn_80108E04_res_MEMBERS };
extern const f32 lbl_805726D0;
extern const f32 lbl_805726D4;
extern const f32 lbl_805726D8;
extern const f32 lbl_805726DC;
extern const f32 lbl_805726E0;
extern const f32 lbl_805726E4;
extern const f32 lbl_805726E8;
extern const f32 lbl_805726EC;
extern const f32 lbl_805726F0;
extern const f32 lbl_805726F4;
extern const f32 lbl_805726F8;
extern const f32 lbl_805726FC;
extern const f32 lbl_80572700;
extern const f32 lbl_80572704;
extern const f32 lbl_80572708;
extern const f32 lbl_8057270C;
extern const f32 lbl_80572710;

extern T_lbl_8056FFBC *lbl_8056FFBC;

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

void fn_8039E528(void *, void *);

extern T_lbl_8056FFC8 *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_8000D760(s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */
struct VtNotifier {
    virtual void v00();
    virtual void v01(s32 arg);
};
static inline void NotifyV14(VtNotifier *obj, s32 arg) { obj->v01(arg); }

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_8000ECA8(void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B28A4(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

extern T_lbl_8056FF88 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

void *fn_80108880(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_803FB5E0[];

    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FB5E0;
    *(void **)((char *)arg0 + 0x34) = (u8 *)lbl_803FB5E0 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    if (lbl_8056FF6C == 0) {
        lbl_8056FF68->f24C = 0;
    }
    return arg0;
}

void *fn_801088E4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FB504[23];
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = (u8 *)lbl_803FB504;
        temp_r3->f34 = (u8 *)lbl_803FB504 + 0x38;
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

s32 fn_80108950(Obj803FB5E0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80108B04(Obj803FB58C *, void *, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    Obj803FB5E0_f21C *tbl;
    T_fn_80108950_entry *entry;
    void *r;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4CC;
    if (((Obj803FB5E0_f8C *)arg0->f8C)->f4 == arg0 && lbl_8056FFBC->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            fn_801B3A84((s32)arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                tbl = arg0->f21C;
                if (idx >= tbl->f18->f8) {
                    entry = (T_fn_80108950_entry *)((unsigned char *)NULL);
                } else {
                    entry = (T_fn_80108950_entry *)(tbl->f1C + idx * 0xC);
                }
                if (entry != NULL) {
                    if (entry->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = entry->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, ((Obj803FB5E0_f46C *)arg0->f46C)->f90, -1);
            }
        }
    }
    if (arg1 == 0x15) {
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return (long) fn_80108B04((Obj803FB58C *)r, (void *)arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}

void *fn_80108B04(Obj803FB58C *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern void *lbl_803FB58C[];

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = (u8 *)lbl_803FB58C;
    v = lbl_805726D0;
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    fn_801C19C8(((s32)arg0->f4C), 0x17, p + 0x38);
    return arg0;
}

void fn_80108B64(Obj803FB58C *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726D0;
    } else {
        var_f1 = lbl_8056FFC8->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_805726D4) {
        fn_801B2D98(((Obj803FB58C_f4C *)arg0->f4C)->f46C, 0x48, 1);
        fn_801B2D98(((Obj803FB58C_f4C *)arg0->f4C)->f46C, 0x49, 0);
        arg0->f78 = 1;
    }
}

s32 fn_80108C0C(Obj803FB560 *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_801474CC(void *,s32,s32,s32);
M2C_UNK fn_8019F2E8(s32, s32, s32);
void *fn_800A6B60();
extern void *lbl_803FB560[]; extern const u8 lbl_803BC9E8[];
extern T_lbl_8056FFBC *lbl_8056FFBC;
T_fn_80108C0C_obj *obj; BOOL inactive;
fn_801474CC((void*)arg0,(s32)arg1,10,arg2);
arg0->f10=lbl_803FB560;
arg0->f14=(u8 *)lbl_803FB560+12;
arg0->f0=0x4C544B42;
arg0->f34=0;
((Vfn_80108C0C_arg0 *)arg0)->f38=lbl_805726D0;
arg0->f3C=0;
obj=(T_fn_80108C0C_obj *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,1,0);
if(obj && SelectionStateIs(obj,0)) arg0->fF0=1; else arg0->fF0=0;
obj=(T_fn_80108C0C_obj *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,3,0);
if(obj && SelectionStateIs(obj,0)) arg0->fF4=1; else arg0->fF4=0;
obj=(T_fn_80108C0C_obj *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,6,0);
if(obj && SelectionStateIs(obj,0)) arg0->fF8=1; else arg0->fF8=0;
obj=(T_fn_80108C0C_obj *)fn_800A6B60();
obj->f18|=0x0EF08000;
fn_8000ECA8(((u8 *)lbl_803BC9E8));
return (s32)arg0;
}

M2C_UNK fn_80108D5C(Obj803FB560 *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_803FB560[];
    extern const u8 lbl_803BC9E8[];
    T_fn_80108D5C_temp_r3 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803FB560;
        arg0->f14 = (u8 *)lbl_803FB560 + 0xC;
        fn_801B3A84(((s32)arg0->f2C), 0x2710);
        temp_r3 = (T_fn_80108D5C_temp_r3 *)fn_800A6B60();
        temp_r3->f18 &= 0xF10F7FFF;
        fn_8000ECA8(((u8 *)lbl_803BC9E8) + 0x22);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern const f32 lbl_805726D0;
extern const f32 lbl_805726DC;
/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */
static inline void ResetPlacement80108E04(Obj803FB560 *p) {
    u32 a, b;
    a = p->fA4;
    b = p->fB0;
    ((VResetPlacement80108E04_p *)p)->fEC = 0;
    p->fF0 = 0xC000;
    p->fF4 = 0;
    p->fA4 = a | 0x2000000;
    p->fB0 = b | 0x40;
}
static inline void NudgeActorPos80108E04(S_NudgeActorPos80108E04_80108880 *p) {
    f32 x, z, y;
    x = p->fBC;
    z = p->fC4;
    x = x + lbl_80572710;
    z = z + lbl_805726D0;
    y = p->fC0 + lbl_805726D0;
    p->fBC = x;
    p->fC0 = y;
    p->fC4 = z;
    p->fC8 = lbl_805726DC;
    p->fA4 |= 0x2000000;
    p->fB0 |= 0x40;
}

void fn_80108E04(Obj803FB560 *arg0) {
    typedef struct { f32 x, y, z, w; } Vec4_80108E04;
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern const f32 lbl_805726D0;
    extern const f32 lbl_805726D8;
    extern const f32 lbl_805726DC;

    struct { void *p; } object;
    void *r27;
    void *p;
    Obj80406FD8 *o;
    s32 res;
    s32 res2; s32 animation;
    S801B3040 *eff;
    void *eff3;
    void *effect2;
    s32 r24;
    M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801CAC58(void *);
Vfn_80108E04_owner *owner;
T_fn_80108E04_data *data;
T_fn_80108E04_entry *entry;
T_fn_80108E04_entry_f4 *resource;
u32 index;
s32 j,i;
M2C_UNK fn_801AF86C(s32,s32,s32,f32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
s32 fn_801C113C(void*);
M2C_UNK fn_801C8D28(void*);
void fn_8039E9C0(void*,void*,s32);
M2C_UNK fn_801A1880(s32);

struct { Vec4_80108E04 v2,v,transformed; f32 matrix3[4]; Vec4_80108E04 position,offset; f32 matrix2[12],mtx[12]; } work;
M2C_UNK fn_801C19C8(s32,s32,void*);
void *fn_8036B098(void *, s32);
M2C_UNK fn_8039E2A8(void*,void*,void*);
void fn_8039E528(void *, void *);
M2C_UNK fn_803A11D0(f32*,f32*,s32);
extern const f32 lbl_805726E4;
extern const f32 lbl_805726E8;
extern const f32 lbl_805726EC;
extern const f32 lbl_805726F0;
extern const f32 lbl_805726F4;
extern const f32 lbl_805726F8;
extern const f32 lbl_805726FC;
extern const f32 lbl_80572700;
extern const f32 lbl_80572704;
extern const f32 lbl_80572708;
extern const f32 lbl_8057270C;
M2C_UNK fn_801866F0(void *, s32);
s32 fn_80142D94(void*,Vec4*,void*,s32,s32,s32,s32,s32,s32,s32,f32);
f32 x,z,y;
u32 flagsA,flagsB;
f32 step;

    object.p = (void *) fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x4E21, 0);
    r24 = lbl_8056FFBC->f3B4;
    r27 = (void *) ((s32)lbl_8056FFBC + 0x228);
    fn_8039EBA4(work.mtx);
    switch (((u32)arg0->f34)) {
    case 0:
if(lbl_8056FF68->f248){
if(lbl_8056FF68->f24C==0 || lbl_8056FF68->f24C==2)arg0->f34=1;
else if(lbl_8056FF68->f254<3)arg0->f34=3;
else arg0->f4|=0x8000000;
}else arg0->f4|=0x8000000;
break;
    case 1:
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) res=0;
else {
index=fn_801B2D10(owner,0x44);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f8<=0) res=0;
else res=(s32)((u8*)entry->f0+0);
}else res=0;
}
        if (res == 0) break;
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x44);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f8<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f0+0);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        res = resource->f4;
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x44);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f9<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f4+0);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        eff = (S801B3040 *)fn_801B3700(arg0->f2C, (s32)resource, 0x2710, 1);
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x44);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f9<=1) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f4+12);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        effect2 = fn_801B3700(arg0->f2C, (s32)resource, 0x2710, 0);
        if (res == 0 || eff == NULL || effect2 == NULL) break;
        fn_801B27DC(((Vfn_80108E04_1 *)(arg0->f2C))->f46C_1, res);
        fn_801B3A84(((s32)arg0->f2C), 0x2B5C);
        fn_8039E28C(work.mtx);
        x=((Vfn_80108E04_1_0 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C_1))->fBC;
*(s32 *)&work.v.x = 0; *(s32 *)&work.v.y = 0; *(s32 *)&work.v.z = 0; *(s32 *)&work.v.w = 0;
        work.v.x = x;
        fn_8039E338(work.mtx, work.mtx, &work.v);
        fn_8039E270((u8 *)eff + 0x114, work.mtx);
        eff->fE8 |= 2;
        fn_801B3040(effect2, ((Vfn_80108E04_1_0 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C_1))->f90, -1);
        p = arg0->f2C;
        ActorVt_v44((Obj80406E20V *)p, 0x1A, 1);
        fn_801BFED8(arg0->f2C, ((Obj80406E20 *)arg0->f2C)->f7E);
        ((Vfn_80108E04_arg0 *)arg0)->f38_1 = lbl_805726D0;
        arg0->f34 = 2;
    case 2:
        if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) step = lbl_805726D0;
        else step = lbl_8056FFC8->f50;
        ((Vfn_80108E04_arg0 *)arg0)->f38_1 += step;
        if (((Vfn_80108E04_arg0 *)arg0)->f38_1 > lbl_805726D8) {
            if (lbl_8056FF6C == 0) lbl_8056FF68->f24C = 1;
            fn_801B28A4(((Vfn_80108E04_3 *)(((s32)arg0->f2C)))->f46C);
            arg0->f4 |= 0x8000000;
            arg0->f34 = 0xB;
        }
        break;
    case 3:
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x45);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f8<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f0+0);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        if (resource == 0) break;
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x45);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f8<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f0+0);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        eff = (S801B3040 *)resource->f4;
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x45);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f8<=1) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f0+40);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        /* case 3 keeps the animation id in eff and the second effect in animation (the original
           variable roles: they give the allocator the target's numbering) */
        effect2 = (void*)resource->f4;
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x45);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f9<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f4+0);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        res = (s32)fn_801B3700(arg0->f2C, (s32)resource, 0x2710, 1);
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x45);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f9<=1) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f4+12);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        animation = (s32)fn_801B3700(arg0->f2C, (s32)resource, 0x2710, 0);
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=fn_801B2D10(owner,0x45);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry) {
if(entry->f9<=2) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)((u8*)entry->f4+24);
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        eff3 = (void*)fn_801B3700(arg0->f2C, (s32)resource, 0x2710, 0);
        if (eff == 0 || effect2 == 0 || res == 0 || animation == 0 || eff3 == 0) break;
        o = (Obj80406FD8 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C_1);
        arg0->fE0 = o->fBC;
        y=o->fC0; arg0->fE4 = y;
        z=o->fC4; arg0->fE8 = z;
        arg0->fEC = o->fC8;
        o = (Obj80406FD8 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C_1);
        o->fBC = lbl_805726D0;
        o->fC0 = y;
        o->fC4 = z;
        o->fC8 = lbl_805726DC;
        ((Vfn_80108E04_o *)o)->fA4 |= 0x2000000;
        ((Vfn_80108E04_o *)o)->fB0 |= 0x40;
fn_801B27DC(((Vfn_80108E04_1 *)(arg0->f2C))->f46C,(s32)eff);
o=(Obj80406FD8 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C);
fn_801C8D28(o);
fn_8039E9C0((u8*)o+0x150,(u8*)o+0x150,0x4000);
fn_801B27DC(object.p,(s32)effect2);
fn_801B3A84(((s32)arg0->f2C),0x2B5C);
fn_8039E28C(work.mtx);
x=((Vfn_80108E04_1_0 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C))->fBC;
*(s32*)&work.v2.x=0;*(s32*)&work.v2.y=0;*(s32*)&work.v2.z=0;*(s32*)&work.v2.w=0;
work.v2.x=x;
fn_8039E338(work.mtx,work.mtx,&work.v2);
fn_8039E270((u8*)res+0x114,work.mtx);
((T_fn_80108E04_res *)((void*)res))->fE8|=2;
fn_801B3040((void*)animation,((Vfn_80108E04_1_0 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C))->f90,-1);
fn_801B3040(eff3,((Vfn_80108E04_5 *)(object.p))->f90,-1);
if(arg0->fF0)fn_801B4074(((s32)arg0->f2C),0x2710,0x4CE,1);
if(arg0->fF4)fn_801B4074(((s32)arg0->f2C),0x2710,0x4D8,1);
if(arg0->fF8)fn_801B4074(((s32)arg0->f2C),0x2710,0x4E2,1);
for(i=0,j=0,owner=(Vfn_80108E04_owner *)r27;i<r24;owner=(Vfn_80108E04_owner *)((u8*)owner+4),i++){
if ((u32)__cntlzw(fn_801C113C(*(void**)owner)) >> 5){
p=*(void**)owner;
if(((Obj80406808 *)p)->f94!=0x4E21){
o=(Obj80406FD8 *)((u8*)arg0+j*16);
((Vfn_80108E04_o *)o)->f40=((Obj80406808 *)p)->fBC;
((Vfn_80108E04_o *)o)->f44=((Obj80406808 *)p)->fC0;
((Vfn_80108E04_o *)o)->f48=((Obj80406808 *)p)->fC4;
((Vfn_80108E04_o *)o)->f4C=((Obj80406808 *)p)->fC8;
if(++j==10)j=9;
}}}
fn_801A1880(0x40);
p=arg0->f2C;
ActorVt_v44((Obj80406E20V *)p,0x19,1);
fn_801BFED8(arg0->f2C,((Obj80406E20 *)arg0->f2C)->f7E);
arg0->f34=4;
((Vfn_80108E04_arg0 *)arg0)->f38=lbl_805726D0;
arg0->f3C=0;

    case 4:
if((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)step=lbl_805726D0;
else step=lbl_8056FFC8->f50;
((Vfn_80108E04_arg0 *)arg0)->f38+=step;
i=++arg0->f3C;
if(i==0x88)((M2C_UNK (*)(void*,s32))fn_801C19C8)(arg0->f2C,0x14);
else if(i==0x95)((M2C_UNK (*)(void*,s32))fn_801C19C8)(arg0->f2C,0x15);
else if(i==0xBB)((M2C_UNK (*)(void*,s32))fn_801C19C8)(arg0->f2C,0x16);
else if(i==0x165 && arg0->fF8){
p=arg0->f2C;ActorVt_v44((Obj80406E20V *)p,0x1B,1);}
else if(i==0x16F && arg0->fF4){
p=arg0->f2C;ActorVt_v44((Obj80406E20V *)p,0x1C,1);}
else if(i==0x17D && arg0->fF0){
p=arg0->f2C;ActorVt_v44((Obj80406E20V *)p,0x1D,1);}
p=(void*)fn_8036B098(((Vfn_80108E04_5 *)(object.p))->f1A8,0);
fn_801C8D28(object.p);
fn_8039E2A8(work.matrix2,(u8*)object.p+0x150,p);
fn_8039E528(work.matrix3,work.matrix2);
for(i=0,j=0;i<r24;r27=(u8*)r27+4,i++){
if ((u32)__cntlzw(fn_801C113C(*(void**)r27)) >> 5){
p=*(void**)r27;
if(((Obj80406808 *)p)->f94!=0x4E21){
fn_803A11D0((f32*)&work.transformed,(f32*)((u8*)arg0+j*16+0x40),(s32)work.matrix3);
p=*(void**)r27;
((Obj80406808 *)p)->fBC=work.transformed.x;
((Obj80406808 *)p)->fC0=work.transformed.y;
((Obj80406808 *)p)->fC4=work.transformed.z;
((Obj80406808 *)p)->fC8=work.transformed.w;
((Obj80406808 *)p)->fA4|=0x2000000;
((Obj80406808 *)p)->fB0|=0x40;
if(++j==10)j=9;
}}}
if(!(((Vfn_80108E04_arg0 *)arg0)->f38>lbl_805726E0))break;
if(!lbl_8056FF6C)lbl_8056FF68->f248=0;
if(!lbl_8056FF6C)lbl_8056FF68->f24C=2;
p=((Vfn_80108E04_1 *)(arg0->f2C))->f46C;
((Obj80406808 *)p)->fBC=arg0->fE0;
((Obj80406808 *)p)->fC0=arg0->fE4;
((Obj80406808 *)p)->fC4=arg0->fE8;
((Obj80406808 *)p)->fC8=arg0->fEC;
((Obj80406808 *)p)->fA4|=0x2000000;
((Obj80406808 *)p)->fB0|=0x40;
fn_801B28A4(((Vfn_80108E04_1 *)(arg0->f2C))->f46C_2);
fn_801B28A4((s32)object.p);
((Vfn_80108E04_5 *)(object.p))->fB0|=4;
((Vfn_80108E04_5 *)(object.p))->fAC&=~0x200;
((Vfn_80108E04_arg0 *)arg0)->f38=lbl_805726D0;
if(arg0->fF0){
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,1,0);
o=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f88:NULL);
fn_801C410C(o,((Obj80406808 *)p)->f90,4,0);
}
owner=(Vfn_80108E04_owner *)arg0->f2C;
if(!owner->f21C)resource=(T_fn_80108E04_entry_f4 *)NULL;
else{
index=fn_801B2D10(owner,0x43);
data=(T_fn_80108E04_data *)(owner->f21C);
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)((u8*)data->f1C+index*12);
if(entry){if(!entry->f9)resource=(T_fn_80108E04_entry_f4 *)NULL;else resource=(T_fn_80108E04_entry_f4 *)entry->f4;}
else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
eff=(S801B3040 *)fn_801B3700(arg0->f2C,(s32)resource,0x2B5C,1);
if(eff)fn_801B3040(eff,((Vfn_80108E04_1_0 *)(((Vfn_80108E04_1 *)(arg0->f2C))->f46C))->f90,-1);
arg0->f34=5;
break;
    case 5:
        p = lbl_8056FF88 ? lbl_8056FF88->f88 : NULL;
        if (!fn_801C4220(p)) break;
        if (arg0->fF4) {
            p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,3,0);
            o=(Obj80406FD8 *)(lbl_8056FF88 ? lbl_8056FF88->f88:NULL);
            fn_801C410C(o,((Obj80406808 *)p)->f90,4,0);
        }
        arg0->f34=6;
        break;
    case 6:
        p = lbl_8056FF88 ? lbl_8056FF88->f88 : NULL;
        if (!fn_801C4220(p)) break;
        if (arg0->fF8) {
            p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,6,0);
            o=(Obj80406FD8 *)(lbl_8056FF88 ? lbl_8056FF88->f88:NULL);
            fn_801C410C(o,((Obj80406808 *)p)->f90,4,0);
        }
        arg0->f34=7;
        break;
    case 7:
p=lbl_8056FF88?lbl_8056FF88->f88:NULL;
if(!fn_801C4220(p))break;
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,1,0);
if(p && arg0->fF0){
work.offset.x=lbl_805726E4;work.offset.y=lbl_805726E8;work.offset.z=lbl_805726EC;work.offset.w=lbl_805726DC;
o=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f80:NULL);
o=(Obj80406FD8 *)((void*)fn_801866F0(o,4));
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)((void *)((Obj80406808 *)p)->f238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
((Obj80406808 *)p)->fBC=work.position.x;
((Obj80406808 *)p)->fC0=work.position.y;
((Obj80406808 *)p)->fC4=work.position.z;
((Obj80406808 *)p)->fC8=work.position.w;
ResetPlacement80108E04((Obj803FB560 *)p);
}
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,3,0);
if(p && arg0->fF4){
work.offset.x=lbl_805726F8;work.offset.y=lbl_805726FC;work.offset.z=lbl_80572700;work.offset.w=lbl_805726DC;
o=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f80:NULL);
o=(Obj80406FD8 *)((void*)fn_801866F0(o,4));
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)((void *)((Obj80406808 *)p)->f238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
((Obj80406808 *)p)->fBC=work.position.x;
((Obj80406808 *)p)->fC0=work.position.y;
((Obj80406808 *)p)->fC4=work.position.z;
((Obj80406808 *)p)->fC8=work.position.w;
ResetPlacement80108E04((Obj803FB560 *)p);
}
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,6,0);
if(p && arg0->fF8){
work.offset.x=lbl_80572704;work.offset.y=lbl_80572708;work.offset.z=lbl_8057270C;work.offset.w=lbl_805726DC;
o=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f80:NULL);
o=(Obj80406FD8 *)((void*)fn_801866F0(o,4));
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)((void *)((Obj80406808 *)p)->f238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
((Obj80406808 *)p)->fBC=work.position.x;
((Obj80406808 *)p)->fC0=work.position.y;
((Obj80406808 *)p)->fC4=work.position.z;
((Obj80406808 *)p)->fC8=work.position.w;
ResetPlacement80108E04((Obj803FB560 *)p);
}
arg0->f3C=0;
arg0->f34=8;
break;
    case 8:
        effect2=lbl_8056FF88 ? lbl_8056FF88->f88:NULL;
        res2=0;
        if(!effect2) break;
        for(i=0;i<r24;r27=(u8*)r27+4,i++){
            p=*(void**)r27;
            res=0;
            if(fn_801CC084(((Obj80406808 *)p)->f94)==1 || fn_801CC084(((Obj80406808 *)p)->f94)==2)res=1;
            if(res){
                p=*(void**)r27;
                if(((Obj80406808 *)p)->f454==3){
                    fn_801AF86C((s32)effect2,((Vfn_80108E04_1 *)(arg0->f2C))->f90,((Obj80406808 *)p)->f90,lbl_805726D0);
                    ((Obj80406808 *)p)->fA4|=0x8000;
                    res2=1;
                }
            }
        }
        if(res2){
            NotifyV14((VtNotifier *)&arg0->f14, 14);
            arg0->f34=9;
        }else arg0->f34=10;
        break;
    case 9:
        if(lbl_8056FFBC->f10==2) break;
        arg0->f34=10;

    case 10:
        ++arg0->f3C;
if(arg0->fF0 && arg0->f3C>10) {
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,1,0);
if(p) {
NudgeActorPos80108E04((S_NudgeActorPos80108E04_80108880 *)p);
}}
if(arg0->fF4 && (u32)(arg0->f3C-6)<=18) {
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,3,0);
if(p) {
NudgeActorPos80108E04((S_NudgeActorPos80108E04_80108880 *)p);
}}
if(arg0->fF8 && arg0->f3C<20) {
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,6,0);
if(p) {
NudgeActorPos80108E04((S_NudgeActorPos80108E04_80108880 *)p);
}}
if(arg0->f3C>30){
if(arg0->fF0){
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,1,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
if(arg0->fF4){
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,3,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
if(arg0->fF8){
p=(void*)fn_8019F2E8((s32)lbl_8056FFBC + 0x64,6,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
arg0->f34=11;
arg0->f4|=0x8000000;
}
break;
    }
}

s32 fn_8010A2B0(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8010A2C8(Obj803FB504 *arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_8010A2FC(Obj803FB504 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_80108C0C(Obj803FB560 *arg0, void *arg1, s32 arg2);
    s32 temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = fn_8000D760(0xFC);
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = (u8 *) arg0 + 0x34;
            }
            temp_r3 = fn_80108C0C((Obj803FB560 *)temp_r3, var_r4, arg0->f4C);
        }
        return temp_r3;
    }
    return 0;
}

M2C_UNK fn_8010A35C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010A3D4(void *arg0, s32 arg1) {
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

void *fn_8010A444(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8010A4B0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010A35C(void *, s32);
    fn_8010A35C((void *)(arg0 - 0x34), arg1);
}

void fn_8010A4B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010A3D4(void *, s32);
    fn_8010A3D4((void *)(arg0 - 0x34), arg1);
}

void fn_8010A4C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80108D5C(Obj803FB560 *arg0, s32 arg1);
    fn_80108D5C((Obj803FB560 *)(arg0 - 0x14), arg1);
}

void fn_8010A4C8(s32 arg0, s32 arg1) {
    void *fn_8010A444(void *, s32);
    fn_8010A444((char *) arg0 - 0x34, arg1);
}

void fn_8010A4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010A540(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8010A540)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010A540(void *arg0);

M2C_UNK fn_801B7410(void *);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* dm2-tail-begin */
/* .data tail 0x803FB504-0x803FB6C8 (this unit's vtables) */

extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FB504[23] = {
    0, 0, &fn_8010A444, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8010A4C8, &fn_8019A3D0, &fn_800F0240, &fn_8010A2FC,
    &fn_8010A2C8, &fn_8010A2B0, &fn_801C7CC8
};  /* 0x803FB504 size 0x5C */
void *lbl_803FB560[11] = {
    0, 0, &fn_80108D5C, 0,
    0, &fn_8010A4C0, &fn_8019A3D0, &fn_800F0240,
    &fn_80108E04, &fn_800F02D8, &fn_800F02D4
};  /* 0x803FB560 size 0x2C */
void *lbl_803FB58C[21] = {
    0, 0, &fn_8010A3D4, &fn_80192DD4,
    &fn_803ABC64, &fn_80108B64, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_8010A4B8, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC
};  /* 0x803FB58C size 0x54 */
void *lbl_803FB5E0[58] = {
    0, 0, &fn_8010A35C, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_8010A4B0, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_80108950,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_801088E4, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x803FB5E0 size 0xE8 */
/* dm2-tail-end */

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805726D0 = 0.0f;  /* 0x805726D0 */
extern const f32 lbl_805726D4 = 90.0f;  /* 0x805726D4 */
extern const f32 lbl_805726D8 = 80.0f;  /* 0x805726D8 */
extern const f32 lbl_805726DC = 1.0f;  /* 0x805726DC */
extern const f32 lbl_805726E0 = 420.0f;  /* 0x805726E0 */
extern const f32 lbl_805726E4 = 267.0f;  /* 0x805726E4 */
extern const f32 lbl_805726E8 = 251.0f;  /* 0x805726E8 */
extern const f32 lbl_805726EC = -265.0f;  /* 0x805726EC */
extern const f32 lbl_805726F0 = 1.10000002f;  /* 0x805726F0 */
extern const f32 lbl_805726F4 = 300.0f;  /* 0x805726F4 */
extern const f32 lbl_805726F8 = 457.0f;  /* 0x805726F8 */
extern const f32 lbl_805726FC = 154.0f;  /* 0x805726FC */
extern const f32 lbl_80572700 = -266.0f;  /* 0x80572700 */
extern const f32 lbl_80572704 = 366.0f;  /* 0x80572704 */
extern const f32 lbl_80572708 = 99.0f;  /* 0x80572708 */
extern const f32 lbl_8057270C = -250.0f;  /* 0x8057270C */
extern const f32 lbl_80572710 = -15.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const u8 lbl_803BC9E8[72] = "[SLG][Think] Start Kusakage Tail.\000[SLG][Think] End Kusakage Tail.";

} /* extern "C" */
