/* Functions from 0x80396E24 to 0x8039759C, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80396E24: first parameter of fn_80396E24 */
#define S80396E24_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u16 *f8; \
    s32 fC;
typedef struct S80396E24 { S80396E24_MEMBERS } S80396E24;
/* S80396F34: first parameter of fn_80396F34; merged: S80396FF4, S803970B4 */
#define S80396F34_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80396F34 { S80396F34_MEMBERS } S80396F34;
/* S80397160: first parameter of fn_80397160 */
#define S80397160_MEMBERS \
    u8 p0[0x1C]; \
    u16 f1C; \
    u16 f1E; \
    u8 p20[0x1C]; \
    f32 f3C;
typedef struct S80397160 { S80397160_MEMBERS } S80397160;
/* S8039740C: first parameter of fn_8039740C */
#define S8039740C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C;
typedef struct S8039740C { S8039740C_MEMBERS } S8039740C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80396E24_p T_fn_80396E24_p;
typedef struct T_fn_80396F34_p T_fn_80396F34_p;
typedef struct T_fn_80396FF4_p T_fn_80396FF4_p;
typedef struct T_fn_803970B4_p T_fn_803970B4_p;
typedef struct T_fn_80397160_p T_fn_80397160_p;
typedef struct T_fn_8039722C_obj T_fn_8039722C_obj;
typedef struct T_fn_8039722C_obj_f1C T_fn_8039722C_obj_f1C;
typedef struct T_fn_8039722C_obj_f14 T_fn_8039722C_obj_f14;
typedef struct T_fn_80397450_arg2 T_fn_80397450_arg2;
typedef struct T_fn_80397450_arg3 T_fn_80397450_arg3;
typedef struct T_fn_80397450_arg1 T_fn_80397450_arg1;
typedef struct T_fn_8039722C_obj_f1C_f1C T_fn_8039722C_obj_f1C_f1C;
#define T_fn_80396E24_p_MEMBERS \
    u16 f0; \
    u16 f2; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x2]; \
    u16 f12; \
    f32 f14;
struct T_fn_80396E24_p { T_fn_80396E24_p_MEMBERS };
#define T_fn_80396F34_p_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x6]; \
    u16 f12;
struct T_fn_80396F34_p { T_fn_80396F34_p_MEMBERS };
#define T_fn_80396FF4_p_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x6]; \
    u16 f12;
struct T_fn_80396FF4_p { T_fn_80396FF4_p_MEMBERS };
#define T_fn_803970B4_p_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x6]; \
    u16 f12;
struct T_fn_803970B4_p { T_fn_803970B4_p_MEMBERS };
#define T_fn_80397160_p_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x6]; \
    u16 f12;
struct T_fn_80397160_p { T_fn_80397160_p_MEMBERS };
#define T_fn_8039722C_obj_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_8039722C_obj_f14 *f14; \
    u8 p18[0x4]; \
    struct T_fn_8039722C_obj_f1C *f1C;
struct T_fn_8039722C_obj { T_fn_8039722C_obj_MEMBERS };
#define T_fn_8039722C_obj_f1C_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0xC]; \
    u32 *f18; \
    struct T_fn_8039722C_obj_f1C_f1C *f1C;
struct T_fn_8039722C_obj_f1C { T_fn_8039722C_obj_f1C_MEMBERS };
#define T_fn_8039722C_obj_f14_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24; \
    u8 p28[0x4]; \
    u32 *f2C;
struct T_fn_8039722C_obj_f14 { T_fn_8039722C_obj_f14_MEMBERS };
#define T_fn_80397450_arg2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80397450_arg2 { T_fn_80397450_arg2_MEMBERS };
#define T_fn_80397450_arg3_MEMBERS \
    u32 f0;
struct T_fn_80397450_arg3 { T_fn_80397450_arg3_MEMBERS };
#define T_fn_80397450_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14; \
    u32 f18;
struct T_fn_80397450_arg1 { T_fn_80397450_arg1_MEMBERS };
#define T_fn_8039722C_obj_f1C_f1C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u16 *f8; \
    s32 fC;
struct T_fn_8039722C_obj_f1C_f1C { T_fn_8039722C_obj_f1C_f1C_MEMBERS };

s32 fn_8039AE3C(f32 farg0);
f32 fn_8039AE58(s32 arg0);
f32 fn_8039AE80(u32 arg0);

void fn_80396C7C(void *arg0);

void fn_80396CB8(f32 *arg0, f32 farg0, f32 farg1);

void fn_80396CBC(void *arg0, f32 farg0);

void fn_80396D00(void *arg0, f32 farg0, f32 farg1);

void fn_80396D54(void *arg0);

void fn_80396D58(void *arg0);

void fn_80396D90(void *arg0);

u32 fn_80396DC8(u16 *arg0, u32 arg1, u32 arg2, u32 arg3);

f32 fn_80396E24(void *arg0,u32 arg1,f32 time) {
extern f32 lbl_805759F8;
extern f32 lbl_805759FC;
extern f32 lbl_80575A00;
extern f32 lbl_80575A04;
u32 fn_80396DC8(u16*,u32,u32,u32);
f32 fn_8039AE80(u32);
T_fn_80396E24_p *p;
f32 lo,k,t,t2,t3,hi;
f32 h2,h0,h1,h3;
p=(void*)(((S80396E24 *)arg0)->fC+fn_80396DC8(((S80396E24 *)arg0)->f8,0,((S80396E24 *)arg0)->f4,(u16)arg1)*16);
lo=fn_8039AE80(p->f2);
if(p->f0==2) return p->f8*(time-lo)+p->f4;
if(p->f0==3) {
hi=fn_8039AE80(p->f12);
t=(time-lo)/(hi-lo);
t2=t*t; t3=t2*t; k=lbl_80575A00*t2;
h0=lbl_805759F8+(lbl_805759FC*t3-k);
h2=lbl_80575A04*t3+k;
h1=t+(t3-lbl_805759FC*t2);
h3=t3-t2;
return p->fC*h3+(p->f8*h1+(p->f4*h0+p->f14*h2));
}
return p->f4;
}

s32 fn_80396F34(void *arg0, u32 arg1, f32 farg0) {
    T_fn_80396F34_p *p;
    f32 lo;
    f32 hi;
    f32 t;
    f32 a;

    p = (void *) (((S80396F34 *)arg0)->fC + fn_80396DC8((u16 *) ((S80396F34 *)arg0)->f8, 0, ((S80396F34 *)arg0)->f4, (u16) arg1) * 16);
    if (p->f0 == 1) {
        return p->f4;
    }
    lo = fn_8039AE80(p->f2);
    hi = fn_8039AE80(p->f12);
    t = (farg0 - lo) / (hi - lo);
    a = fn_8039AE58(p->f4);
    return fn_8039AE3C(t * (fn_8039AE58(p->f8) - a) + a);
}

s32 fn_80396FF4(void *arg0, u32 arg1, f32 farg0) {
    void fn_8039AE54();
    T_fn_80396FF4_p *p;
    f32 lo;
    f32 hi;
    f32 t;
    f32 a;

    p = (void *) (((S80396F34 *)arg0)->fC + fn_80396DC8((u16 *) ((S80396F34 *)arg0)->f8, 0, ((S80396F34 *)arg0)->f4, (u16) arg1) * 16);
    if (p->f0 == 1) {
        return p->f4;
    }
    lo = fn_8039AE80(p->f2);
    hi = fn_8039AE80(p->f12);
    t = (farg0 - lo) / (hi - lo);
    a = fn_8039AE80(p->f4);
    return ((s32 (*)(f32)) fn_8039AE54)(t * (fn_8039AE80(p->f8) - a) + a);
}

s32 fn_803970B4(void *arg0, u32 arg1, f32 farg0) {
    s32 fn_803A0C8C(s32, s32, f32);
    T_fn_803970B4_p *p;
    f32 lo;
    f32 hi;

    p = (void *) (((S80396F34 *)arg0)->fC + fn_80396DC8((u16 *) ((S80396F34 *)arg0)->f8, 0, ((S80396F34 *)arg0)->f4, (u16) arg1) * 16);
    if (p->f0 == 1) {
        return p->f4;
    }
    lo = fn_8039AE80(p->f2);
    hi = fn_8039AE80(p->f12);
    return fn_803A0C8C(p->f4, p->f8, (farg0 - lo) / (hi - lo));
}

s32 fn_80397160(void *arg0, const void *arg1, u32 arg2, f32 farg0) {
    extern f32 lbl_80575A08;
    void *p;
    f32 lo;
    f32 hi;

    p = (void *) (((T_fn_8039722C_obj_f1C_f1C *)arg1)->fC + fn_80396DC8((u16 *) ((s32)((T_fn_8039722C_obj_f1C_f1C *)arg1)->f8), 0, ((s32)((T_fn_8039722C_obj_f1C_f1C *)arg1)->f4), (u16) arg2) * 16);
    ((S80397160 *)arg0)->f1C = ((T_fn_80397160_p *)p)->f4;
    ((S80397160 *)arg0)->f1E = ((T_fn_80397160_p *)p)->f8;
    if (((T_fn_80397160_p *)p)->f0 != 1) {
        lo = fn_8039AE80(((T_fn_80397160_p *)p)->f2);
        hi = fn_8039AE80(((T_fn_80397160_p *)p)->f12);
        ((S80397160 *)arg0)->f3C = (farg0 - lo) / (hi - lo);
        return 1;
    }
    ((S80397160 *)arg0)->f3C = lbl_80575A08;
    return 0;
}

void fn_8039722C(s32 arg0, s32 arg1, void *obj, f32 time) {
#pragma dont_inline on
    void fn_8039ADDC(s32 *, const f32 *);
    void fn_8039AE10(f32 *, const u32 *);
    void fn_8039EBFC();
    f64 fn_80224580(f64, f64);
    s32 frame;
    u32 duration;
    f32 length;
    u8 *base;
    u32 *baseFlags, *masks;
    u8 *track;
    s32 count, channel;
    f32 *dst;
    u32 mask;
    u32 *flags=(u32*)arg1;
    f32 *out=(f32*)arg0;
    u32 index;
    void *a, *b;
    fn_8039ADDC(&frame,&time);
    b=((T_fn_8039722C_obj *)obj)->f1C;
    a=((T_fn_8039722C_obj *)obj)->f14;
    count=((T_fn_8039722C_obj_f1C *)b)->f8;
    base=((T_fn_8039722C_obj_f14 *)a)->f24;
    baseFlags=((T_fn_8039722C_obj_f14 *)a)->f2C;
    masks=((T_fn_8039722C_obj_f1C *)b)->f18;
    track=((u8*)((T_fn_8039722C_obj_f1C *)b)->f1C);
    for(;count>0;count--,masks++,base+=0x40,baseFlags++,out+=16,flags++) {
        mask=*masks;
        *flags=*baseFlags | (mask & 0xF0);
        fn_8039EBFC(out,base,0x40);
        dst=out;
        mask &= 0xFFFF0000;
        for(channel=0;mask;mask<<=1,channel++,dst++) {
            if(mask & 0x80000000) {
                f32 t;
                if(!(((T_fn_8039722C_obj_f1C_f1C *)track)->f0&0x80000000)) { index=frame; t=time; }
                else {
                    f32 cycle;
                    duration=((T_fn_8039722C_obj_f1C_f1C *)track)->f8[((T_fn_8039722C_obj_f1C_f1C *)track)->f4-1];
                    fn_8039AE10(&length,&duration);
                    cycle = length;
                    index=(u32)frame%duration;
                    t=fn_80224580(time,cycle);
                }
                switch(channel) {
                case 0: case 1: case 2: case 3: case 4: *dst=fn_80396E24(track,index,t); break;
                case 6: *(s32*)dst=fn_80396FF4(track,index,t); break;
                case 12: case 13: case 14: *(s32*)dst=fn_80396F34(track,index,t); break;
                case 5: case 8: case 9: case 10: case 11: *(s32*)dst=fn_803970B4(track,index,t); break;
                case 7: *flags |= fn_80397160(out,track,index,t); break;
                }
                track+=0x10;
            }
        }
    }
}

void fn_8039740C(S8039740C *arg0, s32 arg1) {
    void fn_80396C7C(void *);
    s32 fn_803A0DFC(const f32 *);
    arg0->f94 = 0;
    arg0->f90 = fn_803A0DFC((const f32 *)arg1);
    fn_80396C7C(arg0);
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_80397450(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_8039EBFC();
    void fn_8039740C(S8039740C *, s32);
    void fn_80396D54(void *);
    void fn_80396D58(void *);
    void fn_80396D90(void *);
    void fn_80396CB8(f32 *, f32, f32);
    void fn_80396CBC(void *, f32);
    void fn_80396D00(void *, f32, f32);
    s32 fn_803A0DFC(const f32 *);
    u32 fn_803A0E70(u32, u32);
    void *out;
    u32 b, a, c;

    out = (void *)arg0;
    if (arg4 > 0) {
        fn_8039740C((void *)arg0, arg5);
    }
    while (arg4 > 0) {
        fn_8039EBFC(out, (u8 *)arg0 + ((T_fn_80397450_arg2 *)arg2)->f8 * 0xA0, 0xA0);
        if (!(((T_fn_80397450_arg3 *)arg3)->f0 & 0x08000000)) {
            fn_80396D54(out);
        }
        if (!(((T_fn_80397450_arg3 *)arg3)->f0 & 0x10000000)) {
            fn_80396D58(out);
        }
        if (!(((T_fn_80397450_arg3 *)arg3)->f0 & 0x20000000)) {
            fn_80396D90(out);
        }
        if (!(((T_fn_80397450_arg3 *)arg3)->f0 & 0x80000000)) {
            ((S8039740C *)out)->f94 = 0;
        }
        if (!(((T_fn_80397450_arg3 *)arg3)->f0 & 0x40000000)) {
            ((S8039740C *)out)->f90 = fn_803A0DFC((const f32 *)arg5);
        }
        fn_80396CB8((f32 *)out, ((T_fn_80397450_arg1 *)arg1)->f0, ((T_fn_80397450_arg1 *)arg1)->f4);
        fn_80396CBC(out, ((T_fn_80397450_arg1 *)arg1)->f8);
        fn_80396D00(out, ((T_fn_80397450_arg1 *)arg1)->fC, ((T_fn_80397450_arg1 *)arg1)->f10);
        a = ((u32)((S8039740C *)out)->f94);
        b = ((T_fn_80397450_arg1 *)arg1)->f18;
        c = ((T_fn_80397450_arg1 *)arg1)->f14;
        ((S8039740C *)out)->f94 = a | b;
        ((S8039740C *)out)->f90 = fn_803A0E70(((u32)((S8039740C *)out)->f90), c);
        arg3 += 4;
        arg4--;
        ((S8039740C *)out)->f9C = arg2;
        arg2 += 0x20;
        ((S8039740C *)out)->f98 = arg1;
        out = (u8 *)out + 0xA0;
        arg1 += 0x40;
    }
}

void fn_8039ADDC(s32 *arg0, const f32 *arg1);

void fn_8039AE10(f32 *arg0, const u32 *arg1);

void fn_8039AE54(void);

void fn_8039EBFC(void);

s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0);

s32 fn_803A0DFC(const f32 *arg0);

u32 fn_803A0E70(u32 arg0, u32 arg1);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

/* .sdata2 tail 0x805759EC-0x80575A20 (defined after every function = after the literal pool).
   0x805759F8-0x80575A08 are declared non-const by the code (section forced). 0x805759F4 and 0x80575A0C hold a zero word nothing references (kept with force_active). */
#pragma explicit_zero_data on
#pragma force_active on

__declspec(section ".sdata2") f32 lbl_805759F8 = 1.0f;
__declspec(section ".sdata2") f32 lbl_805759FC = 2.0f;
__declspec(section ".sdata2") f32 lbl_80575A00 = 3.0f;
__declspec(section ".sdata2") f32 lbl_80575A04 = -2.0f;
__declspec(section ".sdata2") f32 lbl_80575A08 = 0.0f;

