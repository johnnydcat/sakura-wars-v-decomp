/* Functions from 0x80106F00 to 0x801078EC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FB110_f21C: object pointed to by Obj803FB110.f21C (pointee struct, s52) */
#define Obj803FB110_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct Obj803FB110_f21C { Obj803FB110_f21C_MEMBERS } Obj803FB110_f21C;
/* Obj803FB050: vtable lbl_803FB050 (auto/text_80106F00.c) */
#define Obj803FB050_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct Obj803FB050 { Obj803FB050_MEMBERS } Obj803FB050;
/* Obj803FB0B0: vtable lbl_803FB0B0 (auto/text_80106F00.c) */
#define Obj803FB0B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
typedef struct Obj803FB0B0 { Obj803FB0B0_MEMBERS } Obj803FB0B0;
/* Obj803FB110: vtable lbl_803FB110 (auto/text_80106F00.c) */
#define Obj803FB110_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    void *f8C; \
    u8 p90[0x18C]; \
    Obj803FB110_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803FB110 { Obj803FB110_MEMBERS } Obj803FB110;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB110_f8C Obj803FB110_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FB110_f21C_f18 Obj803FB110_f21C_f18;
typedef struct Obj803FB110_f46C Obj803FB110_f46C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80106F4C_var_r3_2 T_fn_80106F4C_var_r3_2;
#define Obj803FB110_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FB110_f8C { Obj803FB110_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xBA0]; \
    struct Obj80406E20 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FB110_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FB110_f21C_f18 { Obj803FB110_f21C_f18_MEMBERS };
#define Obj803FB110_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FB110_f46C { Obj803FB110_f46C_MEMBERS };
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
#define T_fn_80106F4C_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80106F4C_var_r3_2 { T_fn_80106F4C_var_r3_2_MEMBERS };
extern const f32 lbl_80572690;
extern const f32 lbl_80572694;
extern const f32 lbl_80572698;
extern const f32 lbl_8057269C;
extern const f32 lbl_805726A0;
extern const f32 lbl_805726A4;
extern const f32 lbl_805726A8;
extern const f32 lbl_805726AC;
extern const f32 lbl_805726B0;
extern const f32 lbl_805726B4;

extern void *lbl_803FAFF8[];
extern void *lbl_803FB050[];
extern void *lbl_803FB0B0[];
extern void *lbl_803FB110[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
s32 fn_80106F4C(Obj803FB110 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801071A8(Obj803FB0B0 *arg0);
void fn_8010727C(Obj803FB050 *arg0);
void fn_801072B8(Obj803FB050 *arg0);
void fn_80107370(Obj803FB050 *arg0, s32 arg1);
void fn_801075F8(Obj803FAFF8 *arg0);
M2C_UNK fn_8010768C(void *arg0, s32 arg1);
M2C_UNK fn_80107704(void *arg0, s32 arg1);
M2C_UNK fn_80107774(void *arg0, s32 arg1);
s32 fn_801077E4(void *arg0, s32 arg1);
void fn_80107854(s32 arg0);
void fn_8010785C(s32 arg0);
void fn_80107864(s32 arg0);
void fn_8010786C(s32 arg0);
void fn_80107874(s32 arg0, s32 arg1);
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
extern void fn_801BC2B8();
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
void *lbl_803FAFF8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801077E4, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_801075F8, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80107874, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FB050[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80107774, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_801072B8, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010727C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80107864, (void *)fn_8019A3D0, (void *)fn_8010786C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80107370 };
void *lbl_803FB0B0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80107704, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801071A8, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010785C, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FB110[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010768C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80107854, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80106F4C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

s32 fn_801C113C(void *);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_801C19FC(s32);

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8();
    fn_801C19C8(arg0, arg1);
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);

void *fn_80106F00(void *arg0) {
    M2C_UNK fn_801A3E10();
    
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB110);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB110) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_80106F4C(Obj803FB110 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80107164();
    void *fn_80107230();
    void *fn_80107598();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    Obj803FB110_f21C *temp_r5;
    void *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj803FB110_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= ((Obj803FB110_f21C_f18 *)temp_r5->f18)->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) temp_r5->f1C + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (((T_fn_80106F4C_var_r3_2 *)var_r3_2)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_80106F4C_var_r3_2 *)var_r3_2)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, ((Obj803FB110_f46C *)arg0->f46C)->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        var_r3 = (s32) fn_8001787C(0x70);
        if (var_r3 != 0) {
            return (s32) fn_80107164((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_80107230((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 21:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_80107598((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void * fn_80107164(void *arg0);
void *fn_80107164(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB0B0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB0B0) + 0x38;
    return arg0;
}

void fn_801071A8(Obj803FB0B0 *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    u8 sp8[0x2c];
    S801B3040 *temp_r3;

    fn_8019667C();
    if (!(arg0->f4 & 0x40000000)) {
        temp_r3 = (void *) fn_801B4334(arg0->f4C, 0x2A94);
        if (temp_r3 != NULL) {
            fn_8039EBA4(sp8);
            fn_8039E270((char *) temp_r3 + 0x114, sp8);
            temp_r3->fE8 = (s32)temp_r3->fE8 | 2;
            fn_801B3040(temp_r3, ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4->f90, -1);
        }
    }
}

void * fn_80107230(void *arg0);
void *fn_80107230(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB050);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB050) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_8010727C(Obj803FB050 *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (arg0->f4C != 0) {
        fn_801C19FC(arg0->f4C);
    }
}

void fn_801072B8(Obj803FB050 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = (void *)arg0->f4C;
    if (p != NULL && arg0->f88 >= 0) {
        count = arg0->f88 + 1;
        arg0->f88 = count;
        switch (count) {
        case 0x2C:
            Actor_Call19C8(p, 0x15);
            break;
        case 0x49:
            Actor_Call19C8(p, 6);
            break;
        case 0x6F:
            Actor_Call19C8(p, 7);
            break;
        case 0xA1:
            Actor_Call19C8(p, 8);
            break;
        case 0x134:
            Actor_Call19C8(p, 9);
            arg0->f88 = -1;
            break;
        }
    }
}

void fn_80107370(Obj803FB050 *arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    Vec4 q, tmp, b;
    Obj80406E20 *obj;
    BOOL one;
    s32 base;
    s32 e, f, g;

    if (arg1 != 0x2C) return;
    base = lbl_8056FFBC;
    one = fn_801C113C(((T_lbl_8056FFBC *)base)->fBB4) == 1;
    if (one) {
        q.x = lbl_80572690;
        q.y = lbl_80572694;
        q.z = lbl_80572698;
        q.w = lbl_8057269C;
        e = 0; f = 0xC000; g = 0;
        fn_801B4074(arg0->f4C, 0x16, 0xB, 1);
    } else {
        b.x = lbl_805726A0;
        b.y = lbl_805726A4;
        b.z = lbl_805726A8;
        b.w = lbl_8057269C;
        q.x = lbl_805726AC;
        q.y = lbl_805726B0;
        q.z = lbl_80572694;
        q.w = lbl_8057269C;
        fn_801B4074(arg0->f4C, 0x16, 0x16, 1);
        obj = (void *)((Obj80406808 *)arg0->f4C)->f46C;
        tmp.x = obj->fBC;
        tmp.y = obj->fC0;
        tmp.z = obj->fC4;
        tmp.w = obj->fC8;
        fn_803A11D0(&tmp.x, &tmp.x, (s32)&b);
        e = 0; f = 0x4000; g = 0;
        obj = (void *)((Obj80406808 *)arg0->f4C)->f46C;
        obj->fBC = tmp.x;
        obj->fC0 = tmp.y;
        obj->fC4 = tmp.z;
        obj->fC8 = tmp.w;
        obj->fA4 |= 0x02000000;
        obj->fB0 |= 0x40;
    }
    fn_803A11D0(&q.x, &q.x, ((Obj80406808 *)arg0->f4C)->f46C + 0xBC);
    obj = ((T_lbl_8056FFBC *)base)->fBB4;
    obj->fBC = q.x;
    obj->fC0 = q.y;
    obj->fC4 = q.z;
    obj->fC8 = q.w;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
    obj = ((T_lbl_8056FFBC *)base)->fBB4;
    obj->fEC = e;
    obj->fF0 = f;
    obj->fF4 = g;
    obj->fF8 = (s32)arg0;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D1, 0)) {
        fn_801B4074(arg0->f4C, 0x16, 0xA, 1);
    }
    arg0->f88 = 0;
}

void * fn_80107598(Obj803FAFF8 *arg0);
void *fn_80107598(Obj803FAFF8 *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FAFF8);
    v = lbl_805726A8;
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    fn_801C19C8((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

void fn_801075F8(Obj803FAFF8 *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726A8;
    } else {
        var_f1 = lbl_8056FFC8->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_805726B4) {
        fn_801B2D98(((Obj80406808 *)arg0->f4C)->f46C, 1, 1);
        arg0->f78 = 1;
    }
}

M2C_UNK fn_8010768C(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80107704(void *arg0, s32 arg1) {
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

M2C_UNK fn_80107774(void *arg0, s32 arg1) {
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

s32 fn_801077E4(void *arg0, s32 arg1) {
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

void fn_80107854(s32 arg0) {
    M2C_UNK fn_8010768C();
    fn_8010768C(arg0 - 0x34);
}

void fn_8010785C(s32 arg0) {
    M2C_UNK fn_80107704();
    fn_80107704(arg0 - 0x34);
}

void fn_80107864(s32 arg0) {
    M2C_UNK fn_80107774();
    fn_80107774(arg0 - 0x34);
}

void fn_8010786C(s32 arg0) {
    void fn_80107370();
    fn_80107370(arg0 - 0x34);
}

void fn_80107874(s32 arg0, s32 arg1) {
    M2C_UNK fn_801077E4(void *, s32);
    fn_801077E4((char *)arg0 - 0x34, arg1);
}

void fn_8010787C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801078EC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801078EC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801078EC(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572690 = -100.0f;  /* 0x80572690 */
const f32 lbl_80572694 = 100.0f;  /* 0x80572694 */
const f32 lbl_80572698 = -35.0f;  /* 0x80572698 */
const f32 lbl_8057269C = 1.0f;  /* 0x8057269C */
const f32 lbl_805726A0 = 25.0f;  /* 0x805726A0 */
const f32 lbl_805726A4 = -15.0f;  /* 0x805726A4 */
const f32 lbl_805726A8 = 0.0f;  /* 0x805726A8 */
const f32 lbl_805726AC = -5.0f;  /* 0x805726AC */
const f32 lbl_805726B0 = 79.0f;  /* 0x805726B0 */
const f32 lbl_805726B4 = 90.0f;  /* 0x805726B4 */
