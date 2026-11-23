/* Functions from 0x80191708 to 0x80192420, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3040.h"
#include "cpp/Sub34.hpp"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj803EC830.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_MotionRes_80191708_f21C_f18: object pointed to by S_Actor_MotionRes_80191708_f21C.f18 (pointee struct, s52) */
#define S_Actor_MotionRes_80191708_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct S_Actor_MotionRes_80191708_f21C_f18 { S_Actor_MotionRes_80191708_f21C_f18_MEMBERS } S_Actor_MotionRes_80191708_f21C_f18;
/* S_Actor_MotionRes_80191708_f21C: object pointed to by S_Actor_MotionRes_80191708.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_MotionRes_80191708_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_Actor_MotionRes_80191708_f21C_f18 *f18; \
    u8 *f1C;
typedef struct S_Actor_MotionRes_80191708_f21C { S_Actor_MotionRes_80191708_f21C_MEMBERS } S_Actor_MotionRes_80191708_f21C;
/* S_Actor_MotionRes_80191708: first parameter of Actor_MotionRes; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_MotionRes_80191708_MEMBERS \
    u8 p0[0x21C]; \
    S_Actor_MotionRes_80191708_f21C *f21C;
typedef struct S_Actor_MotionRes_80191708 { S_Actor_MotionRes_80191708_MEMBERS } S_Actor_MotionRes_80191708;
/* S_StageHasPending193BB0_80191708: first parameter of StageHasPending193BB0 */
#define S_StageHasPending193BB0_80191708_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S_StageHasPending193BB0_80191708 { S_StageHasPending193BB0_80191708_MEMBERS } S_StageHasPending193BB0_80191708;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct T_Actor_MotionRes_entry T_Actor_MotionRes_entry;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_fn_80191708_var_r3 T_fn_80191708_var_r3;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_80191A08_obj T_fn_80191A08_obj;
typedef struct T_fn_80191A08_end T_fn_80191A08_end;
typedef struct T_80191708_9 T_80191708_9;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x94]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u32 f14;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_Actor_MotionRes_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_Actor_MotionRes_entry { T_Actor_MotionRes_entry_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_fn_80191708_var_r3_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80191708_var_r3 { T_fn_80191708_var_r3_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_80191A08_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80191A08_obj { T_fn_80191A08_obj_MEMBERS };
#define T_fn_80191A08_end_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80191A08_end { T_fn_80191A08_end_MEMBERS };
#define T_80191708_9_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_80191708_9 { T_80191708_9_MEMBERS };

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(void *stage) {
    s32 active=0;
    if(((S_StageHasPending193BB0_80191708 *)stage)->f4!=0 || ((S_StageHasPending193BB0_80191708 *)stage)->f8!=0)active=1;
    return active;
}

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern T_lbl_8056FF88 *lbl_8056FF88;

s32 fn_801C128C(void *);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void OSSleepTicks(s64);
s32 fn_801BA994(void *,s32);
void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_MotionRes(S_Actor_MotionRes_80191708 *p, s32 id) {
    S_Actor_MotionRes_80191708_f21C *table;
    T_Actor_MotionRes_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = (T_Actor_MotionRes_entry *)(table->f1C + index * 12);
        if (entry) {
            if (entry->f8 == 0) result = NULL;
            else result = entry->f0;
        } else result = NULL;
    }
    return result;
}

static inline void *Actor_SubResource(S_Actor_MotionRes_80191708 *p, s32 id) {
    S_Actor_MotionRes_80191708_f21C *table;
    T_Actor_SubResource_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = (T_Actor_SubResource_entry *)((u8 *)table->f1C + index * 12);
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();


static inline void *GetUnk9C(void) {
    extern T_lbl_8056FF88 *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? lbl_8056FF88->f9C : NULL;
}

struct StateHolder {
    u8 pad[0x34];
    Sub34V state;  /* the Sub34V base at 0x34 */
};

M2C_UNK fn_8000ECA8(const char *, ...);

static inline void LoaderSetState191A08(StateHolder *p,s32 state) { p->state.m8019A3D0(state); }
static inline void LoaderDestroy191A08(Obj803DFE00V *p) { p->m800074F8(); }
static inline void LoaderNotify191A08(Obj80406E20V *p,s32 state) { p->m8019A3D0(state); }
static inline void LoaderStart191A08(Obj80406E20V *p) { p->m801B7410(); }

static inline void *LoaderChild191A08(Obj80406E20V *p) { return p->m800F0554(); }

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

void fn_801BE33C(s32);

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

void *fn_80191708(Obj804056D0 *arg0) {
    M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    s32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    void memset(void *, s32, u32);
    extern void *lbl_804056D0[];
    Obj80406808 *temp_r30;
    Obj803EC3F8 *temp_r5;
    T_fn_80191708_var_r3 *var_r3;
    u32 temp_r3;
    s32 var_r0;

    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    arg0->f10 = ((u8 *)lbl_804056D0);
    arg0->f34 = ((u8 *)lbl_804056D0) + 0x38;
    arg0->f0 = 0x544F4F42;
    arg0->f4 = arg0->f4 | 0x80000000;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f6C = 0;
    memset((u8 *) arg0 + 0x70, 0, 0x100);
    if (fn_801CD344((Arg801CD344)(s32)((Obj80406808 *)arg0->f4C)->f21C, 2) == 0) {
        arg0->f60 = 0xB;
    }
    temp_r30 = (Obj80406808 *)arg0->f4C;
    if (temp_r30->f21C == NULL) {
        var_r0 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, 6);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= ((T_80191708_9 *)temp_r5->f18)->f8) {
            var_r3 = (T_fn_80191708_var_r3 *)NULL;
        } else {
            var_r3 = (T_fn_80191708_var_r3 *)((u8 *) (void *)temp_r5->f1C + temp_r3 * 0xC);
        }
        if (var_r3 != NULL) {
            if (var_r3->f8 == 0) {
                var_r0 = 0;
            } else {
                var_r0 = var_r3->f0;
            }
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        fn_801B1148((s32)arg0->f4C, 6, 0, -1);
    }
    return arg0;
}

void fn_8019183C(Obj804056D0 *arg0) {
 Obj80406E20V *p;
 void *handle;
 if(arg0->f60==7) {
 while(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f230,(s32)fn_800BE474(arg0->f68,3),0))
 OSSleepTicks((s64)5*((*(u32 *)0x800000F8/4)/1000));
 if(fn_800BE474(arg0->f68,4) && (void *)((Obj80406E20 *)arg0->f4C)->f460) {
 while((handle=(void *)((Obj80406E20 *)arg0->f4C)->f460, !fn_801BA994(handle,(s32)fn_800BE474(arg0->f68,4)))) {
 OSSleepTicks((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 }
 while(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f224))
 OSSleepTicks((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 p=(Obj80406E20V *)arg0->f64; if(p) {p->m800074F8(); arg0->f64=0;}
 ((void (*)(void *))fn_801BE2D0)(arg0);
}

void fn_801919D8(Obj804056D0 *arg0) {
    M2C_UNK fn_801A0730(s32);

    if (arg0->f6C != 0) {
        fn_801A0730(((T_GetUnk9C_ret *)GetUnk9C())->f4C);
    }
}

typedef struct T_fn_80191A08_p {
    u8 pad0[0x3C];
    void* f3C;
    u8 pad40[0x420];
    void* f460;
    u8 pad464[0x4];
    void* f468;
} T_fn_80191A08_p;

typedef struct T_fn_80191A08_NULL {
    u8 pad0[0x4C];
    void* f4C;
    u8 pad50[0x8];
    s32 f58;
} T_fn_80191A08_NULL;
void fn_80191A08(Obj804056D0 *arg0) {
M2C_UNK fn_803ABC60();
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_801C0CC0(void*);
s32 fn_801CD344(Arg801CD344,s32);
char *strcpy(char*,const char*);
void *fn_801CC8E8(void*,void*,const char*,s32);
void fn_801CCE20(void*,s32,s32);
s32 fn_800116AC(void);
M2C_UNK fn_8000ED4C(char*,...);
void *fn_8000D760(s32);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void*,void*);
void *fn_800AF588(void*,void*,void*);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void*,s32,void*);
void fn_800B4614(void*,s32,void*);
s32 fn_801BA7E0(void*,void*);
s32 fn_800120F4(void*);
s32 fn_801A16F8(s32,s32,s32);
s32 fn_801A0BFC(void*);
void fn_801B7C8C(s32);
void *fn_801C61A4(void*,s32);
void fn_801C65B4(void*);
s32 fn_801C65F4(void*);
s32 fn_801C113C(void*);
void *fn_801B3700(void*,void*,s32,s32);
void fn_801B3040(void*,s32,s32);
void fn_801C6608(void*);
void fn_801BFC14(s32);
void fn_801BE378(void*);
extern const char lbl_803C2240[];

extern T_lbl_8056FF94 *lbl_8056FF94;
Variant a,b;
s32 value,id;
u32 size0,size1;
T_fn_80191A08_obj *obj; S801B3040 *p; void *q, *end, *buf0, *buf1;
fn_803ABC60();
if(arg0->f48&3)return;
switch(arg0->f60) {
case 0:
if(!Actor_MotionRes((S_Actor_MotionRes_80191708 *)arg0->f4C, 6))fn_801C0CC0(arg0->f4C);
if(!(lbl_8056FF88->f4&0x20000000))return;
fn_800A6B68(&a,1,5);if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;if(&a.obj!=NULL){obj=(T_fn_80191A08_obj *)a.obj;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);}
if(value!=1 && !((T_lbl_8056FFBC *)lbl_8056FFBC)->f4C)return;
LoaderSetState191A08((StateHolder *)arg0,0x3D);
arg0->f60++;
case 1:
p=(S801B3040 *)arg0->f4C;
if(p->fAC&9){arg0->f60=8;return;}
if(StageHasPending193BB0(lbl_8056FFBC)){fn_801C0CC0(p);return;}
strcpy((char*)arg0+0x70,(const char*)fn_801CD344((Arg801CD344)((s32)p->f21C),2));
p=(S801B3040 *)fn_8001787C(0x58);
if(p)p=(S801B3040 *)fn_801CC8E8(p,arg0,lbl_803C2240,(s32)arg0+0x70);
arg0->f64=p;
if(!p)return;
id=fn_800116AC();fn_801CCE20(arg0->f64,id,0);
arg0->f60++;
case 2:
p=(S801B3040 *)arg0->f64;if(((u32)p->f4)&0x80000000)return;
arg0->f68=(Obj803EC830 *)((T_fn_80191A08_p *)p)->f3C;
arg0->f60++;
case 3:
arg0->f60++;
case 4:
end=fn_800BE474(arg0->f68,1);size0=((u32)end-(u32)fn_800BE474(arg0->f68,0)+15)&~15;
end=fn_800BE474(arg0->f68,2);size1=((u32)end-(u32)fn_800BE474(arg0->f68,1)+15)&~15;
buf0=lbl_8056FF94->f10;buf1=(u8*)buf0+size0;
if(size0+size1>lbl_8056FF94->f14)fn_8000ED4C((char*)lbl_803C2240+0xD,size0+size1);
fn_8037EDD0((s32)buf0,(s32)fn_800BE474(arg0->f68,0),size0);fn_8037EDD0((s32)buf1,(s32)fn_800BE474(arg0->f68,1),size1);
p=(S801B3040 *)fn_8000D760(0x7C);if(p)p=(S801B3040 *)fn_800AF588(p,buf0,fn_800BE474(arg0->f68,2));
((Obj80406E20 *)arg0->f4C)->f224 = (s32)p;
p=(S801B3040 *)fn_8001BB14(0x3C);if(p)p=(S801B3040 *)fn_8001E1F0(p,buf1);
((Obj80406E20 *)arg0->f4C)->f230 = (s32)p;
fn_8001FB40(((Obj80406E20 *)arg0->f4C)->f230,(s32)fn_800BE474(arg0->f68,3),0);
fn_800B43DC(((Obj80406808 *)arg0->f4C)->f21C,2,(void *)((Obj80406E20 *)arg0->f4C)->f224);
fn_800B4614(((Obj80406808 *)arg0->f4C)->f21C,2,(void *)((Obj80406E20 *)arg0->f4C)->f230);
arg0->f60++;
case 5:
if(!(((Obj80406808 *)arg0->f4C)->fAC&0x20) && fn_800BE474(arg0->f68,4)) {
p=(S801B3040 *)arg0->f4C;end=((T_fn_80191A08_p *)p)->f460;
if(end && (p->f54&1)) {
if(!fn_801BA7E0(end,fn_800BE474(arg0->f68,4)))return;
((T_fn_80191A08_end *)(void *)((Obj80406E20 *)arg0->f4C)->f460)->f4|=1;
}}
arg0->f60++;
case 6:
id=fn_800120F4((u8*)arg0+0x70);
if(id!=99999){
arg0->f6C=1;
fn_801A16F8((s32)(lbl_8056FF88 ? lbl_8056FF88->f9C : NULL),1,(s32)arg0+0x70);
((T_fn_80191A08_NULL *)(lbl_8056FF88 ? lbl_8056FF88->f9C : NULL))->f58=id;
}
arg0->f60++;
case 7:
if(fn_800BE474(arg0->f68,5) && arg0->f6C){
if(!fn_801A0BFC(((T_fn_80191A08_NULL *)(lbl_8056FF88 ? lbl_8056FF88->f9C : NULL))->f4C))return;
arg0->f6C=0;fn_8000ECA8(lbl_803C2240+0x46);
}
if(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f230,(s32)fn_800BE474(arg0->f68,3),0))return;
if(fn_800BE474(arg0->f68,4)){
end=(void *)((Obj80406E20 *)arg0->f4C)->f460;
if(end && !fn_801BA994(end,(s32)fn_800BE474(arg0->f68,4)))return;
}
if(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f224))return;
p=(S801B3040 *)arg0->f64;
if(p){LoaderDestroy191A08((Obj803DFE00V *)p);arg0->f64=0;}
arg0->f60++;
case 8:
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x08000000;
p=(S801B3040 *)arg0->f4C;LoaderNotify191A08((Obj80406E20V *)p,0x3E);
if(((Obj80406808 *)arg0->f4C)->fAC&0x20){arg0->f60=11;return;}
arg0->f60++;return;
case 9:
if(StageHasPending193BB0(lbl_8056FFBC)){fn_801C0CC0(arg0->f4C);return;}
p=(S801B3040 *)arg0->f4C;
if(p->fAC&9) {
((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,5,0,0,0,0.0f);
arg0->f60=12;return;
}
LoaderStart191A08((Obj80406E20V *)p);
fn_801B7C8C((s32)arg0->f4C);
if(fn_801C128C(arg0->f4C)){
p=(S801B3040 *)arg0->f4C;q=LoaderChild191A08((Obj80406E20V *)p);
((T_fn_80191A08_p *)p)->f468=q;
if(!q){q=fn_8001787C(0x294);if(q)q=fn_801C61A4(q,(s32)p);((T_fn_80191A08_p *)p)->f468=q;}
q=(void *)((Obj80406E20 *)arg0->f4C)->f468;if(q)fn_801C65B4(q);
}
arg0->f60++;
case 10:
if(fn_801C128C(arg0->f4C)){q=(void *)((Obj80406E20 *)arg0->f4C)->f468;if(q && !fn_801C65F4(q))return;}
arg0->f60++;
case 11:
fn_800A6B68(&b,1,5);if(b.type==0)value=b.value.i;else if(b.type==1)value=(s32)b.value.f;else value=0;if(&b.obj!=NULL){obj=(T_fn_80191A08_obj *)b.obj;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);}
if(value)LoaderSetState191A08((StateHolder *)arg0,0x1A);
if(Actor_IsOne(arg0->f4C)) {
q=Actor_SubResource((S_Actor_MotionRes_80191708 *)arg0->f4C, 0x37);
if(q) {p=(S801B3040 *)fn_801B3700(arg0->f4C,q,0x29CC,0);if(p)fn_801B3040(p,((Obj80406808 *)arg0->f4C)->f90,-1);}
}
if(fn_801C128C(arg0->f4C)){
p=(S801B3040 *)((void *)((Obj80406E20 *)arg0->f4C)->f468);
if(p){fn_801C6608(p);arg0->f60++;break;}
}
p=(S801B3040 *)arg0->f4C;
if(p->fAC&0x20)((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,0x18,0,0,0,0.0f);
else if(p->f54&1)((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,4,0,0,0,0.0f);
else fn_801BFC14((s32)p);
arg0->f60++;
break;
}
}

void fn_8019236C(void *arg0) {
 fn_801BE33C((s32)arg0);
 if (arg0) return;
}

s32 fn_80192398(Obj804056D0 *arg0) {
    return (arg0->f60 - 0xC) == 0;
}

M2C_UNK fn_801923AC(s32 arg0, s32 arg1) {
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

void fn_80192418(s32 arg0, s32 arg1) {
    M2C_UNK fn_801923AC(s32, s32);
    fn_801923AC(arg0 - 0x34, arg1);
}

static void fn_80197728(Obj804056D0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

void fn_801B7C8C(s32);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void memset(void *, s32, u32);
extern const char lbl_803C2BB0[];
M2C_UNK fn_801A0730(s32 arg0);

s32 fn_801A0BFC(void *arg0);

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8000ED4C(char *, ...);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * fn_801C61A4(void *arg0, s32 arg1);

void fn_801C65B4(void *arg0);

s32 fn_801C65F4(void *arg0);

void fn_801C6608(void *arg0);

/* data (moved from auto_data/data_804056D0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
void *lbl_804056D0[22] = {
    0, 0, &fn_801923AC, &fn_80191A08,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019236C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019183C, 0, 0,
    &fn_80192418, &fn_8019A3D0, &fn_800F0240, &fn_801919D8,
    &fn_80192398, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C2240[112] = "def+SLG/UNIT\000[Error][SLG][Boot] Resident file size so large.:0x%xbyte\000[SLG][Boot] Unit sound data is loaded.";

} /* extern "C" */
