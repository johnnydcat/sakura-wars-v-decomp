/* Functions from 0x80137D1C to 0x8013843C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80137D1C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80137D1C_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_80137D1C_f21C *f21C;
typedef struct S_SelValue8013AC4C_80137D1C { S_SelValue8013AC4C_80137D1C_MEMBERS } S_SelValue8013AC4C_80137D1C;
/* S_SelectionIsInactive_80137D1C: first parameter of SelectionIsInactive */
#define S_SelectionIsInactive_80137D1C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S_SelectionIsInactive_80137D1C { S_SelectionIsInactive_80137D1C_MEMBERS } S_SelectionIsInactive_80137D1C;
/* Obj803FFDC0: vtable lbl_803FFDC0 (auto/text_80137D1C.c) */
#define Obj803FFDC0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj803FFDC0 { Obj803FFDC0_MEMBERS } Obj803FFDC0;
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S_SelValue8013AC4C_80137D1C_f21C S_SelValue8013AC4C_80137D1C_f21C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct S_SelValue8013AC4C_80137D1C_f21C_f18 S_SelValue8013AC4C_80137D1C_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S_SelValue8013AC4C_80137D1C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80137D1C_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_80137D1C_f21C { S_SelValue8013AC4C_80137D1C_f21C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3A0]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define S_SelValue8013AC4C_80137D1C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80137D1C_f21C_f18 { S_SelValue8013AC4C_80137D1C_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FFDC0[];
extern void *lbl_803FFE1C[];
extern void *lbl_803FFE48[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F055C(void);
void * fn_80137D60(s32 arg0);
M2C_UNK fn_80137E30(void *arg0, s32 arg1);
void fn_80137EB4(Obj803FFE1C *arg0);
s32 fn_80138240(s32 arg0, s32 arg1);
s32 fn_80138258(s32 arg0, s32 arg1);
s32 fn_80138270(Obj803FFDC0 *arg0, s32 arg1);
M2C_UNK fn_801382D0(void *arg0, s32 arg1);
void * fn_80138348(void *arg0, s32 arg1);
void fn_801383B4(s32 arg0, s32 arg1);
void fn_801383BC(s32 arg0, s32 arg1);
void fn_801383C4(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
void *lbl_803FFDC0[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80138348, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801383C4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80138270, (void *)fn_80138258, (void *)fn_80138240, (void *)fn_801C7CC8 };
void *lbl_803FFE1C[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80137E30, (void *)0x00000000, (void *)0x00000000, (void *)fn_801383BC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80137EB4, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FFE48[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801382D0, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801383B4, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80137D60, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);

extern T_lbl_8056FF40 *lbl_8056FF40;
extern T_lbl_8056FFC8 *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

s32 fn_8000D760(s32);

void *fn_8001787C(s32);

static inline bool SelectionIsInactive(void *obj) {
    return fn_801CC084(((S_SelectionIsInactive_80137D1C *)obj)->f94) == 0;
}

M2C_UNK fn_8000ECA8(void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B3A84(s32, s32);

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

f32 fn_800B4758(s32);

void *fn_80137D1C(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FFE48);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FFE48) + 0x38;
    return arg0;
}

void *fn_80137D60(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FFDC0);
        temp_r3->f34 = ((u8 *)lbl_803FFDC0) + 0x38;
    }
    return temp_r3;
}

typedef struct T_fn_80137DC4_arg0 {
    u8 pad0[0x38];
    f32 f38;
} T_fn_80137DC4_arg0;
void *fn_80137DC4(Obj803FFE1C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);

    fn_801474CC(arg0, arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803FFE1C);
    arg0->f14 = ((u8 *)lbl_803FFE1C) + 0xC;
    arg0->f34 = 0;
    ((T_fn_80137DC4_arg0 *)arg0)->f38 = 0.0f;
    fn_8000ECA8((void *)("[SLG][Think] Start Hell damage."));
    return arg0;
}

M2C_UNK fn_80137E30(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574(void *, s32);
    M2C_UNK fn_8000D810(void *);
    if (arg0 != NULL) {
        ((Obj803DF4E0 *)arg0)->f10 = ((u8 *)lbl_803FFE1C);
        ((Obj803DF4E0 *)arg0)->f14 = ((u8 *)lbl_803FFE1C) + 0xC;
        fn_8000ECA8((void *)("[SLG][Think] End Hell damage."), "[SLG][Think] Start Hell damage.", ((u8 *)lbl_803FFE1C));
        fn_80147574((void *)arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma push
typedef struct T_fn_80137EB4_deref_selected {
    u8 pad0[0x90];
    s32 f90;
} T_fn_80137EB4_deref_selected;

typedef struct T_fn_80137EB4_arg0 {
    u8 pad0[0x38];
    f32 f38;
} T_fn_80137EB4_arg0;
void fn_80137EB4(Obj803FFE1C *arg0) {
f32 fn_800B4758(s32);
M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
M2C_UNK fn_801B3688(s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
extern s32 lbl_8056FF88;extern s32 lbl_8056FFBC;

void **scan;
s32 *count;
void **selected;
u8 *stage;
u32 total;
u32 i;
u32 j;
void *owner;
void *actor;
f32 angle,delta;
s32 pressed;
s32 state=arg0->f34;
switch (state) {
default: goto update;
case 0:
fn_801A5B18(arg0->f2C,6,0,0,1,0.0f);
arg0->f34++;
case 1:
stage=(u8*)lbl_8056FFBC;
count=(s32*)(stage+0xbb4);
*--count=0;
selected=(void**)stage;
selected+=0x2ED;
total=((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->f3B4;
scan=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<total;scan++,i++) {
actor=*scan;
((Obj80406808 *)actor)->fA4&=~0x01000000;
owner=arg0->f2C;
if(owner!=actor && ((Obj80406808 *)owner)->f454==((Obj80406808 *)actor)->f454 && SelectionIsInactive(actor)) {
((Obj80406808 *)actor)->fA4|=0x01000000;
selected[*count]=actor;
(*count)++;
}
}
if(*count==0) {arg0->f34=4;goto update;}
actor=arg0->f2C;
fn_801BFED8(actor,((Obj80406808 *)actor)->f7E);
fn_801B1148(((s32)arg0->f2C),0x43,1,-1);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(12);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(16);
owner=lbl_8056FF88?((T_lbl_8056FF88 *)((void*)lbl_8056FF88))->f88:0;
if(!owner) return;
angle=-fn_800B4758(((Obj80406808 *)arg0->f2C)->f238+0x7ac);
for(j=0;j<(u32)*count;selected++,j++) {
fn_801AF724(owner,((Obj80406808 *)arg0->f2C)->f90,((T_fn_80137EB4_deref_selected *)(*selected))->f90,0,1,0.0f,angle,0.0f);
}
((Obj80406E20V *)arg0->f2C)->m801BE074(0x19,1,-1);
((T_fn_80137EB4_arg0 *)arg0)->f38=0.0f;
arg0->f34++;
case 2:
if(!fn_801B3688(((s32)arg0->f2C),0x43)) {
if(!(10.0f<=((T_fn_80137EB4_arg0 *)arg0)->f38)) goto update;
if(!lbl_8056FF40 || !fn_80188764()) pressed=0;
else pressed=(lbl_8056FF40->f80&0x200020)!=0;
if(!pressed) goto update;
}
((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x19);
fn_801B3A84(((s32)arg0->f2C),0x43);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(17);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(13);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(14);
arg0->f34++;
case 3:
if(((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->f10==2) goto update; /* goto ladder: a switch compiles to a different compare sequence */
arg0->f34++;
case 4:
arg0->f4|=0x08000000;
update:
if((lbl_8056FFC8->f5C->f18&0x0ed00000)==0x0ed00000) delta=0.0f;
else delta=lbl_8056FFC8->f50;
((T_fn_80137EB4_arg0 *)arg0)->f38+=delta;
}
}
#pragma pop

s32 fn_80138240(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80138258(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110((void *)arg0, arg1);
}

s32 fn_80138270(Obj803FFDC0 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80137DC4(Obj803FFE1C *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80137DC4((Obj803FFE1C *)temp_r3, (s32) temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_801382D0(void *arg0, s32 arg1) {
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
void *fn_80138348(void *arg0, s32 arg1) {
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
void fn_801383B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801382D0(void *, s32);
    fn_801382D0((void *)(arg0 - 0x34), arg1);
}

void fn_801383BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137E30(void *, s32);
    fn_80137E30((void *)(arg0 - 0x14), arg1);
}

void fn_801383C4(s32 arg0, s32 arg1) {
    void *fn_80138348(void *, s32);
    fn_80138348((char *) arg0 - 0x34, arg1);
}

void fn_801383CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013843C(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8013843C)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013843C(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80137D1C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_80137D1C_f21C *table;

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

} /* extern "C" */
