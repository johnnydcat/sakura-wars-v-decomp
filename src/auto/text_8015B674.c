/* Functions from 0x8015B674 to 0x8015C634, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80402B20.h"
#include "cls/Obj803EC450.h"
/* structs of this unit (struct conversion, hgen) */
/* S_clearFlag10IfFree_8015B674: first parameter of clearFlag10IfFree */
#define S_clearFlag10IfFree_8015B674_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x190]; \
    s32 f198;
typedef struct S_clearFlag10IfFree_8015B674 { S_clearFlag10IfFree_8015B674_MEMBERS } S_clearFlag10IfFree_8015B674;
/* S_isBusy_8015B674: first parameter of isBusy */
#define S_isBusy_8015B674_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S_isBusy_8015B674 { S_isBusy_8015B674_MEMBERS } S_isBusy_8015B674;
/* S8015B674_p: pointer type inferred from use (tinf): fn_8015B674:p */
#define S8015B674_p_MEMBERS \
    u8 p0[0x80]; \
    struct S8015B674_p *f80; \
    u8 p84[0x150]; \
    u8 *f1D4;
typedef struct S8015B674_p { S8015B674_p_MEMBERS } S8015B674_p;
/* S8015C0B0_data: pointer type inferred from use (tinf): fn_8015C0B0:data */
#define S8015C0B0_data_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E;
typedef struct S8015C0B0_data { S8015C0B0_data_MEMBERS } S8015C0B0_data;
/* S8015C0B0_obj: pointer type inferred from use (tinf): fn_8015C0B0:obj */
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

#pragma cplusplus on
extern "C" {
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8037EDD0(void*,void*,u32);
void fn_80158A6C(void*,s32);
void fn_8015A98C(void*,s32);
M2C_UNK fn_8015AAB8(void*,s32);
s32 fn_801A18C8(s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
}
#pragma cplusplus reset
extern s32 lbl_8056FFBC;

typedef struct SlotPair {
    s32 a;
    s32 b;
} SlotPair;

typedef struct FlagSlot {
    SlotPair on;
    SlotPair off;
    u8 pad10[0xC];
    s32 flag;
} FlagSlot;

extern FlagSlot lbl_80402718[5];

struct Entry804027B8 {
    s32 enabled;
    s32 index;
    u8 pad[0x1C];
};

s32 fn_80188764();
extern void *lbl_8056FF40;

static inline BOOL isBusy(S_isBusy_8015B674 *mgr) {
    BOOL busy = 0;

    if (mgr->f4 != 0 || mgr->f8 != 0) {
        busy = 1;
    }
    return busy;
}

#pragma cplusplus on
static inline bool isFlagged84Mask(u64 mask) {
    if (!lbl_8056FF40 || !fn_80188764()) {
        return 0;
    }
    return (M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & mask) > 0;
}
#pragma cplusplus reset

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

#pragma cplusplus on

extern "C" {
void fn_8014BEA0(void *);
void fn_8014B938(void *,void *);
M2C_UNK fn_801652EC(void *,void *,s32);
void fn_80148020(void *,s32);
void *fn_80148070(void *);
}
#pragma cplusplus off

M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);

void fn_801583F8(void *arg0);

void fn_80158A6C(void *arg0, s32 arg1);

M2C_UNK fn_801590DC(void *arg0,f32 arg1);

M2C_UNK fn_8015927C(void *arg0, f32 farg0);

void fn_80159B94(void *arg0, s32 arg1, f32 farg0);

void fn_80159EE8(void *arg0, f32 farg0);

M2C_UNK fn_80159F58(void *arg0, f32 farg0);

f32 fn_8015A540(void *arg0, f32 t);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

void fn_8015AEB4(void *arg0);

void fn_8015B170(void *arg0, s32 arg1);

s32 fn_8015B594(const void *arg0);

/* fn_8015B674 is built with dont_inline on (its callees stay calls), so these are macros. */

static inline BOOL isBusy8015(void) {
    BOOL busy = FALSE;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    return busy;
}

static inline void clearFlag10IfFree(S_clearFlag10IfFree_8015B674 *arg0) {
    if (!isBusy8015()) {
        if (fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198) == 0 ||
            (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198), u32 *, 0x54) & 0x100000)) {
            arg0->f4 &= ~0x10;
        }
    }
}

void fn_8015B674(void *arg0, s32 arg1) {
    void fn_8015BD3C(Obj80402B20 *);
    void fn_8015BD9C(void *);
    void fn_8015BDD8(void *);
    void fn_8015BE24(Obj80402B20 *);
    f32 fn_8015BF14(Obj80402B20 *);
    void fn_8015BF38(Obj80402B20 *);
    void fn_8015BFC8(Obj80402B20 *);
    void fn_8015C030();
    void fn_8015BEA8(void *);
    void fn_8015C054(void *);
    void fn_8015C0B0(Obj80402B20 *);
    void fn_8015C294(Obj80402B20 *);
    void fn_8015C388();
    void fn_8015C39C(void *);
    void fn_8015C3CC(Obj80402B20 *, s32);
    void fn_8015C4A0(Obj80402B20 *);
    void fn_8015C4D0(Obj80402B20 *);
    void fn_8015C538(void *);
    void fn_8015C5D8(Obj80402B20 *);
    s32 fn_801A216C(void);
    s32 fn_801C128C(s32);
    M2C_UNK fn_801480E4(void *, s32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730A4;
    s32 data;
const void *input=arg0;

    data = fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198);
    if (arg1 != 8 && arg1 != 2 && data == 0) {
        return;
    }
    switch (arg1) {
    case 8:
fn_8015BD3C(arg0);
        break;
    case 86:
fn_8015BD9C(arg0);
        break;
    case 30:
fn_8015BDD8(arg0);
        break;
    case 31:
fn_8015BE24(arg0);
        break;
    case 33:
fn_8015BF14(arg0);
        break;
    case 35:
fn_8015BF38(arg0);
        break;
    case 37:
fn_8015BFC8(arg0);
        break;
    case 39:
fn_8015C030(arg0);
        break;
    case 28:
fn_8015BEA8(arg0);
        break;
    case 29:
fn_8015C054(arg0);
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
((Obj80402B20 *)arg0)->f4 |= 0x10;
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
if (((Obj80402B20 *)arg0)->f4C == 6 && !(((Obj80402B20 *)arg0)->f4 & 0x80) && M2C_FIELD(data, s32 *, 0x3F8) == 9) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        clearFlag10IfFree(arg0);
        fn_8015A98C(arg0, 0);
        fn_8015AAB8(arg0, 0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 118:
{
        s32 mgr = lbl_8056FFBC;
        s32 list = mgr + 0x64;
        if (M2C_FIELD(M2C_FIELD(mgr, void **, 0x68), s32 *, 0x3F8) != 0x19 && !isBusy((void *)mgr) &&
            (fn_8019F284(list, ((Obj80402B20 *)arg0)->f198) == 0 ||
             (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198), u32 *, 0x54) & 0x100000))) {
            ((Obj80402B20 *)arg0)->f4 &= ~0x10;
        }
        break;
    }
    case 74:
fn_80159EE8(arg0, lbl_805730A0);
        fn_801480E4(((Obj80402B20 *)arg0)->f224, M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198), s32 *, 0x454));
        fn_8015A540(arg0, lbl_805730A0);
        if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198), u32 *, 0xAC) & 0x100) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 72:
fn_8015C0B0(arg0);
        break;
    case 54:
    case 56:
    case 60:
fn_8015C294(arg0);
        break;
    case 16:
fn_8015C388(arg0);
        break;
    case 17:
fn_8015C39C(arg0);
        break;
    case 62:
if (!isUnset(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198), s32 *, 0x94)) &&
            fn_801C128C(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198)) != 0 &&
            ((Obj80402B20 *)arg0)->f4C == 6) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        break;
    case 41:
    case 64:
    case 65:
if (((Obj80402B20 *)arg0)->f4C == 6 || (((Obj80402B20 *)arg0)->f4 & 0x40)) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        if (fn_801A216C() == 0) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 92:
if (((Obj80402B20 *)arg0)->f4C == 0xA) {
            ((Obj80402B20 *)arg0)->f4 |= 0x10;
        }
        ((Obj80402B20 *)arg0)->f4 |= 0x40;
        break;
    case 94:
if ((((Obj80402B20 *)arg0)->f4C == 6 || (M2C_FIELD(input, const u32 *, 4) & 0x40)) && !(M2C_FIELD(input, const u32 *, 4) & 0x80)) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        clearFlag10IfFree(arg0);
        ((Obj80402B20 *)arg0)->f4 &= ~0x40;
        break;
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
fn_8015C3CC(arg0, arg1);
        break;
    case 99:
fn_8015C4A0(arg0);
        break;
    case 100:
fn_8015C4D0(arg0);
        break;
    case 111:
{
        void *p;
        u8 *q;
        s32 v;

        if (lbl_8056FF88 != 0) {
            p = M2C_FIELD(lbl_8056FF88, void **, 0x88);
        } else {
            p = NULL;
        }
        p = ((S8015B674_p *)p)->f80;
        if (p == NULL) {
            v = 0;
        } else {
            q = ((S8015B674_p *)p)->f1D4;
            if (q != NULL) {
                v = M2C_FIELD(q + M2C_FIELD(q, s32 *, 0x344) * 4, s32 *, 0x1B8);
            } else {
                v = 0;
            }
        }
        fn_8015B170(arg0, v);
        break;
    }
    case 98:
fn_8015C538(arg0);
        break;
    case 20:
if ((void *)fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198) == M2C_FIELD(lbl_8056FFBC, void **, 0x6C)) {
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
fn_8015C5D8(arg0);
        break;
    }
}
void fn_8015BD3C(Obj80402B20 *arg0);
void fn_8015BD3C(Obj80402B20 *arg0) {
    extern s32 lbl_8056FFBC;

    arg0->f198 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68), s32 *, 0x90);
    arg0->f50 = fn_8015B594(arg0);
    if (!((s32)arg0->f4 & 0x20)) {
        arg0->f4C = 4;
    } else {
        arg0->f4C = 2;
    }
}

void fn_8015BD9C(void *arg0);
void fn_8015BD9C(void *arg0) {
    void fn_801583F8(void *);
    fn_801583F8(arg0);
    ((Obj80402B20 *)arg0)->f4 = (s32) ((s32)((Obj80402B20 *)arg0)->f4 & ~0x88);
}

void fn_8015BDD8(void *arg0);
void fn_8015BDD8(void *arg0) {
    M2C_UNK fn_80159F58(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805730A8;
    if (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) != 0) {
        fn_80159F58(arg0, lbl_805730A8);
    }
}

void fn_8015BE24(Obj80402B20 *arg0);
void fn_8015BE24(Obj80402B20 *arg0) {
    if (arg0->f214 == 0) {
        if (isFlagged84Mask(1)) {
            arg0->f21C = 5;
            return;
        }
        arg0->f21C = -5;
    }
}

void fn_8015BEA8(void *arg0);
void fn_8015BEA8(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730AC;
    Obj80403420 *temp_r3;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60), 0xD, 0, -1, lbl_805730A0, lbl_805730A0);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60);
    temp_r3->f128 |= 0x4000;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60), f32 *, 0x124) = lbl_805730AC;
}

f32 fn_8015BF14(Obj80402B20 *arg0);
f32 fn_8015BF14(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->f4)[0] & 0x80)) {
        return fn_8015A540(arg0, lbl_805730A0);
    }
    arg0->f4 |= 1;
}

void fn_8015BF38(Obj80402B20 *arg0);
void fn_8015BF38(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    s32 fn_8019F284(s32, s32);
    s32 fn_8019F648(s32, s32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;

    if (!((s32)arg0->f4 & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if ((M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198), s32 *, 0xA4) & 0x40000000)
        || fn_8019F648(lbl_8056FFBC + 0x64, M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198), s32 *, 0x90)) < 0) {
        arg0->f4 |= 2;
    }
}

void fn_8015BFC8(Obj80402B20 *arg0);
void fn_8015BFC8(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;

    if (!((s32)arg0->f4 & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if (!(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198), s32 *, 0xA4) & 0x40000000)) {
        arg0->f4 |= 2;
    }
}

void fn_8015C030(struct { u8 pad[4]; u32 flags; } *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->flags)[0] & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    arg0->flags |= 4;
}

void fn_8015C054(void *arg0);
void fn_8015C054(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    Obj80403420 *temp_r3;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60), 0xC, 0, -1, *(const f32 *) &lbl_805730A0, *(const f32 *) &lbl_805730A0);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60);
    temp_r3->f128 &= 0xBFFF;
}

void fn_8015C0B0(Obj80402B20 *arg0);
void fn_8015C0B0(Obj80402B20 *arg0) {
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
if(M2C_FIELD(lbl_8056FFBC,s32*,4) || M2C_FIELD(lbl_8056FFBC,s32*,8)) busy=1;
if(!busy && (fn_8019F284(lbl_8056FFBC+0x64,arg0->f198)==0 || (M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,arg0->f198),u32*,0x54)&0x100000))) arg0->f4&=~0x10;
fn_8015AEB4(arg0);
entry=&lbl_804027B8[0];
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,arg0->f198);
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220)/data->f7E);
}
value=lbl_805730B4*fn_80381560(level-1)+lbl_805730B0;
obj=arg0->f60[entry->index];
obj->f9C=value;
{ u32 flags=obj->fF0;
obj->fA0=lbl_805730B8;
obj->fF0=flags|0x80000000; }
entry=&lbl_804027B8[1];
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,arg0->f198);
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222)/data->f7E);
}
value=lbl_805730B4*fn_80381560(level-1)+lbl_805730B0;
obj=arg0->f60[entry->index];
obj->f9C=value;
{ u32 flags=obj->fF0;
obj->fA0=lbl_805730B8;
obj->fF0=flags|0x80000000; }
fn_801590DC(arg0,lbl_805730A0);
fn_8015927C(arg0,lbl_805730A0);
fn_8015A540(arg0,lbl_805730A0);
}
void fn_8015C294(Obj80402B20 *arg0);
void fn_8015C294(Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    void fn_8015A98C(void *, s32);
    M2C_UNK fn_8015AAB8(void *, s32);
    f32 fn_80381560(s32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730BC;
    extern s32 lbl_8056FFBC;
    f32 scale;
    S8015C294_obj *obj;

    fn_8015A98C(arg0, 0);
    fn_8015AAB8(arg0, 0);
    M2C_FIELD(lbl_80402718, s32 *, 0x34) = M2C_FIELD(lbl_80402718, s32 *, 0x38) = M2C_FIELD(lbl_80402718, s32 *, 0x54);
    scale = fn_80381560(M2C_FIELD(lbl_80402718, s32 *, 0x54)) / lbl_805730BC;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0->f68, void **, 8), void **, 0x50), void **, 4);
    obj->f18 = lbl_805730A0;
    obj->f1C = scale;
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy((void *) lbl_8056FFBC)
        && (fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198) == 0
            || (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198), s32 *, 0x54) & 0x100000))) {
        arg0->f4 &= ~0x10;
    }
}

#pragma cplusplus on
struct ActorBase {
    u8 pad[0x10];
};

struct Actor : ActorBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
};

extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
extern "C" {
static inline void Actor_Slot19(void *actor) {
    ((Actor *) actor)->slot19();
}
}

#pragma cplusplus off
void fn_8015C388(void);
void fn_8015C388(void) {
    lbl_80402718[1].flag = 0;
}

void fn_8015C39C(void *arg0);
void fn_8015C39C(void *arg0) {
    void fn_8015AEB4(void *);

    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
}

void fn_8015C3CC(Obj80402B20 *arg0, s32 arg1);
void fn_8015C3CC(Obj80402B20 *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;
    u32 id;

    id = arg1 - 0x2C;
    if (id <= 4) {
        fn_80165394(M2C_FIELD(arg0->f60, void **, 0x64), id + 0x3F, 0, -1, lbl_805730A0, lbl_805730A0);
    }
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy((void *) lbl_8056FFBC)
        && (fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198) == 0
            || (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198), s32 *, 0x54) & 0x100000))) {
        arg0->f4 &= ~0x10;
    }
}

void fn_8015C4A0(Obj80402B20 *arg0);
void fn_8015C4A0(Obj80402B20 *arg0) {
    s32 i;

    arg0->f19C = arg0->f198;
    for (i = 0; i < 5; i++) {
        if (i == 1) {
            continue;
        }
        lbl_80402718[i].flag = 1;
    }
}

void fn_8015C4D0(Obj80402B20 *arg0);
void fn_8015C4D0(Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 i;

    fn_8015B170(arg0, fn_8019F284(lbl_8056FFBC + 0x64, arg0->f19C));
    for (i = 0; i < 5; i++) {
        if (i == 1) continue;
        lbl_80402718[i].flag = 0;
    }
}

void fn_8015C538(void *arg0);
void fn_8015C538(void *arg0) {
    void fn_801583F8(void *);
    void fn_80159B94(void *, s32, f32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805730C0;
    void *temp;

    if (lbl_8056FF88 != 0) {
        temp = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        temp = NULL;
    }
    switch (M2C_FIELD(M2C_FIELD(temp, void **, 0x80), s32 *, 0x50)) {
    case 1:
        fn_80159B94(arg0, 2, lbl_805730C0);
        fn_80159B94(arg0, 3, lbl_805730C0);
        break;
    case 2:
        fn_801583F8(arg0);
        break;
    case 4:
        ((Obj80402B20 *)arg0)->f4 = (s32)((Obj80402B20 *)arg0)->f4 | 0x10;
        break;
    }
}

void fn_8015C5D8(Obj80402B20 *arg0);
void fn_8015C5D8(Obj80402B20 *arg0) {
void fn_80159EE8(void *, f32);
s32 fn_8019F284(s32,s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_805730A4;
s32 state=M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,arg0->f198),s32*,0x3F8);
switch(state) {case 5: case 11: return; default: fn_80159EE8(arg0,lbl_805730A4); }
}

/* data (moved from auto_data/sdata2_80573090.c) */
const f32 lbl_805730A0 = 0.0f;
const f32 lbl_805730A4 = 2.0f;
const f32 lbl_805730A8 = 0.1f;
const f32 lbl_805730AC = 20.0f;
const f32 lbl_805730B0 = 130.0f;
const f32 lbl_805730B4 = 45.0f;
const f32 lbl_805730B8 = 408.0f;
const f32 lbl_805730BC = 10.0f;
const f32 lbl_805730C0 = 1.0f;
