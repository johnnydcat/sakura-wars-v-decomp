/* Functions from 0x800F2BCC to 0x800F2FF8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
#include "cls/Obj80406F80.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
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

extern void *lbl_803F8678[];
extern void *lbl_803F86CC[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F2C30(Obj803F86CC *arg0);
void * fn_800F2D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800F2E48(Obj80406F80 *arg0);
M2C_UNK fn_800F2E90(void *arg0, s32 arg1);
M2C_UNK fn_800F2F08(void *arg0, s32 arg1);
void fn_800F2F78(s32 arg0);
void fn_800F2F80(s32 arg0);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80197A58();
extern void fn_80197B48();
extern void fn_8019862C();
extern void fn_80198658();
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
extern void fn_801BE340();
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
void *lbl_803F8678[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2F08, (void *)fn_80197B48, (void *)fn_803ABC64, (void *)fn_8019862C, (void *)fn_803ABC6C, (void *)fn_80198658, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F2E48, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2F80, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80197A58, (void *)fn_800F02DC };
void *lbl_803F86CC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2E90, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2F78, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F2C30, (void *)fn_800F2D58, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

f32 fn_8039E128(f32);

extern T_lbl_8056FFC8 *lbl_8056FFC8;

M2C_UNK fn_801978CC();

void *fn_8001787C(s32);

M2C_UNK fn_80197A08(void *);

typedef struct T_fn_800F2BCC_arg0 {
    u8 pad0[0x4D0];
    f32 f4D0;
} T_fn_800F2BCC_arg0;
void *fn_800F2BCC(Obj803F86CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8039E1C8(M2C_UNK);
    f32 fn_8039E128(f32);
    
    extern const f32 lbl_805723F4;
    extern const f32 lbl_805723F0;
    f32 temp_f1;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803F86CC);
    arg0->f34 = ((u8 *)lbl_803F86CC) + 0x38;
    arg0->f4CC = ((s32 (*)(s32, u8 *)) fn_8039E1C8)(0x10000, ((u8 *)lbl_803F86CC));
    temp_f1 = fn_8039E128(lbl_805723F4);
    ((T_fn_800F2BCC_arg0 *)arg0)->f4D0 = lbl_805723F0 + temp_f1;
    return arg0;
}

typedef struct T_fn_800F2C30_arg0 {
    u8 pad0[0x4D0];
    f32 f4D0;
} T_fn_800F2C30_arg0;
void fn_800F2C30(Obj803F86CC *arg0) {
void *fn_8036B098(void *, s32);
M2C_UNK fn_8036B10C(s32, s32, void *);
s32 fn_80381544(f32);
void fn_8039E9C0(void *, void *, s32);
extern T_lbl_8056FFC8 *lbl_8056FFC8;
extern f32 lbl_805723F8;extern f32 lbl_805723FC;
M2C_UNK sp8[12];
f32 var_f1, var_f2;
s32 temp_r3, temp_r5;
if ((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000U) var_f2=lbl_805723F8;
else var_f2=lbl_8056FFC8->f50;
temp_r3=fn_80381544(lbl_805723FC*(((T_fn_800F2C30_arg0 *)arg0)->f4D0*var_f2));
temp_r5=(s32)arg0->fB0;
arg0->f4CC+=temp_r3;
if((temp_r5&0x04000000)||((temp_r5&0x20000000)&&!(temp_r5&0x40000000))){
fn_8039E9C0(sp8,fn_8036B098((void *)arg0->f1A8, 2),temp_r3);
fn_8036B10C(arg0->f1A8,2,sp8);
}else{
if ((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000U) var_f1=lbl_805723F8;
else var_f1=lbl_8056FFC8->f50;
if(lbl_805723F8!=var_f1){
fn_8039E9C0(sp8,fn_8036B098((void *)arg0->f1A8, 2),arg0->f4CC);
fn_8036B10C(arg0->f1A8,2,sp8);
}}
}

void *fn_800F2D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F2DD8(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 7) {
        obj = fn_8001787C(0x64);
        if (obj != NULL) {
            return fn_800F2DD8(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

typedef struct T_fn_800F2DD8_arg0 {
    u8 pad0[0x4C];
    Obj80406E20V * f4C;
} T_fn_800F2DD8_arg0;
void *fn_800F2DD8(T_fn_800F2DD8_arg0 *arg0) {

    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F8678);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F8678) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    arg0->f4C->m801BE074(2, 1, -1);
    return arg0;
}

void fn_800F2E48(Obj80406F80 *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(2);
    fn_80197A08(arg0);
}

M2C_UNK fn_800F2E90(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F2F08(void *arg0, s32 arg1) {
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

void fn_800F2F78(s32 arg0) {
    M2C_UNK fn_800F2E90(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800F2E90)(arg0 - 0x34);
}

void fn_800F2F80(s32 arg0) {
    M2C_UNK fn_800F2F08(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800F2F08)(arg0 - 0x34);
}

void fn_800F2F88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2FF8(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_800F2FF8)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F2FF8(void *arg0);

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

/* .sdata2 805723F0-80572400 */
#pragma explicit_zero_data on
extern const f32 lbl_805723F0 = 40.0f;
extern const f32 lbl_805723F4 = 5.0f;
__declspec(section ".sdata2") f32 lbl_805723F8 = 0.0f;
__declspec(section ".sdata2") f32 lbl_805723FC = 182.044449f;

} /* extern "C" */
