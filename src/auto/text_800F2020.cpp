/* Functions from 0x800F2020 to 0x800F2BCC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803F8594.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406F80_f4C Obj80406F80_f4C;
typedef struct Obj80406F80_f4C_f21C Obj80406F80_f4C_f21C;
typedef struct Obj80406F80_f4C_f21C_f18 Obj80406F80_f4C_f21C_f18;
typedef struct Obj80406F80_f4C_f1A8 Obj80406F80_f4C_f1A8;
typedef struct T_fn_800F206C_var_r3_2 T_fn_800F206C_var_r3_2;
typedef struct T_fn_800F2194_arg0 T_fn_800F2194_arg0;
typedef struct T_fn_800F21D8_obj T_fn_800F21D8_obj;
typedef struct T_fn_800F2330_obj T_fn_800F2330_obj;
typedef struct T_fn_800F2414_arg1 T_fn_800F2414_arg1;
typedef struct T_fn_800F2414_entry T_fn_800F2414_entry;
typedef struct T_fn_800F2598_arg0 T_fn_800F2598_arg0;
typedef struct T_fn_800F283C_arg1 T_fn_800F283C_arg1;
typedef struct T_fn_800F283C_obj T_fn_800F283C_obj;
typedef struct T_fn_800F2930_arg0 T_fn_800F2930_arg0;
typedef struct T_fn_800F2940_arg1 T_fn_800F2940_arg1;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xD40]; \
    s32 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406F80_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1C]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    struct Obj80406F80_f4C_f1A8 *f1A8; \
    u8 p1AC[0x70]; \
    struct Obj80406F80_f4C_f21C *f21C;
struct Obj80406F80_f4C { Obj80406F80_f4C_MEMBERS };
#define Obj80406F80_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80406F80_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj80406F80_f4C_f21C { Obj80406F80_f4C_f21C_MEMBERS };
#define Obj80406F80_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406F80_f4C_f21C_f18 { Obj80406F80_f4C_f21C_f18_MEMBERS };
#define Obj80406F80_f4C_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406F80_f4C_f1A8 { Obj80406F80_f4C_f1A8_MEMBERS };
#define T_fn_800F206C_var_r3_2_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_800F206C_var_r3_2 { T_fn_800F206C_var_r3_2_MEMBERS };
#define T_fn_800F2194_arg0_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_800F2194_arg0 { T_fn_800F2194_arg0_MEMBERS };
#define T_fn_800F21D8_obj_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_fn_800F21D8_obj { T_fn_800F21D8_obj_MEMBERS };
#define T_fn_800F2330_obj_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
struct T_fn_800F2330_obj { T_fn_800F2330_obj_MEMBERS };
#define T_fn_800F2414_arg1_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_800F2414_arg1 { T_fn_800F2414_arg1_MEMBERS };
#define T_fn_800F2414_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F2414_entry { T_fn_800F2414_entry_MEMBERS };
#define T_fn_800F2598_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_800F2598_arg0 { T_fn_800F2598_arg0_MEMBERS };
#define T_fn_800F283C_arg1_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x400]; \
    s32 f4CC;
struct T_fn_800F283C_arg1 { T_fn_800F283C_arg1_MEMBERS };
#define T_fn_800F283C_obj_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4C]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_800F283C_obj { T_fn_800F283C_obj_MEMBERS };
#define T_fn_800F2930_arg0_MEMBERS \
    u8 p0[0x4CC]; \
    u32 f4CC;
struct T_fn_800F2930_arg0 { T_fn_800F2930_arg0_MEMBERS };
#define T_fn_800F2940_arg1_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_800F2940_arg1 { T_fn_800F2940_arg1_MEMBERS };

extern void *lbl_803F8498[];
extern void *lbl_803F84EC[];
extern void *lbl_803F8540[];
extern void *lbl_803F8594[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F0554(void);
s32 fn_800F206C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_800F2194(T_fn_800F2194_arg0 *arg0, s32 *arg1);
s32 fn_800F21A4(Obj803F8594 *arg0, s32 *arg1);
void fn_800F21D8(Obj803F8594 *arg0);
M2C_UNK fn_800F22C8(s32 arg0, s32 arg1);
void fn_800F23B8(Obj803F8594 *arg0);
void fn_800F2598(T_fn_800F2598_arg0 *arg0);
void fn_800F2724(Obj803F84EC *arg0);
void fn_800F2760(Obj803F84EC *arg0);
s32 fn_800F2820(Obj803F84EC *arg0);
void fn_800F292C(void);
s32 fn_800F2930(T_fn_800F2930_arg0 *arg0);
s32 fn_800F2940(Obj803F8594 *arg0, T_fn_800F2940_arg1 *arg1);
M2C_UNK fn_800F2970(void *arg0, s32 arg1);
s32 fn_800F29E8(void *arg0, s32 arg1);
void * fn_800F2A58(void *arg0, s32 arg1);
M2C_UNK fn_800F2AC4(void *arg0, s32 arg1);
void fn_800F2B34(s32 arg0);
void fn_800F2B3C(s32 arg0);
void fn_800F2B44(s32 arg0, s32 arg1);
void fn_800F2B4C(s32 arg0, s32 arg1);
void fn_800F2B54(s32 arg0);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
extern void fn_801BE33C();
extern void fn_801BE340();
extern void fn_801BF250();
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
void *lbl_803F8498[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2AC4, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B54, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F84EC[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2A58, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800F2760, (void *)fn_803ABC6C, (void *)fn_801BE33C, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F2724, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B4C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F292C, (void *)fn_800F2820 };
void *lbl_803F8540[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F29E8, (void *)fn_80197B48, (void *)fn_803ABC64, (void *)fn_8019862C, (void *)fn_803ABC6C, (void *)fn_80198658, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F2598, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B44, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80197A58, (void *)fn_800F02DC };
void *lbl_803F8594[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2970, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_800F21D8, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B34, (void *)fn_800F0478, (void *)fn_800F2B3C, (void *)fn_800F22C8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F206C, (void *)fn_801BF250, (void *)fn_800F23B8, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_800F2940, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F2930, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F2194, (void *)fn_800F21A4 };

extern s32 lbl_8056FFBC;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_801BE204(void *, void *);

M2C_UNK fn_801978CC(void *, void *);

static inline void ActorVt_v18(void *obj, s32 value) { ((Obj80406E20V *) obj)->m8019A3D0(value); }

static inline void ActorVt_v48(void *obj) { ((Obj80406E20V *) obj)->m801BFFF8(); }

M2C_UNK fn_801B2C3C(s32, s32, s32);

void *fn_800F2020(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F8594);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F8594) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_800F206C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F25D4(Obj803F84EC *arg0, void *arg1);
    void *fn_800F2414(Obj803F8540 *arg0,void *arg1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_800F283C(Obj803F8498 *arg0, T_fn_800F283C_arg1 *arg1, s32 unused2, s32 unused3, s32 unused4);
    extern s32 lbl_8056FFBC;
    s32 *temp_r3;
    s32 var_r0;
    s32 var_r3_2;
    void *p;

    switch (arg1) {
    case 14:
        temp_r3 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fD40;
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (temp_r3 != NULL) {
                var_r3_2 = *temp_r3;
            } else {
                var_r3_2 = 0;
            }
            if (((T_fn_800F206C_var_r3_2 *)var_r3_2)->f94 == 0x4E23) {
                p = fn_8001787C(0x64);
                if (p) {
                    p = ((void * (*)(void *, s32, s32, s32, s32))fn_800F25D4)(p, arg0, arg1, arg2, arg3);
                }
                return (s32) p;
            }
        }
        break;
    case 7:
        p = fn_8001787C(0x64);
        if (p) {
            p = fn_800F2414((Obj803F8540 *)p, (void *)arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = fn_8001787C(0x74);
        if (p) {
            p = fn_800F283C((Obj803F8498 *)p, (T_fn_800F283C_arg1 *)arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

s32 fn_800F2194(T_fn_800F2194_arg0 *arg0, s32 *arg1) {
    *arg1 = arg0->f4CC;
    return 4;
}

s32 fn_800F21A4(Obj803F8594 *arg0, s32 *arg1) {
    void fn_800F2330(Obj803F8594 *);
    s32 temp_r0;

    temp_r0 = *arg1;
    arg0->f4CC = temp_r0;
    if (temp_r0 >= 0) {
        fn_800F2330(arg0);
    }
    return 4;
}

typedef struct T800F21D8_e {
    s32 f0;
} T800F21D8_e;
void fn_800F21D8(Obj803F8594 *arg0) {
M2C_UNK fn_803ABC68(void *); s32 fn_8019F284(s32,s32);
M2C_UNK fn_801C8D28(void *); M2C_UNK fn_8036AF3C(s32,f32);
extern s32 lbl_8056FFBC;
s32 offset; u32 i; T_fn_800F21D8_obj *obj; s32 flagsB; s32 flagsA;
fn_803ABC68(arg0);
if(arg0->f4CC>=0) {
obj=(T_fn_800F21D8_obj *)(void *)fn_8019F284(lbl_8056FFBC+0x64,arg0->f4CC);
if(obj!=NULL) {
obj->fBC=arg0->fBC;
obj->fC0=arg0->fC0;
obj->fC4=arg0->fC4;
obj->fC8=arg0->fC8;
flagsA = obj->fA4|0x2000000;
obj->fA4=flagsA;
flagsB = obj->fB0|0x40;
obj->fB0=flagsB;
obj->fEC=arg0->fEC;
obj->fF0=arg0->fF0;
obj->fF4=arg0->fF4;
obj->fF8=arg0->fF8;
obj->fA4=flagsA;
obj->fB0=flagsB;
fn_801C8D28(obj);
for(i=0,offset=0;i<arg0->f1B0;offset+=12,i++)
fn_8036AF3C(((T800F21D8_e *)(arg0->f1AC+offset))->f0,arg0->f1C8);
}
}
}

#pragma push

M2C_UNK fn_800F22C8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);

    fn_801BC2B8(arg0);
    if (arg1 == 2 && ((Obj803F8594 *)arg0)->f3F8 == 7) {
        fn_801A5B18((void *) arg0, 6, 0, 0, 1, 0.0f);
    }
}

s32 fn_8019F284(s32, s32);
void fn_800F2330(Obj803F8594 *arg0) {
    extern s32 lbl_8056FFBC;
    Obj80406E20V *obj;

    if (arg0->f4CC >= 0) {
        obj = (Obj80406E20V *) fn_8019F284(lbl_8056FFBC + 0x64, arg0->f4CC);
        if (obj != NULL) {
            ((T_fn_800F2330_obj *)obj)->f54 &= ~0x10000;
            ((T_fn_800F2330_obj *)obj)->f54 &= ~2;
            obj->m801C01AC();
            ((Obj80406E20V *) arg0)->m801BFB38();
            arg0->f60 &= ~0x20;
        }
    }
}

#pragma pop

void fn_800F23B8(Obj803F8594 *arg0) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_801BFB38();
    f32 temp_f1;

    fn_801BFB38();
    if ((s32) arg0->f4CC >= 0) {
        temp_f1 = fn_800B4758(arg0->f238 + 0x7AC);
        arg0->f3D0 = (f32) (arg0->f3D0 * temp_f1);
        arg0->f3CC = (f32) (arg0->f3CC * temp_f1);
    }
}

void *fn_800F2414(Obj803F8540 *arg0,void *arg1, s32 unused2, s32 unused3, s32 unused4) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    void fn_80198684(void);
    
    void *owner;
    void *table;
    u32 index;
    s32 value;
    void *entry;
    S801B3040 *obj;
    fn_801978CC(arg0,arg1);
    arg0->f10=((u8 *)lbl_803F8540);
    arg0->f34=((u8 *)lbl_803F8540)+0x38;
    if(((T_fn_800F2414_arg1 *)arg1)->f4CC>=0) {
    owner=arg0->f4C;
    if(((Obj80406F80_f4C *)owner)->f21C==NULL) value=0;
    else {
    index=fn_801B2D10(owner,0x49);
    table=((Obj80406F80_f4C *)owner)->f21C;
    if(index>=((Obj80406F80_f4C_f21C *)table)->f18->f8) entry=NULL;
    else entry=(u8*)((Obj80406F80_f4C_f21C *)table)->f1C+index*12;
    if(entry) {
    if(((T_fn_800F2414_entry *)entry)->f9==0) value=0;
    else value=((T_fn_800F2414_entry *)entry)->f4;
    } else value=0;
    }
    obj=(S801B3040 *)fn_801B3700(arg0->f4C,value,0x4E20,0);
    if(obj) {
    fn_801B3040(obj,((Obj80406F80_f4C *)arg0->f4C)->f90,-1);
    obj->fE8|=1;
    fn_801B3630(obj,&fn_80198684);
    }
    }
    return arg0;
}

void *fn_800F252C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800F2598(T_fn_800F2598_arg0 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80197A08(void *);

    fn_801B3A84(arg0->f4C, 0x4E20);
    fn_80197A08(arg0);
}

void *fn_800F25D4(Obj803F84EC *arg0, void *arg1) {
    M2C_UNK fn_801B1148(s32,s32,s32,s32);
    M2C_UNK fn_801CBE8C(s32);
    extern s32 lbl_8056FFBC;
    Obj80406F80_f4C *p;
    void **list;
    fn_801BE204(arg0,arg1);
    arg0->f10 = ((u8 *)lbl_803F84EC);
    arg0->f34 = ((u8 *)lbl_803F84EC)+0x38;
    arg0->f60 = 0;
    fn_801B1148(((s32)((Obj80406F80 *)arg0)->f4C),0x48,0,-1);
    p = (Obj80406F80_f4C *)arg0->f4C;
    p->fB0 &= ~0x8000000;
    list = ((void **)((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40);
    if (list != NULL) p = (Obj80406F80_f4C *)*list; else p = (Obj80406F80_f4C *)NULL;
    p->fB0 |= 4;
    ((Obj80406808 *)arg1)->f4CC = p->f90;
    fn_801BFED8(arg1,0);
    fn_801CBE8C((s32)arg1);
    fn_800F2330((Obj803F8594 *)arg1);
    fn_801B2C3C((s32)arg1,0,0x43);
    fn_801B2C3C((s32)arg1,2,0x44);
    fn_801B2C3C((s32)arg1,9,0x44);
    fn_801B2C3C((s32)arg1,8,0x44);
    fn_801B2C3C((s32)arg1,3,0x45);
    fn_801B2C3C((s32)arg1,10,0x46);
    fn_801B2C3C((s32)arg1,12,0x47);
    ActorVt_v18(arg0->f4C,12);
    return arg0;
}

void fn_800F2724(Obj803F84EC *arg0) {
    M2C_UNK fn_801BE2D0();
    Obj80406F80_f4C *temp_r3;

    fn_801BE2D0();
    temp_r3 = (Obj80406F80_f4C *)arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
}

M2C_UNK fn_801BFC14(s32);
void fn_800F2760(Obj803F84EC *arg0) {
    void *owner;

    fn_803ABC68(arg0);
    switch (arg0->f60) {
    case 0:
        arg0->f60 = 1;
    case 1:
        owner = arg0->f4C;
        if ((((Obj80406F80_f4C *)owner)->f1A8->f48 == 0 ? 1 : ((Obj80406F80_f4C *)owner)->fB0 & 0x80000000) == 0) {
            break;
        }
        arg0->f60 = 2;
    case 2:
        ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0xD);
        fn_801BFC14(((s32)arg0->f4C));
        arg0->f4 |= 0x08000000;
        arg0->f60 += 1;
        break;
    }
}

s32 fn_800F2820(Obj803F84EC *arg0) {
    return arg0->f60 >= 2;
}

void *fn_800F283C(Obj803F8498 *arg0, T_fn_800F283C_arg1 *arg1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBE8C(s32);
    
    extern s32 lbl_8056FFBC;
    T_fn_800F283C_obj *obj;

    fn_80192BB8(arg0);
    arg0->f10 = ((u8 *)lbl_803F8498);
    arg0->f34 = ((u8 *)lbl_803F8498) + 0x38;
    if (arg1->f4CC >= 0) {
        obj = (T_fn_800F283C_obj *)(void *) fn_8019F284(lbl_8056FFBC + 0x64, arg1->f4CC);
        arg1->f4CC = -1;
        obj->fBC = arg1->fBC;
        obj->fC0 = arg1->fC0;
        obj->fC4 = arg1->fC4;
        obj->fC8 = arg1->fC8;
        obj->fA4 |= 0x2000000;
        obj->fB0 |= 0x40;
        fn_801CBE8C((s32) obj);
        obj->f54 |= 0x10002;
        fn_801C8D28(obj);
        ActorVt_v48(obj);
        obj->fB0 &= ~4;
    }
    return arg0;
}

void fn_800F292C(void) {

}

s32 fn_800F2930(T_fn_800F2930_arg0 *arg0) {
    return ((u32) arg0->f4CC >> 0x1FU) ^ 1;
}

s32 fn_800F2940(Obj803F8594 *arg0, T_fn_800F2940_arg1 *arg1) {
    s32 fn_801A7E28();

    if (arg0->f4CC >= 0) {
        return 0;
    }
    if (arg1->f94 == 0x4E23) {
        return 1;
    }
    return fn_801A7E28();
}

M2C_UNK fn_800F2970(void *arg0, s32 arg1) {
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

s32 fn_800F29E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void *fn_800F2A58(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_800F2AC4(void *arg0, s32 arg1) {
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

void fn_800F2B34(s32 arg0) {
    M2C_UNK fn_800F2970(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800F2970)(arg0 - 0x34);
}

void fn_800F2B3C(s32 arg0) {
    M2C_UNK fn_800F22C8(s32, s32);
    ((M2C_UNK (*)(s32))fn_800F22C8)(arg0 - 0x34);
}

void fn_800F2B44(s32 arg0, s32 arg1) {
    s32 fn_800F29E8(void *, s32);
    fn_800F29E8((char *) arg0 - 0x34, arg1);
}

void fn_800F2B4C(s32 arg0, s32 arg1) {
    void *fn_800F2A58(void *, s32);
    fn_800F2A58((void *) (arg0 - 0x34), arg1);
}

void fn_800F2B54(s32 arg0) {
    M2C_UNK fn_800F2AC4(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800F2AC4)(arg0 - 0x34);
}

void fn_800F2B5C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_800F2BCC(temp_r3, (long)arg0, arg1, arg2, arg3);
    }
}

void * fn_800F2BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

M2C_UNK fn_8036AF3C(s32, f32);

} /* extern "C" */
