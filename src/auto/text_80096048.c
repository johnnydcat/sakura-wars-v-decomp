/* Functions from 0x80096048 to 0x80096514, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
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
    extern void *lbl_803EAD30[];
    u32 flag;
    s32 len;
    s32 ret;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = (M2C_UNK *)lbl_803EAD30;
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
    extern void *lbl_803EACF8[];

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
    extern void *lbl_803EACF8[];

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

extern "C" void * fn_80096514(void *arg0);

#pragma cplusplus reset

void * fn_80096570(void *arg0, s32 arg1);

s32 fn_800965E8(FactoryTable *arg0, s32 arg1, u32 arg2);

#pragma use_lmw_stmw on
extern "C" void fn_8009663C(void *arg0, s32 arg1, void (*arg2)(s32));
#pragma use_lmw_stmw reset

void fn_80096738(void *arg0);

void fn_800967C0(s32 arg0);

extern "C" void *fn_80097850(void *, s32);
extern "C" void fn_80096800(s32 arg0);

extern "C" void fn_80096840(s32 arg0);

extern "C" void fn_80096880(s32 arg0);

extern "C" void fn_800968C0(s32 arg0);

#pragma cplusplus reset

#pragma cplusplus reset

void fn_8009690C(s32 arg0);

void fn_80096914(void);

s32 fn_80096920(void);

void fn_80096928(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_8009695C(void *arg0, s32 arg1);

void fn_800969BC(void *arg0);

#pragma cplusplus on
extern "C" void * fn_800969F4(void *arg0, s32 arg1);

extern "C" void fn_80096A80(void *arg0);
#pragma cplusplus reset

void fn_80096AD8(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80096AF8(void *arg0, s32 arg1, void *arg2, s32 arg3);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 fn_80096C94(void *arg0);
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_80096CB8(void);

#pragma cplusplus on
extern "C" s32 fn_80096CC0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_80096D40(void *arg0, s32 arg1, s32 *arg2);

#pragma cplusplus on
extern "C" s32 fn_80096DC8(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

#pragma cplusplus on
extern "C" s32 fn_80096E58(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4);

#pragma cplusplus on
extern "C" s32 fn_80096EF0(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5);

extern "C" void fn_8000ED4C(const char *, ...);
extern const char lbl_803B8850[];
#pragma cplusplus on
extern "C" s32 fn_80096F90(s32 arg0, Msg *msg);

#pragma cplusplus off
#pragma dont_inline on
void * fn_80097004(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
void * fn_80097208(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
s32 fn_800972B8(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

void fn_80097364(void *arg0);

void fn_80097380(void *arg0);

void fn_800973F4(void *arg0, s32 arg1);

void fn_800974A4(void *arg0);

void fn_8009753C(void *arg0, s32 arg1);

void fn_800975D4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80097670(void *arg0, s32 arg1);
#pragma dont_inline off
void * fn_800976E4(void *arg0, s32 arg1);

void * fn_8009773C(void *arg0, s32 arg1);

s32 fn_800977A8(void);

s32 fn_800977B0(void *arg0, void *arg1);

void fn_800977C8(void *arg0);

s32 fn_800977E4(s32 arg0);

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

/* .data 803EACF8-803EAD70 (moved from auto_data/data_803EACF8.c) */
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
void fn_803ABC68();
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
void *lbl_803EACF8[14] = {
    0, 0, &fn_800961F0, &fn_803ABC60,
    &fn_803ABC64, &fn_80096458, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EAD30[16] = {
    0, 0, &fn_800960FC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, 0, 0
};
#pragma pop

/* .rodata 803B8838-803B8850 (moved from auto_data/rodata_803B86E8.c) */
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803B8838[20] = "Error Init Resource";
#pragma pop
