/* Functions from 0x80373770 to 0x803750B8, a part of text_80373770.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439390.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80374E8C_arg0 { u8 p0[0x40]; u32 f40; u8 p44[0x50]; s32 f94; } Vfn_80374E8C_arg0;
typedef struct Vfn_80374CF4_0 { u8 p0[0x48]; s32 f48; u8 p4C[0xC]; s32 f58; } Vfn_80374CF4_0;
typedef struct Vfn_80374CF4_arg0 { u8 p0[0x64]; Obj804395E4V *f64; } Vfn_80374CF4_arg0;
typedef struct Vfn_8037486C_arg0 { u8 p0[0x24]; void*f24; u8 p28[0x14]; void*f3C; u8 p40[0x8]; void*f48; u8 p4C[0x10]; s32 f5C; u8 p60[0x4]; s32 f64; } Vfn_8037486C_arg0;
typedef struct Vfn_803745D0_1 { u64 f0; } Vfn_803745D0_1;
typedef struct Vfn_80374378_0 { u8 p0[0x48]; union { s32 f48; void *f48_1; }; } Vfn_80374378_0;
typedef struct Vfn_80374204_0 { u8 p0[0x48]; union { s32 f48; u8*f48_1; }; } Vfn_80374204_0;
typedef struct Vfn_8037413C_0 { u8 p0[0x48]; s32 *f48; } Vfn_8037413C_0;
typedef struct Vfn_8037404C_arg0 { u8 p0[0x30]; void *f30; } Vfn_8037404C_arg0;
typedef struct Vfn_8037404C_temp_r4 { u8 p0[0x34]; void *f34; } Vfn_8037404C_temp_r4;
typedef struct Vfn_80373D78_arg0 { u8 p0[0x24]; void *f24; u8 p28[0x14]; void *f3C; u8 p40[0x1C]; s32 f5C; u8 p60[0x4]; void *f64; } Vfn_80373D78_arg0;
typedef struct Vfn_80373D78_1 { s64 f0; } Vfn_80373D78_1;
typedef struct Vfn_80373B24_0 { u8 p0[0x4]; s32 f4; } Vfn_80373B24_0;
typedef struct Vfn_80373918_arg0 { u8 p0[0x14]; s32 f14; s32 f18; u8 p1C[0x10]; s32 f2C; u8 p30[0x4]; void *f34; } Vfn_80373918_arg0;
/* S803610E8: first parameter of fn_80374E1C; merged: S803744A8 */
#define S803610E8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S803610E8 { S803610E8_MEMBERS } S803610E8;
/* S80373AEC: first parameter of fn_80373AEC */
#define S80373AEC_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80373AEC { S80373AEC_MEMBERS } S80373AEC;
/* S803744B8: first parameter of fn_803744B8, fn_803744FC */
#define S803744B8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x5C]; \
    void *f64; \
    u8 p68[0x10]; \
    u32 f78;
typedef struct S803744B8 { S803744B8_MEMBERS } S803744B8;
/* Obj80439380: vtable lbl_80439380 (auto/text_80373770.c); ctor/dtor fn_80373918, fn_80373A10; alloc size 0x44; base Obj803DF4E0 */
#define Obj80439380_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439380 { Obj80439380_MEMBERS } Obj80439380;
/* S80373D78_p1: pointer type inferred from use (tinf): fn_80373D78:arg1, fn_8037404C:temp_r5, fn_803745D0:arg1, fn_8037486C:arg1 */
#define S80373D78_p1_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C; \
    void *f20; \
    void *f24; \
    u8 p28[0x10]; \
    s32 f38;
typedef struct S80373D78_p1 { S80373D78_p1_MEMBERS } S80373D78_p1;
/* S80373D78_src: pointer type inferred from use (tinf): fn_80373D78:src */
#define S80373D78_src_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S80373D78_src { S80373D78_src_MEMBERS } S80373D78_src;
/* S803745D0_p2: pointer type inferred from use (tinf): fn_803745D0:arg2 */
#define S803745D0_p2_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
typedef struct S803745D0_p2 { S803745D0_p2_MEMBERS } S803745D0_p2;
/* S80375028_obj: pointer type inferred from use (tinf): fn_80375028:obj */
#define S80375028_obj_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80375028_obj { S80375028_obj_MEMBERS } S80375028_obj;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80373D78_p T_fn_80373D78_p;
typedef struct T_fn_803744FC_arg1 T_fn_803744FC_arg1;
typedef struct T_fn_8037486C_slot T_fn_8037486C_slot;
typedef struct T_fn_80373D78_src T_fn_80373D78_src;
typedef struct T_fn_803745D0_p T_fn_803745D0_p;
#define T_fn_80373D78_p_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_80373D78_p { T_fn_80373D78_p_MEMBERS };
#define T_fn_803744FC_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_803744FC_arg1 { T_fn_803744FC_arg1_MEMBERS };
#define T_fn_8037486C_slot_MEMBERS \
    u8 p0[0x48]; \
    struct T_fn_803745D0_p *f48;
struct T_fn_8037486C_slot { T_fn_8037486C_slot_MEMBERS };
#define T_fn_80373D78_src_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x38]; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x1C]; \
    s32 f64; \
    u8 p68[0x74]; \
    s16 fDC; \
    s16 fDE; \
    s16 fE0;
struct T_fn_80373D78_src { T_fn_80373D78_src_MEMBERS };
#define T_fn_803745D0_p_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_803745D0_p { T_fn_803745D0_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037486C_slot_2 T_fn_8037486C_slot_2;
#define T_fn_8037486C_slot_2_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
struct T_fn_8037486C_slot_2 { T_fn_8037486C_slot_2_MEMBERS };

typedef s64 Counter80570A20;

M2C_UNK fn_80379EB8(void *, ...);

u32 fn_8037EF34(u32);

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct DisplayObj {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2C];
    u8 unk68[1];
} DisplayObj;

M2C_UNK fn_8036A57C(s32, s32);

void fn_8037D0E8(s32, s32);
void *fn_8000D760(s32);

M2C_UNK fn_8000D810(void *);

#pragma dont_inline on

void * fn_8036C9D0(void *arg0, void *arg1);

#pragma push

extern u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

void fn_80371920(void *arg0);

void fn_8037195C(void *arg0);

s32 fn_80372410(s32 arg0, s32 arg1);

s32 fn_803724A4(void);

#pragma dont_inline off

void fn_803733D0(s32 arg0, s32 arg1);

static inline s32 fn_80373770_init(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_80373918(Obj80439380 *, s32, s32, s32, s32);
    extern void *lbl_80570A28;
    void *var_r3;

    if (lbl_80570A28 != NULL) {
        fn_8036A57C(3, 0x16);
        return 0;
    }
    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = fn_80373918((Obj80439380 *)var_r3, arg0, arg1, arg2, arg3);
    }
    lbl_80570A28 = var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x17);
    return 0;
}

s32 fn_80373770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80372410(s32, s32);
    s32 result;

    result = fn_80373770_init(arg0, arg1, arg2 + 4, arg3 - 4);
    if (result != 0) {
        result = fn_80372410(arg0, arg2);
    }
    return result;
}

s32 fn_80373838(void) {
    extern void *lbl_80570A28;
    s32 result;

    result = fn_803724A4();
    if (lbl_80570A28 != NULL) {
        delete (Obj803DF4E0V *)lbl_80570A28;
        lbl_80570A28 = NULL;
    } else {
        fn_8036A57C(3, 0x18);
        result = 0;
    }
    return result;
}

s32 fn_803738AC(void) {
    return 0;
}

s32 fn_803738B4(void) {
    M2C_UNK fn_8036A57C(s32, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = ((s32)((Obj80439380 *)lbl_80570A28)->f14);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

void fn_80373900(void) {
    extern void *lbl_80570A28;
    if ((void *) lbl_80570A28 != NULL) {
        ((Obj80439380 *)lbl_80570A28)->f30 = 1;
    }
}

void * fn_80373918(Obj80439380 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void *fn_80373918(Obj80439380 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_8000D760(s32);
    void *fn_80380FF4(void *, s32, s32, s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void * lbl_80439380[];
    void *var_r3;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439380;
    arg0->f0 = 0x53585448;
    ((Vfn_80373918_arg0 *)arg0)->f14 = arg1;
    ((Vfn_80373918_arg0 *)arg0)->f18 = 0;
    arg0->f1C = 0;
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f28 = 0;
    ((Vfn_80373918_arg0 *)arg0)->f2C = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    var_r3 = fn_8000D760(0x34);
    if (var_r3 != NULL) {
        var_r3 = fn_80380FF4(var_r3, arg3, arg4, 1, arg2);
    }
    ((Vfn_80373918_arg0 *)arg0)->f34 = var_r3;
    if (var_r3 == NULL) {
        arg0->f4 |= 0x40000000;
        fn_8036A57C(4, 0x17);
        return arg0;
    }
    return arg0;
}

void *fn_80373A10(Obj80439380 *arg0, s32 arg1) {
    extern void * lbl_80439380[];
    extern u8 lbl_803DF4E0[];
    Obj803DF4E0V *child;

    if (arg0 != NULL) {
        child = (Obj803DF4E0V *)arg0->f34;
        arg0->f10 = lbl_80439380;
        if (child != NULL) {
            delete child;
            arg0->f34 = 0;
        }
        if (arg0->f1C != 0 || arg0->f24 != 0 || (s32)arg0->f18 != 0) {
            fn_8036A57C(3, 0x19);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80373AEC(S80373AEC *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        fn_8037D2CC(temp_r3, arg1, 0);
    } else {
        fn_8037CF7C(arg1, 0);
    }
}

void fn_80373B0C(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg1, 0);
}

void fn_80373B18(s32 arg0, s32 arg1) {
    void fn_8037D174(void *, s32);

    fn_8037D174((void *) arg1, 0);
}

s32 fn_80373B24(s32 arg0, s32 arg1) {
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_80374E8C(s32, s32);
    M2C_UNK fn_8039FF94(void *, s32);
    s32 i;
    s32 *p;

    if (((Obj80439390 *)arg0)->f40 == 0) {
        fn_8036A57C(3, 0x30);
        return 0;
    }
    p = (s32 *)((Obj80439390 *)arg0)->f44;
    for (i = 0; i < ((Obj80439390 *)arg0)->f3C; i++, p++) {
        if (!(((Vfn_80373B24_0 *)(*p))->f4 & 0x20000000)) {
            fn_80374E8C(*p, arg1);
        }
    }
    fn_8039FF94((void *)((Obj80439390 *)arg0)->f40, ((Obj80439390 *)arg0)->f3C);
    return 1;
}

s32 fn_80373BCC(u32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    u32 type = arg0 & 0xF00;
    *arg1 = 0;
    switch (type) {
    case 0x800:
        *arg4 = 4;
        *arg2 = 4;
        *arg3 = 0;
        *arg1 = 0;
        break;
    case 0x900:
        *arg4 = 8;
        *arg2 = 8;
        *arg3 = 0;
        *arg1 = 1;
        break;
    default:
        switch (arg0 & 0xFF) {
        case 7:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 2:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        case 3:
            return 0;
        case 0x10:
            *arg4 = 8;
            *arg1 = 1;
            break;
        case 0x11:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 0x12:
            return 0;
        case 0x13:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        default:
            return 0;
        }
        if (type == 0) {
            *arg2 = *arg4;
            *arg3 = 0;
        } else if (*arg1 != 0) {
            return 0;
        }
        break;
    }
    switch (arg0 & 0xF000) {
    case 0x2000:
        break;
    case 0:
        if (*arg1 != 0) *arg1 |= 0x80;
        break;
    case 0x3000:
        if (*arg1 != 0) *arg1 |= 0x40;
        break;
    default:
        if (*arg1 != 0) return 0;
        break;
    }
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void *fn_80373D78(Obj80439390 *arg0, void *arg1, s32 arg2) {
    void *fn_8000D760(s32);
    void *fn_8036C9D0(void *, void *);
  void fn_803981D4(void *);
    void fn_80398268(void *);
    void fn_8037195C(void *);
    void fn_8037404C(void *);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    extern void * lbl_80439390[];
    extern Counter80570A20 lbl_80570A20;
    extern s32 lbl_80570A24;
    u8 *src;
    s32 off;
    void *obj;
    void *p;
    void *q;
    s64 id;
    s32 i;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439390;
    arg0->f0 = 0x55585448;
    ((Vfn_80373D78_arg0 *)arg0)->f3C = arg1;
    arg0->f38 = 0;
    arg0->f44 = ((T_fn_80373D78_src *)((void *)arg2))->f44;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f58 = 0;
    ((Vfn_80373D78_arg0 *)arg0)->f5C = 0;
    arg0->f40 = ((T_fn_80373D78_src *)((void *)arg2))->f40;
    arg0->f60 = 0;
    arg0->fDC = ((T_fn_80373D78_src *)((void *)arg2))->fDC;
    arg0->fDE = ((T_fn_80373D78_src *)((void *)arg2))->fDE;
    arg0->fE0 = ((T_fn_80373D78_src *)((void *)arg2))->fE0;
    arg0->fE4 = 1;
    id = ((Vfn_80373D78_1 *)(&lbl_80570A20))->f0++;
    arg0->f54 = (s32)id;
    arg0->f50 = (s32)(id >> 32);
    if (((T_fn_80373D78_src *)((void *)arg2))->f64 != 0) {
        obj = fn_8000D760(0x40);
        if ((s32)obj != 0) {
            obj = fn_8036C9D0(obj, ((void *)((T_fn_80373D78_src *)((void *)arg2))->f64));
        }
        ((Vfn_80373D78_arg0 *)arg0)->f64 = obj;
        if ((s32)obj == 0) {
            fn_8036A57C(3, 0x28);
            arg0->f4 |= 0x40000000;
            return arg0;
        }
    } else {
        ((Vfn_80373D78_arg0 *)arg0)->f64 = NULL;
    }
    fn_803981D4((u8 *)arg0 + 0x68);
    fn_80398268((u8 *)arg0 + 0xC4);
    fn_8037195C(arg0);
    fn_8037404C(arg0);
    ((Vfn_80373D78_arg0 *)arg0)->f24 = (u8 *)arg0 + 0x14;
    for (src=(u8*)arg2, i = 0, off = 0; i < 2; i++, src+=4, off += 4) {
        if (((S80373D78_src *)src)->f48 != 0) {
            p = (void *)((u8 *)arg0 + off);
            q = (void *)((s32 (*)(s32, s32))fn_80373B18)(arg0->f3C, ((S80373D78_src *)src)->f48);
            ((T_fn_80373D78_p *)p)->f48 = (s32)q;
            if ((s32)q == 0) {
                fn_8036A57C(3, 0x20);
                arg0->f4 |= 0x40000000;
                return arg0;
            }
        }
    }
    fn_8037EDD0((u8 *)arg0 + 0x68, (u8 *)arg2 + 0x68, 0x5C);
    fn_8037EDD0((u8 *)arg0 + 0xC4, (u8 *)arg2 + 0xC4, 0x18);
    if (fn_80398380((u8 *)arg0 + 0x68) != 0) {
        arg0->f4 |= 0x800;
    }
    if (fn_8039838C((u8 *)arg0 + 0xC4) != 0) {
        arg0->f4 |= 0x400;
    }
    if (((T_fn_80373D78_src *)((void *)arg2))->f4 & 0x2000) {
        arg0->f4 |= 0x2000;
    } else {
        arg0->f4 &= ~0x2000;
    }
    ((S80373D78_p1 *)((s32 *)arg0->f3C))->f38 += 1;
    arg0->f4 |= 0x1000;
    return arg0;
}
#pragma global_optimizer reset

void fn_80373FB8(ChainObj *arg0) {
    ChainObj *temp_r4;

    if (arg0->flags & 0x80) {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk1C = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        } else {
            arg0->owner->unk20 = arg0->prev;
        }
    } else {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk24 = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        }
    }
}

void fn_8037404C(void *arg0);

void fn_8037404C(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;
    S80373D78_p1 *temp_r5;

    if ((s32)((Obj80439390 *)arg0)->f4 & 0x80) {
        temp_r5 = (S80373D78_p1 *)(void *)((Obj80439390 *)arg0)->f3C;
        temp_r4 = temp_r5->f1C;
        ((Vfn_8037404C_arg0 *)arg0)->f30 = temp_r4;
        if (temp_r4 == NULL) {
            temp_r5->f20 = arg0;
        } else {
            ((Vfn_8037404C_temp_r4 *)temp_r4)->f34 = arg0;
        }
        ((Obj80439390 *)arg0)->f34 = 0;
        ((S80373D78_p1 *)(void *)((Obj80439390 *)arg0)->f3C)->f1C = arg0;
        return;
    }
    temp_r4_2 = ((S80373D78_p1 *)(void *)((Obj80439390 *)arg0)->f3C)->f24;
    ((Vfn_8037404C_arg0 *)arg0)->f30 = temp_r4_2;
    if (temp_r4_2 != NULL) {
        ((Vfn_8037404C_temp_r4 *)temp_r4_2)->f34 = arg0;
    }
    ((Obj80439390 *)arg0)->f34 = 0;
    ((S80373D78_p1 *)(void *)((Obj80439390 *)arg0)->f3C)->f24 = arg0;
}

s32 fn_803740B8(ChainObj *arg0) {
    return 0;
}
#pragma pop

s32 fn_803740C0(ChainObj *arg0) {
    if (!(arg0->flags & 0x80)) {
        return 1;
    }
    if ((arg0->unk40 & 0xFF000000) != 0xF2000000) {
        fn_803740B8(arg0);
    }
    fn_80373FB8(arg0);
    arg0->flags &= ~0x20000000;
    arg0->flags &= ~0x10F0;
    fn_8037404C(arg0);
    return 1;
}

s32 fn_8037413C(void *arg0, s32 arg1, s32 arg2) {
    s32 *p;

    if (((u32)((Obj80439390 *)arg0)->f40 & 0xFF000000) != 0xF4000000) {
        return 0;
    }
    fn_803740C0((ChainObj *)arg0);
    p = ((Vfn_8037413C_0 *)((u8 *) arg0 + ((Obj80439390 *)arg0)->f44 * 4))->f48;
    if (p == NULL) {
error:
        fn_8036A57C(3, 0x32);
        return 0;
    }
    *p = arg1;
    if (((u32)((Obj80439390 *)arg0)->f40 & 0xF0000) == 0x10000) {
        p = ((Vfn_8037413C_0 *)((u8 *) arg0 + (1 - ((Obj80439390 *)arg0)->f44) * 4))->f48;
        if (p == NULL) {
            goto error;
        }
        *p = arg2;
    }
    return 1;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_80374204(Obj80439390 *arg0,void *arg1,void *arg2) {
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 s32 fn_803983B8(void *);
 s32 fn_803983C0(void *);
 s32 sizeB,sizeA;
 s32 height;
 u8 *data;
 if(!(u32)arg0->f40 || !((Vfn_80374204_0 *)((u8*)arg0+(u32)arg0->f44*4))->f48) {fn_8036A57C(3,0x2B);return 0;}
 if(arg1 && (arg0->f4&0x8000)) {fn_8036A57C(3,0x1F);return 0;}
 if(arg2 && (arg0->f4&0x4000)) {fn_8036A57C(3,0x1F);return 0;}
 if(((u32)arg0->f40&0xF0000)!=0x10000) fn_803740C0((ChainObj*)arg0);
 sizeA=(arg0->fDC*arg0->fE0)/8;
 sizeB=arg0->fDE*fn_803983B8((u8*)arg0+0x68);
 height=fn_803983C0((u8*)arg0+0x68);
 sizeB=(u32)(height*sizeB)>>3;
 data=((Vfn_80374204_0 *)((u8*)arg0+(u32)arg0->f44*4))->f48_1;
 if(((u32)arg0->f40&0xFF000000)==0xF4000000) data=*(u8**)data;
 if(sizeA && arg2) fn_8037EDD0(data,arg2,sizeA);
 if(sizeB && arg1) fn_8037EDD0(data+sizeA,arg1,sizeB);
 return 1;
}
#pragma pop

s32 fn_80374378(Obj80439390 *arg0) {
    s32 fn_803983B8(void *);
    s32 fn_803983C0(void *);
    s32 temp_r30;
    s32 temp_r29;
    s32 lod;
    void *p;
    DisplayObj *obj;

    if (arg0->f40 == 0
        || ((Vfn_80374378_0 *)((u8 *) arg0 + arg0->f44 * 4))->f48 == 0) {
        fn_8036A57C(3, 0x2C);
        return 0;
    }
    if (arg0->f4 & 0x8000) {
        fn_8036A57C(3, 0x1F);
        return 0;
    }
    obj = (DisplayObj *) arg0;
    temp_r29 = (arg0->fDC * arg0->fE0) / 8;
    temp_r30 = arg0->fDE * fn_803983B8((u8 *) arg0 + 0x68);
    lod = fn_803983C0(obj->unk68);
    if (((u32) (lod * temp_r30) >> 3) == 0) {
        goto err;
    }
    if (((u32)arg0->f40 & 0xF0000) != 0x10000) {
        fn_803740C0((ChainObj *) arg0);
    }
    arg0->f4 |= 0x8000;
    p = ((Vfn_80374378_0 *)((u8 *) arg0 + arg0->f44 * 4))->f48_1;
    if (((u32)arg0->f40 & 0xFF000000) == 0xF4000000) {
        p = *(void **) p;
    }
    return (s32) p + temp_r29;
err:
    fn_8036A57C(3, 0x29);
    return 0;
}

void fn_803744A8(S803610E8 *arg0) {
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

s32 fn_803744B8(S803744B8 *arg0) {
    s32 flags = arg0->f4;

    if (!(flags & 0x800)) {
        return 0;
    }
    if (flags & 0x400) {
        return 0;
    }
    return arg0->f78 <= 1;
}

s32 fn_803744FC(S803744B8 *arg0, void *arg1) {
    Obj804395E4V *child;
    void *var_r3;

    if (fn_803744B8(arg0) == 0) {
        fn_8036A57C(3, 0x26);
        return 0;
    }
    child = ((Obj804395E4V *)arg0->f64);
    if (child != NULL) {
        child->slot3();
        arg0->f64 = NULL;
    }
    if (((T_fn_803744FC_arg1 *)arg1)->f4 & 0x40000000) {
        fn_8036A57C(3, 0x27);
        return 0;
    }
    var_r3 = fn_8000D760(0x40);
    if (var_r3 != NULL) {
        var_r3 = fn_8036C9D0(var_r3, arg1);
    }
    arg0->f64 = var_r3;
    if (var_r3 == NULL) {
        fn_8036A57C(3, 0x28);
        return 0;
    }
    return 1;
}

void fn_80398268(void *);

void fn_8039B1D8(void *);
u32 fn_8039B1D0(void);
void fn_803983C8(void *, void *, s32);

void * fn_803745D0(Obj80439390 *arg0, S80373D78_p1 *arg1, S803745D0_p2 *arg2, s32 arg3);

void *fn_803745D0(Obj80439390 *arg0, S80373D78_p1 *arg1, S803745D0_p2 *arg2, s32 arg3) {
M2C_UNK fn_8036A57C(s32,s32);
void fn_803981D4(void*);void fn_80398268(void*);
void fn_8037195C(void*);void fn_8037404C(void*);

void fn_8039B1D8(void*);u32 fn_8039B1D0(void);
void fn_803983C8(void*,void*,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern void * lbl_80439390[];
extern Counter80570A20 lbl_80570A20;
void *p;
s32 size;
u32 a,b,magic,a2,b2;
u64 id;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=lbl_80439390;
arg0->f0=0x55585448;
((Vfn_8037486C_arg0 *)arg0)->f3C=arg1;
arg0->f38=0;
arg0->f44=0;
arg0->f48=0;
arg0->f4C=0;
arg0->f58=0;
((Vfn_8037486C_arg0 *)arg0)->f5C=0;
((Vfn_8037486C_arg0 *)arg0)->f64=0;
arg0->f40=0;
arg0->fDC=0;
arg0->fDE=0;
arg0->fE0=0;
arg0->f60=0;
fn_803981D4((u8*)arg0+0x68);fn_80398268((u8*)arg0+0xC4);
fn_8037195C(arg0);fn_8037404C(arg0);
((Vfn_8037486C_arg0 *)arg0)->f24=(u8*)arg0+0x14;
magic=arg2->f0;
if(magic!=fn_8037EF34(0x48545346)) {
fn_8036A57C(3,0x1D);arg0->f4|=0x40000000;return arg0;
}
fn_8039B1D8((void*)arg2);
if(fn_8039B1D0()==0x47424958) {
b=arg2->f8;a=arg2->f4;
size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))+32;
p=((void*(*)(void*,s32))fn_80373AEC)((void *)arg0->f3C,size);
((Vfn_8037486C_arg0 *)arg0)->f48=p;
if(!p){fn_8036A57C(3,0x20);arg0->f4|=0x40000000;return arg0;}
p=(u8*)p+16;((Vfn_8037486C_arg0 *)arg0)->f48=p;arg0->f58=16;
fn_803983C8(p,(void*)arg2,size-16);
} else {
b2=arg2->f8;a2=arg2->f4;
size=(((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000)))+(((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000)));
p=((void*(*)(void*,s32))fn_80373AEC)((void *)arg0->f3C,size);
((Vfn_8037486C_arg0 *)arg0)->f48=p;
if(!p){fn_8036A57C(3,0x20);arg0->f4|=0x40000000;return arg0;}
fn_8037EDD0(p,(void*)arg2,size);
}
arg0->fE4=0;
fn_803733D0((s32)arg0,arg0->f48);
id=((Vfn_803745D0_1 *)(&lbl_80570A20))->f0++;
arg0->f54=(u32)id;arg0->f50=id>>32;
if(arg3)arg0->f4|=0x2000;
else arg0->f4&=~0x2000;
((S80373D78_p1 *)((void *)arg0->f3C))->f38++;
arg0->f4|=0x1000;
return arg0;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void *fn_8037486C(Obj80439390 *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
 void fn_803981D4(void*);void fn_80398268(void*);void fn_8037195C(void*);void fn_8037404C(void*);
 s32 fn_80373BCC(s32,s32*,s32*,s32*,s32*);
 void fn_80398434(void*);
 s32 fn_803985B8(void*,s32,s32,s32,s32);
 s32 fn_803984B8(void*,s32,s32,s32,s32,s32);
 s32 fn_80398380(void*);s32 fn_8039838C(void*);
 M2C_UNK fn_8037EDD0(void*,void*,s32);
 extern void * lbl_80439390[];
 extern const char lbl_803D9DF0[];
 extern Counter80570A20 lbl_80570A20;
 s32 d,c,b,a;
 s32 count,headerSize;
 u32 dataSize;
 s32 size;
 u32 type;
 s32 i,total;
 void *p;
 s64 id;
 s32 off;
 s32 offset;
 void *slot;
 arg0->f4=0;
 arg0->f8=0;
 arg0->fC=0;
 arg0->f10=lbl_80439390;
 arg0->f0=0x55585448;
 ((Vfn_8037486C_arg0 *)arg0)->f3C=arg1;
 arg0->f38=0;
 arg0->f44=0;
 arg0->f48=0;
 arg0->f4C=0;
 arg0->f58=0;
 ((Vfn_8037486C_arg0 *)arg0)->f5C=0;
 ((Vfn_8037486C_arg0 *)arg0)->f64=0;
 arg0->f40=0;
 arg0->fDC=0;
 arg0->fDE=0;
 arg0->fE0=0;
 arg0->fE4=1;
 fn_803981D4((u8*)arg0+0x68);fn_80398268((u8*)arg0+0xC4);
 fn_8037195C(arg0);fn_8037404C(arg0);
 type=(u32)arg4&0xFF000000;
 ((Vfn_8037486C_arg0 *)arg0)->f24=(u8*)arg0+0x14;
 count=((arg4&0xF0000)==0x10000)+1;
 if(type==0xF2000000){
 arg5=0;arg6=0;dataSize=0;headerSize=0;
 fn_80398434((u8*)arg0+0x68);
 }else if(type==0xF3000000){
 if(!fn_80373BCC(arg4,&a,&c,&b,&d)){
 fn_80379EB8((u8 *)lbl_803D9DF0);arg0->f4|=0x40000000;return arg0;
 }
 id=lbl_80570A20++;
 arg0->f54=(s32)id;arg0->f50=(s32)(id>>32);
 arg0->fDC=d;arg0->fDE=c;arg0->fE0=b;
 if(!fn_803985B8((u8*)arg0+0x68,a,arg2,arg3,0)){
 fn_80379EB8((u8 *)lbl_803D9DF0+0x14);arg0->f4|=0x40000000;return arg0;
 }
 if(arg0->f74){
 p=((void*(*)(void*,s32))fn_80373AEC)((void *)arg0->f3C,arg0->f74);
 ((Vfn_8037486C_arg0 *)arg0)->f48=p;arg0->f94=p;
 }
 }else{
 if(!fn_80373BCC(arg4,&a,&c,&b,&d)){
 fn_80379EB8((u8 *)lbl_803D9DF0);arg0->f4|=0x40000000;return arg0;
 }
 headerSize=(d*b)/8;dataSize=(u32)(arg3*(arg2*c))>>3;
 total=headerSize+dataSize;size=20;if(type!=0xF4000000)size=total;
 for(i=0,off=0;i<count;off+=4,i++){
 slot=(u8*)arg0+off;
 p=((void*(*)(void*,s32))fn_80373AEC)((void *)arg0->f3C,size);
 ((T_fn_8037486C_slot_2 *)slot)->f48=p;
 if(!p){
 offset=i*4;
 while(i>0){
 --i;offset-=4;
 if(((Vfn_80374CF4_0 *)((u8*)arg0+offset))->f48){
 fn_80373B0C(arg0->f3C,((Vfn_80374CF4_0 *)((u8*)arg0+offset))->f48-((Vfn_80374CF4_0 *)((u8*)arg0+offset))->f58);
 ((Vfn_80374CF4_0 *)((u8*)arg0+offset))->f48=0;
 }
 }
 fn_80379EB8((u8 *)lbl_803D9DF0+0x32);arg0->f4|=0x40000000;return arg0;
 }
 if(type==0xF4000000)((T_fn_803745D0_p *)p)->f10=0;
 }
 id=lbl_80570A20++;
 arg0->f54=(s32)id;arg0->f50=(s32)(id>>32);
 arg0->fDC=d;arg0->fDE=c;arg0->fE0=b;
 if(!fn_803984B8((u8*)arg0+0x68,a,arg2,arg3,0,arg5)){
 fn_80379EB8((u8 *)lbl_803D9DF0+0x47);arg0->f4|=0x40000000;return arg0;
 }
 }
 if(fn_80398380((u8*)arg0+0x68))arg0->f4|=0x800;
 if(fn_8039838C((u8*)arg0+0xC4))arg0->f4|=0x400;
 if(type!=0xF4000000){
 if(headerSize&&arg6)fn_8037EDD0((void *)arg0->f48,(void*)arg6,headerSize);
 if(dataSize&&arg5)fn_8037EDD0((u8*)((void *)arg0->f48)+headerSize,(void*)arg5,dataSize);
 }
 arg0->f40=arg4;
 if(arg7)arg0->f4|=0x2000;else arg0->f4&=~0x2000;
 ((S80373D78_p1 *)((void *)arg0->f3C))->f38++;
 arg0->f4|=0x1000;
 return arg0;
}
#pragma pop

void *fn_80374CF4(Obj80439390 *arg0, s32 arg1) {
    void fn_80398398(void *);
    void fn_803983A0(void *);
    extern void * lbl_80439390[];
    extern u8 lbl_803DF4E0[];
    Obj804395E4V *child;
    s32 offset;
    s32 i;

    if (arg0 != NULL) {
        arg0->f10 = lbl_80439390;
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            if (((Vfn_80374CF4_0 *)((void *)((u32)arg0 + offset)))->f48 != 0) {
                fn_80373B0C(arg0->f3C,
                            ((Vfn_80374CF4_0 *)((void *)((u32)arg0 + offset)))->f48
                                - ((Vfn_80374CF4_0 *)((void *)((u32)arg0 + offset)))->f58);
            }
        }
        child = ((Vfn_80374CF4_arg0 *)arg0)->f64;
        if (child != NULL) {
            child->slot3();
        }
        if ((s32)arg0->f4 & 0x800) {
            fn_80398398((u8 *)arg0 + 0x68);
        }
        if ((s32)arg0->f4 & 0x400) {
            fn_803983A0((u8 *)arg0 + 0xC4);
        }
        fn_80373FB8((ChainObj *)arg0);
        fn_80371920(arg0);
        ((S80373D78_p1 *)((s32 *)arg0->f3C))->f38 -= 1;
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80374E1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80374E8C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_8039FF94(void *, s32);
    s32 flags = ((S803610E8 *)arg0)->f4;

    if ((flags & 0x8000) || (flags & 0x4000)) {
        fn_8036A57C(3, 0x1F);
        return 0;
    }
    fn_80374E8C(arg0, arg1);
    if (((S803610E8 *)arg0)->f4 & 0x1000) {
        fn_8039FF94((u8 *)arg0 + 0x24, 1);
    }
    return 1;
}

M2C_UNK fn_80374E8C(s32 arg0, s32 arg1);

M2C_UNK fn_80374E8C(s32 arg0, s32 arg1) {
    s32 fn_80374378(Obj80439390 *);
    void fn_803744A8(S803610E8 *);
    s32 fn_803744B8(S803744B8 *);
    M2C_UNK fn_8039840C(void *, void *, void *);
    void *temp;

    if ((((Vfn_80374E8C_arg0 *)arg0)->f40 & 0xFF000000) == 0xF3000000) {
        if (((S803744B8 *)arg0)->f4 & 0x400) {
            fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, (u8 *)arg0 + 0xC4);
        } else {
            fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
        }
    } else if (fn_803744B8((S803744B8 *)arg0) != 0 &&
               (temp = ((S803744B8 *)arg0)->f64) != NULL) {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68,
                    (u8 *)((Obj80439270 *)temp)->f3C + 0x3C);
    } else if (((S803744B8 *)arg0)->f4 & 0x400) {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, (u8 *)arg0 + 0xC4);
    } else if ((((Vfn_80374E8C_arg0 *)arg0)->f40 & 0xFF000000) == 0xF4000000) {
        ((Vfn_80374E8C_arg0 *)arg0)->f94 = fn_80374378((Obj80439390 *)arg0);
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
        fn_803744A8((S803610E8 *)arg0);
    } else {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
    }
    return 1;
}

s32 fn_80374F9C(const s32 *arg0) {
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);

    if (arg0[0x40 / 4] == 0) {
        fn_8036A57C(2, 0x23);
    }
    return arg0[0x40 / 4];
}

s32 fn_80374FE0(void *arg0) {
    s32 fn_803983A8(void *);
    s32 fn_803983B0(void *);

    return fn_803983B0((u8 *)arg0 + 0x68) + fn_803983A8((u8 *)arg0 + 0xC4);
}

void *fn_80375028(s32 *arg0) {
    s32 fn_8039828C(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);
    u8 *obj = (u8 *)arg0[0];

    if (fn_8039828C(obj + 0x68, obj + 0xC4, arg0[1]) == 0) {
        fn_8036A57C(3, 0x1B);
        return NULL;
    }
    if (fn_80398380(obj + 0x68) != 0) {
        ((S80375028_obj *)obj)->f4 |= 0x800;
    }
    if (fn_8039838C(obj + 0xC4) != 0) {
        ((S80375028_obj *)obj)->f4 |= 0x400;
    }
    return obj;
}

void fn_8037D174(void *arg0, s32 arg1);

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

void * fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma push

#pragma pop

void *lbl_80439380[4] = {
    0, 0, &fn_80373A10, 0
};
void *lbl_80439390[4] = {
    0, 0, &fn_80374CF4, 0
};

extern const char lbl_803D9DF0[0x68] = "Bad texture format.\0Buffer texture cannot create.\0Texture buffer full.\0Memory texture cannot create.";

} /* extern "C" */
