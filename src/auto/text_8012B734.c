/* Functions from 0x8012B734 to 0x8012BCAC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/S801C1BB8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8012B734: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012B734_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_8012B734_f21C *f21C;
typedef struct S_SelValue8013AC4C_8012B734 { S_SelValue8013AC4C_8012B734_MEMBERS } S_SelValue8013AC4C_8012B734;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S_SelValue8013AC4C_8012B734_f21C S_SelValue8013AC4C_8012B734_f21C;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct S_SelValue8013AC4C_8012B734_f21C_f18 S_SelValue8013AC4C_8012B734_f21C_f18;
typedef struct T_fn_8012B734_table T_fn_8012B734_table;
typedef struct T_fn_8012B734_table_f18 T_fn_8012B734_table_f18;
typedef struct T_fn_8012B734_entry T_fn_8012B734_entry;
typedef struct T_fn_8012B734_p T_fn_8012B734_p;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x20]; \
    struct S801C1BB8 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S_SelValue8013AC4C_8012B734_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8012B734_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8012B734_f21C { S_SelValue8013AC4C_8012B734_f21C_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define S_SelValue8013AC4C_8012B734_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8012B734_f21C_f18 { S_SelValue8013AC4C_8012B734_f21C_f18_MEMBERS };
#define T_fn_8012B734_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8012B734_table_f18 *f18; \
    void *f1C;
struct T_fn_8012B734_table { T_fn_8012B734_table_MEMBERS };
#define T_fn_8012B734_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8012B734_table_f18 { T_fn_8012B734_table_f18_MEMBERS };
#define T_fn_8012B734_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8012B734_entry { T_fn_8012B734_entry_MEMBERS };
#define T_fn_8012B734_p_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
struct T_fn_8012B734_p { T_fn_8012B734_p_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FE6D0[];
M2C_UNK fn_801C19C8(void *, s32);

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
void fn_8012B8A0(s32 arg0);
void fn_8012B8DC(s32 arg0);
void fn_8012BA7C(Obj803FE6D0 *arg0, s32 arg1);
M2C_UNK fn_8012BBB4(void *arg0, s32 arg1);
void fn_8012BC2C(s32 arg0);
void fn_8012BC34(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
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
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FE6D0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012BBB4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_8012B8DC, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8012B8A0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012BC2C, (void *)fn_800F0478, (void *)fn_8012BC34, (void *)fn_8012BA7C, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

M2C_UNK fn_801B4214(s32, s32);
M2C_UNK fn_801B41DC(s32, s32);

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

void *fn_8012B734(void *arg0) {
M2C_UNK fn_801A3E10();
void fn_8012B93C(u8 *);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);

void *table,*entry,*p;
u32 index;
s32 value;
fn_801A3E10(arg0);
((Obj803FE6D0 *)arg0)->f10=((u8 *)lbl_803FE6D0);
((Obj803FE6D0 *)arg0)->f34=((u8 *)lbl_803FE6D0)+0x38;
((Obj803FE6D0 *)arg0)->f4CC=0;
if(!((Obj803FE6D0 *)arg0)->f21C) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=((Obj803FE6D0 *)arg0)->f21C;
if(index>=((T_fn_8012B734_table *)table)->f18->f8) entry=NULL;
else entry=(u8*)((T_fn_8012B734_table *)table)->f1C+index*12;
if(entry) {
if(!((T_fn_8012B734_entry *)entry)->f9) value=0;
else value=((T_fn_8012B734_entry *)entry)->f4;
} else value=0;
}
p=fn_801B3700(arg0,value,0x186A0,0);
((T_fn_8012B734_p *)p)->f110=0xBB8;
if(!((Obj803FE6D0 *)arg0)->f21C) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=((Obj803FE6D0 *)arg0)->f21C;
if(index>=((T_fn_8012B734_table *)table)->f18->f8) entry=NULL;
else entry=(u8*)((T_fn_8012B734_table *)table)->f1C+index*12;
if(entry) {
if(!((T_fn_8012B734_entry *)entry)->f9) value=0;
else value=((T_fn_8012B734_entry *)entry)->f4;
} else value=0;
}
p=fn_801B3700(arg0,value,0x186A0,0);
((T_fn_8012B734_p *)p)->f110=0xBB8;

fn_8012B93C(arg0);
return arg0;
}

void fn_8012B8A0(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_8012B8DC(s32 arg0) {
    s32 fn_8012BADC();
    M2C_UNK fn_801B41DC(s32, s32);
    M2C_UNK fn_801B4214(s32, s32);
    M2C_UNK fn_803ABC68();

    if (fn_8012BADC(arg0) != 0) {
        fn_801B4214(arg0, 0x186A0);
    } else {
        fn_801B41DC(arg0, 0x186A0);
    }
    fn_803ABC68(arg0);
}

void fn_8012B93C(u8 *arg0);
void fn_8012B93C(u8 *arg0) {
    extern s32 lbl_8056FFBC;
    
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    f32 mtx[3][4];
    f32 q[4];
    u8 *obj;
    u8 *data;
    u8 *mgr;
    s32 idx;

    idx = *(s32 *)(arg0 + 0x454);
    mgr = *(u8 **)(lbl_8056FFBC + 0x50);
    if (mgr != NULL) {
        data = *(u8 **)(mgr + 0x20) + idx * 0x17C;
    } else {
        data = NULL;
    }
    fn_8039E28C(mtx);
    obj = (u8 *)fn_801B4334((s32)arg0, 100000);
    if (obj != NULL) {
        q[0] = *(f32 *)(data + 0x4C);
        q[1] = *(f32 *)(data + 0x50);
        q[2] = *(f32 *)(data + 0x54);
        q[3] = *(f32 *)(data + 0x58);
        q[1] -= 0.2f * *(f32 *)(data + 0x6C);
        fn_8039E544(mtx, q);
        fn_8039E270(obj + 0x114, mtx);
        *(u32 *)(obj + 0xE8) |= 2;
        obj = (u8 *)fn_801B437C((s32)arg0);
        if (obj != NULL) {
            q[0] = *(f32 *)(data + 0x5C);
            q[1] = *(f32 *)(data + 0x60);
            q[2] = *(f32 *)(data + 0x64);
            q[3] = *(f32 *)(data + 0x68);
            q[1] += 0.2f * *(f32 *)(data + 0x6C);
            fn_8039E544(mtx, q);
            fn_8039E270(obj + 0x114, mtx);
            *(u32 *)(obj + 0xE8) |= 2;
        }
    }
}

void fn_8012BA7C(Obj803FE6D0 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0x49:
        arg0->f4CC = 1;
        break;
    case 0x4A:
        arg0->f4CC = 0;
        break;
    }
}

s32 fn_8012BADC(Obj803FE6D0 *arg0);
s32 fn_8012BADC(Obj803FE6D0 *arg0) {
    s32 fn_801C1BB8();
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    S801C1BB8 *p;
    T_lbl_8056FF88_f80 *q;
    s32 kind;

    if (arg0->f4CC != 0) {
        return 0;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        q = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
    } else {
        q = NULL;
    }
    if (q->f4C & 2) {
        return 0;
    }
    if (((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f44 != 0) {
        return 0;
    }
    p = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f68;
    if (p != NULL) {
        kind = p->f94;
        if (kind == 0x1B58) {
            if ((u32) (fn_801C1BB8(p) - 0xA) <= 1U) {
                return 0;
            }
        } else if (kind == 0x1B66) {
            if (p->f3F8 == 0x1A) {
                return 0;
            }
            if (fn_801C1BB8(p) == 0xA) {
                return 0;
            }
        }
    }
    return 1;
}

M2C_UNK fn_8012BBB4(void *arg0, s32 arg1) {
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

void fn_8012BC2C(s32 arg0) {
    M2C_UNK fn_8012BBB4();
    fn_8012BBB4(arg0 - 0x34);
}

void fn_8012BC34(s32 arg0, s32 arg1) {
    void fn_8012BA7C(Obj803FE6D0 *, s32);
    fn_8012BA7C((void *)(arg0 - 0x34), arg1);
}

void fn_8012BC3C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012BCAC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8012BCAC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8012BCAC(void *arg0);

void *fn_801B437C(s32 a);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012B734 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8012B734_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8012B734_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

