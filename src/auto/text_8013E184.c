/* Functions from 0x8013E184 to 0x8013E738, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_8013E184_21C: what S_SelValue8013AC4C_8013E184.f21C points to (struct conversion, step 5) */
#define T_S_SelValue8013AC4C_8013E184_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_S_SelValue8013AC4C_8013E184_21C { T_S_SelValue8013AC4C_8013E184_21C_MEMBERS } T_S_SelValue8013AC4C_8013E184_21C;
/* S_SelValue8013AC4C_8013E184: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013E184_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_SelValue8013AC4C_8013E184_21C *f21C;
typedef struct S_SelValue8013AC4C_8013E184 { S_SelValue8013AC4C_8013E184_MEMBERS } S_SelValue8013AC4C_8013E184;
/* T_T_Obj80400BA8_4C_21C: what T_Obj80400BA8_4C.f21C points to (struct conversion, step 5) */
#define T_T_Obj80400BA8_4C_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_T_Obj80400BA8_4C_21C { T_T_Obj80400BA8_4C_21C_MEMBERS } T_T_Obj80400BA8_4C_21C;
/* T_Obj80400BA8_4C: what Obj80400BA8.f4C points to (struct conversion, step 5) */
#define T_Obj80400BA8_4C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x34]; \
    u32 fE8; \
    u8 pEC[0x58]; \
    s32 f144; \
    u8 p148[0xD4]; \
    struct T_T_Obj80400BA8_4C_21C *f21C;
typedef struct T_Obj80400BA8_4C { T_Obj80400BA8_4C_MEMBERS } T_Obj80400BA8_4C;
/* Obj80400BA8: vtable lbl_80400BA8 (auto/text_8013E184.c) */
#define Obj80400BA8_MEMBERS \
    u8 p0[0x4C]; \
    struct T_Obj80400BA8_4C *f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    s32 f78;
typedef struct Obj80400BA8 { Obj80400BA8_MEMBERS } Obj80400BA8;
/* Obj80400BFC: vtable lbl_80400BFC (auto/text_8013E184.c) */
#define Obj80400BFC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct Obj80400BFC { Obj80400BFC_MEMBERS } Obj80400BFC;

extern void *lbl_80400BA8[];
extern void *lbl_80400BFC[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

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

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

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

#pragma cplusplus on

extern "C" M2C_UNK fn_801B7410(void *);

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
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013E184 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    T_S_SelValue8013AC4C_8013E184_21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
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

#pragma cplusplus off

void *fn_8013E184(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_80400BFC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_80400BFC) + 0x38;
    if (*(s32 *)((char *)arg0 + 0x94) >= 0x4E44) {
        *(s32 *)((char *)arg0 + 0xB0) |= 4;
    }
    return arg0;
}

M2C_UNK fn_8013E1E0(void *arg0, s32 arg1) {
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

void fn_8013E2EC(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    fn_801BC2B8();
    switch (arg1) {
    case 16:
        if (*(s32 *)((char *)arg0 + 0xA4) & 0x01000000) {
            *(s32 *)((char *)arg0 + 0xB0) &= ~4;
        }
        break;
    case 17:
        if (*(s32 *)((char *)arg0 + 0x94) >= 0x4E44) {
            *(s32 *)((char *)arg0 + 0xB0) |= 4;
        }
        break;
    }
}

void * fn_8013E36C(void *arg0);
void *fn_8013E36C(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_80400BA8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_80400BA8) + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = *(s32 *)(*(char **)((char *)arg0 + 0x4C) + 0x94) - 0x4E40;
    *(s32 *)((char *)arg0 + 0x78) = 0;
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
void *owner,*entry,*obj; u32 index; s32 part; u8 matrix[0x30];
fn_803ABC68(arg0);
if(arg0->f78==0){
owner=arg0->f4C; part=arg0->f74%4;
if(!((T_Obj80400BA8_4C *)owner)->f21C) entry=0;
else{
index=fn_801B2D10(owner,0x43);
obj=((T_Obj80400BA8_4C *)owner)->f21C;
if(index>=M2C_FIELD(((T_T_Obj80400BA8_4C_21C *)obj)->f18,u32*,8)) entry=0;
else entry=(u8*)((T_T_Obj80400BA8_4C_21C *)obj)->f1C+index*12;
if(entry){if((u8)part>=M2C_FIELD(entry,u8*,9)) entry=0;
else entry=(u8*)M2C_FIELD(entry,void**,4)+(u8)part*12;}else entry=0;
}
if(entry){
owner=fn_801B3700(arg0->f4C,(s32)entry,20000,0);
if(owner){
fn_8039EBA4(matrix); ((T_Obj80400BA8_4C *)owner)->f144=0;
fn_8039E270((u8*)owner+0x114,matrix); ((T_Obj80400BA8_4C *)owner)->fE8|=2;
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

M2C_UNK fn_8013E640(void *arg0, s32 arg1);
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

M2C_UNK fn_8013E640(void *arg0, s32 arg1) {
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

void fn_8013E6B0(s32 arg0) {
    M2C_UNK fn_8013E1E0();
    fn_8013E1E0(arg0 - 0x34);
}

void fn_8013E6B8(void *arg0, s32 arg1) {
    void fn_8013E2EC(void *, s32);
    fn_8013E2EC((char *)arg0 - 0x34, arg1);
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

#pragma cplusplus on
extern "C" void * fn_8013E738(void *arg0);

