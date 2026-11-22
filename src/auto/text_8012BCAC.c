/* Functions from 0x8012BCAC to 0x8012C060, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FE7B8_f21C Obj803FE7B8_f21C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct S_SelValue8013AC4C_8012BCAC_f21C S_SelValue8013AC4C_8012BCAC_f21C;
typedef struct Obj803FE7B8_f21C_f18 Obj803FE7B8_f21C_f18;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct S_SelValue8013AC4C_8012BCAC_f21C_f18 S_SelValue8013AC4C_8012BCAC_f21C_f18;
typedef struct T_fn_8012BCAC_var_r3 T_fn_8012BCAC_var_r3;
typedef struct T_fn_8012BCAC_p T_fn_8012BCAC_p;
typedef struct T_fn_8012BDC4_p T_fn_8012BDC4_p;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define Obj803FE7B8_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FE7B8_f21C_f18 *f18; \
    void *f1C;
struct Obj803FE7B8_f21C { Obj803FE7B8_f21C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define S_SelValue8013AC4C_8012BCAC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8012BCAC_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8012BCAC_f21C { S_SelValue8013AC4C_8012BCAC_f21C_MEMBERS };
#define Obj803FE7B8_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FE7B8_f21C_f18 { Obj803FE7B8_f21C_f18_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define S_SelValue8013AC4C_8012BCAC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8012BCAC_f21C_f18 { S_SelValue8013AC4C_8012BCAC_f21C_f18_MEMBERS };
#define T_fn_8012BCAC_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8012BCAC_var_r3 { T_fn_8012BCAC_var_r3_MEMBERS };
#define T_fn_8012BCAC_p_MEMBERS \
    u8 p0[0x110]; \
    u32 f110;
struct T_fn_8012BCAC_p { T_fn_8012BCAC_p_MEMBERS };
#define T_fn_8012BDC4_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_8012BDC4_p { T_fn_8012BDC4_p_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FE7B8[];
M2C_UNK fn_801C19C8(void *, s32);

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
void fn_8012BD7C(s32 arg0);
void fn_8012BDC4(s32 arg0);
void fn_8012BE40(void *arg0, s32 arg1);
M2C_UNK fn_8012BF68(void *arg0, s32 arg1);
void fn_8012BFE0(s32 arg0);
void fn_8012BFE8(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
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
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FE7B8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012BF68, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_8012BDC4, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8012BD7C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012BFE0, (void *)fn_800F0478, (void *)fn_8012BFE8, (void *)fn_8012BE40, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

void *fn_8012BCAC(Obj803FE7B8 *arg0) {
    
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FE7B8);
    arg0->f34 = ((u8 *)lbl_803FE7B8) + 0x38;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= ((Obj803FE7B8_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj803FE7B8_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_8012BCAC_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_8012BCAC_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    p = fn_801B3700(arg0, var_r4, 0x186A0, 0);
    ((T_fn_8012BCAC_p *)p)->f110 = 0xBB8;
    return arg0;
}

void fn_8012BD7C(s32 arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801A1880(0x43);
    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_8012BDC4(s32 arg0) {
    M2C_UNK fn_801B4334(s32, s32);
    s32 fn_8012BF10();
    M2C_UNK fn_803ABC68(void *);
    s32 p;

    p = fn_801B4334(arg0, 0x186A0);
    if (p != 0) {
        if (fn_8012BF10(arg0) == 0) {
            ((T_fn_8012BDC4_p *)p)->fE8 |= 8;
            return;
        }
        ((T_fn_8012BDC4_p *)p)->fE8 &= ~8;
        fn_803ABC68((void *)arg0);
    }
}

void fn_8012BE40(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();
    s32 fn_8012BF10();
    
    extern s32 lbl_8056FFBC;

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 12:
        fn_801A1880(0x43);
        break;
    case 13:
        if (fn_8012BF10(arg0) != 0) {
            fn_801A1818(0x43, 0, 1, -1, 0.0f);
        }
        break;
    case 11:
        if (fn_8012BF10(arg0) != 0) {
            if (*(s32 *) lbl_8056FFBC != 0) {
                fn_801A1818(0x43, 0, 1, -1, 0.0f);
            }
        } else {
            fn_801A1880(0x43);
        }
        break;
    }
}

s32 fn_8012BF10(void);
s32 fn_8012BF10(void) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    T_lbl_8056FF88_f80 *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
    } else {
        var_r3 = NULL;
    }
    if (var_r3->f4C & 2) {
        return 0;
    }
    temp_r0 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
    temp_r3 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    if ((temp_r0 == 4) && (temp_r3 == 0)) {
        return 1;
    }
    return 0;
}

M2C_UNK fn_8012BF68(void *arg0, s32 arg1) {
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

void fn_8012BFE0(s32 arg0) {
    M2C_UNK fn_8012BF68();
    fn_8012BF68(arg0 - 0x34);
}

void fn_8012BFE8(s32 arg0, s32 arg1) {
    void fn_8012BE40();
    fn_8012BE40(arg0 - 0x34, arg1);
}

void fn_8012BFF0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012C060();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8012C060(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8012C060(void *arg0);

static inline s32 SelValue8013AC4C(Obj803FE7B8 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8012BCAC_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8012BCAC_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

