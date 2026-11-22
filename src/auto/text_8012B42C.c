/* Functions from 0x8012B42C to 0x8012B734, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8012B42C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012B42C_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8012B42C { S_SelValue8013AC4C_8012B42C_MEMBERS } S_SelValue8013AC4C_8012B42C;
/* Obj803FE5E8: vtable lbl_803FE5E8 (auto/text_8012B42C.c) */
#define Obj803FE5E8_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC; \
    s32 f4D0; \
    s32 f4D4; \
    s32 f4D8;
typedef struct Obj803FE5E8 { Obj803FE5E8_MEMBERS } Obj803FE5E8;

extern void *lbl_803FE5E8[];
M2C_UNK fn_801C19C8(void *, s32);

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
void fn_8012B4AC(s32 arg0);
void fn_8012B4E4(Obj803FE5E8 *arg0);
void fn_8012B5AC(void *arg0, s32 arg1);
M2C_UNK fn_8012B63C(void *arg0, s32 arg1);
void fn_8012B6B4(s32 arg0);
void fn_8012B6BC(s32 arg0, s32 arg1);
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
void *lbl_803FE5E8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B63C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_8012B4E4, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8012B4AC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012B6B4, (void *)fn_800F0478, (void *)fn_8012B6BC, (void *)fn_8012B5AC, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

M2C_UNK fn_8012B42C(Obj803FE5E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10();
    
    extern void *lbl_8056FF68;

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FE5E8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FE5E8) + 0x38;
    arg0->f4D4 = 0;
    arg0->f4D8 = 0;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 0) {
        arg0->f4CC = 0x45;
        arg0->f4D0 = 0x258;
    } else {
        arg0->f4CC = -1;
        arg0->f4D0 = 0;
    }
    return (s32) arg0;
}

void fn_8012B4AC(s32 arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801A1880(((Obj803FE5E8 *)arg0)->f4CC);
    fn_801A47CC(arg0);
}

void fn_8012B4E4(Obj803FE5E8 *arg0) {
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801A18C8();
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    s32 fn_8039E1C8();
    s32 id;
    fn_803ABC68(arg0);
    id = arg0->f4CC;
    if (id < 0) return;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) return;
    if (arg0->f4D8 != 0) return;
    arg0->f4D4++;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 0) {
        if (fn_801A18C8(id) == 0 && arg0->f4D4 > arg0->f4D0) {
            fn_801A1818(arg0->f4CC, 0, 1, -1, 0.0f);
            arg0->f4D0 = fn_8039E1C8(0x12C) + 0x258;
            arg0->f4D4 = 0;
        }
    } else arg0->f4CC = -1;
}

void fn_8012B5AC(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();

    fn_801BC2B8();
    switch (arg1) {
    case 0x10:
    case 0x47:
    case 0x32:
        fn_801A1880(((Obj803FE5E8 *)arg0)->f4CC);
        ((Obj803FE5E8 *)arg0)->f4D8 = 1;
        break;
    case 0x0:
    case 0x11:
    case 0x48:
    case 0x36:
        ((Obj803FE5E8 *)arg0)->f4D8 = 0;
        break;
    }
}

M2C_UNK fn_8012B63C(void *arg0, s32 arg1) {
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

void fn_8012B6B4(s32 arg0) {
    M2C_UNK fn_8012B63C();
    fn_8012B63C(arg0 - 0x34);
}

void fn_8012B6BC(s32 arg0, s32 arg1) {
    void fn_8012B5AC(void *, s32);
    fn_8012B5AC((char *) arg0 - 0x34, arg1);
}

void fn_8012B6C4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012B734();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_8012B734(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8012B734(void *arg0);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012B42C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

