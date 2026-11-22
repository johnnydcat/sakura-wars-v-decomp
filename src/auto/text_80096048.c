/* Functions from 0x80096048 to 0x800977EC, found by decomp-toolkit. */
#include "common.h"
extern const u8 lbl_80571AA8[];
extern void * lbl_803EADD8[];
extern void * lbl_803EAE18[];
extern void * lbl_803EAE28[];




#pragma function_align 4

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

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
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
extern "C" s32 fn_80096F90(s32, Msg *);
struct MsgTarget;
#pragma cplusplus reset
typedef struct RefHolder {
    u8 pad[0x34];
    void *ref;
} RefHolder;
#pragma cplusplus on
struct MsgEntry {
    u32 id;
    s32 unk4;
    s32 (MsgTarget::*handler)(Msg *);
};
extern "C" M2C_UNK fn_800179FC(void *, const char *, ...);
extern "C" void fn_800975D4(void *, s32);
extern "C" const char lbl_803B8838[];
struct AttachEntry {
    Obj *obj;
    s32 unk4;
    s32 id;
    AttachEntry *next;
};
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" s32 fn_8000D7B8(s32);
extern "C" s32 fn_80096C94(void *);
extern "C" s32 fn_80096DC8(void *, s32, s32 *, s32 *);
extern "C" void fn_800973F4(void *, s32);
extern "C" void fn_800974A4(void *);
extern "C" void fn_8037EDD0(void *, void *, s32);
extern "C" void fn_8009753C(void *, s32);
extern "C" void fn_80096344(void *arg0, s32 arg1);
extern "C" void fn_800963D8(void *arg0);
extern "C" void *fn_8000D760(s32);
extern "C" M2C_UNK fn_80097670(void *, s32);
extern "C" M2C_UNK fn_800988B0(void *, s32);
extern "C" void *fn_8009802C(void *, s32);
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void fn_8009663C(void *, s32, void (*)(s32));
extern "C" void *fn_80096570(void *, s32);
extern "C" s32 fn_800965E8(FactoryTable *, s32, u32);
extern "C" void fn_80096738(void *);
extern "C" void fn_800967C0(s32);
extern "C" void fn_80096800(s32);
extern "C" void fn_80096840(s32);
extern "C" void fn_80096880(s32);
extern "C" void fn_800968C0(s32);
#pragma cplusplus reset

void *fn_80096048(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    s32 fn_803ACD98(void *, s32, s32, M2C_UNK);
    s32 strlen(s32);
    extern M2C_UNK lbl_803EAD30[];
    u32 flag;
    s32 len;
    s32 ret;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803EAD30;
    flag = arg2 != 0;
    if (flag != 0) {
        flag = *(s8 *) arg2 != 0;
    }
    if (flag != 0) {
        len = strlen(arg2);
        if (arg2 == 0 || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98((char *) arg0 + 0x34, arg2, len, 0);
        }
    } else {
        ret = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = ret;
    return arg0;
}

void *fn_800960FC(RefHolder *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (&arg0->ref != NULL) {
            obj = arg0->ref;
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80096184(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    extern M2C_UNK lbl_803EACF8[14];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EACF8;
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D524E4D;
    return arg0;
}

void *fn_800961F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803EACF8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EACF8;
        fn_800963D8(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8009625C(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    void *fn_8000D760(s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    extern const char lbl_803B8838[];
    struct { void *a; s32 b; s32 c; void *d; } *e;

    fn_80096344(arg0, arg1);
    e = fn_8000D760(0x10);
    e->a = arg2;
    e->b = arg3;
    e->c = arg1;
    e->d = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, void **, 0x34) = e;
    if (M2C_FIELD(arg2, u32 *, 4) & 0x80000000) {
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0xDFFFFFFF) | 0x80000000;
    }
    if (M2C_FIELD(arg2, u32 *, 4) & 0x40000000) {
        fn_800179FC(arg0, lbl_803B8838);
        fn_80096344(arg0, arg1);
    }
}

s32 fn_80096314(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 8) == arg1) {
            return M2C_FIELD(p, s32 *, 0);
        }
        p = M2C_FIELD(p, void **, 0xC);
    }
    return 0;
}

#pragma cplusplus on
void fn_80096344(void *arg0, s32 arg1) {
    AttachEntry *prev = 0;
    AttachEntry *e = M2C_FIELD(arg0, AttachEntry **, 0x34);

    while (e != 0) {
        if (e->id == arg1) {
            if (prev == 0) {
                M2C_FIELD(arg0, AttachEntry **, 0x34) = e->next;
            } else {
                prev->next = e->next;
            }
            fn_8009753C(M2C_FIELD(arg0, void **, 0x38), e->id);
            e->obj->destroy();
            fn_8000D810(e);
            return;
        }
        prev = e;
        e = e->next;
    }
}

#pragma cplusplus on
void fn_800963D8(void *arg0) {
    AttachEntry *e;
    AttachEntry *next;

    e = M2C_FIELD(arg0, AttachEntry **, 0x34);
    while (e != 0) {
        next = e->next;
        fn_8009753C(M2C_FIELD(arg0, void **, 0x38), e->id);
        e->obj->destroy();
        fn_8000D810(e);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x34) = 0;
}

#pragma cplusplus on
extern "C" void fn_80096458(void *arg0) {
    AttachEntry *e;
    AttachEntry *next;
    u32 flags;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x80000000) {
        e = M2C_FIELD(arg0, AttachEntry **, 0x34);
        while (e != 0) {
            next = e->next;
            flags = M2C_FIELD(e->obj, u32 *, 4);
            if (flags & 0x80000000) {
                return;
            }
            if (flags & 0x40000000) {
                fn_800179FC(arg0, lbl_803B8838);
                fn_80096344(arg0, e->id);
            } else {
                fn_800975D4(M2C_FIELD(arg0, void **, 0x38), e->id);
            }
            e = next;
        }
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    }
}

extern "C" void *fn_80096514(void *arg0) {
    extern u8 lbl_803EAD70[];

    M2C_FIELD(arg0, u8 **, 0) = lbl_803EAD70;
    M2C_FIELD(arg0, s32 *, 4) = fn_8000D7B8(0x50);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0xA;
    fn_80096738(arg0);
    return arg0;
}

#pragma cplusplus reset

void *fn_80096570(void *arg0, s32 arg1) {
    extern u8 lbl_803EAD70[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, void **, 0) = lbl_803EAD70;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 4) = 0;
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

#pragma use_lmw_stmw on
extern "C" void fn_8009663C(void *arg0, s32 arg1, void (*arg2)(s32)) {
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
#pragma use_lmw_stmw reset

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

extern "C" void *fn_80097850(void *, s32);
extern "C" void fn_80096800(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2C);
    if (temp_r3 != NULL) {
        fn_80097850(temp_r3, arg0);
    }
}

extern "C" void fn_80096840(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x134);
    if (temp_r3 != 0) {
        fn_80097670(temp_r3, arg0);
    }
}

extern "C" void fn_80096880(s32 arg0) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x1D4);
    if (temp_r3 != 0) {
        fn_800988B0(temp_r3, arg0);
    }
}

extern "C" void fn_800968C0(s32 arg0) {
    void *var_r3;

    var_r3 = fn_8000D760(0x20);
    if (var_r3 != NULL) {
        var_r3 = fn_8009802C(var_r3, arg0);
    }
    M2C_FIELD(var_r3, s32 *, 4) = (s32) (M2C_FIELD(var_r3, s32 *, 4) | 0x8000);
}

#pragma cplusplus reset

#pragma cplusplus reset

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

void fn_80096928(void *arg0, s32 arg1) {
    extern u8 lbl_803EAD80[];
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EAD80;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

#pragma dont_inline on
void *fn_8009695C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800969BC(void *arg0) {
    extern u8 lbl_803EAD90[];

    M2C_FIELD(arg0, u8 **, 0) = lbl_803EAD90;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = -1;
}

#pragma cplusplus on
extern "C" void *fn_800969F4(void *arg0, s32 arg1) {
    extern u8 lbl_803EAD90[];
    DelObj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj **, 4);
        M2C_FIELD(arg0, u8 **, 0) = lbl_803EAD90;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_80096A80(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 4);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
}
#pragma cplusplus reset

void fn_80096AD8(void *arg0, s32 arg1) {
    void fn_80096AF8(void *, s32, void *, s32);

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        fn_80096AF8(arg0, M2C_FIELD(arg0, s32 *, 8), (u8 *) arg0 + 0xC, arg1);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80096AF8(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 spC;
    s32 sp8;
    Obj *obj;
    DelObj *child;
    s32 ret;
    s32 id;

    child = M2C_FIELD(arg0, DelObj **, 4);
    if (child != 0) {
        delete child;
        M2C_FIELD(arg0, void **, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (arg1 != 0) {
        obj = 0;
        if (M2C_FIELD(arg2, s32 *, 4) >= 0) {
            obj = (Obj *) fn_80096314(M2C_FIELD(arg1, void **, 0x40), M2C_FIELD(arg2, s32 *, 4));
            if (obj == 0 || obj->accepts(M2C_FIELD(arg2, s32 *, 0)) == 0) {
                goto fail;
            }
        }
        ret = M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s32 *, 0x44);
        ret = fn_800965E8((FactoryTable *) (ret != 0 ? ret : fn_80096920()), (s32) arg0, M2C_FIELD(arg2, u32 *, 0));
        if (ret == 0) {
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 4) = ret;
        sp8 = M2C_FIELD(arg2, s32 *, 8);
        spC = (s32) obj;
        fn_80096DC8(arg0, 1, &spC, &sp8);
        M2C_FIELD(fn_80096C94(arg0), s32 *, 0xF0) |= 0x1000;
        id = M2C_FIELD(arg2, s32 *, 0x10);
        if ((u32) id >= 0xFFFFFF && id != -1) {
            M2C_FIELD(fn_80096C94(arg0), s32 *, 0xE0) = id;
        } else {
            M2C_FIELD(fn_80096C94(arg0), s32 *, 0xDC) = id;
        }
        fn_8037EDD0((char *) arg0 + 0xC, arg2, 0x1C);
        if (arg3 >= 0) {
            fn_800973F4((void *) arg1, arg3);
        }
        fn_800974A4((void *) arg1);
        return;
fail:
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = -1;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 fn_80096C94(void *arg0) {
    GetObj *obj = M2C_FIELD(arg0, GetObj **, 4);

    if (obj != NULL) {
        return obj->get();
    }
    return 0;
}
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_80096CB8(void) {
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_80096CC0(void *arg0, s32 arg1) {
    Msg msg;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 0;
    return fn_80096F90(M2C_FIELD(arg0, s32 *, 4), &msg);
}

#pragma cplusplus on
extern "C" s32 fn_80096D40(void *arg0, s32 arg1, s32 *arg2) {
    Msg msg;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 1;
    msg.args[0] = *arg2;
    return fn_80096F90(M2C_FIELD(arg0, s32 *, 4), &msg);
}

#pragma cplusplus on
extern "C" s32 fn_80096DC8(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    Msg msg;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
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
    return fn_80096F90(M2C_FIELD(arg0, s32 *, 4), &msg);
}

#pragma cplusplus on
extern "C" s32 fn_80096E58(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    Msg msg;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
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
    return fn_80096F90(M2C_FIELD(arg0, s32 *, 4), &msg);
}

#pragma cplusplus on
extern "C" s32 fn_80096EF0(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    Msg msg;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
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
    return fn_80096F90(M2C_FIELD(arg0, s32 *, 4), &msg);
}

extern "C" void fn_8000ED4C(const char *, ...);
extern const char lbl_803B8850[];
#pragma cplusplus on
extern "C" s32 fn_80096F90(s32 arg0, Msg *msg) {
    MsgEntry *e = M2C_FIELD(arg0, MsgEntry **, 0x18);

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

#pragma cplusplus off
#pragma dont_inline on
void *fn_80097004(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_800B694C(void *);
    void *fn_80215470(s32, void *, void *, s32, s32);
    extern u8 lbl_803EADA0[];
    struct Slot { u8 pad[0x28]; };
    s32 i;
    void *p;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EADA0;
    fn_800B694C((char *) arg0 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, void **, 0x34) = fn_80215470(fn_8000D7B8(arg2 * 0x28 + 0x10), fn_800969BC, fn_800969F4, 0x28, arg2);
    M2C_FIELD(arg0, s32 *, 0x38) = fn_8000D7B8(arg2 * 4);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    p = fn_8001787C(0x3C);
    if (p != NULL) {
        p = fn_80096184(p, (s32) arg0);
    }
    M2C_FIELD(arg0, void **, 0x40) = p;
    for (i = 0; i < arg2; i++) {
        M2C_FIELD(arg0, struct Slot ***, 0x38)[i] = &M2C_FIELD(arg0, struct Slot **, 0x34)[i];
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
void *fn_80097208(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_802157A0(s32, void *);
    extern u8 lbl_803EADA0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EADA0;
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x38));
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_802157A0(M2C_FIELD(arg0, s32 *, 0x34), fn_800969F4);
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        fn_800B6A00((char *) arg0 + 0x50, -1);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
s32 fn_800972B8(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void fn_80096AF8(void *, s32, void *, s32);
    void fn_800973F4(void *, s32);
    void fn_800974A4(void *);
    s32 i;

    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x134) = arg4;
    M2C_FIELD(arg0, s32 *, 0x140) |= 0x2000;
    for (i = 0; i < arg1; i++) {
        fn_80096AF8(M2C_FIELD(arg0, void ***, 0x38)[i], (s32) arg0, (u8 *) arg2 + i * 0x1C, -1);
    }
    for (i = 0; i < arg1; i++) {
        fn_800973F4(arg0, i);
    }
    fn_800974A4(arg0);
    return 1;
}
#pragma use_lmw_stmw reset

void fn_80097364(void *arg0) {
    M2C_UNK fn_800B6C78(void *);
    M2C_UNK fn_800B6C20(void *);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        fn_800B6C78((char *) arg0 + 0x50);
    } else {
        fn_800B6C20((char *) arg0 + 0x50);
    }
}

void fn_80097380(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];

    f32 step;

    if (M2C_FIELD(arg0, f32 *, 0x160) > 0.0f) {
        step = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x160) -= step;
    }
    if (M2C_FIELD(arg0, f32 *, 0x160) <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x160) = 0.0f;
        M2C_FIELD(arg0, s32 *, 4) &= 0x7FFFFFFF;
    }
}

void fn_800973F4(void *arg0, s32 arg1) {
    s32 fn_80096C94(void *);
    M2C_UNK fn_800B6BC4(s32, void *);
    void **list;
    s32 next;
    s32 first;
    s32 second;

    first = fn_80096C94(M2C_FIELD(arg0, void ***, 0x38)[arg1]);
    list = M2C_FIELD(arg0, void ***, 0x38);
    next = M2C_FIELD(list[arg1], s32 *, 0x18);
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

void fn_800974A4(void *arg0) {
    s32 fn_80096C94(void *);
    s32 ofs = 0;
    s32 i = 0;
    s32 value = M2C_FIELD(arg0, s32 *, 0x48);
    s32 item;
    s32 start;

    for (; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
        item = fn_80096C94(*(void **) (M2C_FIELD(arg0, u8 **, 0x38) + ofs));
        start = M2C_FIELD(*(void **) (M2C_FIELD(arg0, u8 **, 0x38) + ofs), s32 *, 0x20);
        if (start >= 0) {
            value = start;
        }
        if (item != 0) {
            M2C_FIELD(item, s32 *, 0xE8) = value;
        }
        value++;
        ofs += 4;
    }
}

void fn_8009753C(void *arg0, s32 arg1) {
    s32 i;

    if (M2C_FIELD(arg0, void ***, 0x38) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
            if (arg1 < 0 || arg1 == M2C_FIELD(M2C_FIELD(arg0, void ***, 0x38)[i], s32 *, 0x10)) {
                fn_80096A80(M2C_FIELD(arg0, void ***, 0x38)[i]);
            }
        }
    }
}

void fn_800975D4(void *arg0, s32 arg1) {
    s32 i;

    if (M2C_FIELD(arg0, void ***, 0x38) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
            if (arg1 < 0 || arg1 == M2C_FIELD(M2C_FIELD(arg0, void ***, 0x38)[i], s32 *, 0x10)) {
                fn_80096AD8(M2C_FIELD(arg0, void ***, 0x38)[i], i);
            }
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_80097670(void *arg0, s32 arg1) {
    M2C_UNK fn_800B694C(void *);



    void *p;

    fn_80096928(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EAE18;
    p = (u8 *) arg0 + 0x1C;
    fn_800B694C(p);
    M2C_FIELD(p, s32 *, 0x114) = 0;
    M2C_FIELD(p, void **, 0x10) = lbl_803EAE28;
    M2C_FIELD(p, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, void **, 0x18) = lbl_803EADD8;
    return (M2C_UNK) arg0;
}
#pragma dont_inline off
void *fn_800976E4(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8009773C(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    void *fn_8009695C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x1C != NULL) {
            fn_800B6A00((char *) arg0 + 0x1C, 0);
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800977A8(void) {
    return 1;
}

s32 fn_800977B0(void *arg0, void *arg1) {
    s32 a = M2C_FIELD(arg1, s32 *, 0xC);
    s32 b = M2C_FIELD(arg1, s32 *, 0x8);

    M2C_FIELD(arg0, s32 *, 0x12C) = b;
    M2C_FIELD(arg0, s32 *, 0x130) = a;
    return 1;
}

void fn_800977C8(void *arg0) {
    void (*cb)(void *, s32) = M2C_FIELD(arg0, void (**)(void *, s32), 0x110);

    if (cb != NULL) {
        cb(arg0, M2C_FIELD(arg0, s32 *, 0x114));
    }
}

s32 fn_800977E4(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- text_800977EC.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern void *lbl_803EAE44[];
extern void *lbl_803EAE50[];

typedef struct { f32 x, y, z; } Vec800977EC;
typedef struct {
    u32 unk0, unk4;
    Vec800977EC v8;
    u8 pad14[8];
    Vec800977EC v1C;
    u8 pad28[8];
    Vec800977EC v30;
    u8 pad3C[0x30];
} Obj800977EC;
extern const Vec800977EC lbl_803C9750;

#pragma cplusplus off






extern void fn_800B7230();
extern void fn_800B74E0();
extern void fn_800B7520();
extern u8 lbl_803B8868[];

#pragma cplusplus reset
void *lbl_803EADD8[0x10] = { (void *)0x00000001, (void *)&lbl_80571AA8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000100, (void *)&lbl_803B8868, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803EAE18[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8009773C, (void *)fn_800977E4 };
void *lbl_803EAE28[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800976E4, (void *)fn_800977C8, (void *)fn_800B74E0, (void *)fn_800B7520, (void *)fn_800B7230 };
void *lbl_803EAE44[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800977A8 };
void *lbl_803EAE50[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800977B0, (void *)0x00000000 };
void fn_800977EC(void) {
    ((Obj800977EC *)((u8 *)lbl_803EADD8))[0].v8 = (*(Vec800977EC *)((u8 *)lbl_803EAE44));
    ((Obj800977EC *)((u8 *)lbl_803EADD8))[0].v1C = (*(Vec800977EC *)((u8 *)lbl_803EAE50));
    ((Obj800977EC *)((u8 *)lbl_803EADD8))[0].v30 = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30FC)(void) = (void (*)(void))fn_800977EC;
#pragma force_active reset

/* .sdata2 80571AA8-80571AB0 */
#pragma explicit_zero_data on
const u8 lbl_80571AA8[5] = {
    0x69, 0x6E, 0x69, 0x74, 0
};
#pragma explicit_zero_data reset
