/* Functions from 0x801A31F0 to 0x801A3E10, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#include "ActorSpawnVt.h"
#include "cls/Obj804063A8.h"
#include "cls/S801CE068.h"
#include "cls/S80362BB0.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S801A31F0: first parameter of fn_801A31F0 */
#define S801A31F0_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4; \
    s32 f8; \
    void *fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    f32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x30]; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    f32 f7C; \
    u8 p80[0x1C]; \
    s32 f9C; \
    u8 pA0[0x3C]; \
    s16 fDC; \
    s16 fDE; \
    u8 pE0[0x4]; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    f32 f104; \
    f32 f108;
typedef struct S801A31F0 { S801A31F0_MEMBERS } S801A31F0;
/* S801A3328: first parameter of fn_801A3328 */
#define S801A3328_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
typedef struct S801A3328 { S801A3328_MEMBERS } S801A3328;
/* S801A33A8: first parameter of fn_801A33A8; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S801A33A8_MEMBERS \
    u8 f0; \
    u8 p1[0x23]; \
    void *f24; \
    void *f28; \
    u8 p2C[0xB8]; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    u8 pF4[0x10]; \
    f32 f104; \
    f32 f108;
typedef struct S801A33A8 { S801A33A8_MEMBERS } S801A33A8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj804063A8_f1A8 Obj804063A8_f1A8;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_fn_801A31F0_arg2 T_fn_801A31F0_arg2;
typedef struct T_fn_801A31F0_arg1 T_fn_801A31F0_arg1;
typedef struct T_fn_801A365C_bounds T_fn_801A365C_bounds;
typedef struct T_fn_801A365C_audio T_fn_801A365C_audio;
typedef struct T_fn_801A39A0_tail T_fn_801A39A0_tail;
typedef struct T_fn_801A39A0_item T_fn_801A39A0_item;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj804063A8_f1A8_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    s32 f44; \
    s32 f48;
struct Obj804063A8_f1A8 { Obj804063A8_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x454]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_fn_801A31F0_arg2_MEMBERS \
    u8 p0[0x2B4]; \
    f32 f2B4;
struct T_fn_801A31F0_arg2 { T_fn_801A31F0_arg2_MEMBERS };
#define T_fn_801A31F0_arg1_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801A31F0_arg1 { T_fn_801A31F0_arg1_MEMBERS };
#define T_fn_801A365C_bounds_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    f32 f20;
struct T_fn_801A365C_bounds { T_fn_801A365C_bounds_MEMBERS };
#define T_fn_801A365C_audio_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801A365C_audio { T_fn_801A365C_audio_MEMBERS };
#define T_fn_801A39A0_tail_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_801A39A0_tail { T_fn_801A39A0_tail_MEMBERS };
#define T_fn_801A39A0_item_MEMBERS \
    u8 f0; \
    u8 p1[0x7]; \
    s32 f8; \
    u8 pC[0x18]; \
    void *f24;
struct T_fn_801A39A0_item { T_fn_801A39A0_item_MEMBERS };
/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_80362BB0(s32);

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[4]; } V4Words; /* struct V4 as words: C++ would copy it member by member */

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))fn_803A1240)(a, b); }

M2C_UNK fn_80175CB0(s32, u8 *, s32);
s32 fn_801BDD0C();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

Ret801C8D28 fn_801C8D28(void *);

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_80175CA0(s32, void *, s32, s32);

M2C_UNK fn_8039E270(void *, s32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8036298C(s32,void*);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019B1C4(void);

void fn_8019B20C(void);

void fn_8019B254(void);

extern const char lbl_803C2BB0[];

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_801A31F0(void *arg0,void *arg1,void *arg2,void *arg3) {
void fn_80174E00(void*,s32);
void fn_801CE068(void*,s32);
void fn_8039E5C8(void*,void*,void*);

s32 id;
s16 shortId;
f32 radius;
s32 h,g,f,e,d,c,b,a;
void fn_8006063C(void*,void*);
fn_80174E00((u8*)arg0+0x5C,0);
((S801A31F0 *)arg0)->f0=0;
((S801A31F0 *)arg0)->f24=0;
((S801A31F0 *)arg0)->f28=0;
((S801A31F0 *)arg0)->f108=0.0f;
fn_801CE068(arg3,(s32)((u8*)arg0+0x2C));
((S801A31F0 *)arg0)->f8=0;
((S801A31F0 *)arg0)->fC=(u8*)arg0+0x2C;
((S801A31F0 *)arg0)->f4=0;
((S801A31F0 *)arg0)->f10=0;
((S801A31F0 *)arg0)->f14=0;
((S801A31F0 *)arg0)->f18=0;
((S801A31F0 *)arg0)->f1C=1.0f;
((S801A31F0 *)arg0)->f20=3;
fn_8039E5C8((u8*)arg0+0xE4,(u8*)arg0+0x2C,(u8*)arg2+0x294);
fn_8039E5C8((u8*)arg0+0xF4,(u8*)arg0+0x2C,(u8*)arg2+0x2A4);
radius=((T_fn_801A31F0_arg2 *)arg2)->f2B4*((S801CE068 *)arg3)->f28;
((S801A31F0 *)arg0)->f104=radius;
a=((S801A31F0 *)arg0)->fE4;
b=((S801A31F0 *)arg0)->fE8;
c=((S801A31F0 *)arg0)->fEC;
d=((S801A31F0 *)arg0)->fF0;
e=((S801A31F0 *)arg0)->fF4;
f=((S801A31F0 *)arg0)->fF8;
g=((S801A31F0 *)arg0)->fFC;
h=((S801A31F0 *)arg0)->f100;
((S801A31F0 *)arg0)->f5C=a;
((S801A31F0 *)arg0)->f60=b;
((S801A31F0 *)arg0)->f64=c;
((S801A31F0 *)arg0)->f68=d;
((S801A31F0 *)arg0)->f6C=e;
((S801A31F0 *)arg0)->f70=f;
((S801A31F0 *)arg0)->f74=g;
((S801A31F0 *)arg0)->f78=h;
((S801A31F0 *)arg0)->f7C=radius;
((S801A31F0 *)arg0)->f9C=1;
fn_8006063C((u8*)arg0+0xA8,(u8*)arg0+0x5C);
id=((T_fn_801A31F0_arg1 *)arg1)->f90;
((S801A31F0 *)arg0)->fDE=id;
((S801A31F0 *)arg0)->fDC=id;
shortId=id;
if(shortId<0) ((S801A31F0 *)arg0)->fDE=shortId;
return arg0;
}
#pragma global_optimizer reset
M2C_UNK fn_80174E6C(void *, s32);
void *fn_801A3328(void *arg0, s32 arg1) {
    Obj80406E20V *child;

    if (arg0 != NULL) {
        child = (Obj80406E20V *)((S801A3328 *)arg0)->f24;
        if (child != NULL) {
            child->m803ABC68();
            ((S801A3328 *)arg0)->f24 = NULL;
        }
        fn_80174E6C((u8 *) arg0 + 0x5C, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);
M2C_UNK fn_8036AEF4(void *, s32);
M2C_UNK fn_8036AF20(void *, s32);
s32 fn_801A33A8(void *arg0, void *arg1) {
    void *var_r3;

    var_r3 = fn_8000D760(0x150);
    if (var_r3 != NULL) {
        var_r3 = fn_8036A790(var_r3);
    }
    ((S801A33A8 *)arg0)->f24 = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_8036AE90(var_r3, ((Obj804063A8_f1A8 *)arg1)->f40);
    fn_8036AEF4(((S801A33A8 *)arg0)->f24, ((Obj804063A8_f1A8 *)arg1)->f48);
    fn_8036AF20(((S801A33A8 *)arg0)->f24, ((Obj804063A8_f1A8 *)arg1)->f44);
    ((S801A33A8 *)arg0)->f0 |= 1;
    return 1;
}

void fn_801A3434(u8 *arg0) {
    Obj80406E20V *child;

    child = (Obj80406E20V *)((S801A33A8 *)arg0)->f24;
    if (child != NULL) {
        child->m803ABC68();
        ((S801A33A8 *)arg0)->f24 = NULL;
    }
    ((S801A33A8 *)arg0)->f0 = (((S801A33A8 *)arg0)->f0 & 0xFE) | 2;
}

#include "Actor801A3E10.h"
void *fn_8000D7B8(s32);

struct Param801A3494 { u8 pad[0x4C]; u32 count; u8 *entries; };
struct Actor801A3494 : Actor801A3E10 {
    void **mItems;
    u32 mCount;
    Actor801A3494(s32 arg1, s32 arg2, s32 arg3, const Param801A3494 & arg4);
    virtual void v00();
};
Actor801A3494::Actor801A3494(s32 arg1, s32 arg2, s32 arg3, const Param801A3494 & arg4)
    : Actor801A3E10(arg1, arg2, arg3, (void *)&arg4)  {
    u32 i;
    void *obj;
    M2C_FIELD(this, u32 *, 0) = 0x544E554D;
    mItems = 0;
    mCount = arg4. count;
    mItems = (void **)fn_8000D7B8(mCount * 4);
    if (mItems != NULL) {
        fn_8037EEDC(mItems, 0, mCount * 4);
        for (i = 0; i < mCount; i++) {
            obj = fn_8000D760(0x10C);
            if (obj != NULL) obj = fn_801A31F0(obj, this, M2C_FIELD(this, void **, 0x238), arg4 . entries + i * 0x30);
            mItems[i] = obj;
            if (mItems[i] == NULL) goto fail;
        }
        return;
    }
fail:
    M2C_FIELD(this, u32 *, 4) |= 0x40000000;
}

M2C_UNK fn_8000D82C(void *);
void fn_801A47CC(void *);
void fn_801A3594(Obj804063A8 *arg0) {
    s32 zero;
    u32 i;

    ((Obj80406E20V *) arg0)->m801C01AC();
    zero = 0;
    if (arg0->f4CC != NULL) {
        for (i = 0; i < arg0->f4D0; i++) {
            if (arg0->f4CC[i] != NULL) {
                fn_801A3328(arg0->f4CC[i], 1);
                ((s32 *)arg0->f4CC)[i] = zero;
            }
        }
        if (arg0->f4CC != NULL) {
            fn_8000D82C(arg0->f4CC);
            arg0->f4CC = (void **)NULL;
        }
    }
    arg0->f4D0 = 0;
    fn_801A47CC(arg0);
}

f32 fn_80377D60(s32,s32,void*,void*);
void fn_801B3054(void*,s32,s32);
void fn_801A365C(Obj804063A8 *arg0) {

extern void *lbl_8056FFC8;
struct V4 player[2], trigger[2];
struct V4 tempPlayer,tempTrigger;
void *actor;
u8 *bounds;
s32 offset;
u32 i;
u8 *item;
f32 dt;
void *created,*audio;
fn_803ABC68();
if(arg0->f4&0x40000000) return;
if(!(arg0->f54&0x20000)) return;
actor=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(!actor) return;
fn_801C8D28(actor);
bounds=(u8*)actor+0x244;
player[0].x=((T_fn_801A365C_bounds *)bounds)->f0;
player[0].y=((T_fn_801A365C_bounds *)bounds)->f4;
player[0].z=((T_fn_801A365C_bounds *)bounds)->f8;
player[0].w=((T_fn_801A365C_bounds *)bounds)->fC;
*(V4Words *)&tempPlayer=V4_Sub((struct V4*)(bounds+16),bounds);
V4_CopyFloats(&player[1],&tempPlayer);
if(!((ActorSpawnVt*)arg0)->v25()) return;
if(arg0->f454!=((T_lbl_8056FFBC_f68 *)actor)->f454) return;
for(i=0,offset=0;i<arg0->f4D0;offset+=4,i++) {
item=M2C_FIELD(arg0->f4CC,u8**,offset);
if(item[0]&2) continue;
if(item[0]&1) {
if(fn_801B3688(arg0,i)) {Actor_fn_801B3A84(arg0,i);fn_801A3434(item);}
continue;
}
trigger[0].x=((S801A33A8 *)item)->fE4;
trigger[0].y=((S801A33A8 *)item)->fE8;
trigger[0].z=((S801A33A8 *)item)->fEC;
trigger[0].w=((S801A33A8 *)item)->fF0;
*(V4Words *)&tempTrigger=V4_Sub((struct V4*)(item+0xf4),item+0xe4);
V4_CopyFloats(&trigger[1],&tempTrigger);
if(fn_80377D60(0,0,player,trigger)-(((T_fn_801A365C_bounds *)bounds)->f20+((S801A33A8 *)item)->f104)>2.0f) {
((S801A33A8 *)item)->f108 = 0.0f;
} else if(((S801A33A8 *)item)->f108<5.0f) {
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ed00000)==0x0ed00000) dt=0.0f;
else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
((S801A33A8 *)item)->f108+=dt;
} else if(fn_801A33A8(item,arg0->f1A8)) {
fn_80175CB0(((T_lbl_8056FFBC *)lbl_8056FFBC)->f60,item+0x5c,0);
created=fn_801B3780(arg0,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,0x1b,i,0);
((S801A33A8 *)item)->f28 = created;
if(created) {
fn_8039E270((u8*)created+0x114,(s32)(item+0x2c));
((S801B3040 *)created)->fE8|=2;
fn_801B3054(((S801A33A8 *)item)->f28,(s32)((S801A33A8 *)item)->f24,-1);
}
if(lbl_8056FF88) audio=((T_lbl_8056FF88 *)lbl_8056FF88)->f9C;else audio=0;
fn_801A0C20(((T_fn_801A365C_audio *)audio)->f48,0x1f,0,1,-1,0.0f);
}
}
}

void fn_801A39A0(Obj804063A8 *arg0) {
M2C_UNK fn_8001A974(s32);
void fn_8019B1C4(void);
void fn_8019B20C(void);
void fn_8019B254(void);
M2C_UNK fn_8035E06C(s32,s32,s32);
s32 fn_80362980(s32);
M2C_UNK fn_8036298C(s32,void *);
M2C_UNK fn_80362BB0(s32);
void fn_8036B730(void *);
M2C_UNK fn_8036B878(s32,void *);
M2C_UNK fn_8039E28C(s32);
extern s32 lbl_8056F518;
extern s32 lbl_8056FF78;
extern s32 lbl_805709A0;
void *head,*tail;
s32 special;
T_fn_801A39A0_item *item;
u32 i;
void *node;
s32 ctx;
T_fn_801A39A0_item *p;
fn_8039E28C(fn_80362980(lbl_805709A0));
special=0;head=0;tail=0;
for(i=0;i<arg0->f4D0;i++) {
p=(T_fn_801A39A0_item *)arg0->f4CC[i];
p->f8=0;
node=(u8*)p+4;
if(!(p->f0&2)) {
if(p->f0&1) special=1;
else {
if(!head) head=node;
if(tail) ((T_fn_801A39A0_tail *)tail)->f4=node;
tail=node;
}
}
}
if(head) {
fn_8019B1C4();fn_8019B254();
if(lbl_8056FF78) {lbl_8056F518=0;fn_8001A974(lbl_8056FF78);}
fn_8036B878((s32)arg0->f1A8,head);
fn_8019B20C();
}
if(special) {
ctx=lbl_805709A0;
fn_80362BB0(ctx);
fn_8035E06C((s32)((S80362BB0 *)ctx)->f120,-1,0x800000);
for(i=0;i<arg0->f4D0;i++) {
item=(T_fn_801A39A0_item *)arg0->f4CC[i];
if(item->f0&1) {
fn_8036298C(lbl_805709A0,(u8*)item+0x2c);
fn_8036B730(item->f24);
}
}
}
}

void fn_801A3B08(Obj804063A8 *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r30;
    u32 i;
    u8 *entry;

    temp_r30 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
    if (temp_r30 != 0 && !(arg0->fB4 & 1)) {
        for (i = 0; i < arg0->f4D0; i++) {
            entry = ((u8 **)arg0->f4CC)[i];
            if (!(*entry & 1) && !(*entry & 2)) {
                fn_80175CA0(temp_r30, entry + 0x5C, 0, (s32)arg0->f454);
            }
        }
        arg0->fB4 |= 0x21;
    }
}

void fn_801A3BC0(Obj804063A8 *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r30;
    u32 i;

    temp_r30 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
    if (temp_r30 != 0 && (arg0->fB4 & 1)) {
        for (i = 0; i < arg0->f4D0; i++) {
            fn_80175CB0(temp_r30, ((u8 **)arg0->f4CC)[i] + 0x5C, 0);
        }
        arg0->fB4 &= ~0x21;
    }
}

s32 fn_801BD9DC(void *, u8 *);
s32 fn_801A3C64(Obj804063A8 *arg0, u8 *arg1) {
    s32 base;
    u8 *dst;
    u32 i;

    base = fn_801BD9DC(arg0, arg1);
    dst = arg1 + base;
    for (i = 0; i < arg0->f4D0; i++) {
        *dst++ = *((u8 **)arg0->f4CC)[i];
    }
    return (base + arg0->f4D0 + 0xF) & ~0xF;
}

s32 fn_801A3CE0(Obj804063A8 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 temp_r3;
    s32 var_r30;
    u8 *var_r29;
    u32 var_r28;
    u8 *temp_r27;
    u8 temp_r3_2;

    temp_r3 = fn_801BDD0C();
    var_r29 = (u8 *) arg1 + temp_r3;
    for (var_r28 = 0, var_r30 = 0; var_r28 < arg0->f4D0; var_r30 += 4, var_r28++, var_r29++) {
        temp_r27 = *(u8 **) ((u8 *)arg0->f4CC + var_r30);
        *temp_r27 = *var_r29;
        temp_r3_2 = *temp_r27;
        if ((temp_r3_2 & 2) || (temp_r3_2 & 1)) {
            fn_801A3434(temp_r27);
            if (arg0->fB4 & 1) {
                fn_80175CB0(((T_lbl_8056FFBC *)lbl_8056FFBC)->f60, temp_r27 + 0x5C, 0);
            }
        }
    }
    return (temp_r3 + arg0->f4D0 + 0xF) & 0xFFFFFFF0;
}

s32 fn_801A3D90(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_801A3E08(s32 arg0, s32 arg1) {
    s32 fn_801A3D90(void *, s32);
    fn_801A3D90((char *) arg0 - 0x34, arg1);
}

void fn_801A54E8(void);

void fn_801A54EC(void *arg0);

void fn_801A5624(void *arg0);

void fn_801A5778(void *arg0);

void fn_801A57C0(void);

void fn_801A57C4(void *arg0);

s32 fn_801A789C(void *arg0);

s32 fn_801A78F0(void *arg0);

s32 fn_801A7A0C(void *arg0);

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A7C78(void *arg0);

s32 fn_801A7E28(void *arg0, void *arg1);

s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A82DC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);

s32 fn_801A8578(void *arg0);

s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8D50(void *arg0);

s32 fn_801A8DE0(void *arg0, s32 arg1);

void * fn_801A8EBC(s32 selfArg);

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B7410(void *arg0);

s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);

Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);

void fn_801BC388(void *arg0, s32 arg1);

s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801BE0F0(void *arg0, s32 arg1);

void fn_801BF250(void *arg0);

void fn_801BFB38(void *arg0);

void fn_801C0258(void *arg0);

s32 fn_801C03C4(void *arg0);

extern s32 lbl_8056FF6C;

void fn_801CE068(void *arg0, s32 arg1);

extern void fn_800F02E4();
extern void fn_800F02EC();
extern void fn_800F02F4();
extern void fn_800F0310();
extern void fn_800F0470();
extern void fn_800F0478();
extern void fn_800F054C();
extern void fn_800F0554();
extern void fn_800F055C();
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804063A8[58] = {
    0, 0, &fn_801A3D90, &fn_801A54E8,
    &fn_801A54EC, &fn_801A365C, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A3594, 0, 0,
    &fn_801A3E08, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801A39A0, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801A3B08, &fn_801A3BC0,
    &fn_801C0258, &fn_801A3C64, &fn_801A3CE0, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x804063A8 size 0xE8 */

} /* extern "C" */
