/* Functions from 0x80096048 to 0x80096514, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EAD30.h"
/* structs of this unit (struct conversion, hgen) */
/* S80096314: first parameter of fn_80096314 */
#define S80096314_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S80096314 { S80096314_MEMBERS } S80096314;
/* Obj803EACF8: vtable lbl_803EACF8 (auto/text_80096048.c); ctor/dtor fn_80096184, fn_800961F0; alloc size 0x3C; base Obj803DFE00 */
#define Obj803EACF8_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38;
typedef struct Obj803EACF8 { Obj803EACF8_MEMBERS } Obj803EACF8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800960FC_obj T_fn_800960FC_obj;
typedef struct T_fn_8009625C_arg2 T_fn_8009625C_arg2;
typedef struct T_fn_80096314_p T_fn_80096314_p;
#define T_fn_800960FC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800960FC_obj { T_fn_800960FC_obj_MEMBERS };
#define T_fn_8009625C_arg2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8009625C_arg2 { T_fn_8009625C_arg2_MEMBERS };
#define T_fn_80096314_p_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    struct T_fn_80096314_p *fC;
struct T_fn_80096314_p { T_fn_80096314_p_MEMBERS };

#pragma cplusplus on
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

#pragma cplusplus reset
typedef struct RefHolder {
    u8 pad[0x34];
    void *ref;
} RefHolder;
#pragma cplusplus on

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

extern "C" void fn_8009753C(void *, s32);
extern "C" void fn_80096344(Obj803EACF8 *arg0, s32 arg1);
extern "C" void fn_800963D8(Obj803EACF8 *arg0);
extern "C" void *fn_8000D760(s32);

#pragma cplusplus reset

void *fn_80096048(Obj803EAD30 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    s32 fn_803ACD98(void *, s32, s32, M2C_UNK);
    s32 strlen(s32);
    extern void *lbl_803EAD30[];
    u32 flag;
    s32 len;
    s32 ret;

    fn_800177E8(arg0, arg1);
    arg0->f10 = (M2C_UNK *)lbl_803EAD30;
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
    arg0->f34 = ret;
    return arg0;
}

void *fn_800960FC(RefHolder *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    T_fn_800960FC_obj *obj;

    if (arg0 != NULL) {
        if (&arg0->ref != NULL) {
            obj = arg0->ref;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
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

void *fn_80096184(Obj803EACF8 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    extern void *lbl_803EACF8[];

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EACF8;
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    arg0->f0 = 0x4D524E4D;
    return arg0;
}

void *fn_800961F0(Obj803EACF8 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern void *lbl_803EACF8[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EACF8;
        fn_800963D8(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8009625C(Obj803EACF8 *arg0, s32 arg1, T_fn_8009625C_arg2 *arg2, s32 arg3) {
    void *fn_8000D760(s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    extern const char lbl_803B8838[];
    struct { void *a; s32 b; s32 c; void *d; } *e;

    fn_80096344(arg0, arg1);
    e = fn_8000D760(0x10);
    e->a = arg2;
    e->b = arg3;
    e->c = arg1;
    e->d = arg0->f34;
    arg0->f34 = e;
    if (arg2->f4 & 0x80000000) {
        arg0->f4 = (arg0->f4 & 0xDFFFFFFF) | 0x80000000;
    }
    if (arg2->f4 & 0x40000000) {
        fn_800179FC(arg0, lbl_803B8838);
        fn_80096344(arg0, arg1);
    }
}

s32 fn_80096314(S80096314 *arg0, s32 arg1) {
    T_fn_80096314_p *p;

    p = arg0->f34;
    while (p != NULL) {
        if (p->f8 == arg1) {
            return p->f0;
        }
        p = p->fC;
    }
    return 0;
}

#pragma cplusplus on
void fn_80096344(Obj803EACF8 *arg0, s32 arg1) {
    AttachEntry *prev = 0;
    AttachEntry *e = M2C_FIELD(arg0, AttachEntry **, 0x34);

    while (e != 0) {
        if (e->id == arg1) {
            if (prev == 0) {
                arg0->f34 = e->next;
            } else {
                prev->next = e->next;
            }
            fn_8009753C(arg0->f38, e->id);
            e->obj->destroy();
            fn_8000D810(e);
            return;
        }
        prev = e;
        e = e->next;
    }
}

void fn_800963D8(Obj803EACF8 *arg0) {
    AttachEntry *e;
    AttachEntry *next;

    e = M2C_FIELD(arg0, AttachEntry **, 0x34);
    while (e != 0) {
        next = e->next;
        fn_8009753C(arg0->f38, e->id);
        e->obj->destroy();
        fn_8000D810(e);
        e = next;
    }
    arg0->f34 = 0;
}

extern "C" void fn_80096458(Obj803EACF8 *arg0) {
    AttachEntry *e;
    AttachEntry *next;
    u32 flags;

    if (arg0->f4 & 0x80000000) {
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
                fn_800975D4(arg0->f38, e->id);
            }
            e = next;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    }
}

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

/* .rodata 803B8838-803B8850 (moved from auto_data/rodata_803B86E8.c) */
const char lbl_803B8838[20] = "Error Init Resource";
