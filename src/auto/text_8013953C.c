/* Functions from 0x801391B0 to 0x8013A74C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
#include "cls/S801B3040.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
#include "cls/S8019C7D0.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by fn_801B4334 (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* Obj8040014C_f4C_f21C_f18: object pointed to by Obj8040014C_f4C_f21C.f18 (pointee struct, s52) */
#define Obj8040014C_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj8040014C_f4C_f21C_f18 { Obj8040014C_f4C_f21C_f18_MEMBERS } Obj8040014C_f4C_f21C_f18;
/* Obj8040014C_f4C_f21C: object pointed to by Obj8040014C_f4C.f21C (pointee struct, s52); merged with 2 other structs of this unit with a compatible layout (s52) */
#define Obj8040014C_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj8040014C_f4C_f21C_f18 *f18; \
    void *f1C;
typedef struct Obj8040014C_f4C_f21C { Obj8040014C_f4C_f21C_MEMBERS } Obj8040014C_f4C_f21C;
/* Obj8040014C_f4C: object pointed to by Obj8040014C.f4C (pointee struct, s52) */
#define Obj8040014C_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    Obj8040014C_f4C_f21C *f21C;
typedef struct Obj8040014C_f4C { Obj8040014C_f4C_MEMBERS } Obj8040014C_f4C;
/* S8013A178_f4C: object pointed to by S8013A178.f4C (pointee struct, s52) */
#define S8013A178_f4C_MEMBERS \
    u8 p0[0x238]; \
    void *f238;
typedef struct S8013A178_f4C { S8013A178_f4C_MEMBERS } S8013A178_f4C;
/* S_SelValue8013AC4C_8013953C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013953C_MEMBERS \
    u8 p0[0x21C]; \
    Obj8040014C_f4C_f21C *f21C;
typedef struct S_SelValue8013AC4C_8013953C { S_SelValue8013AC4C_8013953C_MEMBERS } S_SelValue8013AC4C_8013953C;
/* S801391B0: first parameter of fn_801391B0 */
#define S801391B0_MEMBERS \
    u8 p0[0x264]; \
    f32 f264;
typedef struct S801391B0 { S801391B0_MEMBERS } S801391B0;
/* S801392DC: first parameter of fn_801392DC; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S801392DC_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1A4]; \
    void *f238;
typedef struct S801392DC { S801392DC_MEMBERS } S801392DC;
/* S8013A178: first parameter of fn_8013A178 */
#define S8013A178_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct S8013A178 { S8013A178_MEMBERS } S8013A178;
/* Obj804000F0: vtable lbl_804000F0 (auto/text_8013953C.c) */
#define Obj804000F0_MEMBERS
typedef struct Obj804000F0 { u8 unused; } Obj804000F0;
/* Obj8040014C: vtable lbl_8040014C (auto/text_8013953C.c); ctor/dtor fn_80139FE8 */
#define Obj8040014C_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C;
typedef struct Obj8040014C { Obj8040014C_MEMBERS } Obj8040014C;
/* Obj804001F4: vtable lbl_804001F4 (auto/text_8013953C.c) */
#define Obj804001F4_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
typedef struct Obj804001F4 { Obj804001F4_MEMBERS } Obj804001F4;
/* Obj80400248: vtable lbl_80400248 (auto/text_8013953C.c); ctor/dtor fn_8013953C; alloc size 0x520 */
#define Obj80400248_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x58]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    u32 fB0; \
    u8 pB4[0x3C]; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x124]; \
    Obj8040014C_f4C_f21C *f21C;
typedef struct Obj80400248 { Obj80400248_MEMBERS } Obj80400248;
#include "cls/Obj803FF848.h"
#include "cls/Obj804071F8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801391B0_obj T_fn_801391B0_obj;
typedef struct T_fn_80139814_var_r3 T_fn_80139814_var_r3;
typedef struct T_fn_80139A8C_entry T_fn_80139A8C_entry;
typedef struct T_fn_80139FE8_var_r3 T_fn_80139FE8_var_r3;
typedef struct T_fn_8013A178_state T_fn_8013A178_state;
typedef struct T_fn_8013A178_obj T_fn_8013A178_obj;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x1C]; \
    struct Obj80403590 *f64; \
    u8 p68[0x34C]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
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
#define T_fn_801391B0_obj_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    u8 pC8[0x38C]; \
    u32 f454;
struct T_fn_801391B0_obj { T_fn_801391B0_obj_MEMBERS };
#define T_fn_80139814_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80139814_var_r3 { T_fn_80139814_var_r3_MEMBERS };
#define T_fn_80139A8C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80139A8C_entry { T_fn_80139A8C_entry_MEMBERS };
#define T_fn_80139FE8_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80139FE8_var_r3 { T_fn_80139FE8_var_r3_MEMBERS };
#define T_fn_8013A178_state_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x4]; \
    s32 f24; \
    u8 p28[0x28]; \
    f32 f50;
struct T_fn_8013A178_state { T_fn_8013A178_state_MEMBERS };
#define T_fn_8013A178_obj_MEMBERS \
    u8 p0[0x2B4]; \
    f32 f2B4;
struct T_fn_8013A178_obj { T_fn_8013A178_obj_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8013A178_state_2 T_fn_8013A178_state_2;
typedef struct T_fn_8013A178_obj_2 T_fn_8013A178_obj_2;
#define T_fn_8013A178_state_2_MEMBERS \
    u8 unused;
struct T_fn_8013A178_state_2 { T_fn_8013A178_state_2_MEMBERS };
#define T_fn_8013A178_obj_2_MEMBERS \
    u8 unused;
struct T_fn_8013A178_obj_2 { T_fn_8013A178_obj_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8013A178_state_3 T_fn_8013A178_state_3;
typedef struct T_fn_8013A178_obj_3 T_fn_8013A178_obj_3;
#define T_fn_8013A178_state_3_MEMBERS \
    u8 unused;
struct T_fn_8013A178_state_3 { T_fn_8013A178_state_3_MEMBERS };
#define T_fn_8013A178_obj_3_MEMBERS \
    u8 unused;
struct T_fn_8013A178_obj_3 { T_fn_8013A178_obj_3_MEMBERS };

extern void *lbl_804000F0[];
extern void *lbl_8040014C[];
extern void *lbl_804001A0[];
extern void *lbl_804001F4[];
extern void *lbl_80400248[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F453C(void);

M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80193B68();
extern void fn_80193BA8();
extern void fn_80193E5C();
extern void fn_80193E88();
extern void fn_80194D64();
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
extern void fn_801BE340();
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
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

typedef struct { s32 v[4]; } Vec4i_ED64;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
extern "C" s32 fn_801C113C(void *);

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(const void *, ...);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

static inline void Actor_SetF0F4(void *arg0, s32 x, s32 y) {
    ((Obj80400248 *)arg0)->fF0 = x;
    ((Obj80400248 *)arg0)->fF4 = y;
    ((Obj80400248 *)arg0)->fA4 |= 0x02000000;
    ((Obj80400248 *)arg0)->fB0 |= 0x40;
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_80194B70(void *);

M2C_UNK fn_80194C38(s32);

f32 fn_800B4758(s32);

M2C_UNK fn_80193BB0(void *);

M2C_UNK fn_80194C34(void *);

/* ---- moved from auto/text_8013843C.c (functions 0x801391B0-0x8013953C: same original file) ---- */
const f32 lbl_803BF4A8[6][4] = {
    { -300.0f, 6.0f, -360.0f, 0.0f },
    { -275.0f, 0.0f, -40.0f, 0.0f },
    { -90.0f, 40.0f, -210.0f, 0.0f },
    { -30.0f, 0.0f, 210.0f, 0.0f },
    { 270.0f, 0.0f, 120.0f, 0.0f },
    { 180.0f, -14.0f, -320.0f, 0.0f }
};

s32 fn_801391B0(S801391B0 *arg0, void *arg1) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BF4A8[][4];
    f32 r;
    u32 count;
    void **list;
    void **p;
    const f32 *region;
    void *obj;
    u32 i;
    u32 j;
    s32 found;

    r = arg0->f264;
    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    region = lbl_803BF4A8[0];
    for (i = 0; i < 6; i++) {
        found = 1;
        p = list;
        for (j = 0; j < count; j++, p++) {
            obj = *p;
            if (((T_fn_801391B0_obj *)obj)->f454 == 1
                && region[0] - r <= ((T_fn_801391B0_obj *)obj)->fBC
                && ((T_fn_801391B0_obj *)obj)->fBC <= region[0] + r
                && region[1] - r <= ((T_fn_801391B0_obj *)obj)->fC0
                && ((T_fn_801391B0_obj *)obj)->fC0 <= region[1] + r
                && region[2] - r <= ((T_fn_801391B0_obj *)obj)->fC4
                && ((T_fn_801391B0_obj *)obj)->fC4 <= region[2] + r) {
                found = 0;
                break;
            }
        }
        if (found != 0) {
            ((T_fn_8013A178_state *)arg1)->f0 = 0x2715;
            ((T_fn_8013A178_state *)arg1)->f4 = 0;
            ((T_fn_8013A178_state *)arg1)->f10 = region[0];
            ((T_fn_8013A178_state *)arg1)->f14 = region[1];
            ((T_fn_8013A178_state *)arg1)->f18 = region[2];
            ((T_fn_8013A178_state *)arg1)->f1C = region[3];
            ((T_fn_8013A178_state *)arg1)->f8 = 1;
            ((T_fn_8013A178_state *)arg1)->fC = 0;
            return 1;
        }
        region += 4;
    }
    return 0;
}
s32 fn_801392DC(S801392DC *arg0, void *arg1) {
u32 fn_800B4718(void *);
u32 fn_801CC50C(void *,s32,void *);
extern const f32 lbl_803BF4A8[][4];
s32 params[8]; void *objects[100];
void **p; u32 count,i,total; s32 flag; f32 *v; s32 index;
params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
params[6]=arg0->f90;
count=fn_801CC50C(objects,0x63,params);
p=objects; total=count;
for(i=0;i<total;p++,i++) {
flag=fn_801C113C(*p)==1;
if(flag) count--;
}
if(fn_800B4718((u8*)arg0->f238+0x7AC)>count){
((T_fn_8013A178_state *)arg1)->f0=0x65;
((T_fn_8013A178_state *)arg1)->f4=1;
index=fn_8039E1C8(6);
((T_fn_8013A178_state *)arg1)->f8=1;
v=(f32 *)lbl_803BF4A8[index];
((T_fn_8013A178_state *)arg1)->f10=lbl_803BF4A8[index][0];
((T_fn_8013A178_state *)arg1)->f14=lbl_803BF4A8[index][1];
((T_fn_8013A178_state *)arg1)->f18=lbl_803BF4A8[index][2];
((T_fn_8013A178_state *)arg1)->f1C=lbl_803BF4A8[index][3];
((T_fn_8013A178_state *)arg1)->fC=0;
return 1;
}
return 0;
}
s32 fn_8013940C(S801392DC *arg0, void *arg1) {
u32 fn_800B4718(void *);
u32 fn_801CC50C(void *,s32,void *);
extern const f32 lbl_803BF4A8[][4];
s32 params[8]; void *objects[100];
void **p; u32 count,i,total; s32 flag; s32 index;
params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
params[6]=arg0->f90;
count=fn_801CC50C(objects,0x63,params);
p=objects; total=count;
for(i=0;i<total;p++,i++) {
flag=fn_801C113C(*p)==0;
if(flag) count--;
}
if(fn_800B4718((u8*)arg0->f238+0x7B4)>count){
((T_fn_8013A178_state *)arg1)->f0=0x6A;
((T_fn_8013A178_state *)arg1)->f4=2;
index=fn_8039E1C8(6);
((T_fn_8013A178_state *)arg1)->f10=lbl_803BF4A8[index][0];
((T_fn_8013A178_state *)arg1)->f14=lbl_803BF4A8[index][1];
((T_fn_8013A178_state *)arg1)->f18=lbl_803BF4A8[index][2];
((T_fn_8013A178_state *)arg1)->f1C=lbl_803BF4A8[index][3];
((T_fn_8013A178_state *)arg1)->f8=0;
((T_fn_8013A178_state *)arg1)->fC=1;
return 1;
}
return 0;
}
/* ---- end of moved functions (pragma state balanced) ---- */

void *fn_8013953C(Obj80400248 *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_801A3E10();
    arg0->f10 = ((u8 *)lbl_80400248);
    arg0->f34 = ((u8 *)lbl_80400248) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 0x54);
    return arg0;
}

void fn_80139590(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma cplusplus on
extern "C" void fn_801395CC(Obj80406E20V *arg0) {
    extern s32 lbl_8056FFBC;
    s32 x;
    s32 y;

    if (arg0->m801C03C4() != 0 && ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f44 == 0) {
        x = ((Obj80400248 *)arg0)->fF0 + 0xB6;
        y = ((Obj80400248 *)arg0)->fF4;
        Actor_SetF0F4(arg0, x, y);
        if (x >= 0x10000) {
            Actor_SetF0F4(arg0, x - 0x10000, y);
        }
    }
}

#pragma cplusplus reset

void *fn_8013966C(Obj80400248 *arg0,s32 arg1,s32 arg2,s32 arg3){
void *fn_8001787C(s32);
void *fn_801398D4(Obj804001A0 *);
void *fn_80139FE8(Obj8040014C *);
M2C_UNK fn_80193AF0();

Obj803FF848 *p;
if(arg0->f4&0x40000000)return NULL;
switch(arg1){
case 5:p=fn_8001787C(0x68);if(p){
fn_80193AF0(p,arg0,arg1,arg2,arg3);
p->f10=((u8 *)lbl_804001F4);
p->f34=((u8 *)lbl_804001F4)+0x38;
}return p;
case 26:p=fn_8001787C(0x74);if(p)p=((void *(*)(void *, Obj80400248 *, s32, s32, s32))fn_801398D4)(p,arg0,arg1,arg2,arg3);return p;
case 21:p=fn_8001787C(0x74);if(p)p=((void *(*)(void *, Obj80400248 *, s32, s32, s32))fn_80139FE8)(p,arg0,arg1,arg2,arg3);return p;
}
return NULL;
}

void *fn_80139768(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_804000F0);
        temp_r3->f34 = ((u8 *)lbl_804000F0) + 0x38;
    }
    return temp_r3;
}

M2C_UNK fn_801397CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    void fn_80139814();

    fn_801BC2B8(arg0);
    if (arg1 == 0) {
        fn_80139814(arg0);
    }
}

void fn_80139814(Obj80400248 *arg0);
void fn_80139814(Obj80400248 *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    Obj8040014C_f4C_f21C *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    if (!(arg0->fAC & 1)) {
        if (arg0->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(arg0, 0x43);
            temp_r5 = arg0->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) temp_r5->f1C + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (((T_fn_80139814_var_r3 *)var_r3)->f9 == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = ((T_fn_80139814_var_r3 *)var_r3)->f4;
                }
            } else {
                var_r4 = 0;
            }
        }
        fn_801B3040(fn_801B3700(arg0, var_r4, 0x186A0, 0), arg0->f90, -1);
    }
}

#pragma cplusplus on
extern "C" void *fn_801398D4(Obj804001A0 *arg0) {

    M2C_UNK fn_80194B70(void *);
    s32 fn_80139E24(Obj804001A0 *, void *);
    void *fn_801B4334(void *, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 temp_r3;
    void *p;

    fn_80194B70(arg0);
    arg0->f10 = ((u8 *)lbl_804001A0);
    arg0->f34 = ((u8 *)lbl_804001A0) + 0x38;
    arg0->f64 = 0;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    temp_r3 = fn_80139E24(arg0, ((u8 *)lbl_804001A0) + 0x38);
    arg0->f70 = temp_r3;
    if (temp_r3 != 0) {
        p = fn_801B4334(arg0->f4C, 0x186A0);
        if (p != NULL) {
            ((R_fn_801B4334 *)p)->fE8 |= 8;
        }
        fn_801B1148((s32)arg0->f4C, 0x44, 0, -1);
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    } else {
        arg0->f64 = 3;
    }
    return arg0;
}
#pragma cplusplus reset

void fn_801399A4(Obj804001A0 *arg0) {
    s32 fn_8019F2;
    M2C_UNK fn_80194C34(void *);
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    if (arg0->f70 != 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, arg0->f6C);
        if (temp_r3 != 0) {
            fn_801B3A84(temp_r3, 0x2C24);
        }
    }
    fn_80194C34(arg0);
}

void fn_80139A00(Obj804001A0 *arg0) {
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_80194C38(s32);
    extern M2C_UNK lbl_8056FF88;
    extern void *lbl_8056FF68;
    R_fn_801B4334 *temp_r3;

    temp_r3 = (void *) fn_801B4334((s32)arg0->f4C, 0x186A0);
    if (temp_r3 != NULL) {
        temp_r3->fE8 &= ~8;
    }
    if (arg0->f70 != 0 && lbl_8056FF88 != 0
        && ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 != ((Obj80406808 *)arg0->f4C)->f454) {
        fn_8019C7D0((void *)lbl_8056FF88, ((Obj80406808 *)arg0->f4C)->f454, 0);
    }
    fn_80194C38((s32) arg0);
}

void fn_80139A8C(Obj804001A0 *arg0) {
M2C_UNK fn_80194C3C(void*); s32 fn_8019F284(s32,s32);
M2C_UNK fn_801B3A84(s32,s32); M2C_UNK fn_8016FB80(s32); M2C_UNK fn_8016F954(s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
extern void *lbl_8056FF68; extern s32 lbl_8056FF88;

Obj80406E20 *target; Obj80406808 *actor; void *entry; Obj803EC3F8 *table; S801B3040 *effect; u32 n; s32 data,pressed; f32 delta;
if(arg0->f4&0x40000000)return;
target=(void*)fn_8019F284(lbl_8056FFBC+0x64,arg0->f6C);
switch(arg0->f64){
case 0:
if(arg0->f68<100.0f){
if(lbl_8056FF40==0 || fn_80188764()==0)pressed=0;
else pressed=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x200020)!=0;
if(!pressed)break;
if(!(arg0->f68>=10.0f))break;
}
fn_801B3A84((s32)arg0->f4C,0x44);
#pragma cplusplus on
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
#pragma cplusplus reset
if(((T_lbl_8056FF68 *)lbl_8056FF68)->f8!=(u32)target->f454)fn_8019C7D0((void*)lbl_8056FF88,(u32)target->f454,0);
arg0->f64=1;
case 1:
if(target->f94==0x2715){
actor=arg0->f4C;
if(actor->f21C==0)data=0;
else{
n=fn_801B2D10(actor,0x46);table=actor->f21C;
if(n>=((Obj803EC3F8_f18 *)table->f18)->f8)entry=0;
else entry=(u8*)(void *)table->f1C+n*12;
if(entry){if(((T_fn_80139A8C_entry *)entry)->f9==0)data=0;else data=((T_fn_80139A8C_entry *)entry)->f4;}else data=0;
}
effect=fn_801B3700(target,data,0x2C24,1);
fn_801C8D28(target);fn_8039E270((u8*)effect+0x114,(u8*)target+0x150);
effect->fE8|=2;
}else{
actor=arg0->f4C;
if(actor->f21C==0)data=0;
else{
n=fn_801B2D10(actor,0x46);table=actor->f21C;
if(n>=((Obj803EC3F8_f18 *)table->f18)->f8)entry=0;
else entry=(u8*)(void *)table->f1C+n*12;
if(entry){if(((T_fn_80139A8C_entry *)entry)->f9<=1)data=0;else data=((T_fn_80139A8C_entry *)entry)->f4+12;}else data=0;
}
effect=fn_801B3700(target,data,0x2C24,1);
if((u32)__cntlzw(fn_801C113C(target))>>5){
#pragma cplusplus on
((V4*)((u8*)effect+0x14))->v03(0x3F2,1);
#pragma cplusplus reset
}else{fn_8016FB80(2);fn_8016F954(arg0->f6C);}
target->fB0&=~4;
fn_801B3040(effect,arg0->f6C,-1);
}
arg0->f68=0.0f;arg0->f64++;break;
case 2:
if(arg0->f68<60.0f){
if(lbl_8056FF40==0 || fn_80188764()==0)pressed=0;else pressed=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x200020)!=0;
if(!pressed)break;
}
arg0->f64++;
case 3:
target->fB0&=~4;fn_80194C3C(arg0);break;
}
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0xED00000)==0xED00000)delta=0.0f;
else delta=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f68+=delta;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80139E24(Obj804001A0 *arg0, void *arg1);
s32 fn_80139E24(Obj804001A0 *arg0, void *arg1) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    extern M2C_UNK lbl_8056FF88;
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    M2C_UNK fn_801CBE8C(s32);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_801CE0D8(s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    s32 out[3];
    Vec4f v;
    Vec4f t;
    Vec4f c;
    Obj80406808 *src;
    Obj80406808 *obj;
    s32 id;
    s32 flag;

    src = arg0->f4C;
    obj = fn_801C39F0(lbl_8056FF88 != 0 ? ((s32)((S8019C7D0 *)lbl_8056FF88)->f88) : 0,
                      src->f90, M2C_FIELD(src, s32 *, 0x4D0),
                      (s32)src->f4D4, (u8 *)src + 0x4DC, (u8 *)src + 0x4EC, -1);
    if (!obj) {
        return 0;
    }
    obj->fBC = M2C_FIELD(src, f32 *, 0x4DC);
    obj->fC0 = M2C_FIELD(src, f32 *, 0x4E0);
    obj->fC4 = src->f4E4;
    obj->fC8 = src->f4E8;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
    fn_801CAC58(obj);
    flag = fn_801C113C(obj) == 1;
    if (flag) {
        v = M2C_FIELD(obj, Vec4f *, 0x434);
        c.x = -v.x;
        c.y = -v.y;
        c.z = -v.z;
        c.w = v.w;
        t = c;
        v.x = t.x;
        v.y = t.y;
        v.z = t.z;
        v.w = t.w;
        fn_800B3EF0(out, v.x, v.y, v.z);
        obj->fF0 = out[1];
    }
    fn_801CBE8C((s32)obj);
    fn_801C8D28(obj);
    obj->fB0 |= 4;
    arg0->f6C = obj->f90;
    id = obj->f94;
    fn_8000ECA8("[SLG][Gene] Generate ok.(CharId=%d, Name=%s, UnitId=%d).", id, fn_801CE0D8(id), arg0->f6C);
    return 1;
}
#pragma global_optimizer reset
void * fn_80139FE8(Obj8040014C *arg0);
void *fn_80139FE8(Obj8040014C *arg0) {
    M2C_UNK fn_80192BB8();
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    
    Obj8040014C_f4C *temp_r31;
    Obj8040014C_f4C_f21C *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    fn_80192BB8();
    arg0->f10 = ((u8 *)lbl_8040014C);
    arg0->f34 = ((u8 *)lbl_8040014C) + 0x38;
    fn_801B3A84(arg0->f4C, 0x186A0);
    temp_r31 = (void *)arg0->f4C;
    if (temp_r31->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r31, 0x45);
        temp_r5 = temp_r31->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) temp_r5->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_80139FE8_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_80139FE8_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3040(fn_801B3700((void *) arg0->f4C, var_r4, 0x186A1, 0), ((Obj8040014C_f4C *)((void *) M2C_FIELD(arg0, void **, 0x4C)))->f90, -1);
    return arg0;
}

void fn_8013A0DC(Obj8040014C *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80192CA0(void *);

    fn_801B3A84(arg0->f4C, 0x186A1);
    fn_80192CA0(arg0);
}

s32 fn_8013A11C(s32 arg0, s32 arg1) {
    s32 fn_8013A178();
    s32 fn_801C8110();

    if ((arg1 == 9) && (fn_8013A178() == 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_8013A178(S8013A178 *arg0);
s32 fn_8013A178(S8013A178 *arg0) {
f32 fn_8039E128(f32);
f32 fn_800B4758(s32);
s32 fn_801391B0(S801391B0 *,void*);
s32 fn_801392DC(S801392DC *,void*);
s32 fn_8013940C(S801392DC *,void*);
void *fn_8016CD18(void*,s32);
s32 fn_801866F0(void*,s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
s32 fn_801CC868(s32,s32);
s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
s32 fn_801CC49C(void*,void*);
M2C_UNK fn_803A1240(void*,void*,void*);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
s32 fn_8039E1C8(s32);
extern s32 lbl_8056FFBC;extern s32 lbl_8056FF88;
extern void *lbl_8056FF68;

struct { s32 spec[8]; void *items[8]; } buf;
Vec4 e, d;
void *obj;
u8 *state;
f32 f30, f31, f1;
s32 r30, res, n;
u32 old;
f30 = fn_8039E128(1.0f);
f31 = fn_800B4758((s32)((u8*)((S8013A178_f4C *)arg0->f4C)->f238 + 0x7bc));
f1 = fn_800B4758((s32)((u8*)((S8013A178_f4C *)arg0->f4C)->f238 + 0x7c4));
state = (u8*)arg0->f4C + 0x4cc;
r30 = 1;
if (f30 <= f31) {
res = fn_801391B0(arg0->f4C,state);
r30 = 0;
} else if (f30 <= f31 + f1) {
res = fn_801392DC(arg0->f4C,state);
} else {
res = fn_8013940C(arg0->f4C,state);
}
if (res == 0) return 0;
if (r30 != 0) {
obj = fn_8016CD18(((T_lbl_8056FFBC *)lbl_8056FFBC)->f64, ((T_fn_8013A178_state *)state)->f0);
if (obj == 0) return 0;
M2C_FIELD(state,Vec4i_ED64*,0x30) = M2C_FIELD(obj,Vec4i_ED64*,0x294);
M2C_FIELD(state,Vec4i_ED64*,0x40) = M2C_FIELD(obj,Vec4i_ED64*,0x2a4);
((T_fn_8013A178_state *)state)->f50 = ((T_fn_8013A178_obj *)obj)->f2B4;
res = fn_801866F0(lbl_8056FF88 ? ((S8019C7D0 *)lbl_8056FF88)->f80 : 0, ((T_fn_8013A178_state *)state)->f8);
if (res == 0) return 0;
old = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
if (((u32)((T_fn_8013A178_state *)state)->f8) != old) fn_8019C7D0((void*)lbl_8056FF88, ((u32)((T_fn_8013A178_state *)state)->f8), 0);
res = ((s32 (*)(s32,void*,void*,void*,s32,s32,f32))fn_80142D94)(res, state+0x10, state+0x30, state+0x10, 1, fn_801CC868(((T_fn_8013A178_state *)state)->fC, ((T_fn_8013A178_state *)state)->f0), 1.1f);
if (((u32)((T_fn_8013A178_state *)state)->f8) != old) fn_8019C7D0((void*)lbl_8056FF88, old, 0);
if (res == 0) return 0;
}
if (((T_fn_8013A178_state *)state)->f0 == 0x65) {
buf.spec[0]=0; buf.spec[1]=0; buf.spec[2]=-1; buf.spec[3]=8;
buf.spec[4]=-1; buf.spec[5]=0; buf.spec[6]=-1; buf.spec[7]=4;
buf.spec[4]=((T_fn_8013A178_state *)state)->f8;
n = fn_801CC49C(buf.items, buf.spec);
if (n != 0) {
f32 x, z;
obj = buf.items[fn_8039E1C8(n)];
fn_803A1240(&d, (u8*)obj+0xbc, state+0x10);
e = d;
x = e.x;
z = e.z;
((T_fn_8013A178_state *)state)->f24 = fn_80381544(10430.378f * (f32) fn_8022457C(x, z));
}
}
return 1;
}

void fn_8013A438(Obj804001F4 *arg0) {
    M2C_UNK fn_80193BB0();
    fn_80193BB0();
    if ((s32) arg0->f60 == 2) {
        arg0->f60 = 3;
    }
}

M2C_UNK fn_8013A478(void *arg0, s32 arg1) {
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
M2C_UNK fn_8013A4F0(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013A560(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013A5D0(void *arg0, s32 arg1) {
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
void *fn_8013A640(void *arg0, s32 arg1) {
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
void fn_8013A6AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A478(void *, s32);
    fn_8013A478((void *)(arg0 - 0x34), arg1);
}
void fn_8013A6B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801397CC(s32, s32);
    fn_801397CC(arg0 - 0x34, arg1);
}
void fn_8013A6BC(s32 arg0) {
    M2C_UNK fn_8013A4F0();
    fn_8013A4F0(arg0 - 0x34);
}
void fn_8013A6C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A560(void *, s32);
    fn_8013A560((void *)(arg0 - 0x34), arg1);
}
void fn_8013A6CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A5D0(void *, s32);
    fn_8013A5D0((void *)(arg0 - 0x34), arg1);
}

void fn_8013A6D4(s32 arg0, s32 arg1) {
    void *fn_8013A640(void *, s32);
    fn_8013A640((char *) arg0 - 0x34, arg1);
}

void fn_8013A6DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013A74C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013A74C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013A74C(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013953C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    Obj8040014C_f4C_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

void *lbl_804000F0[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A640, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A6D4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_8013A11C, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_8040014C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A5D0, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8013A0DC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A6CC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_804001A0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A560, (void *)fn_80139A8C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801399A4, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A6C4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80139A00, (void *)fn_800F02DC };
void *lbl_804001F4[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A4F0, (void *)fn_8013A438, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80193E5C, (void *)fn_803ABC74, (void *)fn_80193E88, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80193B68, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A6BC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80193BA8, (void *)fn_800F02DC };
void *lbl_80400248[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A478, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80139590, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013A6AC, (void *)fn_800F0478, (void *)fn_8013A6B4, (void *)fn_801397CC, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_801395CC, (void *)fn_8013966C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80139768, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

