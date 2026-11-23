/* Functions from 0x801682DC to 0x80168DAC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EC724.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80403530: vtable lbl_80403530 (auto/text_801682DC.c); ctor/dtor fn_80168818; alloc size 0x50; base Obj803DFE00 */
#define Obj80403530_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    void * *f48; \
    void *f4C;
typedef struct Obj80403530 { Obj80403530_MEMBERS } Obj80403530;
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8056FF90 T_lbl_8056FF90;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8056FF90_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC;
struct T_lbl_8056FF90 { T_lbl_8056FF90_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    void *f98;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    s32 f0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };

extern void *lbl_805709A0;

extern T_lbl_8056FFBC *lbl_8056FFBC;

struct DelBase10 { u8 pad[0x10]; };
M2C_UNK fn_8000ED4C(const char *, ...);

s32 fn_800AF6DC(void *, void *, s32);
void *fn_8000D760(s32);
void *fn_800AF588(void *, s32, s32);
M2C_UNK fn_8000ECA8(const char *, ...);

void fn_80168C94(Obj80403530 *);

s32 fn_800B8BF4(void *, s32);
M2C_UNK fn_8039759C(void *, s32);
M2C_UNK fn_8039E2A8(void *, void *, void *);
M2C_UNK fn_8039E528(void *, void *);

struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};

extern T_lbl_8056FF88 *lbl_8056FF88;

M2C_UNK fn_8037D0E8(void *,M2C_UNK);

typedef struct T801685E8_arg0 {
    u8 p0[0x24];
    f32 f24;
    f32 f28;
    u8 p2C[0x14];
    s32 f40;
    s32 f44;
    u8 p48[0x60];
    f32 fA8;
    f32 fAC;
    u8 pB0[0x10];
    s32 fC0;
    s32 fC4;
    u8 pC8[0x4];
    s32 fCC;
    u32 fD0;
    u32 fD4;
    s32 fD8;
    s32 fDC;
} T801685E8_arg0;
/* Obj80403520Ex: Obj80403520 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj80403520Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    f32 f80; \
    s32 f84; \
    s32 f88; \
    u32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    void *fA0; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    s32 fB0; \
    u32 fB4; \
    u32 fB8; \
    struct Obj803EC4D8 *fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    u32 fD0; \
    u32 fD4; \
    s32 fD8; \
    s32 fDC;
typedef struct Obj80403520Ex { Obj80403520Ex_MEMBERS } Obj80403520Ex;
void *fn_801682DC(Obj80403520Ex *arg0) {
    M2C_UNK fn_800B9868(void *, s32, s32);
    extern void *lbl_80403520[];

    fn_800B9868(arg0, 1, 1);
    arg0->f10 = lbl_80403520;
    arg0->f0 = 0x54544153;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->fB0 = 0x7F;
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fBC = 0;
    arg0->fC0 = -1;
    arg0->fC4 = -1;
    arg0->fC8 = -1;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = -1;
    arg0->fDC = -1;
    return arg0;
}

void *fn_80168378(void *arg0, s32 arg1) {
    M2C_UNK fn_800B9988(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B9988(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801683D0(Obj80403520Ex *arg0) {
    u8 sp48[0x30];
    u8 sp18[0x30];
    f32 sp8[4];
    VModel *model;
    u8 *mtx;
    s32 bone;

    if (!(arg0->f4 & 0x40000000)) {
        model = ((VModel*)arg0->fBC);
        if (model != NULL) {
            model->slot4();
            mtx = (u8 *) model + 0x44;
            if (((u32)arg0->fA4) & 0x10) {
                bone = ((VModel*)arg0->fBC)->slot3(arg0->fC8);
            } else {
                bone = arg0->fC4;
            }
            fn_8039759C(sp48, fn_800B8BF4(((void*)arg0->fBC), bone));
            fn_8039E2A8(sp18, mtx, sp48);
            fn_8039E528(sp8, sp18);
            arg0->f24 = sp8[0] + arg0->fA8;
            arg0->f28 = sp8[1] + arg0->fAC;
        }
    }
}

M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
M2C_UNK fn_800BA014(void *);

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801684B0(Obj80403520Ex *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_800BA014(void *);
    S80362BB0 *mgr;
    u64 val;
    u64 prev;
    Obj80403520Ex *self;
    S80362BB0 *mgr2;
    s32 flags;

    self = arg0;
    flags = arg0->fA4;
    if ((flags & 1) || (((s32)arg0->f4) & 0x40000000)) return;
    prev = 0;
    if (flags & 2) {
        mgr = (S80362BB0 *)lbl_805709A0;
        val = ((u32)arg0->fB0);
        prev = ((S80362BB0_f120 *)mgr->f120)->f42;
        fn_80362BB0(mgr);
        ((S80362BB0_f120 *)mgr->f120)->f42 = val & (u64)0xFFFF;
    }
    if (self->fA4 & 4) {
        ((volatile Obj80403520Ex *)self)->fA4 &= ~4; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        fn_800B9CC8(self, 0, 0, self->f1C, self->f20, ((s32)self->fB4), 0);
    }
    if (self->fA4 & 8) {
        ((volatile Obj80403520Ex *)self)->fA4 &= ~8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        fn_800B9CC8(self, 0, 0, self->f1C, self->f20, ((s32)self->fB8), 1);
    }
    fn_800BA014(self);
    if (self->fA4 & 2) {
        mgr2 = (S80362BB0 *)lbl_805709A0;
        fn_80362BB0(mgr2);
        ((S80362BB0_f120 *)mgr2->f120)->f42 = prev & (u64)0xFFFF;
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801685E8(T801685E8_arg0 *arg0,s32 arg1,s32 arg2) {
s32 fn_80168760(Obj803EC724 *,void *,...);
void fn_800B9C4C(void *);
s32 fn_800BC29C(void *,s32,s32);
s32 fn_800BC65C(void *,s32,s32);
s32 fn_800B071C(void *,s32);
s32 fn_800B0A58(void *,s32,s32,s32);
extern const char lbl_803C0B80[];
s32 tmp[2]; s32 result; s32 resource;
if(arg1==0)return fn_80168760((Obj803EC724 *)arg0, (void *)(lbl_803C0B80));
resource=arg1;
fn_800B9C4C(arg0);
if(fn_800BC29C(arg0,resource,arg2)==0)return fn_80168760((Obj803EC724 *)arg0, (void *)(((char *)lbl_803C0B80)+0x21));
if(fn_800BC65C(arg0,resource,arg2)==0)return fn_80168760((Obj803EC724 *)arg0, (void *)(((char *)lbl_803C0B80)+0x54));
arg0->fCC=arg2;
arg0->fA8=arg0->f24;
arg0->fAC=arg0->f28;
arg0->fD0=arg0->f40;
arg0->fD4=arg0->f44;
fn_800B071C(tmp,resource);
arg0->fD8=fn_800B0A58(tmp,arg2,0x13,0);
result=fn_800B0A58(tmp,arg2,0x14,0);
arg0->fDC=result;
arg0->fC4=result;
arg0->fC0=arg0->fD8;
return 1;
}
#pragma pop

void fn_80168720(Obj80403520Ex *arg0, u32 arg1) {
    if ((u32) arg0->fB4 != arg1) {
        arg0->fB4 = arg1;
        arg0->fA4 = (s32) (arg0->fA4 | 4);
    }
}

void fn_80168740(Obj80403520Ex *arg0, u32 arg1) {
    if ((u32) arg0->fB8 != arg1) {
        arg0->fB8 = arg1;
        arg0->fA4 = (s32) (arg0->fA4 | 8);
    }
}

s32 fn_80168760(Obj803EC724 *arg0, void *fmt, ...) {
M2C_UNK fn_8021AC84(char *, void *, va_list);
va_list ap;
char buf[0x200];
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_8000ED4C(buf);
arg0->f4|=0x40000000;
return 0;
}

void *fn_80168818(Obj80403530 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    extern void *lbl_80403530[];
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s32 *p;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80403530;
    arg0->f34 = ((u8 *)lbl_80403530) + 0x38;
    arg0->f0 = 0x20315342;
    p = (s32 *) ((u8 *) ((void *)lbl_8056FFBC) + 0x50);
    arg0->f48 = (void * *)p;
    arg0->f4C = 0;
    *p = 0;
    return arg0;
}

void fn_80168898(Obj80403530 *arg0) {
    fn_80168C94(arg0);
    arg0->f18 = (u32)(s32) (((s32)arg0->f18) | 0x80000000);
}

typedef struct T801688D0_e {
    u8 p0[0x8];
    s32 f8;
} T801688D0_e;
typedef struct T801688D0_e_2 {
    u8 p0[0x98];
    void *f98;
} T801688D0_e_2;
typedef struct T801688D0_e_3 {
    u8 p0[0x98];
    void *f98;
} T801688D0_e_3;
s32 fn_801688D0(Obj80403530 *arg0, u32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80168DAC(void *);
    s32 fn_800BE474(s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8000E67C(s32, s32);
    s32 fn_80168F60(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801CCFB4(void *, s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_80184E94(void *, s32);
    M2C_UNK fn_8018401C(void *, s32);
    M2C_UNK fn_8019DFC4(s32);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern T_lbl_8056FF90 *lbl_8056FF90;
    extern const char lbl_803C0C08[];
    void *bufA;
    void *bufB;
    u32 *b;
    u32 *a;
    u32 size;
    u32 hi;
    u32 lo;
    void *p;
    s32 list;
    u32 sizeB;
    struct {void *p;} manager, storage;

    bufA = NULL;
    bufB = NULL;
    if (arg1 == NULL || *arg1 != 0x42533120) goto fail;
    if (*arg0->f48 == NULL) {
        p = fn_8000D760(0xB9C);
        if (p) p = fn_80168DAC(p);
        *arg0->f48 = p;
    } else {
        return 0;
    }
    a = (u32 *)fn_800BE474((s32)arg1, 4);
    b = (u32 *)fn_800BE474((s32)arg1, 5);
    hi = a[2];
    lo = a[1];
    size = (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000))) +
           (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000)));
    if (size == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    bufA = fn_8037CF7C(size, 0);
    if (bufA == NULL) goto fail;
    fn_8037EDD0((s32)bufA, (s32)a, size);
    fn_8000E67C(0x97, (s32)bufA);
    lo = b[1];
    hi = b[2];
    sizeB = (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000))) +
           (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000)));
    if (sizeB == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    bufB = fn_8037CF7C(sizeB, 0);
    if (bufB == NULL) goto fail;
    fn_8037EDD0((s32)bufB, (s32)b, sizeB);
    fn_8000E67C(0x97, (s32)bufB);
    fn_80168F60(*((s32*)arg0->f48), (s32)bufA, (s32)bufB);
    if (bufA) {
        fn_8037D0E8(bufA, 0);
        bufA = NULL;
    }
    if (bufB) {
        fn_8037D0E8(bufB, 0);
        bufB = NULL;
    }
    size = fn_801CCFB4(arg1, 3);
    if (size > lbl_8056FF90->fC) {
        fn_8000ED4C(lbl_803C0C08);
        goto fail;
    }
    fn_8037EDD0(lbl_8056FF90->f8, (s32)arg1, size);
    manager.p = lbl_8056FF88;
    storage.p = lbl_8056FF90;
    list = ((T801688D0_e *)storage.p)->f8;
    fn_80184E94(manager.p ? ((T801688D0_e_2 *)manager.p)->f98 : NULL, fn_800BE474(list, 1));
    fn_80184E94(lbl_8056FF88 ? lbl_8056FF88->f98 : NULL, fn_800BE474(list, 2));
    fn_80184E94(lbl_8056FF88 ? lbl_8056FF88->f98 : NULL, fn_800BE474(list, 3));
    p = fn_8000D760(0x7C);
    if (p) p = fn_800AF588(p, 0, 0);
    arg0->f4C = p;
    if (p == NULL) goto fail;
    arg1 = (u32 *)fn_800BE474((s32)arg1, 6);
    if (!fn_800AF6DC(arg0->f4C, (void *)fn_800BE474(list, 0), (s32)arg1)) goto fail;
    if (fn_800BE474(list, 1) && (lbl_8056FF88 ? lbl_8056FF88->f98 : NULL)) {
        fn_8018401C(lbl_8056FF88 ? ((T801688D0_e_3 *)(*(void * const *)&lbl_8056FF88))->f98 : NULL, fn_800BE474(list, 1));
    } else {
        fn_8019DFC4(0);
        lbl_8056FFBC->f0 = 1;
    }
    fn_8000ECA8(lbl_803C0C08 + 0x2B);
    return 1;
fail:
    fn_8000ED4C(lbl_803C0C08 + 0x4B);
    if (bufA) fn_8037D0E8(bufA, 0);
    if (bufB) fn_8037D0E8(bufB, 0);
    return 0;
}

void fn_80168C94(Obj80403530 *arg0) {
    Obj803DF4E0V *owned;

    owned = *((Obj803DF4E0V**)arg0->f48);
    if (owned != NULL) {
        delete owned;
        *arg0->f48 = NULL;
    }
    owned = ((Obj803DF4E0V*)arg0->f4C);
    if (owned != NULL) {
        delete owned;
        arg0->f4C = NULL;
    }
}

s32 fn_80168D1C(void *arg0) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    extern T_lbl_8056FF90 *lbl_8056FF90;
    return fn_800BE474(lbl_8056FF90->f8, 2);
}

void fn_80168D2C(void) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    extern T_lbl_8056FF90 *lbl_8056FF90;

    fn_800BE474(lbl_8056FF90->f8, 3);
}

void *fn_80168D3C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80168DA4(s32 arg0, s32 arg1) {
    void *fn_80168D3C(void *, s32);
    fn_80168D3C((void *) (arg0 - 0x34), arg1);
}

void *fn_80168DAC(void *);

s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2);

/* data (moved from auto_data/data_804034CC.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80403520[4] = {
    0, 0, &fn_80168378, 0
};
void *lbl_80403530[20] = {
    0, 0, &fn_80168D3C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80168898, 0, 0,
    &fn_80168DA4, &fn_8019A3D0, &fn_800F0240, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C0B80[136] = "[SLG][SlgArmsText] pCnk is NULL.\000[SLG][SlgArmsText] GnuTextGtpaInitParam it failed.\000[SLG][SlgArmsText] GnuTextGtpaPrint it failed.";
extern const char lbl_803C0C08[112] = "[Error][SLG][BS1] File size is over memory\000[SLG][BS1 ] Load BS1 completed.\000[Error][SLG][BS1 ] Load BS1 failed.";

} /* extern "C" */
