/* Functions from 0x801006E8 to 0x8010106C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406808.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FA0F0: vtable lbl_803FA0F0 (auto/text_801006E8.c); ctor/dtor fn_80100944; alloc size 0x104 */
#define Obj803FA0F0_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    struct Obj803FA0F0_f4C *f4C; \
    u8 p50[0x38]; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    u8 p98[0x60]; \
    f32 fF8; \
    f32 fFC; \
    s32 f100;
typedef struct Obj803FA0F0 { Obj803FA0F0_MEMBERS } Obj803FA0F0;
/* Obj803FA14C: vtable lbl_803FA14C (auto/text_801006E8.c) */
#define Obj803FA14C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    void *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u8 pA8[0x174]; \
    struct Obj803FA14C_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803FA14C { Obj803FA14C_MEMBERS } Obj803FA14C;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FA14C_f8C Obj803FA14C_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FA14C_f21C Obj803FA14C_f21C;
typedef struct Obj803FA14C_f46C Obj803FA14C_f46C;
typedef struct Obj803FA0F0_f4C Obj803FA0F0_f4C;
typedef struct Obj803FA14C_f21C_f18 Obj803FA14C_f21C_f18;
typedef struct Obj803FA0F0_f4C_f21C Obj803FA0F0_f4C_f21C;
typedef struct Obj803FA0F0_f4C_f21C_f18 Obj803FA0F0_f4C_f21C_f18;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_80100734_entry T_fn_80100734_entry;
typedef struct T_fn_80100944_var_r3 T_fn_80100944_var_r3;
typedef struct T_fn_80100944_vec T_fn_80100944_vec;
typedef struct T_fn_80100944_temp_r3_2 T_fn_80100944_temp_r3_2;
typedef struct T_fn_80100C9C_p T_fn_80100C9C_p;
typedef struct T_fn_80100C9C_obj T_fn_80100C9C_obj;
typedef struct T_fn_80100D98_work T_fn_80100D98_work;
#define Obj803FA14C_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FA14C_f8C { Obj803FA14C_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4C]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 p64[0x4]; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FA14C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FA14C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FA14C_f21C { Obj803FA14C_f21C_MEMBERS };
#define Obj803FA14C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FA14C_f46C { Obj803FA14C_f46C_MEMBERS };
#define Obj803FA0F0_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803FA0F0_f4C_f21C *f21C; \
    u8 p220[0x18]; \
    s32 f238;
struct Obj803FA0F0_f4C { Obj803FA0F0_f4C_MEMBERS };
#define Obj803FA14C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FA14C_f21C_f18 { Obj803FA14C_f21C_f18_MEMBERS };
#define Obj803FA0F0_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FA0F0_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FA0F0_f4C_f21C { Obj803FA0F0_f4C_f21C_MEMBERS };
#define Obj803FA0F0_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FA0F0_f4C_f21C_f18 { Obj803FA0F0_f4C_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_f60_MEMBERS \
    u8 p0[0xF4]; \
    u32 fF4;
struct T_lbl_8056FFBC_f60 { T_lbl_8056FFBC_f60_MEMBERS };
#define T_fn_80100734_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80100734_entry { T_fn_80100734_entry_MEMBERS };
#define T_fn_80100944_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80100944_var_r3 { T_fn_80100944_var_r3_MEMBERS };
#define T_fn_80100944_vec_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80100944_vec { T_fn_80100944_vec_MEMBERS };
#define T_fn_80100944_temp_r3_2_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0xC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80100944_temp_r3_2 { T_fn_80100944_temp_r3_2_MEMBERS };
#define T_fn_80100C9C_p_MEMBERS \
    u8 p0[0x8C]; \
    f32 f8C;
struct T_fn_80100C9C_p { T_fn_80100C9C_p_MEMBERS };
#define T_fn_80100C9C_obj_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80100C9C_obj { T_fn_80100C9C_obj_MEMBERS };
#define T_fn_80100D98_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x3C]; \
    s16 f5C; \
    s16 f5E;
struct T_fn_80100D98_work { T_fn_80100D98_work_MEMBERS };

extern void *lbl_803FA0F0[];
extern void *lbl_803FA14C[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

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
s32 fn_80100734(Obj803FA14C *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801008E8(Obj803FA14C *arg0, s32 arg1);
void fn_80100B30(void *arg0);
void fn_80100C9C(void *arg0);
s32 fn_80100EFC(void *arg0, s32 arg1);
M2C_UNK fn_80100F74(void *arg0, s32 arg1);
void fn_80100FE4(s32 arg0, s32 arg1);
void fn_80100FEC(s32 arg0, s32 arg1);
void fn_80100FF4(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
void *lbl_803FA0F0[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80100F74, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80100C9C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80100B30, (void *)0x00000000, (void *)0x00000000, (void *)fn_80100FF4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578 };
void *lbl_803FA14C[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80100EFC, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80100FE4, (void *)fn_800F0478, (void *)fn_80100FEC, (void *)fn_801008E8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80100734, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8037EDD0(s32, s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK fn_801B3A84(s32, s32);

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

M2C_UNK fn_801A3E10(void *a);

void *fn_801006E8(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FA14C);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA14C) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_80100734(Obj803FA14C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_80100944(Obj803FA0F0 *, void *, s32, s32, s32);
    s32 old, value;
    u32 index;
    void *table, *entry, *p;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4CC;
    if (((Obj803FA14C_f8C *)arg0->f8C)->f4 == arg0
        && ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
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
                if (index >= ((Obj803FA14C_f21C *)table)->f18->f8) {
                    entry = NULL;
                } else {
                    entry = (u8 *) ((Obj803FA14C_f21C *)table)->f1C + index * 12;
                }
                if (entry != NULL) {
                    if (((T_fn_80100734_entry *)entry)->f9 == 0) {
                        value = 0;
                    } else {
                        value = ((T_fn_80100734_entry *)entry)->f4;
                    }
                } else {
                    value = 0;
                }
            }
            p = fn_801B3700(arg0, value, 0x2B5C, 1);
            if (p != NULL) {
                fn_801B3040(p, ((Obj803FA14C_f46C *)arg0->f46C)->f90, -1);
            }
        }
    }
    if (arg1 == 0xE) {
        void *q = fn_8001787C(0x104);
        if (q != NULL) {
            return (s32) fn_80100944(q, arg0, arg1, arg2, arg3);
        }
        return (s32) q;
    }
    return 0;
}

void fn_801008E8(Obj803FA14C *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    extern s32 lbl_8056FFBC;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x1C && ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68 == arg0) {
        arg0->fA4 &= ~0x08000000;
    }
}

M2C_UNK fn_80100944(Obj803FA0F0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK fn_80100944(Obj803FA0F0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();
    f32 fn_800B4758(s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);

    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572568;    extern const f32 lbl_8057256C;    extern const f32 lbl_80572570;
    void *temp_r30;
    s32 var_r4;
    s32 var_r30;
    s32 var_r29;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3;
    void *temp_r3_2;
    f32 *p;
    f32 temp_f2;
    f32 one;
    f32 minusone;
    f32 vec[4];

    fn_8018C9F0();
    temp_r30 = arg0->f4C;
    arg0->f10 = ((u8 *)lbl_803FA0F0);
    arg0->f34 = ((u8 *)lbl_803FA0F0) + 0x38;
    if (((Obj803FA0F0_f4C *)temp_r30)->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, 0x16);
        temp_r5 = ((Obj803FA0F0_f4C *)temp_r30)->f21C;
        if (temp_r3 >= ((Obj803FA0F0_f4C_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj803FA0F0_f4C_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_80100944_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_80100944_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3700(arg0->f4C, var_r4, -1, 0);
    arg0->fF8 = fn_800B4758(((Obj803FA0F0_f4C *)arg0->f4C)->f238 + 0x7AC);
    temp_f2 = arg0->fF8;
    arg0->fFC = temp_f2 / lbl_80572568;
    arg0->f100 = 0;
    one = lbl_80572570;
    minusone = lbl_8057256C;
    ((T_fn_80100944_vec *)vec)->f4 = 0;
    ((T_fn_80100944_vec *)vec)->f0 = 0;
    ((T_fn_80100944_vec *)vec)->f8 = 0;
    ((T_fn_80100944_vec *)vec)->fC = 0;
    vec[1] = temp_f2;
    var_r29 = 0;
    var_r30 = 0;
    while (var_r29 < 7) {
        temp_r3_2 = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, var_r29 + 1, 0);
        if (temp_r3_2 == NULL || !(((T_fn_80100944_temp_r3_2 *)temp_r3_2)->fA4 & 0x01000000) || (((T_fn_80100944_temp_r3_2 *)temp_r3_2)->fAC & 8)) {
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = minusone;
        } else {
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x88) = ((T_fn_80100944_temp_r3_2 *)temp_r3_2)->fBC;
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = ((T_fn_80100944_temp_r3_2 *)temp_r3_2)->fC0;
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x90) = ((T_fn_80100944_temp_r3_2 *)temp_r3_2)->fC4;
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x94) = ((T_fn_80100944_temp_r3_2 *)temp_r3_2)->fC8;
            p = (f32 *) ((u8 *) arg0 + var_r30 + 0x88);
            fn_803A11D0(p, p, (s32) vec);
            if (*(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) > one) {
                *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = one;
            }
        }
        var_r29++;
        var_r30 += 0x10;
    }
    arg0->f48 |= 0x20;
    return (M2C_UNK) arg0;
}

void fn_80100B30(void *arg0) {
    s32 fn_80100D98();
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_801CBE8C();
    M2C_UNK fn_801CAC58();
    extern s32 lbl_8056FFBC;
    extern f32 lbl_80572574;    extern f32 lbl_80572578;    extern f32 lbl_8057257C;
    f32 z, y, x;
    void *p;
    Obj80406808 *obj;
    s32 n;
    s32 i;

    fn_8018CC3C(arg0);
    x = lbl_80572574;
    p = arg0;
    y = lbl_80572578;
    n = 0;
    z = lbl_8057257C;
    i = 0;
    do {
        if (!(((Obj803FA0F0 *)p)->f8C < x)) {
            obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, i + 1, 0);
            if (obj != NULL) {
                obj->fBC = ((Obj803FA0F0 *)p)->f88;
                obj->fC0 = ((Obj803FA0F0 *)p)->f8C;
                obj->fC4 = ((Obj803FA0F0 *)p)->f90;
                obj->fC8 = ((Obj803FA0F0 *)p)->f94;
                obj->fA4 |= 0x02000000;
                obj->fB0 |= 0x40;
                while (fn_80100D98(arg0, obj) != 0) {
                    n++;
                    {
                        f32 t = obj->fC4;
                        f32 nx = obj->fBC + x;
                        f32 ny = obj->fC0 + y;
                        obj->fBC = nx;
                        obj->fC0 = ny;
                        obj->fC4 = t + x;
                    }
                    obj->fC8 = z;
                    obj->fA4 |= 0x02000000;
                    obj->fB0 |= 0x40;
                    if (n > 0x64) {
                        break;
                    }
                }
                fn_801C8D28(obj);
                fn_801CBE8C(obj);
                fn_801CAC58(obj);
            }
        }
        i++;
        p = (u8 *) p + 0x10;
    } while (i < 7);
}

void fn_80100C9C(void *arg0){
extern s32 lbl_8056FFBC;
extern f32 lbl_80572574;extern f32 lbl_8057257C;
M2C_UNK fn_8019F2E8(s32, s32, s32);
f32 one,zero;
u8 *p;
s32 i;
void *obj;
fn_803ABC68(arg0);
if(++((Obj803FA0F0 *)arg0)->f100>10){
zero=lbl_80572574;
p=arg0;
one=lbl_8057257C;
for(i=0;i<7;i++,p+=0x10){
if(!(((T_fn_80100C9C_p *)p)->f8C<zero)){
obj=(void *)fn_8019F2E8(lbl_8056FFBC+0x64,i+1,0);
if(obj){
f32 dy=((Obj803FA0F0 *)arg0)->fFC;
f32 x=((T_fn_80100C9C_obj *)obj)->fBC+zero;
f32 z=((T_fn_80100C9C_obj *)obj)->fC4+zero;
f32 y=((T_fn_80100C9C_obj *)obj)->fC0+dy;
((T_fn_80100C9C_obj *)obj)->fBC=x;
((T_fn_80100C9C_obj *)obj)->fC0=y;
((T_fn_80100C9C_obj *)obj)->fC4=z;
((T_fn_80100C9C_obj *)obj)->fC8=one;
((T_fn_80100C9C_obj *)obj)->fA4|=0x2000000;
((T_fn_80100C9C_obj *)obj)->fB0|=0x40;
}
}
}
}
}

s32 fn_80100D98(void *arg0, void *arg1);
s32 fn_80100D98(void *arg0, void *arg1) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    extern s32 lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    s32 work[25];
    void *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    ((T_fn_80100D98_work *)work)->f1C = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = ((T_fn_80100D98_work *)work)->f5E; s32 value = ((Obj80406808 *)arg1)->f90; ((T_fn_80100D98_work *)work)->f5C = value; value = (s16)value; if (limit < 0) ((T_fn_80100D98_work *)work)->f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60->fF4 &= 0xFFFFFFEF;
    obj = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60;
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp8, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_80100EFC(void *arg0, s32 arg1) {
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

M2C_UNK fn_80100F74(void *arg0, s32 arg1) {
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

void fn_80100FE4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80100EFC(void *, s32);
    fn_80100EFC((void *)(arg0 - 0x34), arg1);
}

void fn_80100FEC(s32 arg0, s32 arg1) {
    void fn_801008E8(Obj803FA14C *, s32);
    fn_801008E8((void *)(arg0 - 0x34), arg1);
}

void fn_80100FF4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80100F74(void *, s32);
    fn_80100F74((void *)(arg0 - 0x34), arg1);
}

void fn_80100FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010106C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8010106C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010106C(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

f32 fn_800B4758(s32);

/* .sdata2 80572568-80572580 */
#pragma explicit_zero_data on
const f32 lbl_80572568 = 150.0f;
const f32 lbl_8057256C = -1.0f;
const f32 lbl_80572570 = 2750.0f;
__declspec(section ".sdata2") f32 lbl_80572574 = 0.0f;
__declspec(section ".sdata2") f32 lbl_80572578 = -20.0f;
__declspec(section ".sdata2") f32 lbl_8057257C = 1.0f;
