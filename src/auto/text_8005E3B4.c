/* Functions from 0x8005E3B4 to 0x8005E9F0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8005E8CC_1_0 { u8 p0[0x4]; f32 *f4; } Vfn_8005E8CC_1_0;
typedef struct Vfn_8005E8CC_0 { void *f0; } Vfn_8005E8CC_0;
typedef struct Vfn_8005E5E8_0 { void*f0; } Vfn_8005E5E8_0;
/* Obj803E6EF8: vtable lbl_803E6EF8 (auto/text_8005E3B4.c); ctor/dtor fn_8005E3B4; alloc size 0xA0 */
#define Obj803E6EF8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    u32 f14; \
    u8 p18[0x14]; \
    void *f2C; \
    u8 p30[0x2C]; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    u8 p6C[0x30]; \
    s32 f9C;
typedef struct Obj803E6EF8 { Obj803E6EF8_MEMBERS } Obj803E6EF8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6EF8_f2C Obj803E6EF8_f2C;
typedef struct T_fn_8005E3B4_data T_fn_8005E3B4_data;
typedef struct T_fn_8005E5E8_table T_fn_8005E5E8_table;
typedef struct T_fn_8005E5E8_node T_fn_8005E5E8_node;
typedef struct T_fn_8005E8CC_p T_fn_8005E8CC_p;
typedef struct T_8005E3B4_5 T_8005E3B4_5;
typedef struct T_8005E3B4_6 T_8005E3B4_6;
#define Obj803E6EF8_f2C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803E6EF8_f2C { Obj803E6EF8_f2C_MEMBERS };
#define T_fn_8005E3B4_data_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8005E3B4_data { T_fn_8005E3B4_data_MEMBERS };
#define T_fn_8005E5E8_table_MEMBERS \
    u32 f0; \
    void *f4;
struct T_fn_8005E5E8_table { T_fn_8005E5E8_table_MEMBERS };
#define T_fn_8005E5E8_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8005E5E8_node { T_fn_8005E5E8_node_MEMBERS };
#define T_fn_8005E8CC_p_MEMBERS \
    u32 f0; \
    void *f4;
struct T_fn_8005E8CC_p { T_fn_8005E8CC_p_MEMBERS };
#define T_8005E3B4_5_MEMBERS \
    struct T_fn_8005E5E8_table *f0;
struct T_8005E3B4_5 { T_8005E3B4_5_MEMBERS };
#define T_8005E3B4_6_MEMBERS \
    struct T_fn_8005E8CC_p *f0; \
    u8 p4[0x8]; \
    u32 fC;
struct T_8005E3B4_6 { T_8005E3B4_6_MEMBERS };
extern void *lbl_803E6EF8[16];

    M2C_UNK fn_8039E270();

M2C_UNK fn_8037EAF8(void*,void*,f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

s32 fn_8000D7B8(s32 arg0);

void fn_8000D82C(s32 arg0);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

s32 fn_80022E30(void *arg0);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

void fn_8002346C(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 fn_8005E3B4(Obj803E6EF8 *arg0, void *arg1, s32 arg2, s32 arg3) {
void *fn_80022978(void *);
void fn_8037E2BC(void *);

T_fn_8005E3B4_data *data;
u32 raw;
s32 kind;
fn_80022978(arg0);
arg0->f4=lbl_803E6EF8;
fn_8037E2BC((u8 *)arg0+0x30);
data=arg0->f2C;
raw=**(u32 **)data;
if(ABDA_SWAP32(raw)<2) {
arg0->f0|=0x40000000;
return (s32)arg0;
}
arg0->f64=0.0f;
arg0->f60=0.0f;
arg0->f5C=0.0f;
arg0->f68=1.0f;
if((ABDA_SWAP32(data->f8)-5)<=1) {
arg0->f0|=1;
arg0->f14|=0x40;
}
if(fn_80022E30(arg0)!=0) arg0->f14|=0x40;
data=arg0->f2C;
kind=(s32)ABDA_SWAP32(data->f8);
switch(kind) {
case -1: arg0->f9C=0; break;
case 0: arg0->f9C=2; break;
case 1: arg0->f9C=1; break;
default: arg0->f9C=(s32)ABDA_SWAP32(data->f8); break;
}
return (s32)arg0;
}
#pragma opt_common_subs reset

void *fn_8005E518(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x30, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005E580(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005E3B4(Obj803E6EF8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xA0);
    if (ptr != NULL) {
        fn_8005E3B4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005E5E0(void) {
    return 9;
}

void fn_8005E5E8(Obj803E6EF8 *arg0,s32 arg1) {
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_8037E458(void *,void *,u32);
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E29C();
u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
if(!(arg0->f0&0x40000000)) {
count=ABDA_SWAP32(((T_8005E3B4_5 *)arg0->f2C)->f0->f0);
buffer=((u8*(*)(u32))fn_8000D7B8)(count*0x58);
if(buffer) {
time=0.0f;
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
T_fn_8005E5E8_table *table=((T_8005E3B4_5 *)arg0->f2C)->f0;
T_fn_8005E5E8_node *node=((Vfn_8005E5E8_0 *)((u8*)table->f4+offset))->f0;
entry=node->f4;
time+=SwapF32p_8004747C(entry);
fn_8037ED84(out,time,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7),SwapF32p_8004747C(entry+8));
}
fn_8037E458((u8*)arg0+0x30,buffer,count);
((void(*)(void*))fn_8000D82C)(buffer);
if(fn_80022E30(arg0)) {
fn_8039E270((u8*)arg0+0x6C,arg1);
if(arg0->f9C==1) fn_8039E29C((s32)arg0+0x6C);
}
arg0->f0|=0x10000000;
} else arg0->f0|=0x40000000;
}
}

void fn_8005E7F8(Obj803E6EF8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    u32 raw;

    if ((arg0->f0 & 0x40000000) == 0) {
        raw = ((Obj803E6EF8_f2C *)arg0->f2C)->f4;
        fn_8037EAF8((char *) arg0 + 0x30, (char *) arg0 + 0x5C, fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    }
}

void fn_8005E858(Obj803E6EF8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005E898(Obj803E6EF8 *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 flags;

    flags = arg0->f0;
    if (flags & 0x40000000) {
        return;
    }
    if ((flags & 0x10000000) == 0 || (flags & 1) != 0) {
        return;
    }
    fn_80022F6C(arg0, arg1, arg0->f9C, (void *) ((char *) arg0 + 0x5C), 0);
}

void fn_8005E8CC(Obj803E6EF8 *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    void fn_8002346C(void *, void *, u32, s32, f32);
    
    extern char lbl_804396A0[];
    u32 ofs;
    T_fn_8005E8CC_p *p;
    u32 raw;
    f32 sum;
    u32 u0;
    f32 v0;
    u32 i;
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x10000000) == 0) {
        return;
    }
    raw = ((T_8005E3B4_6 *)arg0->f2C)->fC;
    fn_800230DC(arg0, arg1, arg0->f9C, (u8 *) arg0 + 0x5C, ABDA_SWAP32(raw));
    if (fn_80022E30(arg0) != 0) {
        sum = 0.0f;
        for (i = 0, ofs = 0; p = ((T_8005E3B4_6 *)arg0->f2C)->f0, i < ABDA_SWAP32(p->f0); ofs += 4, i++) {
            v0 = *((Vfn_8005E8CC_1_0 *)(((Vfn_8005E8CC_0 *)((u8 *) p->f4 + ofs))->f0))->f4;
            u0 = __lwbrx(&v0, 0);
            sum += *(f32 *) &u0;
        }
        if (((u32)arg0->f9C) <= 1) {
            fn_8002346C((u8 *) arg0 + 0x30, (u8 *) arg0 + 0x6C, 100, -1, sum);
        } else if (arg0->f9C == 2) {
            fn_8002346C((u8 *) arg0 + 0x30, lbl_804396A0, 100, -1, sum);
        }
    }
}

/* .data 0x803E6EF8-0x803E6F38 */
void *lbl_803E6EF8[16] = {
    0, 0, &fn_8005E518, &fn_8005E5E8,
    &fn_8005E7F8, &fn_80022C44, &fn_8005E858, &fn_8005E898,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005E8CC, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
