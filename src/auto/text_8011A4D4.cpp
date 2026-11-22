/* Functions from 0x8011A4D4 to 0x8011B450, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FD3A0.h"
#include "cls/Obj803F8594.h"
#include "cls/Obj80438A40.h"
#include "cls/S801B3054.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8011A8CC_entry: pointer type inferred from use (tinf): fn_8011A8CC:entry */
#define S8011A8CC_entry_MEMBERS \
    struct S8011A8CC_obj *f0; \
    s32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    u8 p10[0x4]; \
    f32 f14;
typedef struct S8011A8CC_entry { S8011A8CC_entry_MEMBERS } S8011A8CC_entry;
/* S8011A8CC_obj: pointer type inferred from use (tinf): fn_8011A8CC:obj */
#define S8011A8CC_obj_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC;
typedef struct S8011A8CC_obj { S8011A8CC_obj_MEMBERS } S8011A8CC_obj;
/* S8011ABC0_entry: pointer type inferred from use (tinf): fn_8011ABC0:entry */
#define S8011ABC0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    f32 f8;
typedef struct S8011ABC0_entry { S8011ABC0_entry_MEMBERS } S8011ABC0_entry;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD3A0_f48 Obj803FD3A0_f48;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FD3A0_f10C Obj803FD3A0_f10C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FD3A0_f48_f238 Obj803FD3A0_f48_f238;
typedef struct T_lbl_8056FFBC_f54 T_lbl_8056FFBC_f54;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8011AA04_node T_fn_8011AA04_node;
typedef struct T_fn_8011AE58_p T_fn_8011AE58_p;
#define Obj803FD3A0_f48_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x58]; \
    s32 fF0; \
    u8 pF4[0x144]; \
    struct Obj803FD3A0_f48_f238 *f238;
struct Obj803FD3A0_f48 { Obj803FD3A0_f48_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x54]; \
    struct T_lbl_8056FFBC_f54 *f54;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FD3A0_f10C_MEMBERS \
    s32 f0; \
    void *f4; \
    f32 f8;
struct Obj803FD3A0_f10C { Obj803FD3A0_f10C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FD3A0_f48_f238_MEMBERS \
    u8 p0[0x39C]; \
    s32 f39C; \
    s32 f3A0; \
    f32 f3A4;
struct Obj803FD3A0_f48_f238 { Obj803FD3A0_f48_f238_MEMBERS };
#define T_lbl_8056FFBC_f54_MEMBERS \
    u8 p0[0x44]; \
    u32 f44; \
    void **f48;
struct T_lbl_8056FFBC_f54 { T_lbl_8056FFBC_f54_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8011AA04_node_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_8011AA04_node { T_fn_8011AA04_node_MEMBERS };
#define T_fn_8011AE58_p_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_8011AE58_p { T_fn_8011AE58_p_MEMBERS };
extern const f32 lbl_805728D0;
extern const f32 lbl_805728D4;
extern const f32 lbl_805728D8;
extern const f32 lbl_805728DC;
extern const f32 lbl_805728E0;
extern const f32 lbl_805728E4;

extern void *lbl_803FD3A0[];

void fn_800F0240(void);
void fn_8011A698(Obj803FD3A0 *arg0);
void fn_8011AA04(Obj803FD3A0 *arg0);
void fn_8011AB38(Obj803FD3A0 *arg0);
void fn_8011ABC0(Obj803FD3A0 *arg0);
M2C_UNK fn_8011B370(s32 arg0, s32 arg1);
void fn_8011B3D8(s32 arg0, s32 arg1);
M2C_UNK fn_803ABC68(void *);
extern void fn_8019A3D0();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FD3A0[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011B370, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_8011AA04, (void *)fn_8011AB38, (void *)fn_803ABC74, (void *)fn_8011ABC0, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8011A698, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011B3D8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

f32 fn_8039E128(f32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;

void fn_8039E528(void *, void *);

extern void *lbl_8056FFC8;

f32 fn_8036AF70(void *);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);
void *fn_8000D7B8(s32);
void *fn_8036A790(void *);
M2C_UNK fn_8036AFA8(void *, s32, s32);
void *fn_801C116C(void);
M2C_UNK fn_8037EDD0(s32, s32, s32);
s32 fn_8000D760(s32);
M2C_UNK fn_8000D82C(s32);
void fn_8011A8CC(Obj803FD3A0 *);
s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline void ActorVt_ApplyEffect(Obj803FD3A0 *effect) {
    ((Obj80406E20V *)effect->f48)->m801BE074(effect->f100, effect->f108, -1);
}

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801C19C8(void *, s32);

void *fn_8011A4D4(Obj803FD3A0 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void fn_803A12B0(void *, void *, f32);
    
    Vec4f_ED64 sp38, sp28, sp18, sp8;
    s32 base;

    fn_800177E8(arg0);
    base = arg1;
    if (arg1 != 0) {
        base = arg1 + 0x34;
    }
    fn_8019A248((s32)arg0 + 0x34, base);
    arg0->f10 = ((u8 *)lbl_803FD3A0);
    arg0->f34 = ((u8 *)lbl_803FD3A0) + 0x38;
    arg0->f48 = (void *)(arg1);
    arg0->f4C = (Obj803F8594 *)arg2;
    arg0->f50 = 0;
    fn_8039E28C((char *)arg0 + 0x54);
    arg0->f84 = arg5;
    arg0->f8C = lbl_805728D0;
    arg0->f9C = lbl_805728D4;
    arg0->f90 = lbl_805728D8;
    arg0->f94 = lbl_805728D8;
    arg0->f98 = 0;
    arg0->fA8 = lbl_805728D4;
    arg0->fA4 = lbl_805728D4;
    arg0->fA0 = lbl_805728D4;
    arg0->fAC = lbl_805728D0;
    arg0->fB8 = 0;
    arg0->fB4 = 0;
    arg0->fB0 = 0;
    fn_801C8D28(arg2);
    fn_801C8D28(arg2);
    fn_803A11D0(&sp18.v[0], (f32 *)((char *)arg2 + 0x278), (s32)((char *)arg2 + 0x288));
    sp28 = sp18;
    fn_803A12B0(&sp8, &sp28, lbl_805728DC);
    sp38 = sp8;
    arg0->fC0 = sp38.v[0];
    arg0->fC4 = sp38.v[1];
    arg0->fC8 = sp38.v[2];
    arg0->fCC = sp38.v[3];
    arg0->fD8 = lbl_805728D4;
    arg0->fD4 = lbl_805728D4;
    arg0->fD0 = lbl_805728D4;
    arg0->fDC = lbl_805728D0;
    arg0->fE8 = lbl_805728D4;
    arg0->fE4 = lbl_805728D4;
    arg0->fE0 = lbl_805728D4;
    arg0->fEC = lbl_805728D0;
    arg0->fF0 = arg3;
    arg0->fF4 = arg4;
    arg0->fF8 = -1;
    arg0->fFC = 0;
    arg0->f100 = -1;
    arg0->f108 = 1;
    arg0->f104 = -1;
    arg0->f10C = 0;
    arg0->f110 = 0;
    arg0->f114 = 0;
    arg0->f118 = 0;
    arg0->f11C = 0;
    arg0->f120 = 0;
    return arg0;
}

void fn_8011A698(Obj803FD3A0 *arg0) {
    void *p;
    Obj80406E20V *obj;

    fn_801B3A84((s32)arg0->f48, arg0->fF0);
    p = arg0->f10C;
    if (p != NULL) {
        fn_8000D810(p);
        arg0->f10C = NULL;
    }
    obj = ((Obj80406E20V *)arg0->f110);
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->f110 = NULL;
    }
    p = arg0->f120;
    if (p != NULL) {
        fn_8000D810(p);
        arg0->f120 = NULL;
    }
    arg0->f18 |= 0x80000000;
}

void fn_8011A72C(Obj803FD3A0 *arg0, void *arg1, s32 arg2) {
    extern s32 lbl_8056FFBC;
    s32 size;
    void *p;
    Obj803FD3A0_f48_f238 *cfg;
    void *item;
    void *buf;
    Obj80406E20V *child;
    f32 one;
    f32 zero;

    size = arg2 * 0x1C;
    arg0->f98 = 1;
    arg0->f118 = 0;
    arg0->f114 = arg2;
    buf = fn_8000D7B8(size);
    arg0->f10C = buf;
    if (buf != NULL) {
        fn_8037EDD0((s32) buf, (s32) arg1, size);
        p = (void *) fn_8000D760(0x150);
        if (p != NULL) {
            p = fn_8036A790(p);
        }
        arg0->f110 = p;
        if (p != NULL) {
            cfg = ((Obj803FD3A0_f48 *)arg0->f48)->f238;
            if (cfg->f39C == 3) {
                u32 idx = M2C_FIELD(fn_801C116C(), u32 *, 0x13C);
                T_lbl_8056FFBC_f54 *list = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f54;
                if (list != NULL) {
                    void **arr = list->f48;
                    if (arr == NULL || idx >= list->f44) {
                        item = NULL;
                    } else {
                        item = arr[idx];
                    }
                } else {
                    item = NULL;
                }
                if (item != NULL) {
                    M2C_FIELD(arg0->f110, s32 *, 0xC8) = 7;
                    ((M2C_UNK (*)(void *, s32, void *, s32))fn_8036AFA8)(arg0->f110, cfg->f3A0, item, 0);
                    p = arg0->f110;
                    ((Obj80439240 *)p)->f9C = cfg->f3A4;
                    zero = lbl_805728D4;
                    ((Obj80439240 *)p)->fA0 = zero;
                    one = lbl_805728D0;
                    p = arg0->f110;
                    ((Obj80439240 *)p)->fAC = zero;
                    ((Obj80439240 *)p)->fB0 = zero;
                    ((Obj80439240 *)p)->fB4 = one;
                    ((Obj80439240 *)p)->fB8 = one;
                }
            }
            arg0->f9C = ((Obj803FD3A0_f10C *)arg0->f10C)->f8;
            if (lbl_805728D4 == arg0->f9C) {
                fn_8011A8CC(arg0);
            }
            return;
        }
    }
    if (arg0->f10C != NULL) {
        fn_8000D82C((s32)arg0->f10C);
        arg0->f10C = NULL;
    }
    child = ((Obj80406E20V *)arg0->f110);
    if (child != NULL) {
        child->m803ABC68();
        arg0->f110 = NULL;
    }
}

void fn_801B3054(void *, s32, s32);
M2C_UNK fn_8036AE90(s32, s32);
M2C_UNK fn_8036AEF4(s32, s32);
M2C_UNK fn_8036AF20(s32, s32);
M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8011B0BC(Obj803FD3A0 *);
void fn_8011A8CC(Obj803FD3A0 *arg0) {
    S8011A8CC_entry *entry;
    S8011A8CC_obj *obj;
    void *p;

    fn_801B3A84((s32)arg0->f48, arg0->fF0);
    switch (arg0->f98) {
    case 0:
        arg0->f88 = arg0->f88 + arg0->f8C;
        if (((Obj803FD3A0_f10C *)arg0->f120)->f0 != 0) {
            fn_801B3700(arg0->f48,
                        ((Obj803FD3A0_f10C *)arg0->f120)->f0,
                        arg0->fF0, 0);
        }
        break;
    case 1:
        entry = (S8011A8CC_entry *)((u8 *) arg0->f10C + arg0->f118 * 0x1C);
        obj = entry->f0;
        fn_8036AE90((s32)arg0->f110, obj->f0);
        fn_8036AEF4((s32)arg0->f110, obj->f4);
        fn_8036AF20((s32)arg0->f110, obj->fC);
        fn_8036AF3C((s32)arg0->f110, lbl_805728D4);
        arg0->f88 = entry->fC;
        arg0->f94 = entry->f14;
        if (entry->f4 != 0) {
            fn_801B3A84((s32)arg0->f48, arg0->fF0);
            p = fn_801B3700(arg0->f48, entry->f4,
                            arg0->fF0, 0);
            if (p != 0) {
                fn_801B3054(p, (s32)arg0->f110, -1);
            }
        }
        break;
    }
    fn_8011B0BC(arg0);
    arg0->f4 |= 0x20000000;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8011AA04(Obj803FD3A0 *arg0) {
 s32 fn_801B4334(s32,s32);
 M2C_UNK fn_8011AE58(Obj803FD3A0 *);
 M2C_UNK fn_8011B0BC(Obj803FD3A0 *);
 M2C_UNK fn_801C8D28(void *);
 M2C_UNK fn_8039E270(void *,void *);
 f32 fn_80063374(void *,void *,s32);
 f32 dt;
 void *node,*obj;
 s32 flags=(s32)arg0->f4;
 if(flags&0x20000000) {
 switch(flags&0x08000000) { default: break; case 0:
 node=(void*)fn_801B4334((s32)arg0->f48,arg0->fF0);
 if(arg0->f98==0 && !node) {
 if(!(arg0->f50&8)) arg0->f4|=0x08000000;
 } else {
 if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) dt=lbl_805728D4;
 else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 if(lbl_805728D4!=dt && !(arg0->f50&1)) {
 fn_8011B0BC(arg0);
 if(node) {
 fn_8039E270((u8*)node+0x114,(u8*)arg0+0x54);
 ((T_fn_8011AA04_node *)node)->fE8|=2;
 }
 obj=arg0->f4C;
 fn_801C8D28(obj);
 if(fn_80063374((u8*)arg0+0xD0,(u8*)obj+0x278,0)<lbl_805728D4) {
 fn_8011AE58(arg0);
 if(arg0->f98==1) arg0->f11C=1;
 }
 }
 }
 break;
 }
 }
}
#pragma pop

void fn_8011AB38(Obj803FD3A0 *arg0) {
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_8036298C(s32,s32);
M2C_UNK fn_8036B730(s32);
extern s32 lbl_805709A0;
s32 flags=(s32)arg0->f4;
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if(arg0->f98==1 && (s32)arg0->f110!=0 && arg0->f11C==0) {
fn_80362950(lbl_805709A0);
fn_8036298C(lbl_805709A0,(s32)arg0+0x54);
fn_8036B730((s32)arg0->f110);
fn_80362968(lbl_805709A0);
}
}

void fn_8011ABC0(Obj803FD3A0 *arg0) {
    void fn_8011A8CC(Obj803FD3A0 *);
    M2C_UNK fn_8011AE58(Obj803FD3A0 *);
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void fn_801B3054(void *, s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    f32 fn_8036AF70(void *);
    extern void *lbl_8056FFC8;
    f32 var_f2;
    f32 var_f1;
    S8011ABC0_entry *entry;
    S801B3054 *p;
    s32 next;

    if (arg0->f4 & 0x08000000) {
        return;
    }
    if (!(arg0->f4 & 0x20000000)) {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        var_f1 = arg0->f9C - var_f2;
        arg0->f9C = var_f1;
        if (var_f1 <= lbl_805728D4) {
            fn_8011A8CC(arg0);
        }
        return;
    } else {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        var_f1 = arg0->f8C * var_f2 + arg0->f88;
        arg0->f88 = var_f1;
        if (((volatile Obj803FD3A0 *)arg0)->f50 & 2) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            if (var_f1 >= arg0->f90) {
                arg0->f8C = lbl_805728E0;
                arg0->f50 &= ~2;
            }
        }
        switch (arg0->f98) {
        case 0:
            if (arg0->f88 >= arg0->f94) {
                arg0->f88 = arg0->f94;
                if (!(arg0->f50 & 1)) {
                    fn_8011AE58(arg0);
                }
                if (!(arg0->f50 & 4)) {
                    arg0->f4 |= 0x08000000;
                }
            }
            break;
        case 1:
            fn_8036AF70(arg0->f110);
            if (((arg0->f94 >= lbl_805728D4) && (arg0->f88 >= arg0->f94)) ||
                (arg0->f88 > fn_8036AF70(arg0->f110) - lbl_805728D0)) {
                if ((u32)arg0->f118 >= (u32)arg0->f114 - 1) {
                    var_f1 = fn_8036AF70(arg0->f110) - lbl_805728D0;
                    arg0->f88 = var_f1;
                    fn_8036AF3C((s32)arg0->f110, var_f1);
                    if (!(arg0->f50 & 1)) {
                        fn_8011AE58(arg0);
                    }
                    if (arg0->f98 == 1) {
                        arg0->f11C = 1;
                    }
                    if (!(arg0->f50 & 4)) {
                        arg0->f4 |= 0x08000000;
                    }
                } else {
                    next = arg0->f118 + 1;
                    entry = (S8011ABC0_entry *)((u8 *)arg0->f10C + next * 0x1C);
                    arg0->f118 = next;
                    var_f1 = entry->f8;
                    arg0->f9C = var_f1;
                    arg0->f88 = var_f1;
                    fn_801B3A84((s32)arg0->f48, arg0->fF0);
                    if (entry->f4 != 0) {
                        p = (S801B3054 *)fn_801B3700(arg0->f48, entry->f4, arg0->fF0, 0);
                        if (p != NULL) {
                            p->fFC = arg0->f9C;
                            fn_801B3054(p, (s32)arg0->f110, -1);
                        }
                    }
                    arg0->f4 &= ~0x20000000;
                }
            } else {
                fn_8036AF3C((s32)arg0->f110, arg0->f88);
            }
            break;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
M2C_UNK fn_8011AE58(Obj803FD3A0 *arg0) {
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_801B3A84(s32,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801C19C8(void *, s32);
M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
f32 matrix[12];
UnkVec4_1045 copy;
s32 angles[4];
UnkVec4_1045 delta;
void *p;
if(arg0->f100>=0) ActorVt_ApplyEffect(arg0);
if(arg0->fF4) {
fn_803A1240(&delta,(u8*)arg0+0xE0,(u8*)arg0+0xD0);
*(UnkVec4_1045Words *)&copy = *(UnkVec4_1045Words *)&delta;
fn_80371F58(angles,&copy);
fn_8039E28C(matrix);
fn_8039E338(matrix,matrix,(u8*)arg0+0xD0);
fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
if(((Obj803FD3A0_f48 *)arg0->f48)->f94==5) fn_801B3A84((s32)arg0->f48,arg0->fF0);
p=fn_801B3700(arg0->f48,arg0->fF4,arg0->fF8,0);
if(p) {
fn_8039E270((u8*)p+0x114,matrix);
((T_fn_8011AE58_p *)p)->fE8|=2;
}
if(arg0->fFC) fn_801B3700(arg0->f48,arg0->fFC,arg0->fF8,0);
if(arg0->f104>-1) fn_801C19C8((void *)((s32)arg0->f48), arg0->f104);
arg0->f50|=1;
fn_801A5B18(arg0->f4C,20,0,0,1,lbl_805728D4);
}
}
#pragma global_optimizer reset

void fn_8011AFD0(Obj803FD3A0 *arg0, f32 arg1) {
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039E128(f32);
    Obj803F8594 *p;
    f32 r;
    f32 y;
    f32 z;
    f32 x;

    p = arg0->f4C;
    fn_801C8D28(p);
    r = M2C_FIELD(p, f32 *, 0x298) < arg1 ? arg1 : (p = arg0->f4C, fn_801C8D28(p), M2C_FIELD(p, f32 *, 0x298));
    z = arg0->fC8 + fn_8039E128(lbl_805728E4 * r) - r;
    y = arg0->fC4 + fn_8039E128(lbl_805728E4 * r) - r;
    x = arg0->fC0 + fn_8039E128(lbl_805728E4 * r) - r;
    arg0->fC4 = y;
    arg0->fC8 = z;
    arg0->fCC = lbl_805728D0;
    arg0->fC0 = x;
}

M2C_UNK fn_8011B0BC(Obj803FD3A0 *arg0) {
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
void fn_8039E9C0(void *,void *,s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8037EAF8(void *,void *,f32);
M2C_UNK fn_8036B194(s32,void *,void *,s32);
f32 matrix[12];
UnkVec4_1045 pos, copy;
Vec4i_ED64 angles;
UnkVec4_1045 delta, result;
void *owner;
switch(arg0->f98) {
case 0:
if(arg0->f120) {
fn_8039E28C((u8*)arg0+0x54);
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xC0);
fn_8039E9C0((u8*)arg0+0x54,(u8*)arg0+0x54,((Obj803FD3A0_f48 *)arg0->f48)->fF0);
fn_8037EAF8(((Obj803FD3A0_f10C *)arg0->f120)->f4,&pos,arg0->f88);
fn_803A1240(&result,&pos,(u8*)arg0+0xA0);
*(UnkVec4_1045Words *)&delta = *(UnkVec4_1045Words *)&result;
copy.x=delta.x; copy.y=delta.y; copy.z=delta.z; copy.w=delta.w;
fn_80371F58(&angles,&copy);
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).x=pos.x;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).y=pos.y;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).z=pos.z;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).w=pos.w;
arg0->fB0=angles.v[0];
arg0->fB4=angles.v[1];
arg0->fB8=angles.v[2];
arg0->fBC=angles.v[3];
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xA0);
fn_8039EA48((u8*)arg0+0x54,(u8*)arg0+0x54,arg0->fB0,arg0->fB4,arg0->fB8);
{ f32 w,z,y,x; x=arg0->fD0; y=arg0->fD4; z=arg0->fD8; w=arg0->fDC; arg0->fE0=x; arg0->fE4=y; arg0->fE8=z; arg0->fEC=w; }
fn_8039E528((u8*)arg0+0xD0,(u8*)arg0+0x54);
}
break;
case 1:
if(arg0->f10C) {
if(M2C_FIELD((u8*)arg0->f10C+arg0->f118*28,s32*,16)) {
fn_8039E28C((u8*)arg0+0x54);
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xC0);
fn_8039E9C0((u8*)arg0+0x54,(u8*)arg0+0x54,((Obj803FD3A0_f48 *)arg0->f48)->fF0);
} else {
owner=arg0->f48;
fn_801C8D28(owner);
fn_8039E270((u8*)arg0+0x54,(u8*)owner+0x150);
}
{ f32 w,z,y,x; x=arg0->fD0; y=arg0->fD4; z=arg0->fD8; w=arg0->fDC; arg0->fE0=x; arg0->fE4=y; arg0->fE8=z; arg0->fEC=w; }
fn_8036B194((s32)arg0->f110,matrix,(u8*)arg0+0x54,M2C_FIELD((u8*)arg0->f10C+arg0->f118*28,s32*,24));
fn_8039E528((u8*)arg0+0xD0,matrix);
}
break;
}
}

void fn_8011B300(Obj803FD3A0 *arg0) {
    M2C_UNK fn_8011AE58(Obj803FD3A0 *);
    M2C_UNK fn_801C8D28(void *);
    Obj803F8594 *temp_r31;

    temp_r31 = arg0->f4C;
    arg0->f50 = (s32) ((s32)arg0->f50 | 1);
    fn_801C8D28(temp_r31);
    arg0->fD0 = (f32) M2C_FIELD(temp_r31, f32 *, 0x29C);
    arg0->fD4 = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A0);
    arg0->fD8 = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A4);
    arg0->fDC = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A8);
    fn_8011AE58(arg0);
}

M2C_UNK fn_8011B370(s32 arg0, s32 arg1) {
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

void fn_8011B3D8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011B370(s32, s32);
    fn_8011B370(arg0 - 0x34, arg1);
}

void fn_8011B3E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011B450(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8011B450)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8011B450(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805728D0 = 1.0f;  /* 0x805728D0 */
extern const f32 lbl_805728D4 = 0.0f;  /* 0x805728D4 */
extern const f32 lbl_805728D8 = -1.0f;  /* 0x805728D8 */
extern const f32 lbl_805728DC = 0.5f;  /* 0x805728DC */
extern const f32 lbl_805728E0 = 1.5f;  /* 0x805728E0 */
extern const f32 lbl_805728E4 = 2.0f;  /* 0x805728E4 */

} /* extern "C" */
