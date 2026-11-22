/* Functions from 0x801F72B8 to 0x801F99C4, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef void *Arg801F7588;

/* lbl_803C7708[0..0x35F], kept only so the colours below stay at their original
   offsets (0x370/0x380) from lbl_803C76F8; nothing reads this. */

typedef struct RouteNode7ADC { f32 x,z,radius; s32 unkC; s32 links[6]; } RouteNode7ADC;
const f32 lbl_803C7AF8[4] = { 2.5f, 1.20000005f, 0.699999988f, 0.0f };
static const RouteNode7ADC sRoute0_801F7ADC[14] = {
    { 0.0f, 130.0f, 20.0f, 0, { 1, 2, 11, -1, -1, -1 } },
    { -18.0f, 102.0f, 20.0f, 1, { 0, 2, 11, -1, -1, -1 } },
    { 0.0f, 30.0f, 20.0f, 2, { 0, 1, 3, 4, 10, 8 } },
    { -30.0f, 0.0f, 20.0f, 3, { 2, 10, 5, 6, -1, -1 } },
    { 30.0f, -4.0f, 20.0f, 4, { 2, 10, 6, 7, 13, -1 } },
    { -154.0f, -15.0f, 20.0f, 5, { 3, 12, -1, -1, -1, -1 } },
    { 0.0f, -30.0f, 20.0f, 6, { 10, 3, 4, 8, 9, -1 } },
    { 86.0f, -15.0f, 20.0f, 7, { 4, -1, -1, -1, -1, -1 } },
    { -19.0f, -50.0f, 20.0f, 8, { 2, 6, 9, -1, -1, -1 } },
    { 3.0f, -155.0f, 20.0f, 9, { 6, 8, -1, -1, -1, -1 } },
    { 0.0f, 3.0f, 20.0f, 10, { 2, 3, 4, 6, -1, -1 } },
    { 0.0f, 179.0f, 20.0f, 11, { 0, 1, -1, -1, -1, -1 } },
    { -300.0f, -4.0f, 20.0f, 12, { 5, -1, -1, -1, -1, -1 } },
    { 177.0f, 8.0f, 20.0f, 13, { 4, 7, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute1_801F7ADC[15] = {
    { 0.0f, 0.0f, 20.0f, 0, { 1, 4, 6, 14, -1, -1 } },
    { 7.0f, 42.0f, 20.0f, 1, { 0, 2, 3, 4, 14, -1 } },
    { -20.0f, 106.0f, 5.0f, 2, { 1, 3, -1, -1, -1, -1 } },
    { 8.0f, 174.0f, 20.0f, 3, { 1, 2, -1, -1, -1, -1 } },
    { 63.0f, 0.0f, 20.0f, 4, { 0, 1, 5, 6, -1, -1 } },
    { 145.0f, 10.0f, 5.0f, 5, { 4, -1, -1, -1, -1, -1 } },
    { 4.0f, -40.0f, 20.0f, 6, { 0, 4, 7, 14, -1, -1 } },
    { -20.0f, -110.0f, 5.0f, 7, { 6, 8, -1, -1, -1, -1 } },
    { 8.0f, -174.0f, 20.0f, 8, { 6, 7, 9, 10, -1, -1 } },
    { -20.0f, -244.0f, 20.0f, 9, { 8, 10, -1, -1, -1, -1 } },
    { 9.0f, -280.0f, 5.0f, 10, { 8, 9, 11, -1, -1, -1 } },
    { 17.0f, -357.0f, 20.0f, 11, { 10, -1, -1, -1, -1, -1 } },
    { -220.0f, -24.0f, 5.0f, 12, { 13, 14, -1, -1, -1, -1 } },
    { -320.0f, -4.0f, 20.0f, 13, { 12, -1, -1, -1, -1, -1 } },
    { -50.0f, 0.0f, 20.0f, 14, { 1, 4, 6, 12, -1, -1 } }
};
static const RouteNode7ADC sRoute2_801F7ADC[16] = {
    { 38.0f, 100.0f, 20.0f, 0, { 1, 2, -1, -1, -1, -1 } },
    { 43.0f, 158.0f, 20.0f, 1, { 0, -1, -1, -1, -1, -1 } },
    { 40.0f, 58.0f, 20.0f, 2, { 0, 3, 5, -1, -1, -1 } },
    { 0.0f, 22.0f, 20.0f, 3, { 2, 4, 5, -1, -1, -1 } },
    { -100.0f, 23.0f, 20.0f, 4, { 3, -1, -1, -1, -1, -1 } },
    { 40.0f, -3.0f, 20.0f, 5, { 2, 3, 6, -1, -1, -1 } },
    { 40.0f, -46.0f, 5.0f, 6, { 5, 7, 8, -1, -1, -1 } },
    { 25.0f, -52.0f, 5.0f, 7, { 6, 8, -1, -1, -1, -1 } },
    { 40.0f, -60.0f, 5.0f, 8, { 6, 7, 9, -1, -1, -1 } },
    { 40.0f, -148.0f, 5.0f, 9, { 8, 10, 11, -1, -1, -1 } },
    { 25.0f, -156.0f, 5.0f, 10, { 9, 11, -1, -1, -1, -1 } },
    { 40.0f, -164.0f, 5.0f, 11, { 9, 10, 12, -1, -1, -1 } },
    { 40.0f, -302.0f, 5.0f, 12, { 11, 13, 14, -1, -1, -1 } },
    { 25.0f, -310.0f, 5.0f, 13, { 12, 14, -1, -1, -1, -1 } },
    { 40.0f, -318.0f, 5.0f, 14, { 12, 13, 15, -1, -1, -1 } },
    { 37.0f, -463.0f, 20.0f, 15, { 14, -1, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute3_801F7ADC[20] = {
    { 200.0f, 7.0f, 20.0f, 0, { 1, 2, -1, -1, -1, -1 } },
    { 245.0f, 2.0f, 20.0f, 1, { 0, -1, -1, -1, -1, -1 } },
    { 159.0f, 4.0f, 5.0f, 2, { 0, 3, 4, -1, -1, -1 } },
    { 151.0f, -15.0f, 5.0f, 3, { 2, 4, -1, -1, -1, -1 } },
    { 143.0f, 4.0f, 5.0f, 4, { 2, 3, 5, -1, -1, -1 } },
    { 50.0f, 10.0f, 20.0f, 5, { 4, 6, 9, 16, -1, -1 } },
    { 11.0f, 40.0f, 20.0f, 6, { 5, 7, 8, 9, 16, -1 } },
    { 20.0f, 89.0f, 20.0f, 7, { 6, -1, -1, -1, -1, -1 } },
    { -2.0f, 64.0f, 20.0f, 8, { 6, 7, 14, -1, -1, -1 } },
    { -3.0f, 15.0f, 20.0f, 9, { 5, 6, 10, 11, 16, -1 } },
    { -46.0f, -2.0f, 5.0f, 10, { 9, 11, -1, -1, -1, -1 } },
    { -87.0f, 13.0f, 20.0f, 11, { 9, 10, 12, 13, -1, -1 } },
    { -166.0f, 14.0f, 5.0f, 12, { 11, 13, -1, -1, -1, -1 } },
    { -140.0f, 45.0f, 20.0f, 13, { 11, 12, 14, 15, -1, -1 } },
    { -128.0f, 65.0f, 20.0f, 14, { 8, 13, 15, -1, -1, -1 } },
    { -148.0f, 90.0f, 20.0f, 15, { 13, 14, -1, -1, -1, -1 } },
    { 12.0f, -16.0f, 20.0f, 16, { 5, 6, 9, 17, -1, -1 } },
    { 7.0f, -128.0f, 5.0f, 17, { 16, 18, -1, -1, -1, -1 } },
    { 16.0f, -216.0f, 20.0f, 18, { 17, 19, -1, -1, -1, -1 } },
    { 50.0f, -292.0f, 20.0f, 19, { 18, -1, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute4_801F7ADC[18] = {
    { 0.0f, 80.0f, 20.0f, 0, { 1, 2, 5, 16, -1, -1 } },
    { -40.0f, 70.0f, 20.0f, 1, { 0, 4, -1, -1, -1, -1 } },
    { 40.0f, 70.0f, 20.0f, 2, { 0, 3, 6, -1, -1, -1 } },
    { 73.0f, 45.0f, 20.0f, 3, { 2, 10, -1, -1, -1, -1 } },
    { -50.0f, 15.0f, 20.0f, 4, { 1, 7, 8, 9, -1, -1 } },
    { 0.0f, 8.0f, 20.0f, 5, { 0, 6, 7, 8, 9, 11 } },
    { 29.0f, 6.0f, 20.0f, 6, { 5, 7, 8, 10, 11, 16 } },
    { -68.0f, -33.0f, 5.0f, 7, { 5, 8, 11, 12, -1, -1 } },
    { 0.0f, -54.0f, 20.0f, 8, { 5, 7, 9, 11, 12, 13 } },
    { 23.0f, -53.0f, 20.0f, 9, { 5, 8, 10, 11, 12, 13 } },
    { 68.0f, -27.0f, 5.0f, 10, { 6, 9, 13, -1, -1, -1 } },
    { -73.0f, -100.0f, 20.0f, 11, { 5, 7, 8, 12, 13, 14 } },
    { 0.0f, -107.0f, 20.0f, 12, { 7, 8, 9, 11, 13, -1 } },
    { 83.0f, -100.0f, 20.0f, 13, { 8, 9, 10, 11, 12, 15 } },
    { -122.0f, -173.0f, 20.0f, 14, { 11, -1, -1, -1, -1, -1 } },
    { 120.0f, -168.0f, 20.0f, 15, { 13, 17, -1, -1, -1, -1 } },
    { 0.0f, 60.0f, 20.0f, 16, { 0, 5, 6, -1, -1, -1 } },
    { 105.0f, -136.0f, 20.0f, 17, { 13, 15, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute5_801F7ADC[19] = {
    { 135.0f, -10.0f, 20.0f, 0, { 1, -1, -1, -1, -1, -1 } },
    { 120.0f, 6.0f, 20.0f, 1, { 0, 2, -1, -1, -1, -1 } },
    { 88.0f, 23.0f, 5.0f, 2, { 1, 3, 6, -1, -1, -1 } },
    { 80.0f, 10.0f, 5.0f, 3, { 4, 10, -1, -1, -1, -1 } },
    { 84.0f, -5.0f, 5.0f, 4, { 3, 5, -1, -1, -1, -1 } },
    { 76.0f, -11.0f, 5.0f, 5, { 4, -1, -1, -1, -1, -1 } },
    { 52.0f, 33.0f, 5.0f, 6, { 2, 7, 11, -1, -1, -1 } },
    { 12.0f, 27.0f, 5.0f, 7, { 6, 8, 10, -1, -1, -1 } },
    { 11.0f, 65.0f, 20.0f, 8, { 6, 7, 11, -1, -1, -1 } },
    { 0.0f, 2.0f, 5.0f, 9, { 10, -1, -1, -1, -1, -1 } },
    { 0.0f, 12.0f, 20.0f, 10, { 3, 7, 9, 13, 14, -1 } },
    { -15.0f, 40.0f, 20.0f, 11, { 6, 10, 13, 15, -1, -1 } },
    { -20.0f, 82.0f, 20.0f, 12, { 8, 16, -1, -1, -1, -1 } },
    { -32.0f, 25.0f, 5.0f, 13, { 7, 10, 14, 15, -1, -1 } },
    { -37.0f, 6.0f, 5.0f, 14, { 10, 13, 18, -1, -1, -1 } },
    { -40.0f, 41.0f, 5.0f, 15, { 11, 13, 16, -1, -1, -1 } },
    { -58.0f, 50.0f, 5.0f, 16, { 15, -1, -1, -1, -1, -1 } },
    { -80.0f, 7.0f, 5.0f, 17, { 18, -1, -1, -1, -1, -1 } },
    { -60.0f, 6.0f, 20.0f, 18, { 14, 17, -1, -1, -1, -1 } }
};

#pragma cplusplus on

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK lbl_80408AB8[14];
extern "C" M2C_UNK lbl_80408A00[14];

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

static inline s32 VariantInt2E3C(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

static inline s32 VariantIntOfType93E8(const Variant *v, s32 type) {
    if (type == 0) return v->value.i;
    if (type == 1) return (s32)v->value.f;
    return 0;
}

#pragma opt_common_subs off

#pragma cplusplus off

void fn_801F4F70(void *arg0, s32 arg1, s32 arg2);

void fn_801F4FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801F52EC(s32 arg0, s32 arg1);

extern void fn_800074F8();
void *fn_801F7380(void *arg0, s32 arg1);
void fn_801F756C(void);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80409738[14] = {
    0, 0, &fn_801F7380, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801F756C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80409738 size 0x38 */

void *fn_801F72B8(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409738;
    M2C_FIELD(arg0, s32 *, 0) = 0x54524D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_801F7380(void *arg0, s32 arg1) {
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

void fn_801F73D8(void *arg0,s32 arg1){
 void fn_801F7ADC(void*,s32);void fn_801F7FE8(void*);
 f32 fn_80377728(void*,void*);f32 fn_803A1194(void*);
 M2C_UNK fn_803A11D0(void*,void*,void*);
 M2C_UNK fn_803A1240(f32*,f32*,s32);M2C_UNK fn_803A1100(f32*,f32*);
 M2C_UNK fn_803A12B0(s32,f32);
 
 extern const f32 lbl_803C7AF8[];
 f32 pos[3],delta[4];
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
 fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)pos);pos[1]=0.0f;
 fn_801F7ADC(arg0,arg1);
 fn_803A1240(delta,(f32*)((u8*)arg0+0x4C),(s32)arg0+0x3C);
 if(fn_803A1194(delta)>1.0f){
 fn_803A1100(delta,delta);
 if(M2C_FIELD(arg0,s32*,0x88))((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,2.0f);
 else ((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,0.5f);
 }
 fn_803A11D0((u8*)arg0+0x3C,(u8*)arg0+0x3C,delta);
 fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)pos);pos[1]=0.0f;
 if(fn_80377728((u8*)arg0+0x3C,pos)<10.0f && M2C_FIELD(arg0,s32*,0x7C)==0){
 ((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_803C7AF8[M2C_FIELD(arg0,s32*,0x78)]);
 if(++M2C_FIELD(arg0,s32*,0x78)>2)M2C_FIELD(arg0,s32*,0x78)=0;
 fn_803A11D0((u8*)arg0+0x3C,(u8*)arg0+0x3C,delta);
 if(++M2C_FIELD(arg0,s32*,0x74)>99){
 M2C_FIELD(arg0,s32*,0x70)=-1;M2C_FIELD(arg0,s32*,0x6C)=-1;M2C_FIELD(arg0,s32*,0x68)=-1;fn_801F7FE8(arg0);
 }
 fn_801F73D8(arg0,arg1);
 }
 M2C_FIELD(arg0,s32*,0x74)=0;
}

void fn_801F756C(void) {

}

void fn_801F7570(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg0 + 0x3C, arg1, arg2);
}

void fn_801F7578(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x3C, arg0);
}

void fn_801F7FE8(void *);
void fn_801F7A9C(void *);

void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2) {
    f32 pos[3];

    fn_801F7A9C((void *)arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    switch (arg1) {
    case 0x64: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x65: M2C_FIELD(arg0, s32 *, 0x64) = 8; break;
    case 0x66: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0x67: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
    case 0x68: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x69: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0x6A: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0xC8: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0xC9: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0xCA: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0xCB: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0xCC: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0xCD: M2C_FIELD(arg0, s32 *, 0x64) = 2; break;
    case 0x12C: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x12D: M2C_FIELD(arg0, s32 *, 0x64) = 4; break;
    case 0x12E: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x12F: M2C_FIELD(arg0, s32 *, 0x64) = 0xD; break;
    case 0x130: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x190: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x191: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x192: M2C_FIELD(arg0, s32 *, 0x64) = 3; break;
    case 0x193: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x194: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x195: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0x1F4: M2C_FIELD(arg0, s32 *, 0x64) = 0x10; break;
    case 0x1F6: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x1F7: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x1F8: M2C_FIELD(arg0, s32 *, 0x64) = 0xE; break;
    case 0x1F9: M2C_FIELD(arg0, s32 *, 0x64) = 0xF; break;
    case 0x1FA: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0x1FB: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x258: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
    case 0x259: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0x25A: M2C_FIELD(arg0, s32 *, 0x64) = 0x10; break;
    case 0x25B: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x25C: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0x25D: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    default: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) / 100 - 1 == arg2) {
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x64);
    } else {
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
        fn_801F52EC(M2C_FIELD(arg0, s32 *, 0x34), (s32)pos);
        switch (arg2) {
        case 0:
            if (pos[0] < -70.0f) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xC;
            } else if (pos[0] > 40.0f) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xD;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xB;
            }
            break;
        case 1:
            if (pos[0] < -100.0f) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xD;
            } else if (pos[2] < -130.0f) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xB;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 3;
            }
            break;
        case 2:
            if (pos[2] > -100.0f) {
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xF;
            }
            break;
        case 3:
            if (pos[2] > -100.0f) {
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0x13;
            }
            break;
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x5C) / 100 - 1 == 5) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xF;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0;
            }
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            break;
        default:
            M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
            break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    fn_801F7FE8((void *)arg0);
}

s32 fn_801F7A94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

void fn_801F7A9C(void *arg0) {
    void fn_801F52EC(s32, s32);

    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    fn_801F52EC(M2C_FIELD(arg0, s32 *, 0x34), (s32) arg0 + 0x3C);
}

s32 fn_801F7ABC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80);
}

s32 fn_801F7AC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84);
}

void fn_801F7ACC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
}

void fn_801F7AD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
}

void fn_801F7ADC(void *arg0,s32 arg1);
void fn_801F7ADC(void *arg0,s32 arg1) {
s32 fn_801E7ABC(s32); void fn_801F52EC(s32,s32);
f32 fn_80377728(void*,void*); M2C_UNK fn_803A1010();
extern const f32 lbl_803C7AF8[];

RouteNode7ADC node,other;
f32 point[4],position[4],goal[4],candidate[4];
const RouteNode7ADC *table; s32 i,index,current,newGoal; f32 distance,best,x,z;

switch(arg1) {
case 0: table=sRoute0_801F7ADC; break;
case 1: table=sRoute1_801F7ADC; break;
case 2: table=sRoute2_801F7ADC; break;
case 3: table=sRoute3_801F7ADC; break;
case 4: table=sRoute4_801F7ADC; break;
case 5: table=sRoute5_801F7ADC; break;
default: M2C_FIELD(arg0,u32*,4)|=0x40000000; return;
}
node=table[M2C_FIELD(arg0,s32*,0x68)];
*(u32*)&point[0]=0; *(u32*)&point[1]=0; *(u32*)&point[2]=0; *(u32*)&point[3]=0;
point[0]=node.x; point[2]=node.z;
((M2C_UNK(*)(void*,void*))fn_803A1010)((u8*)arg0+0x4C,point);
if(fn_80377728((u8*)arg0+0x3C,(u8*)arg0+0x4C)>3.0f) { M2C_FIELD(arg0,s32*,0x7C)=0; return; }
M2C_FIELD(arg0,s32*,0x7C)=1; if(M2C_FIELD(arg0,s32*,0x68)==M2C_FIELD(arg0,s32*,0x60)) M2C_FIELD(arg0,s32*,0x80)=1;
fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)position);
distance=fn_80377728((u8*)arg0+0x3C,position);
if(distance<node.radius) {
if(distance<3.0f && M2C_FIELD(arg0,s32*,0x68)==M2C_FIELD(arg0,s32*,0x60)) {
newGoal=M2C_FIELD(arg0,s32*,0x64); M2C_FIELD(arg0,s32*,0x84)=1; if(newGoal!=M2C_FIELD(arg0,s32*,0x60)) M2C_FIELD(arg0,s32*,0x60)=newGoal; return;
}
if(M2C_FIELD(arg0,s32*,0x80)==0) {
*(u32*)&goal[0]=0; *(u32*)&goal[1]=0; *(u32*)&goal[2]=0; *(u32*)&goal[3]=0;
goal[0]=table[M2C_FIELD(arg0,s32*,0x60)].x; goal[2]=table[M2C_FIELD(arg0,s32*,0x60)].z;
best=10000.0f;
M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x6C); M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68); M2C_FIELD(arg0,s32*,0x68)=-1;
for(i=0;i<6;i++) {
index=node.links[i];
switch(fn_801E7ABC(M2C_FIELD(M2C_FIELD(arg0,void **,0x34),s32*,0x34))) {
case 0:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==7 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
if(current==5 && M2C_FIELD(arg0,s32*,0x6C)==4) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
break;
case 3:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==2) { M2C_FIELD(arg0,s32*,0x68)=4; return; }
if(current==7 && M2C_FIELD(arg0,s32*,0x6C)==13) { M2C_FIELD(arg0,s32*,0x68)=14; return; }
break;
case 5:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==0 && M2C_FIELD(arg0,s32*,0x6C)==10) { M2C_FIELD(arg0,s32*,0x68)=7; return; }
if(current==5 && M2C_FIELD(arg0,s32*,0x6C)==3 && M2C_FIELD(arg0,s32*,0x70)==2) { M2C_FIELD(arg0,s32*,0x68)=5; return; }
if(current!=5 && M2C_FIELD(arg0,s32*,0x6C)==4) { M2C_FIELD(arg0,s32*,0x68)=3; return; }
if(current==0 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=2; return; }
if(current!=5 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==6) { M2C_FIELD(arg0,s32*,0x68)=7; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==16) { M2C_FIELD(arg0,s32*,0x68)=15; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==15) { M2C_FIELD(arg0,s32*,0x68)=13; return; }
break;
}
if(index==M2C_FIELD(arg0,s32*,0x60)) { M2C_FIELD(arg0,s32*,0x68)=M2C_FIELD(arg0,s32*,0x60); return; }
if(index<0) { if(M2C_FIELD(arg0,s32*,0x68)<0) M2C_FIELD(arg0,u32*,4)|=0x40000000; return; }
if(index!=M2C_FIELD(arg0,s32*,0x70)) {
other=table[index];
z=other.z; x=other.x; candidate[0]=x; candidate[1]=0.0f; candidate[2]=z; candidate[3]=1.0f;
distance=fn_80377728(candidate,goal);
if(distance<best) { best=distance; M2C_FIELD(arg0,s32*,0x68)=index; }
}
}
}
}
}

#pragma global_optimizer off

void fn_801F7FE8(void *arg0){
 s32 fn_801E7ABC(s32);
 M2C_UNK fn_803A1240(f32*,f32*,s32);
 f32 fn_80377728(void*,void*);
 f32 fn_803A10FC(f32*,f32*);
 extern const f32 lbl_803C7AF8[];
 
 f32 a[4],b[4],c[4]; f32 dist,best; s32 mode; const f32 *table=lbl_803C7AF8; s32 n; const f32 *p; s32 i; const f32 *entry; s32 offset; f32 w,y,x,z; f32 px,pz; volatile f32 *cp;
 mode=fn_801E7ABC(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x34));
 best=10000.0f;
 if(mode==0)goto stage0;
 if(mode==1)goto stage1;
 if(mode==2)goto stage2;
 if(mode==3)goto stage3;
 if(mode==4)goto stage4;
 if(mode==5)goto stage5;
 goto invalid;
 stage0:p=table+0x10/4;n=14;goto selected;
 stage1:p=table+0x240/4;n=15;goto selected;
 stage2:p=table+0x498/4;n=16;goto selected;
 stage3:p=table+0x718/4;n=20;goto selected;
 stage4:p=table+0xA38/4;n=18;goto selected;
 stage5:p=table+0xD08/4;n=19;goto selected;
 invalid:M2C_FIELD(arg0,u32*,4)|=0x40000000;return;
 selected:
 offset=M2C_FIELD(arg0,s32*,0x60)*0x28;
 entry=(const f32*)((u8*)p+offset);
 y=0.0f;w=1.0f;x=entry[0];z=entry[1];
 cp=c;
 cp[2]=z;cp[0]=x;cp[1]=y;cp[3]=w;
 fn_803A1240(a,(f32*)((u8*)a-0x20),(s32)arg0+0x3C);
 for(i=0;i<n;p+=10,i++){
 pz=p[1];px=p[0];b[0]=px;b[1]=0.0f;b[2]=pz;b[3]=1.0f;
 fn_803A1240(c,b,(s32)arg0+0x3C);
 dist=fn_80377728((u8*)arg0+0x3C,b);
 if(fn_803A10FC(a,c)>=-0.9f && dist<best){best=dist;M2C_FIELD(arg0,s32*,0x68)=i;}
 }
 if(mode==3)goto adjust3;
 if(mode==5)goto adjust5;
 goto adjusted;
 adjust3: {if(M2C_FIELD(arg0,s32*,0x60)!=7 && M2C_FIELD(arg0,s32*,0x68)==13)M2C_FIELD(arg0,s32*,0x68)=11;}
 goto adjusted;
 adjust5: {if(M2C_FIELD(arg0,s32*,0x60)==17 && (u32)(M2C_FIELD(arg0,s32*,0x68)-4)<=1)M2C_FIELD(arg0,s32*,0x68)=3;}
 
 adjusted:
 M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68);
 M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x68);
}
#pragma global_optimizer reset

void fn_801F8238(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_801E9438(s32,s32);
void fn_8000ECA8(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_801E5770(s32,s32,s32);
void fn_801E9400(s32,s32,s32);
s32 fn_801E6A74(s32);
extern char lbl_803C8CB8[];
Variant v,v2;
s32 manager,value,count;
void *obj;
manager=fn_80095D1C(0x1014);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if(fn_801E9438(manager,0x16)) {
fn_8000ECA8(lbl_803C8CB8);
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
break;
}
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E5770(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x294),s32*,0x14),value);
fn_801E9400(manager,4,1);
fn_801E9400(manager,0x16,1);
fn_801E9400(manager,0x18,1);
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
if(fn_801E6A74(manager)) {
v2.obj=NULL; v2.value.i=0; v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_801F83E8(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
void fn_801E5834(s32,s32,s32,s32,s32,s32,s32,s32);
void fn_801E9400(s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=-1;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,124)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<7) {
obj=M2C_FIELD(arg0,void**,144);
M2C_FIELD(arg0,s32*,140)=0;
M2C_FIELD(arg0,s32*,156)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,144)=NULL;
}
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20); else a=0;
if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40); else b=0;
if(M2C_FIELD(arg0,s32*,76)==0) c=M2C_FIELD(arg0,s32*,60); else if(M2C_FIELD(arg0,s32*,76)==1) c=(s32)M2C_FIELD(arg0,f32*,60); else c=0;
if(M2C_FIELD(arg0,s32*,96)==0) d=M2C_FIELD(arg0,s32*,80); else if(M2C_FIELD(arg0,s32*,96)==1) d=(s32)M2C_FIELD(arg0,f32*,80); else d=0;
if(M2C_FIELD(arg0,s32*,116)==0) e=M2C_FIELD(arg0,s32*,100); else if(M2C_FIELD(arg0,s32*,116)==1) e=(s32)M2C_FIELD(arg0,f32*,100); else e=0;
if(M2C_FIELD(arg0,s32*,136)==0) f=M2C_FIELD(arg0,s32*,120); else if(M2C_FIELD(arg0,s32*,136)==1) f=(s32)M2C_FIELD(arg0,f32*,120); else f=0;
if(M2C_FIELD(arg0,s32*,156)==0) g=M2C_FIELD(arg0,s32*,140); else if(M2C_FIELD(arg0,s32*,156)==1) g=(s32)M2C_FIELD(arg0,f32*,140); else g=0;
fn_801E5834(p,a,b,c,d,e,f,g);
fn_801E9400(p,4,1);
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}

void fn_801F86D0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E59C8();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    fn_801E59C8();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8758(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E5A64();
    M2C_UNK fn_801E5E24(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *mgr;
    Variant v;
    void *obj;
    s32 count;

    mgr = (void *) fn_80095D1C(0x1014);
    if (fn_801E5A64() != 0) {
        fn_801E5E24(mgr);
        M2C_FIELD(mgr, s32 *, 0x18) |= 0xF00000;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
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
    }
}

void fn_801F8808(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E5A6C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    if (fn_801E5A6C(fn_80095D1C(0x1014)) != 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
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
    }
}

void fn_801F8898(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5A14(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_801E5A14(fn_80095D1C(0x1014), 1);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8924(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E0B20(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    param = fn_80095D1C(0x1013);
    fn_801E0B20(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F89EC(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E0B18(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_801E0B18(fn_80095D1C(0x1013));
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8A74(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E0C38(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    param = fn_80095D1C(0x1013);
    fn_801E0C38(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8B3C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5F5C(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_801E5F5C(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8BF0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5EA8(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_801E5EA8(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8CA4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E6010(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    v.value.i = fn_801E6010(param, p);
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8D58(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E6178();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E6178();
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8DE0(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801E67EC(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    if(M2C_FIELD(arg0,s32*,0x10)<2) {
obj=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
if(obj != NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
M2C_FIELD(arg0,void**,0x2C)=NULL;
}
    p = fn_80095D1C(0x1014);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801E67EC(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F8F18(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801E8040(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x1014);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801E8040(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F9008(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
u32 fn_801E5A74(s32,s32,s32,s32,s32,s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<4) {
obj=M2C_FIELD(arg0,void**,84);
M2C_FIELD(arg0,s32*,80)=0;
M2C_FIELD(arg0,s32*,96)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,84)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=0;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,124)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<7) {
obj=M2C_FIELD(arg0,void**,144);
M2C_FIELD(arg0,s32*,140)=-1;
M2C_FIELD(arg0,s32*,156)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,144)=NULL;
}
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20); else a=0;
if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40); else b=0;
if(M2C_FIELD(arg0,s32*,76)==0) c=M2C_FIELD(arg0,s32*,60); else if(M2C_FIELD(arg0,s32*,76)==1) c=(s32)M2C_FIELD(arg0,f32*,60); else c=0;
if(M2C_FIELD(arg0,s32*,96)==0) d=M2C_FIELD(arg0,s32*,80); else if(M2C_FIELD(arg0,s32*,96)==1) d=(s32)M2C_FIELD(arg0,f32*,80); else d=0;
if(M2C_FIELD(arg0,s32*,116)==0) e=M2C_FIELD(arg0,s32*,100); else if(M2C_FIELD(arg0,s32*,116)==1) e=(s32)M2C_FIELD(arg0,f32*,100); else e=0;
if(M2C_FIELD(arg0,s32*,136)==0) f=M2C_FIELD(arg0,s32*,120); else if(M2C_FIELD(arg0,s32*,136)==1) f=(s32)M2C_FIELD(arg0,f32*,120); else f=0;
if(M2C_FIELD(arg0,s32*,156)==0) g=M2C_FIELD(arg0,s32*,140); else if(M2C_FIELD(arg0,s32*,156)==1) g=(s32)M2C_FIELD(arg0,f32*,140); else g=0;
if(fn_801E5A74(p,a,b,c,d,e,f,g)==1) {
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}
}

void fn_801F932C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5DB8(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_801E5DB8(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_801F93E8(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801E6964(s32, s32);
    M2C_UNK fn_801E98FC(s32, s32, s32, s32);
    void *fn_801E8A24(s32, s32);
    Variant v1;
    Variant v2;
    Variant v3;
    s32 mgr;
    void *tgt;
    void *obj;
    s32 count;

    mgr = fn_80095D1C(0x1014);
    tgt = fn_801E6964(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)));
    if (tgt == NULL) {
        v1.obj = NULL;
        v1.value.i = -1;
        v1.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v1);
        if (&v1.obj != NULL) {
            obj = v1.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) < 4) {
        obj = ((Variant *)((u8 *)arg0 + 0x50))->obj;
        ((Variant *)((u8 *)arg0 + 0x50))->value.i = 0;
        ((Variant *)((u8 *)arg0 + 0x50))->type = 0;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        ((Variant *)((u8 *)arg0 + 0x50))->obj = NULL;
    }
    if (tgt != NULL) {
        s32 kind = ((Variant *)((u8 *)arg0 + 0x28))->type;
        switch (VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind)) {
        case 2:
        case 3:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)));
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)), 0);
            break;
        case 4:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)));
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x50)));
            if (VariantInt2E3C((Variant *)((u8 *)arg0 + 0x50)) != 0) {
                M2C_FIELD(fn_801E8A24(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14))), u32 *, 0x10) |= 0x400;
                fn_801F4F70(tgt, 0xA, 1);
            }
            break;
        case 6:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), -1);
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), 0, 0);
            break;
        }
        v2.obj = NULL;
        v2.value.i = 1;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        v3.obj = NULL;
        v3.value.i = 0;
        v3.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v3);
        if (&v3.obj != NULL) {
            obj = v3.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

