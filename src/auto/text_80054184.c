/* Functions from 0x80054184 to 0x800554BC, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

#include "stdarg.h"

f32 fn_80372FDC(void);
f32 fn_80372FEC(void);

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

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

s32 fn_800241D8(void *arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void fn_80054184(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = 1;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571548[0];
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571548[0];
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571548[0];
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80571548[0];
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80571548[0];
}
/* float constants named at their pool position */
const f32 lbl_80571558[1] = {2.0f};
const f32 lbl_8057155C[1] = {1.0f};
const f32 lbl_80571560[1] = {255.0f};
const f64 lbl_80571568[1] = {1.0};
const f64 lbl_80571570[1] = {-1.0};
const f32 lbl_80571578[1] = {0.5f};

void fn_80054214(void *arg0, s32 arg1, f32 farg0) {
    f32 t;
    s32 i;
    f32 *start = (f32 *)((u8 *)arg0 + 0x4);
    f32 *end = (f32 *)((u8 *)arg0 + 0x14);
    f32 *cur = (f32 *)((u8 *)arg0 + 0x24);
    f32 *vel = (f32 *)((u8 *)arg0 + 0x34);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    if (arg1 > M2C_FIELD(arg0, s32 *, 0x48)) {
        cur[0] = end[0];
        cur[1] = end[1];
        cur[2] = end[2];
        cur[3] = end[3];
        M2C_FIELD(arg0, s32 *, 0) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) >= arg1 || arg1 > M2C_FIELD(arg0, s32 *, 0x48)) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x54) -= M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
    t = (f32)M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, f32 *, 0x54);
    t = t / (f32)M2C_FIELD(arg0, s32 *, 0x50);
    for (i = 0; i < 4; i++) {
        vel[i] = end[i] - start[i];
        vel[i] *= t;
        cur[i] = start[i] + vel[i];
    }
}

M2C_UNK fn_80054334(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E69B8;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80054390(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E69B8;
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x38), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80054440(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80054334(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80054334(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800544A0(void) {
    return 0x263;
}

void fn_800544A8(void *arg0, s32 arg1) {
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
    void *temp_r17;
    s32 i;
    u32 temp_r4_2, temp_r5, temp_r5_2, temp_r5_3, temp_r5_4, temp_r5_8;
    u32 temp_r6, temp_r6_2, temp_r6_3, temp_r6_4, temp_r6_5, temp_r6_6;
    s32 temp_r3, temp_r3_2, temp_r3_3, temp_r3_4;

    sp8 = arg1;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        temp_r3 = fn_800241D8(M2C_FIELD(arg0, void **, 0x28));
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r3;
        if (temp_r3 != 0) {
            temp_r3_2 = fn_8037D2CC(lbl_8056FDA0, 0x60, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = temp_r3_2;
            if (temp_r3_2 != 0) {
                temp_r3_3 = fn_8037D2CC(lbl_8056FDA0, 0x170, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = temp_r3_3;
                if (temp_r3_3 != 0) {
                    temp_r3_4 = fn_8037D2CC(lbl_8056FDA0, 0x170, 0);
                    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r3_4;
                    if (temp_r3_4 != 0) {
                        temp_r4 = M2C_FIELD(arg0, void **, 0x2C);
                        temp_r5 = M2C_FIELD(temp_r4, u32 *, 0);
                        M2C_FIELD(arg0, u32 *, 0x40) = ABDA_SWAP32(temp_r5);
                        temp_r5_2 = M2C_FIELD(temp_r4, u32 *, 4);
                        M2C_FIELD(arg0, u32 *, 0x44) = ABDA_SWAP32(temp_r5_2);
                        temp_r5_3 = M2C_FIELD(temp_r4, u32 *, 8);
                        M2C_FIELD(arg0, u32 *, 0x4C) = ABDA_SWAP32(temp_r5_3);
                        temp_r5_4 = M2C_FIELD(temp_r4, u32 *, 0xC);
                        M2C_FIELD(arg0, u32 *, 0x50) = ABDA_SWAP32(temp_r5_4);
                        temp_r4_2 = M2C_FIELD(temp_r4, u32 *, 0x10);
                        temp_r0 = ABDA_SWAP32(temp_r4_2);
                        switch (temp_r0) {
                        case 0:
                            M2C_FIELD(arg0, s32 *, 0x64) = 0;
                            break;
                        case 1:
                            M2C_FIELD(arg0, s32 *, 0x64) = 1;
                            break;
                        case 2:
                            M2C_FIELD(arg0, s32 *, 0x64) = 3;
                            break;
                        }
                        temp_r5_5 = M2C_FIELD(arg0, void **, 0x2C);
                        sp9C = M2C_FIELD(temp_r5_5, f32 *, 0x14);
                        *(u32 *)&spA0 = __lwbrx(&sp9C, 0);
                        M2C_FIELD(arg0, f32 *, 0x54) = -spA0;
                        sp94 = M2C_FIELD(temp_r5_5, f32 *, 0x18);
                        *(u32 *)&sp98 = __lwbrx(&sp94, 0);
                        M2C_FIELD(arg0, f32 *, 0x58) = -sp98;
                        temp_r6 = M2C_FIELD(temp_r5_5, u32 *, 0x1C);
                        M2C_FIELD(arg0, u32 *, 0x5C) = ABDA_SWAP32(temp_r6);
                        temp_r6_2 = M2C_FIELD(temp_r5_5, u32 *, 0x20);
                        M2C_FIELD(arg0, u32 *, 0x60) = ABDA_SWAP32(temp_r6_2);
                        sp8C = M2C_FIELD(temp_r5_5, f32 *, 0x24);
                        *(u32 *)&sp90 = __lwbrx(&sp8C, 0);
                        M2C_FIELD(arg0, f32 *, 0x48) = sp90;
                        sp84 = M2C_FIELD(temp_r5_5, f32 *, 0x28);
                        *(u32 *)&sp88 = __lwbrx(&sp84, 0);
                        f31 = sp88;
                        sp7C = M2C_FIELD(temp_r5_5, f32 *, 0x2C);
                        *(u32 *)&sp80 = __lwbrx(&sp7C, 0);
                        f30 = sp80;
                        sp74 = M2C_FIELD(temp_r5_5, f32 *, 0x30);
                        *(u32 *)&sp78 = __lwbrx(&sp74, 0);
                        f29 = sp78;
                        sp6C = M2C_FIELD(temp_r5_5, f32 *, 0x34);
                        *(u32 *)&sp70 = __lwbrx(&sp6C, 0);
                        f28 = sp70;
                        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) & 8) {
                            temp_r3_5 = M2C_FIELD(arg0, void **, 0x30);
                            if (M2C_FIELD(temp_r3_5, s32 *, 0x3C) > 0) {
                                temp_r0 = fn_803983B8((u8 *)M2C_FIELD(M2C_FIELD(temp_r3_5, void **, 0x44), s32 *, 0) + 0x68);
                            } else {
                                temp_r0 = 0;
                            }
                            f27 = fn_80381588((u32)temp_r0);
                            temp_r3_6 = M2C_FIELD(arg0, void **, 0x30);
                            if (M2C_FIELD(temp_r3_6, s32 *, 0x3C) > 0) {
                                temp_r0 = fn_803983C0((u8 *)M2C_FIELD(M2C_FIELD(temp_r3_6, void **, 0x44), s32 *, 0) + 0x68);
                            } else {
                                temp_r0 = 0;
                            }
                            f26 = fn_80381588((u32)temp_r0);
                            if (fn_80372FFC() == 0) {
                                f26 *= lbl_80571558[0];
                            }
                            fn_8036ED10(M2C_FIELD(lbl_805709A0, s32 *, 0x28), &spA8, &spA4);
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
                            temp_r17 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x2C) + src_off, void **, 0x38), void **, 4), void **, 0), void **, 4);
                            sp64 = M2C_FIELD(temp_r17, f32 *, 0);
                            *(u32 *)&sp68 = __lwbrx(p64, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 4) = sp68;
                            sp5C = M2C_FIELD(temp_r17, f32 *, 4);
                            *(u32 *)&sp60 = __lwbrx(p5C, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 8) = sp60;
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 0xC) = f27b;
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 0x10) = f27b;
                            sp54 = M2C_FIELD(temp_r17, f32 *, 8);
                            *(u32 *)&sp58 = __lwbrx(p54, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 0x14) = sp58;
                            sp4C = M2C_FIELD(temp_r17, f32 *, 0xC);
                            *(u32 *)&sp50 = __lwbrx(p4C, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 0x18) = sp50;
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 0x1C) = f27b;
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, f32 *, 0x20) = f27b;
                            temp_r6_3 = M2C_FIELD(temp_r17, u32 *, 0x10);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, u32 *, 0x44) = ABDA_SWAP32(temp_r6_3);
                            temp_r6_4 = M2C_FIELD(temp_r17, u32 *, 0x14);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, u32 *, 0x48) = ABDA_SWAP32(temp_r6_4);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x38) + off, u32 *, 0x4C) = zero;
                            fn_80054184((u8 *)M2C_FIELD(arg0, void **, 0x38) + off);
                            sp44 = M2C_FIELD(temp_r17, f32 *, 0x18);
                            *(u32 *)&sp48 = __lwbrx(p44, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 4) = sp48;
                            sp3C = M2C_FIELD(temp_r17, f32 *, 0x1C);
                            *(u32 *)&sp40 = __lwbrx(p3C, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 8) = sp40;
                            sp34 = M2C_FIELD(temp_r17, f32 *, 0x20);
                            *(u32 *)&sp38 = __lwbrx(p34, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 0xC) = sp38;
                            sp2C = M2C_FIELD(temp_r17, f32 *, 0x24);
                            *(u32 *)&sp30 = __lwbrx(p2C, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 0x10) = sp30;
                            sp24 = M2C_FIELD(temp_r17, f32 *, 0x28);
                            *(u32 *)&sp28 = __lwbrx(p24, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 0x14) = sp28;
                            sp1C = M2C_FIELD(temp_r17, f32 *, 0x2C);
                            *(u32 *)&sp20 = __lwbrx(p1C, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 0x18) = sp20;
                            sp14 = M2C_FIELD(temp_r17, f32 *, 0x30);
                            *(u32 *)&sp18 = __lwbrx(p14, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 0x1C) = sp18;
                            spC = M2C_FIELD(temp_r17, f32 *, 0x34);
                            *(u32 *)&sp10 = __lwbrx(pC, 0);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, f32 *, 0x20) = sp10;
                            temp_r6_5 = M2C_FIELD(temp_r17, u32 *, 0x38);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, u32 *, 0x44) = ABDA_SWAP32(temp_r6_5);
                            temp_r6_6 = M2C_FIELD(temp_r17, u32 *, 0x3C);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, u32 *, 0x48) = ABDA_SWAP32(temp_r6_6);
                            M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off, u32 *, 0x4C) = zero;
                            fn_80054184((u8 *)M2C_FIELD(arg0, void **, 0x3C) + off);
                            i++;
                            src_off += 4;
                            off += 0x5C;
                        } while (i < 4);
                        fn_80054C94(arg0, 0, sp8);
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0xC) = f31;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x10) = f30;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x24) = f31;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x28) = f28;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x3C) = f29;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x40) = f30;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x54) = f29;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x58) = f28;
                        temp_r5_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48);
                        M2C_FIELD(arg0, u32 *, 0x6C) = ABDA_SWAP32(temp_r5_8);
                        M2C_FIELD(arg0, s32 *, 0x68) = 1;
                        return;
                    }
                }
            }
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

void fn_80054B8C(void *arg0, s32 arg1, f32 farg0) {
    f32 fn_80022D94(void *);
    void fn_80054214(void *, s32, f32);
    void fn_80054C94(void *, s32, s32);
    s32 var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        temp_r30 = (s32) fn_80022D94(arg0);
        if (lbl_80571548[0] != farg0) {
            var_r29 = 0;
            var_r31 = 0;
            do {
                fn_80054214((void *) (M2C_FIELD(arg0, s32 *, 0x38) + var_r31), temp_r30, farg0);
                fn_80054214((void *) (M2C_FIELD(arg0, s32 *, 0x3C) + var_r31), temp_r30, farg0);
                var_r29 += 1;
                var_r31 += 0x5C;
            } while (var_r29 < 4);
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x60);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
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
if(M2C_FIELD(arg0,s32*,0x40)==1) {
model=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),void**,0x40);
if(model && (data=M2C_FIELD(M2C_FIELD(arg0,void**,8),void**,0x10),M2C_FIELD(data,u32*,0x18)==1)){
fn_8036B194(model,matrix,M2C_FIELD(arg0,s32*,0x20),M2C_FIELD(data,s32*,0x20));
fn_8039E528(position,matrix);
manager=M2C_FIELD((void*)lbl_805709A0,s32*,0x28);
fn_8036EEEC(manager,fn_8035EB38(M2C_FIELD((void*)lbl_805709A0,s32*,0x24)),position,screen);
fn_8039E528(offset,(void*)arg2);fn_803A11D0(screen,screen,offset);
}else{
fn_8039E528(position,(void*)arg2);
manager=M2C_FIELD((void*)lbl_805709A0,s32*,0x28);
fn_8036EEEC(manager,fn_8035EB38(M2C_FIELD((void*)lbl_805709A0,s32*,0x24)),position,screen);
}
}
color=-1;
if(M2C_FIELD(arg0,s32*,0x6C)) {
colorData=M2C_FIELD(arg0,void**,0x28);
color=__cvt_fp2unsigned(lbl_80571560[0]*M2C_FIELD(colorData,f32*,0x10)) | (__cvt_fp2unsigned(lbl_80571560[0]*M2C_FIELD(colorData,f32*,0x14))<<8) | ((__cvt_fp2unsigned(lbl_80571560[0]*M2C_FIELD(colorData,f32*,0x1C))<<24) | (__cvt_fp2unsigned(lbl_80571560[0]*M2C_FIELD(colorData,f32*,0x18))<<16));
}
fn_8036ED10(M2C_FIELD((void*)lbl_805709A0,s32*,0x28),&width,&height);
for(i=0,srcOff=0,dstOff=0;i<4;i++,srcOff+=0x5C,dstOff+=0x18){
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,dstOff)=screen[0]+M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+srcOff,f32*,0x24);
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x34)+dstOff,f32*,4)=screen[1]+M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+srcOff,f32*,0x28);
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x34)+dstOff,f32*,8)=lbl_80571548[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,dstOff)/=width;
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x34)+dstOff,f32*,4)/=height;
if(!M2C_FIELD(arg0,s32*,0x6C)){
colorData=(u8*)M2C_FIELD(arg0,void**,0x3C)+srcOff;
color=__cvt_fp2unsigned(M2C_FIELD(colorData,f32*,0x28)) | (__cvt_fp2unsigned(M2C_FIELD(colorData,f32*,0x2C))<<8) | ((__cvt_fp2unsigned(M2C_FIELD(colorData,f32*,0x24))<<24) | (__cvt_fp2unsigned(M2C_FIELD(colorData,f32*,0x30))<<16));
}
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x34)+dstOff,u32*,0x14)=color;
}
if(arg1){
for(i=0;i<4;i++){
M2C_FIELD(arg0,QuadVertex8001D424**,0x34)[i].u+=M2C_FIELD(arg0,f32*,0x54);
M2C_FIELD(arg0,QuadVertex8001D424**,0x34)[i].v+=M2C_FIELD(arg0,f32*,0x58);
if(M2C_FIELD(arg0,QuadVertex8001D424**,0x34)[i].u>lbl_80571568[0]){
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,12)-=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,36)-=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,60)-=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,84)-=lbl_8057155C[0];
}
if(M2C_FIELD(arg0,QuadVertex8001D424**,0x34)[i].v>lbl_80571568[0]){
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,16)-=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,40)-=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,64)-=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,88)-=lbl_8057155C[0];
}
if(M2C_FIELD(arg0,QuadVertex8001D424**,0x34)[i].u<lbl_80571570[0]){
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,12)+=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,36)+=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,60)+=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,84)+=lbl_8057155C[0];
}
if(M2C_FIELD(arg0,QuadVertex8001D424**,0x34)[i].v<lbl_80571570[0]){
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,16)+=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,40)+=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,64)+=lbl_8057155C[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,88)+=lbl_8057155C[0];
}
}
}
fn_8039E5C8(view,(void*)fn_8035EB38(M2C_FIELD((void*)lbl_805709A0,s32*,0x24)),position);
if(M2C_FIELD(arg0,s32*,0x40)==1){
if(view[2]>-fn_8036ED2C(M2C_FIELD((void*)lbl_805709A0,s32*,0x28)) || -fn_8036ED3C(M2C_FIELD((void*)lbl_805709A0,s32*,0x28))>view[2]) M2C_FIELD(arg0,s32*,0x68)=0;
else M2C_FIELD(arg0,s32*,0x68)=1;
}
}

void fn_8005514C(void *arg0) {
 M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
 M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_80362950(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_8036298C(void *,void *);
 M2C_UNK fn_803629A8(void *,s32,s32); s32 fn_80362980(void *);
 s32 fn_8036B8D8(void *); M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_80362428(void *,s32,s32);
 f32 vertices[24], matrix[12], pos[4];
 extern s32 lbl_805709A0;
 void *ctx; void *p; void *v; s32 slot,depth,index,m; f32 z;
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000) && M2C_FIELD(arg0,s32*,0x68)) {
 ctx=(void*)lbl_805709A0; fn_8039E28C(matrix);
 depth=M2C_FIELD(arg0,s32*,0x44)+M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42);
 if(depth<0) depth=0;
 fn_80363004(ctx);
 if(M2C_FIELD(arg0,s32*,0x50)) {
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),f32*,0x38)=lbl_80571578[0];
 fn_80362BB0(ctx); fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),-1,0x2000000);
 }
 fn_80362BB0(ctx); fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),-1,0x800);
 slot=M2C_FIELD(arg0,s32*,0x4C); fn_80362BB0(ctx);
 M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u8*,0x4C)=slot;
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=(u64)depth & 0xFFFFULL;
 slot=M2C_FIELD(arg0,s32*,0x64); fn_80362BB0(ctx);
 p=M2C_FIELD(ctx,void**,0x120); M2C_FIELD(p,u8*,0x4D)&=0xF8; M2C_FIELD(p,u8*,0x4D)|=slot&7;
 v=M2C_FIELD(arg0,void**,0x34);
 if(lbl_8057155C[0]<=M2C_FIELD(v,f32*,0x54) && lbl_8057155C[0]<=M2C_FIELD(v,f32*,0x58)) {
 fn_80362BB0(ctx); p=M2C_FIELD(ctx,void**,0x120); M2C_FIELD(p,u8*,0x4D)=(M2C_FIELD(p,u8*,0x4D)&0xC7)|0x18;
 } else if(lbl_8057155C[0]<=M2C_FIELD(v,f32*,0x54)) {
 fn_80362BB0(ctx); p=M2C_FIELD(ctx,void**,0x120); M2C_FIELD(p,u8*,0x4D)=(M2C_FIELD(p,u8*,0x4D)&0xC7)|0x10;
 } else if(lbl_8057155C[0]<=M2C_FIELD(v,f32*,0x58)) {
 fn_80362BB0(ctx); p=M2C_FIELD(ctx,void**,0x120); M2C_FIELD(p,u8*,0x4D)=(M2C_FIELD(p,u8*,0x4D)&0xC7)|8;
 } else { fn_80362BB0(ctx); p=M2C_FIELD(ctx,void**,0x120); M2C_FIELD(p,u8*,0x4D)&=0xC7; }
 index=0; p=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x20);
 if(p) {index=fn_8036B8D8(p); if(index>=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),s32*,0x3C)) index=0; if(index<0) index=0;}
 fn_803629A8(ctx,M2C_FIELD(arg0,s32*,0x30),index);
 if(M2C_FIELD(arg0,s32*,0x40)>=1) {fn_80362950(ctx);fn_8036298C(ctx,matrix);}
 z=M2C_FIELD(arg0,f32*,0x48); pos[0]=lbl_80571548[0];pos[1]=lbl_80571548[0];pos[2]=z;pos[3]=lbl_8057155C[0];
 m=fn_80362980((void*)lbl_805709A0);fn_8039E338(m,m,(s32)pos);
 v=M2C_FIELD(arg0,void**,0x34);
 vertices[0]=M2C_FIELD(v,f32*,24);
vertices[1]=M2C_FIELD(v,f32*,28);
vertices[2]=M2C_FIELD(v,f32*,32);
vertices[3]=M2C_FIELD(v,f32*,36);
vertices[4]=M2C_FIELD(v,f32*,40);
((u32*)vertices)[5]=M2C_FIELD(v,u32*,44);
vertices[6]=M2C_FIELD(v,f32*,0);
vertices[7]=M2C_FIELD(v,f32*,4);
vertices[8]=M2C_FIELD(v,f32*,8);
vertices[9]=M2C_FIELD(v,f32*,12);
vertices[10]=M2C_FIELD(v,f32*,16);
((u32*)vertices)[11]=M2C_FIELD(v,u32*,20);
vertices[12]=M2C_FIELD(v,f32*,72);
vertices[13]=M2C_FIELD(v,f32*,76);
vertices[14]=M2C_FIELD(v,f32*,80);
vertices[15]=M2C_FIELD(v,f32*,84);
vertices[16]=M2C_FIELD(v,f32*,88);
((u32*)vertices)[17]=M2C_FIELD(v,u32*,92);
vertices[18]=M2C_FIELD(v,f32*,48);
vertices[19]=M2C_FIELD(v,f32*,52);
vertices[20]=M2C_FIELD(v,f32*,56);
vertices[21]=M2C_FIELD(v,f32*,60);
vertices[22]=M2C_FIELD(v,f32*,64);
((u32*)vertices)[23]=M2C_FIELD(v,u32*,68);
 fn_80362428(vertices,4,1);
 if(M2C_FIELD(arg0,s32*,0x40)>=1) fn_80362968(ctx);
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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E69B8-0x803E69F8 */
void *lbl_803E69B8[16] = {
    0, 0, &fn_80054390, &fn_800544A8,
    &fn_80054B8C, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8005514C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
