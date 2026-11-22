/* Functions from 0x800AED0C to 0x800AF588, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803EC2F0.h"
#include "cls/Obj80439418.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803EC2B0: vtable lbl_803EC2B0 (auto/text_800AED0C.c); ctor/dtor fn_800AED0C, fn_800AEDE4; base Obj803DF4E0 */
#define Obj803EC2B0_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803EC2B0 { Obj803EC2B0_MEMBERS } Obj803EC2B0;
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct Obj80439418_f0 Obj80439418_f0;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define Obj80439418_f0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj80439418_f0 { Obj80439418_f0_MEMBERS };
extern const char lbl_803B9168[];
extern void *lbl_803EC2F0[];

s32 strlen();

M2C_UNK fn_8000FC28();

M2C_UNK fn_8000FC40();

M2C_UNK fn_8000ED4C(char *, ...);
void fn_800AF4F4(Obj803EC2F0 *);
void fn_8000ECA8(const void *, ...);
s32 fn_8037D194(void *, s32);
s32 fn_8001167C(s32, s32);
M2C_UNK sprintf(s32, void *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

M2C_UNK fn_8001169C(void *);

M2C_UNK fn_800179FC(s32, void *, ...);

M2C_UNK fn_80010E90(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

            

void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);

 

void * fn_800A81E0(void *arg0, s32 arg1);

s32 fn_800A8324(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_800A8400(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800A8570(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_800A8688(void *arg0);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

s32 fn_800AEDE4(Obj803EC2B0 *arg0, s32 arg1);
/* .data 803EC2B0-803EC2C0 */
void *lbl_803EC2B0[4] = {
    0, 0, &fn_800AEDE4, 0
};
M2C_UNK fn_800AED0C(Obj803EC2B0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);

    extern void *lbl_805709A0;
    S80362BB0 *mgr;
    u64 value;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC2B0;
    arg0->f0 = 0x47484347;
    fn_8000FC28();
    fn_8000FB90(arg1);
    arg0->f14 = (void *)(((S80362BB0_f120 *)((S80362BB0 *)lbl_805709A0)->f120)->f42);
    mgr = (S80362BB0 *)lbl_805709A0;
    fn_80362BB0(mgr);
    value = (u32)arg2;
    ((S80362BB0_f120 *)mgr->f120)->f42 = value & 0xFFFF;
    if (arg3) {
        arg0->f4 |= 0x8000;
        fn_80362950(lbl_805709A0);
    }
    if (arg4) {
        arg0->f4 |= 0x4000;
        fn_80363004(lbl_805709A0);
    }
    return (s32)arg0;
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_800AEDE4(Obj803EC2B0 *arg0, s32 arg1) {
extern u8 lbl_803DF4E0[];
extern void *lbl_805709A0;
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000D810(void *);
u64 value;
S80362BB0 *p;
if(arg0){
arg0->f10=lbl_803EC2B0;
if(arg0->f4&0x4000) fn_80363074(lbl_805709A0);
if(arg0->f4&0x8000) fn_80362968(lbl_805709A0);
p=(S80362BB0 *)lbl_805709A0;
value=(u32)arg0->f14;
fn_80362BB0(p);
((S80362BB0_f120 *)p->f120)->f42=value & 0xFFFF;
fn_8000FC40();
if(arg0){arg0->f10=lbl_803DF4E0;arg0->f0=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return (s32)arg0;
}
#pragma global_optimizer reset

void *fn_800AEEC0(Obj803EC2F0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK strcpy(s32, s32);
    s32 strlen(s32);

    void *var_r3;
    union {
        u32 word;
        struct {
            u32 valid : 1;
            u32 b : 2;
            u32 rest : 29;
        } bits;
    } flags;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC2F0;
    arg0->f34 = 0;
    arg0->f38 = arg4;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f60 = arg5;
    arg0->f64 = arg6;
    var_r3 = fn_8001787C(0x158);
    if (var_r3 != 0) {
        var_r3 = fn_800A81E0(var_r3, (s32)arg0);
    }
    arg0->f58 = var_r3;
    arg0->f5C = (void *)0;
    arg0->f3C = 0;
    if (arg2 != 0) {
        arg0->f3C = fn_80010E2C(strlen(arg2) + 1, 0);
        strcpy(arg0->f3C, arg2);
    }
    arg0->f40 = 0;
    if (arg3 != 0) {
        arg0->f40 = fn_80010E2C(strlen(arg3) + 1, 0);
        strcpy(arg0->f40, arg3);
    }
    arg0->f44 = 0;
    flags.word = arg0->f4;
    flags.bits.valid = 1;
    flags.bits.b = 0;
    arg0->f4 = flags.word;
    return arg0;
}

void *fn_800AEFCC(Obj803EC2F0 *arg0, s32 arg1) {

    void *p;

    if (arg0 != NULL) {
        p = (void *)arg0->f3C;
        arg0->f10 = lbl_803EC2F0;
        if (p != NULL) {
            fn_80010E90((s32) p, 0);
            arg0->f3C = (s32)NULL;
        }
        if ((void *)arg0->f40 != NULL) {
            fn_80010E90((s32) (void *)arg0->f40, 0);
            arg0->f40 = (s32)NULL;
        }
        if ((void *)arg0->f48 != NULL) {
            fn_8001169C((void *)arg0->f48);
            arg0->f48 = (s32)NULL;
        }
        p = arg0->f5C;
        if (p != NULL) {
            delete (DelObjC *) p;
            arg0->f5C = NULL;
        }
        if ((Obj803DFE00V *)arg0->f58 != NULL) {
            ((Obj803DFE00V *)arg0->f58)->m800074F8();
            arg0->f58 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800AF0D8(Obj803EC2F0 *arg0) {
    void *p;
    s32 v;
    u32 w;

    switch (arg0->f34) {
    case 0:
        arg0->f4 |= 0x80000000;
        sprintf((s32) ((u8 *) arg0 + 0x68), (void *) lbl_803B9168, arg0->f3C, arg0->f40);
        if (arg0->f38 != 0) {
            fn_800A8570(arg0->f58, (s32) arg0 + 0x68, 0, 0);
            arg0->f34 = 1;
        } else {
            arg0->f34 = 2;
        }
        break;
    case 1:
        p = arg0->f58;
        w = ((Obj80439418 *)p)->f4;
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                arg0->f34 = 2;
            } else if (w & 0x20000000) {
                arg0->f34 = 7;
            } else {
                arg0->f34 = 2;
            }
        }
        break;
    case 2:
        p = fn_8000D760(0x10);
        if (p != NULL) {
            p = fn_8037A0D0(p, (const char *) (void *)arg0->f3C, arg0->f40, 0);
        }
        arg0->f5C = p;
        if (fn_8037A394(p) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        fn_8037A3D8(arg0->f5C);
        arg0->f44 = 0x258;
        arg0->f34 = 3;
    case 3:
        if (fn_8037A394(arg0->f5C) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        p = arg0->f5C;
        w = (((Obj80439418 *)p)->f0 != NULL) ? (((Obj80439418_f0 *)((Obj80439418 *)p)->f0)->f4 & 0x80000000U) : 0;
        if (w != 0) {
            if (--arg0->f44 < 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        if (arg0->f64 != 0) {
            arg0->f4C = arg0->f64;
        } else {
            v = fn_8037A468(arg0->f5C);
            arg0->f4C = v;
            if (v == 0) {
                fn_800AF4F4(arg0);
                break;
            }
        }
        arg0->f54 = 0x1E;
        arg0->f34 = 4;
    case 4:
        v = fn_8001167C(arg0->f4C, fn_8037D194(arg0, 0));
        arg0->f48 = v;
        if (v == 0) {
            if (--arg0->f54 <= 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_8037A3FC(arg0->f5C, v, arg0->f60, arg0->f64);
        arg0->f44 = 0x258;
        arg0->f34 = 5;
    case 5:
        if (fn_8037A394(arg0->f5C) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        p = arg0->f5C;
        w = (((Obj80439418 *)p)->f0 != NULL) ? (((Obj80439418_f0 *)((Obj80439418 *)p)->f0)->f4 & 0x80000000U) : 0;
        if (w != 0) {
            if (--arg0->f44 < 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_800A8324(arg0->f58, arg0->f48, arg0->f4C, (s32) ((u8 *) arg0 + 0x68), arg0->f60, arg0->f64);
        arg0->f34 = 6;
    case 6:
        w = ((Obj80439418 *)arg0->f58)->f4;
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                fn_8000ECA8(lbl_803B9168 + 6);
            }
            w = arg0->f4;
            arg0->f34 = 10;
            arg0->f4 = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 7:
        v = fn_800A8688(arg0->f58);
        arg0->f4C = v;
        if (v == 0) {
            fn_800AF4F4(arg0);
            break;
        }
        arg0->f54 = 0x1E;
        arg0->f34 = 8;
    case 8:
        v = fn_8001167C(arg0->f4C, fn_8037D194(arg0, 0));
        arg0->f48 = v;
        if (v == 0) {
            if (--arg0->f54 <= 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_800A8400(arg0->f58, v, (s32) ((u8 *) arg0 + 0x68), arg0->f60, arg0->f64);
        arg0->f34 = 9;
    case 9:
        w = ((Obj80439418 *)arg0->f58)->f4;
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                arg0->f34 = 2;
                break;
            }
            w = arg0->f4;
            arg0->f34 = 10;
            arg0->f4 = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 11:
        if (arg0->f50 == 0) {
            fn_8000ED4C((char *) (lbl_803B9168 + 0x27));
            w = arg0->f4;
            arg0->f50 = 1;
            arg0->f4 = (w & 0x7FFFFFFF) | 0x40000000;
        }
        break;
    }
}

void fn_800AF4F4(Obj803EC2F0 *arg0) {

    DelObjC *owned = (DelObjC *)arg0->f5C;
    void *p;

    if (owned != NULL) {
        delete owned;
        arg0->f5C = NULL;
    }
    p = (void *)arg0->f48;
    if (p != NULL) {
        fn_8001169C(p);
        arg0->f48 = (s32)NULL;
    }
    fn_800179FC((s32) arg0, (void *) (lbl_803B9168 + 0x40), (u8 *) arg0 + 0x68);
    arg0->f34 = 2;
}

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

/* .data 803EC2F0-803EC328 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC2F0[14] = {
    0, 0, &fn_800AEFCC, &fn_803ABC60,
    &fn_803ABC64, &fn_800AF0D8, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9168-803B91D8 */
extern const char lbl_803B9168[112] = "%s/%s\0[GnuFile][War]Cache write error.\0[GnuFile]Critical error.\0[Gnk][War] %s File Read Error...Retrying.";

} /* extern "C" */
