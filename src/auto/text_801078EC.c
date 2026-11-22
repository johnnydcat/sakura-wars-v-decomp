/* Functions from 0x801078EC to 0x80108338, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FB2B8_f21C: object pointed to by Obj803FB2B8.f21C (pointee struct, s52) */
#define Obj803FB2B8_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct Obj803FB2B8_f21C { Obj803FB2B8_f21C_MEMBERS } Obj803FB2B8_f21C;
/* Obj803FB1F8: vtable lbl_803FB1F8 (auto/text_801078EC.c) */
#define Obj803FB1F8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj803FB1F8 { Obj803FB1F8_MEMBERS } Obj803FB1F8;
/* Obj803FB2B8: vtable lbl_803FB2B8 (auto/text_801078EC.c) */
#define Obj803FB2B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    void *f8C; \
    u8 p90[0x1C]; \
    u32 fAC; \
    u8 pB0[0x16C]; \
    struct Obj803FB2B8_f21C *f21C; \
    u8 p220[0x178]; \
    s32 *f398; \
    u8 p39C[0xD0]; \
    void *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803FB2B8 { Obj803FB2B8_MEMBERS } Obj803FB2B8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB2B8_f8C Obj803FB2B8_f8C;
typedef struct Obj803FB2B8_f21C_f18 Obj803FB2B8_f21C_f18;
typedef struct Obj803FB2B8_f46C Obj803FB2B8_f46C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_80107938_var_r3_2 T_fn_80107938_var_r3_2;
typedef struct T_fn_80107F04_actor T_fn_80107F04_actor;
#define Obj803FB2B8_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FB2B8_f8C { Obj803FB2B8_f8C_MEMBERS };
#define Obj803FB2B8_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FB2B8_f21C_f18 { Obj803FB2B8_f21C_f18_MEMBERS };
#define Obj803FB2B8_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FB2B8_f46C { Obj803FB2B8_f46C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    void *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_80107938_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80107938_var_r3_2 { T_fn_80107938_var_r3_2_MEMBERS };
#define T_fn_80107F04_actor_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80107F04_actor { T_fn_80107F04_actor_MEMBERS };
extern const f32 lbl_805726B8;
extern const f32 lbl_805726BC;
extern const f32 lbl_805726C0;

extern void *lbl_803FB1F8[];
extern void *lbl_803FB258[];
extern void *lbl_803FB2B8[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
s32 fn_80107938(Obj803FB2B8 *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_80107B44(s32 arg0, s32 arg1);
void fn_80107D78(Obj803FB258 *arg0);
void fn_80107F00(void);
void fn_80107F04(void *arg0,s32 arg1);
M2C_UNK fn_80108148(void *arg0, s32 arg1);
M2C_UNK fn_801081C0(void *arg0, s32 arg1);
s32 fn_80108230(void *arg0, s32 arg1);
void fn_801082A0(s32 arg0);
void fn_801082A8(s32 arg0, s32 arg1);
void fn_801082B0(s32 arg0);
void fn_801082B8(s32 arg0, s32 arg1);
void fn_801082C0(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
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
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FB1F8[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80108230, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80107F00, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801082B8, (void *)fn_8019A3D0, (void *)fn_801082C0, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80107F04 };
void *lbl_803FB258[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801081C0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80107D78, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_801082B0, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FB2B8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80108148, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801082A0, (void *)fn_800F0478, (void *)fn_801082A8, (void *)fn_80107B44, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80107938, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK fn_801AF97C(void *,s32);

u32 fn_801B2D10(void *, s32);


void *fn_801B3700(void *, s32, s32, s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

s32 fn_801C113C(void *);

static inline BOOL SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK fn_801B3A84(s32, s32);


extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

void *fn_801078EC(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB2B8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB2B8) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_80107938(Obj803FB2B8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80107C1C(Obj803FB2B8 *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80107D2C();
    void *fn_80107EBC();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    Obj803FB2B8_f21C *temp_r5;
    void *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj803FB2B8_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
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
                if (temp_r3 >= ((Obj803FB2B8_f21C_f18 *)temp_r5->f18)->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) temp_r5->f1C + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (((T_fn_80107938_var_r3_2 *)var_r3_2)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_80107938_var_r3_2 *)var_r3_2)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, ((Obj803FB2B8_f46C *)arg0->f46C)->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 4:
 if(((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->f68==arg0) fn_80107C1C(arg0);
 break;
case 9:
        var_r3 = (s32) fn_8001787C(0x74);
        if (var_r3 != 0) {
            return (s32) fn_80107D2C((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) fn_8001787C(0x88);
        if (var_r3 != 0) {
            return (s32) fn_80107EBC((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
 return 0;
}

M2C_UNK fn_80107B44(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;

    fn_801BC2B8((void *) arg0, arg1);
    if (arg1 == 0xF
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D5, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D6, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D7, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D8, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D9, 0) == 0) {
        ((Obj803FB2B8 *)arg0)->fAC |= 0x200;
    }
}

void fn_80107C1C(Obj803FB2B8 *arg0);
void fn_80107C1C(Obj803FB2B8 *arg0) {
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    void fn_8038DAB0(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    s32 obj;

    obj = *arg0->f398;
    if (obj != 0) {
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D5, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 0, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D6, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 1, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D7, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 2, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D8, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 3, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D9, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 4, 4);
        }
    }
}

void * fn_80107D2C(Obj803FB258 *arg0);
void *fn_80107D2C(Obj803FB258 *arg0) {
    M2C_UNK fn_801963BC(void *);

    fn_801963BC(arg0);
    arg0->f10 = ((u8 *)lbl_803FB258);
    arg0->f34 = ((u8 *)lbl_803FB258) + 0x38;
    arg0->f70 = 0;
    return arg0;
}

void fn_80107D78(Obj803FB258 *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_801B4074(s32,s32,s32,s32);
    extern s32 lbl_8056FFBC;
    s32 result;
    fn_8019667C(arg0);
    result = fn_801B4334((s32)arg0->f4C,0x2A94);
    if (arg0->f70==0 && result != 0) {
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D5,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x21,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D6,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x2C,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D7,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x37,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D8,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x42,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D9,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x4D,1);
        arg0->f70=1;
    }
}

void * fn_80107EBC(void *arg0);
void *fn_80107EBC(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB1F8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB1F8) + 0x38;
    return arg0;
}

void fn_80107F00(void) {
    M2C_UNK fn_803ABC68();

    fn_803ABC68();
}

void fn_80107F04(void *arg0,s32 arg1) {
 M2C_UNK fn_8019F2E8(s32, s32, s32);
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_801AF97C(void *,s32);
 extern s32 lbl_8056FFBC; extern s32 lbl_8056FF88;
 void *obj;
 void **list;
 void *actor;
 s32 count;
 s32 i;
 u8 *state;
 if(arg1==44) {
if(fn_8019F2E8(lbl_8056FFBC+100,2001,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,10,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2002,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,20,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2005,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,30,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2006,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,40,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2007,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,50,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2008,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,60,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2009,0)) fn_801B4074(((Obj803FB1F8 *)arg0)->f4C,22,70,1);
state=(u8*)lbl_8056FFBC;
 count=((T_lbl_8056FFBC *)state)->fBB0;
 list=(void**)(state+0xBB4);
 obj=lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88:0;
 if(obj) {
 fn_801AF97C(obj,0);
 for(i=0;i<count;list++,i++) {
 actor=*list;
 if(SelectionStateIs(actor,0)) fn_801AF724(obj,((Obj80406808 *)((Obj803FB1F8 *)arg0)->f4C)->f90,((T_fn_80107F04_actor *)actor)->f90,0,1,lbl_805726B8,lbl_805726BC,lbl_805726BC);
 else fn_801AF724(obj,((Obj80406808 *)((Obj803FB1F8 *)arg0)->f4C)->f90,((T_fn_80107F04_actor *)actor)->f90,0,1,lbl_805726C0,lbl_805726BC,lbl_805726BC);
 }
 }
 }
}

M2C_UNK fn_80108148(void *arg0, s32 arg1) {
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

M2C_UNK fn_801081C0(void *arg0, s32 arg1) {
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

s32 fn_80108230(void *arg0, s32 arg1) {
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

void fn_801082A0(s32 arg0) {
    M2C_UNK fn_80108148();
    fn_80108148(arg0 - 0x34);
}

void fn_801082A8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80107B44(s32, s32);
    fn_80107B44(arg0 - 0x34, arg1);
}

void fn_801082B0(s32 arg0) {
    M2C_UNK fn_801081C0();
    fn_801081C0(arg0 - 0x34);
}

void fn_801082B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80108230(void *, s32);
    fn_80108230((char *)arg0 - 0x34, arg1);
}

void fn_801082C0(s32 arg0, s32 arg1) {
    void fn_80107F04(void *, s32);
    fn_80107F04((u8 *)arg0 - 0x34, arg1);
}

void fn_801082C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80108338();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80108338(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80108338(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805726B8 = 31.0f;  /* 0x805726B8 */
const f32 lbl_805726BC = 0.0f;  /* 0x805726BC */
const f32 lbl_805726C0 = 35.0f;
