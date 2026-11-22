/* Functions from 0x8013743C to 0x80137D1C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FFCDC.h"
#include "cls/Obj80406808.h"
#include "cls/Obj803EC3F8.h"
#include "cls/S801B3040.h"

extern "C" {
void fn_801752C8(void *, s32, s32);
s32 fn_80175CC0(void *, s32, u32);
s32 fn_8019F208(void *, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013743C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013743C_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_8013743C_f21C *f21C;
typedef struct S_SelValue8013AC4C_8013743C { S_SelValue8013AC4C_8013743C_MEMBERS } S_SelValue8013AC4C_8013743C;
/* Obj803FFC88: vtable lbl_803FFC88 (auto/text_8013743C.cpp); ctor/dtor fn_80137A78; alloc size 0x74 */
#define Obj803FFC88_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    union { s32 f4C; void *f4C_p; };
typedef struct Obj803FFC88 { Obj803FFC88_MEMBERS } Obj803FFC88;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406808_f240 Obj80406808_f240;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FFC88_f4C Obj803FFC88_f4C;
typedef struct S_SelValue8013AC4C_8013743C_f21C S_SelValue8013AC4C_8013743C_f21C;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct Obj803FFC88_f4C_f21C Obj803FFC88_f4C_f21C;
typedef struct Obj803FFC88_f4C_f21C_f18 Obj803FFC88_f4C_f21C_f18;
typedef struct S_SelValue8013AC4C_8013743C_f21C_f18 S_SelValue8013AC4C_8013743C_f21C_f18;
typedef struct T_fn_80137688_entry T_fn_80137688_entry;
typedef struct T_fn_801379A4_q T_fn_801379A4_q;
typedef struct T_fn_80137A78_var_r3 T_fn_80137A78_var_r3;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define Obj80406808_f240_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
struct Obj80406808_f240 { Obj80406808_f240_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x18]; \
    s32 f60; \
    u8 p64[0x1C0]; \
    s32 f224;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FFC88_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    struct Obj803FFC88_f4C_f21C *f21C;
struct Obj803FFC88_f4C { Obj803FFC88_f4C_MEMBERS };
#define S_SelValue8013AC4C_8013743C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013743C_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013743C_f21C { S_SelValue8013AC4C_8013743C_f21C_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define Obj803FFC88_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FFC88_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FFC88_f4C_f21C { Obj803FFC88_f4C_f21C_MEMBERS };
#define Obj803FFC88_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FFC88_f4C_f21C_f18 { Obj803FFC88_f4C_f21C_f18_MEMBERS };
#define S_SelValue8013AC4C_8013743C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013743C_f21C_f18 { S_SelValue8013AC4C_8013743C_f21C_f18_MEMBERS };
#define T_fn_80137688_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80137688_entry { T_fn_80137688_entry_MEMBERS };
#define T_fn_801379A4_q_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_801379A4_q { T_fn_801379A4_q_MEMBERS };
#define T_fn_80137A78_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80137A78_var_r3 { T_fn_80137A78_var_r3_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FFC88[];
extern void *lbl_803FFCDC[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_80137480(s32 arg0);
void fn_801374BC(s32 arg0);
void * fn_80137534(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801375B4(s32 arg0);
void fn_80137608(s32 arg0);
M2C_UNK fn_80137640(s32 arg0, s32 arg1);
void fn_80137B6C(Obj803FFC88 *arg0);
M2C_UNK fn_80137BAC(void *arg0, s32 arg1);
M2C_UNK fn_80137C24(void *arg0, s32 arg1);
void fn_80137C94(s32 arg0);
void fn_80137C9C(s32 arg0, s32 arg1);
void fn_80137CA4(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FFC88[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80137C24, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80137B6C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80137CA4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FFCDC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80137BAC, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_801374BC, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80137480, (void *)0x00000000, (void *)0x00000000, (void *)fn_80137C94, (void *)fn_800F0478, (void *)fn_80137C9C, (void *)fn_80137640, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80137534, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801375B4, (void *)fn_80137608, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

static inline int Lookup379A4(s32 queue,s32 id,s32 index) { int fn_8019F208(s32,s32,s32); return fn_8019F208(queue,id,index); }

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_8039E528(void *, void *);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);
M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_801B4214(s32, s32);
M2C_UNK fn_801B41DC(s32, s32);

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void *fn_8013743C(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FFCDC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FFCDC) + 0x38;
    return arg0;
}

void fn_80137480(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_801374BC(s32 arg0) {
    s32 fn_80137934(s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B41DC(s32, s32);
    M2C_UNK fn_801B4214(s32, s32);
    M2C_UNK fn_803ABC68(void *);

    if (fn_801B4334(arg0, 0x186A0) != 0) {
        if (fn_80137934(arg0) == 0) {
            fn_801B41DC(arg0, 0x186A0);
        } else {
            fn_801B4214(arg0, 0x186A0);
            fn_803ABC68((void *)arg0);
        }
    }
}

void *fn_80137534(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80137A78(Obj803FFC88 *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4);
    void *obj;

    if (arg1 == 0x15) {
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            return fn_80137A78((Obj803FFC88 *)obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_801375B4(s32 arg0) {
    M2C_UNK fn_801BFFF8(s32);
    void fn_801379A4(s32, M2C_UNK);

    fn_801BFFF8(arg0);
    if (((Obj803FFCDC *)arg0)->fAC & 1) {
        fn_801379A4(arg0, 1);
    } else {
        fn_801379A4(arg0, 0);
    }
}

void fn_80137608(s32 arg0) {
    void fn_801379A4(s32, M2C_UNK);
    M2C_UNK fn_801C01AC();
    fn_801C01AC();
    fn_801379A4(arg0, 1);
}

M2C_UNK fn_80137640(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_80137688(s32);

    fn_801BC2B8(arg0);
    if (arg1 == 0) {
        fn_80137688(arg0);
    }
}

M2C_UNK fn_80137688(s32 arg0_) {
    typedef struct { s32 w[4]; } W4;
    typedef struct { u8 p0[0xBC]; W4 fBC; } W4View;
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);
    M2C_UNK fn_801CBE8C(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E528(void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, s32, void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    extern s32 lbl_8056FFBC;
    
    Obj80406808 *arg0 = (Obj80406808 *)(void *)arg0_;
    f32 mtx[12];
    f32 vec[4];
    W4 pos;
    void *src;
    void *obj;
    Obj803EC3F8 *table;
    void *entry;
    S801B3040 *eff;
    void *p;
    u32 index;
    s32 value;
    u32 b0, a4;

    if (arg0->fAC & 1) return;
    obj = (void *)fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), (long)0x7532, (long)0);
    if (obj == NULL) return;
    src = (u8 *)arg0->f240 + 0x18;
    fn_801C8D28(obj);
    fn_8039E5C8((void *)vec, (long)((u8 *)obj + 0x150), src);
    arg0->fBC = vec[0];
    a4 = arg0->fA4 | 0x02000000;
    arg0->fC0 = vec[1];
    b0 = arg0->fB0 | 0x40;
    arg0->fC4 = vec[2];
    p = arg0->f240;
    arg0->fC8 = vec[3];
    arg0->fA4 = a4;
    arg0->fB0 = b0;
    arg0->fEC = ((Obj80406808_f240 *)p)->f28;
    arg0->fF0 = ((Obj80406808_f240 *)p)->f2C;
    arg0->fF4 = ((Obj80406808_f240 *)p)->f30;
    arg0->fF8 = ((Obj80406808_f240 *)p)->f34;
    arg0->fA4 = a4;
    arg0->fB0 = b0;
    fn_801CBE8C(arg0);
    fn_801C8D28(arg0);
    pos = ((W4View *)arg0)->fBC;
    fn_801CAD48((void *)arg0, (void *)(&pos), (long)((u8 *)arg0 + 0x444), (long)((u8 *)arg0 + 0x434), (long)((u8 *)arg0 + 0x404));
    fn_801C8D28(arg0);
    fn_8039E528(vec, (u8 *)arg0 + 0x150);
    vec[0] = 0.0f;
    vec[2] = 0.0f;
    fn_8039E28C(mtx);
    fn_8039E544(mtx, vec);
    p = arg0->f240;
    fn_8039EA48(mtx, mtx, ((Obj80406808_f240 *)p)->f28, ((Obj80406808_f240 *)p)->f2C, ((Obj80406808_f240 *)p)->f30);
    if (arg0->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(arg0, 0x43);
        table = arg0->f21C;
        if (index >= ((Obj803EC3F8_f18 *)table->f18)->f8) {
            entry = NULL;
        } else {
            entry = (u8 *)((void *)((Obj803EC3F8 *)table)->f1C) + index * 12;
        }
        if (entry != NULL) {
            if (((T_fn_80137688_entry *)entry)->f9 == 0) {
                value = 0;
            } else {
                value = ((T_fn_80137688_entry *)entry)->f4;
            }
        } else {
            value = 0;
        }
    }
    eff = (S801B3040 *)fn_801B3700(arg0, value, 0x186A0, 0);
    fn_8039E270((u8 *)eff + 0x114, mtx);
    eff->fE8 |= 2;
    if (arg0->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(arg0, 0x44);
        table = arg0->f21C;
        if (index >= ((Obj803EC3F8_f18 *)table->f18)->f8) {
            entry = NULL;
        } else {
            entry = (u8 *)((void *)((Obj803EC3F8 *)table)->f1C) + index * 12;
        }
        if (entry != NULL) {
            if (((T_fn_80137688_entry *)entry)->f9 == 0) {
                value = 0;
            } else {
                value = ((T_fn_80137688_entry *)entry)->f4;
            }
        } else {
            value = 0;
        }
    }
    eff = (S801B3040 *)fn_801B3700(arg0, value, 0x186A0, 0);
    fn_801B3040(eff, arg0->f90, -1);
}

s32 fn_80137934(s32 arg0) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
    } else {
        var_r3 = NULL;
    }
    if (((T_lbl_8056FF88_f80 *)var_r3)->f4C & 2) {
        return 0;
    }
    if (((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f44 != 0) {
        return 0;
    }
    temp_r0 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
    temp_r3 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    if ((temp_r0 == 4) && (temp_r3 == 0)) {
        return 1;
    }
    return 0;
}

void fn_801379A4(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;
    s32 i;
    s32 obj;
    s32 q;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f60 != 0) {
        q = lbl_8056FFBC + 0x64;
        if ((((T_lbl_8056FFBC *)lbl_8056FFBC)->f224 == 0 ? 0 : ((T_fn_801379A4_q *)q)->f34) != 0) {
            i = 0;
            for (obj = Lookup379A4(q, ((Obj803FFCDC *)arg0)->f94, 0); (u32) obj != (u32) arg0;
                 obj = fn_8019F208((void *)(lbl_8056FFBC + 0x64), ((Obj803FFCDC *)arg0)->f94, i)) {
                i++;
            }
            if (i < 8) {
                obj = fn_80175CC0((void *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f60), ((Obj803FFCDC *)arg0)->f454, (unsigned long)0);
                if (obj != 0) {
                    fn_801752C8((void *)obj, (long)((s16) i), arg1);
                }
            }
        }
    }
}
void *fn_80137A78(Obj803FFC88 *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8();
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    
    void *temp_r31;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    fn_80192BB8();
    arg0->f10 = ((u8 *)lbl_803FFC88);
    arg0->f34 = ((u8 *)lbl_803FFC88) + 0x38;
    fn_801B3A84(arg0->f4C, 0x186A0);
    temp_r31 = ((void *)arg0->f4C);
    if (((Obj803FFC88_f4C *)temp_r31)->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r31, 0x45);
        temp_r5 = ((Obj803FFC88_f4C *)temp_r31)->f21C;
        if (temp_r3 >= ((Obj803FFC88_f4C_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj803FFC88_f4C_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_80137A78_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_80137A78_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3040(fn_801B3700((void *) arg0->f4C, var_r4, 0x186A1, 0), ((Obj803FFC88_f4C *)((void *) arg0->f4C_p))->f90, -1);
    return arg0;
}

void fn_80137B6C(Obj803FFC88 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80192CA0(void *);

    fn_801B3A84(arg0->f4C, 0x186A1);
    fn_80192CA0(arg0);
}

M2C_UNK fn_80137BAC(void *arg0, s32 arg1) {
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

M2C_UNK fn_80137C24(void *arg0, s32 arg1) {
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
void fn_80137C94(s32 arg0) {
    M2C_UNK fn_80137BAC(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80137BAC)(arg0 - 0x34);
}
void fn_80137C9C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137640(s32, s32);
    fn_80137640(arg0 - 0x34, arg1);
}
void fn_80137CA4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137C24(void *, s32);
    fn_80137C24((void *)(arg0 - 0x34), arg1);
}

void fn_80137CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80137D1C(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80137D1C)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80137D1C(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013743C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8013743C_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8013743C_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

} /* extern "C" */
