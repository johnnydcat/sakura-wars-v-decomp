/* Functions from 0x80096514 to 0x80097670, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803EAD80.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80096A80: first parameter of fn_80096A80 */
#define S80096A80_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S80096A80 { S80096A80_MEMBERS } S80096A80;
/* S80096CC0: first parameter of fn_80096CC0, fn_80096D40, fn_80096DC8, fn_80096E58, fn_80096EF0 (merged) */
#define S80096CC0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80096CC0 { S80096CC0_MEMBERS } S80096CC0;
/* S800972B8: first parameter of fn_800972B8, fn_800973F4 */
#define S800972B8_MEMBERS \
    u8 p0[0x38]; \
    void * *f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0xE4]; \
    s32 f134; \
    u8 p138[0x8]; \
    s32 f140;
typedef struct S800972B8 { S800972B8_MEMBERS } S800972B8;
/* Obj803EAD70: vtable lbl_803EAD70 (auto/text_80096514.c); ctor/dtor fn_80096514, fn_80096570 */
#define Obj803EAD70_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct Obj803EAD70 { Obj803EAD70_MEMBERS } Obj803EAD70;
/* Obj803EAD90: vtable lbl_803EAD90 (auto/text_80096514.c); ctor/dtor fn_800969BC, fn_800969F4 */
#define Obj803EAD90_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24;
typedef struct Obj803EAD90 { Obj803EAD90_MEMBERS } Obj803EAD90;
/* Obj803EADA0: vtable lbl_803EADA0 (auto/text_80096514.c); ctor/dtor fn_80097004, fn_80097208; alloc size 0x164; base Obj803DFE00 */
#define Obj803EADA0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void * *f38; \
    s32 f3C; \
    void *f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x114]; \
    f32 f160;
typedef struct Obj803EADA0 { Obj803EADA0_MEMBERS } Obj803EADA0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80096AF8_arg2 T_fn_80096AF8_arg2;
typedef struct T_fn_80096C94_ret T_fn_80096C94_ret;
typedef struct T_fn_80096F90_arg0 T_fn_80096F90_arg0;
typedef struct T_fn_800974A4_item T_fn_800974A4_item;
typedef struct T_80096514_4 T_80096514_4;
#define T_fn_80096AF8_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10;
struct T_fn_80096AF8_arg2 { T_fn_80096AF8_arg2_MEMBERS };
#define T_fn_80096C94_ret_MEMBERS \
    u8 p0[0xDC]; \
    s32 fDC; \
    s32 fE0; \
    u8 pE4[0xC]; \
    s32 fF0;
struct T_fn_80096C94_ret { T_fn_80096C94_ret_MEMBERS };
#define T_fn_80096F90_arg0_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
struct T_fn_80096F90_arg0 { T_fn_80096F90_arg0_MEMBERS };
#define T_fn_800974A4_item_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_800974A4_item { T_fn_800974A4_item_MEMBERS };
#define T_80096514_4_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
struct T_80096514_4 { T_80096514_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80096F90_arg0_2 T_fn_80096F90_arg0_2;
#define T_fn_80096F90_arg0_2_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
struct T_fn_80096F90_arg0_2 { T_fn_80096F90_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80096F90_arg0_3 T_fn_80096F90_arg0_3;
#define T_fn_80096F90_arg0_3_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
struct T_fn_80096F90_arg0_3 { T_fn_80096F90_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80096F90_arg0_4 T_fn_80096F90_arg0_4;
#define T_fn_80096F90_arg0_4_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
struct T_fn_80096F90_arg0_4 { T_fn_80096F90_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80096F90_arg0_5 T_fn_80096F90_arg0_5;
#define T_fn_80096F90_arg0_5_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
struct T_fn_80096F90_arg0_5 { T_fn_80096F90_arg0_5_MEMBERS };

typedef struct FactoryEntry {
    s32 (*create)(s32);
    u32 id;
} FactoryEntry;

typedef struct FactoryTable {
    u8 pad[4];
    FactoryEntry *entries;
    s32 count;
    s32 capacity;
} FactoryTable;

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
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
    virtual void destroy();
    virtual s32 accepts(s32);
};
struct GetObj : ObjBase {
    virtual void v0();
    virtual s32 get();
};
struct Msg {
    s32 id;
    s32 count;
    s32 args[8];
};
s32 fn_80096F90(s32, Msg *);
struct MsgTarget;
struct MsgEntry {
    u32 id;
    s32 unk4;
    s32 (MsgTarget::*handler)(Msg *);
};

M2C_UNK fn_8000D810(void *);
s32 fn_8000D7B8(s32);
s32 fn_80096C94(Obj803EAD90 *);
s32 fn_80096DC8(void *, s32, s32 *, s32 *);
void fn_800973F4(void *, s32);
void fn_800974A4(void *);
void fn_8037EDD0(void *, void *, s32);

void *fn_8000D760(s32);
M2C_UNK fn_80097670(void *, s32);
M2C_UNK fn_800988B0(void *, s32);
void *fn_8009802C(void *, s32);
M2C_UNK fn_8000D82C(s32);

void fn_80096738(void *);
void fn_800967C0(s32);
void fn_80096800(s32);
void fn_80096840(s32);
void fn_80096880(s32);
void fn_800968C0(s32);

void * fn_80096184(void *arg0, s32 arg1);

s32 fn_80096314(void *arg0, s32 arg1);

void *fn_80096514(Obj803EAD70 *arg0) {
    extern void *lbl_803EAD70[];

    arg0->f0 = (u8 *)lbl_803EAD70;
    arg0->f4 = fn_8000D7B8(0x50);
    arg0->f8 = 0;
    arg0->fC = 0xA;
    fn_80096738(arg0);
    return arg0;
}

void *fn_80096570(Obj803EAD70 *arg0, s32 arg1) {
    extern void *lbl_803EAD70[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f4;
        arg0->f0 = (u8 *)lbl_803EAD70;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            arg0->f4 = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800965E8(FactoryTable *arg0, s32 arg1, u32 arg2) {
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg2 == arg0->entries[i].id) {
            return arg0->entries[i].create(arg1);
        }
    }
    return 0;
}

void fn_8009663C(void *arg0, s32 arg1, void (*arg2)(s32)) {
    FactoryTable *table = (FactoryTable *) arg0;
    s32 i;
    FactoryEntry *entries;

    for (i = 0; i < table->count; i++) {
        if ((u32) arg1 == table->entries[i].id) {
            table->entries[i].create = (s32 (*)(s32)) arg2;
            return;
        }
    }
    while (table->count >= table->capacity) {
        entries = (FactoryEntry *) fn_8000D7B8((table->capacity + 10) * 8);
        fn_8037EDD0(entries, table->entries, table->count * 8);
        if (table->entries != 0) {
            fn_8000D82C((s32) table->entries);
            table->entries = 0;
        }
        table->entries = entries;
        table->capacity += 10;
    }
    table->entries[table->count].id = arg1;
    table->entries[table->count].create = (s32 (*)(s32)) arg2;
    table->count++;
}

void fn_80096738(void *arg0) {
    fn_8009663C(arg0, 1, fn_800967C0);
    fn_8009663C(arg0, 2, fn_80096800);
    fn_8009663C(arg0, 5, fn_80096840);
    fn_8009663C(arg0, 3, fn_80096880);
    fn_8009663C(arg0, 4, fn_800968C0);
}

void fn_800967C0(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x20);
    if (temp_r3 != NULL) {
        fn_8009802C(temp_r3, arg0);
    }
}

void *fn_80097850(void *, s32);
void fn_80096800(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2C);
    if (temp_r3 != NULL) {
        fn_80097850(temp_r3, arg0);
    }
}

void fn_80096840(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x134);
    if (temp_r3 != 0) {
        fn_80097670(temp_r3, arg0);
    }
}

void fn_80096880(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x1D4);
    if (temp_r3 != 0) {
        fn_800988B0(temp_r3, arg0);
    }
}

void fn_800968C0(s32 arg0) {
    Obj803EB0B0 *var_r3;

    var_r3 = (Obj803EB0B0 *)fn_8000D760(0x20);
    if (var_r3 != NULL) {
        var_r3 = (Obj803EB0B0 *)fn_8009802C(var_r3, arg0);
    }
    var_r3->f4 = (s32) (var_r3->f4 | 0x8000);
}

void fn_8009690C(s32 arg0) {
    extern s32 lbl_8056FE28;
    lbl_8056FE28 = arg0;
}

void fn_80096914(void) {
    extern s32 lbl_8056FE28;
    lbl_8056FE28 = 0;
}

s32 fn_80096920(void) {
    extern s32 lbl_8056FE28;
    return lbl_8056FE28;
}

void fn_80096928(Obj803EAD80 *arg0, s32 arg1) {
    extern void *lbl_803EAD80[];
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (u8 *)lbl_803EAD80;
    arg0->f14 = arg1;
    arg0->f18 = 0;
}

void *fn_8009695C(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800969BC(Obj803EAD90 *arg0) {
    extern void *lbl_803EAD90[];

    arg0->f0 = (u8 *)lbl_803EAD90;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = -1;
    arg0->f24 = 0;
    arg0->f1C = -1;
}

void *fn_800969F4(Obj803EAD90 *arg0, s32 arg1) {
    extern void *lbl_803EAD90[];
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = (Obj803DFE00V *)arg0->f4;
        arg0->f0 = (u8 *)lbl_803EAD90;
        if (child != NULL) {
            delete child;
            arg0->f4 = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80096A80(S80096A80 *arg0) {
    Obj803DFE00V *child = (Obj803DFE00V *)arg0->f4;

    if (child != NULL) {
        delete child;
        arg0->f4 = NULL;
    }
}

void fn_80096AD8(Obj803EAD90 *arg0, s32 arg1) {
    void fn_80096AF8(Obj803EAD90 *, s32, void *, s32);

    if (arg0->f4 == 0) {
        fn_80096AF8(arg0, arg0->f8, (u8 *) arg0 + 0xC, arg1);
    }
}

void fn_80096AF8(Obj803EAD90 *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 spC;
    s32 sp8;
    Obj *obj;
    Obj803DFE00V *child;
    s32 ret;
    s32 id;

    child = (Obj803DFE00V *)arg0->f4;
    if (child != 0) {
        delete child;
        arg0->f4 = 0;
    }
    arg0->f8 = arg1;
    if (arg1 != 0) {
        obj = 0;
        if (((T_fn_80096AF8_arg2 *)arg2)->f4 >= 0) {
            obj = (Obj *) fn_80096314(((Obj803EADA0 *)arg1)->f40, ((T_fn_80096AF8_arg2 *)arg2)->f4);
            if (obj == 0 || obj->accepts(((T_fn_80096AF8_arg2 *)arg2)->f0) == 0) {
                goto fail;
            }
        }
        ret = ((T_80096514_4 *)arg0->f8)->f44;
        ret = fn_800965E8((FactoryTable *) (ret != 0 ? ret : fn_80096920()), (s32) arg0, ((u32)((T_fn_80096AF8_arg2 *)arg2)->f0));
        if (ret == 0) {
            goto fail;
        }
        arg0->f4 = ret;
        sp8 = ((T_fn_80096AF8_arg2 *)arg2)->f8;
        spC = (s32) obj;
        fn_80096DC8(arg0, 1, &spC, &sp8);
        ((T_fn_80096C94_ret *)fn_80096C94(arg0))->fF0 |= 0x1000;
        id = ((T_fn_80096AF8_arg2 *)arg2)->f10;
        if ((u32) id >= 0xFFFFFF && id != -1) {
            ((T_fn_80096C94_ret *)fn_80096C94(arg0))->fE0 = id;
        } else {
            ((T_fn_80096C94_ret *)fn_80096C94(arg0))->fDC = id;
        }
        fn_8037EDD0((char *) arg0 + 0xC, arg2, 0x1C);
        if (arg3 >= 0) {
            fn_800973F4((void *) arg1, arg3);
        }
        fn_800974A4((void *) arg1);
        return;
fail:
        arg0->fC = 0;
        arg0->f10 = 0;
        arg0->f14 = 0;
        arg0->f18 = -1;
        arg0->f24 = 0;
        arg0->f1C = -1;
    }
}
s32 fn_80096C94(Obj803EAD90 *arg0) {
    GetObj *obj = (GetObj *)arg0->f4;

    if (obj != NULL) {
        return obj->get();
    }
    return 0;
}

s32 fn_80096CB8(void) {
    return 0;
}

s32 fn_80096CC0(S80096CC0 *arg0, s32 arg1) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 0;
    return fn_80096F90(arg0->f4, &msg);
}

s32 fn_80096D40(S80096CC0 *arg0, s32 arg1, s32 *arg2) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 1;
    msg.args[0] = *arg2;
    return fn_80096F90(arg0->f4, &msg);
}

s32 fn_80096DC8(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    Msg msg;
    s32 *p;

    if (((S80096CC0 *)arg0)->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 2;
    msg.args[0] = *arg2;
    msg.args[1] = *arg3;
    return fn_80096F90(((S80096CC0 *)arg0)->f4, &msg);
}

s32 fn_80096E58(S80096CC0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 3;
    msg.args[0] = *arg2;
    msg.args[1] = *arg3;
    msg.args[2] = *arg4;
    return fn_80096F90(arg0->f4, &msg);
}

s32 fn_80096EF0(S80096CC0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 4;
    msg.args[0] = *arg2;
    msg.args[1] = *arg3;
    msg.args[2] = *arg4;
    msg.args[3] = *arg5;
    return fn_80096F90(arg0->f4, &msg);
}

void fn_8000ED4C(const char *, ...);
extern const char lbl_803B8850[];
typedef struct V_fn_80096F90_arg0 {
    u8 p0[0x18];
    MsgEntry * f18;
} V_fn_80096F90_arg0;
s32 fn_80096F90(s32 arg0, Msg *msg) {
    MsgEntry *e = ((V_fn_80096F90_arg0 *)arg0)->f18;

    while (e->unk4 != 0) {
        if (e->id == msg->id) {
            return (((MsgTarget *) arg0)->*e->handler)(msg);
        }
        e++;
    }
    if ((u32) msg->id >= 0x100) {
        fn_8000ED4C(lbl_803B8850, msg->id);
    }
    return 0;
}

void *fn_80097004(Obj803EADA0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_800B694C(void *);
    void *fn_80215470(s32, void *, void *, s32, s32);
    extern void *lbl_803EADA0[];
    struct Slot { u8 pad[0x28]; };
    s32 i;
    void *p;

    fn_800177E8(arg0, arg1);
    arg0->f10 = (u8 *)lbl_803EADA0;
    fn_800B694C((char *) arg0 + 0x50);
    arg0->f3C = arg2;
    arg0->f34 = (s32)(fn_80215470(fn_8000D7B8(arg2 * 0x28 + 0x10), fn_800969BC, fn_800969F4, 0x28, arg2));
    arg0->f38 = (void **)(fn_8000D7B8(arg2 * 4));
    arg0->f44 = 0;
    p = fn_8001787C(0x3C);
    if (p != NULL) {
        p = fn_80096184(p, (s32) arg0);
    }
    arg0->f40 = p;
    for (i = 0; i < arg2; i++) {
        arg0->f38[i] = &M2C_FIELD(arg0, struct Slot **, 0x34)[i];
    }
    return arg0;
}

void *fn_80097208(Obj803EADA0 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_802157A0(s32, void *);
    extern void *lbl_803EADA0[];

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)lbl_803EADA0;
        if (((s32)arg0->f38) != 0) {
            fn_8000D82C((s32)arg0->f38);
            arg0->f38 = 0;
        }
        if (arg0->f34 != 0) {
            fn_802157A0(arg0->f34, fn_800969F4);
            arg0->f34 = 0;
        }
        fn_800B6A00((char *) arg0 + 0x50, -1);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800972B8(S800972B8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void fn_80096AF8(Obj803EAD90 *, s32, void *, s32);
    void fn_800973F4(void *, s32);
    void fn_800974A4(void *);
    s32 i;

    arg0->f48 = arg3;
    arg0->f4C = arg4;
    arg0->f134 = arg4;
    arg0->f140 |= 0x2000;
    for (i = 0; i < arg1; i++) {
        fn_80096AF8((Obj803EAD90 *)arg0->f38[i], (s32) arg0, (void *)((u8 *) arg2 + i * 0x1C), -1);
    }
    for (i = 0; i < arg1; i++) {
        fn_800973F4(arg0, i);
    }
    fn_800974A4(arg0);
    return 1;
}

void fn_80097364(Obj803EADA0 *arg0) {
    M2C_UNK fn_800B6C78(void *);
    M2C_UNK fn_800B6C20(void *);

    if (arg0->f4 & 0x8000) {
        fn_800B6C78((char *) arg0 + 0x50);
    } else {
        fn_800B6C20((char *) arg0 + 0x50);
    }
}

typedef struct V_fn_80097380_lbl_8043B210 {
    u8 p0[0x44];
    f32 f44;
} V_fn_80097380_lbl_8043B210;
void fn_80097380(Obj803EADA0 *arg0) {
    extern M2C_UNK lbl_8043B210[24];

    f32 step;

    if (arg0->f160 > 0.0f) {
        step = (f32) (u32) lbl_8043B210[0] * ((V_fn_80097380_lbl_8043B210 *)&lbl_8043B210)->f44;
        arg0->f160 -= step;
    }
    if (arg0->f160 <= 0.0f) {
        arg0->f160 = 0.0f;
        arg0->f4 &= 0x7FFFFFFF;
    }
}

typedef struct V_fn_800973F4_list_arg1 {
    u8 p0[0x18];
    s32 f18;
} V_fn_800973F4_list_arg1;
void fn_800973F4(void *arg0, s32 arg1) {
    s32 fn_80096C94(void *);
    M2C_UNK fn_800B6BC4(s32, void *);
    void **list;
    s32 next;
    s32 first;
    s32 second;

    first = fn_80096C94(((S800972B8 *)arg0)->f38[arg1]);
    list = ((S800972B8 *)arg0)->f38;
    next = ((V_fn_800973F4_list_arg1 *)list[arg1])->f18;
    if (first != 0) {
        second = 0;
        if (next >= 0 && next != arg1) {
            second = fn_80096C94(list[next]);
        }
        if (second != 0) {
            fn_800B6BC4(first, (void *) second);
        } else {
            fn_800B6BC4(first, (u8 *) arg0 + 0x50);
        }
    }
}

typedef struct V_fn_800974A4_arg0__f38_ofs {
    u8 p0[0x20];
    s32 f20;
} V_fn_800974A4_arg0__f38_ofs;
void fn_800974A4(void *arg0) {
    s32 fn_80096C94(void *);
    s32 ofs = 0;
    s32 i = 0;
    s32 value = ((Obj803EADA0 *)arg0)->f48;
    s32 item;
    s32 start;

    for (; i < ((Obj803EADA0 *)arg0)->f3C; i++) {
        item = fn_80096C94(*(void **) (((u8 *)((Obj803EADA0 *)arg0)->f38) + ofs));
        start = ((V_fn_800974A4_arg0__f38_ofs *)(*(void **) (((u8 *)((Obj803EADA0 *)arg0)->f38) + ofs)))->f20;
        if (start >= 0) {
            value = start;
        }
        if (item != 0) {
            ((T_fn_800974A4_item *)item)->fE8 = value;
        }
        value++;
        ofs += 4;
    }
}

typedef struct V_fn_8009753C_arg0_f38_i {
    u8 p0[0x10];
    s32 f10;
} V_fn_8009753C_arg0_f38_i;
void fn_8009753C(Obj803EADA0 *arg0, s32 arg1) {
    s32 i;

    if (arg0->f38 != NULL) {
        for (i = 0; i < arg0->f3C; i++) {
            if (arg1 < 0 || arg1 == ((V_fn_8009753C_arg0_f38_i *)arg0->f38[i])->f10) {
                fn_80096A80((S80096A80 *)arg0->f38[i]);
            }
        }
    }
}

typedef struct V_fn_800975D4_arg0_f38_i {
    u8 p0[0x10];
    s32 f10;
} V_fn_800975D4_arg0_f38_i;
void fn_800975D4(Obj803EADA0 *arg0, s32 arg1) {
    s32 i;

    if (arg0->f38 != NULL) {
        for (i = 0; i < arg0->f3C; i++) {
            if (arg1 < 0 || arg1 == ((V_fn_800975D4_arg0_f38_i *)arg0->f38[i])->f10) {
                fn_80096AD8((Obj803EAD90 *)arg0->f38[i], i);
            }
        }
    }
}

/* .data 803EAD70-803EADD8 (moved from auto_data/data_803EACF8.c) */
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
void *lbl_803EAD70[4] = {
    0, 0, &fn_80096570, 0
};
void *lbl_803EAD80[4] = {
    0, 0, &fn_8009695C, &fn_80096CB8
};
void *lbl_803EAD90[4] = {
    0, 0, &fn_800969F4, 0
};
void *lbl_803EADA0[14] = {
    0, 0, &fn_80097208, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80097364,
    &fn_803ABC74, &fn_80097380, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B8850-803B8868 (moved from auto_data/rodata_803B86E8.c) */
extern const char lbl_803B8850[17] = "cmd '%d' invalid";

s32 lbl_8056FE28 = 0;

} /* extern "C" */
