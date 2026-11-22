/* Functions from 0x801300FC to 0x801308FC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF070.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801300FC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801300FC_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_801300FC_f21C *f21C;
typedef struct S_SelValue8013AC4C_801300FC { S_SelValue8013AC4C_801300FC_MEMBERS } S_SelValue8013AC4C_801300FC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FF070_f4C Obj803FF070_f4C;
typedef struct S_SelValue8013AC4C_801300FC_f21C S_SelValue8013AC4C_801300FC_f21C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FF88_f8C T_lbl_8056FF88_f8C;
typedef struct Obj803FF070_f4C_f21C Obj803FF070_f4C_f21C;
typedef struct Obj803FF070_f4C_f21C_f18 Obj803FF070_f4C_f21C_f18;
typedef struct S_SelValue8013AC4C_801300FC_f21C_f18 S_SelValue8013AC4C_801300FC_f21C_f18;
typedef struct T_fn_80130624_var_r3 T_fn_80130624_var_r3;
typedef struct T_fn_80130624_temp_r26 T_fn_80130624_temp_r26;
typedef struct T_fn_80130624_entry T_fn_80130624_entry;
typedef struct T_fn_80130624_ctx T_fn_80130624_ctx;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    struct T_lbl_8056FF88_f8C *f8C; \
    u8 p90[0xC]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FF070_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x150]; \
    struct Obj803FF070_f4C_f21C *f21C; \
    u8 p220[0x18]; \
    void *f238; \
    u8 p23C[0x28]; \
    f32 f264; \
    u8 p268[0x13C]; \
    f32 f3A4;
struct Obj803FF070_f4C { Obj803FF070_f4C_MEMBERS };
#define S_SelValue8013AC4C_801300FC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_801300FC_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_801300FC_f21C { S_SelValue8013AC4C_801300FC_f21C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x3E4]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FF88_f8C_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    struct T_lbl_8056FF88_f8C *f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
struct T_lbl_8056FF88_f8C { T_lbl_8056FF88_f8C_MEMBERS };
#define Obj803FF070_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FF070_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FF070_f4C_f21C { Obj803FF070_f4C_f21C_MEMBERS };
#define Obj803FF070_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FF070_f4C_f21C_f18 { Obj803FF070_f4C_f21C_f18_MEMBERS };
#define S_SelValue8013AC4C_801300FC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_801300FC_f21C_f18 { S_SelValue8013AC4C_801300FC_f21C_f18_MEMBERS };
#define T_fn_80130624_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80130624_var_r3 { T_fn_80130624_var_r3_MEMBERS };
#define T_fn_80130624_temp_r26_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80130624_temp_r26 { T_fn_80130624_temp_r26_MEMBERS };
#define T_fn_80130624_entry_MEMBERS \
    u8 p0[0x3B0]; \
    s32 f3B0; \
    u8 p3B4[0x4]; \
    s32 f3B8;
struct T_fn_80130624_entry { T_fn_80130624_entry_MEMBERS };
#define T_fn_80130624_ctx_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80130624_ctx { T_fn_80130624_ctx_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FF070[];
extern void *lbl_803FF0D0[];
M2C_UNK fn_801C19C8(void *, s32);

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void * fn_80130160(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801301E0(Obj803FF0D0 *arg0);
void fn_80130404(Obj803FF070 *arg0, s32 arg1);
void fn_80130524(Obj803FF070 *arg0);
void fn_80130624(Obj803FF070 *arg0);
M2C_UNK fn_8013078C(void *arg0, s32 arg1);
M2C_UNK fn_80130804(void *arg0, s32 arg1);
void fn_80130874(s32 arg0);
void fn_8013087C(s32 arg0, s32 arg1);
void fn_80130884(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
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
void *lbl_803FF070[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80130804, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80130524, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013087C, (void *)fn_8019A3D0, (void *)fn_80130884, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80130624, (void *)fn_80130404 };
void *lbl_803FF0D0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013078C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80130874, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_801301E0, (void *)fn_80130160, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

void *fn_8001787C(s32);

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

typedef struct V_fn_801300FC_arg0 {
    u8 p0[0x4D0];
    f32 f4D0;
} V_fn_801300FC_arg0;
void *fn_801300FC(Obj803FF0D0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8039E1C8(M2C_UNK);
    f32 fn_8039E128(f32);
    
    extern const f32 lbl_80572C0C;
    extern const f32 lbl_80572C08;
    f32 temp_f1;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FF0D0);
    arg0->f34 = ((u8 *)lbl_803FF0D0) + 0x38;
    arg0->f4CC = ((s32 (*)(s32, u8 *)) fn_8039E1C8)(0x10000, ((u8 *)lbl_803FF0D0));
    temp_f1 = fn_8039E128(lbl_80572C0C);
    ((V_fn_801300FC_arg0 *)arg0)->f4D0 = lbl_80572C08 + temp_f1;
    return arg0;
}

void *fn_80130160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80130308();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0xAC);
        if (obj != NULL) {
            return fn_80130308(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

typedef struct V_fn_801301E0_arg0 {
    u8 p0[0x4D0];
    f32 f4D0;
} V_fn_801301E0_arg0;
void fn_801301E0(Obj803FF0D0 *arg0) {
    void *fn_8036B098(s32,s32);
    M2C_UNK fn_8036B10C(s32,s32,void *);
    s32 fn_80381544(f32);
    void fn_8039E9C0(void *,void *,s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C10;
    extern const f32 lbl_80572C14;
    M2C_UNK sp8[12];
    f32 var_f1;
    f32 var_f2;
    s32 temp_r3;
    s32 temp_r5;
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f2 = lbl_80572C10;
    } else {
        var_f2 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    temp_r3 = fn_80381544(lbl_80572C14 * (((V_fn_801301E0_arg0 *)arg0)->f4D0 * var_f2));
    temp_r5 = (s32)arg0->fB0;
    arg0->f4CC = (s32) (arg0->f4CC + temp_r3);
    if ((temp_r5 & 0x04000000) || ((temp_r5 & 0x20000000) && !(temp_r5 & 0x40000000))) {
        fn_8039E9C0(sp8, fn_8036B098(arg0->f1A8, 3), temp_r3);
        fn_8036B10C(arg0->f1A8, 3, sp8);
        return;
    }
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572C10;
    } else {
        var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    if (lbl_80572C10 != var_f1) {
        fn_8039E9C0(sp8, fn_8036B098(arg0->f1A8, 3), arg0->f4CC);
        fn_8036B10C(arg0->f1A8, 3, sp8);
    }
}

void * fn_80130308(Obj803FF070 *arg0);
void *fn_80130308(Obj803FF070 *arg0) {
M2C_UNK fn_8018C9F0(void *);
M2C_UNK fn_801C8D28(void *);
f32 fn_8039DF9C(f32, f32);

extern s32 lbl_8056FFBC;
extern const f32 lbl_80572C18;
extern const f32 lbl_80572C1C;
extern const f32 lbl_80572C20;
T_lbl_8056FFBC_fBB4 *obj; Obj803FF070_f4C *p; f32 d; f32 base;
fn_8018C9F0(arg0);
arg0->f10=((u8 *)lbl_803FF070);
arg0->f34=((u8 *)lbl_803FF070)+0x38;
p=arg0->f4C;
arg0->f48|=8;
obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
arg0->f8C=p->fBC;
arg0->f90=p->fC0;
arg0->f94=p->fC4;
arg0->f98=p->fC8;
arg0->f90+=lbl_80572C18;
fn_801C8D28(obj);
arg0->f9C=obj->f4AC;
p=arg0->f4C;
arg0->fA0=obj->f4B0;
arg0->fA4=obj->f4B4;
arg0->fA8=obj->f4B8;
d=fn_8039DF9C(obj->fBC-p->fBC,obj->fC4-p->fC4);
p=arg0->f4C;
base=p->f264;
arg0->f88=lbl_80572C20*(d/(p->f3A4-base))+lbl_80572C1C;
return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80130404(Obj803FF070 *arg0, s32 arg1) {
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 extern const f32 lbl_80572C10;
 extern const f32 lbl_80572C1C;
 extern const f32 lbl_80572C24;
 extern const f32 lbl_80572C28;
 extern const f32 lbl_80572C2C;
 extern const f32 lbl_80572C30;
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_8039E128(f32);
 f32 x;
 void *owner;
 T_lbl_8056FFBC_fBB4 *obj;
 s32 b,a;
 if(arg1==0x2C) {
 if(lbl_8056FF88) owner=((T_lbl_8056FF88 *)lbl_8056FF88)->f88; else owner=0;
 obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
 for(x=lbl_80572C1C;x<lbl_80572C30;x+=lbl_80572C1C) {
 b=obj->f90;
 a=((Obj803FF070_f4C *)arg0->f4C)->f90;
 fn_801AF724(owner,a,b,0,1,(lbl_80572C28*x+lbl_80572C24+fn_8039E128(lbl_80572C2C))-lbl_80572C1C,lbl_80572C10,lbl_80572C10);
 }
 }
}
#pragma global_optimizer reset

typedef struct V_fn_80130524_temp_r4 {
    u8 p0[0x50];
    f32 f50;
} V_fn_80130524_temp_r4;
void fn_80130524(Obj803FF070 *arg0) {
    extern M2C_UNK lbl_8056FF88;
    T_lbl_8056FF88_f8C *temp_r4;

    if (!(arg0->f5C >= arg0->f88)) {
        return;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        temp_r4 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f8C;
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = temp_r4->f50;
    temp_r4->f30 = (f32) arg0->f8C;
    temp_r4->f34 = (f32) arg0->f90;
    temp_r4->f38 = (f32) arg0->f94;
    temp_r4->f3C = (f32) arg0->f98;
    ((V_fn_80130524_temp_r4 *)temp_r4)->f50 = (f32) arg0->f8C;
    temp_r4->f54 = (f32) arg0->f90;
    temp_r4->f58 = (f32) arg0->f94;
    temp_r4->f5C = (f32) arg0->f98;
    temp_r4->f40 = (f32) arg0->f8C;
    temp_r4->f44 = (f32) arg0->f90;
    temp_r4->f48 = (f32) arg0->f94;
    temp_r4->f4C = (f32) arg0->f98;
    temp_r4->f6C = 1;
    temp_r4->f70 = (f32) arg0->f9C;
    temp_r4->f74 = (f32) arg0->fA0;
    temp_r4->f78 = (f32) arg0->fA4;
    temp_r4->f7C = (f32) arg0->fA8;
    temp_r4->f90 = (f32) arg0->f9C;
    temp_r4->f94 = (f32) arg0->fA0;
    temp_r4->f98 = (f32) arg0->fA4;
    temp_r4->f9C = (f32) arg0->fA8;
    temp_r4->f80 = (f32) arg0->f9C;
    temp_r4->f84 = (f32) arg0->fA0;
    temp_r4->f88 = (f32) arg0->fA4;
    temp_r4->f8C = (f32) arg0->fA8;
    temp_r4->fAC = 1;
}

void fn_80130624(Obj803FF070 *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    void *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    void *temp_r5;
    void *ctx;
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;
    u8 *entry;
    f32 argf;

    temp_r30 = arg0->f4C;
    offset = arg0->f60 + 0x1B;
    if (((Obj803FF070_f4C *)temp_r30)->f21C == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = ((Obj803FF070_f4C *)temp_r30)->f21C;
        if (temp_r3 >= ((Obj803FF070_f4C_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj803FF070_f4C_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_80130624_var_r3 *)var_r3)->f9 == 0) {
                var_r29 = 0;
            } else {
                var_r29 = ((T_fn_80130624_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        var_r27 = 0;
        temp_r28 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r28) {
            temp_r26 = *var_r30;
            obj = fn_801B3700(arg0->f4C, var_r29, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                fn_801B3040(obj, ((T_fn_80130624_temp_r26 *)temp_r26)->f90, -1);
            }
            var_r30++;
            var_r27++;
        }
        offset = arg0->f60;
        entry = (u8 *) ((Obj803FF070_f4C *)arg0->f4C)->f238 + (offset + 0xF) * 0xC;
        if (((T_fn_80130624_entry *)entry)->f3B0 >= 0) {
            ctx = (void *) lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f9C : NULL;
            argf = arg0->f88;
            fn_801A0C20(((T_fn_80130624_ctx *)ctx)->f4C, ((T_fn_80130624_entry *)entry)->f3B0, ((T_fn_80130624_entry *)entry)->f3B8, 0, -1, argf);
        }
    }
    fn_8018D578(arg0);
}

M2C_UNK fn_8013078C(void *arg0, s32 arg1) {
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

M2C_UNK fn_80130804(void *arg0, s32 arg1) {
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

void fn_80130874(s32 arg0) {
    M2C_UNK fn_8013078C();
    fn_8013078C(arg0 - 0x34);
}

void fn_8013087C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80130804(void *, s32);
    fn_80130804((void *)(arg0 - 0x34), arg1);
}

void fn_80130884(s32 arg0, s32 arg1) {
    void fn_80130404(Obj803FF070 *, s32);
    fn_80130404((void *)(arg0 - 0x34), arg1);
}

void fn_8013088C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801308FC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_801308FC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801308FC(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801300FC *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_801300FC_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_801300FC_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

/* data (moved from auto_data/sdata2_80572BA8.c) */
const f32 lbl_80572C08 = 40.0f;
const f32 lbl_80572C0C = 5.0f;
const f32 lbl_80572C10 = 0.0f;
const f32 lbl_80572C14 = 182.04445f;
const f32 lbl_80572C18 = 115.0f;
const f32 lbl_80572C1C = 1.0f;
const f32 lbl_80572C20 = 4.0f;
const f32 lbl_80572C24 = 7.0f;
const f32 lbl_80572C28 = 3.2857144f;
const f32 lbl_80572C2C = 2.0f;
const f32 lbl_80572C30 = 8.0f;
