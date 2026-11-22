/* Functions from 0x803AA360 to 0x803AE7C4, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439F84.h"
#include "cls/Obj80439F30.h"
/* structs of this unit (struct conversion, hgen) */
/* T803AA400_arg1: object behind fn_803AA400:arg1, fn_803AA668:arg2 (inferred from its accesses, s51) */
#define T803AA400_arg1_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    u8 *f4; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 *f10;
typedef struct T803AA400_arg1 { T803AA400_arg1_MEMBERS } T803AA400_arg1;
/* T803AA400_state: object behind fn_803AA400:state (inferred from its accesses, s51) */
#define T803AA400_state_MEMBERS \
    u8 p0[0x18]; \
    u8 f18; \
    u8 f19; \
    u8 f1A; \
    u8 f1B; \
    u8 f1C; \
    u8 f1D; \
    u8 f1E; \
    u8 f1F; \
    u8 f20; \
    u8 f21; \
    u8 f22; \
    u8 f23; \
    u8 f24; \
    u8 f25; \
    u8 f26; \
    u8 f27;
typedef struct T803AA400_state { T803AA400_state_MEMBERS } T803AA400_state;
/* T803AB124_q: object behind fn_803AB124:q (inferred from its accesses, s51) */
#define T803AB124_q_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct T803AB124_q { T803AB124_q_MEMBERS } T803AB124_q;
/* T803AB520_arg1: object behind fn_803AB520:arg1 (inferred from its accesses, s51) */
#define T803AB520_arg1_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28;
typedef struct T803AB520_arg1 { T803AB520_arg1_MEMBERS } T803AB520_arg1;
/* T803AB950_arg1: object behind fn_803AB950:arg1 (inferred from its accesses, s51) */
#define T803AB950_arg1_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 p24[0xC]; \
    u8 *f30;
typedef struct T803AB950_arg1 { T803AB950_arg1_MEMBERS } T803AB950_arg1;
/* T803ABA38_prev: object behind fn_803ABA38:prev (inferred from its accesses, s51) */
#define T803ABA38_prev_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    void *f24;
typedef struct T803ABA38_prev { T803ABA38_prev_MEMBERS } T803ABA38_prev;
/* T803AD064_arg1: object behind fn_803AD064:arg1 (inferred from its accesses, s51) */
#define T803AD064_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10;
typedef struct T803AD064_arg1 { T803AD064_arg1_MEMBERS } T803AD064_arg1;
/* T803AE0A4_base: object behind fn_803AE0A4:base, fn_803AE0A4:buffer (inferred from its accesses, s51) */
#define T803AE0A4_base_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
typedef struct T803AE0A4_base { T803AE0A4_base_MEMBERS } T803AE0A4_base;
/* T803AE6B4_arg2: object behind fn_803AE6B4:arg2 (inferred from its accesses, s51) */
#define T803AE6B4_arg2_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u32 f8;
typedef struct T803AE6B4_arg2 { T803AE6B4_arg2_MEMBERS } T803AE6B4_arg2;
/* T803AE6B4_p: object behind fn_803AA760:count, fn_803AB124:sp18, fn_803AB124:sp1C, fn_803AB124:sp20 (+31 more) (inferred from its accesses, s51) */
#define T803AE6B4_p_MEMBERS \
    void *f0; \
    u8 *f4; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    void *f20; \
    u8 *f24;
typedef struct T803AE6B4_p { T803AE6B4_p_MEMBERS } T803AE6B4_p;
/* S803AABF8: first parameter of fn_803AABF8, fn_803AAF30 */
#define S803AABF8_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x6]; \
    void *fC;
typedef struct S803AABF8 { S803AABF8_MEMBERS } S803AABF8;
/* S803AB03C: first parameter of fn_803AB03C */
#define S803AB03C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S803AB03C { S803AB03C_MEMBERS } S803AB03C;
/* S803AB0E0: first parameter of fn_803AB0E0 */
#define S803AB0E0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S803AB0E0 { S803AB0E0_MEMBERS } S803AB0E0;
/* S803AB124: first parameter of fn_803AB124 */
#define S803AB124_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u16 fC;
typedef struct S803AB124 { S803AB124_MEMBERS } S803AB124;
/* S803AB440: first parameter of fn_803AB474 */
#define S803AB440_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S803AB440 { S803AB440_MEMBERS } S803AB440;
/* S803AB48C: first parameter of fn_803AB48C */
#define S803AB48C_MEMBERS \
    u32 f0;
typedef struct S803AB48C { S803AB48C_MEMBERS } S803AB48C;
/* S803AB6A4: first parameter of fn_803AB6A4 */
#define S803AB6A4_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S803AB6A4 { S803AB6A4_MEMBERS } S803AB6A4;
/* S803ABD60: first parameter of fn_803ABD60 */
#define S803ABD60_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    s32 f24;
typedef struct S803ABD60 { S803ABD60_MEMBERS } S803ABD60;
/* S803ABDD8: first parameter of fn_803ABDD8, fn_803ABEA8, fn_803ABF78, fn_803AC078 */
#define S803ABDD8_MEMBERS \
    u8 p0[0x30]; \
    s32 *f30;
typedef struct S803ABDD8 { S803ABDD8_MEMBERS } S803ABDD8;
/* S803AD05C: first parameter of fn_803AD05C */
#define S803AD05C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S803AD05C { S803AD05C_MEMBERS } S803AD05C;
/* S803AD450: first parameter of fn_803ADFC8 */
#define S803AD450_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
typedef struct S803AD450 { S803AD450_MEMBERS } S803AD450;
/* S803AE4B4: first parameter of fn_803AE4B4 */
#define S803AE4B4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S803AE4B4 { S803AE4B4_MEMBERS } S803AE4B4;
/* Obj80439F68: vtable lbl_80439F68 (auto/text_803AA360.c); ctor/dtor fn_803AB584, fn_803AB5C0; alloc size 0x24; base Obj803DF4E0 */
#define Obj80439F68_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439F68 { Obj80439F68_MEMBERS } Obj80439F68;
/* Obj80439F78: vtable lbl_80439F78 (auto/text_803AA360.c) */
#define Obj80439F78_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct Obj80439F78 { Obj80439F78_MEMBERS } Obj80439F78;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439F30_f30 Obj80439F30_f30;
typedef struct T_ReleaseRefAEFF4_ref T_ReleaseRefAEFF4_ref;
typedef struct T_fn_803AA400_entry T_fn_803AA400_entry;
typedef struct T_fn_803AA760_arg0 T_fn_803AA760_arg0;
typedef struct T_fn_803AB03C_sp8 T_fn_803AB03C_sp8;
typedef struct T_fn_803AB520_arg0 T_fn_803AB520_arg0;
typedef struct T_fn_803AB86C_arg0 T_fn_803AB86C_arg0;
typedef struct T_fn_803AB86C_arg1 T_fn_803AB86C_arg1;
typedef struct T_fn_803AB86C_arg0_f30 T_fn_803AB86C_arg0_f30;
typedef struct T_fn_803AB950_arg0 T_fn_803AB950_arg0;
typedef struct T_fn_803ABBE4_arg0 T_fn_803ABBE4_arg0;
typedef struct T_fn_803ABBE4_arg0_f30 T_fn_803ABBE4_arg0_f30;
typedef struct T_fn_803ABC90_owner T_fn_803ABC90_owner;
typedef struct T_fn_803AC6F0_rep T_fn_803AC6F0_rep;
typedef struct T_fn_803ACA8C_rep T_fn_803ACA8C_rep;
typedef struct T_fn_803ACF1C_rep T_fn_803ACF1C_rep;
typedef struct T_fn_803AD27C_arg1 T_fn_803AD27C_arg1;
typedef struct T_fn_803AE0A4_self T_fn_803AE0A4_self;
typedef struct T_fn_803AB124_base T_fn_803AB124_base;
typedef struct T_fn_803AC458_it T_fn_803AC458_it;
typedef struct T_fn_803ACF94_p T_fn_803ACF94_p;
#define Obj80439F30_f30_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80439F30 *f18;
struct Obj80439F30_f30 { Obj80439F30_f30_MEMBERS };
#define T_ReleaseRefAEFF4_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_ReleaseRefAEFF4_ref { T_ReleaseRefAEFF4_ref_MEMBERS };
#define T_fn_803AA400_entry_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x6]; \
    const u8 *fC;
struct T_fn_803AA400_entry { T_fn_803AA400_entry_MEMBERS };
#define T_fn_803AA760_arg0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u32 f1C; \
    void *f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    s32 f30;
struct T_fn_803AA760_arg0 { T_fn_803AA760_arg0_MEMBERS };
#define T_fn_803AB03C_sp8_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_803AB03C_sp8 { T_fn_803AB03C_sp8_MEMBERS };
#define T_fn_803AB520_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20;
struct T_fn_803AB520_arg0 { T_fn_803AB520_arg0_MEMBERS };
#define T_fn_803AB86C_arg0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_803AB86C_arg0 { T_fn_803AB86C_arg0_MEMBERS };
#define T_fn_803AB86C_arg1_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_803AB86C_arg1 { T_fn_803AB86C_arg1_MEMBERS };
#define T_fn_803AB86C_arg0_f30_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_803AB86C_arg0 *f18;
struct T_fn_803AB86C_arg0_f30 { T_fn_803AB86C_arg0_f30_MEMBERS };
#define T_fn_803AB950_arg0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_803AB950_arg0 { T_fn_803AB950_arg0_MEMBERS };
#define T_fn_803ABBE4_arg0_MEMBERS \
    u8 p0[0x30]; \
    struct T_fn_803ABBE4_arg0_f30 *f30;
struct T_fn_803ABBE4_arg0 { T_fn_803ABBE4_arg0_MEMBERS };
#define T_fn_803ABBE4_arg0_f30_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80439F30 *f18;
struct T_fn_803ABBE4_arg0_f30 { T_fn_803ABBE4_arg0_f30_MEMBERS };
#define T_fn_803ABC90_owner_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_803ABC90_owner { T_fn_803ABC90_owner_MEMBERS };
#define T_fn_803AC6F0_rep_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_803AC6F0_rep { T_fn_803AC6F0_rep_MEMBERS };
#define T_fn_803ACA8C_rep_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_803ACA8C_rep { T_fn_803ACA8C_rep_MEMBERS };
#define T_fn_803ACF1C_rep_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_803ACF1C_rep { T_fn_803ACF1C_rep_MEMBERS };
#define T_fn_803AD27C_arg1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_803AD27C_arg1 { T_fn_803AD27C_arg1_MEMBERS };
#define T_fn_803AE0A4_self_MEMBERS \
    s32 f0;
struct T_fn_803AE0A4_self { T_fn_803AE0A4_self_MEMBERS };
#define T_fn_803AB124_base_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
struct T_fn_803AB124_base { T_fn_803AB124_base_MEMBERS };
#define T_fn_803AC458_it_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_803AC458_it { T_fn_803AC458_it_MEMBERS };
#define T_fn_803ACF94_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_803ACF94_p { T_fn_803ACF94_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439F30_f30_2 Obj80439F30_f30_2;
typedef struct T_fn_803AB86C_owner T_fn_803AB86C_owner;
#define Obj80439F30_f30_2_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80439F30 *f18;
struct Obj80439F30_f30_2 { Obj80439F30_f30_2_MEMBERS };
#define T_fn_803AB86C_owner_MEMBERS \
    u8 p0[0x18]; \
    u8 *f18;
struct T_fn_803AB86C_owner { T_fn_803AB86C_owner_MEMBERS };

static inline u32 StrNodeDifferent(u8 *a, s32 b) { s32 fn_8021C530(u8 *,s32); return fn_8021C530(a,b)!=0; }

static inline void ReleaseRefAEFF4(void **slot) {
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 if(slot) { T_ReleaseRefAEFF4_ref *ref=*slot; if(ref && --ref->f8==0) fn_8037D0E8((s32)ref,0); }
}

typedef struct StringRep803AC148 { s32 capacity, length, refcount; u8 data[1]; } StringRep803AC148;

extern void *lbl_80439F30[14];

static inline s32 StrAppendBuffer(s32 *out, s32 rep, char *data, s32 length) {
    s32 fn_803ACD98();
    s32 fn_803ACF1C();
    if (data == NULL || length <= 0) return rep;
    if (rep == 0) return fn_803ACD98(out, data, length, 0);
    return fn_803ACF1C(out, rep, data, length);
}

#include "stdarg.h"

static inline u8 *StringHeader_Data(u8 **s) {
    extern u8 *lbl_8056FC10;
    return *s ? (u8 *)*s + 12 : lbl_8056FC10;
}
static inline s32 StringHeader_Length(s32 *s) {
    return *s ? M2C_FIELD(*s, s32 *, 4) : 0;
}

typedef struct StringBucketTable {
    s32 unk0, unk4, count;
    u8 *buckets[64];
} StringBucketTable;

#pragma cplusplus on
struct VNodeBase {
    u8 pad0[0x10];
};
struct VNode : VNodeBase {
    virtual ~VNode();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual s32 check();
    virtual void vfunc10();
    virtual void onRemove();
};

#pragma cplusplus reset

typedef struct StrIter {
    void *vtable;
    u8 **str;
    s32 pos;
    u8 ch;
    s32 state;
    u8 pad[0xC];
} StrIter;

static inline void StrIter_Set(StrIter *it, s8 c) {
    extern u8 *lbl_8056FC10;
    s8 *data = (s8 *) *it->str;

    data = data != NULL ? data + 0xC : (s8 *) lbl_8056FC10;
    data[it->pos] = c;
}

/* .rodata 0x803DBC58-0x803DBE28 in ROM order (the lightDefault tables of fn_8039... follow) */

typedef struct { s32 x; s32 y; } SwPair;

void fn_8039EBFC(void);

void fn_803A27C0(void);

s32 fn_803A27C4(s32 arg0);

void fn_803A27D4(s32 arg0);

s32 fn_803A3048(void *arg0, u32 arg1);

void fn_803A3764(s32 high,u32 low,void *arg2);

s32 fn_803A4B28(void *arg0);

void fn_803A7E00(void *arg0, s32 arg1, s32 arg2);

void fn_803A87C8(void *arg0,void *arg1);

s32 fn_803A8D24(void *arg0, void *arg1);

s32 fn_803A9B84(s32 arg0, s32 arg1, s32 arg2, void *arg3);

s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);

s32 fn_803AA360(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size) {
    s32 fn_803A9C20();
    u32 kind;
    u32 v;

    if (size > 0) {
        if ((u32)size < 4) {
            return 0;
        }
        if (data == NULL) {
            return 0;
        }
        v = *(const u32 *)data;
        kind = __lwbrx(&v, 0) & 0x70000000;
        if (kind == 0x30000000 || kind == 0x40000000 || kind == 0) {
            return 0;
        }
        if (fn_803A9C20(arg0, arg1, arg2, data + 0x10, size - 4) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 fn_803AA400(void *arg0, const void *arg1) {
#pragma dont_inline on
s32 fn_803A9C20();
u8 buffer[0x4000];
u32 state[28];
s32 i;
u8 *entry;
u32 *context;
if(((T803AA400_arg1 *)arg1)->f0==0) return 0;
entry=((T803AA400_arg1 *)arg1)->f4;
context=state;
state[0]=1; state[1]=1;
state[2]=0;
state[3]=0;
state[4]=0;
state[5]=0;
((T803AA400_state *)state)->f18=0;
((T803AA400_state *)state)->f19=0;
((T803AA400_state *)state)->f1A=0;
((T803AA400_state *)state)->f1B=0;
((T803AA400_state *)state)->f1C=0;
((T803AA400_state *)state)->f1D=0;
((T803AA400_state *)state)->f1E=0;
((T803AA400_state *)state)->f1F=0;
((T803AA400_state *)state)->f20=0;
((T803AA400_state *)state)->f21=0;
((T803AA400_state *)state)->f22=0;
((T803AA400_state *)state)->f23=0;
((T803AA400_state *)state)->f24=0;
((T803AA400_state *)state)->f25=0;
((T803AA400_state *)state)->f26=0;
((T803AA400_state *)state)->f27=0;
state[10]=0;
state[11]=0;
state[12]=0;
state[13]=0;
state[14]=0;
state[15]=0;
state[16]=0;
state[17]=0;
state[18]=0;
state[19]=0;
state[20]=0;
if(!fn_803AA360((s32)arg0,(s32)buffer,(s32)context,((T_fn_803AA400_entry *)entry)->fC,((T_fn_803AA400_entry *)entry)->f4)) return 0;
if(!fn_803A9B84((s32)arg0,(s32)buffer,(s32)context,entry)) return 0;
for(i=1,entry+=20;i<((T803AA400_arg1 *)arg1)->f0;i++,entry+=20) {
if(!fn_803A9C20((s32)arg0,(s32)buffer,(s32)state,((T_fn_803AA400_entry *)entry)->fC,((T_fn_803AA400_entry *)entry)->f4)) return 0;
if(!fn_803A9B84((s32)arg0,(s32)buffer,(s32)state,entry)) return 0;
}
return fn_803A9C20((s32)arg0,(s32)buffer,(s32)state,((T803AA400_arg1 *)arg1)->f10,((T803AA400_arg1 *)arg1)->fC) != 0;
}

s32 fn_803AA5C4(void *arg0, u32 arg1, void *arg2) {
    void fn_8039EBFC();
    s32 fn_803A27C4(s32);
    void fn_803A87C8(void *, void *);
    s32 temp_r31;

    switch (arg1) {
    case 2:
    case 4:
        ((Obj80439F30 *)arg0)->f70 = 0;
        arg2 = NULL;
        ((Obj80439F30 *)arg0)->f74 = 1;
        ((Obj80439F30 *)arg0)->f78 = 1;
        break;
    case 3:
        arg2 = NULL;
        break;
    }
    if (arg2 != NULL) {
        fn_803A87C8(arg0, arg2);
        temp_r31 = fn_803A27C4(0xB4);
        fn_8039EBFC(temp_r31, (u8 *)arg0 + 0x64, 0xB4);
        return temp_r31;
    }
    return 0;
}

s32 fn_803AA668(void *arg0, u32 arg1, s32 arg2) {
    void fn_803A87C8(void *, void *);
    s32 fn_803A8D24(void *, void *);

    switch (arg1) {
    default:
        if (arg2) {
            ((Obj80439F84 *)arg0)->f1D8 = 0;
            fn_803A87C8(arg0, (void *) arg2);
            if (((Obj80439F84 *)arg0)->f10 >= 3) {
                return fn_803A4B28(arg0);
            }
            ((Obj80439F84 *)arg0)->f8 = 0;
            ((Obj80439F84 *)arg0)->f10 = 0;
        }
        break;
    case 3:
        if (arg2) {
            ((Obj80439F84 *)arg0)->f1D8 = 0;
            fn_803A8D24(arg0, (void *) arg2);
            if (((Obj80439F84 *)arg0)->f10 >= 3) {
                return fn_803A4B28(arg0);
            }
            ((Obj80439F84 *)arg0)->f8 = 0;
            ((Obj80439F84 *)arg0)->f10 = 0;
        }
        break;
    case 0xFFFFFFFF:
        if (arg2) {
            ((Obj80439F84 *)arg0)->f1D8 = 0;
            fn_803AA400(arg0, (void *) arg2);
            if (((Obj80439F84 *)arg0)->f10 >= 3) {
                return fn_803A4B28(arg0);
            }
            ((Obj80439F84 *)arg0)->f8 = 0;
            ((Obj80439F84 *)arg0)->f10 = 0;
        }
        break;
    }
    return 0;
}

s32 fn_803AA760(s32 arg0, s32 arg1, s32 arg2) {
    void DCInvalidateRange(void *, u32);
    M2C_UNK fn_80316CA0(void *, u32);
    s32 fn_80316D60();
    s32 fn_803A27C4(s32);
    void fn_8039EBFC();
    void DCFlushRange(void *, u32);
    u32 count;
    u32 i;
    s32 rv;
    u16 v;

    if (((T_fn_803AA760_arg0 *)((void *)arg0))->f30 != 0) {
        return;
    }
    count = ((T_fn_803AA760_arg0 *)((void *)arg0))->f1C;
    GXClearVtxDesc();
    DCInvalidateRange((void *)arg1, arg2);
    fn_80316CA0((void *)arg1, arg2);
    if (((T_fn_803AA760_arg0 *)((void *)arg0))->f8 != 0) {
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxDesc(9, 3);
    }
    if (((T_fn_803AA760_arg0 *)((void *)arg0))->f14 != 0) {
        GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
        GXSetVtxDesc(0xA, 3);
    }
    if (((T_fn_803AA760_arg0 *)((void *)arg0))->fC != 0) {
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxDesc(0xB, 3);
    }
    if (((T_fn_803AA760_arg0 *)((void *)arg0))->f10 != 0) {
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
        GXSetVtxDesc(0xD, 3);
    }
    if (((T_fn_803AA760_arg0 *)((void *)arg0))->f18 != 0) {
        GXSetVtxAttrFmt(0, 0xE, 1, 4, 0);
        GXSetVtxDesc(0xE, 3);
    }
    GXBegin(0x98, 0, (u16)count);
    for (i = 0; i < count; i++) {
        v = ((u16 *)((T_fn_803AA760_arg0 *)((void *)arg0))->f20)[i];
        if (((T_fn_803AA760_arg0 *)((void *)arg0))->f8 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (((T_fn_803AA760_arg0 *)((void *)arg0))->f14 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (((T_fn_803AA760_arg0 *)((void *)arg0))->fC != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (((T_fn_803AA760_arg0 *)((void *)arg0))->f10 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (((T_fn_803AA760_arg0 *)((void *)arg0))->f18 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
    }
    rv = fn_80316D60();
    ((T_fn_803AA760_arg0 *)((void *)arg0))->f2C = rv;
    if (rv != 0) {
        ((T_fn_803AA760_arg0 *)((void *)arg0))->f30 = fn_803A27C4(rv);
        fn_8039EBFC((void *)((T_fn_803AA760_arg0 *)((void *)arg0))->f30, (void *)arg1, ((T_fn_803AA760_arg0 *)((void *)arg0))->f2C);
        DCFlushRange((void *)((T_fn_803AA760_arg0 *)((void *)arg0))->f30, ((T_fn_803AA760_arg0 *)((void *)arg0))->f2C);
    }
}

M2C_UNK fn_803AA978(s32 arg0) {
    void fn_803A27D4(s32);

    if (arg0 != 0) {
        if (((Obj80439F30 *)arg0)->f30 != 0) {
            fn_803A27D4(((Obj80439F30 *)arg0)->f30);
        }
        fn_803A27D4(arg0);
    }
}

s32 fn_803AA9C0(void) {
    return 0x5BFFC0;
}

void fn_803AA9CC(void *arg0) {
    s32 off;
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    struct {
        s32 u0;
        s32 base;
        s32 u8;
        s32 uC;
        s32 u10;
        s32 u14;
        s32 u18;
        s32 u1C;
        s32 u20[3];
        u8 u2C[0x34];
        s32 u60;
        u8 rest[0x278];
    } ctx;
    s32 base;
    u8 *grp;
    s32 koff;
    s32 moff;
    u8 *ctxe;
    u32 kind;
    u8 *set;
    u32 k;
    u8 *ent;
    u32 m;
    u8 *el;
    u8 *data;
    u8 b;
    u8 *obj;
    void *res;
    s32 noff;
    u32 n;
    u8 *q;

    base = ((s32 (*)(void))fn_803A27C0)();
    kind = *(u32 *)arg0 >> 28;
    for (i = 0, off = 0; i < *(s16 *)((u8 *)arg0 + 4); off += 0x60, i++) {
        set = *(u8 **)((u8 *)arg0 + 0xC) + off;
        grp = set + 0x20;
        for (j = 0; j < 3; j++, grp += 8) {
            for (k = 0, koff = 0; k < *(u32 *)grp; koff += 0x10, k++) {
                ent = *(u8 **)(grp + 4) + koff;
                fn_803A7E00(&ctx, *(s32 *)(set + 4), *(s32 *)((u8 *)arg0 + 0x34));
                ctx.uC = base + 0x57FFA8;
                ctxe = (u8 *)&ctx;
                ctx.base = base;
                ctx.u1C = base + 0x53FFAC;
                ctx.u14 = base + 0x59FFA6;
                ctx.u60 = *(u32 *)ent;
                for (m = 0, moff = 0; m < *(u32 *)ent; moff += 0x10, ctxe += 0xB4, m++) {
                    el = *(u8 **)(ent + 4) + moff;
                    obj = *(u8 **)(el + 8);
                    if (obj != NULL) {
                        if (*(u16 *)(el + 2) & 0x4000) {
                            b = obj[0x36];
                            *(u8 *)(ctxe + 0x114) = (u32)((b << 8) - b) >> 7;
                        }
                        *(s16 *)(ctxe + 0x68) = obj[0x34];
                    }
                    res = (void *)fn_803AA5C4(&ctx, kind, *(void **)(el + 0xC));
                    *(void **)(el + 0xC) = res;
                    if (res != NULL) {
                        *(s16 *)((u8 *)res + 4) = fn_803A3048(ctx.u2C, m);
                        data = *(u8 **)(el + 8);
                        if (data != NULL) {
                            value = *(u64 *)(data + 0x10);
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            fn_803A3764(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0, noff = 0; n < *(u32 *)(ent + 8); noff += 0xC, n++) {
                    q = *(u8 **)(ent + 0xC) + noff;
                    *(s32 *)(q + 8) = fn_803AA668(&ctx, kind, *(s32 *)(q + 8));
                }
            }
        }
    }
}

void fn_803AABF8(S803AABF8 *arg0) {
    typedef struct { s32 pad[2]; s32 p; } C;
    typedef struct { s32 pad[3]; s32 p; } B;
    typedef struct { u32 nb; B *b; u32 nc; C *c; } A;
    typedef struct { u32 n; A *a; } L;
    typedef struct { u8 pad[0x20]; L l[3]; u8 pad2[0x28]; } E;
    void fn_803A27D4(s32);
    M2C_UNK fn_803AA978(s32);
    u32 ioff;
    L *l;
    u32 koff;
    u32 moff;
    u32 noff;
    u32 i;

    for (i = 0, ioff = 0; i < arg0->f4; i++) {
        u32 j;
        E *e = (E *)((u8 *)arg0->fC + ioff);
        l = e->l;
        for (j = 0; j < 3; j++, l++) {
            u32 k;
            for (k = 0, koff = 0; k < l->n; koff += 0x10, k++) {
                A *a = (A *)((u8 *)l->a + koff);
                u32 m;
                for (m = 0, moff = 0; m < a->nb; moff += 0x10, m++) {
                    B *b = (B *)((u8 *)a->b + moff);
                    if (b->p != 0) {
                        fn_803A27D4(b->p);
                        b->p = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0, noff = 0; n < a->nc; noff += 0xC, n++) {
                        C *c = (C *)((u8 *)a->c + noff);
                        if (c->p != 0) {
                            fn_803AA978(c->p);
                            c->p = 0;
                        }
                    }
                }
            }
        }
        ioff += 0x60;
    }
}

void fn_803AAD04(void *arg0) {
    s32 off;
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    struct {
        s32 u0;
        s32 base;
        s32 u8;
        s32 uC;
        s32 u10;
        s32 u14;
        s32 u18;
        s32 u1C;
        s32 u20[3];
        u8 u2C[0x34];
        s32 u60;
        u8 rest[0x278];
    } ctx;
    s32 base;
    u8 *grp;
    s32 koff;
    s32 moff;
    u8 *ctxe;
    u32 kind;
    u8 *set;
    u32 k;
    u8 *ent;
    u32 m;
    u8 *el;
    u8 *data;
    u8 b;
    u8 *obj;
    void *res;
    s32 noff;
    u32 n;
    u8 *q;

    base = ((s32 (*)(void))fn_803A27C0)();
    kind = *(u32 *)arg0 >> 28;
    for (i = 0, off = 0; i < *(s16 *)((u8 *)arg0 + 4); off += 0x60, i++) {
        set = *(u8 **)((u8 *)arg0 + 0xC) + off;
        grp = set + 0x20;
        for (j = 0; j < 3; j++, grp += 8) {
            for (k = 0, koff = 0; k < *(u32 *)grp; koff += 0x10, k++) {
                ent = *(u8 **)(grp + 4) + koff;
                fn_803A7E00(&ctx, *(s32 *)(set + 4), *(s32 *)((u8 *)arg0 + 0x34));
                ctx.uC = base + 0x57FFA8;
                ctxe = (u8 *)&ctx;
                ctx.base = base;
                ctx.u1C = base + 0x53FFAC;
                ctx.u14 = base + 0x59FFA6;
                ctx.u60 = *(u32 *)ent;
                for (m = 0, moff = 0; m < *(u32 *)ent; moff += 0x10, ctxe += 0xB4, m++) {
                    el = *(u8 **)(ent + 4) + moff;
                    obj = *(u8 **)(el + 8);
                    if (obj != NULL) {
                        if (*(u16 *)(el + 2) & 0x4000) {
                            b = obj[0x36];
                            *(u8 *)(ctxe + 0x114) = (u32)((b << 8) - b) >> 7;
                        }
                        *(s16 *)(ctxe + 0x68) = obj[0x34];
                    }
                    res = (void *)fn_803AA5C4(&ctx, kind, *(void **)(el + 0xC));
                    *(void **)(el + 0xC) = res;
                    if (res != NULL) {
                        *(s16 *)((u8 *)res + 4) = fn_803A3048(ctx.u2C, m);
                        data = *(u8 **)(el + 8);
                        if (data != NULL) {
                            value = *(u64 *)(data + 0x10);
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            fn_803A3764(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0, noff = 0; n < *(u32 *)(ent + 8); noff += 0xC, n++) {
                    q = *(u8 **)(ent + 0xC) + noff;
                    *(s32 *)(q + 8) = fn_803AA668(&ctx, kind, *(s32 *)(q + 8));
                }
            }
        }
    }
}

void fn_803AAF30(S803AABF8 *arg0) {
    typedef struct { s32 pad[2]; s32 p; } C;
    typedef struct { s32 pad[3]; s32 p; } B;
    typedef struct { u32 nb; B *b; u32 nc; C *c; } A;
    typedef struct { u32 n; A *a; } L;
    typedef struct { u8 pad[0x20]; L l[3]; u8 pad2[0x28]; } E;
    void fn_803A27D4(s32);
    M2C_UNK fn_803AA978(s32);
    u32 ioff;
    L *l;
    u32 koff;
    u32 moff;
    u32 noff;
    u32 i;

    for (i = 0, ioff = 0; i < arg0->f4; i++) {
        u32 j;
        E *e = (E *)((u8 *)arg0->fC + ioff);
        l = e->l;
        for (j = 0; j < 3; j++, l++) {
            u32 k;
            for (k = 0, koff = 0; k < l->n; koff += 0x10, k++) {
                A *a = (A *)((u8 *)l->a + koff);
                u32 m;
                for (m = 0, moff = 0; m < a->nb; moff += 0x10, m++) {
                    B *b = (B *)((u8 *)a->b + moff);
                    if (b->p != 0) {
                        fn_803A27D4(b->p);
                        b->p = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0, noff = 0; n < a->nc; noff += 0xC, n++) {
                        C *c = (C *)((u8 *)a->c + noff);
                        if (c->p != 0) {
                            fn_803AA978(c->p);
                            c->p = 0;
                        }
                    }
                }
            }
        }
        ioff += 0x60;
    }
}

void fn_803AB03C(S803AB03C *arg0, s32 arg1, s32 arg2) {
    u8 sp8[0x2E8];
    s32 temp_r31;

    temp_r31 = ((s32 (*)(void)) fn_803A27C0)();
    fn_803A7E00(sp8, arg1, arg2);
    ((T_fn_803AB03C_sp8 *)sp8)->fC = temp_r31 + 0x57FFA8;
    ((Obj80439F84 *)sp8)->f4 = temp_r31;
    ((Obj80439F84 *)sp8)->f1C = temp_r31 + 0x53FFAC;
    ((Obj80439F84 *)sp8)->f14 = temp_r31 + 0x59FFA6;
    ((Obj80439F84 *)sp8)->f60 = 0;
    arg0->f10 = fn_803AA668(sp8, -1, (s32) arg0);
}

void fn_803AB0E0(S803AB0E0 *arg0) {
    M2C_UNK fn_803AA978(s32);
    s32 temp_r0;

    temp_r0 = arg0->f10;
    if (temp_r0 != 0) {
        fn_803AA978(temp_r0);
        arg0->f10 = 0;
    }
}

s32 fn_803AB124(S803AB124 *arg0) {
    u32 sp44;
    u32 sp40;
    u32 sp3C;
    u32 sp38;
    u32 sp34;
    u32 sp30;
    u32 sp2C;
    u32 sp28;
    u32 sp24;
    u32 sp20;
    u32 sp1C;
    u32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 q;
    u32 *pa;
    u32 *base;
    u32 *pb;
    u32 *pc;
    u32 *pd;
    u32 *base2;
    u32 *pd2;
    u32 *pa2;
    u32 *pb2;
    u32 *pc2;
    u32 i;
    u32 j;
    u8 *p;
    u32 off;
    u16 v;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != 0x43434F4C) {
        return 0;
    }
    v = arg0->fC;
    if (((v >> 8) | (v << 8)) & 0x100) {
        return 1;
    }
    off = arg0->f8;
    off = ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000));
    p = (u8 *)arg0 + off;
    sp44 = ((T_fn_803AB124_base *)p)->f0;
    ((T_fn_803AB124_base *)p)->f0 = __lwbrx(&sp44, 0);
    sp40 = ((T_fn_803AB124_base *)p)->f4;
    ((T_fn_803AB124_base *)p)->f4 = __lwbrx(&sp40, 0);
    sp3C = ((T_fn_803AB124_base *)p)->f8;
    ((T_fn_803AB124_base *)p)->f8 = __lwbrx(&sp3C, 0);
    sp38 = ((T_fn_803AB124_base *)p)->fC;
    ((T_fn_803AB124_base *)p)->fC = __lwbrx(&sp38, 0);
    base = (u32 *)p;
    pa = base + 4;
    pb = base + 5;
    pc = base + 6;
    pd = base + 7;
    for (i = 0; i < ((T_fn_803AB124_base *)p)->f0; i++) {
        sp34 = *pa;
        *pa = __lwbrx(&sp34, 0);
        sp30 = base[5];
        *pb = __lwbrx(&sp30, 0);
        sp2C = base[6];
        *pc = __lwbrx(&sp2C, 0);
        sp28 = base[7];
        *pd = __lwbrx(&sp28, 0);
        base[7] = (u32)((u8 *)arg0 + base[7]);
        q = base[7];
        sp24 = ((T803AB124_q *)q)->f0;
        ((T803AB124_q *)q)->f0 = __lwbrx(&sp24, 0);
        sp20 = ((T803AB124_q *)q)->f4;
        ((T803AB124_q *)q)->f4 = __lwbrx(&sp20, 0);
        sp1C = ((T803AB124_q *)q)->f8;
        ((T803AB124_q *)q)->f8 = __lwbrx(&sp1C, 0);
        sp18 = ((T803AB124_q *)q)->fC;
        ((T803AB124_q *)q)->fC = __lwbrx(&sp18, 0);
        base2 = (u32 *)q;
        pd2 = base2 + 7;
        pa2 = base2 + 4;
        pb2 = base2 + 5;
        pc2 = base2 + 6;
        for (j = 0; j < ((T803AB124_q *)q)->f0; j++) {
            sp14 = base2[7];
            *pd2 = __lwbrx(&sp14, 0);
            sp10 = *pa2;
            *pa2 = __lwbrx(&sp10, 0);
            spC = base2[5];
            *pb2 = __lwbrx(&spC, 0);
            sp8 = base2[6];
            *pc2 = __lwbrx(&sp8, 0);
            base2[7] = (u32)((u8 *)arg0 + base2[7]);
            base2 += 4;
            pd2 += 4;
            pa2 += 4;
            pb2 += 4;
            pc2 += 4;
        }
        pa += 4;
        base += 4;
        pb += 4;
        pc += 4;
        pd += 4;
    }
    v = arg0->fC;
    v = (u16)((v >> 8) | (v << 8)) | 0x100;
    arg0->fC = (v >> 8) | (v << 8);
    return 1;
}

s32 fn_803AB394(u8 *arg0) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return 0;
    }
    if (*(u32 *) arg0 != 0x43434F4C) {
        return 0;
    }
    x = *(u32 *) (arg0 + 8);
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    return *(s32 *) (arg0 + off);
}

void *fn_803AB3DC(u8 *arg0, u32 arg1) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return NULL;
    }
    if (*(u32 *) arg0 != 0x43434F4C) {
        return NULL;
    }
    x = *(u32 *) (arg0 + 8);
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    arg0 += off;
    if (arg1 > *(u32 *) arg0) {
        return NULL;
    }
    return arg0 + (arg1 << 4) + 0x10;
}

s32 fn_803AB440(void *arg0) {
    s32 fn_803AB474(S803AB440 *);
    s32 *temp_r3;

    temp_r3 = (s32 *) fn_803AB474(arg0);
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

s32 fn_803AB474(S803AB440 *arg0);

s32 fn_803AB474(S803AB440 *arg0) {
    if (arg0 != NULL) {
        return arg0->fC;
    }
    return 0;
}

s32 fn_803AB48C(s32 arg0, s32 arg1) {
    if ((arg0 == 0) || ((u32) arg1 > ((S803AB48C *)arg0)->f0)) {
        return 0;
    }
    return (s32) ((u8 *) arg0 + (arg1 * 0x10) + 0x10);
}

#pragma dont_inline off

void fn_803AB4B8(void *arg0, s32 arg1) {
    M2C_UNK fn_803AB48C(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_803AB474(arg0);
    fn_803AB48C(tmp, arg1);
}

s32 fn_803AB4EC(Obj80439F30 *arg0, u32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 > (u32) arg0->f0) {
        return 0;
    }
    return arg0->fC + (arg1 << 6);
}

s32 fn_803AB520(T_fn_803AB520_arg0 *arg0, T803AB520_arg1 *arg1) {
    extern const f32 lbl_80575C40[2];
    f32 one;
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    one = lbl_80575C40[0];
    z = arg1->f18;
    y = arg1->f14;
    x = arg1->f10;
    arg0->f0 = x;
    arg0->f4 = y;
    arg0->f8 = z;
    arg0->fC = one;
    z2 = arg1->f24;
    y2 = arg1->f20;
    x2 = arg1->f1C;
    arg0->f10 = x2;
    arg0->f14 = y2;
    arg0->f18 = z2;
    arg0->f1C = one;
    arg0->f20 = arg1->f28;
    return 1;
}

void fn_803AB584(Obj80439F68 *arg0) {
    extern void *lbl_80439F68[4];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)lbl_80439F68);
    arg0->f18 = 0;
    arg0->f14 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern void *lbl_80439F68[4];
extern "C" u8 lbl_803DF4E0[];
extern "C" void *fn_803AB5C0(Obj80439F68 *arg0, s32 arg1) {
    s32 next;
    s32 node;

    if (arg0 != NULL) {
        node = ((s32)arg0->f18);
        arg0->f10 = ((u8 *)lbl_80439F68);
        while (node != 0) {
            next = ((s32)((T803AE6B4_p *)node)->f24);
            if ((((T803AE6B4_p *)node)->f18 & 0x80000000) == 0) {
                ((VNode *) node)->onRemove();
            }
            delete (VNode *) node;
            node = next;
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_803AB6A4(S803AB6A4 *arg0) {
    return arg0->f18;
}

void fn_803AB6AC(Obj80439F30 *arg0) {
    void fn_803ABDD8(s32);
    s32 temp_r4;

    temp_r4 = ((s32)arg0->f18);
    if (temp_r4 != 0) {
        arg0->f20 = 1;
        arg0->f1C = 0;
        fn_803ABDD8(temp_r4);
        arg0->f20 = 0;
    }
}

void fn_803AB704(Obj80439F30 *arg0) {
    void fn_803ABEA8(s32);
    s32 temp_r4;

    temp_r4 = ((s32)arg0->f18);
    if (temp_r4 != 0) {
        arg0->f20 = 2;
        arg0->f1C = 0;
        fn_803ABEA8(temp_r4);
        arg0->f20 = 0;
    }
}

void fn_803AB75C(Obj80439F30 *arg0) {
    void fn_803ABF78(s32, s32);
    s32 temp_r5;

    temp_r5 = ((s32)arg0->f18);
    if (temp_r5 != 0) {
        arg0->f20 = 3;
        arg0->f1C = 0;
        fn_803ABF78(temp_r5, 0x8000);
        arg0->f20 = 0;
    }
}

void fn_803AB7BC(Obj80439F30 *arg0) {
    void fn_803AC078(s32);
    s32 temp_r4;

    temp_r4 = ((s32)arg0->f18);
    if (temp_r4 != 0) {
        arg0->f20 = 4;
        arg0->f1C = 0;
        fn_803AC078(temp_r4);
        arg0->f20 = 0;
    }
}

void fn_803AB814(Obj80439F30 *arg0) {
    void fn_803ABC90(s32);
    s32 temp_r4;

    temp_r4 = ((s32)arg0->f18);
    if (temp_r4 != 0) {
        arg0->f20 = 5;
        arg0->f1C = 0;
        fn_803ABC90(temp_r4);
        arg0->f20 = 0;
    }
}

u8 *fn_803AB86C(u8 *arg0, u8 *arg1) {
    void fn_80379EB8(const char *, ...);
    extern const u32 lbl_803DBC58[14];
    extern void *lbl_80439F30[14];
    u8 *owner;
    u8 *tail;

    ((Obj80439F30 *)arg0)->f4 = 0;
    ((Obj80439F30 *)arg0)->f8 = 0;
    ((Obj80439F30 *)arg0)->fC = 0;
    ((Obj80439F30 *)arg0)->f10 = ((u8 *)lbl_80439F30);
    ((Obj80439F30 *)arg0)->f0 = 0x4B534154;
    ((Obj80439F30 *)arg0)->f18 = 0;
    ((Obj80439F30 *)arg0)->f1C = 0;
    ((Obj80439F30 *)arg0)->f24 = 0;
    ((Obj80439F30 *)arg0)->f20 = 0;
    ((Obj80439F30 *)arg0)->f2C = 0;
    if (arg1 == NULL) {
        fn_80379EB8(((char *)lbl_803DBC58));
        ((T_fn_803AB86C_arg0 *)arg0)->f18 |= 0x0EF08000;
        return arg0;
    }
    ((Obj80439F30 *)arg0)->f30 = (s32)arg1;
    ((Obj80439F30 *)arg0)->f14 = (void *)(++((T_fn_803AB86C_arg1 *)arg1)->f14);
    owner = ((u8 *)((Obj80439F30 *)arg0)->f30);
    tail = ((u8 *)((T_fn_803AB86C_arg0_f30 *)owner)->f18);
    if (tail == NULL) {
        ((Obj80439F30 *)arg0)->f28 = (s32)NULL;
        ((T_fn_803AB86C_owner *)owner)->f18 = arg0;
    } else {
        for (; ((T803AE6B4_p *)tail)->f24 != NULL; tail = ((T803AE6B4_p *)tail)->f24) {
        }
        ((T803AE6B4_p *)tail)->f24 = arg0;
        ((Obj80439F30 *)arg0)->f28 = (s32)tail;
    }
    return arg0;
}

u8 *fn_803AB950(u8 *arg0, T803AB950_arg1 *arg1) {
    void fn_80379EB8(const char *, ...);
    extern const u32 lbl_803DBC58[14];
    extern void *lbl_80439F30[14];
    u8 *owner;
    u8 *tail;
    u8 *next;

    ((Obj80439F30 *)arg0)->f4 = 0;
    ((Obj80439F30 *)arg0)->f8 = 0;
    ((Obj80439F30 *)arg0)->fC = 0;
    ((Obj80439F30 *)arg0)->f10 = ((u8 *)lbl_80439F30);
    ((Obj80439F30 *)arg0)->f0 = 0x4B534154;
    ((Obj80439F30 *)arg0)->f18 = 0;
    ((Obj80439F30 *)arg0)->f1C = 0;
    ((Obj80439F30 *)arg0)->f24 = 0;
    ((Obj80439F30 *)arg0)->f20 = 0;
    ((Obj80439F30 *)arg0)->f2C = arg1;
    if (arg1 == NULL) {
        fn_80379EB8(((char *)lbl_803DBC58) + 0x1C);
        ((T_fn_803AB950_arg0 *)arg0)->f18 |= 0x0EF08000;
        return arg0;
    }
    owner = arg1->f30;
    ((Obj80439F30 *)arg0)->f30 = (s32)owner;
    ((Obj80439F30 *)arg0)->f14 = (void *)(++((T803AE6B4_p *)owner)->f14);
    tail = arg1->f20;
    if (tail == NULL) {
        arg1->f20 = arg0;
        ((Obj80439F30 *)arg0)->f28 = (s32)arg1;
    } else {
        while ((next = ((T803AE6B4_p *)tail)->f24) != NULL) {
            tail = next;
        }
        ((T803AE6B4_p *)tail)->f24 = arg0;
        ((Obj80439F30 *)arg0)->f28 = (s32)tail;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_803ABA38(Obj80439F30 *arg0, s32 arg1) {
 s32 node; s32 next; void *prev; void *after;
 if ((s32)arg0 != 0) {
 node = arg0->f20;
 arg0->f10=((u8 *)lbl_80439F30);
 while(node != 0) {
 next=((s32)((T803AE6B4_p *)node)->f24);
 if (!(((T803AE6B4_p *)node)->f18&0x80000000)) ((VNode *)node)->onRemove();
 delete (VNode *)node; node=next;
 }
 prev=((void *)arg0->f28);
 arg0->f20=(s32)NULL;
 if((s32)prev != 0) {
 if(((T803ABA38_prev *)prev)->f20==arg0) ((T803ABA38_prev *)prev)->f20=((void *)arg0->f24);
 else ((T803ABA38_prev *)prev)->f24=((void *)arg0->f24);
 } else M2C_FIELD(arg0->f30,void **,0x18)=((void *)arg0->f24);
 after=((void *)arg0->f24);
 if((s32)after != 0) M2C_FIELD(after,void **,0x28)=((void *)arg0->f28);
 if((s32)arg0 != 0) {
 arg0->f10=lbl_803DF4E0;
 arg0->f0=0x44414544;
 }
 if(arg1>0) fn_8000D810(arg0);
 }
 return arg0;
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline on

void *fn_803ABB74(Obj80439F30 *arg0, u32 arg1) {
    void *temp_r3;
    Obj80439F30 *var_r31;

    if (((u32)arg0->f14) == arg1) {
        return arg0;
    }
    var_r31 = ((void *)arg0->f20);
    while (var_r31 != NULL) {
        temp_r3 = fn_803ABB74(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = ((void *)var_r31->f24);
    }
    return NULL;
}

void *fn_803ABBE4(T_fn_803ABBE4_arg0 *arg0, u32 arg1, void *arg2) {
    void *found;
    Obj80439F30 *node;

    if (arg2 == NULL) {
        node = arg0->f30->f18;
        while (node != NULL) {
            found = fn_803ABB74(node, arg1);
            if (found != NULL) {
                return found;
            }
            node = ((void *)node->f24);
        }
    } else {
        return fn_803ABB74(arg2, arg1);
    }
    return NULL;
}

#pragma pop

void fn_803ABC60(void) {

}

void fn_803ABC64(void) {

}

void fn_803ABC68(void) {

}

void fn_803ABC6C(void) {

}

void fn_803ABC70(void) {

}

void fn_803ABC74(void) {

}

void fn_803ABC78(void) {

}

void fn_803ABC7C(void) {

}

s32 fn_803ABC80(void) {
    return 1;
}

s32 fn_803ABC88(void) {
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_803ABD60(void *arg0);

extern "C" void fn_803ABC90(s32 arg0) {
    s32 node;
    s32 next;
    void *owner;

    owner = M2C_FIELD((node = arg0), void **, 0x30);
    while (node != 0) {
        ((T_fn_803ABC90_owner *)owner)->f1C++;
        if ((((S803ABD60 *)node)->f18 & 0x80000000) == 0) {
            if (((S803ABD60 *)node)->f20 != 0) {
                fn_803ABC90(((S803ABD60 *)node)->f20);
            }
            node = ((S803ABD60 *)node)->f24;
        } else {
            next = ((S803ABD60 *)node)->f24;
            if (fn_803ABD60((void *) node) != 0) {
                if ((((S803ABD60 *)node)->f18 & 0x80000000) == 0) {
                    ((VNode *) node)->onRemove();
                }
                delete (VNode *) node;
            }
            node = next;
        }
    }
}
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" s32 fn_803ABD60(void *arg0) {
    void *node;

    if (((VNode *) arg0)->check() == 0) {
        return 0;
    }
    node = ((void *)((S803ABD60 *)arg0)->f20);
    while (node != NULL) {
        if (fn_803ABD60(node) == 0) {
            return 0;
        }
        node = ((void *)((S803ABD60 *)node)->f24);
    }
    return 1;
}

void fn_803ABDD8(s32 arg0) {
    void *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = (void *) arg0; node != NULL; node = ((T803AE6B4_p *)node)->f24) {
        counter = ((S803ABDD8 *)arg0)->f30;
        counter[7]++;
        flags = ((T803AE6B4_p *)node)->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x08000000);
            if (visible) {
                ((VNode *) node)->vfunc1();
            }
            if (((T803AE6B4_p *)node)->f20 != NULL && (((T803AE6B4_p *)node)->f18 & 0x80800000) == 0) {
                fn_803ABDD8((s32) ((T803AE6B4_p *)node)->f20);
            }
            if (visible && (((T803AE6B4_p *)node)->f18 & 0x80000000) == 0) {
                ((VNode *) node)->vfunc2();
            }
        }
    }
}

extern "C" void fn_803ABEA8(s32 arg0) {
    void *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = (void *) arg0; node != NULL; node = ((T803AE6B4_p *)node)->f24) {
        counter = ((S803ABDD8 *)arg0)->f30;
        counter[7]++;
        flags = ((T803AE6B4_p *)node)->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x04000000);
            if (visible) {
                ((VNode *) node)->vfunc3();
            }
            if (((T803AE6B4_p *)node)->f20 != NULL && (((T803AE6B4_p *)node)->f18 & 0x80400000) == 0) {
                fn_803ABEA8((s32) ((T803AE6B4_p *)node)->f20);
            }
            if (visible && (((T803AE6B4_p *)node)->f18 & 0x80000000) == 0) {
                ((VNode *) node)->vfunc4();
            }
        }
    }
}

extern "C" void fn_803ABF78(s32 arg0, s32 arg1) {
    void *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = (void *) arg0; node != NULL; node = ((T803AE6B4_p *)node)->f24) {
        counter = ((S803ABDD8 *)arg0)->f30;
        counter[7]++;
        if ((((T803AE6B4_p *)node)->f18 & 0x80000000) == 0) {
            flags = ((T803AE6B4_p *)node)->f18;
            visible = (flags & arg1) == 0;
            if (visible) {
                ((T803AE6B4_p *)node)->f18 = (flags & ~0x8000) | arg1;
                ((VNode *) node)->vfunc5();
                ((T803AE6B4_p *)node)->f18 = (((T803AE6B4_p *)node)->f18 & ~0x8000) | (flags & 0x8000);
            }
            if (((T803AE6B4_p *)node)->f20 != NULL && (((T803AE6B4_p *)node)->f18 & 0x80200000) == 0) {
                fn_803ABF78((s32) ((T803AE6B4_p *)node)->f20, arg1);
            }
            if (visible) {
                s32 flags2 = ((T803AE6B4_p *)node)->f18;
                if ((flags2 & 0x80000000) == 0) {
                    ((T803AE6B4_p *)node)->f18 = (flags2 & ~0x8000) | arg1;
                    ((VNode *) node)->vfunc6();
                    ((T803AE6B4_p *)node)->f18 = (((T803AE6B4_p *)node)->f18 & ~0x8000) | (flags2 & 0x8000);
                }
            }
        }
    }
}

#pragma pop

#pragma cplusplus on
extern "C" void fn_803AC078(s32 arg0) {
    s32 node;
    s32 visible;
    s32 flags;
    s32 *counter;
    for (node = arg0; node != 0; node = ((s32)((T803AE6B4_p *)node)->f24)) {
        counter = ((S803ABDD8 *)arg0)->f30;
        counter[7]++;
        flags = ((T803AE6B4_p *)node)->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x02000000);
            if (visible) ((VNode *) node)->vfunc7();
            if (((T803AE6B4_p *)node)->f20 != 0 && (((T803AE6B4_p *)node)->f18 & 0x80100000) == 0) {
                fn_803AC078(((s32)((T803AE6B4_p *)node)->f20));
            }
            if (visible && (((T803AE6B4_p *)node)->f18 & 0x80000000) == 0) ((VNode *) node)->vfunc8();
        }
    }
}
#pragma cplusplus reset

void fn_803AC148(StringRep803AC148 **arg0, s32 arg1, s8 arg2) {
 s32 fn_803ACD20(); s32 fn_803ACF94();
 s32 old, i;
 if (arg1 > 0) {
 void *p=*arg0; old=0;
 if(p) {old=((T_fn_803ACF94_p *)p)->f4; *arg0=(void*)fn_803ACF94(arg0,p,old+arg1);} else *arg0=(void*)fn_803ACD20(arg0,arg1);
 if(*arg0) { for(i=0;i<arg1;i++) (*arg0)->data[i+old]=arg2;
 M2C_FIELD((u8*)*arg0+(old+arg1),u8*,12)=0; M2C_FIELD(*arg0,s32*,4)=old+arg1; }
 }
}

void fn_803AC2D4(s32 *out, s32 *src, s32 size) {
    s32 fn_803ACD98();
    extern u8 *lbl_8056FC10;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    u8 *data;
    u8 *ptr;
    s32 length;
    s32 total;
    s32 res;

    if (size <= 0 || (rep = (struct StrRep *)*src) == NULL) {
        *out = 0;
        return;
    }
    if (rep != NULL) {
        length = rep->length;
    } else {
        length = 0;
    }
    size = length - size;
    if (size > 0) {
        if (rep != NULL) {
            total = rep->length;
        } else {
            total = 0;
        }
        if (rep != NULL) {
            data = (u8 *)rep->data;
        } else {
            data = lbl_8056FC10;
        }
        ptr = data + size;
        if (ptr == NULL || (size = total - size) <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(out, ptr, size, 0);
        }
        *out = res;
    } else {
        if (rep != NULL) {
            rep->refcount++;
        }
        *out = (s32)rep;
    }
}

void fn_803AC3A0(s32 *out, s32 *src, s32 size) {
    s32 fn_803ACD98();
    extern u8 *lbl_8056FC10;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    u8 *data;
    s32 length;
    s32 res;

    if (size <= 0 || (rep = (struct StrRep *)*src) == NULL) {
        *out = 0;
        return;
    }
    if (rep != NULL) {
        length = rep->length;
    } else {
        length = 0;
    }
    if (size < length) {
        if (rep != NULL) {
            data = (u8 *)rep->data;
        } else {
            data = lbl_8056FC10;
        }
        if (data == NULL || size <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(out, data, size, 0);
        }
        *out = res;
    } else {
        if (rep != NULL) {
            rep->refcount++;
        }
        *out = (s32)rep;
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_803AC458(s32 arg0, char *arg1, s32 arg2) {
 u32 it[4]; s32 pos; s32 len; u8 *data;
 extern void *lbl_80439F78[3]; extern u8 *lbl_8056FC10;
 void fn_803AD000(void *); void fn_803AD05C(void *, s32); s32 fn_803AD0C0(void *); s32 fn_803AD110(void *, s32); void *fn_803AD01C(void *, s32);
 u32 strlen(const char *); s32 memcmp(const void *, const void *, u32);
 if (!arg1) return -1;
 fn_803AD000(it); it[0]=(u32)((u8 *)lbl_80439F78); fn_803AD05C(it,arg0);
 if (!fn_803AD0C0(it)) { fn_803AD01C(it,0); return -1; }
 len=strlen(arg1);
 do { pos=it[2]; if(pos>=arg2) { data=*(u8 **)it[1]; data=data?data+12:lbl_8056FC10; if(!memcmp(data+it[2],arg1,len)) {fn_803AD01C(it,0); return pos;} } } while(fn_803AD110(it,1));
 fn_803AD01C(it,0); return -1;
}
#pragma global_optimizer reset

void fn_803AC57C(s32 *out, const s32 *src, const s32 *other) {
    s32 fn_803ACD98();
    s32 fn_803ACF1C();
    extern u8 *lbl_8056FC10;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep, *rhs;
    u8 *data;
    s32 length;
    s32 res;

    rep = (struct StrRep *)*src;
    if (rep != NULL) {
        rep->refcount++;
    }
    *out = (s32)rep;
    if (rep != NULL && rep->length > 0) {
        rhs = (struct StrRep *)*other;
        if (rhs != NULL) {
            length = rhs->length;
        } else {
            length = 0;
        }
        if (rhs != NULL) {
            data = (u8 *)rhs->data;
        } else {
            data = lbl_8056FC10;
        }
        if (data == NULL || length <= 0) {
            res = (s32)rep;
        } else if (rep == NULL) {
            res = fn_803ACD98(out, data, length, 0);
        } else {
            res = fn_803ACF1C(out, rep, data, length);
        }
        *out = res;
    } else {
        rhs = (struct StrRep *)*other;
        if (rhs != NULL) {
            rhs->refcount++;
        }
        *out = (s32)rhs;
    }
}

void fn_803AC664(s32 arg0, s32 arg1, ...) {
    void fn_803AC6F0(s32, s32, void *);
    va_list ap;

    __builtin_va_info(&ap);
    fn_803AC6F0(arg0, arg1, ap);
}

void fn_803AC6F0(s32 self, s32 fmt, void *args);

void fn_803AC6F0(s32 self, s32 fmt, void *args) {

 s32 fn_803AC888(s32, s32, s32, const char *, va_list);
 M2C_UNK fn_8037CF7C(s32,M2C_UNK);
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 void fn_80379EB8(const char *,...);
 s32 fn_803ACD98();
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 s32 length;
 char *heap;
 s32 rep;
 s32 result;
 length=fn_803AC888(self,(s32)buffer,512,(const char *)fmt,args);
 if(length>=0) {
 rep=*(s32 *)self;
 if(rep && --((T_fn_803AC6F0_rep *)rep)->f8==0) fn_8037D0E8(rep,0);
 if(buffer==NULL || length<=0) result=0;
 else result=fn_803ACD98(self,buffer,length,0);
 *(s32 *)self=result;
 return;
 }
 size=1024;
 for(;;) {
 heap=(char *)fn_8037CF7C(size,0);
 if(heap==NULL) {
 fn_80379EB8(lbl_8056FC14);
 rep=*(s32 *)self;
 if(rep && --((T_fn_803AC6F0_rep *)rep)->f8==0) fn_8037D0E8(rep,0);
 *(s32 *)self=0; return;
 }
 length=fn_803AC888(self,(s32)heap,size,(const char *)fmt,args);
 if(length>=0) {
 rep=*(s32 *)self;
 if(rep && --((T_fn_803AC6F0_rep *)rep)->f8==0) fn_8037D0E8(rep,0);
 if(heap==NULL || length<=0) result=0;
 else result=fn_803ACD98(self,heap,length,0);
 *(s32 *)self=result;
 fn_8037D0E8((s32)heap,0);
 return;
 }
 fn_8037D0E8((s32)heap,0);
 size*=2;
 }
}

#pragma dont_inline on
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args);

s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args) {
    s32 vsnprintf(s32, s32, const char *, va_list);

    *(s8 *)(size + buf - 1) = 0;
    return vsnprintf(buf, size - 1, fmt, args);
}

void fn_803AC8AC(s32 arg0, s32 arg1, ...) {
    void fn_803AC938(s32 *, const char *, va_list);
    va_list ap;

    __builtin_va_info(&ap);
    fn_803AC938((s32 *) arg0, (const char *) arg1, ap);
}

#pragma dont_inline reset

void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2);

void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2) {
 M2C_UNK fn_8037CF7C(s32,M2C_UNK);
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 void fn_80379EB8(const char *,...);
 s32 fn_803ACD98();
 s32 fn_803ACF1C();
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 char *heap;
 s32 length;
 s32 rep;
 length=fn_803AC888((s32)arg0,(s32)buffer,512,arg1,arg2);
 if(length>=0) {
 *arg0=StrAppendBuffer(arg0,*arg0,buffer,length);
 return;
 }
 size=1024;
 for(;;) {
 heap=(char *)fn_8037CF7C(size,0);
 if(heap==NULL) { fn_80379EB8(lbl_8056FC14); return; }
 length=fn_803AC888((s32)arg0,(s32)heap,size,arg1,arg2);
 if(length>=0) {
 *arg0=StrAppendBuffer(arg0,*arg0,heap,length);
 fn_8037D0E8((s32)heap,0);
 return;
 }
 fn_8037D0E8((s32)heap,0);
 size*=2;
 }
}

void fn_803ACA8C(void **arg0) {
    extern void *lbl_80439F78[3];
    extern const u32 lbl_803DBD54[33];
    extern const u32 lbl_803DBC90[49];
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    void fn_80379EB8(const char *, ...);
    extern const char *lbl_8056FC14;
    s32 fn_803ACD98(s32, const void *, s32, s32);
    void fn_803AD000(void *);
    void *fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, s32);
    s32 fn_803AD0C0(void *);
    s32 fn_803AD110(void *, s32);
    struct {
        void *vt;
        u8 pad[0x8];
        u8 c0, c1;
        u8 pad2[2];
        s32 type;
    } it;
    u8 *buf;
    u8 *p;
    s32 len;
    s32 res;
    T_fn_803ACA8C_rep *rep;
    s32 c;
    s32 i;

    buf = (u8 *)fn_8037CF7C(M2C_FIELD(*arg0, s32 *, 4) * 2 + 1, 0);
    p = buf;
    if (buf == NULL) {
        fn_80379EB8(lbl_8056FC14);
        return;
    }
    fn_803AD000(&it);
    it.vt = ((u8 *)lbl_80439F78);
    fn_803AD05C(&it, (s32)arg0);
    for (len = fn_803AD0C0(&it); len != 0;
         len = (fn_803AD110)(&it, 1)) {
        switch (it.type) {
        case 0:
            c = it.c0;
            if ((u8)(c + 0xE0) <= 0x60) {
                i = (c - 0x20) * 2;
                p[0] = ((const u8 *)lbl_803DBC90)[i];
                p[1] = ((const u8 *)lbl_803DBC90)[i + 1];
                p += 2;
            } else if ((u8)(c + 0x60) <= 0x3F) {
                i = (c - 0xA0) * 2;
                p[0] = ((const u8 *)lbl_803DBD54)[i];
                p[1] = ((const u8 *)lbl_803DBD54)[i + 1];
                p += 2;
            } else {
                *p = c;
                p += 1;
            }
            break;
        case 1:
            p[0] = it.c0;
            p[1] = it.c1;
            p += 2;
            break;
        }
    }
    *p = 0;
    rep = *arg0;
    if (rep != NULL) {
        if (--rep->f8 == 0) {
            fn_8037D0E8((s32)rep, 0);
        }
    }
    if (buf == NULL || (len = p - buf) <= 0) {
        res = 0;
    } else {
        res = fn_803ACD98((s32)arg0, buf, len, 0);
    }
    *arg0 = (void *)res;
    fn_8037D0E8((s32)buf, 0);
    fn_803AD01C(&it, 0);
}

void fn_803ACC50(void **arg0) {
    extern void *lbl_80439F78[3];
    s32 fn_803ACF94(void *, void *, s32);
    void fn_803AD000(void *);
    void *fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, s32);
    s32 fn_803AD110(void *, s32);
    StrIter it;

    *arg0 = (void *) fn_803ACF94(arg0, *arg0, 0);
    if (*arg0 != NULL) {
        fn_803AD000(&it);
        it.vtable = ((u8 *)lbl_80439F78);
        fn_803AD05C(&it, (s32) arg0);
        while (it.state != 2) {
            if (it.state == 0 && (u32) (it.ch - 'A') <= 'Z' - 'A') {
                StrIter_Set(&it, (s8) (u8) (it.ch + 0x20));
            }
            fn_803AD110(&it, 1);
        }
        fn_803AD01C(&it, 0);
    }
}

#pragma auto_inline off
s32 fn_803ACD20(s32 arg0, s32 size);

s32 fn_803ACD20(s32 arg0, s32 size) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    void fn_80379EB8(const char *, ...);
    extern const char *lbl_8056FC14;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    s32 capacity;

    capacity = 0x10;
    while (capacity <= size) {
        capacity *= 2;
    }
    rep = (struct StrRep *)fn_8037CF7C(capacity + 0xC, 0);
    if (rep == NULL) {
        fn_80379EB8(lbl_8056FC14);
        return 0;
    }
    rep->capacity = capacity;
    rep->length = 0;
    rep->refcount = 1;
    rep->data[0] = 0;
    return (s32)rep;
}

s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve);

s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    void fn_80379EB8(const char *, ...);
    void *memmove(void *, const void *, u32);
    extern const char *lbl_8056FC14;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    };
    s32 capacity;
    struct StrRep *rep;

    if (reserve < size) {
        reserve = size;
    }
    capacity = 0x10;
    while (capacity <= reserve) {
        capacity *= 2;
    }
    rep = (struct StrRep *)fn_8037CF7C(capacity + 0xC, 0);
    if (rep == NULL) {
        fn_80379EB8(lbl_8056FC14);
        return 0;
    }
    rep->capacity = capacity;
    rep->length = size;
    rep->refcount = 1;
    memmove(rep->data, data, size);
    rep->data[size] = 0;
    return (s32)rep;
}

s32 fn_803ACE58(s32 arg0, s32 arg1, s32 reserve) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    };
    s32 res;
    struct StrRep *rep = (struct StrRep *)arg1;
    const char *data;
    s32 size;

    if (reserve <= 0) {
        return (s32)rep;
    }
    if (rep == NULL) {
        return fn_803ACD20(arg0, reserve);
    }
    if (rep != NULL && reserve + 1 <= rep->capacity) {
        return (s32)rep;
    }
    data = rep->data;
    size = rep->length;
    if (data == NULL || size <= 0) {
        res = 0;
    } else {
        res = fn_803ACD98(arg0, data, size, reserve);
    }
    if (rep != NULL) {
        if (--rep->refcount == 0) {
            fn_8037D0E8((s32)rep, 0);
        }
    }
    return res;
}

s32 fn_803ACF1C(void *arg0, void *arg1, void *arg2, s32 arg3);

s32 fn_803ACF1C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_803ACF94(void *, void *, s32);
    void *memmove(void *, const void *, u32);
    s32 total;
    s32 len;
    u8 *rep;

    len = ((T_fn_803ACF94_p *)arg1)->f4;
    total = len + arg3;
    rep = (u8 *) fn_803ACF94(arg0, arg1, total);
    if (rep == NULL) {
        return 0;
    }
    memmove(rep + 0xC + len, arg2, arg3);
    rep[total + 0xC] = 0;
    ((T_fn_803ACF1C_rep *)rep)->f4 = total;
    return (s32) rep;
}

#pragma cplusplus on
struct VReader {
    virtual s32 read(u8 *data);
    void *unk4;
    s32 unk8;
};
#pragma cplusplus reset

s32 fn_803ACD20();
s32 fn_803ACD98();

static inline s32 fn_803ACF94_alloc(void *arg0, s32 size) {
    if (size <= 0) {
        return 0;
    }
    return fn_803ACD20(arg0, size);
}

static inline s32 fn_803ACF94_copy4(void *arg0, void *data, s32 size, s32 flag) {
    if (data == NULL || size <= 0) {
        return 0;
    }
    return fn_803ACD98(arg0, data, size, flag);
}

s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2);

s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2) {
    s32 fn_803ACE58();
    s32 *p = arg1;

    if (p == NULL) {
        return fn_803ACF94_alloc(arg0, arg2);
    }
    if (p[2] > 1) {
        p[2]--;
        return fn_803ACF94_copy4(arg0, p + 3, p[1], arg2);
    }
    return fn_803ACE58(arg0, p, arg2);
}

void fn_803AD000(void *arg0);

void fn_803AD000(void *arg0) {
    extern void *lbl_80439F84[3];
    ((Obj80439F84 *)arg0)->f0 = ((u8 *)lbl_80439F84);
    ((Obj80439F84 *)arg0)->f4 = 0;
    ((Obj80439F84 *)arg0)->f8 = 0;
}

void * fn_803AD01C(void *arg0, s32 arg1);

void *fn_803AD01C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_803AD05C(void *arg0, s32 arg1);

void fn_803AD05C(void *arg0, s32 arg1) {
    s32 fn_803AD0C0(void *);
    ((S803AD05C *)arg0)->f4 = arg1;
    fn_803AD0C0(arg0);
}

void fn_803AD064(Obj80439F84 *arg0, T803AD064_arg1 *arg1) {
    M2C_UNK fn_8037EDD0();
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    fn_8037EDD0((u8 *) arg0 + 0xC, (u8 *) arg1 + 0xC, 3);
    arg0->f10 = arg1->f10;
}

#pragma cplusplus on

extern "C" s32 fn_803AD0C0(void *arg0) {
    extern u8 *lbl_8056FC10;
    VReader *reader = (VReader *) arg0;
    void *node;
    u8 *data;

    node = reader->unk4;
    if (node == NULL) {
        return 0;
    }
    reader->unk8 = 0;
    node = ((T803AE6B4_p *)node)->f0;
    if (node != NULL) {
        data = (u8 *) node + 0xC;
    } else {
        data = lbl_8056FC10;
    }
    return reader->read(data + reader->unk8);
}
extern "C" s32 fn_803AD110(void *arg0, s32 arg1) {
    extern u8 *lbl_8056FC10;
    VReader *reader = (VReader *) arg0;
    void *node;
    u8 *data;
    s32 i;

    node = reader->unk4;
    if (node == NULL) {
        return 0;
    }
    for (i = arg1; i != 0; i--) {
        switch (((T_fn_803AC458_it *)reader)->f10) {
        case 0:
            reader->unk8 += 1;
            break;
        case 1:
            reader->unk8 += 2;
            break;
        default:
            return 0;
        }
    }
    node = M2C_FIELD(reader->unk4, void **, 0);
    if (node != NULL) {
        data = (u8 *) node + 0xC;
    } else {
        data = lbl_8056FC10;
    }
    return reader->read(data + reader->unk8);
}
#pragma cplusplus reset

s32 fn_803AD1AC(Obj80439F84 *arg0, u8 *arg1) {
    u8 temp_r4;

    temp_r4 = *arg1;
    if ((s8) temp_r4 == 0) {
        arg0->f10 = 2;
        arg0->fC = 0U;
        return 0;
    }
    arg0->f10 = 0;
    arg0->fC = temp_r4;
    arg0->fD = 0;
    return 1;
}

s32 fn_803AD1E8(u8 *arg0, const u8 *arg1) {
    u8 c = arg1[0];

    if (c == 0) {
        ((Obj80439F78 *)arg0)->f10 = 2;
        arg0[0xC] = 0;
        return 0;
    }
    if ((u8)(c + 0x7F) <= 0x1E || (u8)(c + 0x20) <= 0x1C) {
        ((Obj80439F78 *)arg0)->f10 = 1;
        arg0[0xC] = arg1[0];
        arg0[0xD] = arg1[1];
        arg0[0xE] = 0;
        return 1;
    }
    ((Obj80439F78 *)arg0)->f10 = 0;
    arg0[0xC] = c;
    arg0[0xD] = 0;
    return 1;
}

void *fn_803AD26C(void *arg0) {
    ((Obj80439F84 *)arg0)->f0 = 0;
    ((Obj80439F84 *)arg0)->f4 = 0;
    return arg0;
}

s32 fn_803AD27C(s32 arg0, const u8 *arg1) {
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 v;
    u32 x;
    u32 i;
    u32 *p;
    u32 *q;

    if (*(const u32 *) arg1 != 0x4748534C) {
        return 0;
    }
    v = ((T_fn_803AD27C_arg1 *)arg1)->f8;
    p = (u32 *) (arg1 + (((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000))));
    sp10 = *p;
    x = __lwbrx(&sp10, 0);
    *p = x;
    q = (u32 *) ((s32) p + x);
    spC = *(u32 *) ((u8 *) p + x);
    *q = __lwbrx(&spC, 0);
    p = q + 1;
    for (i = 1; i <= *q; i++) {
        sp8 = *p;
        *p = __lwbrx(&sp8, 0);
        p++;
    }
    return 1;
}

s32 fn_803AD31C(u32 *arg0, u8 *arg1) {
    u32 x;
    u32 off;
    u8 *p;

    if (*(u32 *) arg1 != 0x4748534C) {
        return 0;
    }
    x = *(u32 *) (arg1 + 8);
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    p = arg1 + off;
    arg0[1] = (u32) (p + *(s32 *) p);
    arg0[0] = (u32) (p + 4);
    return 1;
}

s32 fn_803AD36C(u8 **arg0) {
    s32 fn_803AD38C(void *, s32);

    if (*arg0 == NULL) {
        return 0xC0;
    }
    return fn_803AD38C(arg0, **arg0);
}

s32 fn_803AD38C(void *arg0, s32 arg1);

s32 fn_803AD38C(void *arg0, s32 arg1) {
    return arg1 & 0xC0;
}

s64 fn_803AD394(u8 **arg0) {
    s32 fn_803AD38C(void *, s32);
    void fn_80379EB8(const char *, ...);
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    void fn_803ADC1C(u8 **, void *, s32, u8 *);
    extern const u32 lbl_803DBE00[10];
    union {
        s64 v;
        struct {
            s32 hi;
            s32 lo;
        } s;
    } ret;
    u8 *p;
    u8 b;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (fn_803AD38C(arg0, **arg0) != 0x80) {
        fn_80379EB8(((const char *)lbl_803DBE00));
        ret.s.hi = 3;
        ret.s.lo = 0;
        return ret.v;
    }
    p = *arg0;
    b = *p;
    fn_803ADC1C(arg0, &ret, b & 3, fn_803ADFFC(arg0, p + 1, (u8)(((b >> 2) & 3) + 1)));
    return ret.v;
}

s32 fn_803AD450(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    void *fn_803ADFC8(void *, u32);
    s32 info[4];

    if (fn_803ADD20(arg0, info, *arg0) != 0) {
        return (s32) fn_803ADFC8(arg0, info[0]);
    }
    return 0;
}

s32 fn_803AD4A0(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        next = entry[5];
        n++;
    }
    return n;
}

s32 fn_803AD524(s32 *arg0, u8 *arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        if (entry[0] == 0) {
            s32 match = fn_8021C530(arg1, (s32) fn_803ADFC8(arg0, entry[1])) == 0;

            if (match) {
                n++;
            }
        }
        next = entry[5];
    }
    return n;
}

u64 fn_803AD5E0(s32 *arg0, s32 arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 a;
    u64 b;
    u64 c;
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (arg1 < 0) {
        return *(u64 *) fn_803AD26C(&a);
    }
    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return *(u64 *) fn_803AD26C(&b);
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        if (n == arg1) {
            fn_803AD26C(&ret);
            ret.w[0] = next;
            ret.w[1] = arg0[1];
            return ret.v;
        }
        next = entry[5];
        n++;
    }
    return *(u64 *) fn_803AD26C(&c);
}

u64 fn_803AD6E0(s32 *arg0, s32 arg1, s32 arg2) {
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union { u64 v; s32 w[2]; } ret;
    u64 a;
    u64 b;
    u64 c;
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;
    if (arg2 < 0) return *(u64 *)fn_803AD26C(&a);
    if (fn_803ADD20(arg0, info, *arg0) == 0) return *(u64 *)fn_803AD26C(&b);
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) break;
        if (entry[0] == 0) {
            s32 match = fn_8021C530((u8 *)arg1, (s32)fn_803ADFC8(arg0, entry[1])) == 0;
            if (match) {
            if (n == arg2) {
                fn_803AD26C(&ret);
                ret.w[0] = next;
                ret.w[1] = arg0[1];
                return ret.v;
            }
            n++;
            }
        }
        next = entry[5];
    }
    return *(u64 *)fn_803AD26C(&c);
}

u64 fn_803AD7F8(s32 *arg0) {
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 none;
    u64 end;
    s32 entry[6];

    if (fn_803ADEE8(arg0, entry, *arg0) == 0) {
        return *(u64 *) fn_803AD26C(&none);
    }
    if (entry[0] == 0xC0) {
        return *(u64 *) fn_803AD26C(&end);
    }
    fn_803AD26C(&ret);
    ret.w[0] = entry[5];
    ret.w[1] = arg0[1];
    return ret.v;
}

u64 fn_803AD888(s32 *arg0, s32 arg1) {
 void *fn_803ADFC8(void *,u32);
 s32 fn_8021C530(u8 *,s32);
 s32 fn_803ADEE8(s32 *,s32 *,s32);
 union {u64 v; s32 w[2];} ret;
 u64 a,b,c,d;
 s32 entry[6];
 s32 next;
 if(!fn_803ADEE8(arg0,entry,arg0[0])) return *(u64*)fn_803AD26C(&a);
 if(entry[0]==0xC0) return *(u64*)fn_803AD26C(&b);
 next=entry[5];
 for(;;) {
 if(!fn_803ADEE8(arg0,entry,next)) return *(u64*)fn_803AD26C(&c);
 if(entry[0]==0xC0) return *(u64*)fn_803AD26C(&d);
 if(entry[0]==0) {
 s32 match=fn_8021C530((u8*)fn_803ADFC8(arg0,entry[1]),arg1)==0;
 if(match) {
 fn_803AD26C(&ret);
 ret.w[0]=next;
 ret.w[1]=arg0[1];
 return ret.v;
 }
 }
 next=entry[5];
 }
}

u64 fn_803AD9B8(s32 *arg0) {
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 none;
    s32 entry[6];
    s32 next;

    next = *arg0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0) {
            return *(u64 *) fn_803AD26C(&none);
        }
        if (entry[0] == 0xC0) {
            fn_803AD26C(&ret);
            ret.w[0] = entry[5];
            ret.w[1] = arg0[1];
            return ret.v;
        }
        next = entry[5];
    }
}

s32 fn_803ADA40(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADE54(u8 **, s32 *, u8 *);
    s32 info[4];
    s32 entry[4];
    s32 n;
    u8 *next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = (u8 *) info[1];
    n = 0;
    for (;;) {
        if (fn_803ADE54((u8 **) arg0, entry, next) == 0) {
            break;
        }
        next = (u8 *) entry[3];
        n++;
    }
    return n;
}

s64 fn_803ADAB8(s32 *arg0, s32 arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADE54(u8 **, s32 *, u8 *);
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    void fn_803ADC1C(u8 **, void *, s32, u8 *);
    union {
        s64 v;
        struct {
            s32 hi;
            s32 lo;
        } s;
    } ret;
    s32 info[4];
    s32 entry[4];
    u8 *next;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return ret.v;
    }
    next = (u8 *) info[1];
    for (;;) {
        if (fn_803ADE54((u8 **) arg0, entry, next) == 0) {
            break;
        }
        {
            s32 match = fn_8021C530(fn_803ADFC8(arg0, entry[1]), arg1) == 0;

            if (match) {
                fn_803ADC1C((u8 **) arg0, &ret, entry[0], (u8 *) entry[2]);
                break;
            }
        }
        next = (u8 *) entry[3];
    }
    return ret.v;
}

s32 fn_803ADB7C(s32 *arg0, s32 arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADE54(u8 **, s32 *, u8 *);
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    s32 info[4];
    s32 entry[4];
    u8 *next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = (u8 *) info[1];
    for (;;) {
        if (fn_803ADE54((u8 **) arg0, entry, next) == 0) {
            return 0;
        }
        {
            s32 match = fn_8021C530(fn_803ADFC8(arg0, entry[1]), arg1) == 0;

            if (match) {
                return 1;
            }
        }
        next = (u8 *) entry[3];
    }
}

void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value);

void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value) {
    void *fn_803ADFC8(void *, u32);
    s32 *out = arg1;

    out[0] = type;
    switch (type) {
    case 0:
        out[1] = (s32)value;
        break;
    case 1:
        *(f32 *)&out[1] = *(f32 *)&value;
        break;
    case 2:
        out[1] = (s32)fn_803ADFC8(arg0, (u32)value);
        break;
    default:
        out[1] = 0;
        break;
    }
}

s32 fn_803ADC94(u8 **arg0, s32 *out, u8 *p) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 header = *p;
    u8 *cur;
    u8 size;

    if ((header & 0xC0) != 0x80) {
        return 0;
    }
    cur = p + 1;
    size = ((header >> 2) & 3) + 1;
    out[1] = (s32)fn_803ADFFC(arg0, cur, size);
    cur += size;
    out[0] = header & 3;
    out[2] = (s32)cur;
    return 1;
}

s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2);

s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 *p = (u8 *)arg2;
    u8 *cur;
    s32 header;
    s32 size;

    cur = p + 1;
    header = *p;
    if (header & 0xC0) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out[0] = (s32)fn_803ADFFC((u8 **)arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out[2] = arg2 + (s32)fn_803ADFFC((u8 **)arg0, cur, size);
    cur += size;
    size = (header & 3) + 1;
    out[3] = arg2 + (s32)fn_803ADFFC((u8 **)arg0, cur, size);
    cur += size;
    out[1] = (s32)cur;
    return 1;
}

s32 fn_803ADDD4(u8 **arg0, s32 *out, u8 *p) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 header = *p;

    if ((header & 0xC0) != 0xC0) {
        return 0;
    }
    if (header & 1) {
        *out = 0;
    } else {
        *out = p - fn_803ADFFC(arg0, p + 1, (u8)(((header >> 2) & 3) + 1));
    }
    return 1;
}

s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p);

s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 *cur;
    s32 size;
    s32 header;

    cur = p;
    header = *cur++;
    if ((header & 0xC0) != 0x40) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out[1] = (s32)fn_803ADFFC(arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out[2] = (s32)fn_803ADFFC(arg0, cur, size);
    cur += size;
    out[0] = header & 3;
    out[3] = (s32)cur;
    return 1;
}

s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2);

s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2) {
    extern const u32 lbl_803DBE00[10];
    void fn_80379EB8(const char *, ...);
    s32 type;

    type = fn_803AD38C(arg0, *(u8 *) arg2);
    arg1[0] = type;
    switch (type) {
    case 0x80:
        fn_803ADC94((u8 **) arg0, arg1 + 1, (u8 *) arg2);
        arg1[5] = arg1[3];
        return 1;
    case 0:
        fn_803ADD20(arg0, arg1 + 1, arg2);
        arg1[5] = arg1[4];
        return 1;
    case 0xC0:
        fn_803ADDD4((u8 **) arg0, arg1 + 1, (u8 *) arg2);
        arg1[5] = arg1[1];
        return 1;
    default:
        fn_80379EB8(((const char *)lbl_803DBE00) + 0xF);
        return 0;
    }
}

void * fn_803ADFC8(void *arg0, u32 arg1);

void *fn_803ADFC8(void *arg0, u32 arg1) {
    u8 *temp_r5;

    temp_r5 = ((S803AD450 *)arg0)->f4;
    if (temp_r5 == NULL || arg1 >= *(u32 *)temp_r5) {
        return NULL;
    }
    return temp_r5 + M2C_FIELD(temp_r5 + arg1 * 4, s32 *, 4);
}

u8 * fn_803ADFFC(u8 **arg0, u8 *p, s32 size);

u8 *fn_803ADFFC(u8 **arg0, u8 *p, s32 size) {
    u32 v;

    switch (size) {
    case 1:
        v = p[0];
        if (v >= 0x80) {
            v |= 0xFFFFFF00;
        }
        return (u8 *)v;
    case 2:
        v = p[0] | (p[1] << 8);
        if (v >= 0x8000) {
            v |= 0xFFFF0000;
        }
        return (u8 *)v;
    case 3:
        v = p[0] | (p[1] << 8) | (p[2] << 16);
        if (v >= 0x800000) {
            v |= 0xFF000000;
        }
        return (u8 *)v;
    case 4:
        return (u8 *)(p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24));
    }
    return 0;
}

void *fn_803AE0A4(StringBucketTable *self, u8 *input, u8 *buffer, s32 capacity) {
s32 fn_8000D7B8(s32);
s32 fn_803AE2F0(s32,s32,u8 *);
s32 fn_803AE348(StringBucketTable *,u8 *);
M2C_UNK fn_8000D810(void *);
void fn_8000D82C(void *);
M2C_UNK memset(M2C_UNK,s32,M2C_UNK);
M2C_UNK memcpy();
u8 *base, *out, *section, *node, *next, *padding;
s32 i, size;

u32 v;
self->count=0;
((Obj80439F84 *)self)->f0=0;
((Obj80439F84 *)self)->f4=0;
for(i=0;i<64;i++) self->buckets[i]=0;
base=buffer;
if(!buffer) base=(u8 *)fn_8000D7B8(capacity);
section=base+16;
*(u32 *)base=0x4748534C;
out=section+4;
((T803AE0A4_base *)base)->f8=0x10000000;
((T803AE0A4_base *)base)->fE=0;
((T803AE0A4_base *)base)->fC=0;
size=fn_803AE2F0((s32)self,(s32)out,input);
padding=out+size;
size=(s32)((out+size)-out)+5;
*padding=0xC1;
padding++;
*(s32 *)section=(size+15)&~15;
while(size<*(s32 *)section) { *padding++=0; size++; }
size=fn_803AE348(self,(u8 *)(out=section+*(s32 *)section));
out+=size;
for(i=0;i<64;i++) {
node=self->buckets[i]; self->buckets[i]=0;
while(node) { next=((T803AE6B4_p *)node)->f4; if(node) { ReleaseRefAEFF4((void **)node); fn_8000D810(node); } node=next; }
}
size=out-base;
((Obj80439F84 *)self)->f4=(size+15)&~15;
v=((Obj80439F84 *)self)->f4-16;
((T803AE0A4_base *)base)->f4=((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000));
((Obj80439F84 *)self)->f0=(void *)fn_8000D7B8(((Obj80439F84 *)self)->f4);
memset(((T_fn_803AE0A4_self *)self)->f0,0,((Obj80439F84 *)self)->f4);
memcpy(((Obj80439F84 *)self)->f0,base,size);
if(!buffer) fn_8000D82C(base);
return self;
}

s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2);

s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2) {
 s32 fn_803AE6B4(s32,s32,u8*);
 s32 fn_803AE7C4();
 s32 t;
 s32 ret;
 t=*(s32*)(arg2+4);
 ret=0;
 if (!(t<1 || 2<t)) goto other;
 if(t==0) ret=fn_803AE6B4(arg0,arg1,arg2+8);
 goto end;
 other: ret=fn_803AE7C4(arg0,arg1,arg2);
 end: return ret;
}
s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1);

s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1) {
    s32 fn_8000D7B8(s32);
    void fn_8000D82C(void *);
    M2C_UNK fn_8037EDD0();
    extern u8 *lbl_8056FC10;
    u8 *out;
    u8 *p;
    s32 i;
    u8 **entry;
    s32 length;
    s32 *offset;
    u8 **table;
    u8 *node;
    u8 *src;
    offset=(s32 *)(arg1+4);
    *(s32 *)arg1=arg0->count;
    p=arg1;
    p=p+arg0->count*4;
    out=p+4;
    table=(u8 **)fn_8000D7B8(arg0->count*4);
    for(i=0;i<64;i++) {
        node=arg0->buckets[i];
        while(node) {
            table[((T803AE6B4_p *)node)->f8]=node;
            node=((T803AE6B4_p *)node)->f4;
        }
    }
    for(i=0;i<arg0->count;i++) {
        offset[i]=out-arg1;
        node=table[i];
        src=StringHeader_Data((u8 **)node);
        length=StringHeader_Length((s32 *)node);
        fn_8037EDD0(out,src,length+1);
        out=out+length+1;
    }
    fn_8000D82C(table);
    return out-arg1;
}

#pragma push
#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 fn_803AE4B4(S803AE4B4 *arg0, void *arg1) {
    void *fn_8000D760(s32);
    s32 fn_8021C530(u8 *, s32);
    unsigned long strlen(const char *);
    extern u8 *lbl_8056FC10;
    s32 *node;
    s32 *slot;
    s32 hash;
    s32 *p;
    const char *str = (const char *)arg1;

    if (str[0] == 0) {
        hash = 0;
    } else {
        hash = (str[0] ^ str[1]) & 0x3F;
    }
    slot = (s32 *)((u8 *)arg0 + hash * 4);
    node = (s32 *)slot[3];
    if (node == NULL) {
        node = fn_8000D760(0xC);
        if (node != NULL) {
            s32 idx = arg0->f8;
            u32 flag;
            s32 len;
            s32 res;
            flag = str != NULL;
            if (flag) flag = *str != 0;
            if (flag) {
                len = strlen(str);
                if (str == NULL || len <= 0) res = 0;
                else res = fn_803ACD98((s32)node, str, len, 0);
            } else res = 0;
            node[0] = res;
            node[1] = 0;
            node[2] = idx;
        }
        slot[3] = (s32)node;
        return ++arg0->f8 - 1;
    }
    {
        u8 *empty = lbl_8056FC10;
        while (p = (s32 *)node[0], StrNodeDifferent(p ? (u8 *)p + 0xC : empty, (s32)str)) {
            if (node[1] == 0) {
                s32 *nn = fn_8000D760(0xC);
                if (nn != NULL) {
                    s32 idx = arg0->f8;
                    u32 flag;
                    s32 len;
                    s32 res;
                    flag = str != NULL;
                    if (flag) flag = *str != 0;
                    if (flag) {
                        len = strlen(str);
                        if (str == NULL || len <= 0) res = 0;
                        else res = fn_803ACD98((s32)nn, str, len, 0);
                    } else res = 0;
                    nn[0] = res;
                    nn[1] = 0;
                    nn[2] = idx;
                }
                node[1] = (s32)nn;
                return ++arg0->f8 - 1;
            }
            node = (s32 *)node[1];
        }
    }
    return node[2];
}
#pragma pop

s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2);

s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2) {
s32 fn_803AE4B4(S803AE4B4 *,void *);
s32 fn_803AEB8C(void *,s32);
void fn_803AEBE8(void *,u8 *,u32,s32);
s32 fn_803AECAC(void *);
f32 fn_803AED40(void *);
M2C_UNK fn_803AEDE8(void *);
extern u8 *lbl_8056FC10;
u8 *arg1=(u8 *)buffer;
f32 f;
s32 type;
s32 len;
u32 header;
u8 *out;
u8 *p;
switch((s32)(((T803AE6B4_arg2 *)arg2)->f8&0x7FFFFFFF)) {
case 0:
type=0;
arg2=(u8 *)fn_803AECAC(arg2);
break;
case 1:
f=fn_803AED40(arg2);
type=1;
arg2=*(u8 **)&f;
break;
case 2:
p=((T803AE6B4_arg2 *)arg2)->f0;
type=2;
if((p?((T803AE6B4_p *)p)->f4:0)==0) fn_803AEDE8(arg2);
p=((T803AE6B4_arg2 *)arg2)->f0;
arg2=(u8 *)fn_803AE4B4((void *)arg0,p?p+12:lbl_8056FC10);
break;
}
len=fn_803AEB8C((void *)arg0,(s32)arg2);
header=((len-1)<<2)|(type|0x80);
*arg1=header;
out=arg1+1;
fn_803AEBE8((void *)arg0,out,(u32)arg2,len);
out+=len;
return out-arg1;
}

s32 fn_803AE7C4(s32 arg0,s32 arg1,u8 *arg2);

s32 fn_803AEB8C(void *arg0, s32 arg1);

void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

s32 fn_803AECAC(void *arg0);

f32 fn_803AED40(void *arg0);

M2C_UNK fn_803AEDE8(void *arg0);

const f32 lbl_80575C40[2] = { 1.0f, 0.0f };

#pragma force_active on
extern const f64 lbl_80575C48;
extern const char lbl_803DBDD8[];
u8 *lbl_8056FC10 = (u8 *)&lbl_80575C48;  /* 0x8056FC10 */
const char *lbl_8056FC14 = (const char *)&lbl_803DBDD8;  /* 0x8056FC14 */

const f64 lbl_80575C48 = 0.0;  /* 0x80575C48 */

extern void fn_800074F8();
void *lbl_80439F30[14] = {
    0, 0, &fn_803ABA38, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80439F30 size 0x38 */
void *lbl_80439F68[4] = {
    0, 0, &fn_803AB5C0, 0
};  /* 0x80439F68 size 0x10 */
void *lbl_80439F78[3] = {
    0, 0, &fn_803AD1E8
};  /* 0x80439F78 size 0xC */
void *lbl_80439F84[3] = {
    0, 0, &fn_803AD1AC
};  /* 0x80439F84 size 0xC */

const u32 lbl_803DBC58[14] = {
    0x7461736B, 0x20737973, 0x74656D20, 0x6D757374, 0x206E6F74, 0x20626520, 0x302E0A00, 0x7461736B,
    0x20706172, 0x656E7420, 0x6D757374, 0x206E6F74, 0x20626520, 0x302E0A00
};  /* 0x803DBC58 size 0x38 */
const u32 lbl_803DBC90[49] = {
    0x81408149, 0x81688194, 0x81908193, 0x81958166, 0x8169816A, 0x8196817B, 0x8143817C, 0x8144815E,
    0x824F8250, 0x82518252, 0x82538254, 0x82558256, 0x82578258, 0x81468147, 0x81838181, 0x81848148,
    0x81978260, 0x82618262, 0x82638264, 0x82658266, 0x82678268, 0x8269826A, 0x826B826C, 0x826D826E,
    0x826F8270, 0x82718272, 0x82738274, 0x82758276, 0x82778278, 0x8279816D, 0x818F816E, 0x814F8151,
    0x81658281, 0x82828283, 0x82848285, 0x82868287, 0x82888289, 0x828A828B, 0x828C828D, 0x828E828F,
    0x82908291, 0x82928293, 0x82948295, 0x82968297, 0x82988299, 0x829A816F, 0x81628170, 0x8160815F,
    0
};  /* 0x803DBC90 size 0xC4 */
const u32 lbl_803DBD54[33] = {
    0x81408142, 0x81758176, 0x81418145, 0x83928340, 0x83428344, 0x83468348, 0x83838385, 0x83878362,
    0x815B8341, 0x83438345, 0x83478349, 0x834A834C, 0x834E8350, 0x83528354, 0x83568358, 0x835A835C,
    0x835E8360, 0x83638365, 0x83678369, 0x836A836B, 0x836C836D, 0x836E8371, 0x83748377, 0x837A837D,
    0x837E8380, 0x83818382, 0x83848386, 0x83888389, 0x838A838B, 0x838C838D, 0x838F8393, 0x814A814B,
    0
};  /* 0x803DBD54 size 0x84 */
const char lbl_803DBDD8[36] = "[MlString] String Buffer Alloc Fail";  /* 0x803DBDD8 */
const u32 lbl_803DBE00[10] = {
    0x5B48534C, 0x5D204E6F, 0x74204461, 0x7461005B, 0x48534C5D, 0x556E6B6E, 0x6F776E20, 0x436F6465,
    0, 0
};  /* 0x803DBE00 size 0x28 */
