/* Functions from 0x8014796C to 0x80147DFC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj80401408: vtable lbl_80401408 (auto/text_8014796C.cpp); ctor/dtor fn_8014796C; alloc size 0x4C; base Obj803DFE00 (as in cls/Obj80401408.h; member types as this unit uses them) */
typedef struct Obj80401408 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    f32 f38;
    s32 f3C;
    f32 f40;
    s32 f44;
    u32 f48;
} Obj80401408;
/* S80362BB0: first parameter of fn_80362BB0 (as in cls/S80362BB0.h; member types as this unit uses them) */
typedef struct S80362BB0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x8];
    s32 f20;
    s32 f24;
    s32 f28;
    u8 p2C[0xF4];
    struct S80362BB0_f120 *f120;
    s32 f124;
    u8 p128[0x58];
    void *f180;
} S80362BB0;
#include "cls/Obj803E50C8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8014796C_f21C: object pointed to by S_SelValue8013AC4C_8014796C.f21C (pointee struct, s52) */
typedef struct S_SelValue8013AC4C_8014796C_f21C {
    u8 p0[0x18];
    struct S_SelValue8013AC4C_8014796C_f21C_f18 *f18;
    void *f1C;
} S_SelValue8013AC4C_8014796C_f21C;
/* S80362BB0_f120: object pointed to by S80362BB0.f120 (pointee struct, s52) */
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    u8 p40[0x2]; \
    u16 f42;
typedef struct S80362BB0_f120 { S80362BB0_f120_MEMBERS } S80362BB0_f120;
/* S_SelValue8013AC4C_8014796C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8014796C_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_8014796C_f21C *f21C;
typedef struct S_SelValue8013AC4C_8014796C { S_SelValue8013AC4C_8014796C_MEMBERS } S_SelValue8013AC4C_8014796C;
/* S80147AE4: first parameter of fn_80147AE4 */
#define S80147AE4_MEMBERS \
    u8 p0[0x34]; \
    struct Obj803E50A0 *f34;
typedef struct S80147AE4 { S80147AE4_MEMBERS } S80147AE4;
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_8014796C_f21C_f18 S_SelValue8013AC4C_8014796C_f21C_f18;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define S_SelValue8013AC4C_8014796C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8014796C_f21C_f18 { S_SelValue8013AC4C_8014796C_f21C_f18_MEMBERS };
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
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_80401408[];

M2C_UNK fn_801C19C8(void *, s32);

void * fn_80147A28(void *arg0, s32 arg1);
void fn_80147A80(Obj80401408 *arg0);
void fn_80147B04(Obj80401408 *arg0);
void fn_80147B8C(Obj80401408 *arg0);
void fn_80147C84(Obj80401408 *arg0);
void fn_80147DA0(Obj80401408 *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80401408[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80147A28, (void *)fn_80147B04, (void *)fn_803ABC64, (void *)fn_80147B8C, (void *)fn_803ABC6C, (void *)fn_80147C84, (void *)fn_803ABC74, (void *)fn_80147DA0, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80147A80 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

struct DelObj {
    u8 pad[4];
    virtual ~DelObj();
};

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8014796C *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    S_SelValue8013AC4C_8014796C_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = (T_SelValue8013AC4C_entry *)((u8 *)table->f1C + index * 12);
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *fn_8014796C(Obj80401408 *arg0) {
    M2C_UNK fn_800177E8(void *);
    void *fn_8001BB14(s32);
    void *fn_8001A024(void *, f32);

    void *p;

    fn_800177E8(arg0);
    arg0->f10 = ((u8 *)lbl_80401408);
    arg0->f0 = 0x43414153;
    arg0->f38 = 0.0f;
    arg0->f3C = 0;
    arg0->f40 = 1.0f;
    arg0->f44 = 1;
    arg0->f48 = 0x1B58;
    arg0->f34 = (s32)NULL;
    p = fn_8001BB14(0xD0);
    if (p != NULL) {
        p = fn_8001A024(p, 1.0f);
    }
    arg0->f34 = (s32)p;
    if (p != NULL) {
        arg0->f18 |= 0x0EF08000;
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    return arg0;
}

void *fn_80147A28(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80147A80(Obj80401408 *arg0) {
    DelObj *child = (DelObj *)arg0->f34;

    if (child != NULL) {
        delete child;
        arg0->f34 = 0;
    }
    arg0->f18 = (s32) ((s32)arg0->f18 | 0x80000000);
}

s32 fn_80147AE4(S80147AE4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001AC78(void *, s32, s32, s32, s32, s32);
    Obj803E50A0 *p = arg0->f34;

    if (p != NULL) {
        return fn_8001AC78(p, arg1, arg2, arg3, 0, 0);
    }
    return 0;
}

typedef struct V_fn_80147B04_arg0 {
    u8 p0[0x3C];
    M2C_UNK (*f3C)(void *);
} V_fn_80147B04_arg0;
void fn_80147B04(Obj80401408 *arg0) {
    M2C_UNK fn_8001AE30(s32);
    s32 fn_8001B544(s32);
    
    M2C_UNK (*temp_r12)(void *);

    if (!((s32)arg0->f4 & 0x40000000) && !(arg0->f38 > 0.0f) && (fn_8001B544(arg0->f34) != 0)) {
        if ((s32)arg0->f4 & 1) {
            fn_8001AE30(arg0->f34);
        }
        temp_r12 = ((V_fn_80147B04_arg0 *)arg0)->f3C;
        if (temp_r12 != NULL) {
            temp_r12(arg0);
            ((V_fn_80147B04_arg0 *)arg0)->f3C = (long (*)(void *))NULL;
        }
    }
}

void fn_80147B8C(Obj80401408 *arg0) {
M2C_UNK fn_8000FB90(s32);
s32 fn_8000FCE0(void);
M2C_UNK fn_8001A7F8(s32,f32);
M2C_UNK fn_80362BB0(void *);
extern T_lbl_8056FFC8 *lbl_8056FFC8;
extern s32 lbl_805709A0;

f32 dt;
s32 saved;
u32 old;
u32 current;
S80362BB0 *mgr;
if (!(arg0->f4&0x40000000) && !(arg0->f38>0.0f)) {
saved=fn_8000FCE0();
fn_8000FB90(arg0->f44);
mgr=(S80362BB0 *)lbl_805709A0;
current=arg0->f48;
old=mgr->f120->f42;
if (current!=old) {
fn_80362BB0(mgr);
mgr->f120->f42 = (u64)current&0xFFFFULL;
}
if ((lbl_8056FFC8->f5C->f18&0xED00000)==0xED00000) dt=0.0f;
else dt=lbl_8056FFC8->f50;
fn_8001A7F8(arg0->f34,arg0->f40*dt);
if (arg0->f48!=old) {
fn_80362BB0(mgr);
mgr->f120->f42 = (u64)old&0xFFFFULL;
}
fn_8000FB90(saved);
}
}

void fn_80147C84(Obj80401408 *arg0) {
M2C_UNK fn_8000FB90(s32);
s32 fn_8000FCE0(void);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_80362BB0(void *);
extern s32 lbl_805709A0;

u32 old;
u32 current;
S80362BB0 *mgr;
s32 saved;
f32 rot;
if (!(arg0->f4&0x40000000) && !(arg0->f38>0.0f)) {
saved=fn_8000FCE0();
fn_8000FB90(arg0->f44);
mgr=(S80362BB0 *)lbl_805709A0;
current=arg0->f48;
old=mgr->f120->f42;
if (current!=old) {
fn_80362BB0(mgr);
mgr->f120->f42 = (u64)current&0xFFFFULL;
}
rot=mgr->f120->f3C;
if (1.0f!=rot) {
fn_80362BB0(mgr);
mgr->f120->f3C = 1.0f;
}
fn_8001A974(arg0->f34);
if (1.0f!=rot) {
fn_80362BB0(mgr);
mgr->f120->f3C = rot;
}
if (arg0->f48!=old) {
fn_80362BB0(mgr);
mgr->f120->f42 = (u64)old&0xFFFFULL;
}
fn_8000FB90(saved);
}
}

void fn_80147DA0(Obj80401408 *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    
    f32 step;

    if (!((s32)arg0->f4 & 0x40000000)) {
        if (arg0->f38 > 0.0f) {
            if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                step = 0.0f;
            } else {
                step = lbl_8056FFC8->f50;
            }
            arg0->f38 -= step;
        } else {
            fn_8001AAF0(arg0->f34);
        }
    }
}

} /* extern "C" */
