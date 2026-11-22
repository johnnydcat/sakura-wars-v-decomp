/* Functions from 0x8003FA48 to 0x800416C4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* S80041550: first parameter of fn_80041550 */
#define S80041550_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S80041550 { S80041550_MEMBERS } S80041550;
#include "cls/S800241D8.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_8003FD68_q T_fn_8003FD68_q;
typedef struct T_fn_80040410_arg0 T_fn_80040410_arg0;
typedef struct T_fn_80040424_node T_fn_80040424_node;
typedef struct T_fn_80041564_arg0 T_fn_80041564_arg0;
typedef struct T_fn_80041590_arg0 T_fn_80041590_arg0;
typedef struct T_fn_80041590_arg1 T_fn_80041590_arg1;
typedef struct T_fn_800415C4_arg0 T_fn_800415C4_arg0;
typedef struct T_fn_80041654_arg0 T_fn_80041654_arg0;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_8003FD68_q_MEMBERS \
    u8 p0[0x98]; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0;
struct T_fn_8003FD68_q { T_fn_8003FD68_q_MEMBERS };
#define T_fn_80040410_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80040410_arg0 { T_fn_80040410_arg0_MEMBERS };
#define T_fn_80040424_node_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80040424_node { T_fn_80040424_node_MEMBERS };
#define T_fn_80041564_arg0_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_80041564_arg0 { T_fn_80041564_arg0_MEMBERS };
#define T_fn_80041590_arg0_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_80041590_arg0 { T_fn_80041590_arg0_MEMBERS };
#define T_fn_80041590_arg1_MEMBERS \
    const f32 f0; \
    const f32 f4; \
    const f32 f8;
struct T_fn_80041590_arg1 { T_fn_80041590_arg1_MEMBERS };
#define T_fn_800415C4_arg0_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_800415C4_arg0 { T_fn_800415C4_arg0_MEMBERS };
#define T_fn_80041654_arg0_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_80041654_arg0 { T_fn_80041654_arg0_MEMBERS };
extern void *lbl_803E5C98[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);

f32 fn_803A1194(void*);

M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;

f32 fn_8039E128(f32);

static inline f32 SwapF32_8004747C(f32 v) {
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

void fn_800233D8(void);

s32 fn_800241D8(void *arg0);

#define F(o) M2C_FIELD(arg0,f32*,o)

#undef F

void *fn_8003FA48(Obj803E5C98 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();
 f32 fn_8039E128(f32);

 fn_80022978(arg0);
 arg0->f4 = lbl_803E5C98;
 arg0->f14 = arg0->f14 | 0x40;
 arg0->f30 = 0;
 arg0->f34 = 0;
 arg0->f38 = 0;
 arg0->f3C = 0;
 arg0->f40 = (u8 *)0;
 arg0->f44 = 0;
 arg0->f48 = 0;
 arg0->f4C = 0;
 arg0->f50 = 0.0f;
 arg0->f54 =
     fn_8039E128(SwapF32p_8004747C(&arg0->f2C->f8) -
                   SwapF32p_8004747C(&arg0->f2C->f4)) +
     SwapF32p_8004747C(&arg0->f2C->f4);
 return arg0;
}

f32 fn_8003FB24(const f32 *arg0) {
    return SwapF32_8004747C(*arg0);
}

void *fn_8003FB48(Obj803E5C98 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5C98;
        if ((s32)arg0->f40 != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f40, 0);
        }
        arg0->f34 = 0;
        arg0->f30 = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8003FBD4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003FA48(Obj803E5C98 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8003FA48(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8003FC34(void) {
    return 0x68;
}

typedef struct T8003FC3C_e {
    u8 p0[0x24];
    s32 f24;
} T8003FC3C_e;
void fn_8003FC3C(Obj803E5C98 *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    s32 fn_800241D8(void *);
    M2C_UNK fn_8036AF20(s32, s32);
    extern s32 lbl_8056FDA0;
    s32 alloc;
    s32 tmp;
    s32 off;
    s16 i;
    S800241D8 *q;

    alloc = fn_8037D2CC(lbl_8056FDA0,
                        ABDA_SWAP32(arg0->f2C->f0) * 0xC0, 0);
    arg0->f40 = (u8 *)alloc;
    if (alloc != 0) {
        arg0->f44 =
            (s32) ABDA_SWAP32(arg0->f2C->f20);
        for (i = 0, off = 0;
             (s32) i < (s32) ABDA_SWAP32(arg0->f2C->f0);
             i++, off += 0xC0) {
            ((T8003FC3C_e *)((u8 *) (void *)arg0->f40 + off))->f24 = 0;
        }
        q = arg0->f28;
        arg0->f38 = ((s32)q->f20);
        tmp = fn_800241D8(q);
        arg0->f3C = tmp;
        if (tmp != 0) {
            fn_8036AF20(arg0->f38, tmp);
        }
        arg0->f0 |= 0x10000000;
    } else {
        arg0->f0 |= 0x40000000;
    }
}

u32 fn_8003FD4C(u32 *arg0) {
    u32 x = *arg0;

    return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
}

typedef struct T8003FD68_a_elem {
    u8 p0[0x24];
    s32 f24;
    u8 p28[0x98];
} T8003FD68_a_elem;
typedef struct T8003FD68_e {
    u8 p0[0x20];
    f32 f20;
    s32 f24;
    u8 p28[0x90];
    f32 fB8;
    f32 fBC;
} T8003FD68_e;
void fn_8003FD68(void *arg0, f32 farg0) {
    s32 fn_80040754(Obj803E5C98 *, s32);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);
    f32 fn_8039E128(f32);
    
    void *self;
    Vec4_8003EB0C b, a;
    T_Obj803E5C98_2C *p;
    u8 *q;
    s32 off, i, start, j, k;
    s32 dx, dy, dz;
    f32 t;
    f32 r;

    self = arg0;
    if (!(((Obj803E5C98 *)self)->f0 & 0x40000000)) {
        if ((s32) SwapU32_80048E44(((Obj803E5C98 *)self)->f2C->f10) == 2) {
            if (((Obj803E5C98 *)self)->f50 >=
                SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->f14)) {
                goto dec;
            }
        }
        if ((s32) SwapU32_80048E44(((Obj803E5C98 *)self)->f2C->f10) == 1) {
            if ((f32) ((Obj803E5C98 *)self)->f4C >=
                SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->f14)) {
                goto dec;
            }
        }
        if (farg0 > 0.0f && ((Obj803E5C98 *)self)->f54 <= 0.0f) {
            start = 0;
            k = 0;
            while (k < (s32) ABDA_SWAP32(((Obj803E5C98 *)self)->f2C->fC)) {
                if (((Obj803E5C98 *)self)->f48 < (s32) ABDA_SWAP32(((Obj803E5C98 *)self)->f2C->f0)) {
                    for (j = start; j < (s32) ABDA_SWAP32(((Obj803E5C98 *)self)->f2C->f0); j++) {
                        if (((T8003FD68_a_elem *)((Obj803E5C98 *)self)->f40)[j].f24 == 0) {
                            fn_80040754(self, j);
                            ((T8003FD68_a_elem *)((Obj803E5C98 *)self)->f40)[j].f24 = 1;
                            ((Obj803E5C98 *)self)->f48 += 1;
                            ((Obj803E5C98 *)self)->f4C += 1;
                            start = j;
                            break;
                        }
                    }
                }
                k++;
            }
            p = ((Obj803E5C98 *)self)->f2C;
            ((Obj803E5C98 *)self)->f54 =
                fn_8039E128(SwapF32p_8004747C(&p->f8) -
                            SwapF32p_8004747C(&p->f4)) +
                SwapF32p_8004747C(&p->f4);
        } else {
        dec:
            ((Obj803E5C98 *)self)->f54 -= farg0;
        }
    main:
        i = 0;
        off = 0;
        while (i < (s32) ABDA_SWAP32(((Obj803E5C98 *)self)->f2C->f0)) {
            if (((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f24 != 0) {
                fn_803A12B0(&a, ((Obj803E5C98 *)self)->f40 + off + 0x78, farg0);
                fn_803A11D0(((Obj803E5C98 *)self)->f40 + off + 0x68,
                            ((Obj803E5C98 *)self)->f40 + off + 0x68, &a);
                fn_803A12B0(&b, ((Obj803E5C98 *)self)->f40 + off + 0x68, farg0);
                fn_803A11D0(((Obj803E5C98 *)self)->f40 + off + 0x58,
                            ((Obj803E5C98 *)self)->f40 + off + 0x58, &b);
                q = ((Obj803E5C98 *)self)->f40 + off;
                dz = (s32) (farg0 * (f32) ((T_fn_8003FD68_q *)q)->fB0);
                dy = (s32) (farg0 * (f32) ((T_fn_8003FD68_q *)q)->fAC);
                dx = (s32) (farg0 * (f32) ((T_fn_8003FD68_q *)q)->fA8);
                ((T_fn_8003FD68_q *)q)->f98 += dx;
                ((T_fn_8003FD68_q *)q)->f9C += dy;
                ((T_fn_8003FD68_q *)q)->fA0 += dz;
                if (((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f20 <
                    SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fDC)) {
                    r = ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f20 /
                        SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fDC);
                    ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC =
                        r *
                        (SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fD4) -
                         SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fD0)) +
                        SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fD0);
                }
                if ((s32) SwapU32_80048E44(((Obj803E5C98 *)self)->f2C->f18) == 1) {
                    if (((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fB8 <
                        SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fE0)) {
                        r = (SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fE0) -
                             ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fB8) /
                            SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fE0);
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC =
                            r *
                            (SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fD8) -
                             SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fD4)) +
                            SwapF32p_8004747C(&((Obj803E5C98 *)self)->f2C->fD4);
                    }
                }
                switch ((s32) ABDA_SWAP32(((Obj803E5C98 *)self)->f2C->f18)) {
                case 1:
                    ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fB8 -= farg0;
                    if (((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fB8 <= 0.0f) {
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC = 0.0f;
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f24 = 0;
                        ((Obj803E5C98 *)self)->f48 -= 1;
                    }
                    break;
                case 2:
                    t = fn_803A1194(((Obj803E5C98 *)self)->f40 + off + 0x68);
                    if (t >= ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fB8) {
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC = 0.0f;
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f24 = 0;
                        ((Obj803E5C98 *)self)->f48 -= 1;
                    }
                    break;
                case 3:
                    t = fn_803A1194(((Obj803E5C98 *)self)->f40 + off + 0x68);
                    if (t <= ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fB8) {
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC = 0.0f;
                        ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f24 = 0;
                        ((Obj803E5C98 *)self)->f48 -= 1;
                    }
                    break;
                }
                if (((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC < 0.0f) {
                    ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->fBC = 0.0f;
                    ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f24 = 0;
                    ((Obj803E5C98 *)self)->f48 -= 1;
                }
                ((T8003FD68_e *)(((Obj803E5C98 *)self)->f40 + off))->f20 += farg0;
            }
            off += 0xC0;
            i++;
        }
        ((Obj803E5C98 *)self)->f50 += farg0;
    }
}

void fn_80040404(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    ((M2C_UNK (*)(void *, void *, void *)) fn_803A11D0)((void *) arg0, (void *) arg0, (void *) arg1);
}

void fn_80040410(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((T_fn_80040410_arg0 *)arg0)->f0 = arg1;
    ((T_fn_80040410_arg0 *)arg0)->f4 = arg2;
    ((T_fn_80040410_arg0 *)arg0)->f8 = arg3;
}

void fn_80040420(void) {
    f32 fn_803A1194();
    fn_803A1194();
}

typedef struct T80040424_p {
    u8 p0[0x8];
    void* f8;
    u8 pC[0xC];
    f32 f18;
    u8 p1C[0x8];
    s32 f24;
    u8 p28[0x30];
    f32 f58;
    f32 f5C;
    f32 f60;
    u8 p64[0x24];
    f32 f88;
    f32 f8C;
    f32 f90;
    u8 p94[0x4];
    s32 f98;
    s32 f9C;
    s32 fA0;
    u8 pA4[0x18];
    f32 fBC;
} T80040424_p;
typedef struct T80040424_p_2 {
    u8 p0[0x58];
    u16 f58;
} T80040424_p_2;
typedef struct T80040424_e {
    u32 f0;
    u8 p4[0x18];
    s32 f1C;
} T80040424_e;
void fn_80040424(Obj803E5C98 *arg0) {
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8036B878(s32,s32);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8039E3D0(s32,s32,void *);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern s32 lbl_805709A0;
Vec4_8003EB0C saved, value;
Vec4W_80050C8C va,vb;
s32 offset,slot;
void *ctx;
s32 i;
void *current;
s32 flag;
s32 old;
void *head;
u8 *p;
if (!(arg0->f0&0x40000000)) {
ctx=(void*)lbl_805709A0;
fn_80363004(ctx);
slot=arg0->f44;
old=((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f4C;
fn_80362BB0(ctx);
((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f4C=slot;
arg0->f30 = (s32)0;
arg0->f34 = (s32)0;
for(i=0,offset=0;i<(s32)ABDA_SWAP32(arg0->f2C->f0);offset+=0xC0,i++) {
p=arg0->f40+offset;
if(((T80040424_p *)p)->f24) {
fn_8039E28C(p+0x28);
p=arg0->f40+offset;
{ f32 x,y,z;z=((T80040424_p *)p)->f60;y=((T80040424_p *)p)->f5C;x=((T80040424_p *)p)->f58; *(s32*)&va.x=0;*(s32*)&va.y=0;*(s32*)&va.z=0;va.w=0;va.x=x;va.y=y;va.z=z; }
fn_8039E338((s32)p+0x28,(s32)p+0x28,(s32)&va);
p=arg0->f40+offset;
fn_8039EA48((s32)p+0x28,(s32)p+0x28,((T80040424_p *)p)->f98,((T80040424_p *)p)->f9C,((T80040424_p *)p)->fA0);
p=arg0->f40+offset;
{ f32 x,y,z;z=((T80040424_p *)p)->f90;y=((T80040424_p *)p)->f8C;x=((T80040424_p *)p)->f88; *(s32*)&vb.x=0;*(s32*)&vb.y=0;*(s32*)&vb.z=0;vb.w=0;vb.x=x;vb.y=y;vb.z=z; }
fn_8039E3D0((s32)p+0x28,(s32)p+0x28,&vb);
head=(void*)arg0->f30;
if(!head) {head=arg0->f40+offset;arg0->f34 = (s32)head;arg0->f30 = (s32)head;}
else {u8 *node=arg0->f40+offset;((T_fn_80040424_node *)node)->f4=head;arg0->f30 = (s32)node;}
if(ABDA_SWAP32(arg0->f2C->fCC)==0) ((T80040424_e *)(arg0->f40+offset))->f0=0;
else ((T80040424_e *)(arg0->f40+offset))->f0=0x80000000;
p=arg0->f40+offset;
((T80040424_p *)p)->f18=((T80040424_p *)p)->fBC;
((T80040424_e *)(arg0->f40+offset))->f1C=arg0->f44;
p=arg0->f40+offset;
((T80040424_p *)p)->f8=p+0x28;
}}
p=(u8*)arg0->f28;
current=(void*)lbl_805709A0;
flag=((T80040424_p_2 *)p)->f58&2;
{ f32 w,z,y,x;x=((f32*)p)[0];y=((f32*)p)[1];z=((f32*)p)[2];w=((f32*)p)[3]; value.x=x;value.y=y;value.z=z;value.w=w; }
if(flag) { f32 *v=((S80362BB0 *)current)->f120; f32 w,z,y,x;x=v[0];y=v[1];z=v[2];w=v[3];saved.x=x;saved.y=y;saved.z=z;saved.w=w; }
fn_80362BB0(current);
{ f32 *v=((S80362BB0 *)current)->f120; v[0]=value.x;v[1]=value.y;v[2]=value.z;v[3]=value.w; }
if(arg0->f30) fn_8036B878(arg0->f38,arg0->f30);
if(flag) {fn_80362BB0(current);{ f32 *v=((S80362BB0 *)current)->f120; v[0]=saved.x;v[1]=saved.y;v[2]=saved.z;v[3]=saved.w; }}
fn_80362BB0(ctx);
((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f4C=old;
fn_80363074(ctx);
}
}

s32 fn_80040708(void) {
    extern s32 lbl_805709A0;
    return lbl_805709A0;
}

void fn_80040710(Obj803E5C98 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80040750(void) {

}

s32 fn_80040754(Obj803E5C98 *arg0, s32 arg1);
typedef struct T80040754_PART {
    s32 f0;
    s32 f4;
    u8 p8[0x4];
    s32 fC;
    s32 f10;
    s32 f14;
    f32 f18;
    s32 f1C;
    f32 f20;
    u8 p24[0x94];
    f32 fB8;
    f32 fBC;
} T80040754_PART;
s32 fn_80040754(Obj803E5C98 *arg0, s32 arg1) {
    f32 fn_8003FB24(const f32 *);
    u32 fn_8003FD4C(u32 *);
    void fn_80040404(s32, s32);
    void fn_80040410(void *, s32, s32, s32);
    void fn_80040420(void);
    s32 fn_80040708(void);
    s32 fn_80041550(S80041550 *);
    void fn_80041558(void);
    void fn_8004155C(s32);
    void fn_80041564(void *, f32, f32, f32);
    void fn_8004157C(void);
    void fn_80041580(s32, f32);
    void fn_80041588(s32, s32);
    void fn_80041590(void *, const void *);
    void fn_800415C4(void *, f32, f32, f32);
    void fn_800415EC(s32);
    f32 fn_800415F4(f32, f32);
    void fn_80041654(void *);
    s32 fn_80041670(void *, s32, s32);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, void *);
    f32 fn_8039E128(f32);
    s32 fn_8039E1C8(s32);

    Vec4_8003EB0C v68;
    Vec4_8003EB0C v58;
    Vec4_8003EB0C v48;
    Vec4_8003EB0C v38;
    Vec4_8003EB0C v28;
    Vec4_8003EB0C v18;
    Vec4_8003EB0C v8;
    s32 off;
    s32 cam;
    f32 a;

#define DEF(o) ((u8 *) arg0->f2C + (o))
#define PART (arg0->f40 + off)
#define F(o) fn_8003FB24((const f32 *) DEF(o))
#define D(o) fn_8003FD4C((u32 *) DEF(o))
#define RANGE(lo, hi) ((f32 (*)(void *, f32, f32)) fn_800415F4)(arg0, lo, hi)
#define IRANGE(lo, hi) fn_80041670(arg0, lo, hi)
#define RAND1() (fn_8039E128(2.0f) - 1.0f)
#define H(x) ((x) / 2.0f)

    off = arg1 * 0xC0;
    ((T80040754_PART *)PART)->f0 = 0;
    ((T80040754_PART *)PART)->f18 = 1.0f;
    ((T80040754_PART *)PART)->f1C = 2;
    ((T80040754_PART *)PART)->f14 = 0;
    ((T80040754_PART *)PART)->f10 = 0;
    ((T80040754_PART *)PART)->fC = 0;
    ((T80040754_PART *)PART)->f4 = 0;
    ((T80040754_PART *)PART)->fB8 = F(0x1C);
    ((T80040754_PART *)PART)->f20 = 0.0f;
    if (D(0x34) != 0) {
        cam = fn_80041550((void *) fn_80040708());
        fn_8035E844(cam, (f32 *) &v58);
        fn_8035E898(cam, &v48);
        ((void (*)(void *, void *, void *)) fn_80041558)(&v38, &v48, &v58);
        fn_8004155C((s32) &v38);
        fn_80041564(&v18, 0.0f, 1.0f, 0.0f);
        ((void (*)(void *, void *, void *)) fn_8004157C)(&v28, &v38, &v18);
        fn_8004155C((s32) &v28);
        fn_80041580((s32) &v28, F(0x28));
        fn_80041580((s32) &v38, -F(0x30));
        fn_80041588((s32) (PART + 0x58), (s32) &v58);
        fn_80041590(PART + 0x58, &v28);
        fn_800415C4(PART + 0x58, 0.0f, F(0x2C), 0.0f);
        fn_80041590(PART + 0x58, &v38);
    } else {
        fn_80041564(PART + 0x58, F(0x28), F(0x2C), F(0x30));
    }
    switch ((s32) D(0x24)) {
    default:
        a = fn_8039E128(F(0x38));
        fn_80041564(&v68, RAND1(), RAND1(), RAND1());
        fn_8004155C((s32) &v68);
        fn_80041580((s32) &v68, a);
        fn_80040404((s32) (PART + 0x58), (s32) &v68);
        break;
    case 1:
        fn_80041564(&v68, RAND1(), RAND1(), RAND1());
        fn_800415EC((s32) &v68);
        fn_80041580((s32) &v68, (s32) D(0x38));
        fn_80040404((s32) (PART + 0x58), (s32) &v68);
        break;
    case 2:
        fn_800415C4(PART + 0x58, RANGE(-F(0x3C), F(0x3C)), RANGE(-F(0x40), F(0x40)), RANGE(-F(0x44), F(0x44)));
        break;
    case 3:
        switch ((u32) fn_8039E1C8(6)) {
        default:
            fn_800415C4(PART + 0x58, H(F(0x3C)), RANGE(H(-F(0x40)), H(F(0x40))), RANGE(H(-F(0x44)), H(F(0x44))));
            break;
        case 1:
            fn_800415C4(PART + 0x58, H(-F(0x3C)), RANGE(H(-F(0x40)), H(F(0x40))), RANGE(H(-F(0x44)), H(F(0x44))));
            break;
        case 2:
            fn_800415C4(PART + 0x58, RANGE(H(-F(0x3C)), H(F(0x3C))), H(F(0x40)), RANGE(H(-F(0x44)), H(F(0x44))));
            break;
        case 3:
            fn_800415C4(PART + 0x58, RANGE(H(-F(0x3C)), H(F(0x3C))), H(-F(0x40)), RANGE(H(-F(0x44)), H(F(0x44))));
            break;
        case 4:
            fn_800415C4(PART + 0x58, RANGE(H(-F(0x3C)), H(F(0x3C))), RANGE(H(-F(0x40)), H(F(0x40))), H(F(0x44)));
            break;
        case 5:
            fn_800415C4(PART + 0x58, RANGE(H(-F(0x3C)), H(F(0x3C))), RANGE(H(-F(0x40)), H(F(0x40))), H(-F(0x44)));
            break;
        }
        break;
    }
    if ((s32) D(0x60) != 1) {
        fn_80041564(PART + 0x68, RANGE(F(0x64), F(0x68)), RANGE(F(0x6C), F(0x70)), RANGE(F(0x74), F(0x78)));
    } else {
        fn_80041654(&v8);
        ((void (*)(void *, void *, void *)) fn_80041558)(&v68, PART + 0x58, &v8);
        fn_8004155C((s32) &v68);
        a = RANGE(F(0x7C), F(0x80));
        if (((f32 (*)(void *)) fn_80040420)(&v68) < 9.99999975e-06f) {
            fn_80041564(&v68, RAND1(), RAND1(), RAND1());
            fn_8004155C((s32) &v68);
        }
        fn_80041580((s32) &v68, a);
        fn_80041588((s32) (PART + 0x68), (s32) &v68);
    }
    fn_80041564(PART + 0x78, RANGE(F(0x84), F(0x88)), RANGE(F(0x8C), F(0x90)), RANGE(F(0x94), F(0x98)));
    fn_80040410(PART + 0x98,
                IRANGE((s32) (182.044449f * (f32) (s32) D(0x9C)), (s32) (182.044449f * (f32) (s32) D(0xA0))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(0xA4)), (s32) (182.044449f * (f32) (s32) D(0xA8))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(0xAC)), (s32) (182.044449f * (f32) (s32) D(0xB0))));
    fn_80040410(PART + 0xA8,
                IRANGE((s32) (182.044449f * (f32) (s32) D(0xB4)), (s32) (182.044449f * (f32) (s32) D(0xB8))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(0xBC)), (s32) (182.044449f * (f32) (s32) D(0xC0))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(0xC4)), (s32) (182.044449f * (f32) (s32) D(0xC8))));
    fn_80041564(PART + 0x88, RANGE(F(0x48), F(0x4C)), RANGE(F(0x50), F(0x54)), RANGE(F(0x58), F(0x5C)));
    ((T80040754_PART *)PART)->fBC = F(0xD0);
    return 1;
#undef DEF
#undef PART
#undef F
#undef D
#undef RANGE
#undef IRANGE
#undef RAND1
#undef H
}

s32 fn_80041550(S80041550 *arg0);
s32 fn_80041550(S80041550 *arg0) {
    return arg0->f24;
}

void fn_80041558(void);
void fn_80041558(void) {
    M2C_UNK fn_803A1240();
    fn_803A1240();
}

void fn_8004155C(s32 arg0);
void fn_8004155C(s32 arg0) {
    void fn_803A1100(s32, s32);

    fn_803A1100(arg0, arg0);
}

void fn_80041564(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_80041564(void *arg0, f32 farg0, f32 farg1, f32 farg2) {

    ((T_fn_80041564_arg0 *)arg0)->f0 = farg0;
    ((T_fn_80041564_arg0 *)arg0)->f4 = farg1;
    ((Obj803E5C98 *)arg0)->f8 = farg2;
    ((Obj803E5C98 *)arg0)->fC = 1.0f;
}

void fn_8004157C(void);
void fn_8004157C(void) {
    M2C_UNK fn_803A1018();
    fn_803A1018();
}

void fn_80041580(s32 arg0, f32 farg0);
void fn_80041580(s32 arg0, f32 farg0) {
    void fn_803A12B0(void *, void *, f32);

    fn_803A12B0((void *) arg0, (void *) arg0, farg0);
}

void fn_80041588(s32 arg0, s32 arg1);
void fn_80041588(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    fn_8039EBFC(arg0, arg1, 0x10);
}

void fn_80041590(void *arg0, const void *arg1);
void fn_80041590(void *arg0, const void *arg1) {
    ((T_fn_80041590_arg0 *)arg0)->f0 += ((T_fn_80041590_arg1 *)arg1)->f0;
    ((T_fn_80041590_arg0 *)arg0)->f4 += ((T_fn_80041590_arg1 *)arg1)->f4;
    ((Obj803E5C98 *)arg0)->f8 += ((T_fn_80041590_arg1 *)arg1)->f8;
}

void fn_800415C4(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_800415C4(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    ((T_fn_800415C4_arg0 *)arg0)->f0 = (f32) (((T_fn_800415C4_arg0 *)arg0)->f0 + farg0);
    ((T_fn_800415C4_arg0 *)arg0)->f4 = (f32) (((T_fn_800415C4_arg0 *)arg0)->f4 + farg1);
    ((Obj803E5C98 *)arg0)->f8 = (f32) (((Obj803E5C98 *)arg0)->f8 + farg2);
}

void fn_800415EC(s32 arg0);
void fn_800415EC(s32 arg0) {
    void fn_803A1100(s32, s32);

    fn_803A1100(arg0, arg0);
}

f32 fn_800415F4(f32 farg0, f32 farg1);
f32 fn_800415F4(f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    f32 temp_f0;

    if (farg1 == farg0) {
        return farg1;
    }
    if (farg1 < farg0) {
        temp_f0 = farg0;
        farg0 = farg1;
        farg1 = temp_f0;
    }
    return farg0 + fn_8039E128(farg1 - farg0);
}

void fn_80041654(void *arg0);
void fn_80041654(void *arg0) {

    ((Obj803E5C98 *)arg0)->f8 = 0.0f;
    ((T_fn_80041654_arg0 *)arg0)->f4 = 0.0f;
    ((T_fn_80041654_arg0 *)arg0)->f0 = 0.0f;
    ((Obj803E5C98 *)arg0)->fC = 1.0f;
}

s32 fn_80041670(void *arg0, s32 arg1, s32 arg2);
s32 fn_80041670(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8039E1C8(s32);
    s32 temp_r0;

    if (arg2 == arg1) {
        return arg2;
    }
    if (arg2 < arg1) {
        temp_r0 = arg1;
        arg1 = arg2;
        arg2 = temp_r0;
    }
    return arg1 + fn_8039E1C8(arg2 - arg1);
}

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5C98-0x803E5CD8 */
void *lbl_803E5C98[16] = {
    0, 0, &fn_8003FB48, &fn_8003FC3C,
    &fn_8003FD68, &fn_80022C44, &fn_80040710, &fn_80040750,
    &fn_80022D70, &fn_80040424, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
