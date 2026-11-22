/* Functions from 0x80133BF4 to 0x801341DC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406808.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80133DC0_temp { u8 p0[0x3B8]; s32 f3B8; } Vfn_80133DC0_temp;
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
/* Obj803DF4E0_f18: object pointed to by Obj803DF4E0.f18 (pointee struct, s52) */
#define Obj803DF4E0_f18_MEMBERS \
    u32 f0; \
    void *f4; \
    u32 f8; \
    u8 pC[0x8]; \
    void *f14;
typedef struct Obj803DF4E0_f18 { Obj803DF4E0_f18_MEMBERS } Obj803DF4E0_f18;
/* S_SelValue8013AC4C_80133BF4_f21C: object pointed to by S_SelValue8013AC4C_80133BF4.f21C (pointee struct, s52) */
#define S_SelValue8013AC4C_80133BF4_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_SelValue8013AC4C_80133BF4_f21C { S_SelValue8013AC4C_80133BF4_f21C_MEMBERS } S_SelValue8013AC4C_80133BF4_f21C;
/* S_SelValue8013AC4C_80133BF4: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80133BF4_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_80133BF4_f21C *f21C;
typedef struct S_SelValue8013AC4C_80133BF4 { S_SelValue8013AC4C_80133BF4_MEMBERS } S_SelValue8013AC4C_80133BF4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S_SelValue8013AC4C_80133BF4_f21C_f18 S_SelValue8013AC4C_80133BF4_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80133BF4_var_r3 T_fn_80133BF4_var_r3;
typedef struct T_fn_80133DC0_entry T_fn_80133DC0_entry;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct Obj803EC3F8 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S_SelValue8013AC4C_80133BF4_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80133BF4_f21C_f18 { S_SelValue8013AC4C_80133BF4_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80133BF4_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80133BF4_var_r3 { T_fn_80133BF4_var_r3_MEMBERS };
#define T_fn_80133DC0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80133DC0_entry { T_fn_80133DC0_entry_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FF710[];
extern void *lbl_803FF764[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_80133CBC(s32 arg0);
void fn_80133CF8(void *arg0);
void * fn_80133D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80133DC0(Obj803FF764 *arg0,s32 arg1);
void fn_80133F6C(Obj803FF710 *arg0);
M2C_UNK fn_8013406C(void *arg0, s32 arg1);
M2C_UNK fn_801340E4(void *arg0, s32 arg1);
void fn_80134154(s32 arg0);
void fn_8013415C(s32 arg0, s32 arg1);
void fn_80134164(s32 arg0);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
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
void *lbl_803FF710[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801340E4, (void *)fn_80133F6C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80134164, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FF764[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013406C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80133CF8, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80133CBC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80134154, (void *)fn_800F0478, (void *)fn_8013415C, (void *)fn_80133DC0, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80133D40, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

void *fn_80133BF4(Obj803FF764 *arg0) {
    
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    Obj803EC3F8 *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FF764);
    arg0->f34 = ((u8 *)lbl_803FF764) + 0x38;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= ((Obj803DF4E0_f18 *)temp_r5->f18)->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) (void *)temp_r5->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_80133BF4_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_80133BF4_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3700(arg0, var_r4, 0x186A0, 0);
    return arg0;
}

void fn_80133CBC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_80133CF8(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801B3F7C(void *, s32, void *);
    M2C_UNK fn_803ABC68(void *);

    fn_801C8D28(arg0);
    fn_801B3F7C(arg0, 0x186A0, (char *)arg0 + 0x150);
    fn_803ABC68(arg0);
}

void *fn_80133D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80133EE4();
    void *obj;

    if (arg1 == 0x15) {
        obj = fn_8001787C(0x78);
        if (obj != NULL) {
            return fn_80133EE4(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_80133DC0(Obj803FF764 *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8();
 M2C_UNK fn_801B3A84(s32,s32);
 s32 fn_801B4334(s32,s32);
 u32 fn_801B2D10(void *,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 extern s32 lbl_8056FFBC;
 Obj803EC3F8 *temp; void *entry;
 u32 index;
 s32 value;
 fn_801BC2B8(arg0,arg1);
 if(!(arg0->fAC&1)) {
 switch(arg1) {
 case 12:
 temp=((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->f68;
 if(temp && ((Vfn_80133DC0_temp *)temp)->f3B8==3) fn_801B3A84((s32)arg0,0x186A0);
 break;
 case 13:
 if(!fn_801B4334((s32)arg0,0x186A0)) {
 if(!arg0->f21C) value=0;
 else {
 index=fn_801B2D10(arg0,0x43);
 temp=arg0->f21C;
 if(index>=((Obj803DF4E0_f18 *)temp->f18)->f8) entry=NULL;
 else entry=(u8 *)(void *)temp->f1C+index*12;
 if(entry) {
 if(!((T_fn_80133DC0_entry *)entry)->f9) value=0;
 else value=((T_fn_80133DC0_entry *)entry)->f4;
 } else value=0;
 }
 fn_801B3700(arg0,value,0x186A0,0);
 }
 break;
 }
 }
}

void * fn_80133EE4(Obj803FF710 *arg0);
void *fn_80133EE4(Obj803FF710 *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    
    extern const f32 lbl_80572CB0;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FF710);
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = lbl_80572CB0;
    arg0->f48 |= 8;
    if ((s32)((Obj80406808 *)arg0->f4C)->fAC & 0x40) {
        arg0->f48 |= 0x10;
    } else {
        fn_801A1818(0x1F, 0, 1, -1, lbl_80572CB0);
    }
    return arg0;
}

void fn_80133F6C(Obj803FF710 *arg0) {
s32 fn_801B4334(s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
M2C_UNK fn_80192DD4(void *);
extern const u32 lbl_803BF2C0[];
extern const f32 lbl_80572CB0;extern const f32 lbl_80572CB4;extern const f32 lbl_80572CB8;extern const f32 lbl_80572CBC;
extern void *lbl_8056FFC8;
UnkVec4_1045 v;
R_fn_801B4334 *p; f32 t;
if(arg0->f74<lbl_80572CB4) {
p=(void *)fn_801B4334((s32)arg0->f4C,0x186A0);
if(!p) return;
t=arg0->f74*lbl_80572CB8+lbl_80572CB4;
v=(*(const UnkVec4_1045 *)lbl_803BF2C0);
p->fA4 = 1;
p->fB4 = t;
v.w=t;
p->fA8 = v.x;
p->fAC = v.y;
p->fB0 = v.z;
} else {
fn_801B3A84((s32)arg0->f4C,0x186A0);
fn_80192DD4(arg0);
}
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) t=lbl_80572CB0;
else t=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f74=lbl_80572CBC*t+arg0->f74;
}

M2C_UNK fn_8013406C(void *arg0, s32 arg1) {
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

M2C_UNK fn_801340E4(void *arg0, s32 arg1) {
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

void fn_80134154(s32 arg0) {
    M2C_UNK fn_8013406C();
    fn_8013406C(arg0 - 0x34);
}

void fn_8013415C(s32 arg0, s32 arg1) {
    void fn_80133DC0(Obj803FF764 *, s32);
    fn_80133DC0((void *)(arg0 - 0x34), arg1);
}

void fn_80134164(s32 arg0) {
    M2C_UNK fn_801340E4();
    fn_801340E4(arg0 - 0x34);
}

void fn_8013416C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801343E4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801343E4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801343E4(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80133BF4 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_80133BF4_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_80133BF4_f21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

/* data (moved from auto_data/rodata_803BEFD0.c) */
const u32 lbl_803BF2C0[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0
};

/* data (moved from auto_data/sdata2_80572CB0.c) */
const f32 lbl_80572CB0 = 0.0f;
const f32 lbl_80572CB4 = 1.0f;
const f32 lbl_80572CB8 = -1.0f;
const f32 lbl_80572CBC = 0.033333335f;
