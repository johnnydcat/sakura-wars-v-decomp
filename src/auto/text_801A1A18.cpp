/* Functions from 0x801A1A18 to 0x801A21C8, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803ED438.h"
#include "cls/S801A67E0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801A1A18: first parameter of fn_80197728 */
#define S_fn_80197728_801A1A18_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A1A18 { S_fn_80197728_801A1A18_MEMBERS } S_fn_80197728_801A1A18;
/* S_fn_801A1DEC_InRange_801A1A18: first parameter of fn_801A1DEC_InRange */
#define S_fn_801A1DEC_InRange_801A1A18_MEMBERS \
    u8 p0[0x80]; \
    struct S_fn_801A1DEC_InRange_801A1A18_f80 *f80;
typedef struct S_fn_801A1DEC_InRange_801A1A18 { S_fn_801A1DEC_InRange_801A1A18_MEMBERS } S_fn_801A1DEC_InRange_801A1A18;
/* Obj804062B0: vtable lbl_804062B0 (auto/text_801A1A18.cpp); ctor/dtor fn_801A1A18; alloc size 0x50; base Obj803DFE00 */
#define Obj804062B0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    Obj803ED5F8 *f4C;
typedef struct Obj804062B0 { Obj804062B0_MEMBERS } Obj804062B0;
/* S801A1DEC_p: pointer type inferred from use (tinf): fn_801A1DEC:p, fn_801A1F48:p, fn_801A1FB8:p */
#define S801A1DEC_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    u32 f18;
typedef struct S801A1DEC_p { S801A1DEC_p_MEMBERS } S801A1DEC_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S_fn_801A1DEC_InRange_801A1A18_f80 S_fn_801A1DEC_InRange_801A1A18_f80;
typedef struct T_fn_801A216C_b T_fn_801A216C_b;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x5C]; \
    void *f5C; \
    u8 p60[0x4]; \
    void *f64; \
    void *f68;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x54]; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S_fn_801A1DEC_InRange_801A1A18_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct S_fn_801A1DEC_InRange_801A1A18_f80 { S_fn_801A1DEC_InRange_801A1A18_f80_MEMBERS };
#define T_fn_801A216C_b_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801A216C_b { T_fn_801A216C_b_MEMBERS };

s32 fn_800116AC(void);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_801C128C(void *);

void *fn_800A6B60(void);

void *fn_8001787C(s32);

s32 fn_80188764(void);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

M2C_UNK fn_8000ECA8(const char *, ...);

s32 fn_801CC084(s32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801A1A18 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 fn_8019CEF0(void *arg0, s32 *arg1);

extern const char lbl_803C2BB0[];

extern void fn_800F0240();
void *fn_801A1A9C(void *arg0, s32 arg1);
void fn_801A1B04(Obj804062B0 *arg0);
void fn_801A1B70(Obj804062B0 *arg0);
void fn_801A21C0(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804062B0[20] = {
    0, 0, &fn_801A1A9C, &fn_801A1B70,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A1B04, 0, 0,
    &fn_801A21C0, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x804062B0 size 0x50 */

void *fn_801A1A18(Obj804062B0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    
    extern const char lbl_803C2CC0[];

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_804062B0;
    arg0->f34 = lbl_804062B0 + 14;
    arg0->f0 = 0x454D5353;
    arg0->f48 = 0;
    arg0->f4C = 0;
    fn_8000ECA8(lbl_803C2CC0);
    return arg0;
}

void *fn_801A1A9C(void *arg0, s32 arg1) {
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

void fn_801A1B04(Obj804062B0 *arg0) {
    extern const char lbl_803C2CC0[];
    Obj80406E20V *owned;

    fn_8000ECA8(lbl_803C2CC0 + 0x1E, lbl_803C2CC0);
    owned = ((Obj80406E20V *)arg0->f4C);
    if (owned != NULL) {
        owned->m800074F8();
        arg0->f4C = 0;
    }
    arg0->f18 |= 0x80000000;
}

typedef struct Obj803ED5F8_801A1A18 {
    u8 p0[0x3F8];
    s32 f3F8;
} Obj803ED5F8_801A1A18;
void fn_801A1B70(Obj804062B0 *arg0) {
s32 fn_801A1DEC(void); void fn_801A1F48(void); void fn_801A1FB8(void);
s32 fn_800D9798(void); s32 fn_800D97D4(void);
s32 fn_800116AC(void);
void *fn_800DA24C(void *,void *,s32,s32,s32);
M2C_UNK fn_8000ED4C(char *,...);
extern const char lbl_803C2CC0[];
extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

Obj803ED5F8 *p; u32 size; s32 active;
if(arg0->f4&0x40000000) return;
switch(arg0->f48) {
case 0:
if(!fn_801A1DEC()) break;
if(!lbl_8056FF40 || !fn_80188764()) active=0;
else active=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x41000ULL)!=0;
if(!active) break;
p=(Obj803ED5F8 *)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C;
if(p) {
size=fn_8019CEF0(p,(s32*)(fn_800D9798()+0x980))+0x980;
if(size>(u32)fn_800D97D4()) { fn_8000ED4C((char*)lbl_803C2CC0+0x35,size,fn_800D97D4()); return; }
fn_8000ECA8(lbl_803C2CC0+0x71,size,fn_800D97D4());
}
p=(Obj803ED5F8 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(((Obj803ED5F8_801A1A18 *)p)->f3F8!=6) fn_801A5B18(p,6,0,0,1,0.0f);
p=(Obj803ED5F8 *)fn_8001787C(0xCC);
if(p) p=(Obj803ED5F8 *)fn_800DA24C(p,arg0,fn_800116AC(),4,1);
arg0->f4C=p;
if(p) {
((StateHolder*)arg0)->state.SetState(0x16);
arg0->f48=1;
}
break;
case 1:
if(!(arg0->f4C->f4&0x80000000)) {
((void (*)(void *))fn_801A1F48)(arg0);
((StateHolder*)arg0)->state.SetState(0x17);
arg0->f48=2;
}
break;
case 2:
if(arg0->f4C->f4&0x80000000) {
((void (*)(void *))fn_801A1FB8)(arg0);
((StateHolder*)arg0)->state.SetState(0x18);
arg0->f48=3;
}
break;
case 3:
p=arg0->f4C;
if(p->f4&0x08000000) {
if(p) {
((Obj80406E20V*)p)->m800074F8();
arg0->f4C=(Obj803ED5F8 *)NULL;
}
((StateHolder*)arg0)->state.SetState(0x19);
arg0->f48=0;
}
break;
}
}
inline BOOL fn_801A1DEC_InRange(S_fn_801A1DEC_InRange_801A1A18 *q) {
    void *r = q->f80;
    if (r == NULL) {
        return FALSE;
    }
    {
        BOOL f = FALSE;
        if ((u32) (((S_fn_801A1DEC_InRange_801A1A18_f80 *)r)->f4C - 5) <= 0xA) {
            f = TRUE;
        }
        return f;
    }
}

s32 fn_801A1DEC(void) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FF88;
    s32 fn_801CC084(s32);
    s32 fn_801C128C(void *);
    BOOL busy;
    BOOL check;
    S801A1DEC_p *p;
    void *q;
    S801A67E0 *actor;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 0) {
        return 0;
    }
    busy = FALSE;
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
        busy = TRUE;
    }
    if (busy) {
        return 0;
    }
    p = (S801A1DEC_p *)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C);
    if (p == NULL || !(p->f4 & 0x20000000)) {
        return 0;
    }
    q = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL;
    if (q == NULL) {
        return 0;
    }
    if (fn_801A1DEC_InRange((S_fn_801A1DEC_InRange_801A1A18 *)q)) {
        return 0;
    }
    actor = (S801A67E0 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (actor == NULL) {
        return 0;
    }
    check = fn_801CC084(actor->f94) == 0;
    if (!check) {
        return 0;
    }
    if (fn_801C128C(actor) != 0) {
        return 0;
    }
    if (actor->f3F8 != 6 && actor->f3F8 != 9) {
        return 0;
    }
    return 1;
}

typedef struct T801A1F48_e {
    u8 p0[0x18];
    u32 f18;
} T801A1F48_e;
void fn_801A1F48(void) {
    void *fn_800A6B60(void);
    extern void *lbl_8056FFC8;
    S801A1DEC_p *p;

    p = (S801A1DEC_p *)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C);
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (S801A1DEC_p *)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    ((T801A1F48_e *)fn_800A6B60())->f18 |= 0x0EF08000;
}

void fn_801A1FB8(void) {
    void *fn_800A6B60(void);
    extern void *lbl_8056FFC8;
    S801A1DEC_p *p;

    p = (S801A1DEC_p *)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C);
    if (p != NULL) {
        p->f18 &= 0xF10F7FFF;
    }
    p = (S801A1DEC_p *)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
    if (p != NULL) {
        p->f18 &= 0xF10F7FFF;
    }
    ((T801A1F48_e *)fn_800A6B60())->f18 &= 0xF10F7FFF;
}

s32 fn_801A2034(void) {
    s32 fn_800160C8();
    extern void *lbl_8056FFBC;
    s32 busy;

    if (fn_800160C8() / 1000 != 2) {
        return 0;
    }
    if (lbl_8056FFBC == NULL) {
        return 0;
    }
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f0 == 0) {
        return 0;
    }
    busy = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0;
    return busy != 0;
}

s32 fn_801A20D0(void) {
    s32 fn_800160C8();
    extern void *lbl_8056FFBC;
    s32 busy;

    if (fn_800160C8() / 1000 != 2) {
        return 0;
    }
    if (lbl_8056FFBC == NULL) {
        return 0;
    }
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f0 != 0) {
        return 0;
    }
    busy = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0;
    return busy != 0;
}

#pragma opt_common_subs off

s32 fn_801A216C(void) {
extern void *lbl_8056FFC8;
void *mgr=lbl_8056FFC8;
void *a,*b;
if(mgr) a=((T_lbl_8056FFC8 *)mgr)->f68; else a=0;
if(!a) return 0;
if(mgr) b=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f68; else b=0;
return ((T_fn_801A216C_b *)b)->f48!=0;
}

void fn_801A21C0(s32 arg0, s32 arg1) {
    void *fn_801A1A9C(void *, s32);
    fn_801A1A9C((void *) (arg0 - 0x34), arg1);
}

M2C_UNK fn_8000ED4C(char *, ...);

void fn_801B3A84(void *arg0, s32 arg1);

extern const char lbl_803C2CC0[168] = 
    "[SLG][StartMenu] Initialized.\0"
    "[SLG][StartMenu] Kill.\0"
    "[Error][SLG][Save] Failed write. size: 0x%08X limit: 0x%08X\0"
    "[SLG][Save] Success write. size: 0x%08X limit: 0x%08X\0";

} /* extern "C" */
