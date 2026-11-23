/* Functions from 0x800BE6E0 to 0x800BF080, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj803EC840: vtable lbl_803EC840 (auto/text_800BE6E0.cpp); ctor/dtor fn_800BE6E0, fn_800BE734; alloc size 0x694; base Obj803EC888 (as in cls/Obj803EC888.h; member types as this unit uses them) */
typedef struct Obj803EC840 {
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
    s32 f34;
    s32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    u8 p74[0x200];
    s32 f274[1];
    u8 p278[0x3FC];
    f32 f674;
    f32 f678;
    f32 f67C;
    s32 f680;
    s32 f684;
    struct Obj80439350 *f688;
    s32 f68C;
    s32 f690;
} Obj803EC840;
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EC840_f690 Obj803EC840_f690;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800BEA34_src T_fn_800BEA34_src;
typedef struct T_fn_800BED00_p T_fn_800BED00_p;
#define Obj803EC840_f690_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj803EC840_f690 { Obj803EC840_f690_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800BEA34_src_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    s32 f44;
struct T_fn_800BEA34_src { T_fn_800BEA34_src_MEMBERS };
#define T_fn_800BED00_p_MEMBERS \
    u8 p0[0x74]; \
    u8 f74; \
    u8 p75[0xFF]; \
    u8 f174;
struct T_fn_800BED00_p { T_fn_800BED00_p_MEMBERS };

extern "C" {
extern const u8 lbl_803B9748[];
extern void *lbl_803EC840[];

void *fn_803ACD98(void *, char *, s32, s32);
void fn_8037D0E8(void *, s32);
s32 strlen();

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_80017884(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void OSSleepTicks(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

void *fn_800BE6E0(Obj803EC840 *arg0) {
    M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

    ((M2C_UNK (*)(void *))fn_800BF080)(arg0);
    arg0->f10 = lbl_803EC840;
    arg0->f68C = 0;
    arg0->f690 = 0;
    arg0->f680 = 0;
    arg0->f684 = 0;
    arg0->f688 = 0;
    return arg0;
}

M2C_UNK fn_800BF1D8(void *, s32);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *fn_800BE734(Obj803EC840 *arg0, s32 arg1) {
 Obj803DFE00V *p;

 if(arg0) {
 arg0->f10=lbl_803EC840;
 u32 flags=arg0->f688->f4;
 if(!(flags&0x80000000) && (flags&0x20000000) && arg0->f680) {
 while(fn_803718D8((void *)arg0->f680)==0)
 OSSleepTicks(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 p=(Obj803DFE00V *)arg0->f688;
 if(p) {p->m800074F8(); arg0->f688=0;}
 p=(Obj803DFE00V *)arg0->f684;
 if(p) {p->m803ABC68(); arg0->f684=0;}
 p=(Obj803DFE00V *)arg0->f680;
 if(p) {p->m803ABC68(); arg0->f680=0;}
 if((u8*)&arg0->f690) { void *ref=(void *)arg0->f690; if(ref && --((Obj803EC840_f690 *)ref)->f8==0) fn_8037D0E8(ref,0); }
 if((u8*)&arg0->f68C) { void *ref=(void *)arg0->f68C; if(ref && --((Obj803EC840_f690 *)ref)->f8==0) fn_8037D0E8(ref,0); }
 fn_800BF1D8(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}
#pragma opt_common_subs reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800BE8E4(Obj803EC840 *arg0, char *arg1, char *arg2, f32 a, f32 b) {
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
    arg0->f678 = a;
    arg0->f67C = b;
    s = (struct Str *)arg0->f68C;
    if (s != 0 && --s->ref == 0) {
        fn_8037D0E8(s, 0);
    }
    if (arg1 != 0 && *arg1 != 0) {
        len = strlen((s32)arg1);
        if (arg1 == 0 || len <= 0) {
            r = 0;
        } else {
            r = (Str *)fn_803ACD98((u8 *)&arg0->f68C, arg1, len, 0);
        }
        arg0->f68C = (s32)r;
    } else {
        arg0->f68C = 0;
    }
    t = (struct Str *)arg0->f690;
    if (t != 0 && --t->ref == 0) {
        fn_8037D0E8(t, 0);
    }
    if (arg2 != 0 && *arg2 != 0) {
        len = strlen((s32)arg2);
        if (arg2 == 0 || len <= 0) {
            r = 0;
        } else {
            r = (Str *)fn_803ACD98((u8 *)&arg0->f690, arg2, len, 0);
        }
        arg0->f690 = (s32)r;
    } else {
        arg0->f690 = 0;
    }
}

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
void fn_800BEA34(Obj803EC840 *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_800BF56C(void *);
    void *fn_8001787C(s32);
    void *fn_800AEEC0(void *, s32, s32, s32, s32, s32, s32);
 void *fn_80370FFC(void *, s32, s32);
    void *fn_8036C860(void *, s32, s32, void *);
    s32 fn_803718D8(void *);
    void fn_803744FC(s32, s32);

    extern void *lbl_8056FC10;
    Obj803DFE00V *t;
    T_fn_800BEA34_src *src;
    s32 dst;
    s32 p;
    u32 flags;
    s32 i, j, off;

    switch (arg0->f38) {
    case -1:
    fail:
        arg0->f38 = -1;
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
                arg0->f68C ? arg0->f68C + 0xC : (s32) lbl_8056FC10,
                arg0->f690 ? arg0->f690 + 0xC : (s32) lbl_8056FC10,
                1, 0, 0);
        }
        arg0->f688 = (Obj80439350 *)p;
        arg0->f680 = 0;
        arg0->f38++;
        break;
    case 1:
        flags = arg0->f688->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x20000000) || (flags & 0x40000000)) {
            goto fail;
        }
        if (arg0->f680 == 0) {
            p = (s32) fn_8000D760(0x48);
            if (p != 0) {
                p = (s32) fn_80370FFC((void *) p, arg0->f688->f48, 0);
            }
            arg0->f680 = p;
            p = (s32) fn_8000D760(0x40);
            if (p != 0) {
                p = (s32) fn_8036C860((void *) p, 2, 0x100, (u8 *)&arg0->f274);
            }
            arg0->f684 = p;
            goto finish;
        }
        if (fn_803718D8((void *) arg0->f680) == 0) {
            break;
        }
        dst = arg0->f684;
        src = (T_fn_800BEA34_src *)arg0->f680;
        for (j = 0, off = 0; j < src->f3C; off += 4, j++) {
            fn_803744FC(M2C_FIELD(src->f44, s32 *, off), dst);
        }
        t = (Obj803DFE00V *)arg0->f688;
        if (t != NULL) {
            t->m800074F8();
            arg0->f688 = 0;
        }
        arg0->f38++;
    finish:
    case 3:
        fn_800BF56C(arg0);
        break;
    }
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_800BED00(Obj803EC840 *arg0) {
    u32 fn_800BF5A0(void *, u32, u32, u32);
    M2C_UNK fn_8036CDEC(void *, void *);
    M2C_UNK fn_800BF56C(void *);
    f32 step;
    T_fn_800BED00_p *p;
    s32 i, v;
    u32 r;

    switch (arg0->f38) {
    case 0:
        arg0->f674 = 0.0f;
        arg0->f38++;
        /* fallthrough */
    case 1:
        arg0->f674 = arg0->f60 * ((f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44) + arg0->f674;
        if (arg0->f674 >= arg0->f678) {
            arg0->f674 = arg0->f678;
        }
        step = (arg0->f678 - arg0->f67C) / 256.0f;
        for (i = 0; i < 0x100; i++) {
            v = (s32) (128.0f * (1.0f - ((arg0->f674 - step * (f32) i) / arg0->f67C)));
            if (v > 0x80) {
                v = 0x80;
            }
            if (v < 0) {
                v = 0;
            }
            p = (T_fn_800BED00_p *)((u8 *) arg0 + i);
            r = fn_800BF5A0(arg0, p->f74, v, 0x80);
            p->f174 = r;
            p->f74 = v;
            arg0->f274[((((i << 1) & 0x10) | ((i >> 1) & 8)) | (i & 0xE7))] = (s32) (r << 24);
        }
        fn_8036CDEC(((void *)((Obj80439350 *)((void *)arg0->f684))->f3C), (u8 *)&arg0->f274);
        if (arg0->f674 == arg0->f678) {
            arg0->f38++;
        }
        break;
    case 2:
        fn_800BF56C(arg0);
        break;
    }
}

void fn_800BEEE8(Obj803EC840 *arg0) {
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
fn_8036E4D0(arg0->f680,0);
fn_8036E664(4);
z=arg0->f4C;
y=arg0->f40-0.5f;
x=arg0->f3C-0.5f;
v[0].y=y; v[0].x=x; v[0].z=z; v[0].u=0.0f; v[0].v=0.0f; v[0].color=-1;
bottom=0.5f+arg0->f48;
v[1].x=x; v[1].y=bottom; v[1].z=z; v[1].u=0.0f; v[1].v=1.0f; v[1].color=-1;
right=0.5f+arg0->f44;
v[2].y=y; v[2].x=right; v[2].z=z; v[2].u=1.0f; v[2].v=0.0f; v[2].color=-1;
v[3].x=right; v[3].y=bottom; v[3].z=z; v[3].u=1.0f; v[3].v=1.0f; v[3].color=-1;
fn_8036E6F8((s32)v,4,4);
fn_8036E564(arg0->f34);
QuadVertex_Set(&v[0],arg0->f3C,arg0->f40,arg0->f4C,arg0->f50,arg0->f54,-1);
QuadVertex_Set(&v[1],arg0->f3C,arg0->f48,arg0->f4C,arg0->f50,arg0->f5C,-1);
QuadVertex_Set(&v[2],arg0->f44,arg0->f40,arg0->f4C,arg0->f58,arg0->f54,-1);
QuadVertex_Set(&v[3],arg0->f44,arg0->f48,arg0->f4C,arg0->f58,arg0->f5C,-1);
fn_8036E6F8((s32)v,4,4);
fn_8036E3A4();
}

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void fn_800BF260(Obj803DFE00V *arg0);

void fn_800BF2AC(void *arg0);

extern u8 lbl_803B9758[];

M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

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
extern const u8 lbl_803B9748[13] = {
    0x46, 0x61, 0x69, 0x6C, 0x20, 0x50, 0x72, 0x65, 0x70, 0x61, 0x72, 0x65, 0
};

} /* extern "C" */
