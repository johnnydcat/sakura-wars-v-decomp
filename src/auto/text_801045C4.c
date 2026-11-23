/* Functions from 0x801045C4 to 0x80104E44, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FAA60_f4C_f46C: object pointed to by Obj803FAA60_f4C.f46C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FAA60_f4C_f46C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
typedef struct Obj803FAA60_f4C_f46C { Obj803FAA60_f4C_f46C_MEMBERS } Obj803FAA60_f4C_f46C;
/* Obj803FAA00_f4C_f46C: object pointed to by Obj803FAA00_f4C.f46C (pointee struct, s52) */
#define Obj803FAA00_f4C_f46C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
typedef struct Obj803FAA00_f4C_f46C { Obj803FAA00_f4C_f46C_MEMBERS } Obj803FAA00_f4C_f46C;
/* Obj803FAA60_f4C: object pointed to by Obj803FAA60.f4C (pointee struct, s52) */
#define Obj803FAA60_f4C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3D4]; \
    s32 f46C;
typedef struct Obj803FAA60_f4C { Obj803FAA60_f4C_MEMBERS } Obj803FAA60_f4C;
/* Obj803FAA00_f4C: object pointed to by Obj803FAA00.f4C (pointee struct, s52) */
#define Obj803FAA00_f4C_MEMBERS \
    u8 p0[0x46C]; \
    struct Obj803FAA00_f4C_f46C *f46C;
typedef struct Obj803FAA00_f4C { Obj803FAA00_f4C_MEMBERS } Obj803FAA00_f4C;
/* Obj803FAA00: vtable lbl_803FAA00 (auto/text_801045C4.c) */
#define Obj803FAA00_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FAA00_f4C *f4C;
typedef struct Obj803FAA00 { Obj803FAA00_MEMBERS } Obj803FAA00;
/* Obj803FAA60: vtable lbl_803FAA60 (auto/text_801045C4.c) */
#define Obj803FAA60_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FAA60_f4C *f4C;
typedef struct Obj803FAA60 { Obj803FAA60_MEMBERS } Obj803FAA60;
/* Obj803FAAC0: vtable lbl_803FAAC0 (auto/text_801045C4.c) */
#define Obj803FAAC0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x9C]; \
    u32 fA4; \
    u8 pA8[0x14]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x3A0]; \
    Obj803FAA60_f4C_f46C *f46C;
typedef struct Obj803FAAC0 { Obj803FAAC0_MEMBERS } Obj803FAAC0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    void *f68; \
    u8 p6C[0xB48]; \
    s32 fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
extern const f32 lbl_80572618;
extern const f32 lbl_8057261C;
extern const f32 lbl_80572620;
extern const f32 lbl_80572624;
extern const f32 lbl_80572628;

extern void *lbl_803FA9A8[];
extern void *lbl_803FAA00[];
extern void *lbl_803FAA60[];
extern void *lbl_803FAAC0[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
s32 fn_801046E8(Obj803FAAC0 *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_801047E0(Obj803FAAC0 *arg0, s32 arg1);
void fn_80104918(Obj803FAA60 *arg0);
void fn_80104A60(Obj803FAA00 *arg0, s32 arg1);
void fn_80104B28(Obj803FA9A8 *arg0);
s32 fn_80104BDC(void *arg0, s32 arg1);
M2C_UNK fn_80104C54(void *arg0, s32 arg1);
M2C_UNK fn_80104CC4(void *arg0, s32 arg1);
s32 fn_80104D34(void *arg0, s32 arg1);
void fn_80104DA4(s32 arg0, s32 arg1);
void fn_80104DAC(s32 arg0);
void fn_80104DB4(s32 arg0, s32 arg1);
void fn_80104DBC(s32 arg0, s32 arg1);
void fn_80104DC4(s32 arg0, s32 arg1);
void fn_80104DCC(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FA9A8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80104D34, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80104B28, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80104DCC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FAA00[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80104CC4, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80104DBC, (void *)fn_8019A3D0, (void *)fn_80104DC4, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80104A60 };
void *lbl_803FAA60[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80104C54, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80104918, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_80104DB4, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FAAC0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80104BDC, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80104DA4, (void *)fn_800F0478, (void *)fn_80104DAC, (void *)fn_801047E0, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_801046E8, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

void *fn_8001787C(s32);

M2C_UNK fn_801A3E10(void *a);

s32 fn_801045C4(f32 *arg0) {
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_8039DF20(f32);
    f32 fn_80293440(f32);
    extern const UnkVec4_1045 lbl_803BC978;
    f32 cross[4];
    UnkVec4_1045 v;
    f32 dot;
    s32 angle;

    v = lbl_803BC978;
    fn_803A1018(cross, (f32 *)&v, arg0);
    dot = fn_803A10FC((f32 *)&v, arg0);
    if (dot < lbl_80572618) {
        angle = (s32) (lbl_80572620 * (lbl_8057261C * fn_80293440(-dot / fn_8039DF20(-dot * dot + lbl_80572618)))) + 0x3FFF;
    } else {
        return 0;
    }
    if (cross[1] < lbl_80572624) {
        angle = -angle;
    }
    return angle;
}

void *fn_801046A4(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FAAC0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FAAC0) + 0x38;
    return arg0;
}

s32 fn_801046E8(Obj803FAAC0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801048D4(void *, Obj803FAAC0 *, s32, s32, s32);
    void *fn_80104A1C(void *, Obj803FAAC0 *, s32, s32, s32);
    void *fn_80104AD4(Obj803FA9A8 *, Obj803FAAC0 *, s32, s32, s32);
    void *p;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) {
            p = fn_801048D4(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) {
            p = fn_80104A1C(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = fn_8001787C(0x7C);
        if (p) {
            p = fn_80104AD4(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

M2C_UNK fn_801047E0(Obj803FAAC0 *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    s32 fn_801045C4(float *);
    f32 sp8[2];
    s32 temp_r3;
    Obj803FAA60_f4C_f46C *p;
    Obj803FAA60_f4C_f46C *q;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x10 && (arg0->fA4 & 0x01000000)) {
        p = arg0->f46C;
        if (!(p->fA4 & 0x01000000)) {
            p->fBC = arg0->fBC;
            p->fC0 = arg0->fC0;
            p->fC4 = arg0->fC4;
            p->fC8 = arg0->fC8;
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            fn_803A1240((void *) sp8, (void *) ((s32) lbl_8056FFBC->f68 + 0xBC), (void *) ((s32) arg0 + 0xBC));
            sp8[1] = lbl_80572624;
            fn_803A1100(sp8, sp8);
            temp_r3 = fn_801045C4(sp8);
            q = arg0->f46C;
            q->fEC = 0;
            q->fF0 = temp_r3;
            q->fF4 = 0;
            q->fA4 |= 0x02000000;
            q->fB0 |= 0x40;
        }
    }
}

void * fn_801048D4(void *arg0, Obj803FAAC0 *arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_801048D4(void *arg0, Obj803FAAC0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FAA60);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FAA60) + 0x38;
    return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80104918(Obj803FAA60 *arg0) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    M2C_UNK fn_8019667C();
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    s32 fn_801045C4(f32 *);
    f32 sp8[2];
    s32 temp_r3;
    s32 q;
    s32 r;

    fn_8019667C();
    q = lbl_8056FFBC->fBB4;
    r = arg0->f4C->f46C;
    if (q == 0 || r == 0) {
        return;
    }
    fn_803A1240((void *) sp8, (void *) (q + 0xBC), (void *) (r + 0xBC));
    sp8[1] = lbl_80572624;
    fn_803A1100(sp8, sp8);
    if (arg0->f4C->f94 == 0xBBA) {
        temp_r3 = fn_801045C4(sp8) - 0x4000;
        ((Obj803FAA60_f4C_f46C *)r)->fEC = 0;
        ((Obj803FAA60_f4C_f46C *)r)->fF0 = temp_r3;
        ((Obj803FAA60_f4C_f46C *)r)->fF4 = 0;
        ((Obj803FAA60_f4C_f46C *)r)->fA4 |= 0x02000000;
        ((Obj803FAA60_f4C_f46C *)r)->fB0 |= 0x40;
    } else {
        temp_r3 = fn_801045C4(sp8) + 0x4000;
        ((Obj803FAA60_f4C_f46C *)r)->fEC = 0;
        ((Obj803FAA60_f4C_f46C *)r)->fF0 = temp_r3;
        ((Obj803FAA60_f4C_f46C *)r)->fF4 = 0;
        ((Obj803FAA60_f4C_f46C *)r)->fA4 |= 0x02000000;
        ((Obj803FAA60_f4C_f46C *)r)->fB0 |= 0x40;
    }
    ((Obj803FAA60_f4C_f46C *)r)->fB0 &= 0xF7FFFFFF;
}
#pragma pop

void * fn_80104A1C(void *arg0, Obj803FAAC0 *arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_80104A1C(void *arg0, Obj803FAAC0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FAA00);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FAA00) + 0x38;
    return arg0;
}

void fn_80104A60(Obj803FAA00 *arg0, s32 arg1) {
    Obj803FAA00_f4C_f46C *temp_r5;
    Obj803FAA00_f4C_f46C *temp_r3;

    if (arg1 == 0x2C) {
        temp_r5 = arg0->f4C->f46C;
        temp_r5->fBC = lbl_80572624;
        temp_r5->fC0 = lbl_80572624;
        temp_r5->fC4 = lbl_80572624;
        temp_r5->fC8 = lbl_80572618;
        temp_r5->fA4 |= 0x02000000;
        temp_r5->fB0 |= 0x40;
        temp_r3 = arg0->f4C->f46C;
        temp_r3->fEC = 0;
        temp_r3->fF0 = 0;
        temp_r3->fF4 = 0;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
    }
}

void * fn_80104AD4(Obj803FA9A8 *arg0, Obj803FAAC0 *arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_80104AD4(Obj803FA9A8 *arg0, Obj803FAAC0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FA9A8);
    v = lbl_80572624;
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void fn_80104B28(Obj803FA9A8 *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    f32 var_f1;
    Obj80406808 *temp_r3;

    fn_803ABC68(arg0);
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572624;
    } else {
        var_f1 = lbl_8056FFC8->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_80572628) {
        temp_r3 = arg0->f4C;
        if (temp_r3->f94 == 0xBBA) {
            fn_801B2D98(temp_r3->f46C, 0x43, 1);
        } else {
            fn_801B2D98(temp_r3->f46C, 0x42, 1);
        }
        arg0->f78 = 1;
    }
}

s32 fn_80104BDC(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_80104C54(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80104CC4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_80104D34(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

void fn_80104DA4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104BDC(void *, s32);
    fn_80104BDC((char *)arg0 - 0x34, arg1);
}

void fn_80104DAC(s32 arg0) {
    M2C_UNK fn_801047E0();
    fn_801047E0(arg0 - 0x34);
}

void fn_80104DB4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104C54(void *, s32);
    fn_80104C54((void *)(arg0 - 0x34), arg1);
}

void fn_80104DBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104CC4(void *, s32);
    fn_80104CC4((void *)(arg0 - 0x34), arg1);
}

void fn_80104DC4(s32 arg0, s32 arg1) {
    void fn_80104A60(Obj803FAA00 *, s32);
    fn_80104A60((void *)(arg0 - 0x34), arg1);
}

void fn_80104DCC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104D34(void *, s32);
    fn_80104D34((char *)arg0 - 0x34, arg1);
}

void fn_80104DD4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80104E44();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_80104E44(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80104E44(void *arg0);

const s32 lbl_803BCA40[];

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572618 = 1.0f;  /* 0x80572618 */
const f32 lbl_8057261C = 0.0245436933f;  /* 0x8057261C */
const f32 lbl_80572620 = 10430.3779f;  /* 0x80572620 */
const f32 lbl_80572624 = 0.0f;  /* 0x80572624 */
const f32 lbl_80572628 = 71.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkVec4_1045 lbl_803BC978 = { 0.0f, 0.0f, 1.0f, 0.0f };
