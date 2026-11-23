/* Functions from 0x80198E78 to 0x80199648, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3630.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80407188.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8019958C: first parameter of fn_8019958C */
#define S8019958C_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S8019958C { S8019958C_MEMBERS } S8019958C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_fn_80198E78_released T_fn_80198E78_released;
typedef struct T_fn_80199420_p T_fn_80199420_p;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0x25C]; \
    s32 f288; \
    u8 p28C[0xC]; \
    s32 f298;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_fn_80198E78_released_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80198E78_released { T_fn_80198E78_released_MEMBERS };
#define T_fn_80199420_p_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_80199420_p { T_fn_80199420_p_MEMBERS };

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

s32 fn_8019F284(void *, s32);

void fn_801B3630(void *, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void OSSleepTicks(s64);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK fn_803ABC60();

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void *fn_801B4334(void *, s32);

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);


void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

void *fn_8019F2E8(void *, s32, s32);
s32 fn_8019F364(void *, s32);
void fn_801B4214(void *, s32);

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

void fn_801BE33C();

void fn_801B41DC(void *arg0, s32 arg1);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

static void fn_80197728(Obj80405C78 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

extern void fn_800F02DC();
void fn_801991B0(Obj80405C78 *arg0);
void fn_8019927C(Obj80405C78 *arg0);
void fn_80199368(Obj80405C78 *arg0);
void fn_80199420(Obj80405C78 *arg0,s32 arg1);
M2C_UNK fn_801995CC(s32 arg0, s32 arg1);
void fn_80199638(s32 arg0, s32 arg1);
void fn_80199640(s32 arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405C78[22] = {
    0, 0, &fn_801995CC, &fn_803ABC60,
    &fn_803ABC64, &fn_80199368, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801991B0, 0, 0,
    &fn_80199638, &fn_8019A3D0, &fn_80199640, &fn_8019927C,
    &fn_800F02DC, &fn_80199420
};  /* 0x80405C78 size 0x58 */

void *fn_80198E78(Obj80405C78 *arg0){
M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);M2C_UNK fn_800A6B68(void*,s32,s32);M2C_UNK fn_800A6BDC(s32,s32,void*);
M2C_UNK fn_8037D0E8(void*,s32);
void *fn_8000D760(s32);s32 fn_8001BB14(s32);
void *fn_800AF588(void*,void*,void*);void *fn_8001E1F0(void*,void*);
M2C_UNK fn_8001FB40(s32,s32,s32);void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
void fn_801B41DC(void*,s32);
extern s32 lbl_8056FF6C;
Variant a,b;
s32 value,key; T_fn_80198E78_released *released; Obj80406808 *actor; u32 id; Obj80406808 *obj; void *resource; void *part; void *q; void *p;
((M2C_UNK (*)(void *))fn_801BE204)(arg0);
arg0->f10=lbl_80405C78;arg0->f34=&lbl_80405C78[14];
arg0->f0 = 0x434B5441;arg0->f68 = 0;
value=lbl_8056FF68->f288;
arg0->f68=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0);
key=value*16+7;
fn_800A6B68(&a,1,key);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=(T_fn_80198E78_released *)a.obj;if(released&&--released->f8==0)fn_8037D0E8(released,0);}
b.obj=0;b.value.i=value+1;b.type=0;
fn_800A6BDC(1,key,&b);
if(&b.obj!=0){released=(T_fn_80198E78_released *)b.obj;if(released&&--released->f8==0)fn_8037D0E8(released,0);}
if(((Obj80406808 *)arg0->f68)->f94==1){
if(!lbl_8056FF6C)lbl_8056FF68->f298++;
}else if(!lbl_8056FF6C)lbl_8056FF68->f28--;
resource=(void *)((Obj80407188 *)((Obj80406E20 *)arg0->f4C)->f4BC)->f3C;
p=(void*)fn_8000D760(0x7C);
if(p){part=fn_800BE474(resource,2);p=fn_800AF588(p,fn_800BE474(resource,0),part);}
((Obj80406E20 *)arg0->f4C)->f228 = (s32)p;
q=(void*)fn_8001BB14(0x3C);
if(q)q=fn_8001E1F0(q,fn_800BE474(resource,1));
((Obj80406E20 *)arg0->f4C)->f234 = (s32)q;
part=fn_800BE474(resource,3);
fn_8001FB40(((Obj80406E20 *)arg0->f4C)->f234,(s32)part,0);
while(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228))OSSleepTicks((u32)(*(u32*)0x800000F8/4)/1000000);
while(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(resource,3),1))OSSleepTicks((u32)(*(u32*)0x800000F8/4)/1000000);
obj=(Obj80406808 *)arg0->f4C;fn_800B43DC(obj->f21C,4,obj->f228);
obj=(Obj80406808 *)arg0->f4C;fn_800B4614(obj->f21C,4,obj->f234);
actor=(Obj80406808 *)arg0->f4C;
arg0->f60 = actor->f454;
id=((Obj80406808 *)arg0->f68)->f454;
if(actor->f454!=id){
fn_801C16CC((Obj80406E20V*)actor,id);
}
fn_801B41DC(arg0->f4C,0x283C);return arg0;
}

void fn_801BD2D4(void *);
void fn_801991B0(Obj80405C78 *arg0) {
    Obj803DFE00V *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(arg0->f4C, arg0->f64);
    fn_800B4568(((Obj80406808 *)arg0->f4C)->f21C, 4);
    fn_800B469C(((Obj80406808 *)arg0->f4C)->f21C, 4);
    owned = (Obj803DFE00V *)((Obj80406E20 *)arg0->f4C)->f228;
    if (owned != NULL) {
        delete owned;
        ((Obj80406E20 *)arg0->f4C)->f228 = (s32)NULL;
    }
    owned4 = (DelObj4 *)((Obj80406E20 *)arg0->f4C)->f234;
    if (owned4 != NULL) {
        delete owned4;
        ((Obj80406E20 *)arg0->f4C)->f234 = (s32)NULL;
    }
    fn_801BD2D4(arg0->f4C);
    ((void (*)(void *)) fn_801BE2D0)(arg0);
}

void fn_8019927C(Obj80405C78 *arg0) {
    extern void *lbl_8056FFBC;
    Obj80406808 *actor;
    u32 count;
    u32 i;
    Obj80406E20 *obj;

    actor = (Obj80406808 *)arg0->f4C;
    if ((u32)arg0->f60 != actor->f454) {
        fn_801C16CC((Obj80406E20V *) actor, arg0->f60);
    }
    fn_801B4214(arg0->f4C, 0x283C);
    ((Obj80406E20 *)arg0->f68)->fB0 &= ~2;
    ((Obj80406E20 *)arg0->f4C)->fB0 &= ~2;
    count = fn_8019F364((u8 *) lbl_8056FFBC + 0x64, 0x1770);
    for (i = 0; i < count; i++) {
        obj = (Obj80406E20 *)fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1770, i);
        if (obj != NULL && (obj->fAC & 2)) {
            obj->fB0 &= ~2;
        }
    }
    ((Obj80406E20 *)arg0->f4C)->fA4 &= ~0x400000;
}

void fn_80199368(Obj80405C78 *arg0) {
    M2C_UNK fn_803ABC68();
    Obj80406808 *src;
    Obj80406808 *dst;

    fn_803ABC68();
    if (!((s32)arg0->f48 & 3)) {
        src = (Obj80406808 *)arg0->f68;
        dst = (Obj80406808 *)arg0->f4C;
        dst->fBC = src->fBC;
        dst->fC0 = src->fC0;
        dst->fC4 = src->fC4;
        dst->fC8 = src->fC8;
        dst->fA4 |= 0x02000000;
        dst->fB0 |= 0x40;
        src = (Obj80406808 *)arg0->f68;
        dst = (Obj80406808 *)arg0->f4C;
        dst->fEC = src->fEC;
        dst->fF0 = src->fF0;
        dst->fF4 = src->fF4;
        dst->fF8 = src->fF8;
        dst->fA4 |= 0x02000000;
        dst->fB0 |= 0x40;
    }
}

void fn_80199420(Obj80405C78 *arg0,s32 arg1) {
 extern void *lbl_8056FFBC;
 extern T_lbl_8056FF88 *lbl_8056FF88;
 
 void fn_8019958C(S8019958C *);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801B3630(void *,s32);
 u32 count,i;
 S801B3630 *obj;
 T_fn_80199420_p *p;
 if(arg1==0x2C || arg1==0x35) {
 ((Obj80406808 *)arg0->f68)->fB0|=2;
 ((Obj80406808 *)arg0->f4C)->fB0&=~1;
 count=fn_8019F364((u8 *)lbl_8056FFBC+0x64,0x1770);
 for(i=0;i<count;i++){
 obj=(S801B3630 *)fn_8019F2E8((u8 *)lbl_8056FFBC+0x64,0x1770,i);
 if(obj && (obj->fAC&2)) obj->fB0|=2;
 }
 if(Actor_IsZero(arg0->f68)) arg0->f64=0x34;
 else if(Actor_fn_801C113C_Is1(arg0->f68)) arg0->f64=0x35;
 fn_801B1148((s32)arg0->f4C,arg0->f64,0,-1);
 obj=(S801B3630 *)fn_801B4334(arg0->f4C,arg0->f64);
 if(obj) fn_801B3630(obj,(s32)fn_8019958C);
 p=(T_fn_80199420_p *)(lbl_8056FF88?lbl_8056FF88->f9C:NULL);
 fn_801A0C20(p->f48,0x1D,0,1,-1,0.0f);
 }
}

void fn_8019958C(S8019958C *arg0) {
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    Obj80406E20 *temp_r3;

    temp_r3 = (Obj80406E20 *)fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fF0);
    if (temp_r3 != 0) {
        temp_r3->fB0 &= ~2;
    }
}

M2C_UNK fn_801995CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_80199638(s32 arg0, s32 arg1) {
    M2C_UNK fn_801995CC(s32, s32);
    fn_801995CC(arg0 - 0x34, arg1);
}

void fn_80199640(s32 arg0, s32 arg1) {
    void fn_80199420(Obj80405C78 *, s32);
    fn_80199420((Obj80405C78 *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

} /* extern "C" */
