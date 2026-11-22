/* Functions from 0x800BE6E0 to 0x800BF080, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803B9748[];
extern void *lbl_803EC840[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void *fn_803ACD98();
void fn_8037D0E8();
s32 strlen();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern M2C_UNK lbl_8043B210[24];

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

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_80017884(void *);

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

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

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

#pragma cplusplus reset

void fn_80354900(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

void *fn_800BE6E0(void *arg0) {
    M2C_UNK fn_800BF080();

    fn_800BF080(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC840;
    M2C_FIELD(arg0, s32 *, 0x68C) = 0;
    M2C_FIELD(arg0, s32 *, 0x690) = 0;
    M2C_FIELD(arg0, s32 *, 0x680) = 0;
    M2C_FIELD(arg0, s32 *, 0x684) = 0;
    M2C_FIELD(arg0, s32 *, 0x688) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *, s32);

#pragma opt_common_subs off
extern "C" void *fn_800BE734(void *arg0, s32 arg1) {
 VTask *p;

 if(arg0) {
 M2C_FIELD(arg0,void **,0x10)=lbl_803EC840;
 u32 flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x688),u32 *,4);
 if(!(flags&0x80000000) && (flags&0x20000000) && M2C_FIELD(arg0,void **,0x680)) {
 while(fn_803718D8(M2C_FIELD(arg0,void **,0x680))==0)
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 p=M2C_FIELD(arg0,VTask **,0x688);
 if(p) {p->v11(); M2C_FIELD(arg0,void **,0x688)=0;}
 p=M2C_FIELD(arg0,VTask **,0x684);
 if(p) {p->v03(); M2C_FIELD(arg0,void **,0x684)=0;}
 p=M2C_FIELD(arg0,VTask **,0x680);
 if(p) {p->v03(); M2C_FIELD(arg0,void **,0x680)=0;}
 if((u8*)arg0+0x690) { void *ref=M2C_FIELD(arg0,void **,0x690); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8(ref,0); }
 if((u8*)arg0+0x68C) { void *ref=M2C_FIELD(arg0,void **,0x68C); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8(ref,0); }
 fn_800BF1D8(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}
#pragma opt_common_subs reset

#pragma cplusplus off
#pragma global_optimizer off

void fn_800BE8E4(void *arg0, char *arg1, char *arg2, f32 a, f32 b) {
    struct Str { u8 pad[8]; s32 ref; };
    void fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, char *, s32, s32);
    s32 strlen(s32);
    struct Str *s;
    struct Str *r;
    struct Str *t;
    s32 len;
    if (b > a) {
        b = a;
    }
    M2C_FIELD(arg0, f32 *, 0x678) = a;
    M2C_FIELD(arg0, f32 *, 0x67C) = b;
    s = M2C_FIELD(arg0, struct Str **, 0x68C);
    if (s != 0 && --s->ref == 0) {
        fn_8037D0E8(s, 0);
    }
    if (arg1 != 0 && *arg1 != 0) {
        len = strlen((s32)arg1);
        if (arg1 == 0 || len <= 0) {
            r = 0;
        } else {
            r = fn_803ACD98((u8 *)arg0 + 0x68C, arg1, len, 0);
        }
        M2C_FIELD(arg0, struct Str **, 0x68C) = r;
    } else {
        M2C_FIELD(arg0, struct Str **, 0x68C) = 0;
    }
    t = M2C_FIELD(arg0, struct Str **, 0x690);
    if (t != 0 && --t->ref == 0) {
        fn_8037D0E8(t, 0);
    }
    if (arg2 != 0 && *arg2 != 0) {
        len = strlen((s32)arg2);
        if (arg2 == 0 || len <= 0) {
            r = 0;
        } else {
            r = fn_803ACD98((u8 *)arg0 + 0x690, arg2, len, 0);
        }
        M2C_FIELD(arg0, struct Str **, 0x690) = r;
    } else {
        M2C_FIELD(arg0, struct Str **, 0x690) = 0;
    }
}

#pragma cplusplus on
#pragma global_optimizer on
extern "C" void fn_800BEA34(void *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_800BF56C(void *);
    void *fn_8001787C(s32);
    void *fn_800AEEC0(void *, s32, s32, s32, s32, s32, s32);
 void *fn_80370FFC(void *, s32, s32);
    void *fn_8036C860(void *, s32, s32, void *);
    s32 fn_803718D8(void *);
    void fn_803744FC(s32, s32);

    extern void *lbl_8056FC10;
    VTask *t;
    s32 src;
    s32 dst;
    s32 p;
    u32 flags;
    s32 i, j, off;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_800179FC((s32) arg0, (char *)lbl_803B9748);
        fn_800BF56C(arg0);
        break;
    case 0:
        for (i = 0; i < 0x100; i++) {
            M2C_FIELD((u32) arg0 + i, u8 *, 0x74) = 0x80;
            M2C_FIELD((u32) arg0 + i, u8 *, 0x174) = 0x80;
            ((u32 *) arg0)[i + 0x9D] = 0x80000000;
        }
        p = (s32) fn_8001787C(0x168);
        if (p != 0) {
            p = (s32) fn_800AEEC0((void *) p, (s32) arg0,
                M2C_FIELD(arg0, s32 *, 0x68C) ? M2C_FIELD(arg0, s32 *, 0x68C) + 0xC : (s32) lbl_8056FC10,
                M2C_FIELD(arg0, s32 *, 0x690) ? M2C_FIELD(arg0, s32 *, 0x690) + 0xC : (s32) lbl_8056FC10,
                1, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x688) = p;
        M2C_FIELD(arg0, s32 *, 0x680) = 0;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        break;
    case 1:
        flags = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x688), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x20000000) || (flags & 0x40000000)) {
            goto fail;
        }
        if (M2C_FIELD(arg0, s32 *, 0x680) == 0) {
            p = (s32) fn_8000D760(0x48);
            if (p != 0) {
                p = (s32) fn_80370FFC((void *) p, M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x688), s32 *, 0x48), 0);
            }
            M2C_FIELD(arg0, s32 *, 0x680) = p;
            p = (s32) fn_8000D760(0x40);
            if (p != 0) {
                p = (s32) fn_8036C860((void *) p, 2, 0x100, (u8 *) arg0 + 0x274);
            }
            M2C_FIELD(arg0, s32 *, 0x684) = p;
            goto finish;
        }
        if (fn_803718D8((void *) M2C_FIELD(arg0, s32 *, 0x680)) == 0) {
            break;
        }
        dst = M2C_FIELD(arg0, s32 *, 0x684);
        src = M2C_FIELD(arg0, s32 *, 0x680);
        for (j = 0, off = 0; j < M2C_FIELD(src, s32 *, 0x3C); off += 4, j++) {
            fn_803744FC(M2C_FIELD(M2C_FIELD(src, s32 *, 0x44), s32 *, off), dst);
        }
        t = M2C_FIELD(arg0, VTask **, 0x688);
        if (t != NULL) {
            t->v11();
            M2C_FIELD(arg0, s32 *, 0x688) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    finish:
    case 3:
        fn_800BF56C(arg0);
        break;
    }
}
#pragma cplusplus reset

#pragma opt_strength_reduction off

void fn_800BED00(void *arg0) {
    u32 fn_800BF5A0(void *, u32, u32, u32);
    M2C_UNK fn_8036CDEC(void *, void *);
    M2C_UNK fn_800BF56C(void *);
    f32 step;
    u8 *p;
    s32 i, v;
    u32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x674) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        /* fallthrough */
    case 1:
        M2C_FIELD(arg0, f32 *, 0x674) = M2C_FIELD(arg0, f32 *, 0x60) * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44)) + M2C_FIELD(arg0, f32 *, 0x674);
        if (M2C_FIELD(arg0, f32 *, 0x674) >= M2C_FIELD(arg0, f32 *, 0x678)) {
            M2C_FIELD(arg0, f32 *, 0x674) = M2C_FIELD(arg0, f32 *, 0x678);
        }
        step = (M2C_FIELD(arg0, f32 *, 0x678) - M2C_FIELD(arg0, f32 *, 0x67C)) / 256.0f;
        for (i = 0; i < 0x100; i++) {
            v = (s32) (128.0f * (1.0f - ((M2C_FIELD(arg0, f32 *, 0x674) - step * (f32) i) / M2C_FIELD(arg0, f32 *, 0x67C))));
            if (v > 0x80) {
                v = 0x80;
            }
            if (v < 0) {
                v = 0;
            }
            p = (u8 *) arg0 + i;
            r = fn_800BF5A0(arg0, M2C_FIELD(p, u8 *, 0x74), v, 0x80);
            M2C_FIELD(p, u8 *, 0x174) = r;
            M2C_FIELD(p, u8 *, 0x74) = v;
            M2C_FIELD((u8 *) arg0 + ((((i << 1) & 0x10) | ((i >> 1) & 8)) | (i & 0xE7)) * 4, s32 *, 0x274) = (s32) (r << 24);
        }
        fn_8036CDEC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x684), void **, 0x3C), (u8 *) arg0 + 0x274);
        if (M2C_FIELD(arg0, f32 *, 0x674) == M2C_FIELD(arg0, f32 *, 0x678)) {
            M2C_FIELD(arg0, s32 *, 0x38)++;
        }
        break;
    case 2:
        fn_800BF56C(arg0);
        break;
    }
}

void fn_800BEEE8(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E4D0(s32,s32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
QuadVertex v[4];
f32 x,y,z,bottom,right;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E4D0(M2C_FIELD(arg0,s32*,0x680),0);
fn_8036E664(4);
z=M2C_FIELD(arg0,f32*,0x4c);
y=M2C_FIELD(arg0,f32*,0x40)-0.5f;
x=M2C_FIELD(arg0,f32*,0x3c)-0.5f;
v[0].y=y; v[0].x=x; v[0].z=z; v[0].u=0.0f; v[0].v=0.0f; v[0].color=-1;
bottom=0.5f+M2C_FIELD(arg0,f32*,0x48);
v[1].x=x; v[1].y=bottom; v[1].z=z; v[1].u=0.0f; v[1].v=1.0f; v[1].color=-1;
right=0.5f+M2C_FIELD(arg0,f32*,0x44);
v[2].y=y; v[2].x=right; v[2].z=z; v[2].u=1.0f; v[2].v=0.0f; v[2].color=-1;
v[3].x=right; v[3].y=bottom; v[3].z=z; v[3].u=1.0f; v[3].v=1.0f; v[3].color=-1;
fn_8036E6F8((s32)v,4,4);
fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
QuadVertex_Set(&v[0],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x54),-1);
QuadVertex_Set(&v[1],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x5c),-1);
QuadVertex_Set(&v[2],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x54),-1);
QuadVertex_Set(&v[3],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x5c),-1);
fn_8036E6F8((s32)v,4,4);
fn_8036E3A4();
}

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
#pragma cplusplus on
extern "C" void fn_800BF260(VTask *arg0);
#pragma cplusplus reset

void fn_800BF2AC(void *arg0);

u8 lbl_803B9758[];

M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

#pragma cplusplus on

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

/* .data 803EC840-803EC888 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC840[18] = {
    0, 0, &fn_800BE734, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800BEA34, &fn_800BED00,
    &fn_800BEEE8, 0
};

/* .rodata 803B9748-803B9758 */
const u8 lbl_803B9748[13] = {
    0x46, 0x61, 0x69, 0x6C, 0x20, 0x50, 0x72, 0x65, 0x70, 0x61, 0x72, 0x65, 0
};
