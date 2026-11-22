/* Functions from 0x801A21C8 to 0x801A27D4, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* T801A2270_obj: object behind fn_801A2270:obj (inferred from its accesses, s51) */
#define T801A2270_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801A2270_obj { T801A2270_obj_MEMBERS } T801A2270_obj;
/* T801A23DC_obj: object behind fn_801A23DC:obj (inferred from its accesses, s51) */
#define T801A23DC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801A23DC_obj { T801A23DC_obj_MEMBERS } T801A23DC_obj;
/* T801A24E0_obj: object behind fn_801A24E0:obj (inferred from its accesses, s51) */
#define T801A24E0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801A24E0_obj { T801A24E0_obj_MEMBERS } T801A24E0_obj;
/* TActor_SetPosFrom_src: object behind Actor_SetPosFrom:src (inferred from its accesses, s51) */
#define TActor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct TActor_SetPosFrom_src { TActor_SetPosFrom_src_MEMBERS } TActor_SetPosFrom_src;
/* TActor_SetRotFrom_src: object behind Actor_SetRotFrom:src (inferred from its accesses, s51) */
#define TActor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct TActor_SetRotFrom_src { TActor_SetRotFrom_src_MEMBERS } TActor_SetRotFrom_src;
/* S_Actor_SetPosFrom_801A21C8: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_801A21C8_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A21C8 { S_Actor_SetPosFrom_801A21C8_MEMBERS } S_Actor_SetPosFrom_801A21C8;
/* S_fn_80197728_801A21C8: first parameter of fn_80197728 */
#define S_fn_80197728_801A21C8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A21C8 { S_fn_80197728_801A21C8_MEMBERS } S_fn_80197728_801A21C8;
/* Obj80406300: vtable lbl_80406300 (auto/text_801A21C8.c); ctor/dtor fn_801A25E8; alloc size 0x40; base Obj803DFE00 */
#define Obj80406300_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    f32 f3C;
typedef struct Obj80406300 { Obj80406300_MEMBERS } Obj80406300;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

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

static void fn_80197728(S_fn_80197728_801A21C8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019FD04(s32 arg0);

const char lbl_803C2BB0[];

void fn_801A21C8(void) {
    M2C_UNK fn_8000798C();
    fn_8000798C();
}

void fn_801A21CC(void) {
    M2C_UNK fn_800078F0();
    fn_800078F0();
}

s32 fn_801A21D0(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, (arg0 * 16) + 0xF);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

void fn_801A2270(s32 arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a; Variant b; Variant c;
s32 base; s32 value; s32 index; T801A2270_obj *obj; s32 count;
base=arg0*16;
a.obj=NULL; a.value.i=1; a.type=0;
fn_800A6BDC(1,base+10,&a);
if(&a.obj != NULL) { obj=a.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
index=base+12;
fn_800A6B68(&c,1,index);
if(c.type==0) value=c.value.i; else if(c.type==1) value=(s32)c.value.f; else value=0;
if(&c.obj != NULL) { obj=c.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
b.obj=NULL; b.value.i=value+1; b.type=0;
fn_800A6BDC(1,index,&b);
if(&b.obj != NULL) { obj=b.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}

s32 fn_801A23B4(s32 arg0, s32 arg1) {
    s32 fn_80200808(s32, s32);

    if ((u32) (arg0 - 2) > 4 || (u32) (arg1 - 2) > 4) {
        return -1;
    }
    return fn_80200808(arg0, arg1);
}

void fn_801A23DC(s32 arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant a,b;
s32 value,count;
T801A23DC_obj *obj;
fn_800A6B68(&a,0,arg0);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
if(&a.obj!=NULL) {
obj=a.obj;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
b.value.i=value | (1 << arg1);
b.obj=NULL;
b.type=0;
fn_800A6BDC(0,arg0,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_801A24E0(s32 arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a;
Variant b;
s32 value;
T801A24E0_obj *obj;
s32 count;
fn_800A6B68(&a,1,arg0);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
if(&a.obj != NULL) {
obj=a.obj;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
b.value.i=value | (1<<arg1);
b.obj=NULL;
b.type=0;
fn_800A6BDC(1,arg0,&b);
if(&b.obj != NULL) {
obj=b.obj;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_801A25E4(void) {
    M2C_UNK fn_8019FD04();
    fn_8019FD04();
}

void fn_801A263C(Obj80406300 *arg0);
void fn_801A267C(Obj80406300 *arg0);
void fn_801A26E4(Obj80406300 *arg0);
void *fn_801A277C(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406300[14] = {
    0, 0, &fn_801A277C, &fn_803ABC60,
    &fn_803ABC64, &fn_801A267C, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_801A26E4, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A263C
};  /* 0x80406300 size 0x38 */

void *fn_801A25E8(Obj80406300 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    
    extern s32 lbl_8056FFD0;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80406300;
    lbl_8056FFD0 = (s32) arg0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0.0f;
    return arg0;
}

void fn_801A263C(Obj80406300 *arg0) {
    M2C_UNK fn_801A2748(Obj80406300 *);
    extern s32 lbl_8056FFD0;

    fn_801A2748(arg0);
    lbl_8056FFD0 = 0;
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void fn_801A267C(Obj80406300 *arg0) {
    M2C_UNK fn_800BDB70();
    M2C_UNK fn_800BDB64(s32);

    if (!(arg0->f4 & 0x40000000) && arg0->f34 == 1
        && !(arg0->f3C > 0.0f)) {
        fn_800BDB70();
        fn_800BDB64(arg0->f38);
        arg0->f34 += 1;
    }
}

void fn_801A26E4(Obj80406300 *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 step;

    if (!(arg0->f4 & 0x40000000)) {
        if (arg0->f3C > 0.0f) {
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                step = 0.0f;
            } else {
                step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            arg0->f3C -= step;
        }
    }
}

void fn_801A2734(Obj80406300 *arg0, s32 arg1, f32 farg0) {
    arg0->f38 = arg1;
    arg0->f3C = farg0;
    arg0->f34 = 1;
}

M2C_UNK fn_801A2748(Obj80406300 *arg0) {
    M2C_UNK fn_800BDB70();
    fn_800BDB70();
    arg0->f34 = 0;
}

void *fn_801A277C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 lbl_8056FFD0 = 0;
