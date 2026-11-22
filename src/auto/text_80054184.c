/* Functions from 0x80054184 to 0x800554BC, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cls/S80362BB0.h"
#include "cls/S8036B8D8.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E69B8_f30 Obj803E69B8_f30;
typedef struct Obj803E69B8_f24 Obj803E69B8_f24;
typedef struct Obj803E69B8_f8 Obj803E69B8_f8;
typedef struct Obj803E69B8_f30_f44 Obj803E69B8_f30_f44;
typedef struct Obj803E69B8_f8_f10 Obj803E69B8_f8_f10;
typedef struct T_fn_80054184_arg0 T_fn_80054184_arg0;
typedef struct T_fn_800544A8_temp_r17 T_fn_800544A8_temp_r17;
#define Obj803E69B8_f30_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    struct Obj803E69B8_f30_f44 *f44;
struct Obj803E69B8_f30 { Obj803E69B8_f30_MEMBERS };
#define Obj803E69B8_f24_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
struct Obj803E69B8_f24 { Obj803E69B8_f24_MEMBERS };
#define Obj803E69B8_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E69B8_f8_f10 *f10;
struct Obj803E69B8_f8 { Obj803E69B8_f8_MEMBERS };
#define Obj803E69B8_f30_f44_MEMBERS \
    s32 f0;
struct Obj803E69B8_f30_f44 { Obj803E69B8_f30_f44_MEMBERS };
#define Obj803E69B8_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x4]; \
    s32 f20;
struct Obj803E69B8_f8_f10 { Obj803E69B8_f8_f10_MEMBERS };
#define T_fn_80054184_arg0_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 p8[0x20]; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40;
struct T_fn_80054184_arg0 { T_fn_80054184_arg0_MEMBERS };
#define T_fn_800544A8_temp_r17_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u32 f38; \
    u32 f3C;
struct T_fn_800544A8_temp_r17 { T_fn_800544A8_temp_r17_MEMBERS };
extern void *lbl_803E69B8[16];
extern const f32 lbl_80571548[1];
extern const f32 lbl_80571558[1];
extern const f32 lbl_8057155C[1];
extern const f32 lbl_80571560[1];
extern const f64 lbl_80571568[1];
extern const f64 lbl_80571570[1];
extern const f32 lbl_80571578[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_80571548[1] = {0.0f};

    M2C_UNK fn_8035EB38();
    f32 fn_8036ED2C(s32);
    f32 fn_8036ED3C(s32);
    
    M2C_UNK fn_8039E5C8();
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_8036ED10(s32,f32*,f32*);

u32 fn_803983B8(void*);
u32 fn_803983C0(void*);
M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_803629A8(void*,s32,s32);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

u8 __cvt_fp2unsigned(f32);

f32 fn_80381588(u32);

extern s32 lbl_805709A0;

typedef struct QuadVertex8001D424 { f32 x,y,z,u,v; u32 color; } QuadVertex8001D424;

extern s32 lbl_8056FDA0;

f32 fn_80372FDC(void);
f32 fn_80372FEC(void);

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

s32 fn_800241D8(void *arg0);

void fn_80054184(void *arg0) {
    s32 temp_r0;

    temp_r0 = ((Obj803E69B8 *)arg0)->f48 - ((Obj803E69B8 *)arg0)->f44;
    ((Obj803E69B8 *)arg0)->f50 = temp_r0;
    if (temp_r0 <= 0) {
        ((Obj803E69B8 *)arg0)->f0 = 0;
    } else {
        ((Obj803E69B8 *)arg0)->f0 = 1;
    }
    ((T_fn_80054184_arg0 *)arg0)->f34 = lbl_80571548[0];
    ((Obj803E69B8 *)arg0)->f24 = ((T_fn_80054184_arg0 *)arg0)->f4;
    ((T_fn_80054184_arg0 *)arg0)->f38 = lbl_80571548[0];
    ((T_fn_80054184_arg0 *)arg0)->f28 = ((Obj803E69B8 *)arg0)->f8;
    ((T_fn_80054184_arg0 *)arg0)->f3C = lbl_80571548[0];
    ((T_fn_80054184_arg0 *)arg0)->f2C = ((Obj803E69B8 *)arg0)->fC;
    ((T_fn_80054184_arg0 *)arg0)->f40 = lbl_80571548[0];
    ((T_fn_80054184_arg0 *)arg0)->f30 = ((Obj803E69B8 *)arg0)->f10;
    ((Obj803E69B8 *)arg0)->f54 = (f32) ((Obj803E69B8 *)arg0)->f50;
    ((Obj803E69B8 *)arg0)->f58 = lbl_80571548[0];
}
/* float constants named at their pool position */
const f32 lbl_80571558[1] = {2.0f};
const f32 lbl_8057155C[1] = {1.0f};
const f32 lbl_80571560[1] = {255.0f};
const f64 lbl_80571568[1] = {1.0};
const f64 lbl_80571570[1] = {-1.0};
const f32 lbl_80571578[1] = {0.5f};

void fn_80054214(Obj803E69B8 *arg0, s32 arg1, f32 farg0) {
    f32 t;
    s32 i;
    f32 *start = (f32 *)((u8 *)arg0 + 0x4);
    f32 *end = (f32 *)((u8 *)arg0 + 0x14);
    f32 *cur = (f32 *)((u8 *)arg0 + 0x24);
    f32 *vel = (f32 *)((u8 *)arg0 + 0x34);
    if ((s32)arg0->f0 == 0) {
        return;
    }
    if (arg1 > arg0->f48) {
        cur[0] = end[0];
        cur[1] = end[1];
        cur[2] = end[2];
        cur[3] = end[3];
        arg0->f0 = 0;
        return;
    }
    if (arg0->f44 >= arg1 || arg1 > arg0->f48) {
        return;
    }
    arg0->f54 -= arg0->f58;
    arg0->f58 = farg0;
    t = (f32)arg0->f50 - arg0->f54;
    t = t / (f32)arg0->f50;
    for (i = 0; i < 4; i++) {
        vel[i] = end[i] - start[i];
        vel[i] *= t;
        cur[i] = start[i] + vel[i];
    }
}

M2C_UNK fn_80054334(Obj803E69B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f4 = lbl_803E69B8;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = (struct T_Obj803E69B8_34 *)0;
    arg0->f38 = (void *)0;
    arg0->f3C = (void *)0;
    return (M2C_UNK) arg0;
}

void *fn_80054390(Obj803E69B8 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E69B8;
        if ((s32)arg0->f34 != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f34, 0);
        }
        if ((s32)arg0->f38 != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f38, 0);
        }
        if ((s32)arg0->f3C != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f3C, 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80054440(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80054334(Obj803E69B8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80054334(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800544A0(void) {
    return 0x263;
}

typedef struct V_fn_800544A8_arg0 {
    u8 p0[0x48];
    f32 f48;
} V_fn_800544A8_arg0;
typedef struct V_fn_800544A8_arg0_f2C_src_off {
    u8 p0[0x38];
    void * f38;
} V_fn_800544A8_arg0_f2C_src_off;
typedef struct V_fn_800544A8_arg0_f38_off {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 p24[0x20];
    u32 f44;
    u32 f48;
    u32 f4C;
} V_fn_800544A8_arg0_f38_off;
typedef struct V_fn_800544A8_arg0_f3C_off {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 p24[0x20];
    u32 f44;
    u32 f48;
    u32 f4C;
} V_fn_800544A8_arg0_f3C_off;
typedef struct V_fn_800544A8_arg0_f2C_src_off__f38 {
    u8 p0[0x4];
    void * f4;
} V_fn_800544A8_arg0_f2C_src_off__f38;
typedef struct V_fn_800544A8_arg0_f2C_src_off__f38__f4 {
    void * f0;
} V_fn_800544A8_arg0_f2C_src_off__f38__f4;
typedef struct V_fn_800544A8_arg0_f2C_src_off__f38__f4__f0 {
    u8 p0[0x4];
    void * f4;
} V_fn_800544A8_arg0_f2C_src_off__f38__f4__f0;
void fn_800544A8(Obj803E69B8 *arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    u32 fn_803983B8(void *);
    u32 fn_803983C0(void *);
    s32 fn_80372FFC(void);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    f32 fn_80381588(u32);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    void fn_80054C94(void *, s32, s32);
    extern s32 lbl_8056FDA0;
    extern s32 lbl_805709A0;

    f32 *pC;
    f32 *p14, *p1C, *p24, *p2C, *p34, *p3C, *p44;
    u32 zero;
    f32 *p4C, *p54, *p5C, *p64;
    f32 f31, f30, f29, f28, f27, f26, f27b;
    f32 spA8, spA4;
    f32 spA0, sp9C, sp98, sp94, sp90, sp8C, sp88, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C, sp68, sp64, sp60, sp5C, sp58, sp54, sp50, sp4C, sp48, sp44, sp40, sp3C, sp38, sp34, sp30, sp2C, sp28, sp24, sp20, sp1C, sp18, sp14, sp10, spC;
    s32 sp8;
    s32 temp_r0;
    void *temp_r3_5, *temp_r3_6, *temp_r4, *temp_r5_5;
    s32 src_off, off;
    T_fn_800544A8_temp_r17 *temp_r17;
    s32 i;
    u32 temp_r4_2, temp_r5, temp_r5_2, temp_r5_3, temp_r5_4, temp_r5_8;
    u32 temp_r6, temp_r6_2, temp_r6_3, temp_r6_4, temp_r6_5, temp_r6_6;
    s32 temp_r3, temp_r3_2, temp_r3_3, temp_r3_4;

    sp8 = arg1;
    if (!(arg0->f0 & 0x40000000)) {
        temp_r3 = fn_800241D8(arg0->f28);
        arg0->f30 = temp_r3;
        if (temp_r3 != 0) {
            temp_r3_2 = fn_8037D2CC(lbl_8056FDA0, 0x60, 0);
            arg0->f34 = (struct T_Obj803E69B8_34 *)temp_r3_2;
            if (temp_r3_2 != 0) {
                temp_r3_3 = fn_8037D2CC(lbl_8056FDA0, 0x170, 0);
                arg0->f38 = (void *)temp_r3_3;
                if (temp_r3_3 != 0) {
                    temp_r3_4 = fn_8037D2CC(lbl_8056FDA0, 0x170, 0);
                    arg0->f3C = (void *)temp_r3_4;
                    if (temp_r3_4 != 0) {
                        temp_r4 = arg0->f2C;
                        temp_r5 = ((T_Obj803E69B8_2C *)temp_r4)->f0;
                        arg0->f40 = ABDA_SWAP32(temp_r5);
                        temp_r5_2 = ((T_Obj803E69B8_2C *)temp_r4)->f4;
                        arg0->f44 = ABDA_SWAP32(temp_r5_2);
                        temp_r5_3 = ((T_Obj803E69B8_2C *)temp_r4)->f8;
                        arg0->f4C = ABDA_SWAP32(temp_r5_3);
                        temp_r5_4 = ((T_Obj803E69B8_2C *)temp_r4)->fC;
                        arg0->f50 = ABDA_SWAP32(temp_r5_4);
                        temp_r4_2 = ((T_Obj803E69B8_2C *)temp_r4)->f10;
                        temp_r0 = ABDA_SWAP32(temp_r4_2);
                        switch (temp_r0) {
                        case 0:
                            arg0->f64 = 0;
                            break;
                        case 1:
                            arg0->f64 = 1;
                            break;
                        case 2:
                            arg0->f64 = 3;
                            break;
                        }
                        temp_r5_5 = arg0->f2C;
                        sp9C = ((T_Obj803E69B8_2C *)temp_r5_5)->f14;
                        *(u32 *)&spA0 = __lwbrx(&sp9C, 0);
                        arg0->f54 = -spA0;
                        sp94 = ((T_Obj803E69B8_2C *)temp_r5_5)->f18;
                        *(u32 *)&sp98 = __lwbrx(&sp94, 0);
                        arg0->f58 = -sp98;
                        temp_r6 = ((T_Obj803E69B8_2C *)temp_r5_5)->f1C;
                        arg0->f5C = ABDA_SWAP32(temp_r6);
                        temp_r6_2 = ((T_Obj803E69B8_2C *)temp_r5_5)->f20;
                        arg0->f60 = ABDA_SWAP32(temp_r6_2);
                        sp8C = ((T_Obj803E69B8_2C *)temp_r5_5)->f24;
                        *(u32 *)&sp90 = __lwbrx(&sp8C, 0);
                        ((V_fn_800544A8_arg0 *)arg0)->f48 = sp90;
                        sp84 = ((T_Obj803E69B8_2C *)temp_r5_5)->f28;
                        *(u32 *)&sp88 = __lwbrx(&sp84, 0);
                        f31 = sp88;
                        sp7C = ((T_Obj803E69B8_2C *)temp_r5_5)->f2C;
                        *(u32 *)&sp80 = __lwbrx(&sp7C, 0);
                        f30 = sp80;
                        sp74 = ((T_Obj803E69B8_2C *)temp_r5_5)->f30;
                        *(u32 *)&sp78 = __lwbrx(&sp74, 0);
                        f29 = sp78;
                        sp6C = ((T_Obj803E69B8_2C *)temp_r5_5)->f34;
                        *(u32 *)&sp70 = __lwbrx(&sp6C, 0);
                        f28 = sp70;
                        if (arg0->f28->f58 & 8) {
                            temp_r3_5 = (void *)arg0->f30;
                            if (((Obj803E69B8_f30 *)temp_r3_5)->f3C > 0) {
                                temp_r0 = fn_803983B8((u8 *)((Obj803E69B8_f30 *)temp_r3_5)->f44->f0 + 0x68);
                            } else {
                                temp_r0 = 0;
                            }
                            f27 = fn_80381588((u32)temp_r0);
                            temp_r3_6 = (void *)arg0->f30;
                            if (((Obj803E69B8_f30 *)temp_r3_6)->f3C > 0) {
                                temp_r0 = fn_803983C0((u8 *)((Obj803E69B8_f30 *)temp_r3_6)->f44->f0 + 0x68);
                            } else {
                                temp_r0 = 0;
                            }
                            f26 = fn_80381588((u32)temp_r0);
                            if (fn_80372FFC() == 0) {
                                f26 *= lbl_80571558[0];
                            }
                            fn_8036ED10(((S80362BB0 *)lbl_805709A0)->f28, &spA8, &spA4);
                            f27 = fn_80372FDC() / f27;
                            f26 = fn_80372FEC() / f26;
                            f31 *= f27;
                            f29 *= f27;
                            f30 *= f26;
                            f28 *= f26;
                        }
                        f27b = lbl_80571548[0];
                        p64 = &sp64;
                        p5C = &sp5C;
                        p54 = &sp54;
                        p4C = &sp4C;
                        p44 = &sp44;
                        p3C = &sp3C;
                        p34 = &sp34;
                        p2C = &sp2C;
                        p24 = &sp24;
                        p1C = &sp1C;
                        p14 = &sp14;
                        pC = &spC;
                        zero = off = src_off = i = 0;
                        do {
                            temp_r17 = ((V_fn_800544A8_arg0_f2C_src_off__f38__f4__f0 *)((V_fn_800544A8_arg0_f2C_src_off__f38__f4 *)((V_fn_800544A8_arg0_f2C_src_off__f38 *)((V_fn_800544A8_arg0_f2C_src_off *)((u8 *)arg0->f2C + src_off))->f38)->f4)->f0)->f4;
                            sp64 = temp_r17->f0;
                            *(u32 *)&sp68 = __lwbrx(p64, 0);
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f4 = sp68;
                            sp5C = temp_r17->f4;
                            *(u32 *)&sp60 = __lwbrx(p5C, 0);
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f8 = sp60;
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->fC = f27b;
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f10 = f27b;
                            sp54 = temp_r17->f8;
                            *(u32 *)&sp58 = __lwbrx(p54, 0);
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f14 = sp58;
                            sp4C = temp_r17->fC;
                            *(u32 *)&sp50 = __lwbrx(p4C, 0);
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f18 = sp50;
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f1C = f27b;
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f20 = f27b;
                            temp_r6_3 = temp_r17->f10;
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f44 = ABDA_SWAP32(temp_r6_3);
                            temp_r6_4 = temp_r17->f14;
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f48 = ABDA_SWAP32(temp_r6_4);
                            ((V_fn_800544A8_arg0_f38_off *)((u8 *)arg0->f38 + off))->f4C = zero;
                            fn_80054184((u8 *)arg0->f38 + off);
                            sp44 = temp_r17->f18;
                            *(u32 *)&sp48 = __lwbrx(p44, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f4 = sp48;
                            sp3C = temp_r17->f1C;
                            *(u32 *)&sp40 = __lwbrx(p3C, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f8 = sp40;
                            sp34 = temp_r17->f20;
                            *(u32 *)&sp38 = __lwbrx(p34, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->fC = sp38;
                            sp2C = temp_r17->f24;
                            *(u32 *)&sp30 = __lwbrx(p2C, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f10 = sp30;
                            sp24 = temp_r17->f28;
                            *(u32 *)&sp28 = __lwbrx(p24, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f14 = sp28;
                            sp1C = temp_r17->f2C;
                            *(u32 *)&sp20 = __lwbrx(p1C, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f18 = sp20;
                            sp14 = temp_r17->f30;
                            *(u32 *)&sp18 = __lwbrx(p14, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f1C = sp18;
                            spC = temp_r17->f34;
                            *(u32 *)&sp10 = __lwbrx(pC, 0);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f20 = sp10;
                            temp_r6_5 = temp_r17->f38;
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f44 = ABDA_SWAP32(temp_r6_5);
                            temp_r6_6 = temp_r17->f3C;
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f48 = ABDA_SWAP32(temp_r6_6);
                            ((V_fn_800544A8_arg0_f3C_off *)((u8 *)arg0->f3C + off))->f4C = zero;
                            fn_80054184((u8 *)arg0->f3C + off);
                            i++;
                            src_off += 4;
                            off += 0x5C;
                        } while (i < 4);
                        fn_80054C94(arg0, 0, sp8);
                        arg0->f34->fC = f31;
                        arg0->f34->f10 = f30;
                        arg0->f34->f24 = f31;
                        arg0->f34->f28 = f28;
                        arg0->f34->f3C = f29;
                        arg0->f34->f40 = f30;
                        arg0->f34->f54 = f29;
                        arg0->f34->f58 = f28;
                        temp_r5_8 = arg0->f2C->f48;
                        arg0->f6C = ABDA_SWAP32(temp_r5_8);
                        arg0->f68 = 1;
                        return;
                    }
                }
            }
        }
        arg0->f0 |= 0x40000000;
    }
}

void fn_80054B8C(Obj803E69B8 *arg0, s32 arg1, f32 farg0) {
    f32 fn_80022D94(void *);
    void fn_80054214(Obj803E69B8 *, s32, f32);
    void fn_80054C94(void *, s32, s32);
    s32 var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;

    if (!(arg0->f0 & 0x40000000)) {
        temp_r30 = (s32) fn_80022D94(arg0);
        if (lbl_80571548[0] != farg0) {
            var_r29 = 0;
            var_r31 = 0;
            do {
                fn_80054214((void *) ((s32)arg0->f38 + var_r31), temp_r30, farg0);
                fn_80054214((void *) ((s32)arg0->f3C + var_r31), temp_r30, farg0);
                var_r29 += 1;
                var_r31 += 0x5C;
            } while (var_r29 < 4);
            temp_r3 = (s32)arg0->f60;
            temp_r0 = (s32)arg0->f5C;
            if (temp_r0 == temp_r3) {
                var_r4 = 0;
            } else if (temp_r0 <= temp_r30 && temp_r30 <= temp_r3) {
                var_r4 = 1;
            } else if (temp_r0 <= temp_r30 && temp_r3 == -1) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            fn_80054C94(arg0, var_r4, arg1);
        }
    }
}

void fn_80054C94(void *arg0,s32 arg1,s32 arg2);
typedef struct V_fn_80054C94_arg0 {
    u8 p0[0x8];
    void * f8;
    u8 pC[0x18];
    void * f24;
} V_fn_80054C94_arg0;
typedef struct V_fn_80054C94_colorData {
    u8 p0[0x10];
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    u8 p20[0x4];
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
} V_fn_80054C94_colorData;
typedef struct V_fn_80054C94_arg0__f38_srcOff {
    u8 p0[0x24];
    f32 f24;
    f32 f28;
} V_fn_80054C94_arg0__f38_srcOff;
typedef struct V_fn_80054C94_arg0__f34_dstOff {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
    u8 pC[0x8];
    u32 f14;
} V_fn_80054C94_arg0__f34_dstOff;
void fn_80054C94(void *arg0,s32 arg1,s32 arg2) {
u8 __cvt_fp2unsigned(f32);
s32 fn_8035EB38(s32);
M2C_UNK fn_8036B194();
M2C_UNK fn_8036ED10(s32,f32*,f32*);
f32 fn_8036ED2C(s32);
f32 fn_8036ED3C(s32);
M2C_UNK fn_8036EEEC(s32,s32,f32*,f32*);
M2C_UNK fn_8039E528(f32*,void*);
M2C_UNK fn_8039E5C8(f32*,void*,f32*);
M2C_UNK fn_803A11D0();
extern s32 lbl_805709A0;
f32 matrix[12],screen[4],position[4],offset[4],view[4],width,height;
void *model,*data,*colorData;
s32 manager,srcOff,dstOff;
u32 color;
s32 i;
position[2]=lbl_80571548[0];position[1]=lbl_80571548[0];position[0]=lbl_80571548[0];position[3]=lbl_8057155C[0];
screen[2]=lbl_80571548[0];screen[1]=lbl_80571548[0];screen[0]=lbl_80571548[0];screen[3]=lbl_8057155C[0];
if(((Obj803E69B8 *)arg0)->f40==1) {
model=((Obj803E69B8_f24 *)((V_fn_80054C94_arg0 *)arg0)->f24)->f40;
if(model && (data=((Obj803E69B8_f8 *)((V_fn_80054C94_arg0 *)arg0)->f8)->f10,((Obj803E69B8_f8_f10 *)data)->f18==1)){
fn_8036B194(model,matrix,((Obj803E69B8 *)arg0)->f20,((Obj803E69B8_f8_f10 *)data)->f20);
fn_8039E528(position,matrix);
manager=((S80362BB0 *)((void*)lbl_805709A0))->f28;
fn_8036EEEC(manager,fn_8035EB38(((S80362BB0 *)((void*)lbl_805709A0))->f24),position,screen);
fn_8039E528(offset,(void*)arg2);fn_803A11D0(screen,screen,offset);
}else{
fn_8039E528(position,(void*)arg2);
manager=((S80362BB0 *)((void*)lbl_805709A0))->f28;
fn_8036EEEC(manager,fn_8035EB38(((S80362BB0 *)((void*)lbl_805709A0))->f24),position,screen);
}
}
color=-1;
if((s32)((Obj803E69B8 *)arg0)->f6C) {
colorData=(void*)((Obj803E69B8 *)arg0)->f28;
color=__cvt_fp2unsigned(lbl_80571560[0]*((V_fn_80054C94_colorData *)colorData)->f10) | (__cvt_fp2unsigned(lbl_80571560[0]*((V_fn_80054C94_colorData *)colorData)->f14)<<8) | ((__cvt_fp2unsigned(lbl_80571560[0]*((V_fn_80054C94_colorData *)colorData)->f1C)<<24) | (__cvt_fp2unsigned(lbl_80571560[0]*((V_fn_80054C94_colorData *)colorData)->f18)<<16));
}
fn_8036ED10(((S80362BB0 *)((void*)lbl_805709A0))->f28,&width,&height);
for(i=0,srcOff=0,dstOff=0;i<4;i++,srcOff+=0x5C,dstOff+=0x18){
M2C_FIELD((void*)((Obj803E69B8 *)arg0)->f34,f32*,dstOff)=screen[0]+((V_fn_80054C94_arg0__f38_srcOff *)((u8*)((Obj803E69B8 *)arg0)->f38+srcOff))->f24;
((V_fn_80054C94_arg0__f34_dstOff *)((u8*)(void*)((Obj803E69B8 *)arg0)->f34+dstOff))->f4=screen[1]+((V_fn_80054C94_arg0__f38_srcOff *)((u8*)((Obj803E69B8 *)arg0)->f38+srcOff))->f28;
((V_fn_80054C94_arg0__f34_dstOff *)((u8*)(void*)((Obj803E69B8 *)arg0)->f34+dstOff))->f8=lbl_80571548[0];
M2C_FIELD((void*)((Obj803E69B8 *)arg0)->f34,f32*,dstOff)/=width;
((V_fn_80054C94_arg0__f34_dstOff *)((u8*)(void*)((Obj803E69B8 *)arg0)->f34+dstOff))->f4/=height;
if(!(s32)((Obj803E69B8 *)arg0)->f6C){
colorData=(u8*)((Obj803E69B8 *)arg0)->f3C+srcOff;
color=__cvt_fp2unsigned(((V_fn_80054C94_colorData *)colorData)->f28) | (__cvt_fp2unsigned(((V_fn_80054C94_colorData *)colorData)->f2C)<<8) | ((__cvt_fp2unsigned(((V_fn_80054C94_colorData *)colorData)->f24)<<24) | (__cvt_fp2unsigned(((V_fn_80054C94_colorData *)colorData)->f30)<<16));
}
((V_fn_80054C94_arg0__f34_dstOff *)((u8*)(void*)((Obj803E69B8 *)arg0)->f34+dstOff))->f14=color;
}
if(arg1){
for(i=0;i<4;i++){
((QuadVertex8001D424*)((Obj803E69B8 *)arg0)->f34)[i].u+=((Obj803E69B8 *)arg0)->f54;
((QuadVertex8001D424*)((Obj803E69B8 *)arg0)->f34)[i].v+=((Obj803E69B8 *)arg0)->f58;
if(((QuadVertex8001D424*)((Obj803E69B8 *)arg0)->f34)[i].u>lbl_80571568[0]){
((Obj803E69B8 *)arg0)->f34->fC-=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f24-=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f3C-=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f54-=lbl_8057155C[0];
}
if(((QuadVertex8001D424*)((Obj803E69B8 *)arg0)->f34)[i].v>lbl_80571568[0]){
((Obj803E69B8 *)arg0)->f34->f10-=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f28-=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f40-=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f58-=lbl_8057155C[0];
}
if(((QuadVertex8001D424*)((Obj803E69B8 *)arg0)->f34)[i].u<lbl_80571570[0]){
((Obj803E69B8 *)arg0)->f34->fC+=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f24+=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f3C+=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f54+=lbl_8057155C[0];
}
if(((QuadVertex8001D424*)((Obj803E69B8 *)arg0)->f34)[i].v<lbl_80571570[0]){
((Obj803E69B8 *)arg0)->f34->f10+=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f28+=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f40+=lbl_8057155C[0];
((Obj803E69B8 *)arg0)->f34->f58+=lbl_8057155C[0];
}
}
}
fn_8039E5C8(view,(void*)fn_8035EB38(((S80362BB0 *)((void*)lbl_805709A0))->f24),position);
if(((Obj803E69B8 *)arg0)->f40==1){
if(view[2]>-fn_8036ED2C(((S80362BB0 *)((void*)lbl_805709A0))->f28) || -fn_8036ED3C(((S80362BB0 *)((void*)lbl_805709A0))->f28)>view[2]) ((Obj803E69B8 *)arg0)->f68=0;
else ((Obj803E69B8 *)arg0)->f68=1;
}
}

typedef struct V_fn_8005514C_ctx_f120 {
    u8 p0[0x38];
    f32 f38;
    u8 p3C[0x6];
    u16 f42;
    u8 p44[0x8];
    u8 f4C;
} V_fn_8005514C_ctx_f120;
typedef struct V_fn_8005514C_arg0 {
    u8 p0[0x48];
    f32 f48;
} V_fn_8005514C_arg0;
typedef struct V_fn_8005514C_v {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 pC[0x8];
    u32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 p24[0x8];
    u32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    u8 p3C[0x8];
    u32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    u8 p54[0x8];
    u32 f5C;
} V_fn_8005514C_v;
void fn_8005514C(Obj803E69B8 *arg0) {
 M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
 M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_80362950(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_8036298C(void *,void *);
 M2C_UNK fn_803629A8(void *,s32,s32); s32 fn_80362980(void *);
 s32 fn_8036B8D8(void *); M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_80362428(void *,s32,s32);
 f32 vertices[24], matrix[12], pos[4];
 extern s32 lbl_805709A0;
 S80362BB0 *ctx; S8036B8D8 *p; T_Obj803E69B8_34 *v; s32 slot,depth,index,m; f32 z;
 if(!(arg0->f0&0x40000000) && arg0->f68) {
 ctx=(void*)lbl_805709A0; fn_8039E28C(matrix);
 depth=arg0->f44+((V_fn_8005514C_ctx_f120 *)ctx->f120)->f42;
 if(depth<0) depth=0;
 fn_80363004(ctx);
 if(arg0->f50) {
 fn_80362BB0(ctx); ((V_fn_8005514C_ctx_f120 *)ctx->f120)->f38=lbl_80571578[0];
 fn_80362BB0(ctx); fn_8035E06C(((s32)ctx->f120),-1,0x2000000);
 }
 fn_80362BB0(ctx); fn_8035E06C(((s32)ctx->f120),-1,0x800);
 slot=(s32)arg0->f4C; fn_80362BB0(ctx);
 ((V_fn_8005514C_ctx_f120 *)ctx->f120)->f4C=slot;
 fn_80362BB0(ctx); ((V_fn_8005514C_ctx_f120 *)ctx->f120)->f42=(u64)depth & 0xFFFFULL;
 slot=arg0->f64; fn_80362BB0(ctx);
 p=ctx->f120; p->f4D&=0xF8; p->f4D|=slot&7;
 v=arg0->f34;
 if(lbl_8057155C[0]<=v->f54 && lbl_8057155C[0]<=v->f58) {
 fn_80362BB0(ctx); p=ctx->f120; p->f4D=(p->f4D&0xC7)|0x18;
 } else if(lbl_8057155C[0]<=v->f54) {
 fn_80362BB0(ctx); p=ctx->f120; p->f4D=(p->f4D&0xC7)|0x10;
 } else if(lbl_8057155C[0]<=v->f58) {
 fn_80362BB0(ctx); p=ctx->f120; p->f4D=(p->f4D&0xC7)|8;
 } else { fn_80362BB0(ctx); p=ctx->f120; p->f4D&=0xC7; }
 index=0; p=arg0->f28->f20;
 if(p) {index=fn_8036B8D8(p); if(index>=((Obj803E69B8_f30 *)((void*)arg0->f30))->f3C) index=0; if(index<0) index=0;}
 fn_803629A8(ctx,arg0->f30,index);
 if(arg0->f40>=1) {fn_80362950(ctx);fn_8036298C(ctx,matrix);}
 z=((V_fn_8005514C_arg0 *)arg0)->f48; pos[0]=lbl_80571548[0];pos[1]=lbl_80571548[0];pos[2]=z;pos[3]=lbl_8057155C[0];
 m=fn_80362980((void*)lbl_805709A0);fn_8039E338(m,m,(s32)pos);
 v=arg0->f34;
 vertices[0]=((V_fn_8005514C_v *)v)->f18;
vertices[1]=((V_fn_8005514C_v *)v)->f1C;
vertices[2]=((V_fn_8005514C_v *)v)->f20;
vertices[3]=v->f24;
vertices[4]=v->f28;
((u32*)vertices)[5]=((V_fn_8005514C_v *)v)->f2C;
vertices[6]=((V_fn_8005514C_v *)v)->f0;
vertices[7]=((V_fn_8005514C_v *)v)->f4;
vertices[8]=((V_fn_8005514C_v *)v)->f8;
vertices[9]=v->fC;
vertices[10]=v->f10;
((u32*)vertices)[11]=((V_fn_8005514C_v *)v)->f14;
vertices[12]=((V_fn_8005514C_v *)v)->f48;
vertices[13]=((V_fn_8005514C_v *)v)->f4C;
vertices[14]=((V_fn_8005514C_v *)v)->f50;
vertices[15]=v->f54;
vertices[16]=v->f58;
((u32*)vertices)[17]=((V_fn_8005514C_v *)v)->f5C;
vertices[18]=((V_fn_8005514C_v *)v)->f30;
vertices[19]=((V_fn_8005514C_v *)v)->f34;
vertices[20]=((V_fn_8005514C_v *)v)->f38;
vertices[21]=v->f3C;
vertices[22]=v->f40;
((u32*)vertices)[23]=((V_fn_8005514C_v *)v)->f44;
 fn_80362428(vertices,4,1);
 if(arg0->f40>=1) fn_80362968(ctx);
 fn_80363074(ctx);
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E69B8-0x803E69F8 */
void *lbl_803E69B8[16] = {
    0, 0, &fn_80054390, &fn_800544A8,
    &fn_80054B8C, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8005514C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
