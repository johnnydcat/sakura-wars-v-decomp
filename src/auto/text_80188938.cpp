/* Functions from 0x80188938 to 0x80189FE0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* Obj80405360: vtable lbl_80405360 (auto/text_80188938.cpp); ctor/dtor fn_80188938; base Obj80406F80 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj80405360 {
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
    u32 f48;
    struct Obj80406E20 *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
} Obj80405360;
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80407188.h"
/* S_Actor_SetPosFrom_80188938: first parameter of fn_801B3040 (as in cls/S_Actor_SetPosFrom_80188938.h; member types as this unit uses them) */
typedef struct S_Actor_SetPosFrom_80188938 {
    void *f0;
    s32 f4;
    s32 f8;
    u8 pC[0x8];
    u8 f14[0x8];
    u32 f1C;
    u8 p20[0x28];
    struct S801A0C20 *f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x4C];
    u32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x1C];
    u32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    f32 fFC;
    u8 p100[0x4];
    s32 f104;
    u8 p108[0x8];
    s32 f110;
    u8 f114[0x30];
    s32 f144;
    s32 f148;
    s32 f14C;
    u8 p150[0xCC];
    void *f21C;
} S_Actor_SetPosFrom_80188938;
#include "cls/Obj803DFE00.h"
/* Obj80406FD8: vtable lbl_80406FD8 (auto/text_801C1D1C.c); ctor/dtor fn_801C1D1C; alloc size 0xB4; base Obj803DFE00 (as in cls/Obj80406FD8.h; member types as this unit uses them) */
typedef struct Obj80406FD8 {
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
    void *f48;
    s32 f4C;
    void *f50;
    void *f54;
    s32 f58;
    f32 f5C;
    void *f60;
    f32 f64;
    s32 f68;
    u8 p6C[0x4];
    s32 f70;
    s32 f74;
    void *f78;
    s32 f7C;
    void *f80;
    void *f84;
    void *f88;
    void *f8C;
    void *f90;
    s32 f94;
    void *f98;
    s32 f9C;
    s32 fA0;
    u32 fA4;
    f32 fA8;
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    u8 pFC[0x378];
    f32 f474;
    f32 f478;
    f32 f47C;
    f32 f480;
    s32 f484;
    s32 f488;
    s32 f48C;
    s32 f490;
} Obj80406FD8;
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* Obj80406E20_f3D4: object pointed to by Obj80406E20.f3D4 (pointee struct, s52) */
#define Obj80406E20_f3D4_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    u8 p6C[0x4]; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0x4]; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94;
typedef struct Obj80406E20_f3D4 { Obj80406E20_f3D4_MEMBERS } Obj80406E20_f3D4;
/* S_Actor_SetPosFrom_80188938: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#include "cls/S8019C7D0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_80189F14_e T_fn_80189F14_e;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    u32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    struct T_lbl_8056FFBC_f64 *f64;
    u8 p68[0x1C0];
    u8 f228[0x18C];
    u32 f3B4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x240]; \
    s32 f240;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
typedef struct T_lbl_8056FFBC_f50 {
    u8 p0[0x20];
    struct T80189340_a_elem *f20;
    u8 p24[0x1D0];
    s32 f1F4;
} T_lbl_8056FFBC_f50;
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_Actor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_Actor_SetRotFrom_src { T_Actor_SetRotFrom_src_MEMBERS };
#define T_Actor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_Actor_SetPosFrom_src { T_Actor_SetPosFrom_src_MEMBERS };
#define T_fn_80189F14_e_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3BC]; \
    u32 f454;
struct T_fn_80189F14_e { T_fn_80189F14_e_MEMBERS };

typedef void Ret801C8D28;
typedef void Ret801C3E70;

void fn_801C2FA8(void *, s32, s32);

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern T_lbl_8056FF68 *lbl_8056FF68;
extern S8019C7D0 *lbl_8056FF88;

extern T_lbl_8056FF40 *lbl_8056FF40;

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void OSSleepTicks(s64);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

void fn_801A67E0(void *);
void fn_801B417C(void *, s32);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340(void *);

s32 fn_8019F8C0(void *);

static inline void Actor_fn_801B3A84(Obj80406E20 *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

s32 fn_801A60F4(void *);

Ret801C8D28 fn_801C8D28(void *);

void fn_801C19C8(void *,s32);
void fn_801CBE8C(void *);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline void Actor_v44(Obj80406E20V *p, s32 a, s32 b, s32 c) { p->m801BE074(a, b, c); }

static inline void Actor_SetRotFrom(Obj80406E20 *actor, const void *src) {
    ((S_Actor_SetPosFrom_80188938 *)actor)->fBC = ((T_Actor_SetRotFrom_src *)src)->f0;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fC0 = ((T_Actor_SetRotFrom_src *)src)->f4;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fC4 = ((T_Actor_SetRotFrom_src *)src)->f8;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fC8 = ((T_Actor_SetRotFrom_src *)src)->fC;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fA4 |= 0x02000000;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(Obj80406E20 *actor, const void *src) {
    ((S_Actor_SetPosFrom_80188938 *)actor)->fEC = ((T_Actor_SetPosFrom_src *)src)->f0;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fF0 = ((T_Actor_SetPosFrom_src *)src)->f4;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fF4 = ((T_Actor_SetPosFrom_src *)src)->f8;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fF8 = ((T_Actor_SetPosFrom_src *)src)->fC;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fA4 |= 0x02000000;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fB0 |= 0x40;
} 

void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

typedef struct const_void_80188938 {
    u8 p0[0xAC];
    const s32 fAC;
} const_void_80188938;
static inline s32 ActorHasFlag10(const_void_80188938 *arg0) {
    return arg0->fAC & 0x10;
}

M2C_UNK fn_8039E270(void *, s32);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

struct TrackObj {
    u8 pad[4];
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
};

s32 fn_801CC084(s32);

void fn_801BE33C(s32);

void *fn_80188938(Obj80405360 *arg0) {
    extern void *lbl_80405360[];
    M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);
    void *fn_800A6B60(void);
    s32 fn_801A672C(void *);
    void fn_801B417C(void *, s32);
    Obj80406E20 *obj;

    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    arg0->f10 = ((u8 *)lbl_80405360);
    arg0->f34 = ((u8 *)lbl_80405360) + 0x38;
    arg0->f0 = 0x41455241;
    arg0->f60 = 0;
    obj = arg0->f4C;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f70 = 0;
    arg0->f78 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    obj->fA4 |= 0x20;
    obj = (Obj80406E20 *)fn_800A6B60();
    obj->f18 |= 0x0EF08000;
    if (isUnset(((Obj80406808 *)arg0->f4C)->f94)) {
        fn_801B417C(arg0->f4C, 0x29CC);
    }
    if ((s32)((Obj80406808 *)arg0->f4C)->fAC & 0x20) {
        fn_801A672C(arg0->f4C);
    }
    return arg0;
}

void fn_80188A04(Obj80405360 *arg0) {
    void fn_80188A50(Obj80405360 *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    R_fn_800A6B60 *obj;

    fn_80188A50(arg0);
    obj = (R_fn_800A6B60 *)fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

void fn_80188A50(Obj80405360 *arg0) {
    Obj803DFE00V *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(arg0->f4C, 0x39);
    Actor_fn_801B3A84(arg0->f4C, 0x3B);
    Actor_fn_801B3A84(arg0->f4C, 0x3A);
    Actor_fn_801B3A84(arg0->f4C, 0x3C);
    fn_800B4568(((Obj80406808 *)arg0->f4C)->f21C, 8);
    fn_800B469C(((Obj80406808 *)arg0->f4C)->f21C, 8);
    owned = (Obj803DFE00V *)(arg0->f4C)->f228;
    if (owned != NULL) {
        delete owned;
        arg0->f4C->f228 = (s32)NULL;
    }
    owned4 = (DelObj4 *)(arg0->f4C)->f234;
    if (owned4 != NULL) {
        delete owned4;
        arg0->f4C->f234 = (s32)NULL;
    }
    fn_801B417C(arg0->f4C, 0x29CC);
    fn_801A67E0(arg0->f4C);
}

void fn_80188B44(Obj80405360 *arg0) {
void fn_801C04AC(void*,s32,s32);
Obj80406E20V *p;
s32 zero;
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x17);
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x18);
if(!arg0->f80) {
if(!arg0->f88) ((Obj80406808 *)arg0->f4C)->fAC&=~0x20;
p=(Obj80406E20V *)arg0->f4C;
if(((Obj80406E20 *)p)->f3B4==1 && !p->m801A8368(0,0)) fn_801C04AC(arg0->f4C,0,1);
arg0->f4C->f3D4 = 0;
p=(Obj80406E20V *)arg0->f4C;
if(ActorHasFlag10((const_void_80188938 *)p)) {
((Obj80406E20 *)p)->fAC&=~0x10;
((Obj80406E20V *)arg0->f4C)->m8019A3D0(14);
}
}
zero=isUnset(((Obj80406808 *)arg0->f4C)->f94);
if(zero) fn_801B417C(arg0->f4C,0x29CC);
}

s32 fn_801A6850();
void fn_80188C68(Obj80405360 *arg0) {
    s32 fn_801A60F4(void *);
    void fn_80189340(Obj80405360 *);
    void fn_80189900(Obj80405360 *);
    void fn_80189BD0(Obj80405360 *);
    void fn_80189C38(Obj80405360 *);
    void fn_80189EBC(Obj80405360 *);
    s32 fn_80188764();
    s32 fn_801B3688(void *, s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    void fn_801BE1A8(void *, s32, f32, f32);
    void fn_801BE378(void *, s32, s32, s32, s32, f32);
    void fn_801BE6E0(void *);
    void fn_801BE980(void *);
    void fn_801BFC14(void *);
    void fn_801C2F74(void *);
    void fn_801C2FA8(void *, s32, s32);
    Ret801C3E70 fn_801C3E70(void *);
    s32 fn_801C4220(void *);
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    void fn_8019FC44(s32, s32, f32);
    extern T_lbl_8056FF40 *lbl_8056FF40;
    extern S8019C7D0 *lbl_8056FF88;
    extern T_lbl_80570010 *lbl_80570010;
    extern const f32 lbl_80573320;
    extern const f32 lbl_80573324;
    extern const f32 lbl_80573328;
    extern const f32 lbl_8057332C;
    extern const f32 lbl_80573330;
    extern s32 lbl_805738F8;
    Obj80406FD8 *r3;
    void *r31;
    s32 r0;

    fn_803ABC60();
    if (!(arg0->f48 & 3)) {
        switch (arg0->f60) {
        case 0:
            if (arg0->f4C->f3D4 == 0) {
                arg0->f4C->f3D4 = ((M2C_UNK (*)(void))fn_801A60F4)();
                if (arg0->f4C->f3D4 == 0) {
                    fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
                    return;
                }
            }
            if (fn_801A6850() != 0) {
                fn_80189340(arg0);
                r3 = (Obj80406FD8 *)arg0->f4C;
                if (r3->fAC & 0x20) {
                    arg0->f60 = 3;
                    return;
                }
                arg0->f60 = arg0->f60 + 1;
            } else break;
            /* fall through */
        case 1:
            fn_80189900(arg0);
            arg0->f60 = arg0->f60 + 1;
            /* fall through */
        case 2:
            if (arg0->f84 == 0 && !(arg0->f48 & 0x11) &&
                arg0->f64 == 1) {
                r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
                if (r3->f64 >= lbl_80573324) {
                    fn_801BE1A8(arg0->f4C, 0x17, lbl_80573320, lbl_80573328);
                    arg0->f84 = 1;
                }
            }
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                r0 = 0;
            } else r0 = (lbl_8056FF40->f80 & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189BD0(arg0);
                fn_801BE1A8(arg0->f4C, 0x17, lbl_80573320, lbl_80573328);
                if (arg0->f64 == 0) {
                    r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
                    r3->f64 = lbl_8057332C;
                } else {
                    r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
                    r3->f64 = lbl_80573330;
                }
                if (arg0->f88 != 0) {
                    fn_801BE6E0(arg0->f4C);
                    arg0->f60 = 5;
                    return;
                }
                if ((void *)arg0->f80 != 0) {
                    arg0->f60 = 5;
                    return;
                }
                if (arg0->f64 != arg0->f68) {
                    fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                    arg0->f60 = 6;
                    return;
                }
                fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                arg0->f60 = 3;
                return;
            }
            if (fn_801B3688(arg0->f4C, arg0->f6C) != 0) {
                fn_80189BD0(arg0);
                if (arg0->f88 != 0) {
                    fn_801BE6E0(arg0->f4C);
                    arg0->f60 = 5;
                    return;
                }
                if ((void *)arg0->f80 != 0) {
                    arg0->f60 = 5;
                    return;
                }
                fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                if (arg0->f64 == arg0->f68) {
                    arg0->f60 = 3;
                    return;
                }
                arg0->f60 = 6;
                return;
            }
            break;
        case 3:
            if (arg0->f78 >= 0) {
                if (arg0->f64 == 0) {
                    r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
                    if (r3->f64 < lbl_8057332C) break;
                    goto advance3;
                } else {
                    r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
                    if (r3->f64 < lbl_80573330) break;
                }
            }
advance3:
            fn_80189C38(arg0);
            arg0->f60 = arg0->f60 + 1;
            /* fall through */
        case 4:
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                r0 = 0;
            } else r0 = (lbl_8056FF40->f80 & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189EBC(arg0);
                arg0->f60 = 5;
                return;
            }
            if (fn_801B3688(arg0->f4C, arg0->f74) != 0) {
                fn_80189EBC(arg0);
                arg0->f60 = arg0->f60 + 1;
            } else break;
            /* fall through */
        case 5:
            r31 = lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0;
            if ((void *)arg0->f80 == 0 && arg0->f88 == 0) {
                r3 = (Obj80406FD8 *)arg0->f4C;
                r3->fBC = r3->f474;
                r3->fC0 = r3->f478;
                r3->fC4 = r3->f47C;
                r3->fC8 = r3->f480;
                r3->fA4 |= 0x02000000;
                r3->fB0 |= 0x40;
                r3 = (Obj80406FD8 *)arg0->f4C;
                r3->fEC = r3->f484;
                r3->fF0 = r3->f488;
                r3->fF4 = r3->f48C;
                r3->fF8 = r3->f490;
                r3->fA4 |= 0x02000000;
                r3->fB0 |= 0x40;
                fn_801CAC58(arg0->f4C);
                fn_801CBE8C(arg0->f4C);
            }
            fn_801C3E70(r31);
            ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x4A);
            if (lbl_80570010 != 0) lbl_80570010->f58 &= ~2;
            fn_801B3A84((s32) arg0->f4C, arg0->f6C);
            fn_801B3A84((s32) arg0->f4C, arg0->f74);
            if ((void *)arg0->f80 != 0) {
                r3 = (Obj80406FD8 *)arg0->f4C;
                r3->fAC |= 0x10;
                r3 = (Obj80406FD8 *)arg0->f4C;
                r3->fAC |= 0x20;
                if (lbl_80570010 != 0) lbl_80570010->f58 |= 8;
                fn_801BE980(arg0->f4C);
                fn_801C2F74(r31);
                r3 = (Obj80406FD8 *)arg0->f80;
                fn_801C2FA8(r31, ((s32)r3->f90), 0);
            } else if ((void *)arg0->f80 == 0 && (((Obj80406808 *)arg0->f4C)->fAC & 0x10)) {
                fn_801BE378(arg0, 6, 0, 0, 0, lbl_80573320);
            } else if (arg0->f88 != 0) {
                fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
            } else {
                fn_801BFC14(arg0->f4C);
            }
            break;
        case 6:
            r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
            if (fn_801C4220(r3) != 0 && fn_801B3688(arg0->f4C, arg0->f6C) != 0) {
                r3 = (Obj80406FD8 *)(lbl_8056FF88 != 0 ? lbl_8056FF88->f88 : 0);
                r3->f4 &= 0xFFFFFFFB;
            }
            break;
        }
    }
}

void fn_801892E8(s32 arg0) {
    fn_801BE33C(arg0);
    if (arg0) return;
}

void fn_80189314(void *arg0) {
 fn_801BE340(arg0);
 if (arg0) return;
}

void fn_80189340(Obj80405360 *arg0);
typedef struct T80189340_a_elem {
    s32 f0;
    u8 p4[0x178];
} T80189340_a_elem;
void fn_80189340(Obj80405360 *arg0) {
    s32 fn_801C113C(void *);
    s32 fn_8019F8C0(void *);
    void *fn_80189F14(Obj80405360 *, s32, u32, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801CBE8C(void *);
    s32 fn_800B065C(s32);
    s32 fn_80020690(s32, s32, s32);
    void OSSleepTicks(s64);
    void *fn_8000D760(s32);
    void *fn_800AF588(void *, void *, void *);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void fn_800B43DC(void *, s32, void *);
    void fn_800B4614(void *, s32, void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_80570010 *lbl_80570010;
    void *a;
    void *p;
void *q;
    void *handle;
    T80189340_a_elem *table;
    s32 v;
    s32 r0;
    s32 r4v;

    arg0->f64 = fn_801C113C(arg0->f4C);
    table = lbl_8056FFBC->f50->f20;
    arg0->f68 = table[((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f84].f0 != 0;
    handle = (void *)((Obj80407188 *)(arg0->f4C)->f4BC)->f3C;
    p = fn_8000D760(0x7C);
    if (p != 0) {
        p = fn_800AF588(p, fn_800BE474(handle, 0), fn_800BE474(handle, 2));
    }
    arg0->f4C->f228 = (s32)p;
    while (fn_800B065C(arg0->f4C->f228) == 0) {
        OSSleepTicks((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    q = (void *) fn_8001BB14(0x3C);
    if (q != 0) {
        q = fn_8001E1F0(q, fn_800BE474(handle, 1));
    }
    arg0->f4C->f234 = (s32)q;
    fn_8001FB40(arg0->f4C->f234, (s32) fn_800BE474(handle, 3), 0);
    while (fn_80020690(arg0->f4C->f234, (s32) fn_800BE474(handle, 1), 0) == 0) {
        OSSleepTicks((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    fn_800B43DC(((Obj80406808 *)arg0->f4C)->f21C, 8, (void *)(arg0->f4C)->f228);
    fn_800B4614(((Obj80406808 *)arg0->f4C)->f21C, 8, (void *)(arg0->f4C)->f234);
    if ((((Obj80406808 *)arg0->f4C)->fAC & 0x20) == 0) {
        if (lbl_8056FFBC->f50 == 0) {
            v = 0;
        } else {
            v = lbl_8056FFBC->f50->f1F4;
        }
        ((Obj80406808 *)arg0->f4C)->fA0 += v;
        fn_801BFED8(arg0->f4C, 0);
    }
    fn_801CBE8C(arg0->f4C);
    if (lbl_80570010 != 0) {
        lbl_80570010->f58 |= 2;
    }
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x49);
    v = fn_8019F8C0((u8 *)&arg0->f34);
    r0 = ((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f80;
    r4v = ((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f84;
    if (v == 4) {
        if (r0 == 3 && r4v == 4) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 4 && r4v == 3) {
            arg0->f70 = -1;
        }
    } else if (v == 8) {
        if (r0 == 0 && r4v == 1) {
            arg0->f70 = 0;
        } else if (r0 == 1 && r4v == 0) {
            arg0->f78 = 0;
        }
    } else if (v == 18) {
        if (r0 == 0 && r4v == 2) {
            arg0->f70 = -1;
        } else if (r0 == 1 && r4v == 2) {
            arg0->f70 = -1;
        } else if (r0 == 2 && r4v == 0) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 2 && r4v == 1) {
            arg0->f70 = 2;
            arg0->f78 = -1;
        } else if (r0 == 3 && r4v == 0) {
            arg0->f70 = -1;
        } else if (r0 == 3 && r4v == 1) {
            arg0->f70 = -1;
        }
        if (r4v == 3) {
            arg0->f88 = 1;
        }
    } else if (v == 24) {
        if (r0 == 0 && r4v == 1) {
            arg0->f78 = -1;
        } else if (r0 == 1 && r4v == 0) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 1 && r4v == 2) {
            arg0->f78 = -1;
        } else if (r0 == 2 && r4v == 1) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        }
    }
    if ((((Obj80406808 *)arg0->f4C)->fAC & 0x20) == 0 && v == 6) {
        if ((r0 == 0 && r4v == 1) || (r0 == 1 && r4v == 0)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 3, 0);
        } else if ((r0 == 1 && r4v == 5) || (r0 == 5 && r4v == 1)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 4, 0);
        } else if ((r0 == 2 && r4v == 3) || (r0 == 3 && r4v == 2)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 0, 0);
        } else if ((r0 == 3 && r4v == 4) || (r0 == 4 && r4v == 3)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 1, 0);
        } else if (lbl_8056FF68->f240 == 0) {
            if ((r0 == 0 && r4v == 2) || (r0 == 2 && r4v == 0) ) {
                arg0->f80 = (s32) fn_80189F14(arg0, 0xBBC, 5, 0);
            } else if ((r0 == 1 && r4v == 3) || (r0 == 3 && r4v == 1)) {
arg0->f80=(s32)fn_80189F14(arg0,0xBBC,5,0);
}
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80189900(Obj80405360 *arg0) {
void *fn_801B3780(void*,s32,s32,s32,s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_801B4074(void*,s32,s32,s32);
void fn_8019FC44(s32,s32,f32);
void fn_801C410C(void*,s32,s32,s32);
extern s32 lbl_805738F8;
extern const f32 lbl_80573320;
u8 mtx[0x30];
Obj80406E20 *obj; Obj80406E20_f3D4 *data; S_Actor_SetPosFrom_80188938 *created; Obj80406FD8 *camera; Obj80406808 *actor;
s32 kind,idx,v;
f32 value;
if(arg0->f70<0)fn_8019FC44(lbl_805738F8,1,lbl_80573320);
else {
if(!arg0->f88){
Actor_SetRotFrom(arg0->f4C,(u8 *)(arg0->f4C)->f3D4+0x10);
Actor_SetPosFrom(arg0->f4C,(u8 *)(arg0->f4C)->f3D4+0x40);
}
if(!arg0->f64){arg0->f6C=0x39;kind=0x12;}
else {arg0->f6C=0x3B;kind=0x14;}
created=(S_Actor_SetPosFrom_80188938 *)fn_801B3780(arg0->f4C,lbl_8056FFBC->f64->f70,kind,arg0->f6C,1);
if(created){
idx=((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f88;
if(idx>=0)((TrackObj*)created->f14)->v03(idx,1);
created->f110 = 0x2328;
obj=arg0->f4C;fn_801C8D28(obj);
data=(Obj80406E20_f3D4 *)(arg0->f4C)->f3D4;
fn_8039EA48((s32)mtx,(s32)obj+0x150,data->f60,data->f64,data->f68);
fn_8039E270(created->f114,(s32)mtx);
created->fE8|=2;
}
fn_801B1148((s32)arg0->f4C,arg0->f6C,0,arg0->f70);
v=((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f90;
if(v>=0)fn_801B4074(arg0->f4C,arg0->f6C,v,1);
if(!(arg0->f48&0x11))Actor_v44((Obj80406E20V *)arg0->f4C,0x17,1,-1);
if(!(arg0->f48&0x101))fn_801C19C8(arg0->f4C,0x12);
}
fn_801B417C(arg0->f4C,0x29CC);
if(arg0->f64!=arg0->f68 && !arg0->f88){
camera=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f88:NULL);
actor=(Obj80406808 *)arg0->f4C;
fn_801C410C(camera,actor->f90,((Obj80406E20_f3D4 *)((Obj80406E20 *)actor)->f3D4)->f84,0);
camera=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f88:NULL);
camera->f4|=4;
}
if(!(((Obj80406808 *)arg0->f4C)->fAC&0x20)){
value=lbl_80573320;
camera=(Obj80406FD8 *)(lbl_8056FF88?lbl_8056FF88->f88:NULL);
camera->f64=value;
}
}
#pragma global_optimizer reset
void fn_801BE14C(void *, s32, f32);
void fn_80189BD0(Obj80405360 *arg0) {
    extern const f32 lbl_80573334;

    fn_801BE14C(arg0->f4C, 0x17, lbl_80573334);
    if (arg0->f64 == 1) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x17);
    }
    Actor_fn_801B3A84(arg0->f4C, arg0->f6C);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80189C38(Obj80405360 *arg0) {
struct Sub14Vt { u8 pad[4]; virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0; };
void fn_8019C7D0(void *, s32, s32);
s32 fn_801A62EC(void *, void *);
M2C_UNK fn_801BE754(s32);
void *fn_801B3780(void *,s32,s32,s32,s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
void fn_801B4074(void *, s32, s32, s32);
void fn_801B417C(void *, s32);
void fn_8019FC44(s32, s32, f32);
extern S8019C7D0 *lbl_8056FF88;
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern const s32 lbl_805738F0;
extern const f32 lbl_80573320;
extern const f32 lbl_80573338;
u8 mtx[0x30];
Obj80406E20 *obj;
Obj80406E20_f3D4 *data;
S_Actor_SetPosFrom_80188938 *created;
s32 kind;
s32 v;
s32 idx;
fn_8019C7D0(lbl_8056FF88,((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f84,0);
fn_801A62EC(arg0->f4C,(void *)(arg0->f4C)->f3D4);
if(((Obj80406808 *)arg0->f4C)->fAC&0x100) fn_801BE754((s32)arg0->f4C);
else fn_801C16CC((Obj80406E20V *)arg0->f4C,((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f84);
Actor_SetRotFrom(arg0->f4C,(u8 *)(arg0->f4C)->f3D4+0x20);
Actor_SetPosFrom(arg0->f4C,(u8 *)(arg0->f4C)->f3D4+0x50);
fn_801CBE8C(arg0->f4C);
if(arg0->f78<0) {
fn_8019FC44(lbl_805738F0,1,lbl_80573338);
return;
}
if(arg0->f68==0) { arg0->f74=0x3A; kind=0x13; }
else { arg0->f74=0x3C; kind=0x15; }
created=(S_Actor_SetPosFrom_80188938 *)fn_801B3780(arg0->f4C,lbl_8056FFBC->f64->f70,kind,arg0->f74,1);
if(created) {
idx=((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f8C;
if(idx>=0) ((Sub14Vt*)&created->f14)->v03(idx,1);
created->f110 = 0x2328;
obj=arg0->f4C;
fn_801C8D28(obj);
data=(Obj80406E20_f3D4 *)(arg0->f4C)->f3D4;
fn_8039EA48((s32)mtx,(s32)obj+0x150,data->f70,data->f74,data->f78);
fn_8039E270((u8*)&created->f114,(s32)mtx);
created->fE8|=2;
}
fn_801B1148((s32)arg0->f4C,arg0->f74,0,arg0->f78);
v=((Obj80406E20_f3D4 *)(arg0->f4C)->f3D4)->f94;
if(v>=0) fn_801B4074(arg0->f4C,arg0->f74,v,1);
if(!(arg0->f48&0x11)) Actor_v44((Obj80406E20V *)arg0->f4C,0x18,1,-1);
if(!(arg0->f48&0x101)) fn_801C19C8(arg0->f4C,0x13);
fn_801B417C(arg0->f4C,0x29CC);
fn_8019FC44(lbl_805738F0,1,lbl_80573320);
}
#pragma global_optimizer reset

void fn_80189EBC(Obj80405360 *arg0) {
    if (arg0->f68 == 1) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x18);
    }
    Actor_fn_801B3A84(arg0->f4C, arg0->f74);
}

void *fn_80189F14(Obj80405360 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void **p;
    T_fn_80189F14_e *e;
    u32 i;

    p = (void **) lbl_8056FFBC->f228;
    for (i = 0; i < lbl_8056FFBC->f3B4; i++, p++) {
        e = (T_fn_80189F14_e *)(*p);
        if (arg1 == e->f94 && arg2 == e->f454) {
            if (arg3 != 0) {
                arg3--;
            } else {
                return e;
            }
        }
    }
    return NULL;
}

M2C_UNK fn_80189F6C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if ((void *) arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824((void *) arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_80189FD8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80189F6C(s32, s32);
    fn_80189F6C(arg0 - 0x34, arg1);
}

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

static void fn_80197728(Obj80405360 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

extern const char lbl_803C2BB0[];

Ret801C3E70 fn_801C3E70(void *);

s32 fn_801A62EC(void *__restrict arg0, void *__restrict arg1);

s32 fn_801A672C(void *arg0);

void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801C4220(void *arg0);

void fn_801CAC58(void *arg0);

/* data (moved from auto_data/data_8040530C.c) */

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_80405360[22] = {
    0, 0, &fn_80189F6C, &fn_80188C68,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801892E8,
    &fn_803ABC74, &fn_80189314, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80188A04, 0, 0,
    &fn_80189FD8, &fn_8019A3D0, &fn_800F0240, &fn_80188B44,
    &fn_800F02DC, 0
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_80573320 = 0.0f;
extern const f32 lbl_80573324 = 55.0f;
extern const f32 lbl_80573328 = 0.33333334f;
extern const f32 lbl_8057332C = 145.0f;
extern const f32 lbl_80573330 = 120.0f;
extern const f32 lbl_80573334 = 1.0f;
extern const f32 lbl_80573338 = 10.0f;

} /* extern "C" */
