/* Functions from 0x80195064 to 0x80195B7C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406808.h"
#include "cls/Obj803EC338.h"
#include "cls/Obj80406E20.h"
#include "cls/S8019C7D0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80406E20_f1A8: object pointed to by Obj80406E20.f1A8 (pointee struct, s52) */
#define Obj80406E20_f1A8_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    u8 p50[0x78]; \
    s32 fC8;
typedef struct Obj80406E20_f1A8 { Obj80406E20_f1A8_MEMBERS } Obj80406E20_f1A8;
/* Obj80405A60: vtable lbl_80405A60 (auto/text_80195064.c); ctor/dtor fn_80195064 */
#define Obj80405A60_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    Obj80406E20 *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    f32 f64; \
    void *f68; \
    s32 f6C; \
    s32 f70; \
    void *f74;
typedef struct Obj80405A60 { Obj80405A60_MEMBERS } Obj80405A60;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f68_f54 T_lbl_8056FFBC_f68_f54;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x20]; \
    s32 f8C;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x54]; \
    struct T_lbl_8056FFBC_f68_f54 *f54; \
    u8 p58[0x3FC]; \
    s32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f68_f54_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_lbl_8056FFBC_f68_f54 { T_lbl_8056FFBC_f68_f54_MEMBERS };

typedef void Ret801C8D28;
typedef void Ret801C3E70;

s32 fn_8019F284(void *, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

void *fn_8001787C(s32);
void *fn_8014796C(void *,void *);
void *fn_80166244(s32);
void fn_80147AE4(void *,s32,s32,s32);
M2C_UNK fn_8001AEA4(void *,s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();

Ret801C8D28 fn_801C8D28(void *);

static inline void ActorCommand951B4(void *p,s32 command) { ((Obj80406E20V*)p)->m8019A3D0(command); } 
static inline void ActorFinish951B4(void *p) { ((Obj80406E20V*)p)->m801B7410(); } 


void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

M2C_UNK fn_8039E270(void *, s32);

void fn_801BE33C();

s32 fn_80184268(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A2E48(void *, const char *, s32, f32);

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80195100(Obj80405A60 *arg0);
void fn_8019519C(Obj80405A60 *arg0);
void fn_801951B4(Obj80405A60 *arg0);
void fn_801958C4(Obj80405A60 *arg0);
M2C_UNK fn_80195B08(void *arg0, s32 arg1);
void fn_80195B74(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405A60[22] = {
    0, 0, &fn_80195B08, &fn_801951B4,
    &fn_803ABC64, &fn_801958C4, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80195100, 0, 0,
    &fn_80195B74, &fn_8019A3D0, &fn_800F0240, &fn_8019519C,
    &fn_800F02DC, 0
};  /* 0x80405A60 size 0x58 */

typedef struct T_fn_80195064_arg3 {
    u8 pad0[0x454];
    u32 f454;
} T_fn_80195064_arg3;
void *fn_80195064(Obj80405A60 *arg0, s32 arg1, s32 arg2, T_fn_80195064_arg3 *arg3) {
    M2C_UNK fn_801BE204();

    fn_801BE204();
    arg0->f10 = lbl_80405A60;
    arg0->f34 = &lbl_80405A60[14];
    arg0->f0 = 0x454D4548;
    arg0->f60 = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = arg3;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    if (arg3->f454 != (u32)arg0->f4C->f454) {
        arg0->f4 |= 2;
    }
    return arg0;
}

M2C_UNK fn_8000D810(void *);
typedef struct T_fn_80195100_p {
    u8 pad0[0x6C];
    union { Obj80406E20V * f6C; s32 f6C_s32; };
} T_fn_80195100_p;
void fn_80195100(Obj80405A60 *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        if (((T_fn_80195100_p *)p)->f6C != NULL) {
            ((T_fn_80195100_p *)p)->f6C->m800074F8();
            ((T_fn_80195100_p *)p)->f6C_s32 = zero;
        }
        p += 4;
    }
    if (arg0->f74 != NULL) {
        fn_8000D810(arg0->f74);
        arg0->f74 = 0;
    }
    fn_801BE2D0(arg0);
}
void fn_8019519C(Obj80405A60 *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x4F);
}

typedef struct T_fn_801951B4_p {
    u8 pad0[0xA4];
    u32 fA4;
    u8 padA8[0x14];
    f32 fBC;
    u8 padC0[0x8];
    f32 fC8;
    u8 padCC[0x28];
    s32 fF4;
    s32 fF8;
    u8 padFC[0x378];
    f32 f474;
    f32 f478;
    f32 f47C;
    f32 f480;
    s32 f484;
    s32 f488;
    s32 f48C;
    s32 f490;
} T_fn_801951B4_p;

typedef struct T_lbl_8056FF88 {
    struct T_fn_801951B4_f0 *f0;
} T_lbl_8056FF88;

typedef struct T_fn_801951B4_f98 {
    u8 pad0[0x64];
    s32 f64;
} T_fn_801951B4_f98;
typedef struct T_fn_801951B4_f0 {
    u8 pad0[0x7C];
    void * f7C;
    u8 pad80[0xC];
    void * f8C;
} T_fn_801951B4_f0;
void fn_801951B4(Obj80405A60 *arg0) {
s32 fn_801661D0(s32);void *fn_8000D760(s32);void *fn_800B071C(void*,s32);
void fn_8019E74C(void*,s32);void fn_8019E6A8(void*);void fn_80195970(Obj80405A60 *,u32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);s32 fn_801CD5D4(void);s32 fn_801A2E48(void*,const char*,s32,f32);
s32 fn_8036AF70(s32);void fn_80195B00(Obj80405A60 *);s32 fn_801C113C(void*);
void fn_801C410C(void*,s32,s32,s32);void fn_8019FC44(s32,s32,f32);
s32 fn_801B46F8(void*,void*);void fn_8019C7D0(void*,s32,s32);
void fn_801CAC58(void*);void fn_801CBE8C(void*);Ret801C8D28 fn_801C8D28(void*);
void fn_8016FB80(s32);void fn_8016F954(s32);void fn_8016F840(void*,s32);
s32 fn_80168D2C(s32);s32 fn_80184268(void*,s32,s32);Ret801C3E70 fn_801C3E70(void*);void fn_801B8538(void*);
extern s32 lbl_8056FFB0;
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern T_lbl_8056FFC8 *lbl_8056FFC8;
extern T_lbl_8056FF30 *lbl_8056FF30;

M2C_UNK fn_803ABC60(); void fn_801BE378(void*);
s32 params[6];s32 value,cond,index;void *p,*other,*mgr;f32 frame,limit,step;
fn_803ABC60();
if(arg0->f48&3)return;
if(arg0->f60==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f60==1)goto state1;
if(arg0->f60==2)goto state2;
if(arg0->f60==3)goto state3;
if(arg0->f60==4)goto state4;
if(arg0->f60==5)goto state5;
if(arg0->f60==6)goto state6;
return;
{
state0:
{
if(!fn_801661D0(5)){((void (*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,6,0,0,0,0.0f);return;}
p=fn_80166244(5);
if(!((Obj803EC338 *)p)->f54 || !((Obj803EC338 *)p)->f58) value=0;else value=**(s32**)((u8*)p+0x54);
p=fn_8000D760(8);if(p)p=fn_800B071C(p,value);
arg0->f74=p;if(!p)return;
index=((Obj80406808 *)arg0->f68)->f94-1;
params[0]=1;params[1]=(s32)p;params[2]=index;*(f32*)&params[3]=0.0f;params[4]=1;params[5]=0;
fn_8019E74C((void*)lbl_8056FFB0,(s32)params);
ActorCommand951B4(arg0->f4C,75);
arg0->f60=1;return;
}
state1:
p=(void*)lbl_8056FFB0;cond=p?((Obj803EC338 *)p)->f4&0x08000000:0;
if(!cond)return;
if(p)fn_8019E6A8(p);
fn_80195970(arg0,1);fn_801B1148((s32)arg0->f4C,71,0,-1);
ActorCommand951B4(arg0->f4C,76);
lbl_8056FFBC->f8C=1;
mgr=(lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->fA8:0);fn_801A2E48(mgr,(const char*)fn_801CD5D4(),0,0.0f);
arg0->f60++;
state2:
frame=((f32(*)(void*))fn_8036AF70)((void *)arg0->f4C->f1A8);
limit=((Obj80406E20_f1A8 *)arg0->f4C->f1A8)->f4C;if((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)step=0.0f;else step=lbl_8056FFC8->f50;
if(frame-15.0f*step>limit)return;
fn_80195B00(arg0);
other=lbl_8056FFBC->f68;value=fn_801C113C(arg0->f68);
cond=fn_801C113C(other);if(cond!=value) {
fn_801C410C((lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f88:0),((Obj80406808 *)arg0->f68)->f90,lbl_8056FFBC->f68->f454,0);
arg0->f4|=1;arg0->f68=0;
}
fn_8019FC44(-1,1,30.0f);arg0->f64=30.0f;arg0->f60++;
state3:
if(arg0->f64>0.0f) {step=((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:lbl_8056FFC8->f50; arg0->f64-=step; return;}
if((arg0->f4&1) && !arg0->f68)return;
fn_8019FC44(0,1,0.0f);
((Obj80406808 *)arg0->f68)->fB0|=1;ActorCommand951B4(arg0->f4C,77);
fn_801B46F8(arg0->f68,arg0->f4C);
if(arg0->f4&2) {fn_801C16CC((Obj80406E20V *)arg0->f68, arg0->f4C->f454);fn_8019C7D0(lbl_8056FF88,arg0->f4C->f454,0);}
p=arg0->f68;
((T_fn_801951B4_p *)p)->fBC=((T_fn_801951B4_p *)p)->f474;
((Obj803EC338 *)p)->fC0=((T_fn_801951B4_p *)p)->f478;
((Obj803EC338 *)p)->fC4=((T_fn_801951B4_p *)p)->f47C;
((T_fn_801951B4_p *)p)->fC8=((T_fn_801951B4_p *)p)->f480;
((T_fn_801951B4_p *)p)->fA4|=0x02000000;((Obj803EC338 *)p)->fB0|=0x40;
p=arg0->f68;
((Obj803EC338 *)p)->fEC=((T_fn_801951B4_p *)p)->f484;
((Obj803EC338 *)p)->fF0=((T_fn_801951B4_p *)p)->f488;
((T_fn_801951B4_p *)p)->fF4=((T_fn_801951B4_p *)p)->f48C;
((T_fn_801951B4_p *)p)->fF8=((T_fn_801951B4_p *)p)->f490;
((T_fn_801951B4_p *)p)->fA4|=0x02000000;((Obj803EC338 *)p)->fB0|=0x40;
fn_801CAC58(arg0->f68);fn_801CBE8C(arg0->f68);fn_801C8D28(arg0->f68);
arg0->f64=30.0f;fn_801B1148((s32)arg0->f4C,9,0,-1);arg0->f4C->fB0|=0x08000000;
fn_8016FB80(2);fn_8016F954(((Obj80406808 *)arg0->f68)->f90);
value=((Obj80406808 *)arg0->f68)->fF0;if(lbl_8056FF30)lbl_8056FF30->f70=value;
fn_8016F840((lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f8C:0),0);ActorCommand951B4(arg0->f4C,78);
lbl_8056FFBC->f8C=0;fn_80195970(arg0,0);arg0->f60++;return;
state4:
p=(lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f8C:0);other=(lbl_8056FF88?((T_lbl_8056FF88 *)(&lbl_8056FF88))->f0->f8C:0);
fn_8016F840(p,((T_lbl_8056FFBC_f68 *)other)->f54->f4);
if(arg0->f64>0.0f) {step=((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:lbl_8056FFC8->f50; arg0->f64-=step; return;}
((Obj80406808 *)arg0->f68)->fB0&=~1;arg0->f64=10.0f;arg0->f60++;
state5:
p=(lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f8C:0);other=(lbl_8056FF88?((T_lbl_8056FF88 *)(&lbl_8056FF88))->f0->f8C:0);
fn_8016F840(p,((T_lbl_8056FFBC_f68 *)other)->f54->f4);
if(arg0->f64>0.0f) {step=((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:lbl_8056FFC8->f50; arg0->f64-=step; return;}
mgr=(lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f98:0);fn_80184268(mgr,fn_80168D2C((s32)(lbl_8056FF88?((T_lbl_8056FF88 *)(&lbl_8056FF88))->f0->f7C:0)),0);arg0->f60++;
state6:
if(((T_fn_801951B4_f98 *)(lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f98:0))->f64!=0)return;
fn_8016FB80(1);fn_801C3E70((lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f88:0));fn_801B8538(arg0->f4C);
ActorFinish951B4(arg0->f4C);
((void (*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,6,0,0,0,0.0f);return;
}
}
typedef struct T_fn_801958C4_NULL {
    u8 pad0[0x9C];
    s32 f9C;
} T_fn_801958C4_NULL;
void fn_801958C4(Obj80405A60 *arg0) {
    M2C_UNK fn_803ABC68();
    s32 fn_801C4220(void *arg0);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FF88;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    Obj80406E20 *p;

    fn_803ABC68();
    if ((arg0->f48 & 3) == 0 && arg0->f60 == 3
        && (arg0->f4 & 1) != 0) {
        if (fn_801C4220(lbl_8056FF88 != NULL ? ((S8019C7D0 *)lbl_8056FF88)->f88 : NULL) != 0) {
            p = (Obj80406E20 *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64,
                            ((T_fn_801958C4_NULL *)(lbl_8056FF88 != NULL ? ((S8019C7D0 *)lbl_8056FF88)->f88 : NULL))->f9C);
            arg0->f68 = p;
            p->fB0 |= 1;
        }
    }
}

typedef struct T_fn_80195970_deref_slot {
    u8 pad0[0x18];
    u32 f18;
    u8 pad1C[0x18];
    void* f34;
} T_fn_80195970_deref_slot;
void fn_80195970(Obj80405A60 *arg0, u32 arg1) {
 void **slot;
 void *manager;
 s32 kind;
 void *obj;
 s32 value;
 switch(arg1) {
 case 0: { BOOL check=Actor_IsZero(arg0->f68); kind=3; if(check) kind=1; break; }
 case 1: { BOOL check=Actor_IsOne(arg0->f4C); if(check) return; kind=4; break; }
 default: return;
 }
 manager=fn_80166244(5);
 slot=(void**)((u8*)arg0+0x6C)+arg1;
 if(*slot) { ((Obj80406E20V*)*slot)->m800074F8(); *slot=0; }
 obj=fn_8001787C(0x4C);
 if(obj) obj=fn_8014796C(obj,arg0);
 *slot=obj;
 if(!(s32 *)((Obj803EC338 *)manager)->f4C||!((Obj803EC338 *)manager)->f50) value=0;
 else value=*(s32 *)((Obj803EC338 *)manager)->f4C;
 fn_80147AE4(*slot,value,kind,0);
 ((T_fn_80195970_deref_slot *)(*slot))->f18&=0xF10F7FFF;
 switch(arg1) {
 case 0:
 obj=arg0->f68; fn_801C8D28(obj);
 fn_8039E270((u8*)((T_fn_80195970_deref_slot *)(*slot))->f34+0x10,(s32)((u8*)obj+0x150)); break;
 case 1:
 obj=arg0->f4C; fn_801C8D28(obj);
 fn_8039E270((u8*)((T_fn_80195970_deref_slot *)(*slot))->f34+0x10,(s32)((u8*)obj+0x150));
 fn_8001AEA4(((T_fn_80195970_deref_slot *)(*slot))->f34,arg0->f4C->f1A8); break;
 }
}

void fn_80195B00(Obj80405A60 *arg0) {
    M2C_UNK fn_801BE754(s32);
    fn_801BE754((s32)arg0->f68);
}

M2C_UNK fn_80195B08(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80195B74(s32 arg0) {
    M2C_UNK fn_80195B08(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80195B08)(arg0 - 0x34);
}

static void fn_80197728(Obj80405A60 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

void fn_8019E6A8(void *arg0);

void fn_8019E74C(void *arg0, s32 arg1);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

extern const char lbl_803C2BB0[];

Ret801C3E70 fn_801C3E70(void *);

void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801C4220(void *arg0);

void fn_801CAC58(void *arg0);

s32 fn_801CD5D4(void);

} /* extern "C" */
