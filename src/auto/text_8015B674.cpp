/* Functions from 0x8015B674 to 0x8015C634, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgArmsMainGauge.h"
#include "cls/GnuParts.h"
#include "cls/SlgUnit.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgArmsMainGauge: first parameter of clearFlag10IfFree */
/* S_isBusy_8015B674: first parameter of isBusy */
#define S_isBusy_8015B674_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    u8 *f50; \
    u8 p54[0x10]; \
    union { \
        S8019F284 f64; /* the stage actor manager */ \
        struct { u8 p64[0x4]; struct S_isBusy_8015B674_f68 *f68; void *f6C; }; \
    };
typedef struct S_isBusy_8015B674 { S_isBusy_8015B674_MEMBERS } S_isBusy_8015B674;
/* S8015B674_p: pointer type inferred from use (tinf): SlgArmsMainGauge_Procedure:p */
#define S8015B674_p_MEMBERS \
    u8 p0[0x80]; \
    struct S8015B674_p *f80; \
    u8 p84[0x150]; \
    u8 *f1D4;
typedef struct S8015B674_p { S8015B674_p_MEMBERS } S8015B674_p;
/* S8015C0B0_data: pointer type inferred from use (tinf): SlgArmsMainGauge_OnMsg72:data */
#define S8015C0B0_data_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E;
typedef struct S8015C0B0_data { S8015C0B0_data_MEMBERS } S8015C0B0_data;
/* S8015C0B0_obj: pointer type inferred from use (tinf): SlgArmsMainGauge_OnMsg72:obj */
#define S8015C0B0_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct S8015C0B0_obj { S8015C0B0_obj_MEMBERS } S8015C0B0_obj;
/* S8015C294_obj: pointer type inferred from use (tinf): fn_8015C294:obj */
#define S8015C294_obj_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C;
typedef struct S8015C294_obj { S8015C294_obj_MEMBERS } S8015C294_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S_isBusy_8015B674_f68 S_isBusy_8015B674_f68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_fn_8015B674_data T_fn_8015B674_data;
typedef struct T_lbl_8056FF88_f88_f1D4 T_lbl_8056FF88_f88_f1D4;
typedef struct T_8015B674_7 T_8015B674_7;
typedef struct T_8015B674_8 T_8015B674_8;
typedef struct T_8015B674_8_f8 T_8015B674_8_f8;
typedef struct T_8015B674_8_f8_f50 T_8015B674_8_f8_f50;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S_isBusy_8015B674_f68_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x364]; \
    s32 f3F8;
struct S_isBusy_8015B674_f68 { S_isBusy_8015B674_f68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x2C]; \
    struct T_lbl_8056FF88_f88 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_fn_8015B674_data_MEMBERS \
    u8 p0[0x3F8]; \
    s32 f3F8;
struct T_fn_8015B674_data { T_fn_8015B674_data_MEMBERS };
#define T_lbl_8056FF88_f88_f1D4_MEMBERS \
    u8 p0[0x344]; \
    s32 f344;
struct T_lbl_8056FF88_f88_f1D4 { T_lbl_8056FF88_f88_f1D4_MEMBERS };
#define T_8015B674_7_MEMBERS \
    u8 p0[0x60]; \
    struct SlgArmsSprite *f60; \
    struct SlgArmsSprite *f64;
struct T_8015B674_7 { T_8015B674_7_MEMBERS };
#define T_8015B674_8_MEMBERS \
    u8 p0[0x8]; \
    struct T_8015B674_8_f8 *f8;
struct T_8015B674_8 { T_8015B674_8_MEMBERS };
#define T_8015B674_8_f8_MEMBERS \
    u8 p0[0x50]; \
    struct T_8015B674_8_f8_f50 *f50;
struct T_8015B674_8_f8 { T_8015B674_8_f8_MEMBERS };
#define T_8015B674_8_f8_f50_MEMBERS \
    u8 p0[0x4]; \
    struct S8015C294_obj *f4;
struct T_8015B674_8_f8_f50 { T_8015B674_8_f8_f50_MEMBERS };

SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
f32 IzItoF(s32);

extern S_isBusy_8015B674 *gSlgWork;

typedef struct SlotPair {
    s32 a;
    s32 b;
} SlotPair;

typedef struct FlagSlot {
    SlotPair on;
    SlotPair off;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 flag;
} FlagSlot;

extern FlagSlot lbl_80402718[5];

struct Entry804027B8 {
    s32 enabled;
    s32 index;
    u8 pad[0x1C];
};

s32 SlgPadSys_IsInputEnabled();
extern T_lbl_8056FF40 *gSlgPadSys;

static inline BOOL isBusy(S_isBusy_8015B674 *mgr) {
    BOOL busy = 0;

    if (mgr->f4 != 0 || mgr->f8 != 0) {
        busy = 1;
    }
    return busy;
}

static inline bool isFlagged84Mask(u64 mask) {
    if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) {
        return 0;
    }
    return (SWV_U64_LO(gSlgPadSys->f84) & mask) > 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);

void SlgArmsMainGauge_Close(void *arg0);

void fn_80158A6C(void *arg0, s32 arg1);

M2C_UNK fn_801590DC(void *arg0,f32 arg1);

M2C_UNK fn_8015927C(void *arg0, f32 farg0);

void SlgArmsMainGauge_SetTargetGauge(void *arg0, s32 arg1, f32 farg0);

void fn_80159EE8(void *arg0, f32 farg0);

M2C_UNK fn_80159F58(void *arg0, f32 farg0);

f32 fn_8015A540(void *arg0, f32 t);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

void fn_8015AEB4(void *arg0);

void fn_8015B170(void *arg0, s32 arg1);

s32 fn_8015B594(const void *arg0);

/* SlgArmsMainGauge_Procedure is built with dont_inline on (its callees stay calls), so these are macros. */

static inline BOOL isBusy8015(void) {
    BOOL busy = FALSE;
    if ((gSlgWork)->f4 != 0 || (gSlgWork)->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

static inline void clearFlag10IfFree(SlgArmsMainGauge *arg0) {
    if (!isBusy8015()) {
        if (SlgUnits_FindById(&gSlgWork->f64, arg0->f198) == 0 ||
            (SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f54 & 0x100000)) {
            arg0->f4 &= ~0x10;
        }
    }
}

typedef struct V_fn_8015B674_q_q__f344_4 {
    u8 p0[0x1B8];
    s32 f1B8;
} V_fn_8015B674_q_q__f344_4;
void SlgArmsMainGauge_Procedure(SlgArmsMainGauge *arg0, s32 arg1) {
    void SlgArmsMainGauge_OnMsg8(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg86(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg30(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg31(SlgArmsMainGauge *);
    f32 SlgArmsMainGauge_OnMsg33(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg35(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg37(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg39(SlgArmsMainGauge *arg0);
    void SlgArmsMainGauge_OnMsg28(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg29(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg72(SlgArmsMainGauge *);
    void fn_8015C294(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg16(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg17(SlgArmsMainGauge *);
    void fn_8015C3CC(SlgArmsMainGauge *, s32);
    void SlgArmsMainGauge_OnMsg99(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg100(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg98(SlgArmsMainGauge *);
    void SlgArmsMainGauge_OnMsg84(SlgArmsMainGauge *);
    s32 fn_801A216C(void);
    s32 fn_801C128C(SlgUnit *);
    M2C_UNK SlgArmsAreaCorDiagram_SelectArea_thunk(void *, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730A4;
    T_fn_8015B674_data *data;
SlgArmsMainGauge *input=arg0;

    data = (T_fn_8015B674_data *)SlgUnits_FindById(&gSlgWork->f64, arg0->f198);
    if (arg1 != 8 && arg1 != 2 && data == 0) {
        return;
    }
    switch (arg1) {
    case 8:
SlgArmsMainGauge_OnMsg8(arg0);
        break;
    case 86:
SlgArmsMainGauge_OnMsg86(arg0);
        break;
    case 30:
SlgArmsMainGauge_OnMsg30(arg0);
        break;
    case 31:
SlgArmsMainGauge_OnMsg31(arg0);
        break;
    case 33:
SlgArmsMainGauge_OnMsg33(arg0);
        break;
    case 35:
SlgArmsMainGauge_OnMsg35(arg0);
        break;
    case 37:
SlgArmsMainGauge_OnMsg37(arg0);
        break;
    case 39:
SlgArmsMainGauge_OnMsg39(arg0);
        break;
    case 28:
SlgArmsMainGauge_OnMsg28(arg0);
        break;
    case 29:
SlgArmsMainGauge_OnMsg29(arg0);
        break;
    case 2:
    case 22:
    case 50:
    case 55:
    case 57:
    case 73:
    case 82:
    case 112:
    case 115:
    case 117:
    case 119:
arg0->f4 |= 0x10;
        break;
    case 25:
    case 83:
    case 91:
    case 116:
    case 120:
clearFlag10IfFree(arg0);
        break;
    case 79:
clearFlag10IfFree(arg0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 3:
if (arg0->f4C == 6 && !(arg0->f4 & 0x80) && data->f3F8 == 9) {
            arg0->f4C = 7;
        }
        clearFlag10IfFree(arg0);
        fn_8015A98C(arg0, 0);
        fn_8015AAB8(arg0, 0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 118:
{
        S_isBusy_8015B674 *mgr = gSlgWork;
        S8019F284 *list = &mgr->f64;
        if (mgr->f68->f3F8 != 0x19 && !isBusy(mgr) &&
            (SlgUnits_FindById(list, arg0->f198) == 0 ||
             (SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f54 & 0x100000))) {
            arg0->f4 &= ~0x10;
        }
        break;
    }
    case 74:
fn_80159EE8(arg0, lbl_805730A0);
        SlgArmsAreaCorDiagram_SelectArea_thunk(arg0->f224, SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f454);
        fn_8015A540(arg0, lbl_805730A0);
        if (SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->fAC & 0x100) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 72:
SlgArmsMainGauge_OnMsg72(arg0);
        break;
    case 54:
    case 56:
    case 60:
fn_8015C294(arg0);
        break;
    case 16:
SlgArmsMainGauge_OnMsg16(arg0);
        break;
    case 17:
SlgArmsMainGauge_OnMsg17(arg0);
        break;
    case 62:
if (!isUnset(SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f94) &&
            fn_801C128C(SlgUnits_FindById(&gSlgWork->f64, arg0->f198)) != 0 &&
            arg0->f4C == 6) {
            arg0->f4C = 7;
        }
        break;
    case 41:
    case 64:
    case 65:
if (arg0->f4C == 6 || (arg0->f4 & 0x40)) {
            arg0->f4C = 7;
        }
        if (fn_801A216C() == 0) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 92:
if (arg0->f4C == 0xA) {
            arg0->f4 |= 0x10;
        }
        arg0->f4 |= 0x40;
        break;
    case 94:
if ((arg0->f4C == 6 || (input->f4 & 0x40)) && !(input->f4 & 0x80)) {
            arg0->f4C = 7;
        }
        clearFlag10IfFree(arg0);
        arg0->f4 &= ~0x40;
        break;
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
fn_8015C3CC(arg0, arg1);
        break;
    case 99:
SlgArmsMainGauge_OnMsg99(arg0);
        break;
    case 100:
SlgArmsMainGauge_OnMsg100(arg0);
        break;
    case 111:
{
        S8015B674_p *p;
        T_lbl_8056FF88_f88_f1D4 *q;
        s32 v;

        if (gSlgMain != 0) {
            p = (S8015B674_p *)(gSlgMain->f88);
        } else {
            p = 0;
        }
        p = p->f80;
        if (p == NULL) {
            v = 0;
        } else {
            q = (T_lbl_8056FF88_f88_f1D4 *)p->f1D4;
            if (q != NULL) {
                v = ((V_fn_8015B674_q_q__f344_4 *)((u8 *)q + q->f344 * 4))->f1B8;
            } else {
                v = 0;
            }
        }
        fn_8015B170(arg0, v);
        break;
    }
    case 98:
SlgArmsMainGauge_OnMsg98(arg0);
        break;
    case 20:
if ((void *)SlgUnits_FindById(&gSlgWork->f64, arg0->f198) == (gSlgWork)->f6C) {
            fn_8015A98C(arg0, 1);
            fn_8015AAB8(arg0, 1);
            fn_8015A540(arg0, lbl_805730A0);
            fn_80159EE8(arg0, lbl_805730A4);
        }
        break;
    case 13:
fn_80159EE8(arg0, lbl_805730A4);
        break;
    case 84:
SlgArmsMainGauge_OnMsg84(arg0);
        break;
    }
}
void SlgArmsMainGauge_OnMsg8(SlgArmsMainGauge *arg0) {
    extern S_isBusy_8015B674 *gSlgWork;

    arg0->f198 = ((gSlgWork)->f68)->f90;
    arg0->f50 = fn_8015B594(arg0);
    if (!((s32)arg0->f4 & 0x20)) {
        arg0->f4C = 4;
    } else {
        arg0->f4C = 2;
    }
}

void SlgArmsMainGauge_OnMsg86(SlgArmsMainGauge *arg0) {
    void SlgArmsMainGauge_Close(void *);
    SlgArmsMainGauge_Close(arg0);
    arg0->f4 = (s32) ((s32)arg0->f4 & ~0x88);
}

void SlgArmsMainGauge_OnMsg30(SlgArmsMainGauge *arg0) {
    M2C_UNK fn_80159F58(void *, f32);
    SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
    extern S_isBusy_8015B674 *gSlgWork;
    extern const f32 lbl_805730A8;
    if (SlgUnits_FindById(&gSlgWork->f64, arg0->f198) != 0) {
        fn_80159F58(arg0, lbl_805730A8);
    }
}

void SlgArmsMainGauge_OnMsg31(SlgArmsMainGauge *arg0) {
    if (arg0->f214 == 0) {
        if (isFlagged84Mask(1)) {
            arg0->f21C = 5;
            return;
        }
        arg0->f21C = -5;
    }
}

void SlgArmsMainGauge_OnMsg28(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730AC;
    SlgArmsSprite *temp_r3;

    SlgArmsSprite_SetAction(arg0->f60_p->f60, 0xD, 0, -1, lbl_805730A0, lbl_805730A0);
    temp_r3 = arg0->f60_p->f60;
    temp_r3->f128 |= 0x4000;
    arg0->f60_p->f60->f124 = lbl_805730AC;
}

f32 SlgArmsMainGauge_OnMsg33(SlgArmsMainGauge *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->f4)[0] & 0x80)) {
        return fn_8015A540(arg0, lbl_805730A0);
    }
    arg0->f4 |= 1;
}

void SlgArmsMainGauge_OnMsg35(SlgArmsMainGauge *arg0) {
    f32 fn_8015A540(void *, f32);
    SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
    s32 fn_8019F648(S8019F284 *, s32);
    extern const f32 lbl_805730A0;
    extern S_isBusy_8015B674 *gSlgWork;

    if (!((s32)arg0->f4 & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if ((SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->fA4 & 0x40000000)
        || fn_8019F648(&gSlgWork->f64, SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f90) < 0) {
        arg0->f4 |= 2;
    }
}

void SlgArmsMainGauge_OnMsg37(SlgArmsMainGauge *arg0) {
    f32 fn_8015A540(void *, f32);
    SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
    extern const f32 lbl_805730A0;
    extern S_isBusy_8015B674 *gSlgWork;

    if (!((s32)arg0->f4 & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if (!(SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->fA4 & 0x40000000)) {
        arg0->f4 |= 2;
    }
}

void SlgArmsMainGauge_OnMsg39(SlgArmsMainGauge *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->f4)[0] & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    arg0->f4 |= 4;
}

void SlgArmsMainGauge_OnMsg29(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    SlgArmsSprite *temp_r3;

    SlgArmsSprite_SetAction(arg0->f60_p->f60, 0xC, 0, -1, lbl_805730A0, *&lbl_805730A0);
    temp_r3 = arg0->f60_p->f60;
    temp_r3->f128 &= 0xBFFF;
}

typedef struct V_fn_8015C0B0_lbl_8056FFBC__f50_index_16 {
    u8 p0[0x220];
    s16 f220;
    s16 f222;
} V_fn_8015C0B0_lbl_8056FFBC__f50_index_16;
void SlgArmsMainGauge_OnMsg72(SlgArmsMainGauge *arg0) {
void fn_8015AEB4(void*);
M2C_UNK fn_801590DC(void*,f32);
M2C_UNK fn_8015927C(void*,f32);
f32 fn_8015A540(void*,f32);
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_805730A0; extern const f32 lbl_805730B0; extern const f32 lbl_805730B4; extern const f32 lbl_805730B8;
struct Entry804027B8 *entry;
S8015C0B0_obj *obj;
f32 value;
s32 busy=0;
s32 level;
s32 fn_801C0B18(s32);
S8015C0B0_data *data;
if((gSlgWork)->f4 || (gSlgWork)->f8) busy=1;
if(!busy && (SlgUnits_FindById(&gSlgWork->f64,arg0->f198)==0 || (SlgUnits_FindById(&gSlgWork->f64,arg0->f198)->f54&0x100000))) arg0->f4&=~0x10;
fn_8015AEB4(arg0);
entry=&lbl_804027B8[0];
data=(S8015C0B0_data *)SlgUnits_FindById(&gSlgWork->f64,arg0->f198);
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(((V_fn_8015C0B0_lbl_8056FFBC__f50_index_16 *)((gSlgWork)->f50+index*16))->f220/data->f7E);
}
value=lbl_805730B4*IzItoF(level-1)+lbl_805730B0;
obj=(S8015C0B0_obj *)arg0->f60[entry->index];
obj->f9C=value;
{ u32 flags=obj->fF0;
obj->fA0=lbl_805730B8;
obj->fF0=flags|0x80000000; }
entry=&lbl_804027B8[1];
data=(S8015C0B0_data *)SlgUnits_FindById(&gSlgWork->f64,arg0->f198);
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(((V_fn_8015C0B0_lbl_8056FFBC__f50_index_16 *)((gSlgWork)->f50+index*16))->f222/data->f7E);
}
value=lbl_805730B4*IzItoF(level-1)+lbl_805730B0;
obj=(S8015C0B0_obj *)arg0->f60[entry->index];
obj->f9C=value;
{ u32 flags=obj->fF0;
obj->fA0=lbl_805730B8;
obj->fF0=flags|0x80000000; }
fn_801590DC(arg0,lbl_805730A0);
fn_8015927C(arg0,lbl_805730A0);
fn_8015A540(arg0,lbl_805730A0);
}
void fn_8015C294(SlgArmsMainGauge *arg0) {
    SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    void fn_8015A98C(void *, s32);
    M2C_UNK fn_8015AAB8(void *, s32);
    f32 IzItoF(s32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730BC;
    extern S_isBusy_8015B674 *gSlgWork;
    f32 scale;
    S8015C294_obj *obj;

    fn_8015A98C(arg0, 0);
    fn_8015AAB8(arg0, 0);
    lbl_80402718[1].f14 = lbl_80402718[1].f18 = lbl_80402718[2].f14;
    scale = IzItoF(lbl_80402718[2].f14) / lbl_805730BC;
    obj = (arg0->f68)->f8->f50->f4;
    obj->f18 = lbl_805730A0;
    obj->f1C = scale;
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy(gSlgWork)
        && (SlgUnits_FindById(&gSlgWork->f64, arg0->f198) == 0
            || (SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f54 & 0x100000))) {
        arg0->f4 &= ~0x10;
    }
}

void SlgArmsMainGauge_OnMsg16(SlgArmsMainGauge *arg0) {
    lbl_80402718[1].flag = 0;
}

void SlgArmsMainGauge_OnMsg17(SlgArmsMainGauge *arg0) {
    void fn_8015AEB4(void *);

    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
}

void fn_8015C3CC(SlgArmsMainGauge *arg0, s32 arg1) {
    SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern S_isBusy_8015B674 *gSlgWork;
    u32 id;

    id = arg1 - 0x2C;
    if (id <= 4) {
        SlgArmsSprite_SetAction(arg0->f60_p->f64, id + 0x3F, 0, -1, lbl_805730A0, lbl_805730A0);
    }
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy(gSlgWork)
        && (SlgUnits_FindById(&gSlgWork->f64, arg0->f198) == 0
            || (SlgUnits_FindById(&gSlgWork->f64, arg0->f198)->f54 & 0x100000))) {
        arg0->f4 &= ~0x10;
    }
}

void SlgArmsMainGauge_OnMsg99(SlgArmsMainGauge *arg0) {
    s32 i;

    arg0->f19C = arg0->f198;
    for (i = 0; i < 5; i++) {
        if (i == 1) {
            continue;
        }
        lbl_80402718[i].flag = 1;
    }
}

void SlgArmsMainGauge_OnMsg100(SlgArmsMainGauge *arg0) {
    SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
    extern S_isBusy_8015B674 *gSlgWork;
    s32 i;

    fn_8015B170(arg0, (s32)SlgUnits_FindById(&gSlgWork->f64, arg0->f19C));
    for (i = 0; i < 5; i++) {
        if (i == 1) continue;
        lbl_80402718[i].flag = 0;
    }
}

void SlgArmsMainGauge_OnMsg98(SlgArmsMainGauge *arg0) {
    void SlgArmsMainGauge_Close(void *);
    void SlgArmsMainGauge_SetTargetGauge(void *, s32, f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern const f32 lbl_805730C0;
    T_lbl_8056FF88_f88 *temp;

    if (gSlgMain != 0) {
        temp = gSlgMain->f88;
    } else {
        temp = 0;
    }
    switch (temp->f80->f50) {
    case 1:
        SlgArmsMainGauge_SetTargetGauge(arg0, 2, lbl_805730C0);
        SlgArmsMainGauge_SetTargetGauge(arg0, 3, lbl_805730C0);
        break;
    case 2:
        SlgArmsMainGauge_Close(arg0);
        break;
    case 4:
        arg0->f4 = (s32)arg0->f4 | 0x10;
        break;
    }
}

void SlgArmsMainGauge_OnMsg84(SlgArmsMainGauge *arg0) {
void fn_80159EE8(void *, f32);
SlgUnit *SlgUnits_FindById(S8019F284 *, s32);
extern S_isBusy_8015B674 *gSlgWork;
extern const f32 lbl_805730A4;
s32 state=SlgUnits_FindById(&gSlgWork->f64,arg0->f198)->f3F8;
switch(state) {case 5: case 11: return; default: fn_80159EE8(arg0,lbl_805730A4); }
}

/* data (moved from auto_data/sdata2_80573090.c) */
extern const f32 lbl_805730A0 = 0.0f;
extern const f32 lbl_805730A4 = 2.0f;
extern const f32 lbl_805730A8 = 0.1f;
extern const f32 lbl_805730AC = 20.0f;
extern const f32 lbl_805730B0 = 130.0f;
extern const f32 lbl_805730B4 = 45.0f;
extern const f32 lbl_805730B8 = 408.0f;
extern const f32 lbl_805730BC = 10.0f;
extern const f32 lbl_805730C0 = 1.0f;

} /* extern "C" */
