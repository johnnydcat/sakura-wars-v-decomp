/* Functions from 0x801A0478 to 0x801A1A18, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {

typedef const void *Arg801A1444;

#include "ActorSpawnVt.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801A18C8_1_0 { u8 p0[0x48]; void*f48; } Vfn_801A18C8_1_0;
typedef struct Vfn_801A1880_1_0 { u8 p0[0x48]; s32 f48; } Vfn_801A1880_1_0;
typedef struct Vfn_801A18C8_0 { u8 p0[0x9C]; void*f9C; } Vfn_801A18C8_0;
typedef struct Vfn_801A1880_0 { u8 p0[0x9C]; void *f9C; } Vfn_801A1880_0;
typedef struct Vfn_801A1264_0 { u8 p0[0x58]; s32 f58; s32 f5C; } Vfn_801A1264_0;
/* S_Actor_MarkStarted_801A0478: first parameter of Actor_MarkStarted; merged: S801A0B1C */
#define S_Actor_MarkStarted_801A0478_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Actor_MarkStarted_801A0478 { S_Actor_MarkStarted_801A0478_MEMBERS } S_Actor_MarkStarted_801A0478;
/* S801A0678: first parameter of fn_801A0678 */
#define S801A0678_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801A0678 { S801A0678_MEMBERS } S801A0678;
/* Obj80406210: vtable lbl_80406210 (auto/text_801A0478.c); ctor/dtor fn_801A150C; alloc size 0x5C; base Obj803DFE00 */
#define Obj80406210_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x1C]; \
    s32 f54;
typedef struct Obj80406210 { Obj80406210_MEMBERS } Obj80406210;
/* Obj80406260: vtable lbl_80406260 (auto/text_801A0478.c); ctor/dtor fn_801A04CC; alloc size 0x120; base Obj803DFE00; merged: S801A0C20 */
#define Obj80406260_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    union { s32 f60; f32 f60_f; }; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    u8 p70[0x4]; \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    u8 p88[0x4]; \
    s32 f8C; \
    f32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    u32 fA4; \
    f32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u8 pB8[0x4]; \
    union { f32 fBC; s32 fBC_s; }; \
    f32 fC0; \
    union { f32 fC4; s32 fC4_s; }; \
    union { f32 fC8; s32 fC8_s; }; \
    s32 fCC; \
    u8 pD0[0x4]; \
    s32 fD4; \
    f32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    u8 pE8[0x4]; \
    s32 fEC; \
    union { s32 fF0; f32 fF0_f; }; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    u8 p100[0x4]; \
    s32 f104; \
    f32 f108; \
    s32 f10C; \
    s32 f110; \
    u8 p114[0x4]; \
    s32 f118; \
    s32 f11C;
typedef struct Obj80406260 { Obj80406260_MEMBERS } Obj80406260;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406260_f50 Obj80406260_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801A0810_entry T_fn_801A0810_entry;
typedef struct T_fn_801A0A58_entry T_fn_801A0A58_entry;
typedef struct T_fn_801A0C20_entry T_fn_801A0C20_entry;
typedef struct T_fn_801A0DC8_var_r31 T_fn_801A0DC8_var_r31;
typedef struct T_fn_801A10EC_entry T_fn_801A10EC_entry;
typedef struct T_fn_801A1230_temp_r3 T_fn_801A1230_temp_r3;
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
#define Obj80406260_f50_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj80406260_f50 { Obj80406260_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801A0810_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_801A0810_entry { T_fn_801A0810_entry_MEMBERS };
#define T_fn_801A0A58_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_801A0A58_entry { T_fn_801A0A58_entry_MEMBERS };
#define T_fn_801A0C20_entry_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x8]; \
    s32 f68;
struct T_fn_801A0C20_entry { T_fn_801A0C20_entry_MEMBERS };
#define T_fn_801A0DC8_var_r31_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_fn_801A0DC8_var_r31 { T_fn_801A0DC8_var_r31_MEMBERS };
#define T_fn_801A10EC_entry_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    u8 p64[0x4]; \
    s32 f68;
struct T_fn_801A10EC_entry { T_fn_801A10EC_entry_MEMBERS };
#define T_fn_801A1230_temp_r3_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    f32 f60; \
    s32 f64; \
    s32 f68;
struct T_fn_801A1230_temp_r3 { T_fn_801A1230_temp_r3_MEMBERS };

M2C_UNK fn_8037EDD0(s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

void fn_801A0DC8(s32,s32);

static inline void SoundRequest_Clear(void *p) { M2C_UNK fn_802A6B00(void *); if (p) fn_802A6B00(p); }
static inline s32 SoundRequest_Type(void *p, s32 id, s32 kind) { s32 fn_801A1444(Arg801A1444,s32); if(kind>=0) return kind; return fn_801A1444(p,id); }

void *fn_8001787C(s32);

M2C_UNK fn_803ABC60();

static inline void Actor_MarkStarted(void *p) {
    ((S_Actor_MarkStarted_801A0478 *)p)->f4 |= 0x20000000;
}

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : NULL;
}

M2C_UNK fn_8000ECA8(const char *, ...);

M2C_UNK fn_800121F0(s32);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(Obj80406260 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}



M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 *fn_801A0478(s32 arg0, s32 *arg1) {
    s32 *var_r5;
    s32 temp_r0;
    s32 var_r6;

    if ((arg1 == NULL) || (arg0 < 0)) {
        return (long *) NULL;
    }
    var_r5 = arg1;
    var_r6 = 0;
    for (;;) {
        temp_r0 = *var_r5;
        if (temp_r0 < 0) {
            break;
        }
        if (arg0 == temp_r0) {
            return arg1 + (var_r6 * 2);
        }
        var_r5 += 2;
        var_r6 += 1;
    }
    return (long *) NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void fn_800F0240();
void fn_801A06E0(Obj80406260 *arg0);
void fn_801A0810(Obj80406260 *arg0);
void fn_801A0A54(void);
void fn_801A0A58(Obj80406260 *arg0, s32 arg1);
void fn_801A164C(Obj80406210 *arg0);
s32 fn_801A1918(s32 arg0, s32 arg1);
M2C_UNK fn_801A1998(s32 arg0, s32 arg1);
void fn_801A1A00(s32 arg0);
void fn_801A1A08(s32 arg0, s32 arg1);
void fn_801A1A10(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406210[20] = {
    0, 0, &fn_801A1998, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A164C, 0, 0,
    &fn_801A1A10, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x80406210 size 0x50 */
void *lbl_80406260[20] = {
    0, 0, &fn_801A1918, &fn_803ABC60,
    &fn_803ABC64, &fn_801A0810, &fn_803ABC6C, &fn_801A0A54,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A06E0, 0, 0,
    &fn_801A1A00, &fn_8019A3D0, &fn_801A1A08, &fn_801A0A58
};  /* 0x80406260 size 0x50 */

void *fn_801A04CC(Obj80406260 *arg0,void *arg1,void *arg2,u32 arg3,s32 arg4) {
M2C_UNK fn_800177E8(void*,s32);
M2C_UNK fn_8019A248(s32,s32);
void fn_801A0678(void*);
void *fn_801A0684(void*,s32);
void fn_80215630(void*,void (*)(void*),void *(*)(void*,s32),s32,s32);
void memset(void*,s32,u32);

extern s32 lbl_8056F520;
extern const char lbl_803C2BB0[];
s32 i;
fn_800177E8(arg0,(s32)arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
arg0->f10=lbl_80406260;
arg0->f34=lbl_80406260 + 14;
fn_80215630((u8*)arg0+0x54,fn_801A0678,fn_801A0684,0x18,8);
arg0->f0=0x44534753;
arg0->f48=0;
arg0->f50 = (void *)0;
arg0->f4C=arg3;
lbl_8056F520=1;
arg0->f54=0;
arg0->f5C=-1;
arg0->f60_f=-1.0f;
arg0->f64=0;
arg0->f68=0;
arg0->f6C=0;
arg0->f74=-1;
arg0->f78=-1.0f;
arg0->f7C=0;
arg0->f80=0;
arg0->f84=0;
arg0->f8C=-1;
arg0->f90=-1.0f;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA4=-1;
arg0->fA8=-1.0f;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->fBC_s=-1;
arg0->fC0=-1.0f;
arg0->fC4_s=0;
arg0->fC8_s=0;
arg0->fCC=0;
arg0->fD4=-1;
arg0->fD8=-1.0f;
arg0->fDC=0;
arg0->fE0=0;
arg0->fE4=0;
arg0->fEC=-1;
arg0->fF0_f=-1.0f;
arg0->fF4=0;
arg0->fF8=0;
arg0->fFC=0;
arg0->f104=-1;
arg0->f108=-1.0f;
arg0->f10C=0;
arg0->f110=0;
if(arg4) arg0->f4|=1;
memset((u8*)arg0+0x114,0,8);
arg0->f11C=-1;
arg0->f4&=~0x20000000;
fn_8000ECA8(lbl_803C2BB0,arg0->f4C);
return arg0;
}
#pragma global_optimizer reset
void fn_801A0678(void *arg0);

void fn_801A0678(void *arg0) {
    ((S801A0678 *)arg0)->f4 = 0;
}

void * fn_801A0684(void *arg0, s32 arg1);

void *fn_801A0684(void *arg0, s32 arg1) {
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_8000D810(void *);
    void *list;

    if (arg0 != NULL) {
        list = (u8 *) arg0 + 4;
        if (list != NULL) {
            fn_802A6B00(list);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801A06E0(Obj80406260 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_801A0730(s32);
    extern const char lbl_803C2BB0[];

    fn_8000ECA8(lbl_803C2BB0 + 0x26, lbl_803C2BB0);
    fn_801A0730((s32) arg0);
    arg0->f18 = arg0->f18 | 0x80000000;
}

M2C_UNK fn_800121FC(void *);
void fn_801A0EB0(s32);
void memset(void *, s32, u32);
extern const char lbl_803C2BB0[];
M2C_UNK fn_801A0730(s32 arg0) {
    u8 *p;
    s32 i;
    u32 flags;
    Obj803DFE00V *obj;
    fn_8000ECA8(lbl_803C2BB0 + 0x39, ((Obj80406260 *)arg0)->f4C);
    obj = (Obj803DFE00V *)((Obj80406260 *)arg0)->f50;
    if (obj != NULL) {
        obj->m800074F8();
        ((Obj80406260 *)arg0)->f50 = NULL;
    }
    fn_801A0EB0(arg0);
    p = (u8 *) arg0 + 0x58;
    for (i = 0; i < 8; i++) {
        fn_800121FC(p);
        p += 0x18;
    }
    if (((Obj80406260 *)arg0)->f11C > 0) {
        fn_800121F0(((Obj80406260 *)arg0)->f11C - 1);
    }
    ((Obj80406260 *)arg0)->f11C = -1;
    memset((u8 *) arg0 + 0x114, 0, 8);
    flags = ((Obj80406260 *)arg0)->f4;
    ((Obj80406260 *)arg0)->f4 = flags & ~0x80000000;
    ((Obj80406260 *)arg0)->f48 = 0;
    ((Obj80406260 *)arg0)->f4 &= ~0x20000000;
    return flags;
}

void fn_801A0810(Obj80406260 *arg0) {
    void fn_801A10EC(s32, u32);
    void fn_801A1230(s32, u32);
    s32 fn_80011FA0(void *);
    extern void *lbl_8056FFC8;

    void *p;
    u8 *entry;
    s32 i;
    s32 valid;
    f32 f31;
    f32 delta;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f48) {
    case 1:
        p = arg0->f50;
        if (p == NULL) {
            arg0->f48 = 0;
            return;
        }
        if (((Obj80406260_f50 *)p)->f4 & 0x80000000) {
            return;
        }
        if (p != NULL) {
            ((Obj803DFE00V *) p)->m800074F8();
            arg0->f50 = NULL;
        }
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            ((T_fn_801A0810_entry *)entry)->f0 = 0;
            ((T_fn_801A0810_entry *)entry)->f8 = -1;
            ((T_fn_801A0810_entry *)entry)->fC = -1.0f;
            ((T_fn_801A0810_entry *)entry)->f10 = 0;
            ((T_fn_801A0810_entry *)entry)->f14 = 0;
            entry += 0x18;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f48 = arg0->f48 + 1;
        /* fallthrough */
    case 2:
        f31 = 0.0f;
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            if (((T_fn_801A0810_entry *)entry)->f8 == -1 && ((T_fn_801A0810_entry *)entry)->f4 == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0) {
                if (((T_fn_801A0810_entry *)entry)->fC >= f31) {
                    delta = (((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000
                        ? f31 : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
                    ((T_fn_801A0810_entry *)entry)->fC = ((T_fn_801A0810_entry *)entry)->fC - delta;
                    if (((T_fn_801A0810_entry *)entry)->fC <= f31) {
                        fn_801A10EC((s32) arg0, i);
                    }
                }
                if (((T_fn_801A0810_entry *)entry)->f4 == 0) {
                    if (fn_80011FA0(entry + 4) != 0) {
                        fn_801A1230((s32) arg0, i);
                    }
                }
            }
            entry += 0x18;
        }
        break;
    }
}

void fn_801A0A54(void) {

}

extern const s32 lbl_803C2A90[0x20] = { 0x0, 0x3e8, 0x1, 0x3e8, 0x2, 0x3e8, 0x3, 0x3e8, 0x4, 0x3e8, 0x5, 0x3e8, 0x6, 0x3e8, 0x7, 0x3e8, 0x8, 0x3e8, 0x9, 0x3e8, 0xa, 0x3e8, 0xb, 0x3e8, 0x14, 0x2710, 0x15, 0x2710, 0x17, 0x2710, -1, 0x0 };
extern const s32 lbl_803C2B10[0x16] = { 0x3c, 0x186a0, 0x3d, 0x186a0, 0x3e, 0x186a0, 0x40, 0x186a0, 0x41, 0x186a0, 0x43, 0x186a0, 0x43, 0x186a0, 0x45, 0x186a0, 0x4a, 0x186a0, 0x4b, 0x186a0, -1, 0x0 };
extern const s32 lbl_803C2B68[0xE] = { 0x0, 0x2710, 0x1, 0x2710, 0x2, 0x2710, 0x3, 0x2710, 0x4, 0x2710, 0x5, 0x2710, -1, 0x0 };

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801A0A58(Obj80406260 *arg0, s32 arg1) {
    extern const s32 lbl_803C2B10[];

    void fn_801A1038(s32, s32, f32, f32);
    u8 *entry;
    s32 i;
    s32 valid;
    if (arg1 == 0x55 && arg0->f4C == 0) {
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            if (((T_fn_801A0A58_entry *)entry)->f8 == -1 && ((T_fn_801A0A58_entry *)entry)->f4 == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0 && fn_801A0478(((T_fn_801A0A58_entry *)entry)->f8, (s32 *) lbl_803C2B10) != 0) {
                fn_801A1038((s32) arg0, ((T_fn_801A0A58_entry *)entry)->f8, 0.0f, 3.0f);
            }
            entry += 0x18;
        }
    }
}
#pragma pop

void *fn_8000D224(s32, s32, const char *, s32);
s32 fn_80012054(s32);
s32 fn_800121E8();

s32 fn_801A0B1C(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    struct Self {
        u8 pad0[4];
        u32 busy : 1;
        u32 pad1 : 1;
        u32 failed : 1;
        u32 pad2 : 28;
        u32 ready : 1;
        u8 pad8[0x40];
        s32 state;
        u8 pad4c[4];
        Obj80406E20V *child;
        u8 pad54[0xC0];
        s32 v114;
        s32 v118;
        s32 v11c;
    };
    extern const char lbl_803C2BB0[];
    struct Self *self = (struct Self *) arg0;
    void *obj;

    fn_801A0730((s32) arg0);
    if (!(((volatile S_Actor_MarkStarted_801A0478 *)arg0)->f4 & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        self->state = 0;
        Actor_MarkStarted(arg0);
        return 0;
    }
    if (self->child != 0) {
        self->child->m800074F8();
        self->child = 0;
    }
    self->v11c = fn_800121E8();
    obj = fn_8001787C(0x68);
    if (obj != 0) {
        obj = fn_8000D224((s32) obj, (s32) arg0, lbl_803C2BB0 + 0x5B, arg1);
    }
    self->child = (Obj80406E20V *) obj;
    self->v114 = arg1;
    {
        s32 r = fn_80012054(arg1);
        u32 flags = arg0->f4;
        self->v118 = r;
        self->state = 1;
        arg0->f4 = flags | 0x80000000;
    }
    return 1;
}

s32 fn_801A0BFC(void *arg0) {
    return (s32)((Obj80406260 *)arg0)->f4 & 0x20000000;
}

s32 fn_801A0C08(Obj80406260 *arg0) {
    s32 fn_801A0BFC(void *);

    if (arg0->f4 & 1) {
        return fn_801A0BFC(arg0);
    }
    return 0;
}

s32 fn_801A0C20(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0) {
 s32 fn_80012194(s32);
 s32 fn_801A1444(Arg801A1444,s32);
 s32 fn_801A11C0(s32,s32);
 void fn_801A10EC(s32,u32);
 void fn_801A1230(s32,u32);
 s32 fn_80011F5C(s32,s32,s32);
 M2C_UNK fn_80011F78(s32);
 M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32,s32,s32);
 M2C_UNK fn_802A6B00(void *);
 
 extern s32 lbl_8056F520;
 s32 req[6];
 s32 entry;
 s32 result;
 if(!fn_801A0C08((Obj80406260 *)arg0)) return -1;
 if(arg3) fn_801A0DC8(arg0,arg1);
 if(farg0<0.0f) return -1;
 arg4=SoundRequest_Type((void*)arg0,arg1,arg4);
 arg1+=fn_80012194(((Obj80406260 *)arg0)->f118);
 req[1]=0; req[0]=1; req[2]=arg1; *(f32*)&req[3]=farg0; req[4]=arg2; req[5]=arg4;
 result=fn_801A11C0(arg0,(s32)req);
 if(result==-1) { SoundRequest_Clear(&req[1]); return -1; }
 if(*(f32*)&req[3]<=0.00100000005f) fn_801A10EC(arg0,result);
 else {
 if(!lbl_8056F520) { SoundRequest_Clear(&req[1]); return -1; }
 entry=arg0+result*0x18;
 if(!fn_80011F5C(entry+0x58,((T_fn_801A0C20_entry *)entry)->f5C,((T_fn_801A0C20_entry *)entry)->f68)) {
 fn_80011F78(entry+0x58); fn_801A1230(arg0,result);
 } else if(((T_fn_801A0C20_entry *)entry)->f58) Pause__Q44nw4r3snd6detail10BasicSoundFbi(((T_fn_801A0C20_entry *)entry)->f58,1,0);
 }
 SoundRequest_Clear(&req[1]);
 return result;
}

void fn_801A0DC8(s32 arg0, s32 arg1) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;

    if (fn_801A0C08((Obj80406260 *)arg0) != 0) {
        arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
        var_r31 = arg0;
        var_r30 = arg0 + 0x58;
        for (var_r29 = 0; var_r29 < 8; var_r29++) {
            if (arg1 == ((T_fn_801A0DC8_var_r31 *)var_r31)->f5C) {
                fn_80011F78(var_r30);
                fn_801A1230(arg0, var_r29);
            }
            var_r31 += 0x18;
            var_r30 += 0x18;
        }
    }
}

void fn_801A0E4C(s32 arg0, u32 arg1) {
    M2C_UNK fn_80011F78(s32);
    s32 fn_801A0C08(Obj80406260 *arg0);
    void fn_801A1230(s32, u32);
    if ((arg1 <= 7U) && (fn_801A0C08((Obj80406260 *)arg0) != 0)) {
        fn_80011F78(arg0 + (arg1 * 0x18) + 0x58);
        fn_801A1230(arg0, arg1);
    }
}

void fn_801A0EB0(s32 arg0) {
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((Obj80406260 *)arg0) != 0) {
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            fn_80011F78(var_r31);
            fn_801A1230(arg0, var_r30);
            var_r31 += 0x18;
        }
    }
}

s32 fn_801A0F20(void *arg0, s32 arg1) {
    s32 fn_80011FA0(void *);
    s32 fn_801A1360(Obj80406260 *, s32);
    s32 temp_r3;

    if (fn_801A0C08((Obj80406260 *)arg0) == 0) {
        return 0;
    }
    temp_r3 = fn_801A1360((Obj80406260 *)arg0, arg1);
    if (temp_r3 < 0) {
        return 0;
    }
    return fn_80011FA0((u8 *) arg0 + (temp_r3 * 0x18) + 0x58) == 0;
}

void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80012034(s32, f32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((Obj80406260 *)arg0) != 0) {
        arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            if (arg1 == ((Obj80406260 *)arg0)->f5C) {
                fn_80012034(var_r31, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80012040(s32, s32, f32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((Obj80406260 *)arg0) != 0) {
        arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            if (arg1 == ((Obj80406260 *)arg0)->f5C) {
                fn_80012040(var_r31, (s32) farg1, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void fn_801A10EC(s32 arg0, u32 arg1);

void fn_801A10EC(s32 arg0, u32 arg1) {
    extern s32 lbl_8056F520;
    
    s32 fn_80011F5C(s32, s32, s32);
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32, s32, s32);
    s32 IsPause__Q44nw4r3snd6detail10BasicSoundCFv(s32);
    s32 entry;
    s32 playing;
    s32 result;

    if (lbl_8056F520 != 0) {
        entry = arg0 + (arg1 * 0x18);
        playing = 0;
        if (((T_fn_801A10EC_entry *)entry)->f58 != 0 && IsPause__Q44nw4r3snd6detail10BasicSoundCFv(((T_fn_801A10EC_entry *)entry)->f58) != 0) {
            playing = 1;
        }
        if (playing != 0) {
            if (((T_fn_801A10EC_entry *)entry)->f58 != 0) {
                Pause__Q44nw4r3snd6detail10BasicSoundFbi(((T_fn_801A10EC_entry *)entry)->f58, 0, 0);
            }
            result = 1;
        } else {
            result = fn_80011F5C(entry + 0x58, ((T_fn_801A10EC_entry *)entry)->f5C, ((T_fn_801A10EC_entry *)entry)->f68);
        }
        ((T_fn_801A10EC_entry *)entry)->f60 = -1.0f;
        if (result == 0) {
            fn_80011F78(entry + 0x58);
            fn_801A1230(arg0, arg1);
        }
    }
}

s32 fn_801A11C0(s32 arg0, s32 arg1);

s32 fn_801A11C0(s32 arg0, s32 arg1) {
    s32 fn_801A1264(u8 *arg0);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 temp_r3;

    temp_r3 = fn_801A1264((unsigned char *)arg0);
    if (temp_r3 < 0) {
        return -1;
    }
    fn_8037EDD0(arg0 + (temp_r3 * 0x18) + 0x54, arg1, 0x18);
    return temp_r3;
}

void fn_801A1230(s32 arg0, u32 arg1);

void fn_801A1230(s32 arg0, u32 arg1) {
    
    s32 temp_r3;

    if (arg1 <= 7) {
        temp_r3 = arg0 + (arg1 * 0x18);
        ((T_fn_801A1230_temp_r3 *)temp_r3)->f54 = 0;
        ((T_fn_801A1230_temp_r3 *)temp_r3)->f5C = -1;
        ((T_fn_801A1230_temp_r3 *)temp_r3)->f60 = -1.0f;
        ((T_fn_801A1230_temp_r3 *)temp_r3)->f64 = 0;
        ((T_fn_801A1230_temp_r3 *)temp_r3)->f68 = 0;
    }
}

s32 fn_801A1264(u8 *arg0);

s32 fn_801A1264(u8 *arg0) {
    s32 i;
    s32 used;

    for (i = 0; i < 8; i++) {
        if (((Vfn_801A1264_0 *)(arg0 + i * 0x18))->f5C == -1 && ((Vfn_801A1264_0 *)(arg0 + i * 0x18))->f58 == 0) {
            used = 0;
        } else {
            used = 1;
        }
        if (!used) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1360(Obj80406260 *arg0, s32 arg1);

typedef struct Vfn_801A1360_slots { u8 p0[0x5C]; struct { s32 f0; u8 p4[0x14]; } f5C[8]; } Vfn_801A1360_slots;
s32 fn_801A1360(Obj80406260 *arg0, s32 arg1) {
    s32 fn_80012194(s32);
    s32 i;

    arg1 += fn_80012194(arg0->f118);
    for (i = 0; i < 8; i++) {
        if (arg1 == ((Vfn_801A1360_slots *)arg0)->f5C[i].f0) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1444(const void *arg0, s32 arg1);

s32 fn_801A1444(const void *arg0, s32 arg1) {
    s32 fn_80012194(s32);
    s32 *table;
    s32 *found;

    table = (long *)NULL;
    if (((Obj80406260 *)arg0)->f4C == 0) {
        table = (s32 *) lbl_803C2A90;
    } else if ((u32)((Obj80406260 *)arg0)->f4C == 1) {
        table = (s32 *) lbl_803C2B68;
    }
    arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
    found = fn_801A0478(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    table = (long *)NULL;
    if (((Obj80406260 *)arg0)->f4C == 0) {
        table = (s32 *) lbl_803C2B10;
    }
    found = fn_801A0478(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    return 0;
}
typedef struct { s32 a[3]; } Tbl3;

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_801A150C(Obj80406210 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    s32 fn_800121E8();
    void *fn_8001787C(s32);
    void *fn_801A04CC(Obj80406260 *, void *, void *, u32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    
    extern const Tbl3 lbl_803C2BA0;
    extern const char lbl_803C2BB0[];
    Tbl3 tbl;
    s32 *p;
    s32 off;
    u32 i;
    void *mem;
    void *sub;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80406210;
    arg0->f34 = lbl_80406210 + 14;
    arg0->f0 = 0x4D445353;
    arg0->f54 = -1;
    arg0->f54 = fn_800121E8();
    tbl = lbl_803C2BA0;
    p = tbl.a;
    for (i = 0, off = 0; i < 3; i++, p++, off += 4) {
        mem = fn_8001787C(0x120);
        if (mem != 0) {
            sub = arg0;
            if (arg0 != 0) {
                sub = (u8 *) arg0 + 0x34;
            }
            mem = fn_801A04CC((Obj80406260 *)mem, (void *)arg0, sub, i, *p);
        }
        *(void **) ((u8 *) arg0 + off + 0x48) = mem;
        if (mem == 0) {
            goto fail;
        }
    }
    fn_8000ECA8(lbl_803C2BB0 + 0x68);
    return arg0;
fail:
    fn_8000ED4C((char *) lbl_803C2BB0 + 0x85);
    arg0->f4 |= 0x40000000;
    return arg0;
}
#pragma global_optimizer reset

void fn_801A164C(Obj80406210 *arg0) {
    extern const char lbl_803C2BB0[];
    Obj80406E20V **slot;
    s32 i;

    fn_8000ECA8(lbl_803C2BB0 + 0xA8);
    if (arg0->f54 != -1) {
        fn_800121F0(arg0->f54);
    }
    slot = (Obj80406E20V **) arg0;
    for (i = 0; i < 3; i++) {
        if (slot[0x12] != NULL) {
            slot[0x12]->m800074F8();
            slot[0x12] = 0;
        }
        slot++;
    }
    arg0->f18 |= 0x80000000;
}

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_801A0B1C(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);
    s32 fn_801A1760(Obj80406260 *arg0, s32 arg1);
    if (fn_801A1760((Obj80406260 *)arg0, arg1) != 0) {
        return fn_801A0B1C((S_Actor_MarkStarted_801A0478 *)(((Vfn_801A1880_1_0 *)((arg0 + (arg1 * 4))))->f48), arg2);
    }
    return 0;
}

s32 fn_801A1760(Obj80406260 *arg0, s32 arg1);

s32 fn_801A1760(Obj80406260 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801A0C08(Obj80406260 *arg0);
    extern const char lbl_803C2BB0[];

    switch (arg1) {
    case 0:
        goto fail;
    case 1:
        if (fn_801A0C08((Obj80406260 *)((s32)arg0->f50)) != 0) {
            goto done;
        }
        goto fail;
    case 2:
        if (fn_801A0C08((Obj80406260 *)arg0->f4C) != 0) {
            goto done;
        }
    fail:
        fn_8000ECA8(lbl_803C2BB0 + 0xC1, arg1);
        return 1;
    }
done:
    fn_8000ED4C((char *) lbl_803C2BB0 + 0xEE);
    arg0->f4 |= 0x40000000;
    return 0;
}

s32 fn_801A1818(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern void *lbl_8056FF88;

    if ((lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : NULL) == NULL) {
        return -1;
    }
    return fn_801A0C20(((Vfn_801A1880_1_0 *)(lbl_8056FF88 != NULL ? ((Vfn_801A1880_0 *)(*(void * const *)&lbl_8056FF88))->f9C : NULL))->f48, arg0, arg1, arg2, arg3, farg0);
}

void fn_801A1880(s32 arg0) {
    void fn_801A0DC8(s32, s32);
    extern void *lbl_8056FF88;

    if (GetUnk9C() != NULL) {
        fn_801A0DC8(((Vfn_801A1880_1_0 *)(lbl_8056FF88 != NULL ? ((Vfn_801A1880_0 *)(*(void * const *)&lbl_8056FF88))->f9C : NULL))->f48, arg0);
    }
}

s32 fn_801A18C8(s32 arg0) {
s32 fn_801A0F20(void *, s32);
extern void *lbl_8056FF88;
if(GetUnk9C()==NULL) return 0;
return fn_801A0F20(((Vfn_801A18C8_1_0 *)(lbl_8056FF88 != NULL ? ((Vfn_801A18C8_0 *)(*(void * const *)&lbl_8056FF88))->f9C:NULL))->f48,arg0);
}

s32 fn_801A1918(s32 arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void *fn_801A0684(void *, s32);

    if (arg0 != 0) {
        fn_80215728((char *) arg0 + 0x54, fn_801A0684, 0x18, 8);
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_801A1998(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801A1A00(s32 arg0) {
    M2C_UNK fn_801A1918(s32, s32);
    ((s32 (*)(s32))fn_801A1918)(arg0 - 0x34);
}

void fn_801A1A08(s32 arg0, s32 arg1) {
    void fn_801A0A58(Obj80406260 *, s32);
    fn_801A0A58((Obj80406260 *)(arg0 - 0x34), arg1);
}

void fn_801A1A10(s32 arg0, s32 arg1) {
    M2C_UNK fn_801A1998(s32, s32);
    fn_801A1998(arg0 - 0x34, arg1);
}

M2C_UNK fn_8000ED4C(char *, ...);

extern const Tbl3 lbl_803C2BA0 = { { 1, 1, 1 } };
extern const char lbl_803C2BB0[272] = 
    "[SLG][Sound] Initialized(m_uType=%d).\0"
    "[SLG][Sound] Kill.\0"
    "[SLG][Sound] Release(m_uType=%d).\0"
    "def+SOUND/SE\0"
    "[SLG][SoundMan] Initialized.\0"
    "[SLG][SoundMan] Initialized Error.\0"
    "[SLG][SoundMan] Release.\0"
    "[SLG][Sound] _canTransfer() success(nSe=%d).\0"
    "[SLG][Sound] _canTransfer() fail.";

s32 lbl_8056F520 = 1;

} /* extern "C" */
