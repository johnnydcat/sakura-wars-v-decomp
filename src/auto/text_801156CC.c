/* Functions from 0x801156CC to 0x80115F28, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FC8AC: vtable lbl_803FC8AC (auto/text_801156CC.c) */
#define Obj803FC8AC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4C4]; \
    struct Obj803FC8AC_f4CC *f4CC;
typedef struct Obj803FC8AC { Obj803FC8AC_MEMBERS } Obj803FC8AC;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FC8AC_f4CC Obj803FC8AC_f4CC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define Obj803FC8AC_f4CC_MEMBERS \
    u8 p0[0x84]; \
    s16 f84;
struct Obj803FC8AC_f4CC { Obj803FC8AC_f4CC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x244]; \
    s32 f244; \
    s32 f248; \
    s32 f24C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
extern const f32 lbl_80572838;
extern const f32 lbl_8057283C;
extern const f32 lbl_80572840;
extern const f32 lbl_80572844;
extern const f32 lbl_80572848;
extern const f32 lbl_8057284C;

extern void *lbl_803FC858[];
extern void *lbl_803FC8AC[];

extern s32 lbl_8056FFBC;

typedef struct { s32 v[4]; } Vec4i_ED64;

typedef struct { s32 v[15]; } DirectionTable15860;
extern const Vec4i_ED64 lbl_803BCFB8;
extern const DirectionTable15860 lbl_803BCFC8;

extern s32 lbl_8056FF6C;

extern void *lbl_8056FFC8;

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

void fn_8039E9C0(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

void *fn_801156CC(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FC8AC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FC8AC) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

s32 fn_80115718(Obj803FC8AC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80115808();
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x80);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80115808(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_801157AC(Obj803FC8AC *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    Obj803FC8AC_f4CC *temp_r3;

    fn_801BC2B8();
    if (arg1 == 9) {
        temp_r3 = arg0->f4CC;
        if (temp_r3 != NULL) {
            temp_r3->f84 = 0x32;
            arg0->f4CC = NULL;
        }
    }
}

void * fn_80115808(Obj803FC858 *arg0);
void *fn_80115808(Obj803FC858 *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FC858);
    v = lbl_80572838;
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = v;
    arg0->f7C = 0;
    arg0->f78 = 0;
    return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80115860(Obj803FC858 *arg0) {
M2C_UNK fn_803ABC68(void *);
s32 fn_801B4334(s32,s32); M2C_UNK fn_8039E28C(void *);
void fn_8039E9C0(void *,void *,s32); M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_801B3040(void *,s32,s32); M2C_UNK fn_801B2D98(s32,s32,s32);
s32 fn_8036B1F4(s32,s32,s32,s32); M2C_UNK fn_8039E750(); M2C_UNK fn_8019F2E8();
extern void *lbl_8056FF68;
f32 matrix[12]; DirectionTable15860 table; Vec4i_ED64 input; f32 result[4];
S801B3040 *effect; s32 model; s32 *row; s32 chosen,created; f32 delta;
fn_803ABC68(arg0);
effect=(void*)fn_801B4334((s32)arg0->f4C,4);
if(arg0->f78==0 && effect) {
fn_8039E28C(matrix);
switch(((Obj80406808 *)arg0->f4C)->f94) {
case 4006: fn_8039E9C0(matrix,matrix,32768); break;
case 4007: fn_8039E9C0(matrix,matrix,24576); break;
case 4008: fn_8039E9C0(matrix,matrix,16384); break;
case 4009: fn_8039E9C0(matrix,matrix,8192); break;
case 4010: fn_8039E9C0(matrix,matrix,0); break;
case 4011: fn_8039E9C0(matrix,matrix,57344); break;
case 4012: fn_8039E9C0(matrix,matrix,49152); break;
case 4013: fn_8039E9C0(matrix,matrix,40960); break;
}
fn_801B3040(effect,((Obj80406E20 *)((Obj80406808 *)arg0->f4C)->f46C)->f90,-1);
fn_8039E270((u8*)effect+0x114,matrix);
effect->fE8|=2;
arg0->f78=1;
}
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) delta=lbl_80572838;
else delta=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f74+=delta;
if(arg0->f7C==0 && arg0->f74>lbl_8057283C) {
model=((Obj80406808 *)arg0->f4C)->f46C;
switch(((Obj80406808 *)arg0->f4C)->f94) {
case 4006: fn_801B2D98(model,57,1); fn_801B2D98(model,59,1); break;
case 4007: fn_801B2D98(model,53,1); fn_801B2D98(model,55,1); break;
case 4008: fn_801B2D98(model,49,1); fn_801B2D98(model,51,1); break;
case 4009: fn_801B2D98(model,45,1); fn_801B2D98(model,47,1); break;
case 4010: fn_801B2D98(model,41,1); fn_801B2D98(model,43,1); break;
case 4011: fn_801B2D98(model,69,1); fn_801B2D98(model,71,1); break;
case 4012: fn_801B2D98(model,65,1); fn_801B2D98(model,67,1); break;
case 4013: fn_801B2D98(model,61,1); fn_801B2D98(model,63,1); break;
}
input=lbl_803BCFB8;
fn_8039E750(result,fn_8036B1F4(((Obj80406E20 *)((Obj80406808 *)arg0->f4C)->f46C)->f1A8,0x48,0,0),&input);
table=lbl_803BCFC8;
if(result[2]<lbl_80572840) row=table.v;
else if(result[2]<lbl_80572844 && result[0]>lbl_80572848) row=table.v+7;
else if(result[0]>lbl_8057284C) row=table.v+6;
else if(result[2]>lbl_80572848 && result[0]>lbl_80572848) row=table.v+5;
else if(result[2]>lbl_8057284C) row=table.v+4;
else if(result[2]>lbl_80572848 && result[0]<lbl_80572844) row=table.v+3;
else if(result[0]<lbl_80572840) row=table.v+2;
else row=table.v+1;
chosen=row[((Obj80406808 *)arg0->f4C)->f94-0xFA6];
created=fn_8019F2E8(lbl_8056FFBC+0x64,chosen,0);
if(created) {
if(chosen>=0xFAE && chosen<=0xFB0) {
if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f24C=1;
((Obj80406808 *)arg0->f4C)->f4CC = created;
} else if(chosen>=0xFB1 && chosen<=0xFB4) {
if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f248=1;
((Obj80406808 *)arg0->f4C)->f4CC = created;
} else if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f244=1;
}
arg0->f7C=1;
}
}

M2C_UNK fn_80115DB8(void *arg0, s32 arg1);
M2C_UNK fn_80115E30(void *arg0, s32 arg1);
void fn_80115EA0(s32 arg0);
void fn_80115EA8(s32 arg0);
void fn_80115EB0(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);

extern void fn_80192CA0();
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
void *lbl_803FC858[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80115E30, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80115860, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80115EB0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FC8AC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80115DB8, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80115EA0, (void *)fn_800F0478, (void *)fn_80115EA8, (void *)fn_801157AC, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80115718, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

#pragma pop

M2C_UNK fn_80115DB8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80115E30(void *arg0, s32 arg1) {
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

void fn_80115EA0(s32 arg0) {
    M2C_UNK fn_80115DB8();
    fn_80115DB8(arg0 - 0x34);
}

void fn_80115EA8(s32 arg0) {
    void fn_801157AC();
    fn_801157AC(arg0 - 0x34);
}

void fn_80115EB0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80115E30(void *, s32);
    fn_80115E30((void *)(arg0 - 0x34), arg1);
}

void fn_80115EB8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80115F28();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_80115F28(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80115F28(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572838 = 0.0f;  /* 0x80572838 */
const f32 lbl_8057283C = 80.0f;  /* 0x8057283C */
const f32 lbl_80572840 = -0.899999976f;  /* 0x80572840 */
const f32 lbl_80572844 = -0.100000001f;  /* 0x80572844 */
const f32 lbl_80572848 = 0.100000001f;  /* 0x80572848 */
const f32 lbl_8057284C = 0.899999976f;  /* 0x8057284C */

/* data (moved from auto_data/rodata_803BC810.c) */
const Vec4i_ED64 lbl_803BCFB8 = { { 0, 0, -1082130432, 0 } };
const DirectionTable15860 lbl_803BCFC8 = { { 4019, 4016, 4018, 4015, 4017, 4014, 4020, 4000, 4019, 4016, 4018, 4015, 4017, 4014, 4020 } };
