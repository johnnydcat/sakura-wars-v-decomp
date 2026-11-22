/* Functions from 0x8002FB00 to 0x80030460, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E57A0: vtable lbl_803E57A0 (auto/text_8002FB00.c); ctor/dtor fn_8002FB00; alloc size 0xD0 */
#define Obj803E57A0_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    void *f24; \
    void *f28; \
    void *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x4]; \
    f32 f44; \
    u8 p48[0x20]; \
    f32 f68; \
    u8 p6C[0x20]; \
    f32 f8C; \
    u8 p90[0x20]; \
    f32 fB0;
typedef struct Obj803E57A0 { Obj803E57A0_MEMBERS } Obj803E57A0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002FB00_e T_fn_8002FB00_e;
typedef struct T_fn_8002FD28_q T_fn_8002FD28_q;
typedef struct T_fn_8002FD28_dst T_fn_8002FD28_dst;
typedef struct T_fn_8002FD28_p T_fn_8002FD28_p;
typedef struct T_fn_8002FD28_obj T_fn_8002FD28_obj;
typedef struct T_fn_8002FE7C_p T_fn_8002FE7C_p;
typedef struct T_fn_8002FE7C_p_f0 T_fn_8002FE7C_p_f0;
typedef struct T_fn_80030118_obj T_fn_80030118_obj;
typedef struct T_fn_800301E0_arg1 T_fn_800301E0_arg1;
typedef struct T_fn_800301E0_obj T_fn_800301E0_obj;
typedef struct T_fn_800303C4_obj T_fn_800303C4_obj;
typedef struct T_8002FB00_11 T_8002FB00_11;
typedef struct T_8002FB00_12 T_8002FB00_12;
typedef struct T_8002FB00_13 T_8002FB00_13;
typedef struct T_8002FB00_14 T_8002FB00_14;
typedef struct T_8002FB00_15 T_8002FB00_15;
#define T_fn_8002FB00_e_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    u8 p44[0x8]; \
    f32 f4C; \
    s32 f50; \
    u8 p54[0x8]; \
    f32 f5C;
struct T_fn_8002FB00_e { T_fn_8002FB00_e_MEMBERS };
#define T_fn_8002FD28_q_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
struct T_fn_8002FD28_q { T_fn_8002FD28_q_MEMBERS };
#define T_fn_8002FD28_dst_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C;
struct T_fn_8002FD28_dst { T_fn_8002FD28_dst_MEMBERS };
#define T_fn_8002FD28_p_MEMBERS \
    u32 f0; \
    void *f4;
struct T_fn_8002FD28_p { T_fn_8002FD28_p_MEMBERS };
#define T_fn_8002FD28_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0xC]; \
    u32 f20;
struct T_fn_8002FD28_obj { T_fn_8002FD28_obj_MEMBERS };
#define T_fn_8002FE7C_p_MEMBERS \
    struct T_fn_8002FE7C_p_f0 *f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20;
struct T_fn_8002FE7C_p { T_fn_8002FE7C_p_MEMBERS };
#define T_fn_8002FE7C_p_f0_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x10]; \
    u32 f1C; \
    u32 f20;
struct T_fn_8002FE7C_p_f0 { T_fn_8002FE7C_p_f0_MEMBERS };
#define T_fn_80030118_obj_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 f1C;
struct T_fn_80030118_obj { T_fn_80030118_obj_MEMBERS };
#define T_fn_800301E0_arg1_MEMBERS \
    u8 p0[0x40]; \
    f32 *f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x4]; \
    f32 f60;
struct T_fn_800301E0_arg1 { T_fn_800301E0_arg1_MEMBERS };
#define T_fn_800301E0_obj_MEMBERS \
    u8 p0[0x4]; \
    struct T_8002FB00_15 **f4;
struct T_fn_800301E0_obj { T_fn_800301E0_obj_MEMBERS };
#define T_fn_800303C4_obj_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
struct T_fn_800303C4_obj { T_fn_800303C4_obj_MEMBERS };
#define T_8002FB00_11_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
struct T_8002FB00_11 { T_8002FB00_11_MEMBERS };
#define T_8002FB00_12_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
struct T_8002FB00_12 { T_8002FB00_12_MEMBERS };
#define T_8002FB00_13_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_8002FB00_13 { T_8002FB00_13_MEMBERS };
#define T_8002FB00_14_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_8002FB00_14 { T_8002FB00_14_MEMBERS };
#define T_8002FB00_15_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_8002FB00_15 { T_8002FB00_15_MEMBERS };
extern void *lbl_803E57A0[16];

s32 fn_8038155C();

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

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

f32 fn_8039E128(f32);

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

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

void *fn_8002FB00(Obj803E57A0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_800301E0();
    f32 zero, one;
    s32 off, i;
    u32 **p;

    fn_80022978(arg0);
    p = ((u32**)arg0->f2C);
    arg0->f4 = lbl_803E57A0;
    if (ABDA_SWAP32(*p[0]) == 0 || ABDA_SWAP32(*p[1]) == 0 || ABDA_SWAP32(*p[2]) == 0 || ABDA_SWAP32(*p[3]) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    one = 1.0f; zero = 0.0f;
    i = 0; off = 0;
    do {
        void *e = (u8 *)arg0 + off;
        ((T_fn_8002FB00_e *)e)->f4C = one;
        ((T_fn_8002FB00_e *)e)->f50 = 0;
        ((T_fn_8002FB00_e *)e)->f5C = zero;
        ((T_fn_8002FB00_e *)e)->f40 = 0;
        fn_800301E0(arg0, i, 1, e);
        i++; off += 0x24;
    } while (i < 4);
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return arg0;
}

void *fn_8002FC68(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002FCC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002FB00(Obj803E57A0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xD0);
    if (ptr != NULL) {
        fn_8002FB00(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002FD20(void) {
    return 0xCD;
}

void fn_8002FD28(Obj803E57A0 *arg0) {
f32 fn_80022DB8(void*,u32);
f64 fn_80224580(f32,f32);

u32 u0; f32 v0;
f32 sum;
void *dst;
s32 offset,i;
void *p,*q;
s32 off;
s32 ok;
u32 j,raw,count;
void *obj;
if(arg0->f0&0x40000000) return;
dst=(u8*)arg0+0x40; i=0; offset=0;
do {
q=arg0->f2C;
raw=((T_fn_8002FD28_q *)q)->f14;
p=M2C_FIELD(q,void**,offset);
((T_fn_8002FD28_dst *)dst)->f1C=fn_80022DB8(arg0,ABDA_SWAP32(raw));
ok=1; sum=0.0f;
raw=((T_fn_8002FD28_p *)p)->f0; count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=M2C_FIELD(M2C_FIELD(((T_fn_8002FD28_p *)p)->f4,void**,off),void**,4);
raw=((T_fn_8002FD28_obj *)obj)->f20;
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=((T_fn_8002FD28_obj *)obj)->f10; u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(((T_fn_8002FD28_dst *)dst)->f1C<=sum)) {
v0=fn_80224580(((T_fn_8002FD28_dst *)dst)->f1C,sum);
((T_fn_8002FD28_dst *)dst)->f1C=v0+sum;
}
i++;dst=(u8*)dst+0x24;offset+=4;
}while(i<4);
arg0->f0|=0x10000000;
}

void fn_8002FE7C(Obj803E57A0 *arg0, f32 delta) {
s32 fn_800301E0();
u8 *p;
s32 offset,i;
u32 start;
s32 changed;
u32 raw,index,rawCount,kind,mode;
void *data;
f32 x,y,z,w;
f32 zero,total,t,base;
if(!(arg0->f0&0x40000000)) {
zero=0.0f;
p=(u8*)arg0+0x40;
i=0; offset=0;
do {
if(((T_fn_8002FE7C_p *)p)->f0) {
raw=((T_8002FB00_11 *)arg0->f2C)->f10;
if((s32)ABDA_SWAP32(raw)==3 && zero!=delta && (arg0->f0&1)) ((s32(*)(void *,s32,s32))fn_800301E0)(arg0,i,0);
start=((T_fn_8002FE7C_p *)p)->f10; changed=0;
while(((T_fn_8002FE7C_p *)p)->f1C>=((T_fn_8002FE7C_p *)p)->f18) {
raw=((T_fn_8002FE7C_p *)p)->f0->f20;
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
((T_fn_8002FE7C_p *)p)->f4=((T_fn_8002FE7C_p *)p)->fC; goto next;
}
((T_fn_8002FE7C_p *)p)->f1C-=((T_fn_8002FE7C_p *)p)->f18;
rawCount=**(u32 **)(offset+((u32)arg0->f2C));
index=((T_fn_8002FE7C_p *)p)->f10;
if(index==ABDA_SWAP32(rawCount)-1) ((T_fn_8002FE7C_p *)p)->f10=0;
else ((T_fn_8002FE7C_p *)p)->f10=index+1;
changed|=((s32(*)(void *,s32,s32))fn_800301E0)(arg0,i,1);
if(start==((T_fn_8002FE7C_p *)p)->f10 && changed==0) {
((T_fn_8002FE7C_p *)p)->f0=0;
((T_fn_8002FE7C_p *)p)->f4=((T_fn_8002FE7C_p *)p)->fC; goto next;
}
}
((T_fn_8002FE7C_p *)p)->f18-=((T_fn_8002FE7C_p *)p)->f1C;
((T_fn_8002FE7C_p *)p)->f1C=delta;
total=((T_fn_8002FE7C_p *)p)->f14;
if(zero==total) ((T_fn_8002FE7C_p *)p)->f4=((T_fn_8002FE7C_p *)p)->fC;
else {
data=((T_fn_8002FE7C_p *)p)->f0;
mode=((T_fn_8002FE7C_p_f0 *)data)->f1C;
kind=((T_fn_8002FE7C_p_f0 *)data)->f8;
t=fn_800232F0(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-((T_fn_8002FE7C_p *)p)->f18,total,((T_fn_8002FE7C_p *)p)->f20);
((T_fn_8002FE7C_p *)p)->f4=t*(((T_fn_8002FE7C_p *)p)->fC-((T_fn_8002FE7C_p *)p)->f8)+((T_fn_8002FE7C_p *)p)->f8;
}
}
next:
i++; p+=0x24; offset+=4;
} while(i<4);
w=arg0->fB0;
z=arg0->f8C;
y=arg0->f68;
x=arg0->f44;
arg0->f3C=w;
arg0->f30=x;
arg0->f34=y;
arg0->f38=z;
arg0->f0|=1;
}
}

void fn_800300D8(Obj803E57A0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80030118(Obj803E57A0 *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    T_fn_80030118_obj *obj;
    if ((arg0->f0&0x40000000) || !(arg0->f0&0x10000000)) return;
{
        obj = arg0->f2C;
        raw = obj->f18;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = obj->f1C;
            fn_80022E7C(arg0, ((s32)arg0->f28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            ((T_8002FB00_12 *)arg0->f28)->f58 |= 2;
        } else {
            raw2 = obj->f1C;
            fn_80022E7C(arg0, ((s32)arg0->f28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

s32 fn_800301E0(Obj803E57A0 *arg0, s32 arg1, s32 arg2, void *arg3);
s32 fn_800301E0(Obj803E57A0 *arg0, s32 arg1, s32 arg2, void *arg3) {
    
    f32 fn_800303C4(Obj803E57A0 *, s32, f32, f32);
    s32 off=0; u32 v; T_fn_800301E0_obj *obj; f64 t; f32 low;
    v = ((T_fn_800303C4_obj *)arg0->f2C)->f10;
    switch ((s32)SwapU32_80048E44(v)) {
    case 0: off=((T_8002FB00_13 *)arg0->f28)->f56; off=fn_8038155C(fn_80022D94(arg0))+(arg1+off); break;
    case 1: low=((T_8002FB00_14 *)arg0->f24)->f30; off=((T_8002FB00_13 *)arg0->f28)->f56; off=fn_8038155C(low)+(arg1+off); break;
    }
    obj = ((void**)arg0->f2C)[arg1];
    arg1 = (s32)((u8 *) arg0 + arg1 * 0x24);
    ((T_fn_800301E0_arg1 *)arg1)->f48 = ((T_fn_800301E0_arg1 *)arg1)->f4C;
    ((T_fn_800301E0_arg1 *)arg1)->f40 = obj->f4[((T_fn_800301E0_arg1 *)arg1)->f50]->f4;
    if (arg2 != 0) {
        t = ((T_fn_800301E0_arg1 *)arg1)->f54 = fn_800303C4(arg0, off, SwapF32p_8004747C(((T_fn_800301E0_arg1 *)arg1)->f40 + 3), SwapF32p_8004747C(((T_fn_800301E0_arg1 *)arg1)->f40 + 4));
        ((T_fn_800301E0_arg1 *)arg1)->f58 = (f32) t;
    }
    ((T_fn_800301E0_arg1 *)arg1)->f4C = fn_800303C4(arg0, off + 1, SwapF32p_8004747C(((T_fn_800301E0_arg1 *)arg1)->f40), SwapF32p_8004747C(((T_fn_800301E0_arg1 *)arg1)->f40 + 1));
    ((T_fn_800301E0_arg1 *)arg1)->f60 = fn_800303C4(arg0, off + 2, SwapF32p_8004747C(((T_fn_800301E0_arg1 *)arg1)->f40 + 5), SwapF32p_8004747C(((T_fn_800301E0_arg1 *)arg1)->f40 + 6));
    if (0.0f == ((T_fn_800301E0_arg1 *)arg1)->f58) {
        ((T_fn_800301E0_arg1 *)arg1)->f44 = ((T_fn_800301E0_arg1 *)arg1)->f4C;
        return 0;
    }
    return 1;
}
f32 fn_800303C4(Obj803E57A0 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_800303C4(Obj803E57A0 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    T_fn_800303C4_obj *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f10;
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E57A0-0x803E57E0 */
void *lbl_803E57A0[16] = {
    0, 0, &fn_8002FC68, &fn_8002FD28,
    &fn_8002FE7C, &fn_80022C44, &fn_800300D8, &fn_80030118,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
