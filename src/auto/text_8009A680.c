/* Functions from 0x8009A680 to 0x8009AFF8, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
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

void * fn_8009A154(Obj803EB2A8 *arg0);

void * fn_8009A1A0(Obj803EB2A8 *arg0, s32 arg1);

void fn_8009A20C(Obj803EB2A8 *arg0);

M2C_UNK fn_8009A2A0(S8009A2A0 *arg0, s32 arg1, s32 arg2, u8 *arg3);

void * fn_8009A3D0(S8009A3D0 *arg0, u32 arg1);

#pragma opt_propagation off
void ** fn_8009A400(S8009A3D0 *arg0, u32 arg1);
void fn_8009A498(T_fn_8009A498_arg0 *arg0, u32 arg1);

s32 fn_8009A554(S8009A554 *arg0);

u32 fn_8009A570(S8009A3D0 *arg0, u32 arg1);

s32 fn_8009A5AC(void);

s32 fn_8009A5FC(s32 arg0, s32 arg1, s32 arg2);

u32 fn_8009A634(void *arg0);

#pragma cplusplus off
M2C_UNK fn_8009A680(Obj803EB2E0 *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8009A680(Obj803EB2E0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_8009ABC4(Obj803EB2E0 *);
    extern void *lbl_803EB2E0[];
    extern s32 lbl_8056FE30;
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];

    fn_800177E8(arg0);
    arg0->f10 = (M2C_UNK *)lbl_803EB2E0;
    fn_80215630((u8 *) arg0 + 0xF0, fn_800735AC, fn_80007508, 0x14, 0xA);
    arg0->f1F4 = 0;
    arg0->f1F0 = 0;
    arg0->f200 = 0;
    if (lbl_8056FE30 == 0) {
        lbl_8056FE30 = (s32) arg0;
    }
    arg0->f0 = 0x45465541;
    memset((u8 *) arg0 + 0x34, 0, 0x18);
    memset((u8 *) arg0 + 0x4C, 0, 0x54);
    memset((u8 *) arg0 + 0xA0, 0, 0x144);
    memset((u8 *) arg0 + 0x1EC, 0, 0x40);
    memset((u8 *) arg0 + 0x22C, 0, 4);
    memset((u8 *) arg0 + 0x230, 0, 0x18);
    arg0->f3C = 1;
    arg0->f1E4 = 0;
    arg0->f1E8 = 0;
    fn_8009ABC4(arg0);
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus off
void * fn_8009A790(u8 *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8009A790(u8 *arg0, s32 arg1) {
    void fn_8009AC10();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80007508();
    extern void *lbl_803EB2E0[];
    extern s32 lbl_8056FE30;
    u8 *inner;
    u8 *ref;
    void *obj;
    s32 count;

    if (arg0 != NULL) {
        ((Obj803EB2E0 *)arg0)->f10 = (M2C_UNK *)lbl_803EB2E0;
        if ((u32) lbl_8056FE30 == (u32) arg0) {
            lbl_8056FE30 = 0;
        }
        fn_8009AC10(arg0);
        ref = arg0 + 0x1EC;
        if (ref != NULL) {
            inner = ref + 4;
            if (inner != NULL && inner + 4 != NULL) {
                obj = ((T_fn_8009A790_inner *)inner)->f4;
                if (obj != NULL) {
                    count = ((T_fn_8009A790_inner_f4 *)obj)->f8 - 1;
                    ((T_fn_8009A790_inner_f4 *)obj)->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        ref = arg0 + 0xA0;
        if (ref != NULL) {
            fn_80215728(ref + 0x50, (void *) fn_80007508, 0x14, 0xA);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_8009A870(Obj803EB2E0 *arg0);
#pragma cplusplus reset
void fn_8009A870(Obj803EB2E0 *arg0) {
M2C_UNK fn_8009AAB0(Obj803EB2E0 *);
void fn_8009AC14(Obj803EB2E0 *);
void fn_8009ABAC(void*);
void fn_8009AB04(void*);
s32 fn_8009ABBC(void*);
void fn_8009AB08(void*);
void fn_8009AB0C(void*,void*,s32,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
void fn_8009ABB8(void*);
void fn_8009AC60(void*);
extern u8 lbl_8043B210[];

Variant v;
s32 b,a,count;
f32 zero,changed;
u8 *p,*q;
Variant *dest;
s32 i;
T_fn_8009A870_obj *obj;
if(arg0->f4&0x8000) {
fn_8009AAB0(arg0);
fn_8009AC14(arg0);
fn_8009ABAC(arg0);
do { fn_8009AB04(arg0); } while(fn_8009ABBC(arg0)!=0);
fn_8009AB08(arg0);
p=(u8*)arg0;
q=(u8*)arg0;
dest=(Variant*)((u8*)arg0+0xF0);
for(i=0;i<10 && i<arg0->f1E0;p+=4,q+=0x14,dest++,i++) {
fn_8009AB0C(&v,arg0,((Obj803EB2E0 *)p)->fA0,((Obj803EB2E0 *)p)->fC8);
a=VariantInt((Variant*)(q+0xF0));
b=VariantInt(&v);
if(a!=b) {
fn_8009AE54((s32)dest,&v);
((Obj803EB2E0 *)p)->f1B8=60.0f;
}
if(0.0f<((Obj803EB2E0 *)p)->f1B8)
((Obj803EB2E0 *)p)->f1B8-=(f32)(*(u32*)&lbl_8043B210[0])*(*(f32*)&lbl_8043B210[0x44]);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
fn_8009ABB8(arg0);
fn_8009AC60(arg0);
}
}

#pragma cplusplus off
void fn_8009AA64(Obj803EB2E0 *arg0);
#pragma cplusplus reset
void fn_8009AA64(Obj803EB2E0 *arg0) {
    M2C_UNK fn_8009AAB0();
    M2C_UNK fn_8009AC64(Obj803EB2E0 *);
    if (((s32)arg0->f4) & 0x8000) {
        fn_8009AAB0();
        if ((s32) arg0->f34 != 0) {
            fn_8009AC64(arg0);
        }
    }
}

#pragma cplusplus off
M2C_UNK fn_8009AAB0(Obj803EB2E0 *arg0);
#pragma cplusplus reset
M2C_UNK fn_8009AAB0(Obj803EB2E0 *arg0) {
    s32 fn_800A6B60();
    void *fn_800A3CB4(s32, s32);
    s32 fn_800A6164(void *);
    s32 mgr;
    void *obj;

    arg0->f1E8 = 0;
    mgr = fn_800A6B60();
    if (mgr != 0) {
        obj = fn_800A3CB4(mgr, arg0->f1E4);
        if (obj != NULL) {
            arg0->f1E8 = fn_800A6164(obj);
        }
    }
}

#pragma cplusplus off
void fn_8009AB04(void *arg0);
#pragma cplusplus reset
void fn_8009AB04(void *arg0) {

}

#pragma cplusplus off
void fn_8009AB08(void *arg0);
#pragma cplusplus reset
void fn_8009AB08(void *arg0) {

}

#pragma cplusplus off
void fn_8009AB0C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_8009AB0C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_800A5464();
    M2C_UNK fn_800A3228(void *, s32, s32, s32);
    s32 fn_800A6B18();
    extern const char lbl_803B8A70[];
    s32 temp;

    temp = ((Obj803EB2E0 *)arg1)->f1E8;
    if (temp != 0) {
        fn_800A5464(arg0, temp);
    } else if (((Obj803EB2E0 *)arg1)->f38 <= 4) {
        fn_800A3228(arg0, fn_800A6B18(), arg2, arg3);
    } else {
        fn_8000ED4C(lbl_803B8A70);
        ((Obj803EBFB0 *)arg0)->f4 = 0;
        ((Obj803EB2E0 *)arg0)->f0 = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

#pragma cplusplus off
void fn_8009ABAC(void *arg0);
#pragma cplusplus reset
void fn_8009ABAC(void *arg0) {
    ((Obj803EB2E0 *)arg0)->f22C = 0;
}

#pragma cplusplus off
void fn_8009ABB8(void *arg0);
#pragma cplusplus reset
void fn_8009ABB8(void *arg0) {

}

#pragma cplusplus off
s32 fn_8009ABBC(void *arg0);
#pragma cplusplus reset
s32 fn_8009ABBC(void *arg0) {
    return 0;
}

#pragma cplusplus off
void fn_8009ABC4(Obj803EB2E0 *arg0);
#pragma cplusplus reset
void fn_8009ABC4(Obj803EB2E0 *arg0) {
    f32 fn_80381588(s32);

    arg0->f230 = 0x2C;
    arg0->f234 = 0x44;
    arg0->f238 = fn_80381588(0xA0) / 255.0f;
}

#pragma cplusplus off
void fn_8009AC10(void);
#pragma cplusplus reset
void fn_8009AC10(void) {

}

#pragma cplusplus off
void fn_8009AC14(Obj803EB2E0 *arg0);
#pragma cplusplus reset
void fn_8009AC14(Obj803EB2E0 *arg0) {
    M2C_UNK fn_80360E14(M2C_UNK);
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    fn_80360E3C();
    fn_80360E18(0xE);
    fn_80360E14(0);
    arg0->f23C = 0;
    arg0->f240 = 0;
    arg0->f244 = 0;
}

#pragma cplusplus off
void fn_8009AC60(void *arg0);
#pragma cplusplus reset
void fn_8009AC60(void *arg0) {
    M2C_UNK fn_80360EA0();
    fn_80360EA0();
}

#pragma cplusplus off
M2C_UNK fn_8009AC64(Obj803EB2E0 *arg0);
#pragma cplusplus reset
M2C_UNK fn_8009AC64(Obj803EB2E0 *arg0) {
extern void *lbl_805709A0;

void fn_8000FC28(void);
void fn_8000FC40(void);
void fn_8000FCF8(void);
void fn_8035E06C(s32, s32, s32);
void fn_80362410(void *, s32, s32);
void fn_80362950(void *);
void fn_80362968(void *);
s32 fn_80362980(void *);
void fn_80362BB0(void *);
void fn_80363004(void *);
void fn_80363074(void *);
s32 fn_8038155C(f32);
void fn_8039E28C(void);
void fn_8039E338(s32, s32, void *);
struct { f32 x, y, z; u32 color; } v[4];
struct { s32 a, b; s32 z; s32 d; } m;
S80362BB0 *g;
u32 color;
f32 one;
f32 top;
f32 bottom;
f32 left;
f32 right;
s32 r;
fn_8000FC28();
fn_8000FCF8();
fn_80363004(lbl_805709A0);
fn_80362950(lbl_805709A0);
color=fn_8038155C(255.0f*arg0->f238)<<24;
one=0.0f;
top=arg0->f234-4;
bottom=arg0->f240+arg0->f234+(arg0->f240+1)*14+4;
left=arg0->f230-4;
right=arg0->f230+arg0->f244*14+4;
v[0].y=top; v[0].x=left;
v[1].x=left; v[2].x=right; v[3].x=right;
v[1].y=bottom; v[2].y=top; v[3].y=bottom;
v[0].z=one; v[1].z=one; v[2].z=one; v[3].z=one;
v[3].color=color; v[2].color=color; v[1].color=color; v[0].color=color;
fn_80362980(lbl_805709A0);
fn_8039E28C();
r=fn_80362980(lbl_805709A0);
m.z=0; m.a=0; m.b=0; m.d=0;
*(f32*)&m.z=one;
fn_8039E338(r,r,&m);
g=lbl_805709A0;
fn_80362BB0(g);
fn_8035E06C(((s32)g->f120),-1,0x800);
fn_80362410(v,4,1);
fn_80362968(lbl_805709A0);
fn_80363074(lbl_805709A0);
fn_8000FC40();
}

#pragma cplusplus off
void fn_8009AE0C(s32 arg0);
#pragma cplusplus reset
void fn_8009AE0C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8009A680(Obj803EB2E0 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x248);
    if (temp_r3 != 0) {
        fn_8009A680(temp_r3, arg0);
    }
}

#pragma cplusplus off
s32 fn_8009AE4C(void);
#pragma cplusplus reset
s32 fn_8009AE4C(void) {
    extern s32 lbl_8056FE30;
    return lbl_8056FE30;
}

#pragma cplusplus off
M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);
#pragma cplusplus reset
M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1) {
    Variant *self = (Variant *) arg0;
    T_fn_8009AE54_obj *obj;
    s32 count;

    if (self != arg1) {
        self->value.i = arg1->value.i;
        self->type = arg1->type;
        if (self->type == 2) {
            obj = self->obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            obj = arg1->obj;
            if (obj != NULL) {
                obj->f8 = obj->f8 + 1;
            }
            self->obj = obj;
            self->unk8 = arg1->unk8;
            self->unkC = arg1->unkC;
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 sp8[2];
    T_fn_8009AEFC_obj *obj;
    const char *str;
    s32 res;
    register s32 count;
    s32 len;

    fn_80099060(sp8);
    fn_8009906C(sp8, arg1);
    str = (const char *) fn_80099074(sp8, arg2);
    obj = arg0->obj;
    if (obj != NULL) {
        register count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (str != NULL && *str != 0) {
        len = strlen(str);
        if (str == NULL || len <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(&arg0->obj, str, len, 0);
        }
        arg0->obj = (void *) res;
    } else {
        arg0->obj = NULL;
    }
    arg0->type = 2;
    arg0->unk8 = arg1;
    arg0->unkC = arg2;
}

M2C_UNK fn_8000D82C(s32);

long fn_8000D7B8(long);
M2C_UNK fn_8037EDD0(s32, void *, u32);

s32 fn_8000ED4C(const char *,...);

/* .rodata 803B8960-803B8A98 */
extern const char lbl_803B8960[0xC8];
extern const u8 lbl_803B8A28[0x48];
const char lbl_803B8A70[0x22] = "DebugFlagEditor:flag type invalid";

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
extern void *lbl_803EB2A8[14];
void *lbl_803EB2E0[14] = {
    0, 0, &fn_8009A790, &fn_803ABC60,
    &fn_803ABC64, &fn_8009A870, &fn_803ABC6C, &fn_8009AA64,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

s32 lbl_8056FE30 = 0;
