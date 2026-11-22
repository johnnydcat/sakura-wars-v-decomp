/* Functions from 0x8003FA48 to 0x800416C4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding

void fn_8002CD45, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

#define F(o) M2C_FIELD(arg0,f32*,o)

#undef F

void *fn_8003FA48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();
 f32 fn_8039E128(f32);

 fn_80022978(arg0);
 M2C_FIELD(arg0, void **, 4) = lbl_803E5C98;
 M2C_FIELD(arg0, u32 *, 0x14) = M2C_FIELD(arg0, u32 *, 0x14) | 0x40;
 M2C_FIELD(arg0, s32 *, 0x30) = 0;
 M2C_FIELD(arg0, s32 *, 0x34) = 0;
 M2C_FIELD(arg0, s32 *, 0x38) = 0;
 M2C_FIELD(arg0, s32 *, 0x3C) = 0;
 M2C_FIELD(arg0, s32 *, 0x40) = 0;
 M2C_FIELD(arg0, s32 *, 0x44) = 0;
 M2C_FIELD(arg0, s32 *, 0x48) = 0;
 M2C_FIELD(arg0, s32 *, 0x4C) = 0;
 M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
 M2C_FIELD(arg0, f32 *, 0x54) =
     fn_8039E128(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)) -
                   SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4))) +
     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
 return arg0;
}

f32 fn_8003FB24(const f32 *arg0) {
    return SwapF32_8004747C(*arg0);
}

void *fn_8003FB48(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5C98;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8003FBD4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003FA48(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8003FA48(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8003FC34(void) {
    return 0x68;
}

void fn_8003FC3C(void *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    s32 fn_800241D8(void *);
    M2C_UNK fn_8036AF20(s32, s32);
    extern s32 lbl_8056FDA0;
    s32 alloc;
    s32 tmp;
    s32 off;
    s16 i;
    void *q;

    alloc = fn_8037D2CC(lbl_8056FDA0,
                        ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0)) * 0xC0, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = alloc;
    if (alloc != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) =
            (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20));
        for (i = 0, off = 0;
             (s32) i < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0));
             i++, off += 0xC0) {
            M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x40) + off, s32 *, 0x24) = 0;
        }
        q = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(q, s32 *, 0x20);
        tmp = fn_800241D8(q);
        M2C_FIELD(arg0, s32 *, 0x3C) = tmp;
        if (tmp != 0) {
            fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x38), tmp);
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

u32 fn_8003FD4C(u32 *arg0) {
    u32 x = *arg0;

    return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
}

void fn_8003FD68(void *arg0, f32 farg0) {
    s32 fn_80040754(void *, s32);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);
    f32 fn_8039E128(f32);
    
    void *self;
    Vec4_8003EB0C b, a;
    void *p;
    u8 *q;
    s32 off, i, start, j, k;
    s32 dx, dy, dz;
    f32 t;
    f32 r;

    self = arg0;
    if (!(M2C_FIELD(self, u32 *, 0) & 0x40000000)) {
        if ((s32) SwapU32_80048E44(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x10)) == 2) {
            if (M2C_FIELD(self, f32 *, 0x50) >=
                SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0x14))) {
                goto dec;
            }
        }
        if ((s32) SwapU32_80048E44(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x10)) == 1) {
            if ((f32) M2C_FIELD(self, s32 *, 0x4C) >=
                SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0x14))) {
                goto dec;
            }
        }
        if (farg0 > 0.0f && M2C_FIELD(self, f32 *, 0x54) <= 0.0f) {
            start = 0;
            k = 0;
            while (k < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0xC))) {
                if (M2C_FIELD(self, s32 *, 0x48) < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0))) {
                    for (j = start; j < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0)); j++) {
                        if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + j * 0xC0, s32 *, 0x24) == 0) {
                            fn_80040754(self, j);
                            M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + j * 0xC0, s32 *, 0x24) = 1;
                            M2C_FIELD(self, s32 *, 0x48) += 1;
                            M2C_FIELD(self, s32 *, 0x4C) += 1;
                            start = j;
                            break;
                        }
                    }
                }
                k++;
            }
            p = M2C_FIELD(self, void **, 0x2C);
            M2C_FIELD(self, f32 *, 0x54) =
                fn_8039E128(SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 8)) -
                            SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 4))) +
                SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 4));
        } else {
        dec:
            M2C_FIELD(self, f32 *, 0x54) -= farg0;
        }
    main:
        i = 0;
        off = 0;
        while (i < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0))) {
            if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, s32 *, 0x24) != 0) {
                fn_803A12B0(&a, M2C_FIELD(self, u8 **, 0x40) + off + 0x78, farg0);
                fn_803A11D0(M2C_FIELD(self, u8 **, 0x40) + off + 0x68,
                            M2C_FIELD(self, u8 **, 0x40) + off + 0x68, &a);
                fn_803A12B0(&b, M2C_FIELD(self, u8 **, 0x40) + off + 0x68, farg0);
                fn_803A11D0(M2C_FIELD(self, u8 **, 0x40) + off + 0x58,
                            M2C_FIELD(self, u8 **, 0x40) + off + 0x58, &b);
                q = M2C_FIELD(self, u8 **, 0x40) + off;
                dz = (s32) (farg0 * (f32) M2C_FIELD(q, s32 *, 0xB0));
                dy = (s32) (farg0 * (f32) M2C_FIELD(q, s32 *, 0xAC));
                dx = (s32) (farg0 * (f32) M2C_FIELD(q, s32 *, 0xA8));
                M2C_FIELD(q, s32 *, 0x98) += dx;
                M2C_FIELD(q, s32 *, 0x9C) += dy;
                M2C_FIELD(q, s32 *, 0xA0) += dz;
                if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0x20) <
                    SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xDC))) {
                    r = M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0x20) /
                        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xDC));
                    M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) =
                        r *
                        (SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xD4)) -
                         SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xD0))) +
                        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xD0));
                }
                if ((s32) SwapU32_80048E44(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x18)) == 1) {
                    if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xB8) <
                        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xE0))) {
                        r = (SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xE0)) -
                             M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xB8)) /
                            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xE0));
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) =
                            r *
                            (SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xD8)) -
                             SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xD4))) +
                            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0xD4));
                    }
                }
                switch ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x18))) {
                case 1:
                    M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xB8) -= farg0;
                    if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xB8) <= 0.0f) {
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) = 0.0f;
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, s32 *, 0x24) = 0;
                        M2C_FIELD(self, s32 *, 0x48) -= 1;
                    }
                    break;
                case 2:
                    t = fn_803A1194(M2C_FIELD(self, u8 **, 0x40) + off + 0x68);
                    if (t >= M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xB8)) {
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) = 0.0f;
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, s32 *, 0x24) = 0;
                        M2C_FIELD(self, s32 *, 0x48) -= 1;
                    }
                    break;
                case 3:
                    t = fn_803A1194(M2C_FIELD(self, u8 **, 0x40) + off + 0x68);
                    if (t <= M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xB8)) {
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) = 0.0f;
                        M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, s32 *, 0x24) = 0;
                        M2C_FIELD(self, s32 *, 0x48) -= 1;
                    }
                    break;
                }
                if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) < 0.0f) {
                    M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0xBC) = 0.0f;
                    M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, s32 *, 0x24) = 0;
                    M2C_FIELD(self, s32 *, 0x48) -= 1;
                }
                M2C_FIELD(M2C_FIELD(self, u8 **, 0x40) + off, f32 *, 0x20) += farg0;
            }
            off += 0xC0;
            i++;
        }
        M2C_FIELD(self, f32 *, 0x50) += farg0;
    }
}

void fn_80040404(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    ((M2C_UNK (*)(void *, void *, void *)) fn_803A11D0)((void *) arg0, (void *) arg0, (void *) arg1);
}

void fn_80040410(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void fn_80040420(void) {
    f32 fn_803A1194();
    fn_803A1194();
}

void fn_80040424(void *arg0) {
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
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
ctx=(void*)lbl_805709A0;
fn_80363004(ctx);
slot=M2C_FIELD(arg0,s32*,0x44);
old=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s8*,0x4C);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s8*,0x4C)=slot;
M2C_FIELD(arg0,void**,0x30)=0;
M2C_FIELD(arg0,void**,0x34)=0;
for(i=0,offset=0;i<(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0));offset+=0xC0,i++) {
p=M2C_FIELD(arg0,u8**,0x40)+offset;
if(M2C_FIELD(p,s32*,0x24)) {
fn_8039E28C(p+0x28);
p=M2C_FIELD(arg0,u8**,0x40)+offset;
{ f32 x,y,z;z=M2C_FIELD(p,f32*,0x60);y=M2C_FIELD(p,f32*,0x5C);x=M2C_FIELD(p,f32*,0x58); *(s32*)&va.x=0;*(s32*)&va.y=0;*(s32*)&va.z=0;va.w=0;va.x=x;va.y=y;va.z=z; }
fn_8039E338((s32)p+0x28,(s32)p+0x28,(s32)&va);
p=M2C_FIELD(arg0,u8**,0x40)+offset;
fn_8039EA48((s32)p+0x28,(s32)p+0x28,M2C_FIELD(p,s32*,0x98),M2C_FIELD(p,s32*,0x9C),M2C_FIELD(p,s32*,0xA0));
p=M2C_FIELD(arg0,u8**,0x40)+offset;
{ f32 x,y,z;z=M2C_FIELD(p,f32*,0x90);y=M2C_FIELD(p,f32*,0x8C);x=M2C_FIELD(p,f32*,0x88); *(s32*)&vb.x=0;*(s32*)&vb.y=0;*(s32*)&vb.z=0;vb.w=0;vb.x=x;vb.y=y;vb.z=z; }
fn_8039E3D0((s32)p+0x28,(s32)p+0x28,&vb);
head=M2C_FIELD(arg0,void**,0x30);
if(!head) {head=M2C_FIELD(arg0,u8**,0x40)+offset;M2C_FIELD(arg0,void**,0x34)=head;M2C_FIELD(arg0,void**,0x30)=head;}
else {u8 *node=M2C_FIELD(arg0,u8**,0x40)+offset;M2C_FIELD(node,void**,4)=head;M2C_FIELD(arg0,void**,0x30)=node;}
if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xCC))==0) M2C_FIELD(M2C_FIELD(arg0,u8**,0x40)+offset,u32*,0)=0;
else M2C_FIELD(M2C_FIELD(arg0,u8**,0x40)+offset,u32*,0)=0x80000000;
p=M2C_FIELD(arg0,u8**,0x40)+offset;
M2C_FIELD(p,f32*,0x18)=M2C_FIELD(p,f32*,0xBC);
M2C_FIELD(M2C_FIELD(arg0,u8**,0x40)+offset,s32*,0x1C)=M2C_FIELD(arg0,s32*,0x44);
p=M2C_FIELD(arg0,u8**,0x40)+offset;
M2C_FIELD(p,void**,8)=p+0x28;
}}
p=M2C_FIELD(arg0,u8**,0x28);
current=(void*)lbl_805709A0;
flag=M2C_FIELD(p,u16*,0x58)&2;
{ f32 w,z,y,x;x=((f32*)p)[0];y=((f32*)p)[1];z=((f32*)p)[2];w=((f32*)p)[3]; value.x=x;value.y=y;value.z=z;value.w=w; }
if(flag) { f32 *v=M2C_FIELD(current,f32**,0x120); f32 w,z,y,x;x=v[0];y=v[1];z=v[2];w=v[3];saved.x=x;saved.y=y;saved.z=z;saved.w=w; }
fn_80362BB0(current);
{ f32 *v=M2C_FIELD(current,f32**,0x120); v[0]=value.x;v[1]=value.y;v[2]=value.z;v[3]=value.w; }
if(M2C_FIELD(arg0,s32*,0x30)) fn_8036B878(M2C_FIELD(arg0,s32*,0x38),M2C_FIELD(arg0,s32*,0x30));
if(flag) {fn_80362BB0(current);{ f32 *v=M2C_FIELD(current,f32**,0x120); v[0]=saved.x;v[1]=saved.y;v[2]=saved.z;v[3]=saved.w; }}
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s8*,0x4C)=old;
fn_80363074(ctx);
}
}

s32 fn_80040708(void) {
    extern s32 lbl_805709A0;
    return lbl_805709A0;
}

void fn_80040710(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80040750(void) {

}

s32 fn_80040754(void *arg0, s32 arg1);
s32 fn_80040754(void *arg0, s32 arg1) {
    f32 fn_8003FB24(const f32 *);
    u32 fn_8003FD4C(u32 *);
    void fn_80040404(s32, s32);
    void fn_80040410(void *, s32, s32, s32);
    void fn_80040420(void);
    s32 fn_80040708(void);
    s32 fn_80041550(void *);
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

#define DEF(o) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + (o))
#define PART (M2C_FIELD(arg0, u8 **, 0x40) + off)
#define F(o) fn_8003FB24((const f32 *) DEF(o))
#define D(o) fn_8003FD4C((u32 *) DEF(o))
#define RANGE(lo, hi) ((f32 (*)(void *, f32, f32)) fn_800415F4)(arg0, lo, hi)
#define IRANGE(lo, hi) fn_80041670(arg0, lo, hi)
#define RAND1() (fn_8039E128(2.0f) - 1.0f)
#define H(x) ((x) / 2.0f)

    off = arg1 * 0xC0;
    M2C_FIELD(PART, s32 *, 0) = 0;
    M2C_FIELD(PART, f32 *, 0x18) = 1.0f;
    M2C_FIELD(PART, s32 *, 0x1C) = 2;
    M2C_FIELD(PART, s32 *, 0x14) = 0;
    M2C_FIELD(PART, s32 *, 0x10) = 0;
    M2C_FIELD(PART, s32 *, 0xC) = 0;
    M2C_FIELD(PART, s32 *, 0x4) = 0;
    M2C_FIELD(PART, f32 *, 0xB8) = F(0x1C);
    M2C_FIELD(PART, f32 *, 0x20) = 0.0f;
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
    M2C_FIELD(PART, f32 *, 0xBC) = F(0xD0);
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

s32 fn_80041550(void *arg0);
s32 fn_80041550(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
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

    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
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
    M2C_FIELD(arg0, f32 *, 0) += M2C_FIELD(arg1, const f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) += M2C_FIELD(arg1, const f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) += M2C_FIELD(arg1, const f32 *, 8);
}

void fn_800415C4(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_800415C4(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) + farg0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + farg1);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + farg2);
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

    M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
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

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5C98-0x803E5CD8 */
void *lbl_803E5C98[16] = {
    0, 0, &fn_8003FB48, &fn_8003FC3C,
    &fn_8003FD68, &fn_80022C44, &fn_80040710, &fn_80040750,
    &fn_80022D70, &fn_80040424, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
