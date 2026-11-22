/* Functions from 0x8001A024 to 0x8001BB20, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8001B53C: first parameter of fn_8001B53C */
#define S8001B53C_MEMBERS \
    u8 p0[0x84]; \
    s32 f84;
typedef struct S8001B53C { S8001B53C_MEMBERS } S8001B53C;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E50A0_fC Obj803E50A0_fC;
typedef struct Obj803E5148_f10 Obj803E5148_f10;
typedef struct Obj803E5138_f90 Obj803E5138_f90;
typedef struct Obj803E5148_f14 Obj803E5148_f14;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8001AAF0_p T_fn_8001AAF0_p;
typedef struct T_fn_8001AEB4_arg0 T_fn_8001AEB4_arg0;
typedef struct T_fn_8001AEB4_obj T_fn_8001AEB4_obj;
typedef struct T_fn_8001AF68_arg0 T_fn_8001AF68_arg0;
typedef struct T_fn_8001AF68_obj T_fn_8001AF68_obj;
typedef struct T_fn_8001B110_arg0 T_fn_8001B110_arg0;
typedef struct T_fn_8001B1D0_arg0 T_fn_8001B1D0_arg0;
typedef struct T_8001A024_12 T_8001A024_12;
#define Obj803E50A0_fC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u32 f1C; \
    struct T_8001A024_12 **f20; \
    u32 f24;
struct Obj803E50A0_fC { Obj803E50A0_fC_MEMBERS };
#define Obj803E5148_f10_MEMBERS \
    u32 f0; \
    s32 f4; \
    u8 p8[0x20]; \
    s32 f28; \
    s32 f2C; \
    u32 f30; \
    void *f34; \
    u8 p38[0x8]; \
    u32 f40;
struct Obj803E5148_f10 { Obj803E5148_f10_MEMBERS };
#define Obj803E5138_f90_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0xC]; \
    f32 f14;
struct Obj803E5138_f90 { Obj803E5138_f90_MEMBERS };
#define Obj803E5148_f14_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj803E5148_f14 { Obj803E5148_f14_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8001AAF0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_8001AAF0_p { T_fn_8001AAF0_p_MEMBERS };
#define T_fn_8001AEB4_arg0_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x64]; \
    struct Obj803E5148 *f70; \
    u8 p74[0x38]; \
    s32 fAC; \
    u32 fB0;
struct T_fn_8001AEB4_arg0 { T_fn_8001AEB4_arg0_MEMBERS };
#define T_fn_8001AEB4_obj_MEMBERS \
    u8 p0[0x9C]; \
    u32 f9C;
struct T_fn_8001AEB4_obj { T_fn_8001AEB4_obj_MEMBERS };
#define T_fn_8001AF68_arg0_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x64]; \
    struct Obj803E5148 *f70; \
    u8 p74[0x38]; \
    s32 fAC; \
    u32 fB0;
struct T_fn_8001AF68_arg0 { T_fn_8001AF68_arg0_MEMBERS };
#define T_fn_8001AF68_obj_MEMBERS \
    u8 p0[0x9C]; \
    u32 f9C;
struct T_fn_8001AF68_obj { T_fn_8001AF68_obj_MEMBERS };
#define T_fn_8001B110_arg0_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u8 pC[0x64]; \
    struct Obj803E5148 *f70; \
    u8 p74[0x38]; \
    s32 fAC; \
    u32 fB0;
struct T_fn_8001B110_arg0 { T_fn_8001B110_arg0_MEMBERS };
#define T_fn_8001B1D0_arg0_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u8 pC[0x64]; \
    struct Obj803E5148 *f70; \
    u8 p74[0x38]; \
    s32 fAC; \
    u32 fB0;
struct T_fn_8001B1D0_arg0 { T_fn_8001B1D0_arg0_MEMBERS };
#define T_8001A024_12_MEMBERS \
    f32 f0;
struct T_8001A024_12 { T_8001A024_12_MEMBERS };
extern void *lbl_803E50A0[10];
extern void *lbl_803E50C8[4];

    M2C_UNK fn_8035EB38(s32);

    M2C_UNK fn_8039E270(void *, void *);

s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E28C(void*);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

s32 fn_8001F110(void *, u32);

struct VSlot4 {
    u8 pad[4];
    virtual void v00(s32);
};

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

typedef struct Obj803E50C8_8001A024 {
    u8 p0[0x8];
    s32 f8;
    s32 fC;
    u8 p10[0x60];
    s32 f70;
    u8 p74[0x10];
    s32 f84;
    u8 p88[0x24];
    s32 fAC;
    s32 fB0;
    s32 fB4;
} Obj803E50C8_8001A024;
void *fn_8001A024(Obj803E50C8 *arg0,f32 farg0) {
void fn_8001BAB4(Obj803E50C8 *); M2C_UNK fn_8039E28C();
 
fn_8001BAB4(arg0);
arg0->f0=0;
((Obj803E50A0 *)arg0)->f4=lbl_803E50A0;
((Obj803E50C8_8001A024 *)arg0)->f8=0;
((Obj803E50C8_8001A024 *)arg0)->fC=0;
((Obj803E50C8_8001A024 *)arg0)->fAC=0;
((Obj803E50C8_8001A024 *)arg0)->fB0=0;
((Obj803E50C8_8001A024 *)arg0)->fB4=0;
((Obj803E50A0 *)arg0)->fB8=0;
((Obj803E50A0 *)arg0)->fBC=0;
((Obj803E50A0 *)arg0)->fC0=0.0f;
((Obj803E50A0 *)arg0)->fC4=0.0f;
((Obj803E50A0 *)arg0)->fC8=0;
((Obj803E50A0 *)arg0)->fCC=0;
((M2C_UNK (*)(void *))fn_8039E28C)((u8 *)arg0+0x10);
((M2C_UNK (*)(void *))fn_8039E28C)((u8 *)arg0+0x40);
((Obj803E50C8_8001A024 *)arg0)->f70=0;
((Obj803E50A0 *)arg0)->f74=0;
((Obj803E50A0 *)arg0)->f78=0;
((Obj803E50A0 *)arg0)->f7C=0;
((Obj803E50A0 *)arg0)->f80=0;
((Obj803E50C8_8001A024 *)arg0)->f84=0;
((Obj803E50A0 *)arg0)->f88=farg0;
((Obj803E50A0 *)arg0)->f8C=farg0;
((Obj803E50A0 *)arg0)->f90=0;
((Obj803E50A0 *)arg0)->fA0=1.0f;
((Obj803E50A0 *)arg0)->f94=1.0f;
((Obj803E50A0 *)arg0)->f98=1.0f;
((Obj803E50A0 *)arg0)->f9C=1.0f;
((Obj803E50A0 *)arg0)->fA4=0;
((Obj803E50A0 *)arg0)->fA8=0;
return arg0;
}

void *fn_8001A104(Obj803E50A0 *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001A298(Obj803E50A0 *arg0);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E50A0;
        ((void (*)(void *, void *))fn_8001A298)(arg0, lbl_803E50A0);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8001A170(Obj803E50A0 *arg0) {
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    f32 sp8[3];
    s32 temp_r31;
    s32 temp_r30;

    arg0->fB8 = 0;
    if (((s32)((Obj803E50A0_fC *)arg0->fC)->f4) & 3) {
        temp_r31 = lbl_805709A0;
        fn_8039E528(sp8, (u8 *) arg0 + 0x10);
        temp_r30 = ((T_lbl_805709A0 *)temp_r31)->f28;
        if (fn_8036EF40(temp_r30, fn_8035EB38(((T_lbl_805709A0 *)temp_r31)->f24), sp8, ((Obj803E50A0_fC *)arg0->fC)->fC) == 0) {
            arg0->fB8 = 1;
        }
    }
}

void fn_8001A204(Obj803E50A0 *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    
    f32 sp18[4];
    f32 sp8[3];

    arg0->fBC = 0;
    if (((s32)((Obj803E50A0_fC *)arg0->fC)->f4) & 0x18) {
        fn_8035E844(((T_lbl_805709A0 *)lbl_805709A0)->f24, sp18);
        fn_8039E528(sp8, (u8 *) arg0 + 0x10);
        if (((Obj803E50A0_fC *)arg0->fC)->f10 > 0.0f && fn_8037775C(sp18, sp8) > ((Obj803E50A0_fC *)arg0->fC)->f10) {
            arg0->fBC = 1;
        }
    }
}

void fn_8001A298(Obj803E50A0 *arg0);

void fn_8001A298(Obj803E50A0 *arg0) {
    void fn_8001A3EC(Obj803E50A0 *, u32);
    M2C_UNK fn_8001A768(void *);
    M2C_UNK fn_8001A7B0(void *);
    s32 fn_8001EA6C(void *, u32);
    void *temp_r5;
    u32 i;

    if (arg0->f0 & 0x08000000) {
        return;
    }
    temp_r5 = arg0->f70;
    *(volatile u32 *)arg0 |= 0x08000000;
    if (temp_r5 != 0) {
        fn_8001EA6C(temp_r5, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001A3EC(arg0, i);
        }
        fn_8001A768(arg0);
        fn_8001A7B0(arg0);
    }
}

typedef struct Obj803E50A0_8001A024 {
    u8 p0[0x84];
    void (*f84)(s32, s32, f32, s32);
} Obj803E50A0_8001A024;
void fn_8001A32C(Obj803E50A0 *arg0, u32 arg1, s32 arg2) {
    s32 fn_8001ED50(void *, u32);
    M2C_UNK fn_8001BB14(s32);
    s32 fn_8001BB20(void *, void *, s32, s32);
    s32 fn_8001B9FC(void);
    void (*cb)(s32, s32, f32, s32);
    Obj803E5148_f10 *obj;
    s32 ptr;

    fn_8001ED50(arg0->f70, arg1);
    ptr = fn_8001BB14(0xB4);
    if (ptr != 0) {
        ptr = fn_8001BB20((void *)ptr, (char *) arg0 + 0x10, ((s32)arg0->fAC), arg2);
    }
    ((s32 *)arg0->fAC)[arg1] = ptr;
    if (((s32 *)arg0->fAC)[arg1] == 0) {
        fn_8001B9FC();
    }
    cb = ((Obj803E50A0_8001A024 *)arg0)->f84;
    obj = (Obj803E5148_f10 *)arg0->f70->f10;
    if (cb != NULL && (((s32)obj->f0) & 0x20)) {
        cb(1, obj->f28, arg0->fC4, obj->f2C);
    }
}

s32 fn_8001ED50(void *, u32);
void fn_8001A3EC(Obj803E50A0 *arg0, u32 arg1) {
    void **arr;
    VSlot4 *p;

    arr = arg0->fAC;
    if (arr != 0 && arr[arg1] != 0) {
        fn_8001ED50(arg0->f70, arg1);
        p = (VSlot4 *) arg0->fAC[arg1];
        if (p != 0) {
            p->v00(1);
        }
        arg0->fAC[arg1] = 0;
    }
}

s32 fn_8001A470(Obj803E50A0 *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;

    fn_8001EA6C(arg0->f70, arg0->f8);
    for (i = 0; i < arg0->fB0; i++) {
        fn_8001ED50(arg0->f70, i);
        if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4) {
            return ((s32 *)arg0->fAC)[i];
        }
    }
    return 0;
}

typedef struct T8001A504_a {
    void *f0[1];
} T8001A504_a;
typedef struct T8001A504_e {
    u32 f0;
    u8 p4[0x68];
    s32 f6C;
} T8001A504_e;
typedef struct T8001A504_e_2 {
    u32 f0;
    s32 f4;
    s32 f8;
} T8001A504_e_2;
typedef struct T8001A504_a_2 {
    void *f0[1];
} T8001A504_a_2;
typedef struct T8001A504_a_elem {
    s32 f0;
    s32 f4;
    u8 p8[0x30];
} T8001A504_a_elem;
typedef struct T8001A504_e_3 {
    s32 f0;
    s32 f4;
} T8001A504_e_3;
void fn_8001A504(Obj803E50A0 *arg0, s32 arg1) {
    s32 fn_8001ED50(void *, u32);
    void fn_8001A32C(Obj803E50A0 *, u32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    s32 koff;
    u32 i;
    u32 j;
    s32 k;
    s32 saved;
    Obj803E5148_f10 *tbl;

    for (i = 0; i < arg0->fB0; i++) {
        if (((T8001A504_a *)arg0->fAC)->f0[i] != NULL
            && (((T8001A504_e *)((T8001A504_a *)arg0->fAC)->f0[i])->f0 & 0x08000000)) {
            fn_8001ED50(arg0->f70, i);
            tbl = (Obj803E5148_f10 *)arg0->f70->f10;
            for (j = 0; j < tbl->f30; j++) {
                k = ((T8001A504_e_2 *)((T8001A504_a_2 *)tbl->f34)->f0[j])->f8;
                if (((T8001A504_a *)arg0->fAC)->f0[k] != NULL) {
                    if (((T8001A504_e_2 *)((T8001A504_a_2 *)tbl->f34)->f0[j])->f0 & 1) {
                        ((T8001A504_a_elem *)arg0->fB4)[k].f0 = 1;
                    }
                } else {
                    ((T8001A504_a_elem *)arg0->fB4)[k].f0 = 1;
                }
                koff = k * 0x38;
                ((T8001A504_e_3 *)((u8 *) arg0->fB4 + koff))->f4 = 0;
                if (((T8001A504_e_3 *)((u8 *) arg0->fB4 + koff))->f0 != 0
                    && (((T8001A504_e_2 *)((T8001A504_a_2 *)tbl->f34)->f0[j])->f0 & 2)) {
                    fn_8039E270(&((u8 *) arg0->fB4 + koff)[8],
                                &((u8 *) ((void **) arg0->fAC)[i])[8]);
                    ((T8001A504_e_3 *)((u8 *) arg0->fB4 + koff))->f4 = 1;
                    if (((T8001A504_e_2 *)((T8001A504_a_2 *)tbl->f34)->f0[j])->f4 == 0) {
                        fn_8039E29C((u8 *) arg0->fB4 + koff + 8);
                    }
                }
            }
            saved = ((T8001A504_e *)((T8001A504_a *)arg0->fAC)->f0[i])->f6C;
            ((M2C_UNK (*)(void *, u32, void *)) fn_8001A3EC)(arg0, i, ((T8001A504_a *)arg0->fAC)->f0[i]);
            if (saved < 0) {
                if (arg1 == 0) {
                    fn_8001A32C(arg0, i, 0);
                }
            } else if (saved - 1 > 0) {
                fn_8001A32C(arg0, i, 0);
                ((T8001A504_e *)((T8001A504_a *)arg0->fAC)->f0[i])->f6C = saved - 1;
            }
        }
    }

    for (i = 0; i < arg0->fB0; i++) {
        if (((T8001A504_a_elem *)arg0->fB4)[i].f0 != 0) {
            if (((T8001A504_a *)arg0->fAC)->f0[i] != NULL) {
                fn_8001A3EC(arg0, i);
            }
            if (((T8001A504_a_elem *)arg0->fB4)[i].f4 != 0) {
                fn_8001A32C(arg0, i, (s32) ((u8 *) arg0->fB4 + i * 0x38 + 8));
            } else {
                fn_8001A32C(arg0, i, 0);
            }
            ((T8001A504_a_elem *)arg0->fB4)[i].f0 = 0;
        }
    }
}

M2C_UNK fn_8001A768(void *arg0);

M2C_UNK fn_8001A768(void *arg0) {
    if (((s32)((Obj803E50A0 *)arg0)->fAC) != 0) {
        fn_8037D388(lbl_8056FDA0, ((s32)((Obj803E50A0 *)arg0)->fAC), 0);
        ((Obj803E50A0 *)arg0)->fAC = 0;
    }
}

M2C_UNK fn_8001A7B0(void *arg0);

M2C_UNK fn_8001A7B0(void *arg0) {
    if (((s32)((Obj803E50A0 *)arg0)->fB4) != 0) {
        fn_8037D388(lbl_8056FDA0, ((s32)((Obj803E50A0 *)arg0)->fB4), 0);
        ((Obj803E50A0 *)arg0)->fB4 = 0;
    }
}

void fn_8001A7F8(Obj803E50A0 *arg0, f32 farg0) {
    s32 fn_8001EA6C(void *,u32);
    s32 fn_8001ED50(void *,u32);
    void fn_8001D034(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_805709A0;
    
    f32 step = farg0;
    s32 flags = ((s32)arg0->f0);
    s32 offset;
    u32 i;
    if ((flags & 0x10000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        if (farg0 < 0.0f) step = 0.0f;
        if (!(flags & 0x80000000)) {
            f32 time = arg0->fC0;
            if (time >= ((Obj803E50A0_fC *)arg0->fC)->f14)
                arg0->f0 |= 0x80000000;
            else arg0->fC0 = time + step;
        }
        if (!(arg0->f0 & 0x80000000)) return;
        fn_8001EA6C(arg0->f70,arg0->f8);
        arg0->f8C = step;
        fn_8001A170(arg0);
        if ((((Obj803E50A0_fC *)arg0->fC)->f4 & 1) && arg0->fB8) return;
        fn_8001A204(arg0);
        if ((((Obj803E50A0_fC *)arg0->fC)->f4 & 8) && arg0->fBC) return;
        if (arg0->fA4) fn_8039E270((u8*)arg0+0x40,(void *)fn_80362980((void*)lbl_805709A0));
        for(i=0,offset=0;i<arg0->fB0;offset+=4,i++) {
            if (M2C_FIELD(arg0->fAC,void**,offset)) {
                fn_8001ED50(arg0->f70,i);
                fn_8001D034(M2C_FIELD(arg0->fAC,void**,offset));
            }
        }
    }
}

void fn_8001A974(Obj803E50A0 *arg0) {
s32 fn_8001EA6C(void *,u32);
s32 fn_8001ED50(void *,u32);
void fn_8001D424(void *);
s32 fn_80021FC4(UnkStack80021FC4 *);
s32 fn_80022054(UnkStack80021FC4 *);
s32 fn_80362980(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E270(void *, void *);
extern s32 lbl_805709A0;
u32 i;
void *ctx;
u32 flags=arg0->f0;
if((flags&0x10000000)&&(flags&0x80000000)&&!(flags&0x08000000)&&!(flags&0x40000000)) {
fn_8001EA6C(arg0->f70,arg0->f8);
ctx=(void*)lbl_805709A0;
flags=((Obj803E50A0_fC *)arg0->fC)->f4;
if((flags&2)&&arg0->fB8) return;
if((flags&0x10)&&arg0->fBC) return;
if(arg0->fA4) fn_8039E270((u8*)arg0+0x40,(void *)fn_80362980(ctx));
if(((Obj803E50A0_fC *)arg0->fC)->f4&0x40) fn_80363004(ctx);
if((((Obj803E50A0_fC *)arg0->fC)->f4&0x200)&&((void*)arg0->f74)) fn_80021FC4(((UnkStack80021FC4*)arg0->f74));
for(i=0;i<arg0->fB0;i++) {
if(arg0->fAC[i]) {
fn_8001ED50(arg0->f70,i);
fn_8001D424(arg0->fAC[i]);
}
}
if((((Obj803E50A0_fC *)arg0->fC)->f4&0x200)&&((void*)arg0->f74)) fn_80022054(((UnkStack80021FC4*)arg0->f74));
if(((Obj803E50A0_fC *)arg0->fC)->f4&0x40) fn_80363074(ctx);
}
}

void fn_8001AAF0(Obj803E50A0 *arg0) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001D834(void *);
    void fn_8001A298(Obj803E50A0 *);
    void fn_8001A504(Obj803E50A0 *, s32);
    
    u32 flags;
    u32 i;
    s32 offset;
    void *p;
    f32 limit;
    f32 t;

    flags = arg0->f0;
    if ((flags & 0x10000000) && (flags & 0x80000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0, offset = 0; i < arg0->fB0; offset += 4, i++) {
            if (M2C_FIELD(arg0->fAC, void **, offset) != NULL) {
                fn_8001ED50(arg0->f70, i);
                fn_8001D834(M2C_FIELD(arg0->fAC, void **, offset));
            }
        }
        if (0.0f != arg0->f8C) {
            t = arg0->fC4 + arg0->f8C;
            arg0->fC4 = t;
            limit = ((Obj803E50A0_fC *)arg0->fC)->f18;
            if (limit < 0.0f) {
                goto time_done;
            }
            if (t >= limit) {
                fn_8001A298(arg0);
                return;
            }
        time_done:
            ;
        }
        if (arg0->f84 != NULL) {
            for (i = arg0->fC8; i < ((Obj803E50A0_fC *)arg0->fC)->f1C; i++) {
                if (arg0->fC4 >= ((Obj803E50A0_fC *)arg0->fC)->f20[arg0->fC8]->f0) {
                    p = ((Obj803E50A0_fC *)arg0->fC)->f20[i];
                    ((M2C_UNK (*)(s32, s32, s32)) arg0->f84)(0, ((T_fn_8001AAF0_p *)p)->f4, ((T_fn_8001AAF0_p *)p)->f8);
                    arg0->fC8++;
                } else {
                    break;
                }
            }
        }
        fn_8001EA6C(arg0->f70, arg0->f8);
        fn_8001A504(arg0, 0);
    }
}

s32 fn_8001AC78(Obj803E50A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
s32 fn_8001EA6C(void *,u32);
s32 fn_8001ED50(void *,u32);
s32 fn_80022970(void);
s32 fn_80023BA8(void);
s32 fn_8037D2CC(s32,s32,s32);
s32 off4,off38;
u32 i;
void *p;
u32 flags=arg0->f0;
if (!(flags&0x10000000) && !(flags&0x80000000) && !(flags&0x08000000) && arg1) {
((volatile Obj803E50A0 *)arg0)->f0|=0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
fn_8001EA6C((void*)arg1,arg2);
arg0->f70=(Obj803E5148 *)(void*)arg1;
arg0->f8=arg2;
arg0->fB0=((Obj803E50A0_fC *)((Obj803E5148 *)arg1)->fC)->f24;
p=((Obj803E5148 *)arg1)->fC;
arg0->fC=p;
arg0->f7C=arg3;
arg0->f80=0;
arg0->fA8=(((Obj803E50A0_fC *)p)->f4>>5)&1;
if (!arg4) arg0->f78=fn_80023BA8(); else arg0->f78=arg4;
if (!arg5) arg0->f74=fn_80022970(); else arg0->f74=arg5;
arg0->fAC= (void **)(fn_8037D2CC(lbl_8056FDA0,arg0->fB0*4,0));
arg0->fB4= (void *)(fn_8037D2CC(lbl_8056FDA0,arg0->fB0*0x38,0));
if (!((s32)arg0->fAC)||!((s32)arg0->fB4)) {
fn_8001A768(arg0); fn_8001A7B0(arg0); arg0->f0|=0x40000000;
} else {
for(i=0,off4=0,off38=0;i<arg0->fB0;off4+=4,off38+=0x38,i++) {
M2C_FIELD(arg0->fAC,s32*,off4)=0;
M2C_FIELD(arg0->fB4,s32*,off38)=0;
fn_8001ED50(arg0->f70,i);
if (((Obj803E5148_f10 *)arg0->f70->f10)->f0&1) fn_8001A32C(arg0,i,0);
}
return 1;
}
}
return 0;
}

s32 fn_8001AE30(Obj803E50A0 *arg0) {
    void fn_8001A298(Obj803E50A0 *);
    M2C_UNK fn_8001AC78(Obj803E50A0 *, s32, s32, s32, s32, s32);
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x10000000) || (flags & 0x80000000)) {
        fn_8001A298(arg0);
        arg0->f0 = 0;
        fn_8001AC78(arg0, ((s32)arg0->f70), ((s32)arg0->f8), arg0->f7C, arg0->f78, arg0->f74);
        return 1;
    }
    return 0;
}

void fn_8001AEA4(Obj803E50A0 *arg0, s32 arg1) {
    arg0->f7C = arg1;
    arg0->f80 = 0;
}

s32 fn_8001AEB4(T_fn_8001AEB4_arg0 *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    T_fn_8001AEB4_obj *obj;
    result = 0;
    if (arg0->fAC != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = (T_fn_8001AEB4_obj *)((void **)arg0->fAC)[i];
                if (obj != NULL) obj->f9C &= ~8;
                result = 1;
            }
        }
    }
    return result;
}

s32 fn_8001AF68(T_fn_8001AF68_arg0 *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    T_fn_8001AF68_obj *obj;
    result = 0;
    if (arg0->fAC != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = (T_fn_8001AF68_obj *)((void **)arg0->fAC)[i];
                if (obj != NULL) obj->f9C |= 8;
                result = 1;
            }
        }
    }
    return result;
}

s32 fn_8001B01C(Obj803E50A0 *arg0, s32 arg1, s32 arg2) {
 s32 fn_8001EA6C(void *, u32);
 s32 fn_8001ED50(void *, u32);
 u32 i;
 s32 result=0;
 if (!(arg0->f0&0x40000000) && ((s32)arg0->fAC)) {
 fn_8001EA6C(arg0->f70,arg0->f8);
 for(i=0;i<arg0->fB0;++i) {
 fn_8001ED50(arg0->f70,i);
 if(arg1==((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1==-1) {
 if(((s32 *)arg0->fAC)[i]==0) {
 fn_8001A32C(arg0,i,0); result=1;
 } else if(arg2) {
 fn_8001A3EC(arg0,i);
 fn_8001A32C(arg0,i,0); result=1;
 }
 }
 }
 }
 return result;
}

s32 fn_8001B110(T_fn_8001B110_arg0 *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    u32 *obj;
    result = 0;
    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = ((u32 **)arg0->fAC)[i];
                if (obj != NULL) {
                    result = 1;
                    *obj |= 0x04000000;
                }
            }
        }
    }
    return result;
}

s32 fn_8001B1D0(T_fn_8001B1D0_arg0 *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    u32 *obj;

    result = 0;
    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = ((u32 **)arg0->fAC)[i];
                if (obj != NULL) {
                    result = 1;
                    *obj &= ~0x04000000;
                }
            }
        }
    }
    return result;
}

s32 fn_8001B290(Obj803E50A0 *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DA38(void *);
    void fn_8001A504(Obj803E50A0 *, s32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (!(arg0->f0 & 0x40000000) && ((s32)arg0->fAC) != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) {
                    fn_8001DA38(obj);
                    result = 1;
                }
            }
        }
        fn_8001A504(arg0, 1);
    }
    return result;
}

s32 fn_8001B354(Obj803E50A0 *arg0, s32 arg1) {
s32 fn_8001DA3C(void *);

u32 i,j;
void **list;
Obj803E5138 *p;
Obj803E5138 *q;
if (!(arg0->f0&0x40000000)) {
list=arg0->fAC;
if(list) {
for(i=0;i<arg0->fB0;i++) {
p=(Obj803E5138 *)list[i];
if(p && arg1==((Obj803E5138_f90 *)p->f90)->f4 && !(p->f0&0x08000000)) {
if(fn_8001DA3C(p)) return 1;
list=arg0->fAC; q=(Obj803E5138 *)list[i];
if(((Obj803E5138_f90 *)q->f90)->f14>0.0f) return 1;
for(j=0;j<q->fAC;j++) {
if(((void**)q->fA8) && !((void**)q->fA8)[j]) return 1;
}
}
}
}
}
return 0;
}

void fn_8001B480(Obj803E50A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DC68(void *, s32, s32);
    u32 i;
    void *obj;

    if (!(arg0->f0 & 0x40000000) && ((s32)arg0->fAC) != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) {
                    fn_8001DC68(obj, arg2, arg3);
                }
            }
        }
    }
}

void fn_8001B53C(S8001B53C *arg0, s32 arg1) {
    arg0->f84 = arg1;
}

s32 fn_8001B544(Obj803E50A0 *arg0) {
s32 fn_8001DA3C(void *);
s32 fn_8001EA6C(void *, u32);
s32 fn_8001ED50(void *, u32);

u32 i,j;
Obj803E5138 *p;
Obj803E5138 *q;
fn_8001EA6C(arg0->f70,((s32)arg0->f8));
if (!(arg0->f0&0x40000000) && arg0->fAC) {
for(i=0;i<arg0->fB0;i++) {
p=(Obj803E5138 *)arg0->fAC[i];
if(p) {
if(p->f0&0x08000000) {
fn_8001ED50(arg0->f70,i);
if(((s32)((Obj803E5148_f10 *)arg0->f70->f10)->f30)) return 0;
} else {
if(fn_8001DA3C(p)) { arg0->fCC=1; return 0; }
q=(Obj803E5138 *)arg0->fAC[i];
if(((Obj803E5138_f90 *)q->f90)->f14>0.0f) return 0;
for(j=0;j<q->fAC;j++) {
if(((void**)q->fA8) && !((void**)q->fA8)[j]) return 0;
}
}
}
}
}
return arg0->fCC!=0;
}

void fn_8001B6A0(Obj803E50A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DA7C(void *, s32, s32, s32);
    u32 i;
    void *obj;
    if (!(arg0->f0 & 0x40000000) && ((s32)arg0->fAC) != 0) {
        fn_8001EA6C(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            fn_8001ED50(arg0->f70, i);
            if (arg1 == ((Obj803E5148_f10 *)arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) fn_8001DA7C(obj, arg2, arg3, arg4);
            }
        }
    }
}

s32 fn_8001B764(s32 *arg0) {
    s32 fn_8001A470(Obj803E50A0 *arg0, s32 arg1);
    s32 fn_8001DBB4(void *arg0);
    s32 r;
    if (!(*arg0 & 0x40000000) && ((r = ((s32 (*)(s32 *))fn_8001A470)(arg0)) != 0)) {
        return fn_8001DBB4((void *)r);
    }
    return 0;
}

s32 fn_8001B7A4(s32 *arg0) {
    s32 fn_8001A470(Obj803E50A0 *arg0, s32 arg1);
    s32 fn_8001DB90(void *arg0);
    s32 r;
    if (!(*arg0 & 0x40000000) && ((r = ((s32 (*)(s32 *))fn_8001A470)(arg0)) != 0)) {
        return fn_8001DB90((void *)r);
    }
    return 0;
}

s32 fn_8001B7E4(Obj803E50A0 *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 fn_8001ED50(void *,u32);
void fn_8001DD18(void *,u32,s8);
u32 j;
Obj803E5148 *obj;
u32 i;
obj=arg0->f70;
if(obj) {
for(i=0;i<arg0->fB0;i++) {
if(arg0->fAC[i]) {
fn_8001ED50(obj,i);
if(arg1==((Obj803E5138_f90 *)((Obj803E5138 *)arg0->fAC[i])->f90)->f4) {
for(j=0;j<((Obj803E5148_f10 *)obj->f10)->f40;j++) {
fn_8001F110(obj,j);
if(((Obj803E5148_f14 *)((void *)obj->f14))->f4==arg2)
fn_8001DD18(arg0->fAC[i],j,arg3);
}}}}
return 1;
}return 0;
}

s32 fn_8001B8D0(Obj803E50A0 *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 fn_8001ED50(void *,u32);
void fn_8001DE18(void *,u32,s8);
u32 j;
Obj803E5148 *obj;
u32 i;
obj=arg0->f70;
if(obj) {
for(i=0;i<((Obj803E50A0_fC *)obj->fC)->f24;i++) {
if(arg0->fAC[i]) {
fn_8001ED50(obj,i);
if(((Obj803E5148_f10 *)obj->f10)->f4==arg1) {
for(j=0;j<((Obj803E5148_f10 *)obj->f10)->f40;j++) {
fn_8001F110(obj,j);
if(((Obj803E5148_f14 *)((void *)obj->f14))->f4==arg2)
fn_8001DE18(arg0->fAC[i],j,arg3);
}}}}
return 1;
}return 0;
}

void fn_8001B9B8(s32 arg0) {
    extern s32 lbl_8056FD90;
    extern s32 lbl_8056FD94;
    extern s32 lbl_8056FD98;
    extern s32 lbl_8056FD9C;

    if (lbl_8056FD90 == 0) {
        lbl_8056FD94 = arg0;
        lbl_8056FD90 = 1;
        lbl_8056FD98 = 0;
        lbl_8056FD9C = 0;
    }
}

void fn_8001B9E0(void) {
    extern s32 lbl_8056FD90;
    extern s32 lbl_8056FD94;
    if (lbl_8056FD90 != 0) {
        lbl_8056FD94 = 0;
        lbl_8056FD90 = 0;
    }
}

s32 fn_8001B9FC(void);

s32 fn_8001B9FC(void) {
    extern s32 lbl_8056FD98;
    return lbl_8056FD98;
}

s32 fn_8001BA04(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    extern s32 lbl_8056FD94;

    if (arg1 == 0) {
        arg1 = 0;
    }
    return fn_8037D2CC(lbl_8056FD94, arg0, arg1);
}

s32 fn_8001BA24(s32);

s32 fn_8001BA24(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FD94;

    return fn_8037D388(lbl_8056FD94, arg0, 0);
}

s32 fn_8001BA34(void) {
    extern s32 lbl_8056FD94;
    return lbl_8056FD94;
}

void fn_8001BA3C(s32 arg0) {
    extern s32 lbl_8056FD94;
    lbl_8056FD94 = arg0;
}

void fn_8001BA44(void) {
    void fn_8037D40C(s32, void *, s32);
    extern s32 lbl_8056FD94;
    u8 sp8[0x28];

    if (lbl_8056FD94 != 0) {
        fn_8037D40C(lbl_8056FD94, sp8, 0);
    }
}

void fn_8001BA78(s32 arg0) {
    extern s32 lbl_8056FD9C;
    lbl_8056FD9C = arg0;
}

s32 fn_8001BA80(void) {
    extern s32 lbl_8056FD9C;
    return lbl_8056FD9C;
}

void fn_8001BA88(s32 arg0, s32 arg1, s32 arg2) {
    extern M2C_UNK lbl_8043B9D8[4];
    lbl_8043B9D8[0] = arg0;
    lbl_8043B9D8[1] = arg1;
    lbl_8043B9D8[2] = arg2;
}

s32 fn_8001BAA0(s32 arg0) {
    extern M2C_UNK lbl_8043B9D8[4];
    return lbl_8043B9D8[arg0];
}

void fn_8001BAB4(Obj803E50C8 *arg0);

void fn_8001BAB4(Obj803E50C8 *arg0) {
    
    extern s32 lbl_8056FD94;
    extern s32 lbl_8056FDA0;
    arg0->f4 = lbl_803E50C8;
    arg0->f0 = 0;
    lbl_8056FDA0 = lbl_8056FD94;
}

void * fn_8001BAD4(void *arg0, s32 arg1);

void *fn_8001BAD4(void *arg0, s32 arg1) {
    void fn_8001BB1C(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8001BB1C(arg0);
    }
    return arg0;
}

M2C_UNK fn_8001BB14(s32 arg0);

M2C_UNK fn_8001BB14(s32 arg0) {
    M2C_UNK fn_8001BA04(s32, s32);

    return fn_8001BA04(arg0, 0);
}

void fn_8001BB1C(void *);

void fn_8001BB1C(void *arg0) {
    fn_8001BA24((s32)arg0);
}

s32 fn_8037D2CC(s32, s32, s32);

s32 fn_8001BB20(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8001D034(void *arg0);

void fn_8001D424(void *arg0);
void fn_8001D834(void *arg0);

void fn_8001DA38(void *arg0);

s32 fn_8001DA3C(void *arg0);

void fn_8001DA7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8001DB90(void *arg0);

s32 fn_8001DBB4(void *arg0);

void fn_8001DC68(void *arg0, s32 arg1, s32 arg2);

void fn_8001DD18(void *arg0, u32 arg1, s8 arg2);

void fn_8001DE18(void *arg0, u32 arg1, s8 arg2);

s32 fn_8001EA6C(void *arg0, u32 arg1);

s32 fn_80021FC4(UnkStack80021FC4 *arg0);

s32 fn_80022054(UnkStack80021FC4 *arg0);

s32 fn_80022970(void);

s32 fn_80023BA8(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E50A0-0x803E50D8 */
void *lbl_803E50A0[10] = {
    0, 0, &fn_8001A104, &fn_8001AEB4,
    &fn_8001AF68, &fn_8001B01C, &fn_8001B110, &fn_8001B1D0,
    &fn_8001B290, 0
};
void *lbl_803E50C8[4] = {
    0, 0, &fn_8001BAD4, 0
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD90 = 0;
s32 lbl_8056FD94 = 0;
s32 lbl_8056FD98 = 0;
s32 lbl_8056FD9C = 0;
s32 lbl_8056FDA0 = 0;

M2C_UNK lbl_8043B9D8[4] = {0};

} /* extern "C" */
