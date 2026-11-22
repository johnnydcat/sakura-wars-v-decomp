/* Functions from 0x8019D048 to 0x8019E8AC, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S8019E6A8.h"
#include "cls/Obj80405F50.h"
#include "cls/Obj80406FD8.h"
#include "cls/S800951E0.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8019E6A8_0 { u8 p0[0x4]; s32 f4; } Vfn_8019E6A8_0;
typedef struct Vfn_8019E22C_arg0 { u8 p0[0x4]; volatile s32 f4; } Vfn_8019E22C_arg0;
typedef struct Vfn_8019E22C_1 { u8 p0[0x4]; u32 f4; } Vfn_8019E22C_1;
typedef struct Vfn_8019D3C4_entry { u8 p0[0x20]; void *f20; u8 p24[0x24]; s32 f48; u8 p4C[0x8]; u32 f54; u8 p58[0x3A0]; s32 f3F8; } Vfn_8019D3C4_entry;
typedef struct Vfn_8019D3C4_q { u8 p0[0x3F8]; s32 f3F8; } Vfn_8019D3C4_q;
/* S8019D298: first parameter of fn_8019D298, fn_8019D3C4, fn_8019D67C */
#define S8019D298_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    s32 f8C;
typedef struct S8019D298 { S8019D298_MEMBERS } S8019D298;
/* Obj804060F0: vtable lbl_804060F0 (auto/text_8019D048.c); ctor/dtor fn_8019E080; alloc size 0x78; base Obj803DFE00 */
#define Obj804060F0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    void *f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    f32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct Obj804060F0 { Obj804060F0_MEMBERS } Obj804060F0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803DFE00_f54 Obj803DFE00_f54;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct S8019D298_f8C S8019D298_f8C;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S800951E0_fBC S800951E0_fBC;
typedef struct Obj804060F0_f48 Obj804060F0_f48;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct S8019D298_f8C_f80 S8019D298_f8C_f80;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8019D3C4_obj T_fn_8019D3C4_obj;
typedef struct T_fn_8019D6C4_obj T_fn_8019D6C4_obj;
typedef struct T_fn_8019D88C_obj T_fn_8019D88C_obj;
typedef struct T_fn_8019D96C_obj T_fn_8019D96C_obj;
typedef struct T_fn_8019E22C_entry T_fn_8019E22C_entry;
typedef struct T_fn_8019E5EC_p T_fn_8019E5EC_p;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct Obj803DFE00 *f50; \
    u8 p54[0x14]; \
    struct Obj803DFE00 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803DFE00_f54_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct Obj803DFE00_f54 { Obj803DFE00_f54_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define S8019D298_f8C_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    u8 p6C[0x14]; \
    struct S8019D298_f8C_f80 *f80;
struct S8019D298_f8C { S8019D298_f8C_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S800951E0_fBC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S800951E0_fBC { S800951E0_fBC_MEMBERS };
#define Obj804060F0_f48_MEMBERS \
    u8 p0[0x8C]; \
    u32 f8C;
struct Obj804060F0_f48 { Obj804060F0_f48_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define S8019D298_f8C_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct S8019D298_f8C_f80 { S8019D298_f8C_f80_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8019D3C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019D3C4_obj { T_fn_8019D3C4_obj_MEMBERS };
#define T_fn_8019D6C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019D6C4_obj { T_fn_8019D6C4_obj_MEMBERS };
#define T_fn_8019D88C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019D88C_obj { T_fn_8019D88C_obj_MEMBERS };
#define T_fn_8019D96C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019D96C_obj { T_fn_8019D96C_obj_MEMBERS };
#define T_fn_8019E22C_entry_MEMBERS \
    u8 p0[0x40]; \
    u8 f40;
struct T_fn_8019E22C_entry { T_fn_8019E22C_entry_MEMBERS };
#define T_fn_8019E5EC_p_MEMBERS \
    u8 p0[0x94]; \
    f32 f94; \
    f32 f98;
struct T_fn_8019E5EC_p { T_fn_8019E5EC_p_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK fn_8037EDD0(s32, s32, s32);

s32 fn_8019F284(void *, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

s32 fn_80188764(void);

void fn_8037EEDC(void *, s32, s32);

void *fn_80095D1C(s32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

M2C_UNK fn_8000ECA8(const char *, ...);

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019D048(Obj80405F50 *arg0) {
Obj80406E20V *p;
p=((Obj80406E20V *)arg0->fB4);
if(p) { p->m800074F8(); arg0->fB4=0; }
p=((Obj80406E20V *)arg0->fB0);
if(p) { p->m800074F8(); arg0->fB0=0; }
p=((Obj80406E20V *)arg0->fAC);
if(p) { p->m800074F8(); arg0->fAC=0; }
p=((Obj80406E20V *)arg0->fA8);
if(p) { p->m800074F8(); arg0->fA8=0; }
p=((Obj80406E20V *)arg0->f9C);
if(p) { p->m800074F8(); arg0->f9C=0; }
p=((Obj80406E20V *)arg0->f88);
if(p) { p->m800074F8(); arg0->f88=0; }
p=((Obj80406E20V *)arg0->f84);
if(p) { p->m800074F8(); arg0->f84=0; }
p=((Obj80406E20V *)arg0->f80);
if(p) { p->m800074F8(); arg0->f80=0; }
p=((Obj80406E20V *)arg0->f94);
if(p) { p->m800074F8(); arg0->f94=0; }
p=((Obj80406E20V *)arg0->f8C);
if(p) { p->m800074F8(); arg0->f8C=0; }
p=((Obj80406E20V *)arg0->f90);
if(p) { p->m800074F8(); arg0->f90=0; }
p=((Obj80406E20V *)arg0->f98);
if(p) { p->m800074F8(); arg0->f98=0; }
p=((Obj80406E20V *)arg0->f7C);
if(p) { p->m800074F8(); arg0->f7C=0; }
p=((Obj80406E20V *)arg0->fA0);
if(p) { p->m800074F8(); arg0->fA0=0; }
p=((Obj80406E20V *)arg0->f50);
if(p) { p->m800074F8(); arg0->f50=0; }
arg0->f54=0;
}

void fn_8019D298(S8019D298 *arg0) {
    s32 fn_80188764(void);
    void fn_8019D3C4(void *);
    M2C_UNK fn_8016F398(s32);
    void fn_8019D67C(S8019D298 *);
    void fn_801C1FEC(s32);

    if (fn_80188764() != 0) {
        fn_8019D3C4(arg0);
        if (arg0->f8C != 0) {
            fn_8016F398(arg0->f8C);
        }
        fn_8019D67C(arg0);
        if (arg0->f88 != 0) {
            fn_801C1FEC(arg0->f88);
        }
    }
}

void fn_8019D2FC(Obj80405F50 *arg0) {
extern void *lbl_8056FFBC;
void *obj;
s32 state;
obj=arg0->f88;
if(obj != NULL && !(((s32)((Obj80406FD8 *)obj)->f4)&0x40000000)) {
obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(obj != NULL) {
if(((Obj80406E20V*)obj)->m801A7C78()==0) {
((Obj803DFE00_f54 *)arg0->f88->f54)->f18|=0x8000;
} else {
state=((Vfn_8019D3C4_q *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68))->f3F8;
if(6 <= state && state <= 9) {
((Obj803DFE00_f54 *)arg0->f88->f54)->f18&=~0x8000;
} else {
((Obj803DFE00_f54 *)arg0->f88->f54)->f18|=0x8000;
}
}
}
}
}

void fn_8019D3C4(void *arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FF30;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFE8;
    extern s32 lbl_8056FF68;
    Variant v;
    void *p;
    void *q;
    void *obj;
    void *entry;
    s32 result;
    s32 state;
    s32 code;
    s32 flag;
    s32 value;

    if (lbl_8056FF30 != NULL) {
        ((T_lbl_8056FF30 *)lbl_8056FF30)->f4C = 0;
    }
    p = ((void *)((S8019D298 *)arg0)->f8C);
    if (p == NULL) {
        return;
    }
    q = NULL;
    state = ((S8019D298_f8C *)p)->f60;
    switch (state) {
    case 1:
        q = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        break;
    case 2:
        q = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, ((S8019D298_f8C *)p)->f68);
        break;
    case 3:
        q = lbl_8056FFE8 != NULL ? ((T_lbl_8056FFE8 *)lbl_8056FFE8)->f140 : NULL;
        break;
    }
    if (q == NULL) {
        return;
    }
    entry = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (entry != NULL && (((Vfn_8019D3C4_entry *)entry)->f54 & 0x200000) == 0) {
        return;
    }
    fn_800A6B68(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            value = ((T_fn_8019D3C4_obj *)obj)->f8 - 1;
            ((T_fn_8019D3C4_obj *)obj)->f8 = value;
            if (value == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (result != 0) {
        return;
    }
    if (lbl_8056FF30 != NULL) {
        ((T_lbl_8056FF30 *)lbl_8056FF30)->f4C |= 8;
    }
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f68 != NULL) {
        entry = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        if (((Vfn_8019D3C4_entry *)entry)->f48 == 0) {
            if ((((Vfn_8019D3C4_entry *)entry)->f3F8 == 6 || ((Vfn_8019D3C4_entry *)entry)->f3F8 == 9) && lbl_8056FF30 != NULL) {
                ((T_lbl_8056FF30 *)lbl_8056FF30)->f4C |= 1;
            }
        }
        code = ((Vfn_8019D3C4_entry *)entry)->f3F8;
        if ((0xE <= code && 0x11 >= code) || (0x16 <= code && 0x17 >= code) || code == 0x13 || code == 0x19) {
            if (lbl_8056FF30 != NULL) {
                ((T_lbl_8056FF30 *)lbl_8056FF30)->f4C = 0;
            }
        }
    }
    p = ((void *)((S8019D298 *)arg0)->f88);
    if (p != NULL) {
        flag = 0;
        if ((u32) (((S8019D298_f8C *)p)->f80->f4C - 1) <= 0xE) {
            flag = 1;
        }
        if (flag != 0) {
            return;
        }
    }
    entry = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (entry != NULL) {
        entry = (u8 *) ((Vfn_8019D3C4_entry *)entry)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C;
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        value = ((Obj803DFE00 *)entry)->f0;
    } else {
        value = 0;
    }
    if (value == 0) {
        code = ((Vfn_8019D3C4_q *)q)->f3F8;
        if ((6 <= code && 7 >= code) || code == 2 || code == 9 || code == 4) {
            if (lbl_8056FF30 != NULL) {
                ((T_lbl_8056FF30 *)lbl_8056FF30)->f4C |= 2;
            }
        }
    }
}

void fn_8019D67C(S8019D298 *arg0);

void fn_8019D67C(S8019D298 *arg0) {
    extern void *lbl_80570010;

    if (lbl_80570010 != NULL) {
        ((T_lbl_80570010 *)lbl_80570010)->f58 &= ~1;
    }
    if (arg0->f88 != 0 && lbl_80570010 != NULL) {
        ((T_lbl_80570010 *)lbl_80570010)->f58 |= 1;
    }
}

void fn_8019D6BC(void) {

}

void fn_8019D6C0(void) {

}

void fn_8019D6C4(Obj80405F50 *arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    Variant a;
    Variant b;
    Variant c;
    Variant d;
    s32 value;
    void *obj;

    if (!(arg0->f4 & 4)) {
        fn_800A6B68(&a, 2, 6);
        if (a.type == 0) {
            value = a.value.i;
        } else if (a.type == 1) {
            value = (s32) a.value.f;
        } else {
            value = 0;
        }
        arg0->f60 = value;
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                if (--((T_fn_8019D6C4_obj *)obj)->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        fn_800A6B68(&b, 2, 7);
        if (b.type == 0) {
            value = b.value.i;
        } else if (b.type == 1) {
            value = (s32) b.value.f;
        } else {
            value = 0;
        }
        arg0->f64 = value;
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                if (--((T_fn_8019D6C4_obj *)obj)->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        arg0->f4 |= 4;
        c.obj = NULL;
        c.value.i = 1;
        c.type = 0;
        fn_800A6BDC(2, 6, &c);
        if (&c.obj != NULL) {
            obj = c.obj;
            if (obj != NULL) {
                if (--((T_fn_8019D6C4_obj *)obj)->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        d.obj = NULL;
        d.value.i = 1;
        d.type = 0;
        fn_800A6BDC(2, 7, &d);
        if (&d.obj != NULL) {
            obj = d.obj;
            if (obj != NULL) {
                if (--((T_fn_8019D6C4_obj *)obj)->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8019D88C(Obj80405F50 *arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant a;
    Variant b;
    void *obj;
    s32 count;

    if (((s32)arg0->f4) & 4) {
        a.value.i = arg0->f60;
        a.obj = NULL;
        a.type = 0;
        fn_800A6BDC(2, 6, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = ((T_fn_8019D88C_obj *)obj)->f8 - 1;
                ((T_fn_8019D88C_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        b.value.i = arg0->f64;
        b.obj = NULL;
        b.type = 0;
        fn_800A6BDC(2, 7, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = ((T_fn_8019D88C_obj *)obj)->f8 - 1;
                ((T_fn_8019D88C_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        arg0->f4 &= ~4;
    }
}

extern void fn_800F0240();
M2C_UNK fn_8019E148(s32 arg0, s32 arg1);
void fn_8019E1B0(Obj804060F0 *arg0);
void fn_8019E22C(Obj804060F0 *arg0);
void fn_8019E5EC(Obj804060F0 *arg0);
void fn_8019E8A4(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
s32 lbl_80405FA0[4] = {
    0, 0x00002800, 0, 0x00025800
};  /* 0x80405FA0 size 0x10 */
u32 lbl_80405FB0[72] = {
    0, 0x000A2800, 0, 0x00089800, 0, 0x00064000, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x00138800,
    0, 0x0015E000, 0, 0x00000400, 0, 0x00177000, 0, 0x000FA000,
    0, 0x00070800, 0, 0x00081400, 0, 0x00064000, 0, 0,
    0, 0x000A8400, 0, 0x00069000, 0, 0x00064000, 0, 0,
    0, 0x0007D000, 0, 0x00070800, 0, 0x00064000, 0, 0,
    0, 0x0004B000, 0, 0x00064000, 0, 0x00064000, 0, 0,
    0, 0x0007D000, 0, 0x00064000, 0, 0x00064000, 0, 0,
    0, 0x00077400, 0, 0x00070800, 0, 0x00064000, 0, 0
};  /* 0x80405FB0 size 0x120 */
struct Totals804060D0 { u32 a; u32 b; u32 c[5]; u32 h; } lbl_804060D0 = {
    0, 0, { 0, 0x00002000, 0x00000800, 0, 0 }, 0
};  /* 0x804060D0 size 0x20 */
void *lbl_804060F0[20] = {
    0, 0, &fn_8019E148, &fn_803ABC60,
    &fn_803ABC64, &fn_8019E22C, &fn_803ABC6C, &fn_8019E5EC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019E1B0, 0, 0,
    &fn_8019E8A4, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x804060F0 size 0x50 */

s32 fn_8019D96C(void) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8000F530();
    s32 fn_8000F660(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_8039E1C8(s32);
    extern const char lbl_803C2668[];
    
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern s32 *lbl_8056FF90;
    extern u32 lbl_8056FFA4;
    extern u32 lbl_8056FFA8;
    extern u32 lbl_8056FFAC;
    const char *message;
    Variant v;
    void *obj;
    u32 t;
    u32 used;
    u32 size;
    s32 value;
    s32 base2;
    s32 initial;
    s32 *entry;
    s32 i;

    initial = fn_8000F530();
    fn_8000ECA8(lbl_803C2668, fn_8000F660(1), initial);
    fn_800A6B68(&v, 1, 5);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            if (--((T_fn_8019D96C_obj *)obj)->f8 == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (value == 0 && lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)((void *) lbl_8056FF68))->f4 = -1;
    }
    t = (fn_8039E1C8(0x400) + 0xF) & ~0xF;
    size = 0x100;
    if (t > 0x100) {
        size = t;
    }
    base2 = fn_8000F530();
    size = (size + fn_8000F660(1) + 0x3F) & ~0x3F;
    lbl_8056FFAC = base2 - (base2 & 0x3F);
    lbl_8056FF90 = lbl_80405FA0;
    lbl_8056FFA4 = size;
    used = size;
    entry = lbl_8056FF90;
    for (i = 0; i < 2; i++, entry += 2) {
        entry[0] = used;
        used += (entry[1] + 0x3F) & ~0x3F;
        if (used > lbl_8056FFA4 + lbl_8056FFAC) {
            message = lbl_803C2668;
            fn_8000ED4C((char *)message + 0x26);
            goto fail;
        }
    }
    lbl_8056FFA8 = used;
    fn_8000ECA8(lbl_803C2668 + 0x5B);
    return 1;
fail:
    fn_8000ECA8(message + 0x73);
    return 0;
}

void fn_8019DB58(void) {
void fn_8019DEB4(void);
extern s32 *lbl_8056FF90;
s32 *p; s32 i;
fn_8019DEB4();
p=lbl_8056FF90;
for(i=0;i<4;i+=2) { if(p[i]) p[i]=0; }
lbl_8056FF90=(s32 *)NULL;
}
typedef struct MemRegion19D {
    u32 addr;
    u32 size;
} MemRegion19D;

s32 fn_8019DBA8(s32 arg0) {
 M2C_UNK fn_8000ECA8(const char*,...);
 M2C_UNK fn_8000ED4C(char*,...);
 s32 fn_8000F1B8();
 void *fn_8000D760(s32);
 s32 fn_8037D1B4(void*,s32,s32,s32);
 extern const char lbl_803C2668[];
 
 extern s32 lbl_8056FF68;
 extern s32 lbl_8056FF6C;
 extern s32 *lbl_8056FF90;
 extern void *lbl_8056FF94;
 extern s32 lbl_8056FF98;
 extern s32 lbl_8056FF9C;
 extern s32 lbl_8056FFA0;
 extern u32 lbl_8056FFA4;
 extern u32 lbl_8056FFA8;
 extern u32 lbl_8056FFAC;
 u8 *entry;
 u32 used;
 void *p;
 u32 i;
 if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f4=arg0;
 entry=(u8 *)lbl_80405FB0+(arg0<<5);
 lbl_8056FF94=entry;
 used=lbl_8056FFA8;
 for(i=0;i<4;i++){
  MemRegion19D *r=&((MemRegion19D*)entry)[i];
  u32 addr=0;
  if(r->size!=0) addr=used;
  r->addr=addr;
  used+=(r->size+0x3F)&~0x3F;
  if(used>lbl_8056FFA4+lbl_8056FFAC) { fn_8000ED4C((char*)lbl_803C2668+0x9D); goto fail; }
 }
 if(fn_8000F1B8()!=0) {
  const char *str=lbl_803C2668;
  fn_8000ECA8(str+0xCE);
  fn_8000ECA8(str+0xF3,lbl_8056FFAC);
  fn_8000ECA8(str+0x101,used-lbl_8056FFA4);
  fn_8000ECA8(str+0x10F,lbl_8056FFAC-(used-lbl_8056FFA4));
  fn_8000ECA8(str+0x11E,lbl_8056FF90[0],lbl_8056FF90[1]);
  fn_8000ECA8(str+0x13E,lbl_8056FF90[2],lbl_8056FF90[3]);
  fn_8000ECA8(str+0x15E,((T_lbl_8056FF94 *)entry)->f0,((T_lbl_8056FF94 *)entry)->f4);
  fn_8000ECA8(str+0x17E,((T_lbl_8056FF94 *)entry)->f8,((T_lbl_8056FF94 *)entry)->fC);
  fn_8000ECA8(str+0x19E,((T_lbl_8056FF94 *)entry)->f10,((T_lbl_8056FF94 *)entry)->f14);
  fn_8000ECA8(str+0x1BE,((T_lbl_8056FF94 *)entry)->f18,((T_lbl_8056FF94 *)entry)->f1C);
 }
 if(((T_lbl_8056FF94 *)entry)->fC!=0) {
  p=fn_8000D760(0x24);
  if(p) p=(void*)fn_8037D1B4(p,((T_lbl_8056FF94 *)entry)->f8,((T_lbl_8056FF94 *)entry)->fC,0x10);
  lbl_8056FF98=(s32)p;
 }
 if(((T_lbl_8056FF94 *)entry)->f4!=0) {
  p=fn_8000D760(0x24);
  if(p) p=(void*)fn_8037D1B4(p,((T_lbl_8056FF94 *)entry)->f0,((T_lbl_8056FF94 *)entry)->f4,4);
  lbl_8056FF9C=(s32)p;
 }
 if(((T_lbl_8056FF94 *)entry)->f1C!=0) {
  p=fn_8000D760(0x24);
  if(p) p=(void*)fn_8037D1B4(p,((T_lbl_8056FF94 *)entry)->f18,((T_lbl_8056FF94 *)entry)->f1C,0x40);
  lbl_8056FFA0=(s32)p;
 }
 return 1;
fail:
 return 0;
}
void fn_8019DEB4(void) {
extern void *lbl_8056FF94;
extern s32 lbl_8056FFA0;
extern s32 lbl_8056FF9C;
extern s32 lbl_8056FF98;
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
s32 *p=(s32*)lbl_8056FF94;
s32 i;
Obj803DFE00V *obj;
if(p) {
for(i=0;i<8;i+=2) { if(p[i]) p[i]=0; }
obj=(Obj803DFE00V *)lbl_8056FFA0;
if(obj) {delete obj; lbl_8056FFA0=0;}
obj=(Obj803DFE00V *)lbl_8056FF9C;
if(obj) {delete obj; lbl_8056FF9C=0;}
obj=(Obj803DFE00V *)lbl_8056FF98;
if(obj) {delete obj; lbl_8056FF98=0;}
lbl_8056FF94=NULL;
if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)lbl_8056FF68)->f4=-1;
}
}

void fn_8019DFC4(s32 arg0) {
    M2C_UNK fn_8019DBA8(s32);
    
    fn_8019DEB4();
    fn_8019DBA8(arg0);
}

s32 fn_8019DFF8(void) {
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8008F54C(void *);
    extern const char lbl_803C2668[];
    extern s32 *lbl_8056FF90;
    u32 sum;
    s32 i;

    lbl_804060D0.a = lbl_8056FF90[0];
    lbl_804060D0.b = lbl_8056FF90[1];
    sum = 0;
    for (i = 0; i < 5; i++) {
        sum += lbl_804060D0.c[i];
    }
    if (sum > lbl_804060D0.b) {
        fn_8000ED4C((char *) lbl_803C2668 + 0x1DE);
        return 0;
    }
    fn_8008F54C(&lbl_804060D0);
    return 1;
}

void *fn_8019E080(Obj804060F0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    void *fn_800B9868(void *, s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    
    extern const char lbl_803C2878[];
    extern s32 lbl_8056FFB0;
    void *p;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_804060F0;
    arg0->f34 = lbl_804060F0 + 14;
    arg0->f0 = 0x4E574D53;
    lbl_8056FFB0 = (s32) arg0;
    p = fn_8000D760(0xA0);
    if (p != NULL) {
        p = fn_800B9868(p, 1, 1);
    }
    arg0->f48 = (s32)(p);
    arg0->f58 = 0;
    arg0->f4C = -1;
    arg0->f50 = -1;
    arg0->f54 = -1;
    arg0->f5C = 0;
    fn_8037EEDC((u8 *) arg0 + 0x60, 0, 0x18);
    fn_8000ECA8(lbl_803C2878);
    return arg0;
}

M2C_UNK fn_8019E148(s32 arg0, s32 arg1) {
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

void fn_8019E1B0(Obj804060F0 *arg0) {
    extern const char lbl_803C2878[];
    extern s32 lbl_8056FFB0;
    Obj803DFE00V *owned;

    fn_8000ECA8(lbl_803C2878 + 0x1B);
    owned = ((Obj803DFE00V *)arg0->f48);
    if (owned != NULL) {
        delete owned;
        arg0->f48 = 0;
    }
    lbl_8056FFB0 = 0;
    arg0->f18 |= 0x80000000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8019E22C(Obj804060F0 *arg0) {

extern const char lbl_803C2878[];
extern void *lbl_8056FFC8;
void *fn_80094540(void*,u32,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009442C(void*,u32,s32*,f32*);
M2C_UNK fn_800951E0(void*,void*);
M2C_UNK fn_80095228(void*,void*);
u32 fn_800B0960(s32);
u8 *fn_800B09F4(s32,s32);
M2C_UNK fn_800B9C4C(s32);
M2C_UNK fn_800BB240(s32,u8*);
M2C_UNK fn_800BB284(s32,s32,f32,f32);
M2C_UNK fn_800BC29C(s32,s32,s32);
s32 fn_8020923C(void);
M2C_UNK fn_8000ED4C(char*,...);
void fn_8019E820(void*);
s32 strlen(const char*);
void *fn_803ACD98(void*,const char*,s32,s32);
s32 sp2C,sp28,sp24,sp20,sp1C;
f32 sp18;
s32 sp14,sp10,spC,sp8;
void *entry,*old,*result;
char *text;
s32 index,list,resource,len;
s32 list2,index2,mode;
void *task;
f32 rate;
if(((s32)arg0->f4)&0x40000000) return;
if(arg0->f58==1)goto start; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f58==2)goto wait;
goto update;
start: {
task=fn_80095D1C(0x1002);
sp20=arg0->f54;sp24=arg0->f50;sp28=arg0->f4C;sp2C=0;
fn_80094540(task,0x10021002,&sp2C,&sp28,&sp24,&sp20);
arg0->f58=2;

}
wait: {
task=fn_80095D1C(0x1002);
if(!(((S800951E0 *)task)->f4&0x80000000)){
sp18=0.0f;sp1C=0;
fn_8009442C(task,0x10021000,&sp1C,&sp18);
arg0->f58=0;arg0->f4|=0x20000002;
}
}
update:
if(((s32)arg0->f4)&2) {
mode=arg0->f60;
arg0->f4 = ((Vfn_8019E22C_arg0 *)arg0)->f4 & ~2; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(mode==0)goto play;
if(mode==1)goto show;
goto finish;
play: {
resource=fn_8020923C();
if(!resource){fn_8000ED4C((char*)lbl_803C2878+0x2F);goto finish;}
fn_800BC29C(arg0->f48,resource,0);
list=arg0->f64;
fn_800B9C4C(arg0->f48);
index=arg0->f68;
if(index>=0 && (u32)index<fn_800B0960(list)){
fn_800BB240(arg0->f48,fn_800B09F4(list,index));
rate=0.0f;
if(rate!=arg0->f6C){
rate=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
fn_800BB284(arg0->f48,1,arg0->f6C,rate);
}
goto playing;
}else {fn_8000ED4C((char*)lbl_803C2878+0x4F,index);goto finish;}
playing:
arg0->f4|=1;
goto finish;
}
show: {
index2=arg0->f68;arg0->f4&=~1;list2=arg0->f64;
if(index2>=0 && (u32)index2<fn_800B0960(list2)){
task=fn_80095D1C(0x1000);
text=(char*)fn_800B09F4(list2,arg0->f68);
old=((S800951E0 *)task)->fBC;
if(old && --((S800951E0_fBC *)old)->f8==0)fn_8037D0E8(old,0);
if(text && *text){
len=strlen((char*)text);
if(!text || len<=0)result=0;
else result=fn_803ACD98((u8*)task+0xBC,(char*)text,len,0);
((S800951E0 *)task)->fBC=result;
}else ((S800951E0 *)task)->fBC=0;
sp8=arg0->f74;spC=0;sp10=0;sp14=0;
entry=fn_80094540(task,0x10001000,&sp14,&sp10,&spC,&sp8);
arg0->f5C=entry;
fn_800951E0(task,entry);
arg0->f4|=4;
}else fn_8000ED4C((char*)lbl_803C2878+0x4F,index2);
goto finish;
}
}else if((((s32)arg0->f4)&4) && (((T_fn_8019E22C_entry *)arg0->f5C)->f40&0x20)){
fn_80095228(fn_80095D1C(0x1000),arg0->f5C);
arg0->f5C=0;arg0->f4=(((s32)arg0->f4)&~4)|0x08000000;
}
finish:
if((((s32)arg0->f4)&8) && (((Vfn_8019E22C_1 *)(fn_80095D1C(0x1000)))->f4&0x40)){
fn_8019E820(arg0);arg0->f4&=~8;
}
}
#pragma global_optimizer reset

void fn_8019E5EC(Obj804060F0 *arg0) {
    void *fn_80095D1C(s32);
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800BA014(s32);
    s32 __cvt_fp2unsigned(f32);
    
    u8 sp8[0x20];
    void *p;
    s32 v;

    v = ((s32)arg0->f4);
    if ((v & 0x40000000) || !(v & 0x20000000)) {
        return;
    }
    if (v & 1) {
        p = fn_80095D1C(0x1000);
        if (p != NULL) {
            fn_800AED0C(sp8, 3, 0x40, 0, 0);
            v = __cvt_fp2unsigned(255.0f * (((T_fn_8019E5EC_p *)p)->f94 * ((T_fn_8019E5EC_p *)p)->f98));
            ((Obj804060F0_f48 *)((void *)arg0->f48))->f8C = (((Obj804060F0_f48 *)((void *)arg0->f48))->f8C & 0xFFFFFF) | (v << 24);
            fn_800BA014(arg0->f48);
            fn_800AEDE4(sp8, -1);
        }
    }
}

void fn_8019E6A8(S8019E6A8 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void *fn_80095D1C(M2C_UNK);
    void fn_8019E820(void *);
    extern const char lbl_803C2878[];

    if (((Vfn_8019E6A8_0 *)(fn_80095D1C(0x1000)))->f4 & 0x40) {
        fn_8019E820(arg0);
    } else {
        arg0->f4 |= 8;
        fn_8000ECA8(lbl_803C2878 + 0x70);
    }
}

void fn_8019E710(Obj804060F0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C2878[];

    arg0->f64 = arg1;
    arg0->f68 = arg2;
    arg0->f60 = 0;
    arg0->f6C = 0.0f;
    arg0->f4 |= 2;
    fn_8000ECA8(lbl_803C2878 + 0x92, arg2);
}

void fn_8019E74C(Obj804060F0 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 fn_8019E7C8(Obj804060F0 *arg0, s32 arg1);
    extern const char lbl_803C2878[];

    fn_8037EDD0((s32) arg0 + 0x60, arg1, 0x18);
    if (fn_8019E7C8(arg0, arg0->f70) == 0) {
        arg0->f4 |= 2;
    }
    arg0->f4 &= ~0x08000000;
    fn_8000ECA8(lbl_803C2878 + 0xBD, arg0->f60, arg0->f68);
}

s32 fn_8019E7C8(Obj804060F0 *arg0, s32 arg1);

s32 fn_8019E7C8(Obj804060F0 *arg0, s32 arg1) {
    if (((s32) arg0->f4C != arg1) || ((s32) arg0->f50 != 2) || ((s32) arg0->f54 != 2)) {
        arg0->f4C = arg1;
        arg0->f50 = 2;
        arg0->f54 = 2;
        arg0->f58 = 1;
        arg0->f4 = (s32) (((s32)arg0->f4) & 0xDFFFFFFF);
        return 1;
    }
    return 0;
}

void fn_8019E820(void *arg0);

void fn_8019E820(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    void *fn_80095D1C(M2C_UNK);
    extern const char lbl_803C2878[];
    s32 sp8;
    void *p;

    p = fn_80095D1C(0x1000);
    sp8 = 0;
    fn_800943B0(p, 0x10001001, &sp8);
    ((Obj804060F0 *)arg0)->f4 &= ~1;
    ((Obj804060F0 *)arg0)->f4C = -1;
    ((Obj804060F0 *)arg0)->f50 = -1;
    ((Obj804060F0 *)arg0)->f54 = -1;
    ((Obj804060F0 *)arg0)->f58 = 0;
    fn_8000ECA8(lbl_803C2878 + 0xF3);
}

void fn_8019E8A4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019E148(s32, s32);
    fn_8019E148(arg0 - 0x34, arg1);
}

void fn_801C1FEC(s32 arg0);

M2C_UNK fn_800A6B68(void *,s32,s32);

extern const char lbl_803C2668[528] = 
    "[SLG][Mem] Addr: 0x%08x, Size: 0x%08x\0"
    "[Error][SLG][MemSetting] Cannot allocate fix memory!\0"
    "[SLG][Mem] Initialized.\0"
    "[Error][SLG][Mem] Fail in initialization.\0"
    "[Error][SLG][MemSetting] Cannot allocate memory!\0"
    "[SLG][Mem] Free area memory pattern.\0"
    "Total: 0x%08x\0"
    "  Use: 0x%08x\0"
    " Free: 0x%08x\n\0"
    "  Adv: addr=0x%08x, size=0x%08x\0"
    "  BS1: addr=0x%08x, size=0x%08x\0"
    "  Map: addr=0x%08x, size=0x%08x\0"
    "  GDR: addr=0x%08x, size=0x%08x\0"
    "  NBC: addr=0x%08x, size=0x%08x\0"
    "  Evt: addr=0x%08x, size=0x%08x\0"
    "[Error][SLG][Mem] MARS memory is not enough.\0"
    "\0"
    "\0"
    "\0"
    "\0";
extern const char lbl_803C2878[272] = 
    "[SLG][MesWin] Initialized.\0"
    "[SLG][MesWin] Kill.\0"
    "[SLG][MesWin] pGtpaCnk is NULL.\0"
    "[SLG][MesWin] Error gtpa id.(%d)\0"
    "[SLG][MesWin] End display wait...\0"
    "[SLG][MesWin] Set display text.(GtpaId=%d)\0"
    "[SLG][MesWin] Start display text.(Type=%d, GtpaId=%d)\0"
    "[SLG][MesWin] End display.\0"
    "\0";

s32 *lbl_8056FF90 = 0;
void *lbl_8056FF94 = 0;
s32 lbl_8056FF98 = 0;
s32 lbl_8056FF9C = 0;
s32 lbl_8056FFA0 = 0;
u32 lbl_8056FFA4 = 0;
u32 lbl_8056FFA8 = 0;
u32 lbl_8056FFAC = 0;
s32 lbl_8056FFB0 = 0;

} /* extern "C" */
