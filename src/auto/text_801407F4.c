/* Functions from 0x801407F4 to 0x80140A2C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_801407F4_21C: what S_SelValue8013AC4C_801407F4.f21C points to (struct conversion, step 5) */
#define T_S_SelValue8013AC4C_801407F4_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_S_SelValue8013AC4C_801407F4_21C { T_S_SelValue8013AC4C_801407F4_21C_MEMBERS } T_S_SelValue8013AC4C_801407F4_21C;
/* S_SelValue8013AC4C_801407F4: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801407F4_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_SelValue8013AC4C_801407F4_21C *f21C;
typedef struct S_SelValue8013AC4C_801407F4 { S_SelValue8013AC4C_801407F4_MEMBERS } S_SelValue8013AC4C_801407F4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_fn_80140850_state T_fn_80140850_state;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_fn_80140850_state_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4;
struct T_fn_80140850_state { T_fn_80140850_state_MEMBERS };

extern void *lbl_80400FC0[];
M2C_UNK fn_801C19C8(void *, s32);

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_80140850(void *arg0, s32 arg1);
s32 fn_8014092C(void);
M2C_UNK fn_80140934(void *arg0, s32 arg1);
void fn_801409AC(s32 arg0, s32 arg1);
void fn_801409B4(s32 arg0);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
void *lbl_80400FC0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80140934, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801409AC, (void *)fn_800F0478, (void *)fn_801409B4, (void *)fn_80140850, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8014092C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_8001787C(s32);

typedef struct ActorState {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x88];
    u32 unk90;
    s32 unk94;
    u8 pad98[0x18];
    u32 unkB0;
} ActorState;

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

void *fn_801407F4(void *arg0) {
    M2C_UNK fn_801A3E10();
    
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_80400FC0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_80400FC0) + 0x38;
    if (*(s32 *)((char *)arg0 + 0x94) == 0x4E3F) {
        *(s32 *)((char *)arg0 + 0xB0) |= 4;
    }
    return arg0;
}

typedef struct V_fn_80140850_list {
    u8 p0[0x90];
    u32 f90;
} V_fn_80140850_list;
void fn_80140850(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    extern s32 lbl_8056FFBC;
    ActorState *state;
    void **list;
    u32 count;
    u32 i;

    state = (ActorState *) arg0;
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 12:
        if (state->unk94 == 0x4E3F) {
            count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
            list = (void **) (lbl_8056FFBC + 0xBB4);
            for (i = 0; i < count; i++) {
                if (((V_fn_80140850_list *)*list)->f90 == state->unk90) {
                    state->unkB0 &= ~4;
                    state->flags |= 1;
                    break;
                }
                list++;
            }
        }
        break;
    case 13:
        if (state->unk94 == 0x4E3F && (state->flags & 1)) {
            state->unkB0 |= 4;
            state->flags = ((T_fn_80140850_state *)state)->f4 & ~1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        }
        break;
    }
}

s32 fn_8014092C(void) {
    return 0;
}

M2C_UNK fn_80140934(void *arg0, s32 arg1) {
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
void fn_801409AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80140934(void *, s32);
    fn_80140934((void *)(arg0 - 0x34), arg1);
}

void fn_801409B4(s32 arg0) {
    void fn_80140850();
    fn_80140850(arg0 - 0x34);
}

void fn_801409BC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80140A2C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80140A2C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80140A2C(void *arg0);

