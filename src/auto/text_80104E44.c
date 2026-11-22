/* Functions from 0x80104E44 to 0x80106484, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetActorAnimationA9B8_80104E44: first parameter of GetActorAnimationA9B8, GetActorEffectId17888 (merged) */
#define S_GetActorAnimationA9B8_80104E44_MEMBERS \
    u8 p0[0x21C]; \
    struct S_GetActorAnimationA9B8_80104E44_f21C *f21C;
typedef struct S_GetActorAnimationA9B8_80104E44 { S_GetActorAnimationA9B8_80104E44_MEMBERS } S_GetActorAnimationA9B8_80104E44;
/* S_SelectionIsInactive_80104E44: first parameter of SelectionIsInactive */
#define S_SelectionIsInactive_80104E44_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x31C]; \
    s32 f3B4;
typedef struct S_SelectionIsInactive_80104E44 { S_SelectionIsInactive_80104E44_MEMBERS } S_SelectionIsInactive_80104E44;
/* Obj803FAC00: vtable lbl_803FAC00 (auto/text_80104E44.c) */
#define Obj803FAC00_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x54]; \
    s32 fA4; \
    s32 fA8;
typedef struct Obj803FAC00 { Obj803FAC00_MEMBERS } Obj803FAC00;
/* Obj803FAC88: vtable lbl_803FAC88 (auto/text_80104E44.c) */
#define Obj803FAC88_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x244]; \
    s32 f294;
typedef struct Obj803FAC88 { Obj803FAC88_MEMBERS } Obj803FAC88;
/* pointee structs (pointer analysis, s58) */
typedef struct S_GetActorAnimationA9B8_80104E44_f21C S_GetActorAnimationA9B8_80104E44_f21C;
typedef struct Obj803FAD10_f8C Obj803FAD10_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FAD10_f21C Obj803FAD10_f21C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FABA8_f4C Obj803FABA8_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FACE4_f2C Obj803FACE4_f2C;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S_GetActorAnimationA9B8_80104E44_f21C_f18 S_GetActorAnimationA9B8_80104E44_f21C_f18;
typedef struct Obj803FAD10_f21C_f18 Obj803FAD10_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_GetActorAnimationA9B8_entry T_GetActorAnimationA9B8_entry;
typedef struct T_GetActorEffectId17888_entry T_GetActorEffectId17888_entry;
typedef struct T_fn_80104FE8_var_r3_2 T_fn_80104FE8_var_r3_2;
typedef struct T_fn_801056B0_obj T_fn_801056B0_obj;
typedef struct T_fn_80105974_p T_fn_80105974_p;
typedef struct T_fn_80105A74_temp_r3 T_fn_80105A74_temp_r3;
typedef struct T_GetActorAnimationA9B8_ret T_GetActorAnimationA9B8_ret;
#define S_GetActorAnimationA9B8_80104E44_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_GetActorAnimationA9B8_80104E44_f21C_f18 *f18; \
    void *f1C;
struct S_GetActorAnimationA9B8_80104E44_f21C { S_GetActorAnimationA9B8_80104E44_f21C_MEMBERS };
#define Obj803FAD10_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FAD10_f8C { Obj803FAD10_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct S_SelectionIsInactive_80104E44 *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FAD10_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FAD10_f21C_f18 *f18; \
    void *f1C;
struct Obj803FAD10_f21C { Obj803FAD10_f21C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FABA8_f4C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct Obj803FABA8_f4C { Obj803FABA8_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FACE4_f2C_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC;
struct Obj803FACE4_f2C { Obj803FACE4_f2C_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x248]; \
    s32 f248; \
    u8 p24C[0x8]; \
    s32 f254;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S_GetActorAnimationA9B8_80104E44_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_GetActorAnimationA9B8_80104E44_f21C_f18 { S_GetActorAnimationA9B8_80104E44_f21C_f18_MEMBERS };
#define Obj803FAD10_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FAD10_f21C_f18 { Obj803FAD10_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_GetActorAnimationA9B8_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_GetActorAnimationA9B8_entry { T_GetActorAnimationA9B8_entry_MEMBERS };
#define T_GetActorEffectId17888_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_GetActorEffectId17888_entry { T_GetActorEffectId17888_entry_MEMBERS };
#define T_fn_80104FE8_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80104FE8_var_r3_2 { T_fn_80104FE8_var_r3_2_MEMBERS };
#define T_fn_801056B0_obj_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x10]; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x10]; \
    s32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118;
struct T_fn_801056B0_obj { T_fn_801056B0_obj_MEMBERS };
#define T_fn_80105974_p_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80105974_p { T_fn_80105974_p_MEMBERS };
#define T_fn_80105A74_temp_r3_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80105A74_temp_r3 { T_fn_80105A74_temp_r3_MEMBERS };
#define T_GetActorAnimationA9B8_ret_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_GetActorAnimationA9B8_ret { T_GetActorAnimationA9B8_ret_MEMBERS };
extern const f32 lbl_80572630;
extern const f32 lbl_80572634;
extern const f32 lbl_80572638;
extern const f32 lbl_8057263C;
extern const f32 lbl_80572640;
extern const f32 lbl_80572644;
extern const f32 lbl_80572648;
extern const f32 lbl_8057264C;
extern const f32 lbl_80572650;
extern const f32 lbl_80572654;
extern const f32 lbl_80572658;
extern const f32 lbl_8057265C;
extern const f32 lbl_80572660;
extern const f32 lbl_80572664;
extern const f32 lbl_80572668;
extern const f32 lbl_8057266C;
extern const u8 lbl_803BC988[];

extern void *lbl_803FABA8[];
extern void *lbl_803FAC00[];
extern void *lbl_803FAC88[];
extern void *lbl_803FACE4[];
extern void *lbl_803FAD10[];

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_80104200(void);
void fn_80104204(void);
void fn_80104208(void);
void fn_8010420C(void);
void fn_80104210(void);
void fn_80104214(void);
void fn_80104218(void);
void fn_8010421C(void);
void fn_80104220(void);
void fn_80104224(void);
void * fn_80104F7C(s32 arg0);
s32 fn_80104FE8(Obj803FAD10 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80105200(Obj803FAD10 *arg0);
void fn_801052E4(Obj803FAD10 *arg0, s32 arg1);
void fn_80105570(void);
void fn_80105574(Obj803FAC00 *arg0);
void fn_801056B0(void *arg0,s32 arg1);
void fn_80105878(void);
void fn_8010587C(Obj803FABA8 *arg0);
void * fn_80105A74(void *arg0, s32 arg1);
void fn_80105B1C(void *arg0);
void fn_80106168(void);
s32 fn_8010616C(s32 arg0, s32 arg1);
s32 fn_80106184(Obj803FAC88 *arg0, s32 arg1);
s32 fn_801061B8(Obj803FAC88 *arg0, s32 arg1);
s32 fn_80106218(void *arg0, s32 arg1);
void * fn_80106290(void *arg0, s32 arg1);
s32 fn_801062FC(void *arg0, s32 arg1);
s32 fn_8010636C(void *arg0, s32 arg1);
void fn_801063DC(s32 arg0, s32 arg1);
void fn_801063E4(s32 arg0);
void fn_801063EC(s32 arg0, s32 arg1);
void fn_801063F4(s32 arg0, s32 arg1);
void fn_801063FC(s32 arg0, s32 arg1);
void fn_80106404(s32 arg0, s32 arg1);
void fn_8010640C(s32 arg0, s32 arg1);
M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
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
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FABA8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010636C, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_8010587C, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80105878, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010640C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FAC00[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801062FC, (void *)fn_8018DF0C, (void *)fn_803ABC64, (void *)fn_80105574, (void *)fn_803ABC6C, (void *)fn_8018E5D4, (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80105570, (void *)0x00000000, (void *)0x00000000, (void *)fn_801063FC, (void *)fn_8019A3D0, (void *)fn_80106404, (void *)fn_8018DC50, (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C, (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C, (void *)fn_80104208, (void *)fn_80104204, (void *)fn_80106168, (void *)fn_80104200, (void *)fn_8018E66C, (void *)fn_801056B0 };
void *lbl_803FAC88[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80106290, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801063F4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801061B8, (void *)fn_80106184, (void *)fn_8010616C, (void *)fn_801C7CC8 };
void *lbl_803FACE4[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80105A74, (void *)0x00000000, (void *)0x00000000, (void *)fn_801063EC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80105B1C, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FAD10[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80106218, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80105200, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801063DC, (void *)fn_800F0478, (void *)fn_801063E4, (void *)fn_801052E4, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80104FE8, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80104F7C, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);


void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

s32 fn_8000D760(s32);

void *fn_8001787C(s32);

s32 fn_801C113C(void *);
static inline BOOL SelectionIsInactive(S_SelectionIsInactive_80104E44 *obj) {
    return fn_801CC084(obj->f94) == 0;
}
static inline BOOL SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK fn_8000ECA8(const void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B28A4(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);

static inline void *GetActorAnimationA9B8(S_GetActorAnimationA9B8_80104E44 *owner,s32 id,s32 variant) {
u32 index;
void *data;
void *entry;
if(!owner->f21C) return 0;
index=fn_801B2D10(owner,id);
data=owner->f21C;
if(index>=((S_GetActorAnimationA9B8_80104E44_f21C *)data)->f18->f8) entry=0;
else entry=(u8*)((S_GetActorAnimationA9B8_80104E44_f21C *)data)->f1C+index*12;
if(entry) {
if((u8)variant>=((T_GetActorAnimationA9B8_entry *)entry)->f8) return 0;
return (u8*)((T_GetActorAnimationA9B8_entry *)entry)->f0+(u8)variant*40;
}
return 0;
}

static inline s32 GetActorEffectId17888(S_GetActorAnimationA9B8_80104E44 *owner, s32 id, u32 n) {
    u32 index;
    void *data;
    void *entry;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    data = owner->f21C;
    if (index >= ((S_GetActorAnimationA9B8_80104E44_f21C *)data)->f18->f8) entry = 0;
    else entry = (u8 *)((S_GetActorAnimationA9B8_80104E44_f21C *)data)->f1C + index * 12;
    if (entry) {
        if (((T_GetActorEffectId17888_entry *)entry)->f9 <= n) return 0;
        return ((T_GetActorEffectId17888_entry *)entry)->f4 + n * 12;
    }
    return 0;
}

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

extern M2C_UNK lbl_8056FF88;

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void *fn_80104E44(Obj803FAD10 *arg0) {
 M2C_UNK fn_801A3E10();
 M2C_UNK fn_801B2D98(s32,s32,s32);
 
 fn_801A3E10(arg0);
 arg0->f10=((u8 *)lbl_803FAD10);
 arg0->f34=((u8 *)lbl_803FAD10)+0x38;
 arg0->f4CC=-1;
 arg0->f4D0=0;
 arg0->fBC=lbl_80572630;
 arg0->fC0=lbl_80572634;
 arg0->fC4=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 fn_801B2D98((s32)arg0,73,1);
fn_801B2D98((s32)arg0,113,1);
fn_801B2D98((s32)arg0,109,1);
fn_801B2D98((s32)arg0,105,1);
fn_801B2D98((s32)arg0,101,1);
fn_801B2D98((s32)arg0,97,1);
fn_801B2D98((s32)arg0,93,1);
fn_801B2D98((s32)arg0,89,1);
fn_801B2D98((s32)arg0,85,1);
fn_801B2D98((s32)arg0,81,1);
fn_801B2D98((s32)arg0,77,1);
 return arg0;
}

typedef struct V_fn_80104F7C_temp_r3 {
    u8 p0[0x10];
    u8 * f10;
    u8 p14[0x20];
    u8 * f34;
} V_fn_80104F7C_temp_r3;
void *fn_80104F7C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj803FAC88 *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        ((V_fn_80104F7C_temp_r3 *)temp_r3)->f10 = ((u8 *)lbl_803FAC88);
        ((V_fn_80104F7C_temp_r3 *)temp_r3)->f34 = ((u8 *)lbl_803FAC88) + 0x38;
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

s32 fn_80104FE8(Obj803FAD10 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80105520();
    void *fn_80105818();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) return 0;
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj803FAD10_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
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
                if (temp_r3 >= ((Obj803FAD10_f21C *)temp_r5)->f18->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) ((Obj803FAD10_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (((T_fn_80104FE8_var_r3_2 *)var_r3_2)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_80104FE8_var_r3_2 *)var_r3_2)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, arg0->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        fn_801B4100((s32)arg0, 0x2B5C, 0x182B8);
        fn_801B4074((s32)arg0, 0x2B5C, 100, 1);
        break;
    case 0xF:
        var_r3 = (s32) fn_8001787C(0xAC);
        if (var_r3 != 0) {
            return (s32) fn_80105520((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_80105818((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
    return 0;
}

void fn_80105200(Obj803FAD10 *arg0) {

extern s32 lbl_8056FFBC;
s32 found; void *obj;
fn_803ABC68(arg0);
if (!(arg0->f4&0x40000000)) {
found=(s32)FindObject(0x7D2);
obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(obj != NULL && SelectionIsInactive(obj)) {
if(SelectionStateIs(obj,0)) { arg0->f48=1; return; }
if(SelectionStateIs(obj,1) && found==0) { arg0->f48=1; return; }
arg0->f48=2; return;
}
arg0->f48=2;
}
}

void fn_801052E4(Obj803FAD10 *arg0, s32 arg1) {
 M2C_UNK fn_801BC2B8(void*,s32);
 void fn_80186400(s32,f32,f32);
 extern s32 lbl_8056FF88;
 s32 idle;
 fn_801BC2B8(arg0,arg1);
 switch(arg1) {
 case 16:
 if ((arg0->fA4&0x01000000) && SelectionStateIs(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68,0)) {
 switch(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f94) {
 case 1:
 arg0->fC4+=lbl_8057263C;
 arg0->fC0+=lbl_80572640;
 arg0->fBC+=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 break;
case 3:
 arg0->fC4+=lbl_80572644;
 arg0->fC0+=lbl_80572648;
 arg0->fBC+=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 break;
case 6:
 arg0->fC4+=lbl_8057264C;
 arg0->fC0+=lbl_80572650;
 arg0->fBC+=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 break;
 }
 arg0->fEC=0;
 arg0->fF0=0x8000;
 arg0->fF4=0;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 }
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3B4==1) {
 fn_80186400(lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : 0,lbl_80572634,lbl_8057263C);
 arg0->f4D0=1;
 }
 break;
 case 17:
 if(arg0->f4D0!=0) {
 fn_80186400(lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : 0,lbl_80572638,lbl_80572634);
 arg0->f4D0=0;
 }
 break;
 }
}

void * fn_80105520(void *arg0);
void *fn_80105520(void *arg0) {
    M2C_UNK fn_8018D934();

    fn_8018D934();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FAC00);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FAC00) + 0x38;
    *(s32 *)((char *)arg0 + 0xA4) = 0;
    *(s32 *)((char *)arg0 + 0xA8) = 0;
    return arg0;
}

void fn_80105570(void) {
    M2C_UNK fn_8018DBE0();
    fn_8018DBE0();
}

void fn_80105574(Obj803FAC00 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    s32 fn_8019F2E8();
    M2C_UNK fn_801B4074(s32,s32,s32,s32);
    extern s32 lbl_8056FFBC;
    s32 result;
    fn_803ABC68(arg0);
    result = fn_801B4334(arg0->f4C,0x20);
    if (arg0->fA4==0 && result != 0) {
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D1,0) != 0) fn_801B4074(arg0->f4C,0x20,10,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D2,0) != 0) fn_801B4074(arg0->f4C,0x20,20,1);
        arg0->fA4=1;
    }
    result = fn_801B4334(arg0->f4C,0x21);
    if (arg0->fA8==0 && result != 0) {
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D1,0) != 0) fn_801B4074(arg0->f4C,0x21,10,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D2,0) != 0) fn_801B4074(arg0->f4C,0x21,20,1);
        arg0->fA8=1;
    }
}

void fn_801056B0(void *arg0,s32 arg1) {
    s32 fn_801C113C(void *);
    extern s32 lbl_8056FFBC;
void **p;
    T_fn_801056B0_obj *obj;
    s32 flag;
    f32 x,z;
    f32 nx,ny;
    obj=((void *)((Obj803FAC00 *)arg0)->f4C);
    obj->fBC=obj->fDC;
    obj->fC0=obj->fE0;
    obj->fC4=obj->fE4;
    obj->fC8=obj->fE8;
    obj=((void *)((Obj803FAC00 *)arg0)->f4C);
    obj->fEC=obj->f10C;
    obj->fF0=obj->f110;
    obj->fF4=obj->f114;
    obj->fF8=obj->f118;
    if(arg1==0x35) {
        s32 count;
        s32 i;
        i=0;
        count=((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->fBB0;
        p=(void**)((u8*)lbl_8056FFBC+0xBB4);
        while(i<count) {
            flag=fn_801C113C(*p)==0;
            if(flag) {
                obj=*p;
                obj->fEC=0;
                obj->fF0=0x4000;
                obj->fF4=0;
                obj->fA4|=0x02000000;
                obj->fB0|=0x40;
            } else {
                obj=*p;
                x=obj->fBC;
                z=obj->fC4;
                ny=obj->fC0+lbl_80572634;
                nx=x+lbl_80572654;
                obj->fBC=nx;
                obj->fC0=ny;
                obj->fC4=z+lbl_80572634;
                obj->fC8=lbl_80572638;
                obj->fA4|=0x02000000;
                obj->fB0|=0x40;
            }
            p++;i++;
        }
    }
}

void * fn_80105818(Obj803FABA8 *arg0);
void *fn_80105818(Obj803FABA8 *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FABA8);
    v = lbl_80572634;
    arg0->f10 = (void *)p;
    arg0->f34 = (void *)(p + 0x38);
    arg0->f74 = 0;
    arg0->f78 = v;
    fn_801C19C8((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

void fn_80105878(void) {
    M2C_UNK fn_80192CA0();

    fn_80192CA0();
}

void fn_8010587C(Obj803FABA8 *arg0) {
M2C_UNK fn_803ABC68();
s32 fn_801B4334(s32, s32);
s32 fn_8019F2E8();
M2C_UNK fn_801B4074(s32,s32,s32,s32);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FFC8;
Obj803FABA8_f4C *p; s32 result; f32 dt;
fn_803ABC68();
p=arg0->f4C;
p->fB0|=0x8000000;
result=fn_801B4334((s32)arg0->f4C,4);
if (arg0->f74==0 && result) {
if(fn_8019F2E8(lbl_8056FFBC+0x64,0x7D1,0)) fn_801B4074((s32)arg0->f4C,4,0xC8,1);
if(fn_8019F2E8(lbl_8056FFBC+0x64,0x7D2,0)) fn_801B4074((s32)arg0->f4C,4,0x64,1);
arg0->f74=1;
}
if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0xED00000)==0xED00000) dt=lbl_80572634;
else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f78+=dt;
}

M2C_UNK fn_80105974(Obj803FACE4 *arg0,void *arg1,s32 arg2){
M2C_UNK fn_801474CC(void *,s32,s32,s32);
f32 fn_80381560(s32);
void *fn_800A6B60();
f32 base,offset,scale;
s32 i;
T_fn_80105974_p *p;
fn_801474CC(arg0,(s32)arg1,10,arg2);
arg0->f10=((u8 *)lbl_803FACE4);
arg0->f14=((u8 *)lbl_803FACE4)+12;
arg0->f0=0x434B4B42;
arg0->f34=0;
scale=lbl_80572660;
offset=lbl_8057265C;
base=lbl_80572658;
for(i=0;i<4;i++){
f32 x=base+(scale*fn_80381560(i)+offset);
if(((Obj803FACE4_f2C *)arg0->f2C)->fBC<x){
arg0->f3C=i;
break;
}
}
p=fn_800A6B60();
p->f18|=0x0EF08000;
fn_8000ECA8(((u8 *)lbl_803BC988));
return (s32)arg0;
}

void *fn_80105A74(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BC988[];
    T_fn_80105A74_temp_r3 *temp_r3;

    if (arg0 != NULL) {
        ((Obj803FACE4 *)arg0)->f10 = ((u8 *)lbl_803FACE4);
        ((Obj803FACE4 *)arg0)->f14 = ((u8 *)lbl_803FACE4) + 0xC;
        fn_801B3A84((s32)((Obj803FACE4 *)arg0)->f2C, 0x2710);
        temp_r3 = fn_800A6B60();
        temp_r3->f18 &= 0xF10F7FFF;
        fn_8000ECA8(((u8 *)((u8 *)lbl_803BC988)) + 0x26);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_80105B1C_self_obj {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x28];
    f32 fBC;
} V_fn_80105B1C_self_obj;
void fn_80105B1C(void *arg0) {
    typedef struct {
        u8 pad0[4];
        u32 flags;
        u8 pad8[0x24];
        void *obj;
        u8 pad30[4];
        s32 state;
        s32 dir;
        s32 count;
        s32 timer;
    } Self;
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 fn_80188764(void);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 fn_801B4334(s32, s32);
    void fn_801BFED8(void *, s16);
    M2C_UNK fn_801C6614(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBE8C(s32);
    f32 fn_80381560(s32);
    f32 fn_8039E128(f32);
    Self *self = arg0;
    Obj80406808 *obj;
    s32 a;
    void *b;
    s32 held;
    s32 count;

    switch (self->state) {
    case 0:
        fn_801A5B18(self->obj, 6, 0, 0, 1, lbl_80572634);
        if (fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, 0x7D3, 0) && ((T_lbl_8056FF68 *)lbl_8056FF68)->f248) {
            if (self->count > 1) {
                self->dir = 1;
            } else if (self->count < 1) {
                self->dir = 2;
            } else {
                self->flags |= 0x8000000;
                return;
            }
        } else if (self->count <= 0) {
            self->dir = 2;
        } else if (self->count >= 3) {
            self->dir = 1;
        } else if (fn_8039E128(lbl_80572664) > lbl_80572658) {
            self->dir = 1;
        } else {
            self->dir = 2;
        }
        if ((self->count <= 0 && self->dir == 1) || (self->count >= 3 && self->dir == 2)) {
            self->flags |= 0x8000000;
            return;
        }
        self->state = 1;
        break;
    case 1:
        if (GetActorAnimationA9B8(self->obj, 0x44, 0) == NULL) {
            return;
        }
        if (self->dir == 1) {
            a = ((T_GetActorAnimationA9B8_ret *)GetActorAnimationA9B8(self->obj, 0x44, 0))->f4;
            b = fn_801B3700(self->obj, GetActorEffectId17888(self->obj, 0x44, 0), 10000, 1);
            self->count--;
        } else {
            a = ((T_GetActorAnimationA9B8_ret *)GetActorAnimationA9B8(self->obj, 0x44, 1))->f4;
            b = fn_801B3700(self->obj, GetActorEffectId17888(self->obj, 0x44, 1), 10000, 1);
            self->count++;
        }
        if (a != 0 && b != 0) {
            fn_801B27DC(self->obj, a);
            fn_801B3040(b, ((V_fn_80105B1C_self_obj *)self->obj)->f90, -1);
            obj = self->obj;
            self->timer = 0;
            self->state = 2;
            fn_801BFED8(obj, obj->f7E);
        }
        break;
    case 2:
        self->timer++;
        if (self->dir == 1) {
            f32 z, y, x, k, bz, bx;
            obj = self->obj;
            k = lbl_80572668;
            bx = obj->fBC;
            bz = obj->fC4;
            x = bx + k;
            z = bz + lbl_80572634;
            y = obj->fC0 + lbl_80572634;
            obj->fBC = x;
            obj->fC0 = y;
            obj->fC4 = z;
            obj->fC8 = lbl_80572638;
            obj->fA4 |= 0x2000000;
            obj->fB0 |= 0x40;
        } else {
            f32 z, y, x, k, bz, bx;
            obj = self->obj;
            k = lbl_8057266C;
            bx = obj->fBC;
            bz = obj->fC4;
            x = bx + k;
            z = bz + lbl_80572634;
            y = obj->fC0 + lbl_80572634;
            obj->fBC = x;
            obj->fC0 = y;
            obj->fC4 = z;
            obj->fC8 = lbl_80572638;
            obj->fA4 |= 0x2000000;
            obj->fB0 |= 0x40;
        }
        if (self->timer < 0x50) {
            if (self->timer < 10) {
                return;
            }
            if (!lbl_8056FF40 || !fn_80188764()) {
                held = 0;
            } else {
                held = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x200020) != 0;
            }
            if (!held) {
                return;
            }
        }
        fn_801B28A4((s32)self->obj);
        self->timer = 0;
        count = self->count;
        if (!lbl_8056FF6C) {
            ((T_lbl_8056FF68 *)lbl_8056FF68)->f254 = count;
        }
        ((V_fn_80105B1C_self_obj *)self->obj)->fBC = lbl_80572660 * fn_80381560(self->count) + lbl_8057265C;
        fn_801C8D28(self->obj);
        fn_801CBE8C((s32)self->obj);
        obj = self->obj;
        obj->fA4 |= 0x2000000;
        obj->fB0 |= 0x40;
        fn_801C6614(self->obj);
        self->flags |= 0x8000000;
        obj = self->obj;
        if (obj->f74 == obj->f72 && fn_801B4334((s32)obj, 0x43)) {
            fn_801B4074((s32)self->obj, 0x43, 100, 1);
        }
        self->flags |= 0x8000000;
        break;
    }
}

void fn_80106168(void) {

}

s32 fn_8010616C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80106184(Obj803FAC88 *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
    return fn_801C8110();
}

s32 fn_801061B8(Obj803FAC88 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_80105974(Obj803FACE4 *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x44);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return fn_80105974(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 fn_80106218(void *arg0, s32 arg1) {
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

void *fn_80106290(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_801062FC(void *arg0, s32 arg1) {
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

s32 fn_8010636C(void *arg0, s32 arg1) {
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

void fn_801063DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80106218(void *, s32);
    fn_80106218((char *)arg0 - 0x34, arg1);
}

void fn_801063E4(s32 arg0) {
    void fn_801052E4();
    fn_801052E4((void *)(arg0 - 0x34));
}

void fn_801063EC(s32 arg0, s32 arg1) {
    void *fn_80105A74(void *, s32);
    fn_80105A74((char *) arg0 - 0x14, arg1);
}

void fn_801063F4(s32 arg0, s32 arg1) {
    void *fn_80106290(void *, s32);
    fn_80106290((char *) arg0 - 0x34, arg1);
}

void fn_801063FC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801062FC(void *, s32);
    fn_801062FC((char *)arg0 - 0x34, arg1);
}

void fn_80106404(s32 arg0, s32 arg1) {
    void fn_801056B0(void *, s32);
    fn_801056B0((void *)(arg0 - 0x34), arg1);
}

void fn_8010640C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010636C(void *, s32);
    fn_8010636C((char *)arg0 - 0x34, arg1);
}

void fn_80106414(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80106484();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80106484(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80106484(void *arg0);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572630 = 340.0f;  /* 0x80572630 */
const f32 lbl_80572634 = 0.0f;  /* 0x80572634 */
const f32 lbl_80572638 = 1.0f;  /* 0x80572638 */
const f32 lbl_8057263C = 5.0f;  /* 0x8057263C */
const f32 lbl_80572640 = -117.0f;  /* 0x80572640 */
const f32 lbl_80572644 = -20.0f;  /* 0x80572644 */
const f32 lbl_80572648 = -137.0f;  /* 0x80572648 */
const f32 lbl_8057264C = 10.0f;  /* 0x8057264C */
const f32 lbl_80572650 = -108.0f;  /* 0x80572650 */
const f32 lbl_80572654 = -200.0f;  /* 0x80572654 */
const f32 lbl_80572658 = 50.0f;  /* 0x80572658 */
const f32 lbl_8057265C = -100.0f;  /* 0x8057265C */
const f32 lbl_80572660 = 220.0f;  /* 0x80572660 */
const f32 lbl_80572664 = 100.0f;  /* 0x80572664 */
const f32 lbl_80572668 = -2.75f;  /* 0x80572668 */
const f32 lbl_8057266C = 2.75f;  /* 0x8057266C */

/* data (moved from auto_data/rodata_803BC810.c) */
const u8 lbl_803BC988[80] = "[SLG][Think] Start Kusakage Custom 1.\000[SLG][Think] End Kusakage Custom 1.";
