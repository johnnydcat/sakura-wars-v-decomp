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
typedef struct T_fn_80054184_arg0 Interp4;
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
/* Interp4: one 4-component linear interpolation track (0x5C bytes); Obj803E69B8.f38 / f3C point to 4 of them */
struct T_fn_80054184_arg0 {
    s32 f0;     /* active */
    f32 f4;     /* start value */
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;    /* end value */
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;    /* current value */
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;    /* end - start, scaled */
    f32 f38;
    f32 f3C;
    f32 f40;
    s32 f44;    /* start frame */
    s32 f48;    /* end frame */
    u32 f4C;
    s32 f50;    /* duration */
    f32 f54;    /* frames left */
    f32 f58;    /* last step */
};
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

extern S80362BB0 *lbl_805709A0;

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

void fn_80054184(Interp4 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f48 - arg0->f44;
    arg0->f50 = temp_r0;
    if (temp_r0 <= 0) {
        arg0->f0 = 0;
    } else {
        arg0->f0 = 1;
    }
    arg0->f34 = lbl_80571548[0];
    arg0->f24 = arg0->f4;
    arg0->f38 = lbl_80571548[0];
    arg0->f28 = arg0->f8;
    arg0->f3C = lbl_80571548[0];
    arg0->f2C = arg0->fC;
    arg0->f40 = lbl_80571548[0];
    arg0->f30 = arg0->f10;
    arg0->f54 = (f32) arg0->f50;
    arg0->f58 = lbl_80571548[0];
}
/* float constants named at their pool position */
const f32 lbl_80571558[1] = {2.0f};
const f32 lbl_8057155C[1] = {1.0f};
const f32 lbl_80571560[1] = {255.0f};
const f64 lbl_80571568[1] = {1.0};
const f64 lbl_80571570[1] = {-1.0};
const f32 lbl_80571578[1] = {0.5f};

void fn_80054214(Interp4 *arg0, s32 arg1, f32 farg0) {
    f32 t;
    s32 i;
    f32 *start = &arg0->f4;
    f32 *end = &arg0->f14;
    f32 *cur = &arg0->f24;
    f32 *vel = &arg0->f34;
    if (arg0->f0 == 0) {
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
    u8 p0[0x8];
    Obj803E69B8_f8 *f8;
    u8 pC[0x18];
    Obj803E69B8_f24 *f24;
    u8 p28[0x20];
    f32 f48;
} V_fn_800544A8_arg0;
typedef struct V_fn_800544A8_arg0_f2C_src_off {
    u8 p0[0x38];
    struct V_fn_800544A8_arg0_f2C_src_off__f38 *f38;
} V_fn_800544A8_arg0_f2C_src_off;
typedef struct V_fn_800544A8_arg0_f2C_src_off__f38 {
    u8 p0[0x4];
    void * f4;
} V_fn_800544A8_arg0_f2C_src_off__f38;
typedef struct V_fn_800544A8_arg0_f2C_src_off__f38__f4 {
    V_fn_800544A8_arg0_f2C_src_off__f38 *f0;
} V_fn_800544A8_arg0_f2C_src_off__f38__f4;
void fn_800544A8(Obj803E69B8 *arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    u32 fn_803983B8(void *);
    u32 fn_803983C0(void *);
    s32 fn_80372FFC(void);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    f32 fn_80381588(u32);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    void fn_80054C94(Obj803E69B8 *, s32, s32);
    extern s32 lbl_8056FDA0;
    extern S80362BB0 *lbl_805709A0;

    f32 *pC;
    f32 *p14, *p1C, *p24, *p2C, *p34, *p3C, *p44;
    u32 zero;
    f32 *p4C, *p54, *p5C, *p64;
    f32 f31, f30, f29, f28, f27, f26, f27b;
    f32 spA8, spA4;
    f32 spA0, sp9C, sp98, sp94, sp90, sp8C, sp88, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C, sp68, sp64, sp60, sp5C, sp58, sp54, sp50, sp4C, sp48, sp44, sp40, sp3C, sp38, sp34, sp30, sp2C, sp28, sp24, sp20, sp1C, sp18, sp14, sp10, spC;
    s32 sp8;
    s32 temp_r0;
    Obj803E69B8_f30 *temp_r3_5;
    Obj803E69B8_f30 *temp_r3_6;
    T_Obj803E69B8_2C *temp_r4;
    T_Obj803E69B8_2C *temp_r5_5;
    s32 src_off, off;
    T_fn_800544A8_temp_r17 *temp_r17;
    s32 i;
    u32 temp_r4_2, temp_r5, temp_r5_2, temp_r5_3, temp_r5_4, temp_r5_8;
    u32 temp_r6, temp_r6_2, temp_r6_3, temp_r6_4, temp_r6_5, temp_r6_6;
    s32 temp_r3; T_Obj803E69B8_34 *temp_r3_2; s32 temp_r3_3, temp_r3_4;

    sp8 = arg1;
    if (!(arg0->f0 & 0x40000000)) {
        temp_r3 = fn_800241D8(arg0->f28);
        arg0->f30 = temp_r3;
        if (temp_r3 != 0) {
            temp_r3_2 = (T_Obj803E69B8_34 *)fn_8037D2CC(lbl_8056FDA0, 0x60, 0);
            arg0->f34 = temp_r3_2;
            if (temp_r3_2 != 0) {
                temp_r3_3 = fn_8037D2CC(lbl_8056FDA0, 0x170, 0);
                arg0->f38 = (void *)temp_r3_3;
                if (temp_r3_3 != 0) {
                    temp_r3_4 = fn_8037D2CC(lbl_8056FDA0, 0x170, 0);
                    arg0->f3C = (void *)temp_r3_4;
                    if (temp_r3_4 != 0) {
                        temp_r4 = arg0->f2C;
                        temp_r5 = temp_r4->f0;
                        arg0->f40 = ABDA_SWAP32(temp_r5);
                        temp_r5_2 = temp_r4->f4;
                        arg0->f44 = ABDA_SWAP32(temp_r5_2);
                        temp_r5_3 = temp_r4->f8;
                        arg0->f4C = ABDA_SWAP32(temp_r5_3);
                        temp_r5_4 = temp_r4->fC;
                        arg0->f50 = ABDA_SWAP32(temp_r5_4);
                        temp_r4_2 = temp_r4->f10;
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
                        sp9C = temp_r5_5->f14;
                        *(u32 *)&spA0 = __lwbrx(&sp9C, 0);
                        arg0->f54 = -spA0;
                        sp94 = temp_r5_5->f18;
                        *(u32 *)&sp98 = __lwbrx(&sp94, 0);
                        arg0->f58 = -sp98;
                        temp_r6 = temp_r5_5->f1C;
                        arg0->f5C = ABDA_SWAP32(temp_r6);
                        temp_r6_2 = temp_r5_5->f20;
                        arg0->f60 = ABDA_SWAP32(temp_r6_2);
                        sp8C = temp_r5_5->f24;
                        *(u32 *)&sp90 = __lwbrx(&sp8C, 0);
                        ((V_fn_800544A8_arg0 *)arg0)->f48 = sp90;
                        sp84 = temp_r5_5->f28;
                        *(u32 *)&sp88 = __lwbrx(&sp84, 0);
                        f31 = sp88;
                        sp7C = temp_r5_5->f2C;
                        *(u32 *)&sp80 = __lwbrx(&sp7C, 0);
                        f30 = sp80;
                        sp74 = temp_r5_5->f30;
                        *(u32 *)&sp78 = __lwbrx(&sp74, 0);
                        f29 = sp78;
                        sp6C = temp_r5_5->f34;
                        *(u32 *)&sp70 = __lwbrx(&sp6C, 0);
                        f28 = sp70;
                        if (arg0->f28->f58 & 8) {
                            temp_r3_5 = (void *)arg0->f30;
                            if (temp_r3_5->f3C > 0) {
                                temp_r0 = fn_803983B8((u8 *)temp_r3_5->f44->f0 + 0x68);
                            } else {
                                temp_r0 = 0;
                            }
                            f27 = fn_80381588((u32)temp_r0);
                            temp_r3_6 = (void *)arg0->f30;
                            if (temp_r3_6->f3C > 0) {
                                temp_r0 = fn_803983C0((u8 *)temp_r3_6->f44->f0 + 0x68);
                            } else {
                                temp_r0 = 0;
                            }
                            f26 = fn_80381588((u32)temp_r0);
                            if (fn_80372FFC() == 0) {
                                f26 *= lbl_80571558[0];
                            }
                            fn_8036ED10(lbl_805709A0->f28, &spA8, &spA4);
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
                            temp_r17 = ((V_fn_800544A8_arg0_f2C_src_off__f38__f4 *)(((V_fn_800544A8_arg0_f2C_src_off *)((u8 *)arg0->f2C + src_off))->f38)->f4)->f0->f4;
                            sp64 = temp_r17->f0;
                            *(u32 *)&sp68 = __lwbrx(p64, 0);
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f4 = sp68;
                            sp5C = temp_r17->f4;
                            *(u32 *)&sp60 = __lwbrx(p5C, 0);
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f8 = sp60;
                            ((Interp4 *)((u8 *)arg0->f38 + off))->fC = f27b;
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f10 = f27b;
                            sp54 = temp_r17->f8;
                            *(u32 *)&sp58 = __lwbrx(p54, 0);
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f14 = sp58;
                            sp4C = temp_r17->fC;
                            *(u32 *)&sp50 = __lwbrx(p4C, 0);
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f18 = sp50;
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f1C = f27b;
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f20 = f27b;
                            temp_r6_3 = temp_r17->f10;
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f44 = ABDA_SWAP32(temp_r6_3);
                            temp_r6_4 = temp_r17->f14;
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f48 = ABDA_SWAP32(temp_r6_4);
                            ((Interp4 *)((u8 *)arg0->f38 + off))->f4C = zero;
                            fn_80054184((Interp4 *)((u8 *)arg0->f38 + off));
                            sp44 = temp_r17->f18;
                            *(u32 *)&sp48 = __lwbrx(p44, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f4 = sp48;
                            sp3C = temp_r17->f1C;
                            *(u32 *)&sp40 = __lwbrx(p3C, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f8 = sp40;
                            sp34 = temp_r17->f20;
                            *(u32 *)&sp38 = __lwbrx(p34, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->fC = sp38;
                            sp2C = temp_r17->f24;
                            *(u32 *)&sp30 = __lwbrx(p2C, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f10 = sp30;
                            sp24 = temp_r17->f28;
                            *(u32 *)&sp28 = __lwbrx(p24, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f14 = sp28;
                            sp1C = temp_r17->f2C;
                            *(u32 *)&sp20 = __lwbrx(p1C, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f18 = sp20;
                            sp14 = temp_r17->f30;
                            *(u32 *)&sp18 = __lwbrx(p14, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f1C = sp18;
                            spC = temp_r17->f34;
                            *(u32 *)&sp10 = __lwbrx(pC, 0);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f20 = sp10;
                            temp_r6_5 = temp_r17->f38;
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f44 = ABDA_SWAP32(temp_r6_5);
                            temp_r6_6 = temp_r17->f3C;
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f48 = ABDA_SWAP32(temp_r6_6);
                            ((Interp4 *)((u8 *)arg0->f3C + off))->f4C = zero;
                            fn_80054184((Interp4 *)((u8 *)arg0->f3C + off));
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
    void fn_80054214(Interp4 *, s32, f32);
    void fn_80054C94(Obj803E69B8 *, s32, s32);
    s32 var_r31;
    s32 temp_r30;
    s32 i;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;

    if (!(arg0->f0 & 0x40000000)) {
        temp_r30 = (s32) fn_80022D94(arg0);
        if (lbl_80571548[0] != farg0) {
            i = 0;
            var_r31 = 0;
            do {
                fn_80054214((Interp4 *)((u8 *)arg0->f38 + var_r31), temp_r30, farg0);
                fn_80054214((Interp4 *)((u8 *)arg0->f3C + var_r31), temp_r30, farg0);
                i += 1;
                var_r31 += 0x5C;
            } while (i < 4);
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

void fn_80054C94(Obj803E69B8 *arg0,s32 arg1,s32 arg2);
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
void fn_80054C94(Obj803E69B8 *arg0,s32 arg1,s32 arg2) {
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
extern S80362BB0 *lbl_805709A0;
f32 matrix[12],screen[4],position[4],offset[4],view[4],width,height;
void *model;
Obj803E69B8_f8_f10 *data;
V_fn_80054C94_colorData *colorData;
Interp4 *track;
s32 manager,srcOff,dstOff;
u32 color;
s32 i;
position[2]=lbl_80571548[0];position[1]=lbl_80571548[0];position[0]=lbl_80571548[0];position[3]=lbl_8057155C[0];
screen[2]=lbl_80571548[0];screen[1]=lbl_80571548[0];screen[0]=lbl_80571548[0];screen[3]=lbl_8057155C[0];
if(arg0->f40==1) {
model=((V_fn_800544A8_arg0 *)arg0)->f24->f40;
if(model && (data=((V_fn_800544A8_arg0 *)arg0)->f8->f10,data->f18==1)){
fn_8036B194(model,matrix,arg0->f20,data->f20);
fn_8039E528(position,matrix);
manager=lbl_805709A0->f28;
fn_8036EEEC(manager,fn_8035EB38(lbl_805709A0->f24),position,screen);
fn_8039E528(offset,(void*)arg2);fn_803A11D0(screen,screen,offset);
}else{
fn_8039E528(position,(void*)arg2);
manager=lbl_805709A0->f28;
fn_8036EEEC(manager,fn_8035EB38(lbl_805709A0->f24),position,screen);
}
}
color=-1;
if((s32)arg0->f6C) {
colorData=(V_fn_80054C94_colorData *)arg0->f28;
color=__cvt_fp2unsigned(lbl_80571560[0]*colorData->f10) | (__cvt_fp2unsigned(lbl_80571560[0]*colorData->f14)<<8) | ((__cvt_fp2unsigned(lbl_80571560[0]*colorData->f1C)<<24) | (__cvt_fp2unsigned(lbl_80571560[0]*colorData->f18)<<16));
}
fn_8036ED10(lbl_805709A0->f28,&width,&height);
for(i=0,srcOff=0,dstOff=0;i<4;i++,srcOff+=0x5C,dstOff+=0x18){
((QuadVertex8001D424 *)((u8*)arg0->f34+dstOff))->x=screen[0]+((Interp4 *)((u8*)arg0->f38+srcOff))->f24;
((QuadVertex8001D424 *)((u8*)arg0->f34+dstOff))->y=screen[1]+((Interp4 *)((u8*)arg0->f38+srcOff))->f28;
((QuadVertex8001D424 *)((u8*)arg0->f34+dstOff))->z=lbl_80571548[0];
((QuadVertex8001D424 *)((u8*)arg0->f34+dstOff))->x/=width;
((QuadVertex8001D424 *)((u8*)arg0->f34+dstOff))->y/=height;
if(!(s32)arg0->f6C){
track=(Interp4 *)((u8*)arg0->f3C+srcOff);
color=__cvt_fp2unsigned(track->f28) | (__cvt_fp2unsigned(track->f2C)<<8) | ((__cvt_fp2unsigned(track->f24)<<24) | (__cvt_fp2unsigned(track->f30)<<16));
}
((QuadVertex8001D424 *)((u8*)arg0->f34+dstOff))->color=color;
}
if(arg1){
for(i=0;i<4;i++){
((QuadVertex8001D424*)arg0->f34)[i].u+=arg0->f54;
((QuadVertex8001D424*)arg0->f34)[i].v+=arg0->f58;
if(((QuadVertex8001D424*)arg0->f34)[i].u>lbl_80571568[0]){
arg0->f34->fC-=lbl_8057155C[0];
arg0->f34->f24-=lbl_8057155C[0];
arg0->f34->f3C-=lbl_8057155C[0];
arg0->f34->f54-=lbl_8057155C[0];
}
if(((QuadVertex8001D424*)arg0->f34)[i].v>lbl_80571568[0]){
arg0->f34->f10-=lbl_8057155C[0];
arg0->f34->f28-=lbl_8057155C[0];
arg0->f34->f40-=lbl_8057155C[0];
arg0->f34->f58-=lbl_8057155C[0];
}
if(((QuadVertex8001D424*)arg0->f34)[i].u<lbl_80571570[0]){
arg0->f34->fC+=lbl_8057155C[0];
arg0->f34->f24+=lbl_8057155C[0];
arg0->f34->f3C+=lbl_8057155C[0];
arg0->f34->f54+=lbl_8057155C[0];
}
if(((QuadVertex8001D424*)arg0->f34)[i].v<lbl_80571570[0]){
arg0->f34->f10+=lbl_8057155C[0];
arg0->f34->f28+=lbl_8057155C[0];
arg0->f34->f40+=lbl_8057155C[0];
arg0->f34->f58+=lbl_8057155C[0];
}
}
}
fn_8039E5C8(view,(void*)fn_8035EB38(lbl_805709A0->f24),position);
if(arg0->f40==1){
if(view[2]>-fn_8036ED2C(lbl_805709A0->f28) || -fn_8036ED3C(lbl_805709A0->f28)>view[2]) arg0->f68=0;
else arg0->f68=1;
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
void fn_8005514C(Obj803E69B8 *arg0) {
 M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
 M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_80362950(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_8036298C(void *,void *);
 M2C_UNK fn_803629A8(void *,s32,s32); s32 fn_80362980(void *);
 s32 fn_8036B8D8(void *); M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_80362428(void *,s32,s32);
 f32 vertices[24], matrix[12], pos[4];
 extern S80362BB0 *lbl_805709A0;
 S80362BB0 *ctx; S80362BB0_f120 *p; QuadVertex8001D424 *v; s32 slot,depth,index,m; f32 z;
 if(!(arg0->f0&0x40000000) && arg0->f68) {
 ctx=lbl_805709A0; fn_8039E28C(matrix);
 depth=arg0->f44+ctx->f120->f42;
 if(depth<0) depth=0;
 fn_80363004(ctx);
 if(arg0->f50) {
 fn_80362BB0(ctx); ((V_fn_8005514C_ctx_f120 *)ctx->f120)->f38=lbl_80571578[0];
 fn_80362BB0(ctx); fn_8035E06C(((s32)ctx->f120),-1,0x2000000);
 }
 fn_80362BB0(ctx); fn_8035E06C(((s32)ctx->f120),-1,0x800);
 slot=(s32)arg0->f4C; fn_80362BB0(ctx);
 ctx->f120->f4C=slot;
 fn_80362BB0(ctx); ctx->f120->f42=(u64)depth & 0xFFFFULL;
 slot=arg0->f64; fn_80362BB0(ctx);
 p=ctx->f120; p->f4D&=0xF8; p->f4D|=slot&7;
 v=(QuadVertex8001D424 *)arg0->f34;
 if(lbl_8057155C[0]<=v[3].u && lbl_8057155C[0]<=v[3].v) {
 fn_80362BB0(ctx); p=ctx->f120; p->f4D=(p->f4D&0xC7)|0x18;
 } else if(lbl_8057155C[0]<=v[3].u) {
 fn_80362BB0(ctx); p=ctx->f120; p->f4D=(p->f4D&0xC7)|0x10;
 } else if(lbl_8057155C[0]<=v[3].v) {
 fn_80362BB0(ctx); p=ctx->f120; p->f4D=(p->f4D&0xC7)|8;
 } else { fn_80362BB0(ctx); p=ctx->f120; p->f4D&=0xC7; }
 index=0; p=arg0->f28->f20;
 if(p) {index=fn_8036B8D8(p); if(index>=((Obj803E69B8_f30 *)arg0->f30)->f3C) index=0; if(index<0) index=0;}
 fn_803629A8(ctx,arg0->f30,index);
 if(arg0->f40>=1) {fn_80362950(ctx);fn_8036298C(ctx,matrix);}
 z=((V_fn_800544A8_arg0 *)arg0)->f48; pos[0]=lbl_80571548[0];pos[1]=lbl_80571548[0];pos[2]=z;pos[3]=lbl_8057155C[0];
 m=fn_80362980((void*)lbl_805709A0);fn_8039E338(m,m,(s32)pos);
 v=(QuadVertex8001D424 *)arg0->f34;
 vertices[0]=v[1].x;
vertices[1]=v[1].y;
vertices[2]=v[1].z;
vertices[3]=v[1].u;
vertices[4]=v[1].v;
((u32*)vertices)[5]=v[1].color;
vertices[6]=v[0].x;
vertices[7]=v[0].y;
vertices[8]=v[0].z;
vertices[9]=v[0].u;
vertices[10]=v[0].v;
((u32*)vertices)[11]=v[0].color;
vertices[12]=v[3].x;
vertices[13]=v[3].y;
vertices[14]=v[3].z;
vertices[15]=v[3].u;
vertices[16]=v[3].v;
((u32*)vertices)[17]=v[3].color;
vertices[18]=v[2].x;
vertices[19]=v[2].y;
vertices[20]=v[2].z;
vertices[21]=v[2].u;
vertices[22]=v[2].v;
((u32*)vertices)[23]=v[2].color;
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
