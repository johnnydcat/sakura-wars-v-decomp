/* Functions from 0x800C7EB0 to 0x800CA060, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj803ED3F0.h"
#include "cls/Obj80439418.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/S800D85C8.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* Obj803ECB3C: vtable lbl_803ECB3C (auto/text_800C7EB0.c) */
#define Obj803ECB3C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    void *f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    struct Obj803ECB48_f80 *f80; \
    u8 p84[0x8]; \
    s32 f8C; \
    u8 p90[0x10]; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    void *fAC; \
    s32 fB0;
typedef struct Obj803ECB3C { Obj803ECB3C_MEMBERS } Obj803ECB3C;
/* Obj803ECB48: vtable lbl_803ECB48 (auto/text_800C7EB0.c); ctor/dtor fn_800C9E0C; base Obj803ECB3C */
#define Obj803ECB48_MEMBERS \
    Obj803ECB3C_MEMBERS \
    s32 fB4; \
    s32 fB8;
typedef struct Obj803ECB48 { Obj803ECB48_MEMBERS } Obj803ECB48;
/* Obj803ECB58: vtable lbl_803ECB58 (auto/text_800C7EB0.c); ctor/dtor fn_800C84E4 */
#define Obj803ECB58_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x54]; \
    void *f68; \
    u8 p6C[0x14]; \
    void *f80; \
    s32 f84; \
    u8 p88[0x8]; \
    void *f90; \
    u8 p94[0xC]; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    void *fAC;
typedef struct Obj803ECB58 { Obj803ECB58_MEMBERS } Obj803ECB58;
#include "cls/Obj803EC724.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ECB48_f80 Obj803ECB48_f80;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800C7EB0_temp_r3 T_fn_800C7EB0_temp_r3;
typedef struct T_fn_800C7F2C_temp_r3 T_fn_800C7F2C_temp_r3;
typedef struct T_fn_800C7FA8_temp_r3 T_fn_800C7FA8_temp_r3;
typedef struct T_fn_800C802C_temp_r3 T_fn_800C802C_temp_r3;
typedef struct T_fn_800C80A8_temp_r3 T_fn_800C80A8_temp_r3;
typedef struct T_fn_800C8124_temp_r3 T_fn_800C8124_temp_r3;
typedef struct T_fn_800C81A0_temp_r3 T_fn_800C81A0_temp_r3;
typedef struct T_fn_800C8220_temp_r3 T_fn_800C8220_temp_r3;
typedef struct T_fn_800C82A8_temp_r3 T_fn_800C82A8_temp_r3;
typedef struct T_fn_800C8328_temp_r3 T_fn_800C8328_temp_r3;
typedef struct T_fn_800C9FE4_arg0 T_fn_800C9FE4_arg0;
typedef struct T_800C7EB0_14 T_800C7EB0_14;
#define Obj803ECB48_f80_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
struct Obj803ECB48_f80 { Obj803ECB48_f80_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x2E]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800C7EB0_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7EB0_temp_r3 { T_fn_800C7EB0_temp_r3_MEMBERS };
#define T_fn_800C7F2C_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7F2C_temp_r3 { T_fn_800C7F2C_temp_r3_MEMBERS };
#define T_fn_800C7FA8_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7FA8_temp_r3 { T_fn_800C7FA8_temp_r3_MEMBERS };
#define T_fn_800C802C_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C802C_temp_r3 { T_fn_800C802C_temp_r3_MEMBERS };
#define T_fn_800C80A8_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C80A8_temp_r3 { T_fn_800C80A8_temp_r3_MEMBERS };
#define T_fn_800C8124_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C8124_temp_r3 { T_fn_800C8124_temp_r3_MEMBERS };
#define T_fn_800C81A0_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800C81A0_temp_r3 { T_fn_800C81A0_temp_r3_MEMBERS };
#define T_fn_800C8220_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800C8220_temp_r3 { T_fn_800C8220_temp_r3_MEMBERS };
#define T_fn_800C82A8_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800C82A8_temp_r3 { T_fn_800C82A8_temp_r3_MEMBERS };
#define T_fn_800C8328_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800C8328_temp_r3 { T_fn_800C8328_temp_r3_MEMBERS };
#define T_fn_800C9FE4_arg0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800C9FE4_arg0 { T_fn_800C9FE4_arg0_MEMBERS };
#define T_800C7EB0_14_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800C7EB0_14 { T_800C7EB0_14_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800C7EB0_temp_r3_2 T_fn_800C7EB0_temp_r3_2;
typedef struct T_fn_800C7F2C_temp_r3_2 T_fn_800C7F2C_temp_r3_2;
typedef struct T_fn_800C7FA8_temp_r3_2 T_fn_800C7FA8_temp_r3_2;
typedef struct T_fn_800C802C_temp_r3_2 T_fn_800C802C_temp_r3_2;
typedef struct T_fn_800C80A8_temp_r3_2 T_fn_800C80A8_temp_r3_2;
typedef struct T_fn_800C8124_temp_r3_2 T_fn_800C8124_temp_r3_2;
#define T_fn_800C7EB0_temp_r3_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7EB0_temp_r3_2 { T_fn_800C7EB0_temp_r3_2_MEMBERS };
#define T_fn_800C7F2C_temp_r3_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7F2C_temp_r3_2 { T_fn_800C7F2C_temp_r3_2_MEMBERS };
#define T_fn_800C7FA8_temp_r3_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7FA8_temp_r3_2 { T_fn_800C7FA8_temp_r3_2_MEMBERS };
#define T_fn_800C802C_temp_r3_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C802C_temp_r3_2 { T_fn_800C802C_temp_r3_2_MEMBERS };
#define T_fn_800C80A8_temp_r3_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C80A8_temp_r3_2 { T_fn_800C80A8_temp_r3_2_MEMBERS };
#define T_fn_800C8124_temp_r3_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C8124_temp_r3_2 { T_fn_800C8124_temp_r3_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800C7EB0_temp_r3_3 T_fn_800C7EB0_temp_r3_3;
typedef struct T_fn_800C7F2C_temp_r3_3 T_fn_800C7F2C_temp_r3_3;
typedef struct T_fn_800C7FA8_temp_r3_3 T_fn_800C7FA8_temp_r3_3;
typedef struct T_fn_800C802C_temp_r3_3 T_fn_800C802C_temp_r3_3;
typedef struct T_fn_800C80A8_temp_r3_3 T_fn_800C80A8_temp_r3_3;
typedef struct T_fn_800C8124_temp_r3_3 T_fn_800C8124_temp_r3_3;
#define T_fn_800C7EB0_temp_r3_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7EB0_temp_r3_3 { T_fn_800C7EB0_temp_r3_3_MEMBERS };
#define T_fn_800C7F2C_temp_r3_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7F2C_temp_r3_3 { T_fn_800C7F2C_temp_r3_3_MEMBERS };
#define T_fn_800C7FA8_temp_r3_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C7FA8_temp_r3_3 { T_fn_800C7FA8_temp_r3_3_MEMBERS };
#define T_fn_800C802C_temp_r3_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C802C_temp_r3_3 { T_fn_800C802C_temp_r3_3_MEMBERS };
#define T_fn_800C80A8_temp_r3_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C80A8_temp_r3_3 { T_fn_800C80A8_temp_r3_3_MEMBERS };
#define T_fn_800C8124_temp_r3_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_800C8124_temp_r3_3 { T_fn_800C8124_temp_r3_3_MEMBERS };
extern const char lbl_803B9B58[];

void fn_800C8680(Obj803ECB10 *arg0);

void fn_800C8F70(Obj803ECB48 *arg0);
void fn_800C9FE4(void *arg0);
void fn_800C9FF4(void);
void fn_800C9FF8(void *arg0);
extern void *lbl_803ECB10[];
extern void *lbl_803ECB3C[];
extern void *lbl_803ECB48[];
extern void *lbl_803ECB58[];
extern void fn_800074F8();
extern void fn_8000C3FC();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803ECB10[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800C8680 };

M2C_UNK fn_8001788C(s32,void*,...);
void fn_800C91EC(void*);void fn_800C9264(void*,s32*,s32*);void fn_800C9520(void*);void fn_800C95B0(Obj803ECB3C *);void fn_800C93A0(Obj803ECB3C *);void fn_800C9640(Obj803ECB3C *);void fn_800C9A94(Obj803ECB3C *);void fn_800C9B68(Obj803ECB3C *);void fn_800C9C98(void*);
s32 fn_800D8434(void*,s32);

void *fn_800D88EC(void);
struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

struct VAtC { u8 pad[0xC]; virtual void v01(s32); };

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};
struct VObj4Set {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32, s32);
};

void *fn_800D85C8(void *, s32);

extern M2C_UNK lbl_8043B210[24];

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

M2C_UNK fn_8000D810(void *);

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};

void fn_800BB2C4(void *, s32);

M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800D8980(u32, s32, s32);
M2C_UNK fn_8000CD34(s32, s32, s32);

s32 fn_8000B214(s32, s32);
M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

extern Pmf lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);

static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

M2C_UNK fn_800B071C(void *arg0, void *arg1);

s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_80362980(void *);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

f32 fn_800B9EA0(void *arg0);

M2C_UNK fn_800BA014(void *arg0);

void fn_800BBAC0(void *arg0, s32 arg1);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern const char lbl_803B9A80[];

M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);

void fn_800C7EB0(Obj803ECB10 *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != 0) {
                temp_r3_2->v01(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
void fn_800C7F2C(Obj803ECB10 *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != 0) {
                temp_r3_2->v02(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
void fn_800C7FA8(Obj803ECB10 *arg0, s32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != 0) {
                temp_r3_2->v03(arg1, arg2);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
void fn_800C802C(Obj803ECB10 *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != 0) {
                temp_r3_2->v06(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C80A8(Obj803ECB10 *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = M2C_FIELD(temp_r3, VSwitch **, 0x1C);
            if (temp_r3_2 != 0) {
                temp_r3_2->v04(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C8124(Obj803ECB10 *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = M2C_FIELD(temp_r3, VSwitch **, 0x1C);
            if (temp_r3_2 != 0) {
                temp_r3_2->v05(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C81A0(Obj803ECB10 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r0 = ((T_fn_800C81A0_temp_r3 *)temp_r3)->f1C;
            if (temp_r0 != 0) {
                fn_8001B480(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C8220(Obj803ECB10 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r0 = ((T_fn_800C8220_temp_r3 *)temp_r3)->f1C;
            if (temp_r0 != 0) {
                fn_8001B6A0(temp_r0, arg1, arg2, arg3, arg4);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C82A8(Obj803ECB10 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_8001B7E4(s32, s32, s32, s8);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r0 = ((T_fn_800C82A8_temp_r3 *)temp_r3)->f1C;
            if (temp_r0 != 0) {
                fn_8001B7E4(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C8328(Obj803ECB10 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_8001B8D0(s32, s32, s32, s8);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (arg0->f74 + var_r31);
        if (temp_r3 != 0) {
            temp_r0 = ((T_fn_800C8328_temp_r3 *)temp_r3)->f1C;
            if (temp_r0 != 0) {
                fn_8001B8D0(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void *fn_800C83A8(Obj803ECB10 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *fn_800D7E74(void *,s32);
s32 fn_800116AC(void);

fn_800D7E74(arg0,arg1);
arg0->f10=((u8 *)lbl_803ECB58);
arg0->f0=0x43535953;
arg0->f4 = 0;
arg0->fB0=0;
arg0->fB4=-1;
arg0->fB8=-1;
arg0->f50=-1;
arg0->f54 = -1;
arg0->f5C=4;
arg0->f58=0;
arg0->f64=-1;
arg0->f68=0;
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74 = (u8 *)(-1);
arg0->f78 = 0;
arg0->f80 = 0;
arg4 = arg4 ? arg4 : fn_800116AC();
arg0->f84=arg4;
arg0->f90 = 0;
arg0->f94=0;
arg0->f98=arg2;
arg0->f9C=arg3;
arg0->fA0=0;
arg0->fA4 = 0;
arg0->fA8 = 0;
arg0->fAC = 0;
arg0->f88 = 0;
arg0->f8C=0;
arg0->f7C=0;
arg0->fBC=1;
arg0->fC0=1;
arg0->fC4=1;
arg0->f40=1;
*(Pmf *)&M2C_FIELD(arg0, Vec12 *, 0x34) = *(Pmf *)lbl_803ECB10;
arg0->f4C=0;
arg0->f4|=0x80000000;
return arg0;
}

void *fn_800C84E4(Obj803ECB58 *arg0,s32 arg1) {
 
 if(arg0) {
 arg0->f10=((u8 *)lbl_803ECB58);
 if(((DelObjC*)arg0->f90)) {delete ((DelObjC*)arg0->f90); arg0->f90=0;}
 if(((Obj803DFE00V*)arg0->fAC)) {delete ((Obj803DFE00V*)arg0->fAC); arg0->fAC=0;}
 if(((Obj803DFE00V*)arg0->fA8)) {delete ((Obj803DFE00V*)arg0->fA8); arg0->fA8=0;}
 if(arg0->f84 && arg0->fA0) {
 fn_8037D388(arg0->f84,arg0->fA0,0);
 arg0->fA0=0;
 }
 arg0->f84=0;
 if(arg0->fA4) {fn_8000D810(arg0->fA4);arg0->fA4=0;}
 if(((Obj803DFE00V*)arg0->f80)) {delete ((Obj803DFE00V*)arg0->f80); arg0->f80=0;}
 if(((Obj803DFE00V*)arg0->f68)) {delete ((Obj803DFE00V*)arg0->f68); arg0->f68=0;}
 if(arg0) fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

void fn_800C8680(Obj803ECB10 *arg0) {
 void *o;
 s32 v;
 u32 w;
 switch(arg0->f4C) {
 case 0:
  o=arg0->f80;
  if(o) {
   if(o) ((VAt10 *)o)->v01(1);
   arg0->f80=0;
  }
  o=fn_8000D760(0x218);
  if(o) o=fn_8001480C(o,0);
  arg0->f80=o;
  M2C_FIELD(o,f32*,0x30)=26.0f;
  M2C_FIELD(o,f32*,0x34)=12.0f;
  M2C_FIELD(arg0->f80,void**,0x1b0)=fn_800D88EC();
  if(arg0->f9C==0) { arg0->f4C=0xc8; return; }
  arg0->f4C=0x64;
  return;
 case 0x64:
  o=arg0->f90;
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   arg0->f90=0;
  }
  o=fn_8000D760(0x10);
  if(o) o=fn_8037A0D0(o,(const char *)((void*)arg0->f98),arg0->f9C,0);
  arg0->f90=o;
  if(fn_8037A394(o)!=0) { arg0->f4C=0x64; return; }
  fn_8037A3D8(arg0->f90);
  arg0->f4C++;
  return;
 case 0x65:
  if(fn_8037A394(arg0->f90)!=0) { arg0->f4C=0x64; return; }
  o=arg0->f90;
  v=(((Obj80439418 *)o)->f0!=0)?(((T_800C7EB0_14 *)((Obj80439418 *)o)->f0)->f4&0x80000000U):0;
  if(v!=0) return;
  v=fn_8037A468(arg0->f90);
  arg0->f94=v;
  if(v==0) { arg0->f4C=0x64; return; }
  arg0->f4C++;
  return;
 case 0x66:
  if(((void*)arg0->f84)!=0 && ((void*)arg0->fA0)!=0) {
   fn_8037D388(arg0->f84,arg0->fA0,0);
   arg0->fA0 = 0;
  }
  v=fn_8037D2CC(arg0->f84,arg0->f94,0);
  arg0->fA0=v;
  if(v!=0) {
   fn_8037A3FC(arg0->f90,v,0,0);
   arg0->f4C++;
   return;
  }
  break;
 case 0x67:
  if(fn_8037A394(arg0->f90)!=0) { arg0->f4C=0x64; return; }
  o=arg0->f90;
  v=(((Obj80439418 *)o)->f0!=0)?(((T_800C7EB0_14 *)((Obj80439418 *)o)->f0)->f4&0x80000000U):0;
  if(v!=0) return;
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   arg0->f90=0;
  }
  if(arg0->fA4!=0) {
   fn_8000D810(arg0->fA4);
   arg0->fA4=0;
  }
  o=fn_8000D760(8);
  if(o) o=(void *)fn_800B071C(o,((void*)arg0->fA0));
  arg0->fA4=o;
  arg0->f4C=0xc8;
  return;
 case 0xc8:
  o=arg0->f88;
  if(o) {
   ((Obj803DFE00V *)o)->m800074F8();
   arg0->f88=0;
  }
  o=fn_8001787C(0x80);
  if(o) o=fn_8000A7C0(o,arg0,arg0->f84,lbl_803B9B58,lbl_803B9B58+0xf,3);
  arg0->f88=o;
  fn_8000B440(o,0xfc17);
  arg0->f4C++;
  return;
 case 0xc9:
  o=arg0->f88;
  if((((Obj80439418 *)o)->f4&0x20000000U)!=0) {
   s32 n=fn_8000B214(((s32)arg0->f88),0);
   arg0->f8C = (s32)(void *)n;
   ((VEntry *)(void *)n)->v06(-1);
   w=arg0->f4;
   w|=0x20000000;
   arg0->f4=w;
   *(Pmf *)&(M2C_FIELD(arg0,Triple*,0x34)) = lbl_803C9750;
   arg0->f4C=0;
  }
  break;
 }
}

void fn_800C8A48(Obj803ECB3C *arg0) {

extern u8 lbl_80570B6C;
s32 a,b,count,direction,old,id;S800D85C8 *node;u32 flags;
switch(arg0->f4C){
case 0:if(((s32)arg0->fA8)){fn_800C91EC(arg0);arg0->f44=10.0f;}arg0->f4C++;break;
case 1:
if(arg0->f50==0 && arg0->f54==-1){SetStateDA7B8(arg0,(Triple *)&lbl_803C9750);break;}
arg0->f4C++;break;
case 2:
if(arg0->f58){
fn_800C9264(arg0,&a,0);{s32 av=*(volatile s32*)&a;if(arg0->f5C!=av){fn_800C9520(arg0);arg0->f44=15.0f;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
else{fn_800C9264(arg0,0,&b);{s32 bv=*(volatile s32*)&b;if(arg0->f60!=bv){fn_800C95B0(arg0);arg0->f44=15.0f;}}}}}
arg0->f4C++;break;
case 3:if(!arg0->f58){fn_800C93A0(arg0);arg0->f44=15.0f;}arg0->f4C++;break;
case 4:fn_800C9640(arg0);arg0->f44=15.0f;arg0->f4C++;break;
case 5:
node=(S800D85C8 *)arg0->f68;count=(s32)node->f34;count=count<=0?0:count;
if(!count){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x1b),arg0->f54);SetStateDA7B8(arg0,(Triple *)&lbl_803C9750);break;}
switch(arg0->f50){
case 0:arg0->f7C=fn_800B0A58(arg0->fA4,((u32)arg0->f54),22,0)!=0;break;
case 1:case 2:case 3:case 4:arg0->f7C=1;break;
case 5:arg0->f7C=0;break;}
arg0->f4C++;break;
case 6:
if(arg0->fB0){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x2d),arg0->f54);fn_800C9A94(arg0);arg0->f44=10.0f;arg0->f4C++;break;}
if(arg0->f7C && (arg0->f80->f54&0x02000000)){
node=(S800D85C8 *)arg0->f68;count=(s32)node->f34;count=count<=0?0:count;
switch(count){case 1:arg0->f78=1;break;case 2:case 3:arg0->f78=2;break;}
switch(arg0->f78){case 1:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x42),arg0->f54);break;case 2:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x5f),arg0->f54);break;default:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x7f),arg0->f54);break;}
fn_800C9A94(arg0);arg0->f44=10.0f;arg0->f4C++;break;}
if(arg0->f80->f54&0x01000000){
node=(S800D85C8 *)arg0->f68;
if(__rlwnm(1,__cntlzw(node->f34),31,31))id=-1;else id=M2C_FIELD(fn_800D85C8(node,node->f1C),s32*,0x14);
arg0->f78=id;
switch(id){case 1:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x42),arg0->f54);break;case 2:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x5f),arg0->f54);break;case 3:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x99),arg0->f54);break;default:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x7f),arg0->f54);break;}
fn_800C9B68(arg0);arg0->f44=10.0f;arg0->f4C++;break;}
direction=0;flags=arg0->f80->f64;if(flags&0x10000000)direction=-1;if(flags&0x20000000)direction++;
node=(S800D85C8 *)arg0->f68;count=(s32)node->f34;count=count<=0?0:count;
if(count>=2 && direction){old=node->f1C;fn_800D8434(node,direction);if(old!=M2C_FIELD(arg0->f68,s32*,0x1c)){fn_800C9C98(arg0);}arg0->f44=6.0f;}break;
case 7:lbl_80570B6C &= 0x10;SetStateDA7B8(arg0,(Triple *)&lbl_803C9750);break;
}
}
void *lbl_803ECB3C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800C8A48 };
void *lbl_803ECB48[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800C8F70, (void *)0x00000000 };
void *lbl_803ECB58[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800C84E4, (void *)fn_800C9FE4, (void *)fn_803ABC64, (void *)fn_800C9FF8, (void *)fn_803ABC6C, (void *)fn_800C9FF4, (void *)fn_803ABC74, (void *)fn_8000C3FC, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

void fn_800C8F70(Obj803ECB48 *arg0) {
    switch (arg0->f4C) {
    case 0:
        if (arg0->fA8 != 0) {
            fn_800C91EC(arg0);
            arg0->f44 = 10.0f;
        }
        arg0->f4C++;
        break;
    case 1:
        if (arg0->f58 != 0) {
            fn_800C9520(arg0);
            arg0->f44 = 15.0f;
        }
        arg0->f4C++;
        break;
    case 2:
        if (((Obj803DFE00V*)arg0->fA8) != 0) {
            delete ((Obj803DFE00V*)arg0->fA8);
            arg0->fA8 = 0;
        }
        if (((Obj803DFE00V*)arg0->fAC) != 0) {
            delete ((Obj803DFE00V*)arg0->fAC);
            arg0->fAC = 0;
        }
        ((VEntry*)arg0->f8C)->v06(-1);
        arg0->f4C++;
        break;
    case 3:
        *(Pmf *)&(M2C_FIELD(arg0, Triple *, 0x34)) = lbl_803C9750;
        arg0->f4C = 0;
        break;
    }
}

void fn_800C90B4(Obj803ECB3C *arg0) {
    s32 n;
    s32 off;
    void *obj;
    f32 h;

    if (arg0->f54 != -1) {
        n = M2C_FIELD(arg0->f68, s32 *, 0x34);
        switch (n <= 0 ? 0 : n) {
        case 0:
            off = 0xE0;
            break;
        case 1:
            off = 0xC4;
            break;
        case 2:
            off = 0xBC;
            break;
        }
        if (((Obj803DFE00V*)arg0->fA8) != 0) {
            delete ((Obj803DFE00V*)arg0->fA8);
            arg0->fA8 = 0;
        }
        obj = fn_8000D760(0xA0);
        if (obj != 0) {
            obj = (void *)fn_800B9868(obj, 1, 1);
        }
        arg0->fA8 = obj;
        fn_800BC29C(((s32)arg0->fA8), arg0->fA0, arg0->f54);
        fn_800BC65C(((s32)arg0->fA8), arg0->fA0, arg0->f54);
        fn_800BBAC0(arg0->fA8, 1);
        h = fn_800B9EA0(arg0->fA8);
        M2C_FIELD(arg0->fA8, f32 *, 0x28) = (f32)off - h / 2.0f;
        fn_800BC65C(((s32)arg0->fA8), arg0->fA0, arg0->f54);
    }
}
void fn_800C91EC(void *arg0) {
    Obj803DFE00V *owned;
    void *next;

    if (((Obj803ECB3C *)arg0)->fA8 != 0) {
        owned = ((Obj803DFE00V*)((Obj803ECB3C *)arg0)->fAC);
        if (owned != 0) {
            delete owned;
            ((Obj803ECB3C *)arg0)->fAC = 0;
        }
        next = ((Obj803ECB3C *)arg0)->fA8;
        ((Obj803ECB3C *)arg0)->fAC = next;
        ((Obj803ECB3C *)arg0)->fA8 = 0;
        fn_800BB2C4(next, 0);
    }
}

void fn_800C9264(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_800B0A58(s32, s32, M2C_UNK, M2C_UNK);

    s32 a;
    s32 b;
    s32 r;

    switch (((Obj803ECB3C *)arg0)->f50) {
    case 0:
        r = fn_800B0A58(((s32)((Obj803ECB3C *)arg0)->fA4), ((Obj803ECB3C *)arg0)->f54, 0x13, 0);
        switch (r) {
        default:
            fn_800179FC(arg0, lbl_803B9B58 + 0xB4, ((Obj803ECB3C *)arg0)->f54, r);
        case 0:
            a = 1; b = 1;
            break;
        case 1:
            a = 1; b = 0;
            break;
        case 2:
            a = 1; b = 2;
            break;
        case 3:
            a = 3; b = 1;
            break;
        case 4:
            a = 3; b = 0;
            break;
        case 5:
            a = 3; b = 2;
            break;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        a = 2; b = 1;
        break;
    case 5:
        a = 4; b = 0;
        break;
    }
    if (arg1 != 0) {
        *arg1 = a;
    }
    if (arg2 != 0) {
        *arg2 = b;
    }
}

void fn_800C93A0(Obj803ECB3C *arg0) {
    struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
    s32 mode;
    s32 sub;
    s32 a;
    s32 b;
    s32 value;

    if (arg0->f58 == 0) {
        arg0->f58 = 1;
        fn_8000CD34(4, 0, 0);
        fn_800C9264(arg0, &mode, 0);
        switch (mode) {
        case 0: arg0->f64 = 0; break;
        case 1: arg0->f64 = 1; break;
        case 2: arg0->f64 = 0xA; break;
        case 3: arg0->f64 = 0xB; break;
        case 4: arg0->f64 = 0x1E; break;
        case 5: arg0->f64 = 0x1F; break;
        }
        fn_800C9264(arg0, 0, &sub);
        switch (sub) {
        case 1: value = 1; break;
        case 0: value = 0; break;
        case 2: value = 0xA; break;
        }
        ((V4*)arg0->f8C)->v03(arg0->f64, 1);
        fn_8001B480(arg0->f8C, arg0->f64, 1, value);
        fn_800C9264(arg0, &a, 0);
        arg0->f5C = a;
        fn_800C9264(arg0, 0, &b);
        arg0->f60 = b;
    }
}

void fn_800C9520(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 value;

    if (((Obj803ECB3C *)arg0)->f58 != 0) {
        ((Obj803ECB3C *)arg0)->f58 = 0;
        fn_8000CD34(5, 0, 0);
        switch (((Obj803ECB3C *)arg0)->f60) {
        case 1:
            value = 5;
            break;
        case 0:
            value = 4;
            break;
        case 2:
            value = 0xC;
            break;
        }
        fn_8001B480(((Obj803ECB3C *)arg0)->f8C, ((Obj803ECB3C *)arg0)->f64, 1, value);
    }
}

void fn_800C95B0(Obj803ECB3C *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
        s32 mode;
    s32 next;
    s32 value;

    fn_800C9264(arg0, 0, &mode);
    switch (mode) {
    case 1:
        value = 8;
        break;
    case 0:
        value = 7;
        break;
    case 2:
        value = 0xB;
        break;
    }
    fn_8001B480(arg0->f8C, arg0->f64, 1, value);
    fn_800C9264(arg0, 0, &next);
    arg0->f60 = next;
}

void fn_800C9640(Obj803ECB3C *arg0) {
void *fn_8000D760(s32);
void *fn_800D8200(void *, s32);
void *fn_800D8670(void *, void *);
s32 fn_800D8640(void *, s32);
s32 fn_800D82F8(void *, s32);
s32 fn_800B0A58(void *, u32, s32, s32);
void fn_800C90B4(Obj803ECB3C *);
M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern u8 lbl_80570B6C;

void *p, *e;
VSlot10Arg *old;
void *slot;
s32 *idp;
s32 sel, count, i, n;
old=((VSlot10Arg*)arg0->f68);
if(old) {
if(old) old->v00(1);
arg0->f68=0;
}
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
arg0->f68=p;
((Obj803ED3F0 *)p)->f28=1;
((Obj803ED3F0 *)p)->f24=0;
switch(arg0->f50) {
case 0:
sel=fn_800B0A58(arg0->fA4,((u32)arg0->f54),0x15,0);
count=fn_800B0A58(arg0->fA4,((u32)arg0->f54),0x14,0);
if(count>1 && (sel<0 || count<=sel)) {
fn_800179FC((s32)arg0,(void*)(lbl_803B9B58+0xDA),arg0->f54,sel,count);
sel=0;
}
if(count>=1) { e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p); }
if(count>=2) { e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p); }
fn_800D82F8(arg0->f68,sel);
break;
case 1: case 3: case 4:
e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,3); fn_800D8670(e,p);
e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
e=arg0->f68; fn_800D82F8(e,fn_800D8640(e,1));
break;
case 2: case 5:
e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
e=arg0->f68; p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
e=arg0->f68; fn_800D82F8(e,fn_800D8640(e,1));
break;
}
switch(arg0->f50) {
case 0:
n=M2C_FIELD(arg0->f68,s32*,0x34);
switch(n<=0?0:n) {
case 1: arg0->f6C=4; break;
case 2: arg0->f6C=2; arg0->f70=3; lbl_80570B6C|=1; break;
}
break;
case 1: arg0->f6C=6; arg0->f70=7; arg0->f74=8; break;
case 2: arg0->f6C=0x29; arg0->f70=0x2A; break;
case 3: case 4: arg0->f6C=5; arg0->f70=7; arg0->f74=8; break;
case 5: arg0->f6C=0x15; arg0->f70=0x16; break;
}
fn_800C90B4(arg0);
slot=arg0;
for(i=0;i<(n=M2C_FIELD(arg0->f68,s32*,0x34),n<=0?0:n);i++) {
idp=(s32*)((Obj803ECB3C *)slot)->f6C;
if((s32)idp>=0) {
((VObj4Set*)arg0->f8C)->v03((s32)idp,1);
fn_8001B480(arg0->f8C,(s32)idp,1,i!=M2C_FIELD(arg0->f68,s32*,0x1C));
}
slot=(s32*)slot+1;
}
}
void fn_800C9A94(Obj803ECB3C *arg0) {
s32 *p;
s32 i;
fn_800C91EC(arg0);
p=(s32*)arg0;
for(i=0;i<(M2C_FIELD(arg0->f68,s32*,0x34)<=0?0:M2C_FIELD(arg0->f68,s32*,0x34));i++){
if(((Obj803ECB3C *)p)->f6C>=0) fn_8001B480(arg0->f8C,((Obj803ECB3C *)p)->f6C,1,(i==M2C_FIELD(arg0->f68,s32*,0x1C))+5);
p++;
}
if(arg0->f68){
delete (Obj803DFE00V*)arg0->f68;
arg0->f68=0;
}
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
}

void fn_800C9B68(Obj803ECB3C *arg0) {
s32 *p;
s32 i;
s32 v;
if(arg0->f78==1) v=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0->f68,s32*,0x1C)*4,s32*,0xBC);
else v=1;
if(v>=0x9C41) fn_800D8980(v,0,0);
else fn_8000CD34(v,0,0);
fn_800C91EC(arg0);
p=(s32*)arg0;
for(i=0;i<(M2C_FIELD(arg0->f68,s32*,0x34)<=0?0:M2C_FIELD(arg0->f68,s32*,0x34));i++){
if(((Obj803ECB3C *)p)->f6C>=0) fn_8001B480(arg0->f8C,((Obj803ECB3C *)p)->f6C,1,i==M2C_FIELD(arg0->f68,s32*,0x1C)?4:5);
p++;
}
if(arg0->f68){
delete (Obj803DFE00V*)arg0->f68;
arg0->f68=0;
}
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
}

void fn_800C9C98(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 *p;
    s32 i;

    fn_8000CD34(7, 0, 0);
    p = (s32 *)arg0;
    for (i = 0; i < (M2C_FIELD(((Obj803ECB3C *)arg0)->f68, s32 *, 0x34) <= 0 ? 0 : M2C_FIELD(((Obj803ECB3C *)arg0)->f68, s32 *, 0x34)); i++) {
        if (((Obj803ECB3C *)p)->f6C >= 0) {
            fn_8001B480(((Obj803ECB3C *)arg0)->f8C, ((Obj803ECB3C *)p)->f6C, 1, i == M2C_FIELD(((Obj803ECB3C *)arg0)->f68, s32 *, 0x1C) ? 2 : 3);
        }
        p++;
    }
}

M2C_UNK fn_800C9D44(Obj803ECB10 *arg0) {
M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FC40();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_800BA014(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_80362980(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C();
extern void *lbl_805709A0;
S80362BB0 *p;
if(arg0->f58) {
fn_8000FC28(); fn_8000FCF8();
p=(S80362BB0 *)lbl_805709A0;
fn_80362950(p); fn_80363004(p); fn_80362BB0(p);
((S80362BB0_f120 *)p->f120)->f10&=~0x40;
fn_80362BB0(p);
((S80362BB0_f120 *)p->f120)->f42=0xffff;
fn_80362980(p); fn_8039E28C();
if(arg0->fAC) fn_800BA014(arg0->fAC);
if(arg0->fA8) fn_800BA014(arg0->fA8);
fn_80363074(p); fn_80362968(p); fn_8000FC40();
}
}

void fn_800C9E0C(Obj803ECB48 *arg0) {
 M2C_UNK fn_8001788C(s32,void *,...);
 s32 __ptmf_test(s32);

 Pmf state = *(Pmf *)&M2C_FIELD(arg0, Vec12 *, 0x34);
 if (__ptmf_test((s32)&state)==0) {
 if (arg0->fB0) {
 arg0->fB0=0;
 arg0->f78=0;
 if (((s32)arg0->fA8) && arg0->f54==arg0->fB8) {
 fn_8001788C((s32)arg0,(void *)(lbl_803B9B58+0x107),arg0->fB8); return;
 }
 if (arg0->fB4!=-1) {
 arg0->f50=arg0->fB4;
 arg0->f54=arg0->fB8;
 *(Pmf *)&M2C_FIELD(arg0, Vec12 *, 0x34) = *(Pmf *)lbl_803ECB3C;
 arg0->f4C=0;
 } else {
 *(Pmf *)&M2C_FIELD(arg0, Vec12 *, 0x34) = *(Pmf *)lbl_803ECB48;
 arg0->f4C=0;
 }
 } else arg0->f4&=0x7FFFFFFF;
 }
}

void fn_800C9F20(Obj803ECB10 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8001788C(s32, void *, ...);

    u32 flags;
    s32 valid;
    s32 value;

    flags = arg0->f4;
    arg0->fB0 = 1;
    arg0->f4 = flags | 0x80000000;
    valid = 0;
    arg0->fB4 = arg1;
    if (arg2 >= 0) {
        valid = 1;
    }
    value = -1;
    if (valid != 0) {
        value = arg2;
    }
    arg0->fB8 = value;
    fn_8001788C((s32) arg0, (void *) (lbl_803B9B58 + 0x11A));
}

M2C_UNK fn_800C9F70(Obj803ECB10 *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);

    arg0->f4 |= 0x80000000;
    arg0->fB0 = 1;
    arg0->fB4 = -1;
    arg0->fB8 = -1;
    return fn_8001788C((s32)arg0, (void *)(lbl_803B9B58 + 0x12B));
}

s32 fn_800C9FA4(Obj803ECB10 *arg0) {
    if ((s32) arg0->fB0 != 0) {
        return 0;
    }
    return ((s32)arg0->f78);
}

void fn_800C9FC0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xBC) = arg2;
}

void fn_800C9FD0(s32 arg0, s32 arg1) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xBC) = 1;
}

void fn_800C9FE4(void *arg0) {
    ((T_fn_800C9FE4_arg0 *)arg0)->f18 = (s32) (((T_fn_800C9FE4_arg0 *)arg0)->f18 | 0x08000000);
}

void fn_800C9FF4(void) {
    M2C_UNK fn_800C9D44(Obj803ECB10 *arg0);
    ((M2C_UNK (*)(void))fn_800C9D44)();
}

void fn_800C9FF8(void *arg0) {
    void fn_800C9E0C(Obj803ECB48 *arg0);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800C9E0C((Obj803ECB48 *)arg0);
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
    fn_800D7F0C(arg0);
}

M2C_UNK __ptmf_test(s32);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

/* .rodata 803B9B58-803B9C90 */
extern const char lbl_803B9B58[312] = "def+IF/CAUTION\0" "caution.dia\0" "CmdPrint(%d) ---.\0" "CmdPrint(%d) Cancel.\0" "CmdPrint(%d) Ret : Ok / Yes.\0" "CmdPrint(%d) Ret : No / Cancel.\0" "CmdPrint(%d) Ret : Error.\0" "CmdPrint(%d) Ret : Delete.\0" "CmdPrint(%d) Error (Bg %d Not Found).\0" "CmdPrint(%d) Error (Caret %d /%d Not Found).\0" "CmdPrint(%d) Skip.\0Req CmdPrint(%d)\0Req CmdClose";

} /* extern "C" */
