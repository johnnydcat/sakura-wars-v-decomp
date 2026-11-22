/* Functions from 0x800FAF68 to 0x800FBB48, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ManagerBusyFB44C_800FAF68: first parameter of ManagerBusyFB44C */
#define S_ManagerBusyFB44C_800FAF68_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct T_fn_800FB44C_temp_r3_2 *f68;
typedef struct S_ManagerBusyFB44C_800FAF68 { S_ManagerBusyFB44C_800FAF68_MEMBERS } S_ManagerBusyFB44C_800FAF68;
/* Obj803F9588: vtable lbl_803F9588 (auto/text_800FAF68.c) */
#define Obj803F9588_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803F9588_f4C *f4C;
typedef struct Obj803F9588 { Obj803F9588_MEMBERS } Obj803F9588;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803F95E8_f8C Obj803F95E8_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803F95E8_f21C Obj803F95E8_f21C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803F9588_f4C Obj803F9588_f4C;
typedef struct Obj803F95E8_f21C_f18 Obj803F95E8_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800FB234_temp_r3 T_fn_800FB234_temp_r3;
typedef struct T_fn_800FB288_entry T_fn_800FB288_entry;
typedef struct T_fn_800FB44C_var_r3 T_fn_800FB44C_var_r3;
typedef struct T_fn_800FB44C_temp_r3_2 T_fn_800FB44C_temp_r3_2;
typedef struct T_fn_800FB44C_temp_r3_3 T_fn_800FB44C_temp_r3_3;
typedef struct T_fn_800FB44C_temp_r3_4 T_fn_800FB44C_temp_r3_4;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803F95E8_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803F95E8_f8C { Obj803F95E8_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xBA0]; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803F95E8_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F95E8_f21C_f18 *f18; \
    void *f1C;
struct Obj803F95E8_f21C { Obj803F95E8_f21C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803F9588_f4C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct Obj803F9588_f4C { Obj803F9588_f4C_MEMBERS };
#define Obj803F95E8_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F95E8_f21C_f18 { Obj803F95E8_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_800FB234_temp_r3_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_800FB234_temp_r3 { T_fn_800FB234_temp_r3_MEMBERS };
#define T_fn_800FB288_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FB288_entry { T_fn_800FB288_entry_MEMBERS };
#define T_fn_800FB44C_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FB44C_var_r3 { T_fn_800FB44C_var_r3_MEMBERS };
#define T_fn_800FB44C_temp_r3_2_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_800FB44C_temp_r3_2 { T_fn_800FB44C_temp_r3_2_MEMBERS };
#define T_fn_800FB44C_temp_r3_3_MEMBERS \
    u8 p0[0x1A8]; \
    s32 f1A8;
struct T_fn_800FB44C_temp_r3_3 { T_fn_800FB44C_temp_r3_3_MEMBERS };
#define T_fn_800FB44C_temp_r3_4_MEMBERS \
    u8 p0[0x1A8]; \
    s32 f1A8;
struct T_fn_800FB44C_temp_r3_4 { T_fn_800FB44C_temp_r3_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F95E8_f21C_2 Obj803F95E8_f21C_2;
#define Obj803F95E8_f21C_2_MEMBERS \
    u8 p0[0x1C]; \
    u8 *f1C;
struct Obj803F95E8_f21C_2 { Obj803F95E8_f21C_2_MEMBERS };

extern void *lbl_803F9588[];
extern void *lbl_803F95E8[];

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void fn_800FB234(s32 arg0);
s32 fn_800FB288(Obj803F95E8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800FB44C(Obj803F95E8 *arg0);
void fn_800FB878(void *arg0, s32 arg1);
void fn_800FB960(Obj803F9588 *arg0);
void fn_800FB99C(void *arg0, s32 arg1);
s32 fn_800FB9D0(void *arg0, s32 arg1);
M2C_UNK fn_800FBA48(void *arg0, s32 arg1);
void fn_800FBAB8(s32 arg0, s32 arg1);
void fn_800FBAC0(s32 arg0, s32 arg1);
void fn_800FBAC8(s32 arg0, s32 arg1);
void fn_800FBAD0(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801B7410(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F9588[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FBA48, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_800FB960, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FBAC8, (void *)fn_8019A3D0, (void *)fn_800FBAD0, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800FB99C };
void *lbl_803F95E8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FB9D0, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_800FB44C, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800FB234, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FBAB8, (void *)fn_800F0478, (void *)fn_800FBAC0, (void *)fn_800FB878, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800FB288, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

static inline s32 ManagerBusyFB44C(s32 manager) {
    s32 busy = 0;
    if (((S_ManagerBusyFB44C_800FAF68 *)manager)->f4 != 0 || ((S_ManagerBusyFB44C_800FAF68 *)manager)->f8 != 0) busy = 1;
    return busy;
}

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

extern M2C_UNK lbl_8056FF88;

typedef struct V_fn_800FAF68_arg0 {
    u8 p0[0x4D0];
    f32 f4D0;
    u8 p4D4[0x8];
    s32 f4DC;
} V_fn_800FAF68_arg0;
void *fn_800FAF68(Obj803F95E8 *arg0) {
    M2C_UNK fn_801A3E10();
    s32 fn_801B2D98(s32, s32, s32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EA04(void *, void *, s32);
    extern void *lbl_8056FF68;

    s32 p;
    s32 v7[4];
    s32 v9[4];
    s32 v15[4];
    s32 v21[4];
    f32 z, y, x;
    s32 flags;
    s32 zero;
    s32 one;

    fn_801A3E10(arg0);
    zero = 0;
    one = 1;
    x = 0.0f;
    y = -24.0f;
    z = 24.0f;
    arg0->f10 = ((u8 *)lbl_803F95E8);
    arg0->f34 = ((u8 *)lbl_803F95E8) + 0x38;
    arg0->f4CC = -1;
    ((V_fn_800FAF68_arg0 *)arg0)->f4D0 = x;
    ((V_fn_800FAF68_arg0 *)arg0)->f4DC = one;
    arg0->f4E0 = one;
    arg0->f4E4 = zero;
    arg0->f4E8 = zero;
    arg0->f4EC = zero;
    arg0->f4D4 = y;
    arg0->f4D8 = z;
    fn_801B2D98((s32) arg0, 0x4C, 1);
    fn_801B2D98((s32) arg0, 0xB, 1);
    fn_801B2D98((s32) arg0, 0xD, 1);
    fn_801B2D98((s32) arg0, 0x11, 1);
    fn_801B2D98((s32) arg0, 0x13, 1);
    fn_801B2D98((s32) arg0, 0x17, 1);
    fn_801B2D98((s32) arg0, 0x19, 1);
    switch (((T_lbl_8056FF68 *)lbl_8056FF68)->f0) {
    case 0:
        flags = arg0->fAC;
        arg0->f48 = 2;
        arg0->fAC = flags | 0x200;
        arg0->f54 &= ~0x2000;
        arg0->f54 &= ~0x80000;
        break;
    case 6:
        fn_801B2D98((s32) arg0, 0x1D, 1);
        fn_801B2D98((s32) arg0, 7, 1);
        p = fn_8036B1F4(arg0->f1A8, 7, 0, 0);
        v7[0] = 0; v7[1] = 0; v7[2] = 0; v7[3] = 0;
        *(f32 *) v7 = 153.806f;
        fn_8039E338((void *) p, (void *) p, v7);
        p = fn_8036B1F4(arg0->f1A8, 8, 0, 0);
        fn_8039EA04((void *) p, (void *) p, 0x3BBB);
        p = fn_8036B1F4(arg0->f1A8, 9, 0, 0);
        v9[0] = 0; v9[1] = 0; v9[2] = 0; v9[3] = 0;
        *(f32 *) v9 = 29.0f;
        ((f32 *) v9)[1] = 0.5f;
        ((f32 *) v9)[2] = 0.0f;
        fn_8039E338((void *) p, (void *) p, v9);
        p = fn_8036B1F4(arg0->f1A8, 0xE, 0, 0);
        fn_8039EA04((void *) p, (void *) p, 0x3BBB);
        p = fn_8036B1F4(arg0->f1A8, 0xF, 0, 0);
        v15[0] = 0; v15[1] = 0; v15[2] = 0; v15[3] = 0;
        *(f32 *) v15 = 29.0f;
        ((f32 *) v15)[1] = 0.5f;
        ((f32 *) v15)[2] = 0.0f;
        fn_8039E338((void *) p, (void *) p, v15);
        p = fn_8036B1F4(arg0->f1A8, 0x14, 0, 0);
        fn_8039EA04((void *) p, (void *) p, 0x3BBB);
        p = fn_8036B1F4(arg0->f1A8, 0x15, 0, 0);
        v21[0] = 0; v21[1] = 0; v21[2] = 0; v21[3] = 0;
        *(f32 *) v21 = 29.0f;
        ((f32 *) v21)[1] = 0.5f;
        ((f32 *) v21)[2] = 0.0f;
        fn_8039E338((void *) p, (void *) p, v21);
        break;
    }
    return arg0;
}

void fn_800FB234(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A0DC8(s32, s32);
    M2C_UNK fn_801A47CC(s32);
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r3;

    fn_801B3A84(arg0, 0);
    temp_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f9C;
    if (temp_r3 != 0) {
        fn_801A0DC8(((T_fn_800FB234_temp_r3 *)temp_r3)->f48, 0x3C);
    }
    fn_801A47CC(arg0);
}

s32 fn_800FB288(Obj803F95E8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_800FB91C(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 value;
    u32 index;
    void *table;
    u8 *entry;
    void *r;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4CC;
    if (((Obj803F95E8_f8C *)arg0->f8C)->f4 == arg0 && ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(arg0, 0x43);
                table = arg0->f21C;
                if (index >= ((Obj803F95E8_f21C *)table)->f18->f8) {
                    entry = NULL;
                } else {
                    entry = (u8 *) ((Obj803F95E8_f21C *)table)->f1C + index * 12;
                }
                if (entry != NULL) {
                    if (((T_fn_800FB288_entry *)entry)->f9 == 0) {
                        value = 0;
                    } else {
                        value = ((T_fn_800FB288_entry *)entry)->f4;
                    }
                } else {
                    value = 0;
                }
            }
            r = fn_801B3700(arg0, value, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, arg0->f90, -1);
            }
        }
    }
    fn_801B3A84((s32) arg0, 0);
    arg0->f4F0 = 0;
    if (arg1 == 0xE) {
        r = fn_8001787C(0x88);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32)) fn_800FB91C)(r, arg0, arg1, arg2, arg3);
        }
        return (s32) r;
    }
    return 0;
}

typedef struct V_fn_800FB44C_arg0 {
    u8 p0[0x4D0];
    f32 f4D0;
    u8 p4D4[0x8];
    s32 f4DC;
} V_fn_800FB44C_arg0;
void fn_800FB44C(Obj803F95E8 *arg0) {
void fn_800FB8F8(Obj803F95E8 *);
M2C_UNK fn_8019F2E8(s32, s32, s32);
u32 fn_801B2D10(void *,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
void fn_80345F70(s32,void *,s32);
void fn_80346190(void *,s32,f32);
s32 fn_8036B1F4(s32,s32,s32,s32);
s32 fn_80381544(f32);
M2C_UNK fn_803ABC68(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FFC8;

    f32 sp68[12];
    f32 sp38[12];
    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 threshold;
f32 var_f2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 var_r3_2;
    s32 var_r4;
    u32 temp_r3;
    s32 manager;
void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    Obj803F95E8_f21C_2 *temp_r5;
    void *var_r3;

    fn_803ABC68(arg0);
    if (!(((s32)arg0->f4) & 0x40000000)) {
        if ((s32) arg0->f3F8 == 9) {
            if ((s32) arg0->f3B4 == 0) {
                if ((s32) arg0->f4F0 == 0) {
                    if ((void *) arg0->f21C == NULL) {
                        var_r4 = 0;
                    } else {
                        temp_r3 = fn_801B2D10(arg0, 0x2A);
                        temp_r5 = arg0->f21C;
                        if (temp_r3 >= (u32) ((s32)((Obj803F95E8_f21C *)temp_r5)->f18->f8)) {
                            var_r3 = NULL;
                        } else {
                            var_r3 = temp_r5->f1C + (temp_r3 * 0xC);
                        }
                        if (var_r3 != NULL) {
                            if ((s32) ((T_fn_800FB44C_var_r3 *)var_r3)->f9 == 0) {
                                var_r4 = 0;
                            } else {
                                var_r4 = ((T_fn_800FB44C_var_r3 *)var_r3)->f4;
                            }
                        } else {
                            var_r4 = 0;
                        }
                    }
                    arg0->f4F0 = (s32)(fn_801B3700(arg0, var_r4, 0, 0));
                    fn_801B3040((void *)arg0->f4F0, arg0->f90, -1);
                }
            } else {
                fn_801B3A84((s32)arg0, 0);
                arg0->f4F0 = 0;
            }
        }
        manager=lbl_8056FFBC;
temp_r3_2 = ((S_ManagerBusyFB44C_800FAF68 *)manager)->f68;
        if (temp_r3_2 == NULL || ((T_fn_800FB44C_temp_r3_2 *)temp_r3_2)->f94 >= 0x3E8 || ((S_ManagerBusyFB44C_800FAF68 *)manager)->f10 == 3) goto reset; /* goto ladder: a switch compiles to a different compare sequence */
{
            var_r3_2 = ManagerBusyFB44C(manager);
            if (var_r3_2 == 0) goto animate;
reset:
fn_800FB8F8(arg0);
goto after;
animate:
            if (((s32) ((V_fn_800FB44C_arg0 *)arg0)->f4DC != 0) && ((s32) arg0->f4E0 != 0)) {
                if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000U) {
                    var_f2 = 0.0f;
                } else {
                    var_f2 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
                }
                temp_f1 = ((V_fn_800FB44C_arg0 *)arg0)->f4D0;
threshold=300.0f;
temp_f1 += var_f2;
((V_fn_800FB44C_arg0 *)arg0)->f4D0 = temp_f1;
                if ((threshold <= temp_f1) && (temp_f1 < 320.0f)) {
                    temp_f1=arg0->f4D4; threshold=1.20000005f; var_f2=arg0->f4D8;
temp_f1=temp_f1 - threshold; var_f2=var_f2 + threshold;
arg0->f4D4=temp_f1;
arg0->f4D8=var_f2;
                } else {
                    threshold=320.0f;
temp_f1_2 = ((V_fn_800FB44C_arg0 *)arg0)->f4D0;
                    if ((!(threshold <= temp_f1_2)) || !(temp_f1_2 < 330.0f)) {
                        threshold=330.0f;
temp_f1_3 = ((V_fn_800FB44C_arg0 *)arg0)->f4D0;
                        if ((threshold <= temp_f1_3) && (temp_f1_3 < 350.0f)) {
                            temp_f1=arg0->f4D4; threshold=1.20000005f; var_f2=arg0->f4D8;
temp_f1=temp_f1 + threshold; var_f2=var_f2 - threshold;
arg0->f4D4=temp_f1;
arg0->f4D8=var_f2;
                        } else {
                            if (350.0f <= ((V_fn_800FB44C_arg0 *)arg0)->f4D0) {
                                fn_800FB8F8(arg0);
                            }
                        }
                    }
                }
            }
        }
after:
        if ((s32) ((V_fn_800FB44C_arg0 *)arg0)->f4DC != 0) {
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3ED, 0) == 0) {
                ((V_fn_800FB44C_arg0 *)arg0)->f4DC = 0;
                arg0->f4E8 = 0;
            } else {
                temp_f1=arg0->f4D4;
arg0->f4E8 = fn_80381544(182.044449f * temp_f1);
            }
        }
        temp_r3_3 = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3ED, 0);
        if (temp_r3_3 != NULL) {
            temp_r30 = fn_8036B1F4(((T_fn_800FB44C_temp_r3_3 *)temp_r3_3)->f1A8, 0, 0, 0);
            fn_80346190(sp68, 0x59, 9.58738019e-05f * (f32) arg0->f4E8);
            fn_80345F70(temp_r30, sp68, temp_r30);
        }
        if ((s32) arg0->f4E0 != 0) {
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EE, 0) == 0) {
                arg0->f4E0 = 0;
                arg0->f4EC = 0;
            } else {
                temp_f1=arg0->f4D8;
arg0->f4EC = fn_80381544(182.044449f * temp_f1);
            }
        }
        temp_r3_4 = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EE, 0);
        if (temp_r3_4 != NULL) {
            temp_r30_2 = fn_8036B1F4(((T_fn_800FB44C_temp_r3_4 *)temp_r3_4)->f1A8, 0, 0, 0);
            fn_80346190(sp38, 0x59, 9.58738019e-05f * (f32) arg0->f4EC);
            fn_80345F70(temp_r30_2, sp38, temp_r30_2);
        }
        temp_r30_3 = fn_8036B1F4(arg0->f1A8, 0x1C, 0, 0);
        fn_80346190(sp8, 0x58, 1.7452867f);
        fn_80345F70(temp_r30_3, sp8, temp_r30_3);
    }
}

void fn_800FB878(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();

    switch (arg1) {
    case 12:
        fn_801A1880(0x3C);
        break;
    case 0:
    case 13:
        fn_801A1818(0x3C, 1, 1, -1, 0.0f);
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

void fn_800FB8F8(Obj803F95E8 *arg0);
void fn_800FB8F8(Obj803F95E8 *arg0) {

    f32 z, y, x;
    s32 zero;
    f32 *q = (f32 *)((u8 *)arg0 + 0x4D0);
    x = 0.0f;
    zero = 0;
    y = -24.0f;
    z = 24.0f;
    q[0] = x;
    q[1] = y;
    q[2] = z;
    arg0->f4E4 = zero;
}

void * fn_800FB91C(void *arg0);
void *fn_800FB91C(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F9588);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F9588) + 0x38;
    return arg0;
}

void fn_800FB960(Obj803F9588 *arg0) {
    M2C_UNK fn_803ABC68();
    Obj803F9588_f4C *temp_r3;

    fn_803ABC68();
    temp_r3 = arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
}

void fn_800FB99C(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_8056FFBC;
    T_lbl_8056FFBC_fBB4 *temp_r3;

    if (arg1 == 0x2C) {
        temp_r3 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
        temp_r3->fEC = 0;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
    }
}

s32 fn_800FB9D0(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FBA48(void *arg0, s32 arg1) {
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

void fn_800FBAB8(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FB9D0(void *, s32);
    fn_800FB9D0((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAC0(s32 arg0, s32 arg1) {
    void fn_800FB878(void *, s32);
    fn_800FB878((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAC8(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FBA48(void *, s32);
    fn_800FBA48((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAD0(s32 arg0, s32 arg1) {
    void fn_800FB99C(void *, s32);
    fn_800FB99C((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAD8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FBB48();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FBB48(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FBB48(void *arg0);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

