/* Functions from 0x800EF448 to 0x800F0508, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80409F88.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj804070A8.h"
#include "cls/Obj804013B8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelectionIsInactive_800EF448: first parameter of SelectionIsInactive */
#define S_SelectionIsInactive_800EF448_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S_SelectionIsInactive_800EF448 { S_SelectionIsInactive_800EF448_MEMBERS } S_SelectionIsInactive_800EF448;
/* Obj803BC1E0: vtable lbl_803BC1E0 (auto/text_800EF448.c) */
#define Obj803BC1E0_MEMBERS
typedef struct Obj803BC1E0 { u8 unused; } Obj803BC1E0;
/* Obj803F7A30: vtable lbl_803F7A30 (auto/text_800EF448.c) */
#define Obj803F7A30_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj803F7A30 { Obj803F7A30_MEMBERS } Obj803F7A30;
/* Obj803F7B0C: vtable lbl_803F7B0C (auto/text_800EF448.c) */
#define Obj803F7B0C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4C]; \
    s32 f54; \
    u8 p58[0x38]; \
    s32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    u8 pB0[0xF4]; \
    f32 f1A4; \
    u8 p1A8[0x4]; \
    u8 *f1AC; \
    s32 f1B0; \
    u8 p1B4[0x14]; \
    f32 f1C8; \
    u8 p1CC[0x50]; \
    void *f21C; \
    u8 p220[0x44]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    u32 f454; \
    u8 p458[0x74]; \
    s32 f4CC; \
    s32 f4D0; \
    void *f4D4;
typedef struct Obj803F7B0C { Obj803F7B0C_MEMBERS } Obj803F7B0C;
#include "cls/Obj80406808.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803F7B0C_f21C Obj803F7B0C_f21C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803F7AB8_f4C Obj803F7AB8_f4C;
typedef struct Obj803F7B0C_f21C_f18 Obj803F7B0C_f21C_f18;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_800EF8B8_var_r3_2 T_fn_800EF8B8_var_r3_2;
typedef struct T_fn_800EFDBC_temp_r27_2 T_fn_800EFDBC_temp_r27_2;
typedef struct T_fn_800F0188_temp_r3 T_fn_800F0188_temp_r3;
typedef struct T_fn_800F0230_arg0 T_fn_800F0230_arg0;
typedef struct T_fn_800F02F4_arg0 T_fn_800F02F4_arg0;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct Obj80406808 *f68; \
    u8 p6C[0x348]; \
    s32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803F7B0C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F7B0C_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803F7B0C_f21C { Obj803F7B0C_f21C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    u8 p8C[0x10]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x30]; \
    s32 f3C; \
    u8 p40[0x200]; \
    s32 f240;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803F7AB8_f4C_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
struct Obj803F7AB8_f4C { Obj803F7AB8_f4C_MEMBERS };
#define Obj803F7B0C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F7B0C_f21C_f18 { Obj803F7B0C_f21C_f18_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_800EF8B8_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800EF8B8_var_r3_2 { T_fn_800EF8B8_var_r3_2_MEMBERS };
#define T_fn_800EFDBC_temp_r27_2_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct T_fn_800EFDBC_temp_r27_2 { T_fn_800EFDBC_temp_r27_2_MEMBERS };
#define T_fn_800F0188_temp_r3_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_800F0188_temp_r3 { T_fn_800F0188_temp_r3_MEMBERS };
#define T_fn_800F0230_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800F0230_arg0 { T_fn_800F0230_arg0_MEMBERS };
#define T_fn_800F02F4_arg0_MEMBERS \
    u8 p0[0x454]; \
    s32 f454;
struct T_fn_800F02F4_arg0 { T_fn_800F02F4_arg0_MEMBERS };
extern const void *const lbl_803BC1E0[];
extern const u8 lbl_803BC218[];

extern void *lbl_803F7A30[];
extern void *lbl_803F7A8C[];
extern void *lbl_803F7AB8[];
extern void *lbl_803F7B0C[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void *fn_800EF734(s32 arg0);
void *fn_800EF800(Obj803F7B0C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_800EF894(Obj803F7B0C *arg0);
void fn_800EF8B8(Obj803F7B0C *arg0);
void fn_800EFD40(Obj803F7B0C *arg0);
void *fn_800F0188(void *arg0, s32 arg1);
void fn_800F0230(T_fn_800F0230_arg0 *arg0);
void fn_800F0240(void);
s32 fn_800F0244(s32 arg0, s32 arg1);
s32 fn_800F025C(s32 arg0, s32 arg1);
s32 fn_800F0274(Obj803F7A30 *arg0, s32 arg1);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(T_fn_800F02F4_arg0 *arg0);
void fn_800F0310(void);
s32 fn_800F0314(void *arg0, s32 arg1);
s32 fn_800F038C(void *arg0, s32 arg1);
void *fn_800F03FC(void *arg0, s32 arg1);
void fn_800F0468(s32 arg0, s32 arg1);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
void fn_800F0480(s32 arg0, s32 arg1);
void fn_800F0488(s32 arg0, s32 arg1);
void fn_800F0490(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_801BC2B8(s32);
M2C_UNK fn_801BC388(s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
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
void *lbl_803F7A30[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F03FC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0490, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F0274, (void *)fn_800F025C, (void *)fn_800F0244, (void *)fn_801C7CC8 };
void *lbl_803F7A8C[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0188, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0488, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F0230, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803F7AB8[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F038C, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0480, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F7B0C[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0314, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_800EF8B8, (void *)fn_801A5624, (void *)fn_800EFD40, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0468, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800EF800, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800EF734, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800EF894 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

static inline bool SelectionIsInactive(S_SelectionIsInactive_800EF448 *obj) {
    return fn_801CC084(obj->f94) == 0;
}

extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800EF448(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E57D4(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x5A8);
    if (temp_r3 != 0) {
        fn_800E57D4(temp_r3, arg0);
    }
}

void fn_800EF488(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E728C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x274);
    if (temp_r3 != 0) {
        fn_800E728C(temp_r3, arg0);
    }
}

void fn_800EF4C8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E22D4(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x544);
    if (temp_r3 != 0) {
        fn_800E22D4(temp_r3, arg0);
    }
}

void fn_800EF508(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800EE378(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x6F8);
    if (temp_r3 != 0) {
        fn_800EE378(temp_r3, arg0);
    }
}

void fn_800EF548(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E6A88(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x330);
    if (temp_r3 != 0) {
        fn_800E6A88(temp_r3, arg0);
    }
}

void fn_800EF588(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E85D8(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800E85D8(obj, arg0);
    }
}

s32 fn_800EF5C8(void *arg0, s32 arg1) {
    typedef struct {
        s32 id;
        s32 (*func)(void *, s32);
    } MsgEntry;

    const MsgEntry *entry;

    for (entry = ((const MsgEntry *)lbl_803BC1E0); entry->id != -1; entry++) {
        if (entry->id == arg1) {
            return entry->func(arg0, arg1);
        }
    }
    return 0;
}

void fn_800EF600(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800EF670();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_800EF670(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800EF670(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7B0C);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7B0C) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    *(s32 *)((char *)arg0 + 0x4D0) = 0;
    return arg0;
}

void *fn_800EF6C0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_80174E6C((char *)arg0 + 0x2E0, -1);
        fn_8019A2F0((char *)arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800EF734(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);

    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803F7A30);
        temp_r3->f34 = ((u8 *)lbl_803F7A30) + 0x38;
    }
    return temp_r3;
}

void *fn_800EF798(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800EF800(Obj803F7B0C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800EFFD0(Obj803F7AB8 *, void *, s32, s32, s32);
    void *obj;

    if (arg1 == 0x15) {
        if (arg0->f4CC == 0) {
            arg0->f4CC = 4;
        }
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            obj = fn_800EFFD0(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

s32 fn_800EF894(Obj803F7B0C *arg0) {
    if (arg0->fAC & 1) {
        arg0->f4CC = 4;
        arg0->f4D4 = 0;
    }
    return 0;
}

void fn_800EF8B8(Obj803F7B0C *arg0) {
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
void fn_801BFED8(void *,s16);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
s32 fn_801866F0(void *,s32);
s32 fn_80142D94(void *,Vec4 *,void *,s32,s32,s32,s32,s32,s32,s32,f32);
M2C_UNK fn_801A5B18(void *,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);

M2C_UNK fn_801AF86C(s32,s32,s32,f32);
M2C_UNK fn_8036AF3C(s32,f32);
void *fn_800EFDBC(Obj803F7B0C *);
extern void *lbl_8056FF68;

f32 vec[4];
void *effect;
s32 projection;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r31;
    s32 var_r29_2;
    s32 var_r3;
    void *manager;
    s32 var_r3_3;
    s32 var_r4;
    u32 temp_r3_2;
    s32 var_r29;
    void *temp_r29;
    Obj80406808 *temp_r31;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;
    void *temp_r5;
    void *var_r3_2;

    fn_803ABC68(arg0);
    if (!(arg0->f4 & 0x40000000) && ((s32) arg0->f4CC != 4)) {
        var_r31 = 0U;
        var_r29 = 0;
        while (var_r31 < (u32) arg0->f1B0) {
            fn_8036AF3C(*(s32 *)(arg0->f1AC + var_r29), arg0->f1C8);
            var_r29 += 0xC;
            var_r31 += 1;
        }
        temp_r0 = arg0->f4CC;
        temp_r31 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        switch (temp_r0) {                          /* irregular */
        case 0:
            if ((temp_r31 != NULL) && ((s32) temp_r31->f3F8 == 7) && (temp_r3 = fn_800EFDBC(arg0), arg0->f4D4 = temp_r3, ((temp_r3 == NULL) == 0))) {
                manager = (void *)lbl_8056FFBC;
                var_r3 = 0;
                if (((s32) ((T_lbl_8056FFBC *)manager)->f4 != 0) || ((s32) ((T_lbl_8056FFBC *)manager)->f8 != 0)) {
                    var_r3 = 1;
                }
                if (var_r3 == 0) {
                    ((T_lbl_8056FFBC *)manager)->f8 = 1;
                    arg0->f4CC = 1;
                case 1:
                    if ((void *) arg0->f21C == NULL) {
                        var_r4 = 0;
                    } else {
                        temp_r3_2 = fn_801B2D10(arg0, 0x44);
                        temp_r5 = arg0->f21C;
                        if (temp_r3_2 >= (u32) ((Obj803F7B0C_f21C *)temp_r5)->f18->f8) {
                            var_r3_2 = NULL;
                        } else {
                            var_r3_2 = ((Obj803F7B0C_f21C *)temp_r5)->f1C + (temp_r3_2 * 0xC);
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) ((T_fn_800EF8B8_var_r3_2 *)var_r3_2)->f9 == 0) {
                                var_r4 = 0;
                            } else {
                                var_r4 = ((T_fn_800EF8B8_var_r3_2 *)var_r3_2)->f4;
                            }
                        } else {
                            var_r4 = 0;
                        }
                    }
                    if ((effect=fn_801B3700(arg0, var_r4, 0x4E20, 0)) != 0) {
                        fn_801B3040(effect,arg0->f90, -1);
                        arg0->f4CC = 2;
                        arg0->f4D0 = 0;
                        temp_r3_3 = ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C;
                        if (temp_r3_3 != NULL) {
                            fn_801A0C20(((T_lbl_8056FF88_f9C *)temp_r3_3)->f48, 0x35, 1, 1, -1, 0.0f);
                        }
                    case 2:
                        temp_r0_2 = arg0->f4D0 + 1;
                        arg0->f4D0 = temp_r0_2;
                        if (temp_r0_2 == 0xA) {
                            #pragma cplusplus on
((ActorVt *)arg0)->v18(0xC);
#pragma cplusplus reset
                            arg0->f1A4 = (f32) 0.0f;
                            if ((void *) lbl_8056FF88 != NULL) {
                                var_r29_2 = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
                            } else {
                                var_r29_2 = 0;
                            }
                            temp_r4 = arg0->f90;
                            fn_801AF86C(var_r29_2, temp_r4, temp_r4, 0.0f);
                            arg0->fA4 = (s32) (arg0->fA4 | 0x8000);
                            fn_801AF724((void*)var_r29_2, arg0->f90, M2C_FIELD(arg0->f4D4,s32*,0x90), 0, 1, 0.0f, fn_801AFD10((void*)var_r29_2, arg0, arg0->f4D4, 0, 0, 1), 0.0f);
                            temp_r3_4 = arg0->f4D4;
                            M2C_FIELD(temp_r3_4,s32*,0xA4) = (s32) (M2C_FIELD(temp_r3_4,s32*,0xA4) | 0x8000);
                            temp_r4_2 = M2C_FIELD(arg0->f4D4,s32*,0x94);
                            if (temp_r4_2 == 0x4E26) {
                                if ((s32) lbl_8056FF6C == 0) {
                                    ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 0;
                                }
                            } else {
                                if ((s32) lbl_8056FF6C == 0) {
                                    ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = temp_r4_2;
                                }
                                if (M2C_FIELD(arg0->f4D4,s32*,0xAC) & 0x400) {
                                    arg0->f54 = (s32) (arg0->f54 & 0xFFFEFFFF);
                                    #pragma cplusplus on
((ActorVt *)arg0)->v49();
#pragma cplusplus reset
                                    if ((void *) lbl_8056FF88 != NULL) {
                                        var_r3_3 = ((T_lbl_8056FF88 *)lbl_8056FF88)->f80;
                                    } else {
                                        var_r3_3 = 0;
                                    }
                                    temp_r29 = arg0->f4D4;
                                    projection=fn_801866F0((void*)var_r3_3, M2C_FIELD(temp_r29,s32*,0x454));
                                    ((s32 (*)(s32,void*,s32,void*,s32,s32,f32))fn_80142D94)(projection,vec, M2C_FIELD(temp_r29,s32*,0x238) + 0x294, (u8*)arg0 + 0xBC, 0, 0, 1.10000002f);
                                    temp_r3_5 = arg0->f4D4;
                                    M2C_FIELD(temp_r3_5,f32*,0xBC) = vec[0];
                                    M2C_FIELD(temp_r3_5,f32*,0xC0) = vec[1];
                                    M2C_FIELD(temp_r3_5,f32*,0xC4) = vec[2];
                                    M2C_FIELD(temp_r3_5,f32*,0xC8) = vec[3];
                                    M2C_FIELD(temp_r3_5,s32*,0xA4) = (s32) (M2C_FIELD(temp_r3_5,s32*,0xA4) | 0x02000000);
                                    M2C_FIELD(temp_r3_5,s32*,0xB0) = (s32) (M2C_FIELD(temp_r3_5,s32*,0xB0) | 0x40);
                                    fn_801CAC58(arg0->f4D4);
                                    temp_r3_6 = arg0->f4D4;
                                    M2C_FIELD(temp_r3_6,f32*,0xDC) = (f32) M2C_FIELD(temp_r3_6,f32*,0xBC);
                                    M2C_FIELD(temp_r3_6,f32*,0xE0) = (f32) M2C_FIELD(temp_r3_6,f32*,0xC0);
                                    M2C_FIELD(temp_r3_6,f32*,0xE4) = (f32) M2C_FIELD(temp_r3_6,f32*,0xC4);
                                    M2C_FIELD(temp_r3_6,f32*,0xE8) = (f32) M2C_FIELD(temp_r3_6,f32*,0xC8);
                                    fn_801CBE8C((s32)arg0->f4D4);
                                }
                            }
                            if ((s32) lbl_8056FF6C == 0) {
                                ((T_lbl_8056FF68 *)lbl_8056FF68)->f3C = 0;
                            }
                            fn_801BFED8(temp_r31, 0);
                            fn_801CBE8C((s32)temp_r31);
                        }
                        if ((s32) arg0->f4D0 > 0x3C) {
                            arg0->f4CC = 3;
                            ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 0;
                            if (temp_r31 != NULL) {
                                fn_801A5B18(temp_r31, 6, 0, 0, 1, 0.0f);
                            }
                            #pragma cplusplus on
((ActorVt *)arg0)->v18(0xD);
#pragma cplusplus reset
                            #pragma cplusplus on
((ActorVt *)arg0)->v18(0xE);
#pragma cplusplus reset
                            return;
                        }
                    }
                }
            }
            break;
        case 3:
            if ((s32) ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
                arg0->f4CC = 4;
                arg0->f4D4 = NULL;
            }
            break;
        }
    }
}

void fn_800EFD40(Obj803F7B0C *arg0) {
    M2C_UNK fn_801A5778(void *);
    M2C_UNK fn_8036AF3C(s32, f32);
    s32 off;
    u32 i;

    if (!(((u32)arg0->f4) & 0x40000000)) {
        for (i = 0, off = 0; i < ((u32)arg0->f1B0); off += 0xC, i++) {
            fn_8036AF3C(*(s32 *) (arg0->f1AC + off), arg0->f1C8);
        }
        fn_801A5778(arg0);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800EFDBC(Obj803F7B0C *arg0) {
    s32 fn_800A8A70(void *,u32);
s32 fn_800A8AD0(void *,void *,u32,s32);
void *fn_8018667C(s32,s32);
M2C_UNK fn_8019F2E8();
M2C_UNK fn_801C8D28(void *);
s32 fn_801CC084(s32);
s32 fn_803767F0(void *,s32);
f32 fn_80377728(void *,void *);
extern M2C_UNK lbl_8056FFBC;extern M2C_UNK lbl_8056FF88; extern void *lbl_8056FF68;

    u8 sp8[0x28];
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    s32 var_r3;
    s32 inactive;
    void *var_r6;
    void *var_r6_2;
    S_SelectionIsInactive_800EF448 *temp_r27;
    u32 var_r26;
    u32 temp_r25;
    void *temp_r27_2;
    s32 var_r25;
    void *temp_r31;
    void **var_r30;
    s32 temp_r29;
    void *temp_r4;

    temp_r31 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    var_r30 = (void **)((u8*)lbl_8056FFBC + 0x228);
    temp_r29 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
    if ((void *) lbl_8056FF88 != 0) {
        var_r3 = (s32) ((void *)((T_lbl_8056FF88 *)lbl_8056FF88)->f80);
    } else {
        var_r3 = 0;
    }
    temp_r27_2 = fn_8018667C(var_r3, 0);
    temp_r25 = ((T_fn_800EFDBC_temp_r27_2 *)temp_r27_2)->f30;
    var_r26 = 0U;
for (;var_r26<temp_r25;var_r26++) {
    if (fn_800A8A70((u8*)temp_r27_2 + 0x14, var_r26) & 0x02000000) {
        temp_r4 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        if (temp_r4 != 0) {
            var_r6 = (u8*) ((T_lbl_8056FFBC_f50 *)temp_r4)->f20 + (((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C);
        } else {
            var_r6 = 0;
        }
        if (fn_800A8AD0((u8*)temp_r27_2 + 0x14, &sp8, var_r26, (s32)(var_r6 ? (u8*)var_r6+0xD0 : 0)) != 0) {
            fn_801C8D28(arg0);
            if (fn_803767F0((u8*)arg0 + 0x244, (s32)&sp8) != 0) {
                return (void*)fn_8019F2E8((u8*)lbl_8056FFBC + 0x64, 0x4E26, 0);
            }
        }

    }
}
        temp_f31 = 1.20000005f;
        var_r25 = 0;
for (; var_r25 < temp_r29; var_r30++, var_r25++) {
        temp_r27 = *var_r30;
        if (((u32) M2C_FIELD(temp_r27, u32 *, 0x454) == (u32) arg0->f454) && ((inactive = SelectionIsInactive(temp_r27)) != 0 || ((s32) temp_r27->f94 == 0x4E25)) && (((u32) (fn_801CC084(temp_r27->f94) == 0) != 1) || (temp_r27 == temp_r31) || (arg0 == temp_r31)) && (((s32) ((Obj80406808 *)temp_r31)->f94 != 0x75) || (arg0 == temp_r31)) && (M2C_FIELD(temp_r27, u32 *, 0x54) & 0x10000)) {
            fn_801C8D28(temp_r27);
            fn_801C8D28(arg0);
            temp_f1 = arg0->f264;
            temp_f30 = temp_f1 + M2C_FIELD(temp_r27, f32 *, 0x264);
            if (fn_80377728((u8*)arg0 + 0xBC, (u8*)temp_r27 + 0xBC) < (temp_f31 + temp_f30)) {
                return temp_r27;
            }
        }
}
return 0;

}
#pragma global_optimizer reset
void *fn_800EFFD0(Obj803F7AB8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = ((u8 *)lbl_803F7AB8);
    arg0->f34 = ((u8 *)lbl_803F7AB8) + 0x38;
    if (((Obj803F7AB8_f4C *)arg0->f4C)->fAC & 0x40) {
        arg0->f48 |= 0x18;
    }
    return arg0;
}

void *fn_800F0030(void *arg0, s32 arg1) {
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

void *fn_800F009C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_800F0104(Obj803F7A8C *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803F7A8C);
    arg0->f14 = ((u8 *)lbl_803F7A8C) + 0xC;
    arg0->f0 = 0x4349445A;
    arg0->f34 = 0;
    M2C_FIELD(fn_800A6B60(), s32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8((void *)lbl_803BC218);
    return (M2C_UNK) arg0;
}

void *fn_800F0188(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);

    void *temp_r3;

    if (arg0 != NULL) {
        ((Obj803F7A8C *)arg0)->f10 = ((u8 *)lbl_803F7A8C);
        ((Obj803F7A8C *)arg0)->f14 = ((u8 *)lbl_803F7A8C) + 0xC;
        fn_801B3A84(((s32)((Obj803DF4E0 *)arg0)->f2C), 0x4E20);
        temp_r3 = fn_800A6B60();
        ((T_fn_800F0188_temp_r3 *)temp_r3)->f18 &= 0xF10F7FFF;
        fn_8000ECA8((char *)lbl_803BC218 + 0x27);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800F0230(T_fn_800F0230_arg0 *arg0) {
    arg0->f4 = (s32) (arg0->f4 | 0x08000000);
}

void fn_800F0240(void) {

}

s32 fn_800F0244(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_800F025C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_800F0274(Obj803F7A30 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_800F0104(Obj803F7A8C *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x38);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return fn_800F0104(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

void fn_800F02D4(void) {

}

void fn_800F02D8(void) {

}

s32 fn_800F02DC(void) {
    return 1;
}

s32 fn_800F02E4(void) {
    return 0;
}

s32 fn_800F02EC(void) {
    return 0;
}

s32 fn_800F02F4(T_fn_800F02F4_arg0 *arg0) {
    extern void *lbl_8056FF68;
    return arg0->f454 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
}

void fn_800F0310(void) {

}

s32 fn_800F0314(void *arg0, s32 arg1) {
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

s32 fn_800F038C(void *arg0, s32 arg1) {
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

void *fn_800F03FC(void *arg0, s32 arg1) {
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
void fn_800F0468(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F0314(void *, s32);
    fn_800F0314((void *)(arg0 - 0x34), arg1);
}

void fn_800F0470(s32 arg0) {
    M2C_UNK fn_801BC2B8(s32);
    fn_801BC2B8(arg0 - 0x34);
}

void fn_800F0478(s32 arg0) {
    M2C_UNK fn_801BC388(s32);
    fn_801BC388(arg0 - 0x34);
}

void fn_800F0480(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F038C(void *, s32);
    fn_800F038C((void *)(arg0 - 0x34), arg1);
}

void fn_800F0488(s32 arg0, s32 arg1) {
    void *fn_800F0188(void *, s32);
    fn_800F0188((char *) arg0 - 0x14, arg1);
}

void fn_800F0490(s32 arg0, s32 arg1) {
    void *fn_800F03FC(void *, s32);
    fn_800F03FC((void *) (arg0 - 0x34), arg1);
}

void fn_800F0498(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0508();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0508(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F0508(void *arg0);

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

M2C_UNK fn_801AF86C(s32, s32, s32, f32);
/* M2C_UNK fn_801C19C8(void *, s32); */

M2C_UNK fn_8036AF3C(s32, f32);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* .rodata 803BC1E0-803BC268 */
const void *const lbl_803BC1E0[14] = {
    0, &fn_800EF448, (void *)1, &fn_800EF488,
    (void *)2, &fn_800EF4C8, (void *)3, &fn_800EF508,
    (void *)4, &fn_800EF548, (void *)5, &fn_800EF588,
    (void *)0xFFFFFFFF, 0
};
const u8 lbl_803BC218[80] = {
    0x5B, 0x53, 0x4C, 0x47, 0x5D, 0x5B, 0x54, 0x68, 0x69, 0x6E, 0x6B, 0x5D, 0x20, 0x53, 0x74, 0x61,
    0x72, 0x74, 0x20, 0x44, 0x6F, 0x75, 0x6B, 0x6F, 0x6B, 0x75, 0x20, 0x49, 0x20, 0x43, 0x75, 0x73,
    0x74, 0x6F, 0x6D, 0x20, 0x31, 0x2E, 0, 0x5B, 0x53, 0x4C, 0x47, 0x5D, 0x5B, 0x54, 0x68, 0x69,
    0x6E, 0x6B, 0x5D, 0x20, 0x45, 0x6E, 0x64, 0x20, 0x44, 0x6F, 0x75, 0x6B, 0x6F, 0x6B, 0x75, 0x20,
    0x49, 0x20, 0x43, 0x75, 0x73, 0x74, 0x6F, 0x6D, 0x20, 0x31, 0x2E, 0, 0, 0, 0, 0
};
