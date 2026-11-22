/* The original source file 0x803A36C0-0x803A9750 (one translation unit: one .sdata2 float pool 0x80575C18-0x80575C3C whose first entry is the int-to-float constant), merged back from the pieces text_803A36C0/3764/5770/57D8/58AC/5904/5CBC/6004/7214/73D0/75E4/7760/87C8/966C. */

/* ---- merged from text_803A3764.c ---- *//* Functions from 0x803A3764 to 0x803A5770, a part of text_803A3764.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803A31D4.h"
/* structs of this unit (struct conversion, hgen) */
/* S803A444C: first parameter of fn_803A444C, fn_803A4B28 */
#define S803A444C_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    s32 f8; \
    u16 *fC; \
    s32 f10; \
    u16 *f14; \
    u8 p18[0x2C]; \
    s32 f44; \
    u8 p48[0x2C]; \
    s32 f74; \
    s32 f78;
typedef struct S803A444C { S803A444C_MEMBERS } S803A444C;
/* S803A532C: first parameter of fn_803A532C, fn_803A5454, fn_803A5594, fn_803A57F4, fn_803A5824, fn_803A5854 ..., fn_803A5810 */
#define S803A532C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 f30; \
    s8 f31; \
    s8 f32; \
    s8 f33; \
    s32 f34; \
    u32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    u32 f4C;
typedef struct S803A532C { S803A532C_MEMBERS } S803A532C;
/* S803A7A7C: first parameter of fn_803A7A7C */
#define S803A7A7C_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
typedef struct S803A7A7C { S803A7A7C_MEMBERS } S803A7A7C;
/* S803A7B8C: first parameter of fn_803A7B8C */
#define S803A7B8C_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    u32 f28; \
    u8 p2C[0x18]; \
    u32 f44; \
    u8 p48[0x28]; \
    u32 f70; \
    u32 f74; \
    u32 f78; \
    u8 p7C[0xA8]; \
    u32 f124; \
    u32 f128; \
    u32 f12C; \
    u8 p130[0x9C]; \
    u32 f1CC; \
    u32 f1D0; \
    u32 f1D4;
typedef struct S803A7B8C { S803A7B8C_MEMBERS } S803A7B8C;
/* S803A8CBC: first parameter of fn_803A8CBC */
#define S803A8CBC_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S803A8CBC { S803A8CBC_MEMBERS } S803A8CBC;
/* S803A8CD8: first parameter of fn_803A8CD8 */
#define S803A8CD8_MEMBERS \
    s16 f0; \
    s16 f2;
typedef struct S803A8CD8 { S803A8CD8_MEMBERS } S803A8CD8;
/* T_S803A8E50_1C: what S803A8E50.f1C points to (struct conversion, step 5) */
#define T_S803A8E50_1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct T_S803A8E50_1C { T_S803A8E50_1C_MEMBERS } T_S803A8E50_1C;
/* S803A8E50: first parameter of fn_803A8EB0, fn_803A902C, fn_803A9124 */
#define S803A8E50_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u16 *fC; \
    u32 f10; \
    u8 p14[0x8]; \
    struct T_S803A8E50_1C *f1C; \
    s32 f20;
typedef struct S803A8E50 { S803A8E50_MEMBERS } S803A8E50;
/* S803A922C: first parameter of fn_803A922C, fn_803A52C8 */
#define S803A922C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C;
typedef struct S803A922C { S803A922C_MEMBERS } S803A922C;
/* pointee structs (pointer analysis, s58) */
typedef struct S803A8E50_fC S803A8E50_fC;
typedef struct T_fn_803A3CF4_arg1 T_fn_803A3CF4_arg1;
typedef struct T_fn_803A3D7C_arg1 T_fn_803A3D7C_arg1;
typedef struct T_fn_803A3DBC_arg1 T_fn_803A3DBC_arg1;
typedef struct T_fn_803A3E4C_arg1 T_fn_803A3E4C_arg1;
typedef struct T_fn_803A3EA0_arg1 T_fn_803A3EA0_arg1;
typedef struct T_fn_803A3F08_arg1 T_fn_803A3F08_arg1;
typedef struct T_fn_803A3F60_arg1 T_fn_803A3F60_arg1;
typedef struct T_fn_803A3FC8_arg1 T_fn_803A3FC8_arg1;
typedef struct T_fn_803A4050_arg1 T_fn_803A4050_arg1;
typedef struct T_fn_803A40D8_arg1 T_fn_803A40D8_arg1;
typedef struct T_fn_803A4160_arg1 T_fn_803A4160_arg1;
typedef struct T_fn_803A4218_q T_fn_803A4218_q;
typedef struct T_fn_803A42A4_arg1 T_fn_803A42A4_arg1;
typedef struct T_fn_803A42F4_arg1 T_fn_803A42F4_arg1;
typedef struct T_fn_803A437C_arg1 T_fn_803A437C_arg1;
typedef struct T_fn_803A444C_a T_fn_803A444C_a;
typedef struct T_fn_803A444C_b T_fn_803A444C_b;
typedef struct T_fn_803A444C_out T_fn_803A444C_out;
typedef struct T_fn_803A7214_arg2 T_fn_803A7214_arg2;
typedef struct T_fn_803A8004_dst T_fn_803A8004_dst;
typedef struct T_fn_803A3C7C_arg1 T_fn_803A3C7C_arg1;
typedef struct T_fn_803A73D0_p T_fn_803A73D0_p;
typedef struct T_fn_803A8D24_arg1 T_fn_803A8D24_arg1;
typedef struct T_fn_803A8EA8_arg1 T_fn_803A8EA8_arg1;
typedef struct T_fn_803A9610_arg1 T_fn_803A9610_arg1;
#define S803A8E50_fC_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct S803A8E50_fC { S803A8E50_fC_MEMBERS };
#define T_fn_803A3CF4_arg1_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    s32 f84;
struct T_fn_803A3CF4_arg1 { T_fn_803A3CF4_arg1_MEMBERS };
#define T_fn_803A3D7C_arg1_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_fn_803A3D7C_arg1 { T_fn_803A3D7C_arg1_MEMBERS };
#define T_fn_803A3DBC_arg1_MEMBERS \
    u8 p0[0x8C]; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98;
struct T_fn_803A3DBC_arg1 { T_fn_803A3DBC_arg1_MEMBERS };
#define T_fn_803A3E4C_arg1_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_803A3E4C_arg1 { T_fn_803A3E4C_arg1_MEMBERS };
#define T_fn_803A3EA0_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_803A3EA0_arg1 { T_fn_803A3EA0_arg1_MEMBERS };
#define T_fn_803A3F08_arg1_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct T_fn_803A3F08_arg1 { T_fn_803A3F08_arg1_MEMBERS };
#define T_fn_803A3F60_arg1_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
struct T_fn_803A3F60_arg1 { T_fn_803A3F60_arg1_MEMBERS };
#define T_fn_803A3FC8_arg1_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28;
struct T_fn_803A3FC8_arg1 { T_fn_803A3FC8_arg1_MEMBERS };
#define T_fn_803A4050_arg1_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38;
struct T_fn_803A4050_arg1 { T_fn_803A4050_arg1_MEMBERS };
#define T_fn_803A40D8_arg1_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct T_fn_803A40D8_arg1 { T_fn_803A40D8_arg1_MEMBERS };
#define T_fn_803A4160_arg1_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58;
struct T_fn_803A4160_arg1 { T_fn_803A4160_arg1_MEMBERS };
#define T_fn_803A4218_q_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C;
struct T_fn_803A4218_q { T_fn_803A4218_q_MEMBERS };
#define T_fn_803A42A4_arg1_MEMBERS \
    u8 p0[0x6]; \
    s16 f6; \
    u8 p8[0x68]; \
    f32 f70;
struct T_fn_803A42A4_arg1 { T_fn_803A42A4_arg1_MEMBERS };
#define T_fn_803A42F4_arg1_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68;
struct T_fn_803A42F4_arg1 { T_fn_803A42F4_arg1_MEMBERS };
#define T_fn_803A437C_arg1_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    s32 fA8;
struct T_fn_803A437C_arg1 { T_fn_803A437C_arg1_MEMBERS };
#define T_fn_803A444C_a_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_803A444C_a { T_fn_803A444C_a_MEMBERS };
#define T_fn_803A444C_b_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_803A444C_b { T_fn_803A444C_b_MEMBERS };
#define T_fn_803A444C_out_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 *f8; \
    u32 *fC; \
    u8 *f10; \
    u8 *f14; \
    u8 *f18; \
    u8 p1C[0x4]; \
    u16 *f20; \
    u8 p24[0x4]; \
    u8 *f28; \
    u8 p2C[0x8]; \
    u32 f34;
struct T_fn_803A444C_out { T_fn_803A444C_out_MEMBERS };
#define T_fn_803A7214_arg2_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_803A7214_arg2 { T_fn_803A7214_arg2_MEMBERS };
#define T_fn_803A8004_dst_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C; \
    u8 p30[0x10]; \
    u32 f40;
struct T_fn_803A8004_dst { T_fn_803A8004_dst_MEMBERS };
#define T_fn_803A3C7C_arg1_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C; \
    s32 fA0;
struct T_fn_803A3C7C_arg1 { T_fn_803A3C7C_arg1_MEMBERS };
#define T_fn_803A73D0_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x14]; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x8]; \
    s32 f50; \
    s32 f54;
struct T_fn_803A73D0_p { T_fn_803A73D0_p_MEMBERS };
#define T_fn_803A8D24_arg1_MEMBERS \
    const u16 f0; \
    const u16 f2;
struct T_fn_803A8D24_arg1 { T_fn_803A8D24_arg1_MEMBERS };
#define T_fn_803A8EA8_arg1_MEMBERS \
    u16 f0;
struct T_fn_803A8EA8_arg1 { T_fn_803A8EA8_arg1_MEMBERS };
#define T_fn_803A9610_arg1_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct T_fn_803A9610_arg1 { T_fn_803A9610_arg1_MEMBERS };

extern const s32 lbl_80570C2C;

typedef struct VifStateA9C20 { s32 cl,wl,cycleSet,mode,modeSet; u32 mask; u8 selectors[16]; s32 maskSet; u32 row[4]; s32 rowSet; u32 col[4]; s32 colSet; const u8 *data; u32 size; const u8 *current,*next; s32 kind,num; u32 immediate; } VifStateA9C20;

void fn_803A2EE8(s32,s32,s32,s32); void fn_803A2EFC(s32,s32,s32,s32); void fn_803A2F10(s32,s32,s32,s32);
void fn_803A2F24(s32,s32,s32,s32); void fn_803A2F38(s32,s32,s32,s32); void fn_803A2F4C(s32,s32,s32,s32);
void fn_803A2F60(s32,s32,s32,s32); void fn_803A2F74(s32,s32,s32,s32); void fn_803A2F88(s32,s32,s32,s32);
void fn_803A2F9C(s32,s32,s32,s32); void fn_803A2FB0(s32,s32,s32,s32); void fn_803A2FC4(s32,s32,s32,s32);
void fn_803A2FD8(s32,s32,s32,s32);

typedef struct Stream87C8 {
 u8 *current,*next;
 u32 depth;
 u8 *returns[2];
 s32 done,kind;
 u8 *data;
 u32 size;
} Stream87C8;

static inline void StreamParse87C8(Stream87C8 *s,u8 *p){
 u32 rawAddress,header,size,address,depth;
 u32 words[2];
 s32 kind;
 u8 **returns=s->returns;
 s->current=p;
 words[0]=*(u32*)p;
 s->next=p;
 header=__lwbrx(words,0);
 words[1]=*(u32*)(p+4);
 rawAddress=__lwbrx(words+1,0);
 kind=header&0x70000000;
 size=(header&0xFFFF)<<4;
 s->kind=kind;
 address=rawAddress&0x0FFFFFFF;
 switch(kind){
 case 0x10000000:s->data=p+16;s->size=size;s->next=(u8*)(size+(u32)p)+16;break;
 case 0x30000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0x40000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0:s->data=(u8*)address;s->size=size;s->done=1;break;
 case 0x20000000:s->data=p+16;s->size=size;s->next=(u8*)address;break;
 case 0x50000000:
 s->data=p+16;s->size=size;
 depth=s->depth;
 if(depth<=1){returns[depth]=p+size+16;s->depth=depth+1;s->next=(u8*)address;}else s->done=1;
 break;
 case 0x60000000:
 s->data=p+16;s->size=size;
 switch((s32)s->depth){
 case 0:s->done=1;break;
 case 1:s->depth--;if(returns[s->depth]){s->next=returns[s->depth];returns[s->depth]=0;}else s->done=1;break;
 default:s->done=1;break;
 }
 break;
 case 0x70000000:s->data=p+16;s->size=size;s->done=1;break;
 default:s->done=1;break;
 }
}
static inline s32 StreamNext87C8(Stream87C8 *s){
 u32 address,rawAddress,header,size;
 u8 *p;
 u32 depth;
 u32 words[2];
 s32 kind;
 u8 **returns=s->returns;
 if(s->done)return 0;
 p=s->next;
 s->current=p;
 words[1]=*(u32*)p;
 s->next=p;
 header=__lwbrx(words+1,0);
 words[0]=*(u32*)(p+4);
 rawAddress=__lwbrx(words,0);
 kind=header&0x70000000;
 size=(header&0xFFFF)<<4;
 s->kind=kind;
 address=rawAddress&0x0FFFFFFF;
 switch(kind){
 case 0x10000000:s->data=p+16;s->size=size;s->next=(u8*)(size+(u32)p)+16;break;
 case 0x30000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0x40000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0:s->data=(u8*)address;s->size=size;s->done=1;break;
 case 0x20000000:s->data=p+16;s->size=size;s->next=(u8*)address;break;
 case 0x50000000:
 s->data=p+16;s->size=size;
 depth=s->depth;
 if(depth<=1){returns[depth]=p+size+16;s->depth=depth+1;s->next=(u8*)address;}else s->done=1;
 break;
 case 0x60000000:
 s->data=p+16;s->size=size;
 switch((s32)s->depth){
 case 0:s->done=1;break;
 case 1:s->depth--;if(returns[s->depth]){s->next=returns[s->depth];returns[s->depth]=0;}else s->done=1;break;
 default:s->done=1;break;
 }
 break;
 case 0x70000000:s->data=p+16;s->size=size;s->done=1;break;
 default:s->done=1;break;
 }
 return 1;
}

static inline u16 SwapU16(u16 v) {
    return __lhbrx(&v, 0);
}

static inline u64 SwapU64(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;

    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64Tmp(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;
    u32 hi;
    u32 lo;

    a = ((u32 *)&v)[0];
    lo = __lwbrx(&a, 0);
    r.w[1] = lo;
    b = ((u32 *)&v)[1];
    hi = __lwbrx(&b, 0);
    r.w[0] = hi;
    return r.q;
}

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

s32 fn_803A27C4(s32 arg0);

s32 fn_803A2B38(s32 arg0, s32 **arg1);

s32 fn_803A2B58(s32 arg0, u16 **arg1);

s32 fn_803A2FEC(u32 arg0);

s32 fn_803A3000(s32 arg0, s32 arg1);

s32 fn_803A317C(s32 arg0);

s32 fn_803A31D4(void *arg0);

void fn_803A3230(void *arg0, u16 *arg1);

u8 fn_803A326C(void *arg0);

u8 fn_803A3290(void *arg0);

void fn_803A32C0(void *arg0);

s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)());

s32 fn_803A3450(s32 arg0, s32 arg1);

s32 fn_803A351C(void *arg0, u32 arg1);

s32 fn_803A3590(void *arg0, void *arg1);

s32 fn_803A3628(void *arg0, void *arg1);

#pragma auto_inline off

/* (no pragma here: a `#pragma peephole on` would change what the later `#pragma peephole reset` restores) */
/* the high byte of a byte-swapped halfword, bit-reversed: in one expression mwcc's peephole folds the mask+shift of
   the first four terms into one rlwinm but keeps rlwinm+srawi for the last four, as in the ROM */
s32 fn_803A36C0(f32 *arg0, void *arg1) {
    u16 sp8;
    s32 x;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    sp8 = *(u16 *)arg1;
    x = __lhbrx(&sp8, 0);
    *arg0 = (f32)(((x & 0x8000) >> 15) + ((x & 0x4000) >> 13) + ((x & 0x2000) >> 11) + ((x & 0x1000) >> 9) +
                  ((x & 0x800) >> 7) + ((x & 0x400) >> 5) + ((x & 0x200) >> 3) + ((x & 0x100) >> 1));
    return 1;
}

void fn_803A3764(s32 high,u32 low,T_fn_803A3C7C_arg1 *arg2) {
s64 type=(s64)(((u64)(u32)high<<32)|low);
switch(type) {
case 138: arg2->f9C=0; arg2->fA0=0; break;
case 106: arg2->f9C=0; arg2->fA0=1; break;
case 137: arg2->f9C=0; arg2->fA0=4; break;
case 70: arg2->f9C=0; arg2->fA0=5; break;
case 153: arg2->f9C=0; arg2->fA0=6; break;
case 86: arg2->f9C=0; arg2->fA0=7; break;
case 9: arg2->f9C=1; arg2->fA0=4; break;
case 25: arg2->f9C=1; arg2->fA0=6; break;
case 136: arg2->f9C=4; arg2->fA0=0; break;
case 72: arg2->f9C=4; arg2->fA0=1; break;
case 68: arg2->f9C=4; arg2->fA0=5; break;
case 2: arg2->f9C=5; arg2->fA0=0; break;
case 1: arg2->f9C=5; arg2->fA0=4; break;
case 152: arg2->f9C=6; arg2->fA0=0; break;
case 88: arg2->f9C=6; arg2->fA0=1; break;
case 84: arg2->f9C=6; arg2->fA0=7; break;
case 146: arg2->f9C=7; arg2->fA0=0; break;
case 17: arg2->f9C=7; arg2->fA0=6; break;
case 69: case 71: case 85:
default: arg2->f9C=4; arg2->fA0=5; break;
}
}

s32 fn_803A3C7C(u64 *arg0, void *arg1) {

    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64(*arg0);
    fn_803A3764(v.w[0], v.w[1], arg1);
    return 1;
}

s32 fn_803A3CF4(u64 *arg0, void *arg1) {
    extern const u32 lbl_803DB968[4];
    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64Tmp(*arg0);
    ((T_fn_803A3CF4_arg1 *)arg1)->f80 = ((const s32 *)lbl_803DB968)[v.q & 3];
    ((T_fn_803A3CF4_arg1 *)arg1)->f84 = ((const s32 *)lbl_803DB968)[(((u64)v.w[0] << 32 | v.w[1]) >> 2) & 3];
    return 1;
}

s32 fn_803A3D7C(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    ((T_fn_803A3D7C_arg1 *)arg1)->f88 = SwapU16(*arg0);
    return 1;
}

s32 fn_803A3DBC(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3628(sp8, arg0) == 0) {
        return 0;
    }
    ((T_fn_803A3DBC_arg1 *)arg1)->f8C = sp8[0];
    ((T_fn_803A3DBC_arg1 *)arg1)->f90 = sp8[1];
    ((T_fn_803A3DBC_arg1 *)arg1)->f94 = sp8[2] - sp8[0];
    ((T_fn_803A3DBC_arg1 *)arg1)->f98 = sp8[3] - sp8[1];
    return 1;
}

s32 fn_803A3E4C(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (SwapU16(*arg0) == 0) {
        ((T_fn_803A3E4C_arg1 *)arg1)->f18 = 0;
    } else {
        ((T_fn_803A3E4C_arg1 *)arg1)->f18 = 1;
    }
    return 1;
}

s32 fn_803A3EA0(u16 *arg0, void *arg1) {
    u32 v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v = SwapU16(*arg0);
    if (v == 0) {
        ((T_fn_803A3EA0_arg1 *)arg1)->f8 = 0;
    } else if (v == 1) {
        ((T_fn_803A3EA0_arg1 *)arg1)->f8 = 2;
    } else {
        ((T_fn_803A3EA0_arg1 *)arg1)->f8 = 1;
    }
    return 1;
}

s32 fn_803A3F08(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (SwapU16(*arg0) == 1) {
        ((T_fn_803A3F08_arg1 *)arg1)->f7C = 0;
    } else {
        ((T_fn_803A3F08_arg1 *)arg1)->f7C = 1;
    }
    return 1;
}

s32 fn_803A3F60(void *arg0, T_fn_803A3F60_arg1 *arg1) {
    s32 fn_803A36C0(f32 *, void *);
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A36C0(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f6C = sp8[0];
    return 1;
}

s32 fn_803A3FC8(void *arg0, T_fn_803A3FC8_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f1C = sp8[0];
    arg1->f20 = sp8[1];
    arg1->f24 = sp8[2];
    arg1->f28 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 fn_803A4050(void *arg0, T_fn_803A4050_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f2C = sp8[0];
    arg1->f30 = sp8[1];
    arg1->f34 = sp8[2];
    arg1->f38 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 fn_803A40D8(void *arg0, T_fn_803A40D8_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f3C = sp8[0];
    arg1->f40 = sp8[1];
    arg1->f44 = sp8[2];
    arg1->f48 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 fn_803A4160(void *arg0, T_fn_803A4160_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f4C = sp8[0];
    arg1->f50 = sp8[1];
    arg1->f54 = sp8[2];
    arg1->f58 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

void fn_803A41E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3C7C(u64 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3C7C);
}

void fn_803A41F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3CF4(u64 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3CF4);
}

void fn_803A4200(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3D7C(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3D7C);
}

void fn_803A420C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3DBC(void *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3DBC);
}

s32 fn_803A4218(u8 *arg0, const u16 *arg1) {
    u8 t;
    u16 sp8;
    u32 v;
    u8 *q;

    t = fn_803A3290(arg0 + 0x2C);
    if (fn_803A2FEC(t) == 0) {
        return 0;
    }
    sp8 = *arg1;
    v = __lhbrx(&sp8, 0);
    q = arg0 + t * 4;
    ((T_fn_803A4218_q *)q)->f34 = (u16) v;
    ((T_fn_803A4218_q *)q)->f3C = 1;
    return 1;
}

s32 fn_803A42A4(u16 *arg0, T_fn_803A42A4_arg1 *arg1) {

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (*arg0 == 0) {
        arg1->f6 = 0;
        arg1->f70 = 0.0f;
    } else {
        arg1->f6 = *arg0 - 1;
        arg1->f70 = 1.0f;
    }
    return 1;
}

s32 fn_803A42F4(void *arg0, T_fn_803A42F4_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f5C = sp8[0];
    arg1->f60 = sp8[1];
    arg1->f64 = sp8[2];
    arg1->f68 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 fn_803A437C(u16 *arg0, T_fn_803A437C_arg1 *arg1) {
    u32 temp_r0;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    temp_r0 = SwapU16(*arg0);
    arg1->fA4 = (temp_r0 >> 15) & 1;
    arg1->fA8 = temp_r0 & 0xFFF;
    return 1;
}

void fn_803A43C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3E4C(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3E4C);
}

void fn_803A43D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3EA0(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3EA0);
}

void fn_803A43DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3F08(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3F08);
}

void fn_803A43E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3F60();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3F60);
}

void fn_803A43F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3FC8();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3FC8);
}

void fn_803A4400(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A4050();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A4050);
}

void fn_803A440C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A40D8();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A40D8);
}

void fn_803A4418(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A4160();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A4160);
}

void fn_803A4424(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A42A4();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A42A4);
}

u32 fn_803A4430(u32 arg0, u32 arg1) {
    if (arg1 != 0) {
        arg0 = arg0 + arg1 - 1;
        arg0 /= arg1;
        arg0 *= arg1;
    }
    return arg0;
}

typedef struct T803A444C_a_elem {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x4];
    f32 f14;
    f32 f18;
    f32 f1C;
    u8 p20[0x14];
    u8 f34;
    u8 p35[0x3];
    s32 f38;
    u32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    u8 p50[0x4];
} T803A444C_a_elem;
typedef struct T803A444C_a_elem_2 {
    f32 f0;
    f32 f4;
    f32 f8;
    u32 fC;
} T803A444C_a_elem_2;
typedef struct T803A444C_a_elem_3 {
    u8 p0[0xC];
    s32 fC;
} T803A444C_a_elem_3;
typedef struct T803A444C_a_elem_4 {
    f32 f0;
    f32 f4;
} T803A444C_a_elem_4;
typedef struct T803A444C_a_elem_5 {
    f32 f0;
    f32 f4;
} T803A444C_a_elem_5;
typedef struct T803A444C_a_elem_6 {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 pC[0x4];
} T803A444C_a_elem_6;
typedef struct T803A444C_a_elem_7 {
    u8 p0[0x14];
    s32 f14;
} T803A444C_a_elem_7;
typedef struct T803A444C_e {
    u8 p0[0x38];
    s32 f38;
} T803A444C_e;
s32 fn_803A444C(S803A444C *arg0,u32 count,s32 indices) {
M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
void fn_8039EBFC(); s32 memcmp(); void DCFlushRange(void*,u32);
u32 h[14]; u32 unique=0,i; u8 *out; u8 *b,*a; u32 offset,k,j; u32 c; u32 *colors;
fn_8039EBF0((s32)h,56);
h[13]=fn_803A4430(56,32); h[2]=h[13]; h[0]=count;
h[13]+=fn_803A4430(count*16,16);
if(!arg0->f78){h[3]=h[13];h[13]+=fn_803A4430(count*4,16);}
if(!arg0->f74){h[4]=h[13];h[13]+=fn_803A4430(count*8,16);}
h[5]=h[13];h[13]+=fn_803A4430(count*16,16);
if(arg0->f44){h[6]=h[13];h[13]+=fn_803A4430(count*8,16);}
if(*(s32*)arg0->f4){
for(i=0;i<count;i++){
for(j=0;j<unique;j++){
a=arg0->f4+j*84;b=arg0->f4+i*84;
if(((T_fn_803A444C_a *)a)->f38==((T_fn_803A444C_b *)b)->f38&&!memcmp(a+36,b+36,16)&&!memcmp(a+52,b+52,4))break;
}
arg0->f14[i]=j;
if(unique==j){
if(i!=j){
offset=j*84;
fn_8039EBFC(arg0->f4+offset+36,arg0->f4+i*84+36,16);
fn_8039EBFC(arg0->f4+offset+52,arg0->f4+i*84+52,4);
((T803A444C_e *)(arg0->f4+offset))->f38=((T803A444C_a_elem *)arg0->f4)[i].f38;
} unique++;
}}
h[9]=unique;h[10]=h[13];h[13]+=fn_803A4430(unique*24,16);
}
h[7]=indices;h[8]=h[13];h[13]+=fn_803A4430(indices*2,32);
out=(u8*)fn_803A27C4(h[13]);
if(h[2])h[2]=(u32)(out+h[2]);
if(h[3])h[3]=(u32)(out+h[3]);
if(h[4])h[4]=(u32)(out+h[4]);
if(h[5])h[5]=(u32)(out+h[5]);
if(h[6])h[6]=(u32)(out+h[6]);
if(h[10])h[10]=(u32)(out+h[10]);
if(h[8])h[8]=(u32)(out+h[8]);
fn_8039EBFC(out,h,56);((T_fn_803A444C_out *)out)->f4=0;
for(i=0;i<count;i++){
((T803A444C_a_elem_2 *)((T_fn_803A444C_out *)out)->f8)[i].f0=((T803A444C_a_elem *)arg0->f4)[i].f4;
((T803A444C_a_elem_2 *)((T_fn_803A444C_out *)out)->f8)[i].f4=((T803A444C_a_elem *)arg0->f4)[i].f8;
((T803A444C_a_elem_2 *)((T_fn_803A444C_out *)out)->f8)[i].f8=((T803A444C_a_elem *)arg0->f4)[i].fC;
if(unique) ((T803A444C_a_elem_2 *)((T_fn_803A444C_out *)out)->f8)[i].fC=arg0->f14[i]; else ((T803A444C_a_elem_2 *)((T_fn_803A444C_out *)out)->f8)[i].fC=((T803A444C_a_elem *)arg0->f4)[i].f34;
if(i&&M2C_FIELD(((T_fn_803A444C_out *)out)->f8+i*16,s32*,-4)!=((T803A444C_a_elem_3 *)((T_fn_803A444C_out *)out)->f8)[i].fC)((T_fn_803A444C_out *)out)->f4++;
colors=((T_fn_803A444C_out *)out)->fC;
if(colors){
c=((T803A444C_a_elem *)arg0->f4)[i].f3C;
colors[i]=((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000));
}
if(((T_fn_803A444C_out *)out)->f10){
((T803A444C_a_elem_4 *)((T_fn_803A444C_out *)out)->f10)[i].f0=((T803A444C_a_elem *)arg0->f4)[i].f40;
((T803A444C_a_elem_4 *)((T_fn_803A444C_out *)out)->f10)[i].f4=((T803A444C_a_elem *)arg0->f4)[i].f44;
if(((T_fn_803A444C_out *)out)->f18){
((T803A444C_a_elem_5 *)((T_fn_803A444C_out *)out)->f18)[i].f0=((T803A444C_a_elem *)arg0->f4)[i].f48;
((T803A444C_a_elem_5 *)((T_fn_803A444C_out *)out)->f18)[i].f4=((T803A444C_a_elem *)arg0->f4)[i].f4C;
}}
if(((T_fn_803A444C_out *)out)->f14){
((T803A444C_a_elem_6 *)((T_fn_803A444C_out *)out)->f14)[i].f0=((T803A444C_a_elem *)arg0->f4)[i].f14;
((T803A444C_a_elem_6 *)((T_fn_803A444C_out *)out)->f14)[i].f4=((T803A444C_a_elem *)arg0->f4)[i].f18;
((T803A444C_a_elem_6 *)((T_fn_803A444C_out *)out)->f14)[i].f8=((T803A444C_a_elem *)arg0->f4)[i].f1C;
}}
for(k=0;k<unique;k++){
fn_8039EBFC(((T_fn_803A444C_out *)out)->f28+k*24,arg0->f4+k*84+36,16);
fn_8039EBFC(((T_fn_803A444C_out *)out)->f28+k*24+16,arg0->f4+k*84+52,4);
((T803A444C_a_elem_7 *)((T_fn_803A444C_out *)out)->f28)[k].f14=((T803A444C_a_elem *)arg0->f4)[k].f38;
}
for(i=0;i<(u32)indices;i++)((T_fn_803A444C_out *)out)->f20[i]=arg0->fC[i];
DCFlushRange(out,((T_fn_803A444C_out *)out)->f34);return (s32)out;
}

s32 fn_803A4AD4(S803A31D4 *arg0, s32 arg1, s32 arg2) {
    arg0->f1D8 = (s32) (arg0->f1D8 + 1);
    return 1;
}

s32 fn_803A4AE8(S803A31D4 *arg0) {
    s32 result;

    result = fn_803A4AD4(arg0, arg0->f8, arg0->f10);
    arg0->f8 = 0;
    arg0->f10 = 0;
    return result;
}

s32 fn_803A4B28(S803A444C *arg0) {
    s32 result;

    result = fn_803A444C(arg0, arg0->f8, arg0->f10);
    arg0->f8 = 0;
    arg0->f10 = 0;
    return result;
}

void fn_803A4B68(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A42F4();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A42F4);
}

void fn_803A4B74(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A437C();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A437C);
}

s32 fn_803A4B80(u32 arg0, const u16 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        if (arg0 == arg1[i]) {
            break;
        }
    }
    return i;
}

#pragma use_lmw_stmw on

s32 fn_803A4BB0(S803A31D4 *arg0) {
    typedef struct Block50A4BB0 { s32 w[20]; } Block50A4BB0;
    typedef struct EntryA4BB0 { s32 v0; Block50A4BB0 rest; } EntryA4BB0;
    EntryA4BB0 buf[2];
    EntryA4BB0 *entries;
    EntryA4BB0 *d;
    s32 i, kept, result;
    s32 count, index, start, j, s, found;
    u16 v;

    result = 0;
    if (fn_803A317C((s32)arg0) != 0) {
        count = arg0->f8;
        index = arg0->f10;
        if (count >= 0 && index >= 3) {
            result = fn_803A4AD4(arg0, count, index);
            kept = 0;
            start = index - 2;
            for (i = 0, s = start; i < 2; i++, s++) {
                arg0->f1C[i] = arg0->f1C[s];
                v = arg0->fC[s];
                found = (u16)fn_803A4B80(v, &arg0->fC[start], i);
                if (found == i) {
                    entries = (EntryA4BB0 *)arg0->f4;
                    buf[kept].v0 = entries[v].v0;
                    buf[kept].rest = entries[v].rest;
                    arg0->fC[i] = (u16)kept;
                    kept++;
                } else {
                    arg0->fC[i] = arg0->fC[found];
                }
            }
            for (j = 0; j < kept; j++) {
                d = (EntryA4BB0 *)arg0->f4 + j;
                d->v0 = buf[j].v0;
                d->rest = buf[j].rest;
            }
            arg0->f8 = kept;
            arg0->f10 = 2;
        }
    }
    return result;
}

s32 fn_803A4F18(S803A31D4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_803A31D4();
    s32 n;

    if (fn_803A31D4(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    if (((s32 (*)(s32, s32, s32, void *))arg0->f1CC)(arg0->f4 + arg0->f8 * 0x54, arg1, arg3, (u8 *)arg0 + 0x2C) == 0) {
        return 0;
    }
    n = arg0->f8;
    arg0->f8 = n + 1;
    *(s16 *)((s32)arg0->fC + arg0->f10 * 2) = n;
    *(s32 *)((s32)arg0->f1C + arg0->f10 * 4) = arg2;
    arg0->f10++;
    return 1;
}

s32 fn_803A4FF4(S803A31D4 *arg0) {
    s32 fn_803A4AE8();
    s32 var_r0;

    var_r0 = 0;
    if (arg0 != NULL) {
        if ((s32) arg0->f10 >= 0xFFF9) {
            var_r0 = fn_803A4AE8();
        } else {
            arg0->f20 = 1;
            var_r0 = 1;
        }
    }
    return var_r0;
}

s32 fn_803A504C(S803A31D4 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_803A4F18(S803A31D4 *,s32,s32,s32);
s32 oldCount=arg0->f10;
s32 oldVertex=arg0->f8;
if(oldCount&1) {
arg0->fC[oldCount]=arg0->fC[(u32)(oldCount-1)];
arg0->fC[(u32)(arg0->f10+1)]=arg0->fC[(u32)(arg0->f10-1)];
arg0->fC[(u32)(arg0->f10+2)]=arg0->f8;
arg0->f10+=3;
} else {
arg0->fC[oldCount]=arg0->fC[(u32)(oldCount-1)];
arg0->fC[(u32)(arg0->f10+1)]=arg0->f8;
arg0->f10+=2;
}
if(!fn_803A4F18(arg0,arg1,arg2,arg3)) {
arg0->f8=oldVertex;
arg0->f10=oldCount;
return 0;
}
return 1;
}

s32 fn_803A5154(S803A31D4 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_803A31D4();
s32 fn_803A4BB0(S803A31D4 *);
s32 fn_803A4F18(S803A31D4 *,s32,s32,s32);
s32 fn_803A504C(S803A31D4 *,s32,s32,s32);
if(!fn_803A31D4() || !arg1) return 0;
if(arg0->f20) {
arg0->f20=0;
if(arg0->f8>0) {
switch(fn_803A504C(arg0,arg1,arg2,arg3)) {
case 1:
if((u32)(arg2&0xA000)==0xA000U) return fn_803A4FF4(arg0);
return 1;
case 2:
if(arg0->f10>=3) fn_803A4AE8(arg0);
else {arg0->f8=0;arg0->f10=0;}
break;
default:return 0;
}
}
}
if(!fn_803A4F18(arg0,arg1,arg2,arg3)) return 0;
if((u32)(arg2&0xA000)==0xA000U) return fn_803A4FF4(arg0);
if(arg0->f10>=0xFFFF && !fn_803A4BB0(arg0)) return 0;
return 1;
}

s32 fn_803A52A4(s32 *arg0, s32 arg1, s32 arg2) {
    if ((arg0 == NULL) || (arg2 == 0)) {
        return 0;
    }
    *arg0 = arg1;
    return 1;
}

s32 fn_803A52C8(void *arg0) {
    s32 var_r4;

    if (arg0 == NULL) {
        return 0;
    }
    var_r4 = 3;
    if ((s32) ((S803A922C *)arg0)->fC == 0) {
        var_r4 = 2;
        if ((s32) ((S803A922C *)arg0)->f8 == 0) {
            var_r4 = 1;
            if ((s32) ((S803A922C *)arg0)->f4 == 0) {
                var_r4 = 0;
                if ((s32) ((S803A922C *)arg0)->f0 == 0) {
                    var_r4 = -1;
                }
            }
        }
    }
    return var_r4 + 1;
}

u8 fn_803A5324(u32 arg0) {
    return (arg0 >> 2U) & 0xF;
}

void fn_803A532C(S803A532C *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32)) {
    f32 w[4];
    f32 sum;
    s32 i;

    sum = 0.0f;
    for (i = 0; i < arg2 - 1; i++) {
        w[i] = arg3(arg1[i]);
        sum += w[i];
    }
    w[i++] = 1.0f - sum;
    for (; i < 4; i++) {
        w[i] = 0.0f;
    }
    arg0->f20 = w[0];
    arg0->f24 = w[1];
    arg0->f28 = w[2];
    arg0->f2C = w[3];
}

typedef struct T803A5454_a {
    u8 p0[0x30];
    u8 f30[1];
} T803A5454_a;
s32 fn_803A5454(s32 arg0, u32 *arg1, u8 arg2, f32 (*arg3)(s32)) {
    u32 *p;
    s32 count, i;
    if(arg0==0 || arg1==NULL) return 0;
    count=fn_803A52C8(arg1);
    ((S803A532C *)arg0)->f34=count;
    p=arg1+1;
    i=1;
    ((S803A532C *)arg0)->f30=arg2;
    for(;i<count;p++) { u8 value=fn_803A5324(*p); ((T803A5454_a *)arg0)->f30[i++]=value; }
    for(;(u32)i<4;) ((T803A5454_a *)arg0)->f30[i++]=0;
    fn_803A532C((void *)arg0,arg1,count,(f32 (*)(u32))arg3);
    return count;
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 fn_803A5594(s32 arg0, s32 arg1, f32 (*arg2)(s32)) {
    s32 count, i;
    if(arg0==0 || arg1==0) return 0;
    count=fn_803A52C8((u32 *)arg1);
    ((S803A532C *)arg0)->f34=count;
    for(i=0;i<count;i++) ((T803A5454_a *)arg0)->f30[i]=i;
    for(;(u32)i<4;) ((T803A5454_a *)arg0)->f30[i++]=0;
    fn_803A532C((void *)arg0,(u32 *)arg1,count,(f32 (*)(u32))arg2);
    return count;
}
#pragma opt_strength_reduction reset

/* ---- merged from text_803A5770.c ---- */

f32 fn_803A5770(s32 arg0) {

    return (f32) (arg0 & ~0x3F) / 8388608.0f;
}

f32 fn_803A57A4(s32 arg0) {

    return (f32) (arg0 & ~0x3F) / 32768.0f;
}

/* ---- merged from text_803A57D8.c ---- */

f32 fn_803A57D8(s32 arg0) {
    union {
        s32 i;
        f32 f;
    } u;

    u.i = arg0;
    return u.f;
}

u8 fn_803A57EC(u32 arg0) {
    return (u8) (arg0 >> 0x10U);
}

void fn_803A57F4(S803A532C *arg0) {
    arg0->f3C = (f32) 0.0f;
    arg0->f40 = (f32) 0.0f;
    arg0->f44 = (f32) 0.0f;
    arg0->f48 = (f32) 0.0f;
}

void fn_803A580C(void) {
}

void fn_803A5810(S803A532C *arg0) {
    arg0->f0 = (f32) 0.0f;
    arg0->f4 = (f32) 0.0f;
    arg0->f8 = (f32) 0.0f;
}

void fn_803A5824(S803A532C *arg0, u8 arg1) {
    arg0->f30 = arg1;
    arg0->f31 = 0;
    arg0->f32 = 0;
    arg0->f33 = 0;
    arg0->f20 = (f32) 1.0f;
    arg0->f24 = (f32) 0.0f;
    arg0->f28 = (f32) 0.0f;
    arg0->f34 = 0;
}

void fn_803A5854(S803A532C *arg0) {
    extern s32 lbl_80570C28;
    if ((u32) ((u32) arg0->f38 >> 0x18U) < 0xC8U) {
        lbl_80570C28 += 1;
    }
    if (arg0->f3C > 1.0f) {
        lbl_80570C28 += 1;
    }
    if (arg0->f40 > 1.0f) {
        lbl_80570C28 += 1;
    }
}

/* ---- merged from text_803A58AC.c ---- */

f32 fn_803A58AC(s32 arg0, s32 arg1) {
    f32 var_f1;

    if (lbl_80570C2C) {
        var_f1 = 0.0f;
    }
    var_f1 = (f32) arg0 / 4096.0f;
    if (var_f1 > 2.0f) {
        var_f1 = (f32) arg0 / 4096.0f;
    }
    return var_f1;
}

/* ---- merged from text_803A5904.c ---- */

M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    f32 c[4];
    u32 t[20];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x50);
        p = t;
        for (i = 0; i < 20; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[4];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[5];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[6];
        ((S803A532C *)arg0)->f10 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f14 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f18 = *(f32 *) &t[2];
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
        c[3] = *(f32 *)&t[15];
        fb = *(f32 *)&t[14];
        fg = *(f32 *)&t[13];
        c[0] = *(f32 *)&t[12];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        ((S803A532C *)arg0)->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = *(f32 *) &t[16];
        ((S803A532C *)arg0)->f40 = *(f32 *) &t[17];
        ((S803A532C *)arg0)->f44 = *(f32 *) &t[18];
        ((S803A532C *)arg0)->f48 = *(f32 *) &t[19];
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    f32 c[4];
    u32 t[16];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;
    if (arg0 != 0 && arg1 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[4];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[5];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[6];
        ((S803A532C *)arg0)->f10 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f14 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f18 = *(f32 *) &t[2];
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        c[3] = *(f32 *)&t[11];
        fb = *(f32 *)&t[10];
        fg = *(f32 *)&t[9];
        c[0] = *(f32 *)&t[8];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        ((S803A532C *)arg0)->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = *(f32 *) &t[12];
        ((S803A532C *)arg0)->f40 = *(f32 *) &t[13];
        ((S803A532C *)arg0)->f44 = *(f32 *) &t[14];
        ((S803A532C *)arg0)->f48 = *(f32 *) &t[15];
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A5904(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A5904(arg0 + 4, arg1, arg3);
    } else {
        fn_803A5A88(arg0 + 4, arg1, arg3);
    }
    return 1;
}

/* ---- merged from text_803A5CBC.c ---- */

M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[20];
    u32 *p;
    s32 i;
    if (arg0 && arg1 && arg2) {
        fn_8039EBFC(t,arg1,0x50);
        p=t;
        for(i=0;i<20;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
        ((S803A532C *)arg0)->f0=*(f32 *)&t[4];
        ((S803A532C *)arg0)->f4=*(f32 *)&t[5];
        ((S803A532C *)arg0)->f8=*(f32 *)&t[6];
        ((S803A532C *)arg0)->f10=(f32)(s32)t[0]/32768.0f;
        ((S803A532C *)arg0)->f14=(f32)(s32)t[1]/32768.0f;
        ((S803A532C *)arg0)->f18=(f32)(s32)t[2]/32768.0f;
        fn_803A5454(arg0,&t[8],fn_803A5324(t[8]),fn_803A5770);
        ((S803A532C *)arg0)->f38=((t[12]&255) | (t[13]&255)<<8) | (t[15]<<24 | (t[14]&255)<<16);
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C=fn_803A58AC(t[16],0);
        ((S803A532C *)arg0)->f40=fn_803A58AC(t[17],0);
        ((S803A532C *)arg0)->f44=fn_803A58AC(t[18],0);
        ((S803A532C *)arg0)->f48=fn_803A58AC(t[19],0);
        ((S803A532C *)arg0)->f4C=t[3];
        fn_803A5854(arg0);
    }
}

M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *)&t[4];
        ((S803A532C *)arg0)->f4 = *(f32 *)&t[5];
        ((S803A532C *)arg0)->f8 = *(f32 *)&t[6];
        ((S803A532C *)arg0)->f10 = (f32)(s32)t[0] / 32768.0f;
        ((S803A532C *)arg0)->f14 = (f32)(s32)t[1] / 32768.0f;
        ((S803A532C *)arg0)->f18 = (f32)(s32)t[2] / 32768.0f;
        fn_803A5824((void *)arg0, fn_803A326C((void *)arg2));
        ((S803A532C *)arg0)->f38 = ((t[8] & 0xFF) | ((t[9] & 0xFF) << 8)) | ((t[11] << 24) | ((t[10] & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = fn_803A58AC(t[12], 0);
        ((S803A532C *)arg0)->f40 = fn_803A58AC(t[13], 0);
        ((S803A532C *)arg0)->f44 = fn_803A58AC(t[14], 1);
        ((S803A532C *)arg0)->f48 = fn_803A58AC(t[15], 1);
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

/* ---- merged from text_803A6004.c ---- */

s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A5CBC(s32, s32, s32);
    M2C_UNK fn_803A5E60(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A5CBC(arg0 + 4, arg1, arg3);
    } else {
        fn_803A5E60(arg0 + 4, arg1, arg3);
    }
    return 1;
}

M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[4];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[5];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[6];
        ((S803A532C *)arg0)->f10 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f14 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f18 = *(f32 *) &t[2];
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = *(f32 *) &t[12];
        ((S803A532C *)arg0)->f40 = *(f32 *) &t[13];
        ((S803A532C *)arg0)->f44 = *(f32 *) &t[14];
        ((S803A532C *)arg0)->f48 = *(f32 *) &t[15];
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2) {
 void fn_8039EBFC();
 void fn_803A580C();
 void fn_803A57F4();
 void fn_803A5854();
 u32 x,t[12],*p;
 s32 i;
 if(arg0!=0 && arg1!=0 && arg2!=0) {
 fn_8039EBFC(t,arg1,0x30);
 p=t;
 for(i=0;i<12;i++) {x=*p;*p=__lwbrx(&x,0);p++;}
 ((S803A532C *)arg0)->f0=*(f32*)&t[4];
 ((S803A532C *)arg0)->f4=*(f32*)&t[5];
 ((S803A532C *)arg0)->f8=*(f32*)&t[6];
 ((S803A532C *)arg0)->f10=*(f32*)&t[0];
 ((S803A532C *)arg0)->f14=*(f32*)&t[1];
 ((S803A532C *)arg0)->f18=*(f32*)&t[2];
 fn_803A5824((void*)arg0,fn_803A326C((void*)arg2));
 ((S803A532C *)arg0)->f38=-1;
 fn_803A580C(arg0);
 fn_803A57F4(arg0);
 ((S803A532C *)arg0)->f3C=*(f32*)&t[8];
 ((S803A532C *)arg0)->f40=*(f32*)&t[9];
 ((S803A532C *)arg0)->f44=*(f32*)&t[10];
 ((S803A532C *)arg0)->f48=*(f32*)&t[11];
 ((S803A532C *)arg0)->f4C=t[3];
 fn_803A5854(arg0);
 }
}

s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A60BC(s32, s32, s32);
    M2C_UNK fn_803A61CC(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A60BC(arg0 + 4, arg1, arg3);
    } else {
        fn_803A61CC(arg0 + 4, arg1, arg3);
    }
    return 1;
}

void fn_803A6394(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    f32 c[4];
    u32 t[16];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5454(arg0, &t[4], fn_803A5324(t[4]), fn_803A5770);
        c[3] = *(f32 *)&t[11];
        fb = *(f32 *)&t[10];
        fg = *(f32 *)&t[9];
        c[0] = *(f32 *)&t[8];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        ((S803A532C *)arg0)->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = *(f32 *) &t[12];
        ((S803A532C *)arg0)->f40 = *(f32 *) &t[13];
        ((S803A532C *)arg0)->f44 = *(f32 *) &t[14];
        ((S803A532C *)arg0)->f48 = *(f32 *) &t[15];
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2) {
void fn_8039EBFC();
void fn_803A5810();
void fn_803A580C();
void fn_803A57F4();
void fn_803A5854();
u32 t[12];
f32 c[4];
u32 x;
u32 *p;
s32 i;
s32 ig, ir;
f32 fg, fb;
if(arg0 && arg1 && arg2) {
fn_8039EBFC(t,arg1,0x30);
p=t;
for(i=0;i<12;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
((S803A532C *)arg0)->f0=*(f32*)&t[0];
((S803A532C *)arg0)->f4=*(f32*)&t[1];
((S803A532C *)arg0)->f8=*(f32*)&t[2];
fn_803A5810(arg0+0x10);
fn_803A5824((void*)arg0,fn_803A326C((void*)arg2));
c[3] = *(f32 *)&t[7];
fb = *(f32 *)&t[6];
fg = *(f32 *)&t[5];
c[0] = *(f32 *)&t[4];
c[1] = fg;
c[2] = fb;
ir = (s32)(255.0f * c[0]);
ig = (s32)(255.0f * fg);
((S803A532C *)arg0)->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
    (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
fn_803A580C(arg0);
fn_803A57F4(arg0);
((S803A532C *)arg0)->f3C=*(f32*)&t[8];
((S803A532C *)arg0)->f40=*(f32*)&t[9];
((S803A532C *)arg0)->f44=*(f32*)&t[10];
((S803A532C *)arg0)->f48=*(f32*)&t[11];
((S803A532C *)arg0)->f4C=t[3];
fn_803A5854(arg0);
}
}

s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6394(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6508(arg0 + 4, arg1, arg3);
    }
    return 1;
}

M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;
    if (arg0 && arg1 && arg2) {
        fn_8039EBFC(t,arg1,0x40);
        p=t;
        for(i=0;i<16;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
        ((S803A532C *)arg0)->f0=*(f32 *)&t[0];
        ((S803A532C *)arg0)->f4=*(f32 *)&t[1];
        ((S803A532C *)arg0)->f8=*(f32 *)&t[2];
        fn_803A5810(arg0+0x10);
        fn_803A5454(arg0,&t[4],fn_803A5324(t[4]),fn_803A57A4);
        ((S803A532C *)arg0)->f38=((t[8]&255) | (t[9]&255)<<8) | (t[11]<<24 | (t[10]&255)<<16);
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C=fn_803A58AC(t[12],0);
        ((S803A532C *)arg0)->f40=fn_803A58AC(t[13],0);
        ((S803A532C *)arg0)->f44=fn_803A58AC(t[14],0);
        ((S803A532C *)arg0)->f48=fn_803A58AC(t[15],0);
        ((S803A532C *)arg0)->f4C=t[3];
        fn_803A5854(arg0);
    }
}

M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        ((S803A532C *)arg0)->f38 = ((t[4] & 0xFF) | ((t[5] & 0xFF) << 8)) | ((t[7] << 24) | ((t[6] & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = fn_803A58AC(t[8], 0);
        ((S803A532C *)arg0)->f40 = fn_803A58AC(t[9], 0);
        ((S803A532C *)arg0)->f44 = fn_803A58AC(t[10], 0);
        ((S803A532C *)arg0)->f48 = fn_803A58AC(t[11], 0);
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6734(s32, s32, s32);
    M2C_UNK fn_803A6874(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6734(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6874(arg0 + 4, arg1, arg3);
    }
    return 1;
}

M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5454(arg0, &t[4], fn_803A5324(t[4]), fn_803A5770);
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = *(f32 *) &t[8];
        ((S803A532C *)arg0)->f40 = *(f32 *) &t[9];
        ((S803A532C *)arg0)->f44 = *(f32 *) &t[10];
        ((S803A532C *)arg0)->f48 = *(f32 *) &t[11];
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = *(f32 *) &t[4];
        ((S803A532C *)arg0)->f40 = *(f32 *) &t[5];
        ((S803A532C *)arg0)->f44 = *(f32 *) &t[6];
        ((S803A532C *)arg0)->f48 = *(f32 *) &t[7];
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6A6C(s32, s32, s32);
    M2C_UNK fn_803A6B6C(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6A6C(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6B6C(arg0 + 4, arg1, arg3);
    }
    return 1;
}

M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[4];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[5];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[6];
        ((S803A532C *)arg0)->f10 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f14 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f18 = *(f32 *) &t[2];
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f4C = t[3];
    }
}

M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[4];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[5];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[6];
        ((S803A532C *)arg0)->f10 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f14 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f18 = *(f32 *) &t[2];
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f4C = t[3];
    }
}

s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6D24(s32, s32, s32);
    M2C_UNK fn_803A6E0C(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6D24(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6E0C(arg0 + 4, arg1, arg3);
    }
    return 1;
}

M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5454(arg0, &t[4], fn_803A5324(t[4]), fn_803A5770);
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f4C = t[3];
    }
}

M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[4];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x10);
        p = t;
        for (i = 0; i < 4; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        ((S803A532C *)arg0)->f38 = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f4C = t[3];
    }
}

s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6FAC(s32, s32, s32);
    M2C_UNK fn_803A7084(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6FAC(arg0 + 4, arg1, arg3);
    } else {
        fn_803A7084(arg0 + 4, arg1, arg3);
    }
    return 1;
}

/* ---- merged from text_803A7214.c ---- */

#pragma push
#pragma push
#pragma opt_strength_reduction off

void fn_803A7214(S803A532C *arg0, const u32 *arg1, const void *arg2) {
void fn_803A580C();
f32 fn_803A58AC();
f32 uv[4];
u32 count;
s32 offset;
u8 i;
if(arg0 && arg1 && arg2){
struct {f32 value;} a;
f32 b,c;
u32 color;
f32 y,x,z;
x=((T_fn_803A73D0_p *)arg1)->f0; y=((T_fn_803A73D0_p *)arg1)->f4; z=((T_fn_803A73D0_p *)arg1)->f8;
a.value=(f32)((T_fn_803A73D0_p *)arg1)->f10/32768.0f;
b=(f32)((T_fn_803A73D0_p *)arg1)->f14/32768.0f;
c=(f32)((T_fn_803A73D0_p *)arg1)->f18/32768.0f;
color=((((T_fn_803A73D0_p *)arg1)->f30&255)|((((T_fn_803A73D0_p *)arg1)->f34&255)<<8))|((((T_fn_803A73D0_p *)arg1)->f3C<<24)|((((T_fn_803A73D0_p *)arg1)->f38&255)<<16));
arg0->f0=x; arg0->f4=y; arg0->f8=z;
arg0->f10=a.value;arg0->f38=color;arg0->f18=c;arg0->f14=b;
fn_803A580C(arg0);fn_803A57F4((void*)arg0);
uv[0]=fn_803A58AC(((T_fn_803A73D0_p *)arg1)->f40,1);
uv[1]=fn_803A58AC(((T_fn_803A73D0_p *)arg1)->f44,1);
uv[2]=fn_803A58AC(((T_fn_803A73D0_p *)arg1)->f50,1);
uv[3]=fn_803A58AC(((T_fn_803A73D0_p *)arg1)->f54,1);
count=0;offset=0;
for(i=0;i<((T_fn_803A7214_arg2 *)arg2)->f34;i++){
if(fn_803A351C((void*)arg2,i)){
((f32*)((u8*)arg0+i*8))[15]=uv[offset];
((f32*)((u8*)arg0+i*8))[16]=uv[offset+1];
count++;offset+=2;if(count>=2)break;
}}
arg0->f4C=((T_fn_803A73D0_p *)arg1)->fC;fn_803A5854((void*)arg0);
}}

/* ---- merged from text_803A73D0.c ---- */

M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A7214();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        fn_803A7214(arg0, t, arg2);
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
    }
}
#pragma pop

M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A7214();
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        fn_803A7214(arg0, t, arg2);
        fn_803A5824((void *) arg0, fn_803A57EC(t[3]));
    }
}

s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A73D0(s32, s32, s32);
    M2C_UNK fn_803A7484(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A73D0(arg0 + 4, arg1, arg3);
    } else {
        fn_803A7484(arg0 + 4, arg1, arg3);
    }
    return 1;
}

/* ---- merged from text_803A75E4.c ---- */

M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        ((S803A532C *)arg0)->f0 = *(f32 *) &t[0];
        ((S803A532C *)arg0)->f4 = *(f32 *) &t[1];
        ((S803A532C *)arg0)->f8 = *(f32 *) &t[2];
        {
            f32 d = 32768.0f;
            ((S803A532C *)arg0)->f10 = (f32) (s32) t[4] / 32768.0f;
            ((S803A532C *)arg0)->f14 = (f32) (s32) t[5] / 32768.0f;
            ((S803A532C *)arg0)->f18 = (f32) (s32) t[6] / 32768.0f;
        }
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        ((S803A532C *)arg0)->f38 = ((t[8] & 0xFF) | ((t[9] & 0xFF) << 8)) | ((t[11] << 24) | ((t[10] & 0xFF) << 16));
        fn_803A57F4(arg0);
        ((S803A532C *)arg0)->f3C = fn_803A58AC(t[20], 1);
        ((S803A532C *)arg0)->f40 = fn_803A58AC(t[21], 1);
        ((S803A532C *)arg0)->f4C = t[3];
        fn_803A5854(arg0);
    }
}

/* ---- merged from text_803A7760.c ---- */

s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A75E4(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        return 0;
    }
    fn_803A75E4(arg0 + 4, arg1, arg3);
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_803A780C(void *arg0,void *arg1,u32 unused){
s32 raw;
u32 *tags=(u32*)arg1;
u8 *data=(u8*)arg1+0x10;
s32 i;
for(i=0;i<3;i++,tags++,data+=0x10){
raw=*tags;
switch(__lwbrx(&raw,0)){
case 0:break;
case 1:fn_803A3230((u8*)arg0+0x2C,(u16*)data);break;
case 2:if(!((s32 (*)(void*,void*))fn_803A3450)(arg0,data))return 0;break;
case 3:if(!((s32 (*)(void*,void*))fn_803A41E8)(arg0,data))return 0;break;
case 4:if(!((s32 (*)(void*,void*))fn_803A41F4)(arg0,data))return 0;break;
case 5:if(!((s32 (*)(void*,void*))fn_803A4200)(arg0,data))return 0;break;
case 6:if(!((s32 (*)(void*,void*))fn_803A420C)(arg0,data))return 0;break;
case 7:if(!((s32 (*)(void*,void*))fn_803A4218)(arg0,data))return 0;break;
case 8:if(!((s32 (*)(void*,void*))fn_803A43C4)(arg0,data))return 0;break;
case 9:if(!((s32 (*)(void*,void*))fn_803A43D0)(arg0,data))return 0;break;
case 10:if(!((s32 (*)(void*,void*))fn_803A43DC)(arg0,data))return 0;break;
case 11:if(!((s32 (*)(void*,void*))fn_803A43E8)(arg0,data))return 0;break;
case 12:if(!((s32 (*)(void*,void*))fn_803A43F4)(arg0,data))return 0;break;
case 13:if(!((s32 (*)(void*,void*))fn_803A4400)(arg0,data))return 0;break;
case 14:if(!((s32 (*)(void*,void*))fn_803A440C)(arg0,data))return 0;break;
case 15:if(!((s32 (*)(void*,void*))fn_803A4418)(arg0,data))return 0;break;
case 16:if(!((s32 (*)(void*,void*))fn_803A4424)(arg0,data))return 0;break;
case 17:if(!((s32 (*)(void*,void*))fn_803A4B68)(arg0,data))return 0;break;
case 18:if(!((s32 (*)(void*,void*))fn_803A4B74)(arg0,data))return 0;break;
default:return 0;
}
}
return 1;
}
#pragma global_optimizer reset

typedef struct T803A7A7C_e {
    u8 p0[0x38];
    u16 f38;
    u16 f3A;
    u16 f3C;
    u8 p3E[0x6];
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    u8 pA8[0x4];
    s32 fAC;
    s32 fB0;
    s32 fB4;
    s32 fB8;
    s32 fBC;
    s32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    s32 fD4;
    u8 pD8[0x4];
    s32 fDC;
    s32 fE0;
    f32 fE4;
    u8 fE8;
} T803A7A7C_e;
void fn_803A7A7C(void *arg0) {
    s32 i;
    u8 (*e)[0xb4];

    ((S803A7A7C *)arg0)->f0 = 0;
    ((S803A7A7C *)arg0)->f4 = 0;
    ((S803A7A7C *)arg0)->f8 = 0;
    ((S803A7A7C *)arg0)->f10 = 0;
    ((S803A7A7C *)arg0)->f24 = 0;
    ((S803A7A7C *)arg0)->f2C = 0;
    ((S803A7A7C *)arg0)->fC = 0;
    ((S803A7A7C *)arg0)->f14 = 0;
    ((S803A7A7C *)arg0)->f28 = 0;
    ((S803A7A7C *)arg0)->f30 = 0;
    ((S803A7A7C *)arg0)->f18 = 0;
    ((S803A7A7C *)arg0)->f1C = 0;
    ((S803A7A7C *)arg0)->f20 = 0;
    ((S803A7A7C *)arg0)->f34 = 0;
    e = arg0;
    for (i = 0; i < 2; i++) {
        ((T803A7A7C_e *)e[i])->f38 = 0;
        ((T803A7A7C_e *)e[i])->f3A = 0;
        ((T803A7A7C_e *)e[i])->f3C = 0;
        ((T803A7A7C_e *)e[i])->fE8 = 0x7f;
        ((T803A7A7C_e *)e[i])->fD4 = 5;
        ((T803A7A7C_e *)e[i])->f4C = 0;
        ((T803A7A7C_e *)e[i])->f44 = 0;
        ((T803A7A7C_e *)e[i])->f48 = 0;
        ((T803A7A7C_e *)e[i])->f50 = 0;
        ((T803A7A7C_e *)e[i])->f60 = 1.0f;
        ((T803A7A7C_e *)e[i])->f54 = 1.0f;
        ((T803A7A7C_e *)e[i])->f58 = 1.0f;
        ((T803A7A7C_e *)e[i])->f5C = 1.0f;
        ((T803A7A7C_e *)e[i])->f80 = 1.0f;
        ((T803A7A7C_e *)e[i])->f74 = 1.0f;
        ((T803A7A7C_e *)e[i])->f78 = 1.0f;
        ((T803A7A7C_e *)e[i])->f7C = 1.0f;
        ((T803A7A7C_e *)e[i])->f70 = 1.0f;
        ((T803A7A7C_e *)e[i])->f64 = 0.0f;
        ((T803A7A7C_e *)e[i])->f68 = 0.0f;
        ((T803A7A7C_e *)e[i])->f6C = 0.0f;
        ((T803A7A7C_e *)e[i])->f90 = 1.0f;
        ((T803A7A7C_e *)e[i])->f84 = 0.0f;
        ((T803A7A7C_e *)e[i])->f88 = 0.0f;
        ((T803A7A7C_e *)e[i])->f8C = 0.0f;
        ((T803A7A7C_e *)e[i])->fA4 = 0.0f;
        ((T803A7A7C_e *)e[i])->fA0 = 1.0f;
        ((T803A7A7C_e *)e[i])->f94 = 1.0f;
        ((T803A7A7C_e *)e[i])->f98 = 1.0f;
        ((T803A7A7C_e *)e[i])->f9C = 1.0f;
        ((T803A7A7C_e *)e[i])->fB8 = 1;
        ((T803A7A7C_e *)e[i])->fBC = 1;
        ((T803A7A7C_e *)e[i])->fC0 = 1;
        ((T803A7A7C_e *)e[i])->fAC = 1;
        ((T803A7A7C_e *)e[i])->fB0 = 0;
        ((T803A7A7C_e *)e[i])->fB4 = 1;
        ((T803A7A7C_e *)e[i])->fC4 = 0.0f;
        ((T803A7A7C_e *)e[i])->fC8 = 0.0f;
        ((T803A7A7C_e *)e[i])->fCC = 1.0f;
        ((T803A7A7C_e *)e[i])->fD0 = 1.0f;
        ((T803A7A7C_e *)e[i])->fDC = 0;
        ((T803A7A7C_e *)e[i])->fE0 = 0;
        ((T803A7A7C_e *)e[i])->fE4 = 0.0f;
    }
}

s32 fn_803A7B8C(S803A7B8C *arg0,s32 arg1,s32 arg2) { u32 type;
 if(!arg0) return 0;
 arg0->f24=arg1;arg0->f28=arg2;arg0->f44=0;
switch((u32)arg2) {case 11: {arg0->f70=1;arg0->f74=0;arg0->f78=0;arg0->f1CC=(u32)fn_803A69B4;arg0->f1D0=12;arg0->f1D4=16;break;}
case 10: case 12: {arg0->f70=0;arg0->f74=0;arg0->f78=0;arg0->f1CC=(u32)fn_803A6004;arg0->f1D0=16;arg0->f1D4=20;break;}
case 13: {arg0->f70=0;arg0->f74=0;arg0->f78=0;arg0->f1CC=(u32)fn_803A7760;arg0->f1D0=24;arg0->f1D4=24;break;}
default: {type=((u32)arg1>>24)&15;
switch(type) {case 0: case 1: {arg0->f70=0;arg0->f74=0;arg0->f78=0;arg0->f1CC=(u32)fn_803A5C04;arg0->f1D0=16;arg0->f1D4=20;break;}
case 2: {arg0->f70=0;arg0->f74=0;arg0->f78=1;arg0->f1CC=(u32)fn_803A62DC;arg0->f1D0=12;arg0->f1D4=16;break;}
case 3: {arg0->f70=1;arg0->f74=0;arg0->f78=0;arg0->f1CC=(u32)fn_803A667C;arg0->f1D0=12;arg0->f1D4=16;break;}
case 4: {arg0->f70=1;arg0->f74=0;arg0->f78=1;arg0->f1CC=(u32)fn_803A6C6C;arg0->f1D0=8;arg0->f1D4=12;break;}
case 5: {arg0->f70=0;arg0->f74=1;arg0->f78=1;arg0->f1CC=(u32)fn_803A6EF4;arg0->f1D0=8;arg0->f1D4=12;break;}
case 6: {arg0->f70=1;arg0->f74=1;arg0->f78=1;arg0->f1CC=(u32)fn_803A715C;arg0->f1D0=4;arg0->f1D4=8;break;}
case 7: {arg0->f44=1;arg0->f70=0;arg0->f74=0;arg0->f78=0;arg0->f124=0;arg0->f128=0;arg0->f12C=0;arg0->f1CC=(u32)fn_803A752C;arg0->f1D0=24;arg0->f1D4=24;break;} default: return 0;
}
}} return 1;}

void fn_803A7E00(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    
    M2C_UNK fn_803A7B8C(S803A7B8C *, s32, s32);

    fn_8039EBF0((M2C_UNK) arg0, 0x2DC);
    fn_803A7A7C((u8 *) arg0 + 0x2C);
    fn_803A7B8C(arg0, arg1, arg2);
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_803A7E60(S803A31D4 *arg0, u32 *arg1, void *arg2) {
 u32 v3, v2, v1;
 s32 again;
 u32 index=0;
 s32 done=0;
 u32 size1=arg0->f1D0;
 u32 size2=arg0->f1D4;
 u32 *p; u32 cmd; u32 kind; s32 valid; u32 *q; struct { u32 v; } n1,n3;
 do {
  p=arg1+index;
  cmd=0x9000;
  if(p) {v1=p[3]; cmd=__lwbrx(&v1,0);}
  if((cmd&0x9000)==0x9000) done=1;
  kind=cmd&15;
  switch(kind) {
   case 0: goto valid_command;
   case 1: index+=4; q=(u32 *)((u8 *)arg1+(index<<2)); n1.v=0; if(q) {v2=*q; n1.v=__lwbrx(&v2,0);} index+=n1.v<<2; goto valid_command;
   case 2: index+=16; goto valid_command;
   case 3: index+=8; q=(u32 *)((u8 *)arg1+(index<<2)); n3.v=0; if(q) {v3=*q; n3.v=__lwbrx(&v3,0);} index+=n3.v<<4; goto valid_command;
   case 4: index+=24; goto valid_command;
   case 8: index+=size1; goto valid_command;
   case 9: case 10: index+=size2; goto valid_command;
   default: valid=0; break;
  }
  goto checked_command;
valid_command: valid=1;
checked_command: if(!valid) break;
  if(kind-9<=1U) goto do910;
  if(kind==2) goto do2; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
  if(kind==8) goto do8;
  goto tail;
do2: fn_803A780C(arg0,p,cmd); goto tail;
do8: if(!fn_803A5154(arg0,(s32)p,cmd,0)) return; goto tail;
do910: if(!fn_803A5154(arg0,(s32)p,cmd,1)) return;
tail:
  if(!done && index<0x1000) again=1; else again=0;
 } while(again);
}

#pragma pop

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_lifetimes off

void fn_803A8004(void *arg0, u8 *data, u32 size) {
    u8 buf[0x4008];
    VifStateA9C20 s;
    s32 out[9]; u32 colWord,rowWord,maskWord,word;
    const u8 *src; u8 *dst; s32 *values;
    u32 hdr; s32 vl,vn,n2,samples,kind,cl;
    s32 num,valid,more,i,na,nb,ba,bb; s32 wl,q,r,prod,bits,rem;
    u32 lowa,low2; const u8 *p2; u32 t7,t6,t5,t4,t3,t2,t1,t0,mask;
    VifStateA9C20 *st;
    s32 bytes;
    const u8 *p;
    s32 *outp;
    s32 *rowvp;
    s32 *colvp;
    u8 *statep;

    statep = (u8 *)&s;
    rowvp = (s32 *)s.row;
    colvp = (s32 *)s.col;
    
    s.cl = 1;
    s.wl = 1;
    s.cycleSet = 0;
    s.mode = 0;
    s.modeSet = 0;
    s.mask = 0;
    s.selectors[0] = 0;
    s.selectors[1] = 0;
    s.selectors[2] = 0;
    s.selectors[3] = 0;
    s.selectors[4] = 0;
    s.selectors[5] = 0;
    s.selectors[6] = 0;
    s.selectors[7] = 0;
    s.selectors[8] = 0;
    s.selectors[9] = 0;
    s.selectors[10] = 0;
    s.selectors[11] = 0;
    s.selectors[12] = 0;
    s.selectors[13] = 0;
    s.selectors[14] = 0;
    s.selectors[15] = 0;
    s.maskSet = 0;
    s.row[0] = 0;
    s.row[1] = 0;
    s.row[2] = 0;
    s.row[3] = 0;
    s.rowSet = 0;
    s.col[0] = 0;
    s.col[1] = 0;
    s.col[2] = 0;
    s.col[3] = 0;
    s.colSet = 0;
    s.data = data;
    s.size = size;
    s.current = data;
    s.next = data;
    st = &s;
    do {
p=st->current; word=*(u32*)p; hdr=__lwbrx(&word,0);
num=(hdr>>16)&255; st->kind=hdr&0x7F000000; st->immediate=hdr&65535;
if(!num)num=256;
st->num=num;
switch(kind=st->kind) {
case 0: p+=4;goto success;
case 0x01000000: lowa=st->immediate; st->cycleSet=1; st->cl=lowa&255; st->wl=(lowa>>8)&255; p+=4; goto success;
case 33554432:p+=4;goto success;
case 50331648:p+=4;goto success;
case 67108864:p+=4;goto success;
case 0x05000000: st->modeSet=1; st->mode=st->immediate&3; p+=4;goto success;
case 100663296:p+=4;goto success;
case 117440512:p+=4;goto success;
case 268435456:p+=4;goto success;
case 285212672:p+=4;goto success;
case 318767104:p+=4;goto success;
case 335544320:p+=4;goto success;
case 352321536:p+=4;goto success;
case 385875968:p+=4;goto success;
case 0x20000000:
maskWord=*(u32*)(p+4); mask=__lwbrx(&maskWord,0); st->mask=mask;
t0=mask; t0&=3;
st->selectors[0]=t0;
t1=mask; t1>>=2; t1&=3;
st->selectors[1]=t1;
t2=mask; t2>>=4; t2&=3;
st->selectors[2]=t2;
t3=mask; t3>>=6; t3&=3;
st->selectors[3]=t3;
t4=mask; t4>>=8; t4&=3;
st->selectors[4]=t4;
t5=mask; t5>>=10; t5&=3;
st->selectors[5]=t5;
t6=mask; t6>>=12; t6&=3;
st->selectors[6]=t6;
st->selectors[7]=(mask>>14)&3;
t0=mask; t0>>=16; t0&=3;
st->selectors[8]=t0;
t1=mask; t1>>=18; t1&=3;
st->selectors[9]=t1;
t2=mask; t2>>=20; t2&=3;
st->selectors[10]=t2;
t3=mask; t3>>=22; t3&=3;
st->selectors[11]=t3;
t4=mask; t4>>=24; t4&=3;
st->selectors[12]=t4;
t5=mask; t5>>=26; t5&=3;
st->selectors[13]=t5;
t6=mask; t6>>=28; t6&=3;
st->selectors[14]=t6;
t7=mask; t7>>=30;
st->selectors[15]=t7;
st->maskSet=1; p+=8;goto success;
case 0x30000000:
src=p;dst=statep;values=rowvp;
for(i=0;i<4;i++){ src+=4; rowWord=*(u32*)src; ((T_fn_803A8004_dst *)dst)->f2C=rowWord;dst+=4; *values++=__lwbrx(&rowWord,0); }
st->rowSet=1;p+=20;goto success;
case 0x31000000:
src=p;dst=statep;values=colvp;
for(i=0;i<4;i++){ src+=4; colWord=*(u32*)src; ((T_fn_803A8004_dst *)dst)->f40=colWord;dst+=4; *values++=__lwbrx(&colWord,0); }
st->colSet=1;p+=20;goto success;
case 0x4A000000:p+=4; p+=num*8;goto success;
case 0x50000000:
na=st->immediate;if(!na)na=65536; ba=na*16;p+=4;if(ba>0)p+=ba;goto success;
case 0x51000000:
nb=st->immediate;if(!nb)nb=65536; bb=nb*16;p+=4;if(bb>0)p+=bb;goto success;
default:
outp=out;
if((hdr&0x60000000)==0x60000000) {
cl=s.cl;
low2=st->immediate;n2=st->num;
outp[0]=kind&0x10000000;outp[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;vl=(u32)kind>>24&3;outp[2]=vn;outp[3]=vl;
outp[4]=low2&0x8000;outp[5]=low2&0x4000;outp[6]=low2&1023;outp[7]=(low2<<2)&0xFFC;outp[8]=n2;
{
if(cl<0 || (wl=s.wl)<0 || vn<0 || vl<0 || n2<0) { bytes=0; goto size_done; }
if(cl>=wl) samples=n2;
else { q=n2/wl; r=n2%wl; samples=cl*q; if(r>cl) r=cl; samples+=r; }
prod=samples*(32>>vl); bits=prod*(vn+1); rem=bits%32; if(rem) bits+=32-rem; bytes=bits/8;
size_done:;
}
switch(outp[1]){
case 0:fn_803A2EE8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 16777216:fn_803A2EFC((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 33554432:fn_803A2F10((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 67108864:fn_803A2F24((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 83886080:fn_803A2F38((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 100663296:fn_803A2F4C((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 134217728:fn_803A2F60((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 150994944:fn_803A2F74((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 167772160:fn_803A2F88((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 201326592:fn_803A2F9C((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 218103808:fn_803A2FB0((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 234881024:fn_803A2FC4((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 251658240:fn_803A2FD8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
}
p+=4;if(bytes>0)p+=bytes;goto success;
}
goto failure;
}
success:st->next=p;valid=1;goto parsed;
failure:valid=0;
parsed:;
if(!valid)return;
if(st->kind==0x17000000) fn_803A7E60(arg0,(u32 *)buf,&s);
p2=st->next;
if((u32)(p2-st->data)<st->size) {st->current=p2;more=1;}else more=0;
    } while(more);
}

/* ---- merged from text_803A87C8.c ---- */
/* the parameter types of fn_803A966C (defined at the end of the file), for its callers below */
typedef struct LightSrc803A966C { f32 pos[3]; s32 id; s32 color[3]; } LightSrc803A966C;
typedef struct Light803A966C { f32 pos[3]; f32 unk0C; f32 color[3]; u8 unk1C[0x38 - 0x1C]; s32 flag; u8 unk3C[0x4C - 0x3C]; s32 id; } Light803A966C;

void fn_803A87C8(void *arg0,void *arg1){
 void fn_803A8004(void*,u8*,u32);
 Stream87C8 state;
 state.depth=0;state.done=0;state.data=0;state.size=0;state.returns[0]=0;state.returns[1]=0;
 StreamParse87C8(&state,arg1);
 do{
 switch(state.kind){
 case 0x10000000: fn_803A8004(arg0,state.data,state.size); break;
 case 0x30000000: fn_803A8004(arg0,state.data,state.size); break;
 case 0x40000000: fn_803A8004(arg0,state.data,state.size); break;
 case 0: fn_803A8004(arg0,state.data,state.size); break;
 case 0x20000000: fn_803A8004(arg0,state.data,state.size); break;
 case 0x50000000: fn_803A8004(arg0,state.data,state.size); break;
 case 0x60000000: fn_803A8004(arg0,state.data,state.size); break;
 }
 }while(StreamNext87C8(&state));
}

s32 fn_803A8CBC(S803A8CBC *arg0) {
    s32 var_r0;

    var_r0 = 0x9000;
    if (arg0 != NULL) {
        var_r0 = arg0->fC;
    }
    return var_r0;
}

void *fn_803A8CD8(void *arg0, const void *arg1) {
typedef struct { s32 a, b, c; } T12;
u16 spA; u16 sp8;
u32 b;
spA=((T_fn_803A8D24_arg1 *)arg1)->f0;
*(T12 *)((u8 *)arg0 + 4) = *(const T12 *)((const u8 *)arg1 + 4);
b=((T_fn_803A8D24_arg1 *)arg1)->f2;
((S803A8CD8 *)arg0)->f0=__lhbrx(&spA,0);
sp8=b;
((S803A8CD8 *)arg0)->f2=__lhbrx(&sp8,0);
return arg0;
}

s32 fn_803A8D24(void *arg0, void *arg1) {
    s32 fn_803A8E50(s32, s32);
    s32 fn_803A8EA8(M2C_UNK, M2C_UNK);
    u8 sp8[0x10];
    u16 *hdr;

    if (arg1 == NULL) {
        return 0;
    }
    hdr = fn_803A8CD8(sp8, arg1);
    if (!(hdr[0] & 0xFFF) || hdr[1] == 0) {
        return 0;
    }
    if (fn_803A8E50((s32)arg0, (s32)hdr) == 0) {
        return 0;
    }
    arg1 = (u8 *)arg1 + (hdr[1] * 0x10 + 0x10);
    hdr = fn_803A8CD8(sp8, arg1);
    while ((hdr[0] & 0xFFF) && hdr[1] != 0) {
        if (fn_803A8EA8((s32)arg0, (s32)hdr) == 0) {
            return 0;
        }
        arg1 = (u8 *)arg1 + (hdr[1] * 0x10 + 0x10);
        hdr = fn_803A8CD8(sp8, arg1);
    }
    if ((hdr[0] & 0xFFF) || hdr[1] != 0) {
        return 0;
    }
    return 1;
}

s32 fn_803A922C(void *, s32 *, s32 *, s32 *);

s32 fn_803A8E50(s32 arg0, s32 arg1);

s32 fn_803A8E50(s32 arg0, s32 arg1) {
    s32 fn_803A8EB0(s32, s32, s32);
    s32 fn_803A902C(s32, s32);
    if (fn_803A902C(arg0, arg1) != 0) {
        return fn_803A8EB0(arg0, arg1, 1);
    }
    return 0;
}

s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1);

s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK fn_803A8EB0(M2C_UNK, M2C_UNK, M2C_UNK);

    return fn_803A8EB0(arg0, arg1, 0);
}

s32 fn_803A8EB0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A8EB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_803A922C(void *, s32 *, s32 *, s32 *);
    s32 fn_803A942C(s32 *, s32);
    s32 fn_803A9124(void *, s32);
    s32 z, y, x;
    s32 c;
    volatile s32 a, b, d; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    u32 buf[24];
    s32 n;
    u32 *p;

    if (arg0 == 0 || arg1 == 0 || arg2 < 0 || (((T_fn_803A8EA8_arg1 *)arg1)->f0 & 0xFFF) <= arg2) {
        return 0;
    }
    x = ((const volatile s32 *)arg1)[1];
    y = ((const s32 *)arg1)[2];
    z = ((const s32 *)arg1)[3];
    c = arg2;
    p = buf;
    a = x;
    b = y;
    d = z;
    for (; c > 0; c--) {
        if (fn_803A922C(p, (s32 *)&a, (s32 *)&b, (s32 *)&d) == 0) {
            return 0;
        }
    }
    for (c = (((T_fn_803A8EA8_arg1 *)arg1)->f0 & 0xFFF) - arg2; c > 0; c--) {
        if (fn_803A922C(p, (s32 *)&a, (s32 *)&b, (s32 *)&d) == 0) {
            return 0;
        }
        n = (s32)((S803A8E50 *)arg0)->f10;
        if (n >= 1 && !(((u32 *)((S803A8E50 *)arg0)->f1C)[n - 1] & 0x4000) && (buf[3] & 0x4000)) {
            ((S803A8E50 *)arg0)->f20 = 1;
        }
        if (((S803A8E50 *)arg0)->f20 == 0) {
            if (fn_803A942C((s32 *)arg0, (s32)buf) == 0) {
                return 0;
            }
        } else {
            ((S803A8E50 *)arg0)->f20 = 0;
            if (fn_803A9124((void *)arg0, (s32)buf) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

s32 fn_803A942C(s32 *arg0, s32 arg1);
#pragma push
#pragma scheduling 603 /* kept (removing it changes the object): instruction scheduling setting for this code; no C form reproduces it */
s32 fn_803A902C(s32 arg0, s32 arg1);

s32 fn_803A902C(s32 arg0, s32 arg1) {
    struct {
        u8 pad[0xC];
        s32 unkC;
        u8 pad2[0x50];
    } sp18;
    volatile s32 sp10; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    s32 spC;
    volatile s32 sp8;
    void *info;
    s32 z;
    s32 y;
    s32 x;
    s32 flags;
    const volatile s32 *src;

    info = &sp18;
    if (arg0 == 0 || ((S803A8E50 *)arg0)->f8 != 0 || (s32)((S803A8E50 *)arg0)->f10 != 0 || arg1 == 0) {
        return 0;
    }
    src = (const s32 *) arg1;
    x = src[1];
    y = src[2];
    z = src[3];
    sp10 = x;
    spC = y;
    sp8 = z;
    if (fn_803A922C(info, (s32 *)&sp10, (s32 *)&spC, (s32 *)&sp8) == 0) {
        return 0;
    }
    if (fn_803A942C((s32 *)arg0, (s32)info) == 0) {
        return 0;
    }
    flags = sp18.unkC;
    if (flags & 0x10) {
        ((S803A8E50 *)arg0)->f1C->f0 = flags ^ 0x10;
        ((S803A8E50_fC *)(void *)((S803A8E50 *)arg0)->fC)->f2 = 0;
        ((S803A8E50 *)arg0)->f1C->f4 = flags;
        ((S803A8E50 *)arg0)->f10 = (s32)((S803A8E50 *)arg0)->f10 + 1;
    }
    return 1;
}
#pragma pop

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_803A9124(void *arg0,s32 arg1);

s32 fn_803A9124(void *arg0,s32 arg1) {
 s32 fn_803A942C(s32 *,s32);
 u32 oldCount=(s32)((S803A8E50 *)arg0)->f10;
 s32 oldSize=((S803A8E50 *)arg0)->f8;
 if(oldCount&1) {
 ((S803A8E50 *)arg0)->fC[oldCount]=((S803A8E50 *)arg0)->fC[oldCount-1];
 ((S803A8E50 *)arg0)->fC[((S803A8E50 *)arg0)->f10+1]=((S803A8E50 *)arg0)->fC[((S803A8E50 *)arg0)->f10-1];
 ((S803A8E50 *)arg0)->fC[((S803A8E50 *)arg0)->f10+2]=((S803A8E50 *)arg0)->f8;
 ((S803A8E50 *)arg0)->f10+=3;
 } else {
 ((S803A8E50 *)arg0)->fC[oldCount]=((S803A8E50 *)arg0)->fC[oldCount-1];
 ((S803A8E50 *)arg0)->fC[((S803A8E50 *)arg0)->f10+1]=((S803A8E50 *)arg0)->f8;
 ((S803A8E50 *)arg0)->f10+=2;
 }
 if(!fn_803A942C(arg0,arg1)) {
 ((S803A8E50 *)arg0)->f8=oldSize;((S803A8E50 *)arg0)->f10=oldCount;return 0;
 }
 return 1;
}

typedef struct T803A922C_arg0 {
    f32 f0;
    f32 f4;
    f32 f8;
} T803A922C_arg0;
s32 fn_803A922C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    f32 a,b,c;
    s32 d,e,f,g,h;
    s32 *out;
    u32 i;
    s32 *swap;
    if (!arg0 || !arg1 || !*arg1 || !arg2 || !*arg2 || !arg3) return 0;
    ((S803A922C *)arg0)->f0 = fn_803A2B38(0,(s32**)arg1);
    ((S803A922C *)arg0)->f4 = fn_803A2B38(0,(s32**)arg1);
    ((S803A922C *)arg0)->f8 = fn_803A2B38(0,(s32**)arg1);
    ((S803A922C *)arg0)->fC = fn_803A2B38(0,(s32**)arg1);
    ((S803A922C *)arg0)->f10 = fn_803A2B58(0,(u16**)arg2);
    ((S803A922C *)arg0)->f14 = fn_803A2B58(0,(u16**)arg2);
    ((S803A922C *)arg0)->f18 = fn_803A2B58(0,(u16**)arg2);
    if (!*arg3) {
        ((S803A922C *)arg0)->f20 = 0;
        ((S803A922C *)arg0)->f24 = 0;
        ((S803A922C *)arg0)->f28 = 0;
        ((S803A922C *)arg0)->f2C = 0;
    } else {
        out = (s32*)arg0;
        for(i=0;i<4;i++,out++) out[8]=fn_803A2B38(0,(s32**)arg3);
    }
    a = ((T803A922C_arg0 *)arg0)->f0; ((S803A922C *)arg0)->f0=__lwbrx(&a,0);
    b = ((T803A922C_arg0 *)arg0)->f4; ((S803A922C *)arg0)->f4=__lwbrx(&b,0);
    c = ((T803A922C_arg0 *)arg0)->f8; ((S803A922C *)arg0)->f8=__lwbrx(&c,0);
    d = ((S803A922C *)arg0)->fC; ((S803A922C *)arg0)->fC=__lwbrx(&d,0);
    e = ((S803A922C *)arg0)->f10; ((S803A922C *)arg0)->f10=__lwbrx(&e,0);
    f = ((S803A922C *)arg0)->f14; ((S803A922C *)arg0)->f14=__lwbrx(&f,0);
    g = ((S803A922C *)arg0)->f18; ((S803A922C *)arg0)->f18=__lwbrx(&g,0);
    swap = (s32*)((u8*)arg0+32);
    for(i=0;i<4;i++,swap++,arg0=(u8*)arg0+4) { h=((S803A922C *)arg0)->f20; *swap=__lwbrx(&h,0); }
    return 1;
}

#pragma pop

s32 fn_803A942C(s32 *arg0, s32 arg1) {
    s32 fn_803A94F8(s32 *, s32, s32, s32);
    u32 type;

    if (arg0 == NULL || arg1 == 0 || arg0[2] < 0 || arg0[4] < 0) {
        return 0;
    }
    if (fn_803A3000(arg0[2], arg0[4]) == 0) {
        return 0;
    }
    type = fn_803A8CBC((void *) arg1);
    switch (type & 0xF) {
    case 8:
        return fn_803A94F8(arg0, arg1, type, 0);
    case 9:
    case 10:
        return fn_803A94F8(arg0, arg1, type, 1);
    default:
        return 0;
    }
}
#pragma pop
s32 fn_803A94F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_803A94F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A9610(s32, s32);
    void fn_803A95B0(void *, void *);
    s32 *temp;

    if ((arg0 == NULL) || (arg1 == 0)) {
        return 0;
    }
    temp = (s32 *)(arg0[1] + arg0[2] * 0x54);
    *temp = arg3;
    if (arg3 != 0) {
        fn_803A9610((s32)(temp + 1), arg1);
    } else {
        fn_803A95B0(temp + 1, (void *)arg1);
    }
    *(s16 *)(arg0[3] + (arg0[4] * 2)) = arg0[2];
    *(s32 *)(arg0[7] + (arg0[4] * 4)) = arg2;
    arg0[4]++;
    arg0[2]++;
    return 1;
}

void fn_803A95B0(void *arg0, void *arg1);

void fn_803A95B0(void *arg0, void *arg1) {
    void fn_803A966C(Light803A966C *, const LightSrc803A966C *);
    if ((arg0 != NULL) && (arg1 != NULL)) {
        fn_803A966C((Light803A966C *)arg0, (const LightSrc803A966C *)arg1);
        fn_803A5824(arg0, fn_803A57EC(((T_fn_803A9610_arg1 *)arg1)->fC));
    }
}

void fn_803A9610(s32 arg0, s32 arg1);

void fn_803A9610(s32 arg0, s32 arg1) {
    void fn_803A966C(Light803A966C *, const LightSrc803A966C *);
    s32 fn_803A5594(s32, s32, f32 (*)(s32));
    if ((arg0 != 0) && (arg1 != 0)) {
        fn_803A966C((Light803A966C *)arg0, (const LightSrc803A966C *)arg1);
        fn_803A5594(arg0, arg1 + 0x20, fn_803A57D8);
    }
}

/* ---- merged from text_803A966C.c ---- */

void fn_803A966C(Light803A966C *d, const LightSrc803A966C *s)
{
    void fn_803A580C();
    void fn_803A57F4();
    s32 i;

    if (d && s) {
        for (i = 0; i < 3; i++) d->pos[i] = s->pos[i];
        for (i = 0; i < 3; i++) d->color[i] = s->color[i] / 32768.0f;
        d->flag = -1;
        fn_803A580C(d);
        fn_803A57F4(d);
        d->id = s->id;
    }
}

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
/* tentative definitions (mwcc emits them in reverse order); lbl_80570C2C is read as a const object */
__declspec(section ".sdata") const s32 lbl_80570C2C;  /* 0x80570C2C */
s32 lbl_80570C28;  /* 0x80570C28 */

const u32 lbl_803DB968[4] = {
    1, 0, 1, 0
};  /* 0x803DB968 size 0x10 */
