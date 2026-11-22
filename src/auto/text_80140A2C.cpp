/* Functions from 0x80140A2C to 0x80140C68, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_80140A2C_21C: what S_SelValue8013AC4C_80140A2C.f21C points to (struct conversion, step 5) */
#define T_S_SelValue8013AC4C_80140A2C_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_S_SelValue8013AC4C_80140A2C_21C { T_S_SelValue8013AC4C_80140A2C_21C_MEMBERS } T_S_SelValue8013AC4C_80140A2C_21C;
/* S_SelValue8013AC4C_80140A2C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80140A2C_MEMBERS \
    u8 p0[0x21C]; \
    T_S_SelValue8013AC4C_80140A2C_21C *f21C;
typedef struct S_SelValue8013AC4C_80140A2C { S_SelValue8013AC4C_80140A2C_MEMBERS } S_SelValue8013AC4C_80140A2C;
/* Obj804010A8: vtable lbl_804010A8 (auto/text_80140A2C.c) */
#define Obj804010A8_MEMBERS \
    u8 p0[0xB4]; \
    s32 fB4; \
    u8 pB8[0x298]; \
    s32 f350; \
    u8 p354[0x100]; \
    s32 f454;
typedef struct Obj804010A8 { Obj804010A8_MEMBERS } Obj804010A8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_S_SelValue8013AC4C_80140A2C_21C_f18 T_S_SelValue8013AC4C_80140A2C_21C_f18;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_S_SelValue8013AC4C_80140A2C_21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_S_SelValue8013AC4C_80140A2C_21C_f18 { T_S_SelValue8013AC4C_80140A2C_21C_f18_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_803ABC68(void *);

extern M2C_UNK lbl_8056FF88;

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

s32 fn_800F055C(void);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

M2C_UNK fn_801B7410(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80140A2C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    T_S_SelValue8013AC4C_80140A2C_21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((T_S_SelValue8013AC4C_80140A2C_21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

extern void *lbl_804010A8[];

void *fn_80140A2C(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_804010A8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_804010A8) + 0x38;
    return arg0;
}

void fn_80140A70(Obj804010A8 *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(arg0->fB4 & 0x20)) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                if (((Obj80406E20V *)arg0)->m800F02F4() != 0) {
                    ret = fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 1, 1, 0x2000);
                    arg0->f350 = temp_r3;
                    if (ret != 0) {
                        arg0->fB4 |= 0x20;
                    }
                } else {
                    fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                    arg0->f350 = 0;
                    arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
                }
            }
        }
    }
}

void fn_80140B5C(Obj804010A8 *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;

    if (arg0->fB4 & 0x20) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                arg0->f350 = 0;
                arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
            }
        }
    }
}

M2C_UNK fn_80140BE8(void *arg0, s32 arg1) {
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

void fn_80140C60(s32 arg0) {
    M2C_UNK fn_80140BE8(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80140BE8)(arg0 - 0x34);
}

s32 fn_80143794(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

/* data (moved from auto_data/data_804010A8.c) */
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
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
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();

extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_804010A8[58] = {
    0, 0, &fn_80140BE8, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_80140C60, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_80140A70, &fn_80140B5C,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

} /* extern "C" */
