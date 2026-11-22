/* Functions from 0x800B3FA8 to 0x800B49B4, a part of text_800B3900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803EC3F8[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

void fn_800B3FA8(void *arg0) {

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC3F8;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C444D47;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

void *fn_800B3FE8(void *arg0, s32 arg1) {
    void fn_800B4350(void *);
    M2C_UNK fn_8000D810(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC3F8;
        fn_800B4350(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800B4068(void *arg0, void *arg1) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_800B4350(void *);
    u32 off;
    void *p;
    u8 *v;
    u8 *base;
    u8 *end;
    u32 i;
    u32 j;
    s32 size;
    u32 sp1C;
    s32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 hdr;
    u8 *t1;
    u8 *t2;
    u8 *e;

    if (arg1 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, u32 *, 0) != 0x4D444C49) {
        goto fail;
    }
    size = Swap32_B071C(M2C_FIELD(arg1, u32 *, 4)) + Swap32_B071C(M2C_FIELD(arg1, u32 *, 8));
    M2C_FIELD(arg0, void **, 0x14) = (void *) fn_8000D7B8(size);
    fn_8037EDD0((s32) M2C_FIELD(arg0, void **, 0x14), (s32) arg1, size);
    p = M2C_FIELD(arg0, void **, 0x14);
    hdr = M2C_FIELD(p, u32 *, 8);
    v = (u8 *) p + Swap32_B071C(hdr);
    M2C_FIELD(arg0, void **, 0x18) = v;
    t1 = v + 0x10;
    M2C_FIELD(v, void **, 0) = t1;
    t2 = t1 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 4) = t2;
    base = t2 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4;
    sp1C = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8) = __lwbrx(&sp1C, 0);
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC); i++) {
        ((void **) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0))[i] = base;
        base += 0x20;
    }
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC); i++) {
        ((void **) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 4))[i] = base;
        base += 0x20;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) != 0) {
        M2C_FIELD(arg0, void **, 0x20) = (void *) fn_8000D7B8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4);
        if (M2C_FIELD(arg0, void **, 0x20) == 0) {
            goto fail;
        }
        M2C_FIELD(arg0, void **, 0x24) = (void *) fn_8000D7B8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4);
        if (M2C_FIELD(arg0, void **, 0x24) == 0) {
            goto fail;
        }
    }
    M2C_FIELD(arg0, void **, 0x1C) = base;
    end = base + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8) * 0xC;
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8); i++) {
        if (M2C_FIELD(base, u8 *, 8) != 0) {
            u32 k;

            M2C_FIELD(base, void **, 0) = end;
            for (k = 0, off = 0; k < M2C_FIELD(base, u8 *, 8); off += 0x28, k++) {
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                sp18 = M2C_FIELD(e, s32 *, 0x10);
                M2C_FIELD(e, u32 *, 0x10) = __lwbrx(&sp18, 0);
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                sp14 = M2C_FIELD(e, u32 *, 0x14);
                M2C_FIELD(e, u32 *, 0x14) = __lwbrx(&sp14, 0);
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                sp10 = M2C_FIELD(e, u32 *, 0x18);
                M2C_FIELD(e, u32 *, 0x18) = __lwbrx(&sp10, 0);
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                spC = M2C_FIELD(e, u32 *, 0x1C);
                M2C_FIELD(e, u32 *, 0x1C) = __lwbrx(&spC, 0);
            }
            end += M2C_FIELD(base, u8 *, 8) * 0x28;
        }
        if (M2C_FIELD(base, u8 *, 9) != 0) {
            M2C_FIELD(base, void **, 4) = end;
            for (j = 0, off = 0; j < M2C_FIELD(base, u8 *, 9); off += 0xC, j++) {
                e = (u8 *) M2C_FIELD(base, void **, 4) + off;
                sp8 = M2C_FIELD(e, u32 *, 4);
                M2C_FIELD(e, u32 *, 4) = __lwbrx(&sp8, 0);
            }
            end += M2C_FIELD(base, u8 *, 9) * 0xC;
        }
        base += 0xC;
    }
    return 1;
fail:
    fn_800B4350(arg0);
    return 0;
}

void fn_800B4350(void *arg0);

void fn_800B4350(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void fn_800B43DC(u8 *arg0, u8 arg1, u8 *arg2) {
    u32 i;
    u8 *grp;
    u32 j;
    s8 idx;
    u8 *e;
    s32 *tbl;
    s32 v;

    if (arg2 == NULL) return;
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u32 *, 8); i++) {
        grp = M2C_FIELD(arg0, u8 **, 0x1C) + i * 0xC;
        for (j = 0; j < grp[8]; j++) {
            e = M2C_FIELD(grp, u8 **, 0) + j * 0x28;
            if (arg1 == e[0x20] && (idx = e[0x24]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x18);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x14)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 0) = v;
            }
            if (arg1 == e[0x21] && (idx = e[0x25]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x28);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x24)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 4) = v;
            }
            if (arg1 == e[0x22] && (idx = e[0x26]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x38);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x34)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 8) = v;
            }
            if (arg1 == e[0x23] && (idx = e[0x27]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x48);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x44)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 0xC) = v;
            }
        }
    }
    M2C_FIELD(arg0, u8 ***, 0x24)[arg1] = arg2;
}

void fn_800B4568(void *arg0, u32 arg1) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 unkC;
        u8 pad10[0x10];
        u8 unk20;
        u8 unk21;
        u8 unk22;
        u8 unk23;
        u8 pad24[4];
    } Entry;
    typedef struct {
        Entry *unk0;
        s32 unk4;
        u8 unk8;
        u8 pad9[3];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8); i++) {
        g = &M2C_FIELD(arg0, Group **, 0x1C)[i];

        for (j = 0; j < g->unk8; j++) {
            Entry *e = &g->unk0[j];

            if (arg1 == e->unk20) {
                e->unk0 = 0;
            }
            if (arg1 == e->unk21) {
                e->unk4 = 0;
            }
            if (arg1 == e->unk22) {
                e->unk8 = 0;
            }
            if (arg1 == e->unk23) {
                e->unkC = 0;
            }
        }
    }
    M2C_FIELD(arg0, s32 **, 0x24)[(u8) arg1] = 0;
}

void fn_800B4614(void *arg0, u32 arg1, s32 arg2) {
    typedef struct {
        s32 unk0;
        u8 pad4[4];
        u8 unk8;
        s8 unk9;
        u8 padA[2];
    } Entry;
    typedef struct {
        s32 unk0;
        Entry *unk4;
        u8 unk8;
        u8 unk9;
        u8 padA[2];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8); i++) {
        g = &M2C_FIELD(arg0, Group **, 0x1C)[i];

        for (j = 0; j < g->unk9; j++) {
            Entry *e = &g->unk4[j];

            if (arg1 == e->unk8 && e->unk9 >= 0) {
                e->unk0 = arg2;
            }
        }
    }
    M2C_FIELD(arg0, s32 **, 0x20)[(u8) arg1] = arg2;
}

void fn_800B469C(void *arg0, u32 arg1) {
    typedef struct {
        s32 unk0;
        u8 pad4[4];
        u8 unk8;
        u8 pad9[3];
    } Entry;
    typedef struct {
        s32 unk0;
        Entry *unk4;
        u8 unk8;
        u8 unk9;
        u8 padA[2];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8); i++) {
        g = &M2C_FIELD(arg0, Group **, 0x1C)[i];

        for (j = 0; j < g->unk9; j++) {
            Entry *e = &g->unk4[j];

            if (arg1 == e->unk8) {
                e->unk0 = 0;
            }
        }
    }
    M2C_FIELD(arg0, s32 **, 0x20)[(u8) arg1] = 0;
}

s32 fn_800B4718(s32 arg0) {
    s32 fn_80381544(f32);
    s32 fn_8021E40C(s32);

    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return M2C_FIELD(arg0, s32 *, 0);
    case 2:
        return fn_80381544(M2C_FIELD(arg0, f32 *, 0));
    case 3:
        return fn_8021E40C(M2C_FIELD(arg0, s32 *, 0));
    default:
        return 0;
    }
}

f32 fn_800B4758(s32 arg0) {
    f64 fn_8021DA4C(s32);
    f32 fn_80381560(s32);
    extern const f32 lbl_80571DC8;

    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return fn_80381560(M2C_FIELD(arg0, s32 *, 0));
    case 2:
        return M2C_FIELD(arg0, f32 *, 0);
    case 3:
        return fn_8021DA4C(M2C_FIELD(arg0, s32 *, 0));
    default:
        return lbl_80571DC8;
    }
}

s32 fn_800B47BC(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 3) {
        return M2C_FIELD(arg0, s32 *, 0);
    }
    return 0;
}

s32 fn_800B47D8(void *arg0, void *arg1) {
    s32 fn_800B4718(s32);
    f32 fn_800B4758(s32);
    s32 fn_800B47BC(void *);
    s32 fn_8021C530(void *, void *);
    f32 temp_f31;
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) == 2 || M2C_FIELD(arg1, s32 *, 4) == 2) {
        temp_f31 = fn_800B4758((s32) arg1);
        temp_f1 = fn_800B4758((s32) arg0);
        return temp_f1 == temp_f31;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 3 && M2C_FIELD(arg1, s32 *, 4) == 3) {
        return fn_8021C530((void *) M2C_FIELD(arg0, s32 *, 0), (void *) fn_800B47BC(arg1)) == 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r31 = fn_800B4718((s32) arg1);
        temp_r3 = fn_800B4718((s32) arg0);
        return temp_r3 == temp_r31;
    }
    return 0;
}

s32 fn_800B48AC(void) {
    s32 fn_800B47D8();
    return fn_800B47D8() == 0;
}

void *fn_800B48D4(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1) {
    s32 fn_800B4718(s32);
    f32 fn_800B4758(s32);

    if (arg0->type == 2) {
        arg0->v.f += fn_800B4758(arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->v.i += fn_800B4718(arg1);
        return arg0;
    }
    return arg0;
}

void *fn_800B4944(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1) {
    s32 fn_800B4718(s32);
    f32 fn_800B4758(s32);

    if (arg0->type == 2) {
        arg0->v.f -= fn_800B4758(arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->v.i -= fn_800B4718(arg1);
        return arg0;
    }
    return arg0;
}

void * fn_800B49B4(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

/* .data 803EC3F8-803EC408 */
void *lbl_803EC3F8[4] = {
    0, 0, &fn_800B3FE8, 0
};

/* .sdata2 80571DC8-80571DD0 */
const f32 lbl_80571DC8 = 0.0f;
