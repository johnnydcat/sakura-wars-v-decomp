/* Functions from 0x8013E184 to 0x8013E738, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_8013E184_21C: first parameter of what S_SelValue8013AC4C_8013E184.f21C points to (struct conversion, step 5), what T_Obj80400BA8_4C.f21C points to (struct conversion, step 5) */
typedef struct T_S_SelValue8013AC4C_8013E184_21C {
    u8 p0[0x18];
    struct T_S_SelValue8013AC4C_8013E184_21C_f18 *f18;
    struct T_SelValue8013AC4C_entry *f1C;
} T_S_SelValue8013AC4C_8013E184_21C;
/* S_SelValue8013AC4C_8013E184: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013E184_MEMBERS \
    u8 p0[0x21C]; \
    T_S_SelValue8013AC4C_8013E184_21C *f21C;
typedef struct S_SelValue8013AC4C_8013E184 { S_SelValue8013AC4C_8013E184_MEMBERS } S_SelValue8013AC4C_8013E184;
/* T_Obj80400BA8_4C: what Obj80400BA8.f4C points to (struct conversion, step 5) */
#define T_Obj80400BA8_4C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    u32 fB0; \
    u8 pB4[0x34]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30]; \
    s32 f144; \
    u8 p148[0xD4]; \
    struct T_S_SelValue8013AC4C_8013E184_21C *f21C;
typedef struct T_Obj80400BA8_4C { T_Obj80400BA8_4C_MEMBERS } T_Obj80400BA8_4C;
/* Obj80400BA8: vtable lbl_80400BA8 (auto/text_8013E184.c) */
#define Obj80400BA8_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    struct T_Obj80400BA8_4C *f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    s32 f78;
typedef struct Obj80400BA8 { Obj80400BA8_MEMBERS } Obj80400BA8;
/* Obj80400BFC: vtable lbl_80400BFC (auto/text_8013E184.c); base Obj80406E20 */
typedef struct Obj80400BFC {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    s32 f38;
    u8 p3C[0x4];
    void *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s16 f6C;
    s16 f6E;
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
    s16 f78;
    s16 f7A;
    s16 f7C;
    s16 f7E;
    s16 f80;
    s16 f82;
    s16 f84;
    s16 f86;
    s16 f88;
    s16 f8A;
    void *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    u32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    s32 fAC;
    u32 fB0;
    s32 fB4;
    u32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    u8 p10C[0x8];
    u16 *f114;
    u8 p118[0x4];
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x10];
    s32 f14C;
    u8 f150[0x30];
    s32 f180;
    struct Obj80405D28 *f184;
    f32 f188;
    f32 f18C;
    f32 f190;
    f32 f194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    s32 f1A8;
    u8 *f1AC;
    u32 f1B0;
    s32 f1B4;
    s32 f1B8;
    s32 f1BC;
    s32 f1C0;
    f32 f1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    s32 f1DC;
    s32 f1E0;
    u8 p1E4[0x8];
    void *f1EC;
    u8 p1F0[0x8];
    s32 f1F8;
    s32 f1FC;
    u8 p200[0x18];
    s32 f218;
    struct Obj803EC3F8 *f21C;
    void *f220;
    s32 f224;
    s32 f228;
    s32 f22C;
    s32 f230;
    s32 f234;
    void *f238;
    s32 f23C;
    void *f240;
    u8 p244[0x20];
    f32 f264;
    f32 f268;
    u8 p26C[0x4];
    f32 f270;
    u8 p274[0x4];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0x34];
    u8 f2E0[0x70];
    s32 f350;
    u8 p354[0x4];
    s32 f358;
    u8 p35C[0x4];
    s16 f360;
    s16 f362;
    u8 p364[0x34];
    s32 f398;
    s32 f39C;
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    s32 f3B0;
    s32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    s32 f3D4;
    f32 f3D8;
    f32 f3DC;
    s32 f3E0;
    s32 f3E4;
    void *f3E8;
    s32 f3EC;
    void *f3F0;
    void *f3F4;
    s32 f3F8;
    s32 f3FC;
    void *f400;
    u8 p404[0x30];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    f32 f444;
    f32 f448;
    f32 f44C;
    f32 f450;
    s32 f454;
    s32 f458;
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    struct Obj80406808 *f46C;
    s32 f470;
    u8 p474[0x30];
    s32 f4A4;
    s32 f4A8;
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
    void *f4BC;
    s32 f4C0;
    s32 f4C4;
    s32 f4C8;
    s32 f4CC;
    s32 f4D0;
    f32 f4D4;
    f32 f4D8;
    f32 f4DC;
    s32 f4E0;
    s32 f4E4;
    s32 f4E8;
    s32 f4EC;
    s32 f4F0;
    s32 f4F4;
    s32 f4F8;
    s32 f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    u8 p50C[0x80];
    s32 f58C;
    s32 f590;
    u8 p594[0x29C8];
    s32 f2F5C;
    s32 f2F60;
} Obj80400BFC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_S_SelValue8013AC4C_8013E184_21C_f18 T_S_SelValue8013AC4C_8013E184_21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8013E3CC_entry T_fn_8013E3CC_entry;
#define T_S_SelValue8013AC4C_8013E184_21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_S_SelValue8013AC4C_8013E184_21C_f18 { T_S_SelValue8013AC4C_8013E184_21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8013E3CC_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013E3CC_entry { T_fn_8013E3CC_entry_MEMBERS };

extern void *lbl_80400BA8[];
extern void *lbl_80400BFC[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_803ABC68(void *);

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

M2C_UNK fn_801B7410(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013E184 *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    T_S_SelValue8013AC4C_8013E184_21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *fn_8013E184(Obj80400BFC *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    arg0->f10 = lbl_80400BFC;
    arg0->f34 = &lbl_80400BFC[14];
    if (arg0->f94 >= 0x4E44) {
        arg0->fB0 |= 4;
    }
    return arg0;
}

M2C_UNK fn_8013E1E0(Obj80400BFC *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0->f2E0, -1);
            fn_8019A2F0(&arg0->f34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_8013E258(Obj80400BFC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013E36C();
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013E36C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_8013E2EC(Obj80400BFC *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    fn_801BC2B8();
    switch (arg1) {
    case 16:
        if (arg0->fA4 & 0x01000000) {
            arg0->fB0 &= ~4;
        }
        break;
    case 17:
        if (arg0->f94 >= 0x4E44) {
            arg0->fB0 |= 4;
        }
        break;
    }
}

void * fn_8013E36C(Obj80400BA8 *arg0);
void *fn_8013E36C(Obj80400BA8 *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    arg0->f10 = lbl_80400BA8;
    arg0->f34 = &lbl_80400BA8[14];
    arg0->f74 = arg0->f4C->f94 - 0x4E40;
    arg0->f78 = 0;
    return arg0;
}

void fn_8013E3C8(void) {
    M2C_UNK fn_80192CA0();
    fn_80192CA0();
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8013E3CC(Obj80400BA8 *arg0) {
M2C_UNK fn_8039EBA4(void *); M2C_UNK fn_8039E270(void *,void *); M2C_UNK fn_801B2D98(s32,s32,s32);
M2C_UNK fn_8019F2E8();
T_fn_8013E3CC_entry *entry; T_S_SelValue8013AC4C_8013E184_21C *obj; T_Obj80400BA8_4C *owner; u32 index; s32 part; u8 matrix[0x30];
fn_803ABC68(arg0);
if(arg0->f78==0){
owner=arg0->f4C; part=arg0->f74%4;
if(!owner->f21C) entry=0;
else{
index=fn_801B2D10(owner,0x43);
obj=owner->f21C;
if(index>=obj->f18->f8) entry=0;
else entry=(T_fn_8013E3CC_entry *)((u8*)obj->f1C+index*12);
if(entry){if((u8)part>=entry->f9) entry=0;
else entry=(T_fn_8013E3CC_entry *)((u8*)entry->f4+(u8)part*12);}else entry=0;
}
if(entry){
owner=fn_801B3700(arg0->f4C,(s32)entry,20000,0);
if(owner){
fn_8039EBA4(matrix); owner->f144=0;
fn_8039E270(owner->f114,matrix); owner->fE8|=2;
arg0->f78=1;
part=fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
if(part) switch(arg0->f74){
case 0: fn_801B2D98(part,29,1); arg0->f4C->fB0|=4; break;
case 1: fn_801B2D98(part,31,1); arg0->f4C->fB0|=4; break;
case 2: fn_801B2D98(part,27,1); arg0->f4C->fB0|=4; break;
case 3: fn_801B2D98(part,33,1); arg0->f4C->fB0|=4; break;
case 4: fn_801B2D98(part,41,1); fn_801B2D98(part,42,1); break;
case 5: fn_801B2D98(part,35,1); fn_801B2D98(part,36,1); break;
case 6: fn_801B2D98(part,38,1); fn_801B2D98(part,39,1); break;
case 7: fn_801B2D98(part,44,1); fn_801B2D98(part,45,1); break;
}
}
}
}
}

M2C_UNK fn_8013E640(Obj80400BA8 *arg0, s32 arg1);
void fn_8013E6B0(s32 arg0);
void fn_8013E6B8(void *arg0, s32 arg1);
void fn_8013E6C0(s32 arg0);

extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
void *lbl_80400BA8[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013E640, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_8013E3CC, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8013E3C8, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013E6C0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_80400BFC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013E1E0, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013E6B0, (void *)fn_800F0478, (void *)fn_8013E6B8, (void *)fn_8013E2EC, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8013E258, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

#pragma global_optimizer reset

M2C_UNK fn_8013E640(Obj80400BA8 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0(&arg0->f34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013E6B0(s32 arg0) {
    M2C_UNK fn_8013E1E0();
    fn_8013E1E0(arg0 - 0x34);
}

void fn_8013E6B8(void *arg0, s32 arg1) {
    void fn_8013E2EC(Obj80400BFC *, s32);
    fn_8013E2EC((Obj80400BFC *)((char *)arg0 - 0x34), arg1);
}

void fn_8013E6C0(s32 arg0) {
    M2C_UNK fn_8013E640();
    fn_8013E640(arg0 - 0x34);
}

void fn_8013E6C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013E738(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8013E738(temp_r3, arg0, arg1, arg2, arg3);
    }
}

