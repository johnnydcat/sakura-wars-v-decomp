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
/* S80396F34: first parameter of fn_80396F34 */
#define S80396F34_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80396F34 { S80396F34_MEMBERS } S80396F34;
/* S80396FF4: first parameter of fn_80396FF4 */
#define S80396FF4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80396FF4 { S80396FF4_MEMBERS } S80396FF4;
/* S803970B4: first parameter of fn_803970B4 */
#define S803970B4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S803970B4 { S803970B4_MEMBERS } S803970B4;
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
    s32 f94;
typedef struct S8039740C { S8039740C_MEMBERS } S8039740C;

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
void *p;
f32 lo,k,t,t2,t3,hi;
f32 h2,h0,h1,h3;
p=(void*)(((S80396E24 *)arg0)->fC+fn_80396DC8(((S80396E24 *)arg0)->f8,0,((S80396E24 *)arg0)->f4,(u16)arg1)*16);
lo=fn_8039AE80(M2C_FIELD(p,u16*,2));
if(M2C_FIELD(p,u16*,0)==2) return M2C_FIELD(p,f32*,8)*(time-lo)+M2C_FIELD(p,f32*,4);
if(M2C_FIELD(p,u16*,0)==3) {
hi=fn_8039AE80(M2C_FIELD(p,u16*,0x12));
t=(time-lo)/(hi-lo);
t2=t*t; t3=t2*t; k=lbl_80575A00*t2;
h0=lbl_805759F8+(lbl_805759FC*t3-k);
h2=lbl_80575A04*t3+k;
h1=t+(t3-lbl_805759FC*t2);
h3=t3-t2;
return M2C_FIELD(p,f32*,12)*h3+(M2C_FIELD(p,f32*,8)*h1+(M2C_FIELD(p,f32*,4)*h0+M2C_FIELD(p,f32*,0x14)*h2));
}
return M2C_FIELD(p,f32*,4);
}

s32 fn_80396F34(void *arg0, u32 arg1, f32 farg0) {
    void *p;
    f32 lo;
    f32 hi;
    f32 t;
    f32 a;

    p = (void *) (((S80396F34 *)arg0)->fC + fn_80396DC8((u16 *) ((S80396F34 *)arg0)->f8, 0, ((S80396F34 *)arg0)->f4, (u16) arg1) * 16);
    if (M2C_FIELD(p, u16 *, 0) == 1) {
        return M2C_FIELD(p, s32 *, 4);
    }
    lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
    hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
    t = (farg0 - lo) / (hi - lo);
    a = fn_8039AE58(M2C_FIELD(p, s32 *, 4));
    return fn_8039AE3C(t * (fn_8039AE58(M2C_FIELD(p, s32 *, 8)) - a) + a);
}

s32 fn_80396FF4(void *arg0, u32 arg1, f32 farg0) {
    void fn_8039AE54();
    void *p;
    f32 lo;
    f32 hi;
    f32 t;
    f32 a;

    p = (void *) (((S80396FF4 *)arg0)->fC + fn_80396DC8((u16 *) ((S80396FF4 *)arg0)->f8, 0, ((S80396FF4 *)arg0)->f4, (u16) arg1) * 16);
    if (M2C_FIELD(p, u16 *, 0) == 1) {
        return M2C_FIELD(p, s32 *, 4);
    }
    lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
    hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
    t = (farg0 - lo) / (hi - lo);
    a = fn_8039AE80(M2C_FIELD(p, s32 *, 4));
    return ((s32 (*)(f32)) fn_8039AE54)(t * (fn_8039AE80(M2C_FIELD(p, s32 *, 8)) - a) + a);
}

s32 fn_803970B4(void *arg0, u32 arg1, f32 farg0) {
    s32 fn_803A0C8C(s32, s32, f32);
    void *p;
    f32 lo;
    f32 hi;

    p = (void *) (((S803970B4 *)arg0)->fC + fn_80396DC8((u16 *) ((S803970B4 *)arg0)->f8, 0, ((S803970B4 *)arg0)->f4, (u16) arg1) * 16);
    if (M2C_FIELD(p, u16 *, 0) == 1) {
        return M2C_FIELD(p, s32 *, 4);
    }
    lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
    hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
    return fn_803A0C8C(M2C_FIELD(p, s32 *, 4), M2C_FIELD(p, s32 *, 8), (farg0 - lo) / (hi - lo));
}

s32 fn_80397160(void *arg0, const void *arg1, u32 arg2, f32 farg0) {
    extern f32 lbl_80575A08;
    void *p;
    f32 lo;
    f32 hi;

    p = (void *) (M2C_FIELD(arg1, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 4), (u16) arg2) * 16);
    ((S80397160 *)arg0)->f1C = M2C_FIELD(p, s32 *, 4);
    ((S80397160 *)arg0)->f1E = M2C_FIELD(p, s32 *, 8);
    if (M2C_FIELD(p, u16 *, 0) != 1) {
        lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
        hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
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
    b=M2C_FIELD(obj,void**,0x1C);
    a=M2C_FIELD(obj,void**,0x14);
    count=M2C_FIELD(b,s32*,8);
    base=M2C_FIELD(a,u8**,0x24);
    baseFlags=M2C_FIELD(a,u32**,0x2C);
    masks=M2C_FIELD(b,u32**,0x18);
    track=M2C_FIELD(b,u8**,0x1C);
    for(;count>0;count--,masks++,base+=0x40,baseFlags++,out+=16,flags++) {
        mask=*masks;
        *flags=*baseFlags | (mask & 0xF0);
        fn_8039EBFC(out,base,0x40);
        dst=out;
        mask &= 0xFFFF0000;
        for(channel=0;mask;mask<<=1,channel++,dst++) {
            if(mask & 0x80000000) {
                f32 t;
                if(!(M2C_FIELD(track,u32*,0)&0x80000000)) { index=frame; t=time; }
                else {
                    f32 cycle;
                    duration=M2C_FIELD(track,u16**,8)[M2C_FIELD(track,u32*,4)-1];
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

#pragma opt_propagation off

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
        fn_8039EBFC(out, (u8 *)arg0 + M2C_FIELD(arg2, s32 *, 8) * 0xA0, 0xA0);
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x08000000)) {
            fn_80396D54(out);
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x10000000)) {
            fn_80396D58(out);
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x20000000)) {
            fn_80396D90(out);
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x80000000)) {
            M2C_FIELD(out, s32 *, 0x94) = 0;
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x40000000)) {
            M2C_FIELD(out, s32 *, 0x90) = fn_803A0DFC((const f32 *)arg5);
        }
        fn_80396CB8((f32 *)out, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4));
        fn_80396CBC(out, M2C_FIELD(arg1, f32 *, 8));
        fn_80396D00(out, M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        a = M2C_FIELD(out, u32 *, 0x94);
        b = M2C_FIELD(arg1, u32 *, 0x18);
        c = M2C_FIELD(arg1, u32 *, 0x14);
        M2C_FIELD(out, u32 *, 0x94) = a | b;
        M2C_FIELD(out, u32 *, 0x90) = fn_803A0E70(M2C_FIELD(out, u32 *, 0x90), c);
        arg3 += 4;
        arg4--;
        M2C_FIELD(out, s32 *, 0x9C) = arg2;
        arg2 += 0x20;
        M2C_FIELD(out, s32 *, 0x98) = arg1;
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

