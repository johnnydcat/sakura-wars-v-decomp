/* Functions from 0x801645E4 to 0x80165764, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"

extern void *lbl_8056FFC8;

f32 fn_80381560(s32);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);

struct DelBase10 { u8 pad[0x10]; };

extern "C" M2C_UNK fn_8000ED4C(const char *, ...);

extern "C" M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);

extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" M2C_UNK fn_8039759C(void *, s32);
extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);
extern "C" M2C_UNK fn_8039E528(void *, void *);

struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};
#pragma cplusplus reset

void *fn_801645E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B8988(void *,s32);
    extern void *lbl_80403420[];

    u32 temp_r0;

    fn_800B8988(arg0,arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF0) & 0xFFFF7FFF;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80403420);
    M2C_FIELD(arg0, s32 *, 0) = 0x50534153;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = arg2;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, f32 *, 0x14C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) -1.0f;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x17C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x190) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x194) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x198) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1B8) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E8) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) -1.0f;
    M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) -1.0f;
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (temp_r0 & 0x7FFFFFFF);
    M2C_FIELD(arg0, s32 *, 0x148) = (s32) ((temp_r0 >> 0xFU) & 1);
    return arg0;
}

void *fn_80164720(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A14(void *, s32);
    void fn_80165224(void *);
    extern void *lbl_80403420[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80403420);
        fn_80165224(arg0);
        M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
        M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
            M2C_FIELD(arg0, s32 *, 0x160) = 0;
        }
        fn_800B8A14(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma opt_lifetimes off

void fn_801647BC(void *arg0) {
    s32 fn_8014B3B8(void *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_8000D82C(s32);
    void fn_80165058(void *, void *);
    void fn_8015CF24(void *);
    void fn_801683D0(void *);
    void fn_8015CCC0(void *);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    s32 fn_803A0C8C(s32, s32, f32);
    extern void *lbl_8056FFC8;
    
    s32 same;
    s32 a;
    u8 *p;
    s32 i;
    void *q;
    f32 lo, hi;
    f32 f1;

    same = (M2C_FIELD(arg0, f32 *, 0x118) == M2C_FIELD(arg0, f32 *, 0x124));
    if (M2C_FIELD(arg0, f32 *, 0x150) >= 0.0f) {
        f1 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0xED00000) == 0xED00000) ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x150) = M2C_FIELD(arg0, f32 *, 0x150) - f1;
        if (M2C_FIELD(arg0, f32 *, 0x150) <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x150) = -1.0f;
            fn_80165394(arg0, M2C_FIELD(arg0, s32 *, 0x154), 0, -1, (f32) M2C_FIELD(arg0, s32 *, 0x158), (f32) M2C_FIELD(arg0, s32 *, 0x15C));
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x160) != 0 && same) {
            M2C_FIELD(arg0, u32 *, 0x168) += 1;
            if (M2C_FIELD(arg0, u32 *, 0x164) > M2C_FIELD(arg0, u32 *, 0x168)) {
                fn_80165394(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 **, 0x160) + M2C_FIELD(arg0, u32 *, 0x168) * 4, s32 *, 0), 0, -1, 0.0f, 0.0f);
            } else {
                M2C_FIELD(arg0, u32 *, 0x168) = 0;
                M2C_FIELD(arg0, u32 *, 0x164) = 0;
                if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
                    fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
                    M2C_FIELD(arg0, s32 *, 0x160) = 0;
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x144) != M2C_FIELD(arg0, s32 *, 0x114) || (M2C_FIELD(arg0, u32 *, 0xF0) & 0x80000000) || (f1 = M2C_FIELD(arg0, f32 *, 0x118), M2C_FIELD(arg0, f32 *, 0x14C) != f1)) {
        M2C_FIELD(arg0, u32 *, 0x13C) |= 1;
    }
    hi = 1.0f;
    lo = -1.0f;
    p = (u8 *) arg0 + 0x16C;
    i = 0;
    do {
        if (fn_8014B3B8(p)) {
            s32 done;
            f32 v;
            M2C_FIELD(p, f32 *, 4) += M2C_FIELD(p, f32 *, 8);
            if (M2C_FIELD(p, f32 *, 4) >= hi || M2C_FIELD(p, f32 *, 4) <= lo) done = 1; else done = 0;
            if (done) { M2C_FIELD(p, s32 *, 0) = 0; v = M2C_FIELD(p, f32 *, 0x14); }
            else { f32 b, t, a; b = M2C_FIELD(p, f32 *, 0x14); a = M2C_FIELD(p, f32 *, 0x10); t = M2C_FIELD(p, f32 *, 4); v = t * (b - a) + a; }
            if (i == 0) { M2C_FIELD(arg0, f32 *, 0x9C) = v; M2C_FIELD(arg0, u32 *, 0xF0) |= 0x80000000; }
            else { M2C_FIELD(arg0, f32 *, 0xA0) = v; M2C_FIELD(arg0, u32 *, 0xF0) |= 0x80000000; }
            M2C_FIELD(arg0, u32 *, 0x13C) |= 1;
        }
        i++;
        p += 0x18;
    } while (i < 2);
    {
        u8 *pp;
        s32 done;
        s32 v;
        s32 b;
        f32 t;
        pp = (u8 *) arg0 + 0x19C;
        if (fn_8014B3B8(pp)) {
            M2C_FIELD(pp, f32 *, 4) += M2C_FIELD(pp, f32 *, 8);
            if (M2C_FIELD(pp, f32 *, 4) >= 1.0f || M2C_FIELD(pp, f32 *, 4) <= -1.0f) done = 1; else done = 0;
            if (done) { M2C_FIELD(pp, s32 *, 0) = 0; v = M2C_FIELD(pp, s32 *, 0x14); }
            else { a = M2C_FIELD(pp, s32 *, 0x10); b = M2C_FIELD(pp, s32 *, 0x14); t = M2C_FIELD(pp, f32 *, 4); v = a + fn_80381544(fn_80381560(b - a) * t); }
            M2C_FIELD(arg0, s32 *, 0xD4) = v;
            M2C_FIELD(arg0, u32 *, 0xF0) |= 0x80000000;
            M2C_FIELD(arg0, u32 *, 0x13C) |= 1;
        }
    }
    {
        u8 *pp;
        s32 done;
        s32 v;
        s32 a, b;
        f32 t;
        pp = (u8 *) arg0 + 0x1B4;
        if (fn_8014B3B8(pp)) {
            M2C_FIELD(pp, f32 *, 4) += M2C_FIELD(pp, f32 *, 8);
            if (M2C_FIELD(pp, f32 *, 4) >= 1.0f || M2C_FIELD(pp, f32 *, 4) <= -1.0f) done = 1; else done = 0;
            if (done) { M2C_FIELD(pp, s32 *, 0) = 0; v = M2C_FIELD(pp, s32 *, 0x14); }
            else { t = M2C_FIELD(pp, f32 *, 4); a = M2C_FIELD(pp, s32 *, 0x10); b = M2C_FIELD(pp, s32 *, 0x14); v = fn_803A0C8C(a, b, t); }
            M2C_FIELD(arg0, s32 *, 0x74) = v;
        }
    }
    if ((M2C_FIELD(arg0, u32 *, 0x13C) & 2) && same) {
        M2C_FIELD(arg0, volatile u32 *, 0x13C) &= ~2;
        M2C_FIELD(arg0, u32 *, 0xF0) &= ~0x8000;
    }
    {
        u32 f;
        void *n;
        void *n2;
        f = M2C_FIELD(arg0, u32 *, 0xF0);
        f = (f >> 15) & 1;
        if (M2C_FIELD(arg0, u32 *, 0x148) != f) {
            n = M2C_FIELD(arg0, void **, 0x1CC);
            if (f) {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0x13C) & 4) M2C_FIELD(n, u32 *, 0xF0) |= 0x8000;
                    n = M2C_FIELD(n, void **, 0x134);
                }
            } else {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0x13C) & 4) M2C_FIELD(n, u32 *, 0xF0) &= ~0x8000;
                    n = M2C_FIELD(n, void **, 0x134);
                }
            }
            n = M2C_FIELD(arg0, void **, 0x1D4);
            if (f) {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0xA4) & 0x40) M2C_FIELD(n, volatile u32 *, 0xA4) &= ~1;
                    n = M2C_FIELD(n, void **, 0xA0);
                }
            } else {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0xA4) & 0x40) M2C_FIELD(n, volatile u32 *, 0xA4) |= 1;
                    n = M2C_FIELD(n, void **, 0xA0);
                }
            }
            n2 = M2C_FIELD(arg0, void **, 0x1DC);
            if (f) {
                while (n2 != NULL) {
                    if (M2C_FIELD(n2, u32 *, 4) & 2) M2C_FIELD(n2, volatile u32 *, 4) &= ~1;
                    n2 = M2C_FIELD(n2, void **, 0x14);
                }
            } else {
                while (n2 != NULL) {
                    if (M2C_FIELD(n2, u32 *, 4) & 2) M2C_FIELD(n2, volatile u32 *, 4) |= 1;
                    n2 = M2C_FIELD(n2, void **, 0x14);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x8000) {
        s32 eq;
        eq = (M2C_FIELD(arg0, f32 *, 0x118) == M2C_FIELD(arg0, f32 *, 0x124));
        if (!eq || (M2C_FIELD(arg0, u32 *, 0x13C) & 1)) {
            q = M2C_FIELD(arg0, void **, 0x1CC);
            while (q != NULL) {
                fn_80165058(q, arg0);
                q = M2C_FIELD(q, void **, 0x134);
            }
            q = M2C_FIELD(arg0, void **, 0x1DC);
            while (q != NULL) {
                fn_8015CF24(q);
                q = M2C_FIELD(q, void **, 0x14);
            }
            q = M2C_FIELD(arg0, void **, 0x1D4);
            while (q != NULL) {
                fn_801683D0(q);
                q = M2C_FIELD(q, void **, 0xA0);
            }
        }
    }
    q = M2C_FIELD(arg0, void **, 0x1DC);
    while (q != NULL) {
        fn_8015CCC0(q);
        q = M2C_FIELD(q, void **, 0x14);
    }
    M2C_FIELD(arg0, s32 *, 0x144) = M2C_FIELD(arg0, s32 *, 0x114);
    M2C_FIELD(arg0, s32 *, 0x148) = (M2C_FIELD(arg0, u32 *, 0xF0) >> 15) & 1;
    M2C_FIELD(arg0, f32 *, 0x14C) = M2C_FIELD(arg0, f32 *, 0x118);
    M2C_FIELD(arg0, u32 *, 0x13C) &= ~1;
}
#pragma opt_lifetimes reset

s32 fn_80164D80(void *arg0) {
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    
    f32 pos;

    if (!(M2C_FIELD(arg0, s32 *, 0xF0) & 0x8000)) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x13C) & 0x20)) {
        return 0;
    }
    if (0.0f != M2C_FIELD(arg0, f32 *, 0x1F0)) {
        pos = M2C_FIELD(arg0, f32 *, 0x9C);
        if (pos + M2C_FIELD(arg0, f32 *, 0x1F0) < 0.0f || pos - M2C_FIELD(arg0, f32 *, 0x1F0) > fn_80372FDC()) {
            return 1;
        }
    }
    if (0.0f != M2C_FIELD(arg0, f32 *, 0x1F4)) {
        pos = M2C_FIELD(arg0, f32 *, 0xA0);
        if (pos + M2C_FIELD(arg0, f32 *, 0x1F4) < 0.0f || pos - M2C_FIELD(arg0, f32 *, 0x1F4) > fn_80372FEC()) {
            return 1;
        }
    }
    return 0;
}

s32 fn_80164E5C(void *arg0) {
    M2C_UNK fn_800B6C20(void *);
    M2C_UNK fn_8015CD40(void *);
    s32 fn_80164D80(void *);
    void fn_801684B0(void *);
    void *p;

    M2C_FIELD(arg0, s32 *, 0x13C) &= ~1;
    if (fn_80164D80(arg0) != 0) {
        return 0;
    }
    fn_800B6C20(arg0);
    for (p = M2C_FIELD(arg0, void **, 0x1DC); p != NULL; p = M2C_FIELD(p, void **, 0x14)) {
        fn_8015CD40(p);
    }
    for (p = M2C_FIELD(arg0, void **, 0x1D4); p != NULL; p = M2C_FIELD(p, void **, 0xA0)) {
        fn_801684B0(p);
    }
    return 1;
}

void fn_80164EF0(void *arg0) {
    extern void *lbl_8056FFC8;
    
    u32 masked;

    M2C_FIELD(arg0, s32 *, 0xF0) &= ~0x2000;
    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    M2C_FIELD(arg0, f32 *, 0x11C) = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
}

void fn_80164F2C(void *arg0, void *arg1, s32 arg2) {
    s32 fn_801656AC(void *, void *);
    void fn_80165724(void *, void *);

    if (fn_801656AC(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1E4) = arg2;
        M2C_FIELD(arg1, s32 *, 0x140) = 1;
        fn_80165724(arg0, arg1);
    }
}

void fn_80164F90(void *arg0, void *arg1) {
    s32 fn_801656AC(void *, void *);
    void fn_80165724(void *, void *);

    if (fn_801656AC(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x140) = 2;
        fn_80165724(arg0, arg1);
    }
}

void fn_80164FE4(void *arg0, void *arg1) {
    void *next;
    void *p;

    if (arg1 == NULL) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x1CC);
    if (p == NULL) {
        return;
    }
    if (p == arg1) {
        M2C_FIELD(arg0, void **, 0x1CC) = M2C_FIELD(p, void **, 0x134);
        M2C_FIELD(arg0, s32 *, 0x1D0) -= 1;
        return;
    }
    while ((next = M2C_FIELD(p, void **, 0x134)) != NULL) {
        if (next == arg1) {
            M2C_FIELD(p, void **, 0x134) = M2C_FIELD(next, void **, 0x134);
            M2C_FIELD(arg0, s32 *, 0x1D0) -= 1;
            return;
        }
        if ((p = next) == NULL) {
            return;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80165058(void *arg0,void *arg1) {

extern char lbl_803C0888[];
u8 matrix[0x30],combined[0x30];
f32 pos[4];
void *bone;
f32 scale;
switch(M2C_FIELD(arg0,s32*,0x140)) {
case 1:
((VModel*)arg1)->slot4();
bone=(void*)fn_800B8BF4(arg1,M2C_FIELD(arg0,s32*,0x1E4));
fn_8039759C(matrix,(s32)bone);
fn_8039E2A8(combined,(u8*)arg1+0x44,matrix);
fn_8039E528(pos,combined);
scale=M2C_FIELD(arg0,f32*,0x1F8);
if(scale>=0.0f) {
f32 value=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,0xC)*scale;
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xBC)=value;
}
scale=M2C_FIELD(arg0,f32*,0x1FC);
if(scale>=0.0f) {
f32 value=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,0x10)*scale;
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xC0)=value;
}
if(M2C_FIELD(arg0,u32*,0x13C)&8) {
f32 angle=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,8);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,s32*,0xD4)=-(s32)(182.044449f*angle);
}
if(M2C_FIELD(arg0,u32*,0x13C)&16) M2C_FIELD(arg0,u32*,0x74)=M2C_FIELD(M2C_FIELD(bone,void**,0x98),u32*,0x14);
break;
case 2: {
f32 z=M2C_FIELD(arg1,f32*,0xA4),y=M2C_FIELD(arg1,f32*,0xA0),x=M2C_FIELD(arg1,f32*,0x9C);
pos[0]=x;pos[1]=y;pos[2]=z;pos[3]=1.0f;
break;
}
default: fn_8000ED4C(lbl_803C0888); return;
}
{
f32 x=pos[0]+M2C_FIELD(arg0,f32*,0x1E8);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0x9C)=x;
x=pos[1]+M2C_FIELD(arg0,f32*,0x1EC);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xA0)=x;
M2C_FIELD(arg0,u32*,0x13C)|=1;
}
#pragma cplusplus reset
}

void fn_80165224(void *arg0);
void fn_80165224(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
}

void fn_80165234(void *arg0, void *arg1) {
    extern char lbl_803C0888[];
    void *p;

    if (arg1 != NULL) {
        for (p = M2C_FIELD(arg0, void **, 0x1D4); p != NULL; p = M2C_FIELD(p, void **, 0xA0)) {
            if (p == arg1) {
                fn_8000ED4C(lbl_803C0888 + 0x2F);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x1D4) != NULL) {
            M2C_FIELD(arg1, void **, 0xA0) = M2C_FIELD(arg0, void **, 0x1D4);
            M2C_FIELD(arg0, void **, 0x1D4) = arg1;
        } else {
            M2C_FIELD(arg0, void **, 0x1D4) = arg1;
            M2C_FIELD(arg1, void **, 0xA0) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x1D8) += 1;
        M2C_FIELD(arg0, s32 *, 0x13C) |= 1;
    }
}

void fn_801652EC(void *arg0, void *arg1, s32 arg2) {
    extern char lbl_803C0888[];
    void *p;

    if (arg1 != NULL) {
        for (p = M2C_FIELD(arg0, void **, 0x1DC); p != NULL; p = M2C_FIELD(p, void **, 0x14)) {
            if (p == arg1) {
                fn_8000ED4C(lbl_803C0888 + 0x6D);
            }
        }
        M2C_FIELD(arg1, void **, 0x58) = arg0;
        if (arg2 != -1) {
            M2C_FIELD(arg1, s32 *, 0x5C) = arg2;
        }
        if (M2C_FIELD(arg0, void **, 0x1DC) != NULL) {
            M2C_FIELD(arg1, void **, 0x14) = M2C_FIELD(arg0, void **, 0x1DC);
            M2C_FIELD(arg0, void **, 0x1DC) = arg1;
        } else {
            M2C_FIELD(arg0, void **, 0x1DC) = arg1;
            M2C_FIELD(arg1, void **, 0x14) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x1E0) += 1;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800B8B6C(void *, f32);
extern "C" M2C_UNK fn_800B8A9C(void *, s32);
extern "C" M2C_UNK fn_80165394(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {

f32 sp48[12]; f32 sp18[12]; f32 sp8[3]; void *p;
if(arg3 != -1) {
((VModel *)arg0)->slot4();
p=(u8 *)arg0+0x44;
if(p != NULL) {
fn_8039759C(sp48,fn_800B8BF4(arg0,arg3));
fn_8039E2A8(sp18,p,sp48);
fn_8039E528(sp8,sp18);
M2C_FIELD(arg0,f32 *,0x9C)=sp8[0];
M2C_FIELD(arg0,u32 *,0xF0)|=0x80000000;
}}
M2C_FIELD(arg0,u32 *,0xF0)|=0x8000;
fn_800B8B6C(arg0,farg0);
M2C_FIELD(arg0,u16 *,0x128)|=0x8000;
fn_800B8A9C(arg0,arg1);
if(0.0f != farg1) M2C_FIELD(arg0,f32 *,0x124)=farg1;
M2C_FIELD(arg0,u32 *,0x13C)=(M2C_FIELD(arg0,u32 *,0x13C)|1)&~2;
if(arg2 != 0) M2C_FIELD(arg0,u32 *,0x13C)|=2;
M2C_FIELD(arg0,f32 *,0x150)=-1.0f;
}
#pragma cplusplus reset

void fn_801654C8(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    
    s32 flags;

    M2C_FIELD(arg0, f32 *, 0x150) = farg0;
    M2C_FIELD(arg0, s32 *, 0x154) = arg1;
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) farg1;
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) farg2;
    if ((f32) (double) farg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    }
    flags = (M2C_FIELD(arg0, s32 *, 0x13C) | 1) & ~2;
    M2C_FIELD(arg0, s32 *, 0x13C) = flags;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x13C) = flags | 2;
    }
}

void fn_80165530(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    if (arg1 == 0 || arg2 == 0) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x150) = -1.0f;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x164) = arg2;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = fn_8000D7B8(arg2 * 4);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x160), arg1, M2C_FIELD(arg0, s32 *, 0x164) * 4);
    fn_80165394(arg0, *M2C_FIELD(arg0, s32 **, 0x160), 0, -1, 0.0f, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x13C) |= 1;
    M2C_FIELD(arg0, s32 *, 0x13C) &= ~2;
}

void fn_80165600(void *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);

    M2C_FIELD(arg0, f32 *, 0x150) = -1.0f;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xF0) |= 0x8000;
    fn_800B8B6C(arg0, farg0);
    M2C_FIELD(arg0, u16 *, 0x128) &= 0x7FFF;
    fn_800B8A9C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x13C) = (M2C_FIELD(arg0, s32 *, 0x13C) | 1) & ~2;
}

s32 fn_801656AC(void *arg0, void *arg1);
s32 fn_801656AC(void *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803C0888[];
    void *p;

    if (arg1 == NULL) {
        return 0;
    }
    if (arg0 == arg1) {
        return 0;
    }
    for (p = M2C_FIELD(arg0, void **, 0x1CC); p != NULL; p = M2C_FIELD(p, void **, 0x134)) {
        if (p == arg1) {
            fn_8000ED4C(lbl_803C0888 + 0xAB);
            return 0;
        }
    }
    return 1;
}

void fn_80165724(void *arg0, void *arg1);
void fn_80165724(void *arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1CC);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg1, void **, 0x134) = temp_r0;
        M2C_FIELD(arg0, void **, 0x1CC) = arg1;
    } else {
        M2C_FIELD(arg0, void **, 0x1CC) = arg1;
        M2C_FIELD(arg1, void **, 0x134) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 1);
    M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (M2C_FIELD(arg0, s32 *, 0x13C) | 1);
}

void fn_801683D0(void *arg0);

void fn_801684B0(void *arg0);

/* data (moved from auto_data/data_80403330.c) */
extern void fn_800B8D14();
extern void fn_800B8F0C();
extern void fn_800B8C88();
extern void fn_800B7230();
void *lbl_80403420[8] = {
    0, 0, &fn_80164720, &fn_800B8D14,
    &fn_800B8F0C, &fn_800B8C88, &fn_800B7230, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
__declspec(section ".rodata") char lbl_803C0888[240] = "[SLG][SlgArmsSprite] CoordinateSprite() error.\000[SLG][SlgArmsSprite] SetupCoordinateText() Double coordinate.\000[SLG][SlgArmsSprite] SetupCoordinatePrim() Double coordinate.\000[SLG][SlgArmsSprite] SetupCoordinateSprite() Double coordinate.";
