/* Functions from 0x8009A154 to 0x8009A680, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34A0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8009920C: first parameter of fn_8009920C */
#define S8009920C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8009920C { S8009920C_MEMBERS } S8009920C;
/* S80099F74: first parameter of fn_80099F74 */
#define S80099F74_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80099F74 { S80099F74_MEMBERS } S80099F74;
/* S8009A2A0: first parameter of fn_8009A2A0 */
#define S8009A2A0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct S8009A2A0 { S8009A2A0_MEMBERS } S8009A2A0;
/* S8009A3D0: first parameter of fn_8009A3D0; merged: S8009A400, S8009A570 */
#define S8009A3D0_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S8009A3D0 { S8009A3D0_MEMBERS } S8009A3D0;
/* S8009A498: first parameter of fn_8009A498 */
#define S8009A498_MEMBERS
typedef struct S8009A498 { u8 unused; } S8009A498;
/* S8009A554: first parameter of fn_8009A554 */
#define S8009A554_MEMBERS \
    u8 p0[0x34]; \
    s32 *f34;
typedef struct S8009A554 { S8009A554_MEMBERS } S8009A554;
/* Obj803EB2A8: vtable lbl_803EB2A8 (auto/text_80098F00.c); ctor/dtor fn_8009A154, fn_8009A1A0; alloc size 0x3C; base Obj803DFE00 */
#define Obj803EB2A8_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u32 f38;
typedef struct Obj803EB2A8 { Obj803EB2A8_MEMBERS } Obj803EB2A8;
/* Obj803EB2E0: vtable lbl_803EB2E0 (auto/text_80098F00.c); ctor/dtor fn_8009A680, fn_8009A790; alloc size 0x248; base Obj803DFE00 */
#define Obj803EB2E0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x60]; \
    s32 fA0; \
    u8 pA4[0x24]; \
    s32 fC8; \
    u8 pCC[0xEC]; \
    f32 f1B8; \
    u8 p1BC[0x24]; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    u8 p1EC[0x4]; \
    s32 f1F0; \
    s32 f1F4; \
    u8 p1F8[0x8]; \
    s32 f200; \
    u8 p204[0x28]; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    f32 f238; \
    s32 f23C; \
    s32 f240; \
    s32 f244;
typedef struct Obj803EB2E0 { Obj803EB2E0_MEMBERS } Obj803EB2E0;
#include "cls/Obj803EBFB0.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S8009A2A0_f34 S8009A2A0_f34;
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
typedef struct T_fn_80098F10_temp_r3 T_fn_80098F10_temp_r3;
typedef struct T_fn_80098FE8_arg0 T_fn_80098FE8_arg0;
typedef struct T_fn_80098FE8_temp_r3 T_fn_80098FE8_temp_r3;
typedef struct T_fn_80099074_p T_fn_80099074_p;
typedef struct T_fn_800990F8_temp_r3 T_fn_800990F8_temp_r3;
typedef struct T_fn_8009920C_p T_fn_8009920C_p;
typedef struct T_fn_8009920C_info T_fn_8009920C_info;
typedef struct T_fn_8009920C_dest T_fn_8009920C_dest;
typedef struct T_fn_800994A0_p T_fn_800994A0_p;
typedef struct T_fn_80099690_ref T_fn_80099690_ref;
typedef struct T_fn_800998A0_arg1 T_fn_800998A0_arg1;
typedef struct T_fn_80099970_arg1 T_fn_80099970_arg1;
typedef struct T_fn_80099A44_obj T_fn_80099A44_obj;
typedef struct T_fn_80099AA4_obj T_fn_80099AA4_obj;
typedef struct T_fn_80099BD4_entry T_fn_80099BD4_entry;
typedef struct T_fn_80099BD4_obj T_fn_80099BD4_obj;
typedef struct T_fn_80099BD4_name T_fn_80099BD4_name;
typedef struct T_fn_80099BD4_end T_fn_80099BD4_end;
typedef struct T_fn_80099D4C_p T_fn_80099D4C_p;
typedef struct T_fn_80099EF4_arg0 T_fn_80099EF4_arg0;
typedef struct T_fn_80099F84_arg1 T_fn_80099F84_arg1;
typedef struct T_fn_8009A20C_p T_fn_8009A20C_p;
typedef struct T_fn_8009A20C_p_f8 T_fn_8009A20C_p_f8;
typedef struct T_fn_8009A2A0_obj T_fn_8009A2A0_obj;
typedef struct T_fn_8009A3D0_p T_fn_8009A3D0_p;
typedef struct T_fn_8009A498_arg0 T_fn_8009A498_arg0;
typedef struct T_fn_8009A498_obj T_fn_8009A498_obj;
typedef struct T_fn_8009A3D0_p_f4 T_fn_8009A3D0_p_f4;
typedef struct T_fn_8009A790_inner T_fn_8009A790_inner;
typedef struct T_fn_8009A790_inner_f4 T_fn_8009A790_inner_f4;
typedef struct T_fn_8009A870_obj T_fn_8009A870_obj;
typedef struct T_fn_8009AE54_obj T_fn_8009AE54_obj;
typedef struct T_fn_8009AEFC_obj T_fn_8009AEFC_obj;
#define S8009A2A0_f34_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    struct S8009A2A0_f34 *fC;
struct S8009A2A0_f34 { S8009A2A0_f34_MEMBERS };
#define T_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_StrRef_release_obj { T_StrRef_release_obj_MEMBERS };
#define T_fn_80098F10_temp_r3_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_80098F10_temp_r3 { T_fn_80098F10_temp_r3_MEMBERS };
#define T_fn_80098FE8_arg0_MEMBERS \
    u8 p0[0x4]; \
    const s32 f4;
struct T_fn_80098FE8_arg0 { T_fn_80098FE8_arg0_MEMBERS };
#define T_fn_80098FE8_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_80098FE8_temp_r3 { T_fn_80098FE8_temp_r3_MEMBERS };
#define T_fn_80099074_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_fn_80099074_p { T_fn_80099074_p_MEMBERS };
#define T_fn_800990F8_temp_r3_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14;
struct T_fn_800990F8_temp_r3 { T_fn_800990F8_temp_r3_MEMBERS };
#define T_fn_8009920C_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_8009920C_p { T_fn_8009920C_p_MEMBERS };
#define T_fn_8009920C_info_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_8009920C_info { T_fn_8009920C_info_MEMBERS };
#define T_fn_8009920C_dest_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    s32 f1C; \
    s32 f20;
struct T_fn_8009920C_dest { T_fn_8009920C_dest_MEMBERS };
#define T_fn_800994A0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_800994A0_p { T_fn_800994A0_p_MEMBERS };
#define T_fn_80099690_ref_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_80099690_ref { T_fn_80099690_ref_MEMBERS };
#define T_fn_800998A0_arg1_MEMBERS \
    u8 p0[0xC]; \
    u16 fC; \
    u16 fE;
struct T_fn_800998A0_arg1 { T_fn_800998A0_arg1_MEMBERS };
#define T_fn_80099970_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_80099970_arg1 { T_fn_80099970_arg1_MEMBERS };
#define T_fn_80099A44_obj_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80099A44_obj { T_fn_80099A44_obj_MEMBERS };
#define T_fn_80099AA4_obj_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_80099AA4_obj { T_fn_80099AA4_obj_MEMBERS };
#define T_fn_80099BD4_entry_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    s32 f1C; \
    s32 f20;
struct T_fn_80099BD4_entry { T_fn_80099BD4_entry_MEMBERS };
#define T_fn_80099BD4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80099BD4_obj { T_fn_80099BD4_obj_MEMBERS };
#define T_fn_80099BD4_name_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80099BD4_name { T_fn_80099BD4_name_MEMBERS };
#define T_fn_80099BD4_end_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_80099BD4_end { T_fn_80099BD4_end_MEMBERS };
#define T_fn_80099D4C_p_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_80099D4C_p { T_fn_80099D4C_p_MEMBERS };
#define T_fn_80099EF4_arg0_MEMBERS \
    u8 *f0; \
    s32 f4;
struct T_fn_80099EF4_arg0 { T_fn_80099EF4_arg0_MEMBERS };
#define T_fn_80099F84_arg1_MEMBERS \
    u8 p0[0xC]; \
    u16 fC; \
    u16 fE;
struct T_fn_80099F84_arg1 { T_fn_80099F84_arg1_MEMBERS };
#define T_fn_8009A20C_p_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8009A20C_p_f8 *f8; \
    struct T_fn_8009A20C_p *fC;
struct T_fn_8009A20C_p { T_fn_8009A20C_p_MEMBERS };
#define T_fn_8009A20C_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009A20C_p_f8 { T_fn_8009A20C_p_f8_MEMBERS };
#define T_fn_8009A2A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009A2A0_obj { T_fn_8009A2A0_obj_MEMBERS };
#define T_fn_8009A3D0_p_MEMBERS \
    u32 f0; \
    struct T_fn_8009A3D0_p_f4 *f4; \
    u8 p8[0x4]; \
    struct T_fn_8009A3D0_p *fC;
struct T_fn_8009A3D0_p { T_fn_8009A3D0_p_MEMBERS };
#define T_fn_8009A498_arg0_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_fn_8009A498_arg0 { T_fn_8009A498_arg0_MEMBERS };
#define T_fn_8009A498_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009A498_obj { T_fn_8009A498_obj_MEMBERS };
#define T_fn_8009A3D0_p_f4_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8009A3D0_p_f4 { T_fn_8009A3D0_p_f4_MEMBERS };
#define T_fn_8009A790_inner_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8009A790_inner_f4 *f4;
struct T_fn_8009A790_inner { T_fn_8009A790_inner_MEMBERS };
#define T_fn_8009A790_inner_f4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009A790_inner_f4 { T_fn_8009A790_inner_f4_MEMBERS };
#define T_fn_8009A870_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009A870_obj { T_fn_8009A870_obj_MEMBERS };
#define T_fn_8009AE54_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009AE54_obj { T_fn_8009AE54_obj_MEMBERS };
#define T_fn_8009AEFC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009AEFC_obj { T_fn_8009AEFC_obj_MEMBERS };

extern void *memset(void *, int, unsigned long);

typedef struct A2A0Node { s32 unk0; s32 unk4; void *unk8; s32 unkC; } A2A0Node;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void*,M2C_UNK);

extern s32 lbl_8056FC10;

static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}

void fn_8000D810();

u32 strlen(const char *);

static inline void StrRef_init(void **self, const char *s) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    T_StrRef_release_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80098F00(Obj803EB2E0 *arg0);

void fn_80098F10(Obj803EB2E0 *arg0, s32 arg1, s32 arg2);

u32 fn_80098F58(Obj803EB2E0 *arg0);

u16 fn_80098F94(Obj803EB2E0 *arg0);

void fn_80098FC8(Obj803EB2E0 *arg0);

void fn_80098FDC(Obj803EB2E0 *arg0, s32 arg1, s32 arg2);

s32 fn_80098FE8(const void *arg0, s32 arg1);

void fn_80099060(s32 *arg0);

void fn_8009906C(s32 *arg0, s32 arg1);

s32 fn_80099074(s32 *arg0, s32 arg1);

s32 fn_800990F8(s32 *arg0, s32 arg1);

void fn_800991B0(Obj803EB2E0 *arg0);

void * fn_800991C0(void *arg0, s32 arg1);

void fn_80099200(Obj803EB2E0 *arg0, s32 arg1, s32 arg2);

s32 fn_8009920C(void **arg0,s32 arg1);

void fn_800994A0(void **arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_80099690(void **arg0,s32 arg1,s32 arg2);

s32 fn_80099864(s32 *arg0);

s32 fn_800998A0(s32 *arg0, u32 *arg1, s32 arg2);
s32 fn_80099970(Obj803EB2E0 *arg0, T_fn_80099970_arg1 *arg1);

s32 fn_80099A24(s32 arg0, s32 *arg1, s32 *arg2);

void * fn_80099A44(s32 arg0);

void fn_80099AA4(void **arg0, s32 arg1);

u32 fn_80099B90(s32 arg0);

s32 fn_80099BC4(s32 arg0, s32 arg1);

void * fn_80099BD4(void **arg0,s32 arg1);

s32 fn_80099D4C(void **arg0);

void fn_80099D68(Obj803EB2E0 *arg0);

s32 * fn_80099D7C(s32 *arg0, s32 arg1);

void fn_80099DE4(s32 *arg0, s32 arg1);

void fn_80099E74(u8 **arg0, s32 arg1, s32 arg2);

s32 fn_80099EF4(T_fn_80099EF4_arg0 *arg0, s32 arg1);

void fn_80099F50(s32 *arg0);

s32 fn_80099F74(void *arg0);

s32 fn_80099F84(s32 *arg0, u32 *arg1, s32 arg2);

s32 fn_8009A06C(s32 *arg0, s32 *arg1);

#pragma cplusplus off
void * fn_8009A154(Obj803EB2A8 *arg0);
#pragma cplusplus reset
void *fn_8009A154(Obj803EB2A8 *arg0) {
    M2C_UNK fn_800177E8(void *);
    extern void *lbl_803EB2A8[];

    fn_800177E8(arg0);
    arg0->f10 = lbl_803EB2A8;
    arg0->f34 = 0;
    arg0->f38 = 0x80000000;
    return arg0;
}

#pragma cplusplus off
void * fn_8009A1A0(Obj803EB2A8 *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8009A1A0(Obj803EB2A8 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8009A20C();
    extern void *lbl_803EB2A8[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EB2A8;
        fn_8009A20C(arg0, lbl_803EB2A8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_8009A20C(Obj803EB2A8 *arg0);
#pragma cplusplus reset
void fn_8009A20C(Obj803EB2A8 *arg0) {
    void fn_8000D810();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    T_fn_8009A20C_p *p = arg0->f34;
    void *next;
    T_fn_8009A20C_p_f8 *obj;
    s32 count;

    while (p != NULL) {
        next = p->fC;
        if (p != NULL) {
            if ((void *)((s32)p + 8) != NULL) {
                obj = p->f8;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_8000D810(p);
        }
        p = next;
    }
    arg0->f34 = NULL;
}

#pragma cplusplus off
M2C_UNK fn_8009A2A0(S8009A2A0 *arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma cplusplus reset
M2C_UNK fn_8009A2A0(S8009A2A0 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    void *fn_8000D760(s32);
    u32 fn_8009A634(void *);
    M2C_UNK fn_803ACC50(void *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    extern const u8 lbl_803B8A28[];
    A2A0Node *temp;
    T_fn_8009A2A0_obj *obj;
    void *str;
    s32 count;
    s32 len;

    if (arg2 == 0) {
        arg2 = (s32) fn_8009A634(arg0);
    } else if ((u32) (arg2 - 1) > 0x7FFFFFFEU) {
        fn_8000ED4C((const char *) lbl_803B8A28, arg2);
        return 0;
    }
    temp = (A2A0Node *) fn_8000D760(0x10);
    if (temp != NULL) {
        temp->unk8 = NULL;
    }
    temp->unk0 = arg2;
    temp->unk4 = arg1;
    obj = temp->unk8;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if ((arg3 != NULL) && ((s8) *arg3 != 0)) {
        len = strlen((const char *) arg3);
        if ((arg3 == NULL) || (len <= 0)) {
            str = NULL;
        } else {
            str = (void *) fn_803ACD98((u8 *) &temp->unk8, (const char *) arg3, len, 0);
        }
        temp->unk8 = str;
    } else {
        temp->unk8 = NULL;
    }
    fn_803ACC50((u8 *) &temp->unk8);
    temp->unkC = arg0->f34;
    arg0->f34 = (s32)(temp);
    return arg2;
}

#pragma cplusplus off
void * fn_8009A3D0(S8009A3D0 *arg0, u32 arg1);
#pragma cplusplus reset
void *fn_8009A3D0(S8009A3D0 *arg0, u32 arg1) {
    T_fn_8009A3D0_p *p;

    p = arg0->f34;
    while (p != NULL) {
        if (arg1 == p->f0) {
            return p->f4;
        }
        p = p->fC;
    }
    return NULL;
}

#pragma opt_propagation off
#pragma cplusplus off
void ** fn_8009A400(S8009A3D0 *arg0, u32 arg1);
#pragma cplusplus reset
void **fn_8009A400(S8009A3D0 *arg0, u32 arg1) {
    T_fn_8009A3D0_p *p;
    void *tmp;
    void **result;
    p = arg0->f34;
    while (p != NULL) {
        if (arg1 == p->f0) return (void **)((u8 *)p + 8);
        p = p->fC;
    }
    StrRef_init(&tmp, NULL);
    result = &tmp;
    StrRef_release(&tmp);
    return result;
}
#pragma cplusplus off
void fn_8009A498(T_fn_8009A498_arg0 *arg0, u32 arg1);
#pragma cplusplus reset
void fn_8009A498(T_fn_8009A498_arg0 *arg0, u32 arg1) {
    typedef struct Entry {
        u32 key;
        s32 unk4;
        void *obj;
        struct Entry *next;
    } Entry;
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern const u8 lbl_803B8A28[];
    Entry *prev = NULL;
    Entry *p = arg0->f34;
    void *obj;
    s32 count;

    while (p != NULL) {
        if (p->key == arg1) {
            if (prev == NULL) {
                arg0->f34 = p->next;
            } else {
                prev->next = p->next;
            }
            if (p != NULL) {
                if (&p->obj != NULL) {
                    obj = p->obj;
                    if (obj != NULL) {
                        count = ((T_fn_8009A498_obj *)obj)->f8 - 1;
                        ((T_fn_8009A498_obj *)obj)->f8 = count;
                        if (count == 0) {
                            fn_8037D0E8(obj, 0);
                        }
                    }
                }
                fn_8000D810(p);
            }
            return;
        }
        prev = p;
        p = p->next;
    }
    fn_8000ED4C((const char *)lbl_803B8A28 + 0x27);
}

#pragma cplusplus off
s32 fn_8009A554(S8009A554 *arg0);
#pragma cplusplus reset
s32 fn_8009A554(S8009A554 *arg0) {
    s32 *temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

#pragma cplusplus off
u32 fn_8009A570(S8009A3D0 *arg0, u32 arg1);
#pragma cplusplus reset
u32 fn_8009A570(S8009A3D0 *arg0, u32 arg1) {
    T_fn_8009A3D0_p *p;
    u32 result;
    u32 *next;

    result = 0;
    for (p = arg0->f34; p != NULL; p = p->fC) {
        if (p->f0 == arg1) {
            next = ((u32 *)p->fC);
            if (next != NULL) {
                result = *next;
            }
            break;
        }
    }
    return result;
}

#pragma cplusplus off
s32 fn_8009A5AC(void);
#pragma cplusplus reset
s32 fn_8009A5AC(void) {
    void *fn_8009A3D0();
    T_fn_8009A3D0_p_f4 *temp_r3;
    u32 x;

    temp_r3 = fn_8009A3D0();
    if (temp_r3 == NULL) {
        return 0;
    }
    x = temp_r3->f8;
    return M2C_FIELD((u8 *) temp_r3 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))), s32 *, 4);
}

#pragma cplusplus off
s32 fn_8009A5FC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8009A5FC(s32 arg0, s32 arg1, s32 arg2) {
    return fn_8009A5AC() == arg2;
}

#pragma cplusplus off
u32 fn_8009A634(void *arg0);
#pragma cplusplus reset
u32 fn_8009A634(void *arg0) {
    S8009A2A0_f34 *node;
    u32 id;

    ((Obj803EB2A8 *)arg0)->f38 += 1;
    for (node = ((Obj803EB2A8 *)arg0)->f34; node != NULL; node = node->fC) {
        id = node->f0;
        if (id >= 0x80000000U && id >= ((Obj803EB2A8 *)arg0)->f38) {
            ((Obj803EB2A8 *)arg0)->f38 = id + 1;
        }
    }
    return ((Obj803EB2A8 *)arg0)->f38;
}

M2C_UNK fn_8009A680(Obj803EB2E0 *arg0, s32 arg1);

void * fn_8009A790(u8 *arg0, s32 arg1);

void fn_8009A870(Obj803EB2E0 *arg0);

void fn_8009AA64(Obj803EB2E0 *arg0);

M2C_UNK fn_8009AAB0(Obj803EB2E0 *arg0);

void fn_8009AB04(void *arg0);

void fn_8009AB08(void *arg0);

void fn_8009AB0C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8009ABAC(void *arg0);

void fn_8009ABB8(void *arg0);

s32 fn_8009ABBC(void *arg0);

void fn_8009ABC4(Obj803EB2E0 *arg0);

void fn_8009AC10(void);

void fn_8009AC14(Obj803EB2E0 *arg0);

void fn_8009AC60(void *arg0);

M2C_UNK fn_8009AC64(Obj803EB2E0 *arg0);

void fn_8009AE0C(s32 arg0);

s32 fn_8009AE4C(void);

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);

void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8000D82C(s32);

long fn_8000D7B8(long);
M2C_UNK fn_8037EDD0(s32, void *, u32);

s32 fn_8000ED4C(const char *,...);

/* .rodata 803B8960-803B8A98 */
extern const char lbl_803B8960[0xC8];
const u8 lbl_803B8A28[0x48] = "script:user binary Id %d. out of range\0script:binary id not found";
extern const char lbl_803B8A70[0x22];

/* .data 803EB2A8-803EB318 (moved from auto_data/data_803EB2A8.c) */
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
void *lbl_803EB2A8[14] = {
    0, 0, &fn_8009A1A0, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
extern void *lbl_803EB2E0[14];

extern s32 lbl_8056FE30;
