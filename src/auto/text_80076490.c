/* Functions from 0x80076490 to 0x80076D70, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_803E8510[];
extern void *lbl_803E8538[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80078F1C(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void PushFloatArg80078F1C(void *list, f32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 1; M2C_FIELD(q, f32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
typedef struct { s32 hi,lo; } Pair76;
typedef union { u64 v; Pair76 i; } Value76;

typedef struct QuadVertex {
    f32 x;
    f32 y;
    f32 z;
    s32 color;
} QuadVertex;

void *fn_80076490(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    

    fn_80093C3C(arg0, arg1, 0x11B);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8538;
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x98) = 0xFFFF;
    return arg0;
}

void *fn_80076504(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007655C(void *arg0, f32 farg0) {
    
    
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > 255.0f) {
        var_f1 = 255.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = var_f1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

void fn_80076590(void *arg0, f32 value, f32 duration) {

f32 current=M2C_FIELD(arg0,f32*,0x9C);
if(current>255.0f)current=255.0f;
if(current<0.0f)current=0.0f;
M2C_FIELD(arg0,f32*,0xA4)=current;
if(value>255.0f)value=255.0f;
if(value<0.0f)value=0.0f;
M2C_FIELD(arg0,f32*,0xA0)=value;
M2C_FIELD(arg0,f32*,0xA8)=duration;
if((f32)(double)duration<1.0f)M2C_FIELD(arg0,f32*,0xA8)=1.0f;
M2C_FIELD(arg0,f32*,0xAC)=0.0f;
M2C_FIELD(arg0,u32*,4)|=0x8000;
}

void fn_8007660C(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xAC) + temp_f2;
        if (M2C_FIELD(arg0, f32 *, 0xAC) > M2C_FIELD(arg0, f32 *, 0xA8)) {
            M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xA8);
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xAC);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0xA8);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f4 = temp_f1 / temp_f2;
        M2C_FIELD(arg0, f32 *, 0x9C) = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        }
    }
}

#pragma opt_lifetimes on
void fn_800766A0(void *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    void fn_80362410(void *, s32, s32);
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    extern void *lbl_805709A0;
    
    u8 state[0x18];
    QuadVertex v[4];
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 z;
    s32 src;
    s32 packed;
    union { s32 w; struct { u32 a : 8; u32 b : 8; u32 lo : 16; } f; } color;
    s32 var_r31;

    if (!(M2C_FIELD(arg0, f32 *, 0x9C) <= 0.0f)) {
        fn_800AED0C(state, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), 1, 1);
        var_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
        fn_8036EB8C(var_r31, &sp1C, &sp18);
        fn_8036ED10(var_r31, &sp14, &sp10);
        fn_8036ECD0(var_r31, &spC, &sp8);
        x0 = spC;
        y0 = sp8;
        x1 = x0 + (sp1C / sp14);
        src = M2C_FIELD(arg0, s32 *, 0xB0);
        color.w = src & 0xFF0000;
        y1 = y0 + (sp18 / sp10);
        z = 0.0f;
        color.f.a = (s32) M2C_FIELD(arg0, f32 *, 0x9C);
        packed = color.w | (src & 0xFFFF);
        v[0].x = x0;
        v[0].y = y0;
        v[0].z = z;
        v[0].color = packed;
        v[1].x = x0;
        v[1].y = y1;
        v[1].z = z;
        v[1].color = packed;
        v[2].x = x1;
        v[2].y = y0;
        v[2].z = z;
        v[2].color = packed;
        v[3].x = x1;
        v[3].y = y1;
        v[3].z = z;
        v[3].color = packed;
        fn_80362410(v, 4, 1);
        fn_800AEDE4(state, -1);
    }
}

void fn_800767DC(void *arg0, void *arg1, s8 *arg2) {
    u8 *p;
    void *str;
    s32 len;
    p = (u8 *)fn_803AF448(arg1);
    M2C_FIELD(p, s32 *, 4) = 1; M2C_FIELD(p, s32 *, 0x10) = 2;
    str = M2C_FIELD(p, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98((s32 *)(p + 8), (s32)arg2, len, 0);
        M2C_FIELD(p, void **, 8) = str;
    } else M2C_FIELD(p, void **, 8) = NULL;
    PushIntArg80078F1C(p, (u16)M2C_FIELD(arg0, s32 *, 4));
    PushIntArg80078F1C(p, M2C_FIELD(arg0, s32 *, 0x94));
    PushIntArg80078F1C(p, M2C_FIELD(arg0, s32 *, 0x98));
    PushFloatArg80078F1C(p, M2C_FIELD(arg0, f32 *, 0x9C));
    PushFloatArg80078F1C(p, M2C_FIELD(arg0, f32 *, 0xA0));
    PushFloatArg80078F1C(p, M2C_FIELD(arg0, f32 *, 0xA4));
    PushFloatArg80078F1C(p, M2C_FIELD(arg0, f32 *, 0xA8));
    PushFloatArg80078F1C(p, M2C_FIELD(arg0, f32 *, 0xAC));
    PushIntArg80078F1C(p, M2C_FIELD(arg0, s32 *, 0xB0));
}

void fn_80076B5C(void *arg0) {
 void fn_803AD26C(void *);
 u64 fn_803AD394(Value76 *); u64 fn_803AD5E0(Pair76 *,s32); u64 fn_803AD7F8(Value76 *);
 void fn_8009429C(void *,s32 *);
 Pair76 src; Value76 x;
 Value76 t0;
Value76 t1;
Value76 t2;
Value76 t3;
Value76 t4;
Value76 t5;
Value76 t6;
Value76 t7;
Value76 t8;
Value76 t9;
Value76 t10;
Value76 t11;
Value76 t12;
Value76 t13;
Value76 t14;
Value76 t15;
Value76 t16;
Value76 t17;
 s32 zero;
 Pair76 *p=M2C_FIELD(arg0,Pair76 **,0x38);
 src.hi=p->hi;src.lo=p->lo;fn_803AD26C(&x);
 t0.v=fn_803AD5E0(&src,0);x=t0;
 M2C_FIELD(arg0,u32*,4)&=0xFFFF0000;
 t1.v=fn_803AD394(&x);M2C_FIELD(arg0,u32*,4)|=(u16)t1.i.lo;
 t2.v=fn_803AD7F8(&x);x=t2;t3.v=fn_803AD394(&x);
M2C_FIELD(arg0,s32*,0x94)=t3.i.lo;
t4.v=fn_803AD7F8(&x);x=t4;t5.v=fn_803AD394(&x);
M2C_FIELD(arg0,s32*,0x98)=t5.i.lo;
t6.v=fn_803AD7F8(&x);x=t6;t7.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,0x9c)=*(f32*)&t7.i.lo;
t8.v=fn_803AD7F8(&x);x=t8;t9.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,0xa0)=*(f32*)&t9.i.lo;
t10.v=fn_803AD7F8(&x);x=t10;t11.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,0xa4)=*(f32*)&t11.i.lo;
t12.v=fn_803AD7F8(&x);x=t12;t13.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,0xa8)=*(f32*)&t13.i.lo;
t14.v=fn_803AD7F8(&x);x=t14;t15.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,0xac)=*(f32*)&t15.i.lo;
t16.v=fn_803AD7F8(&x);x=t16;t17.v=fn_803AD394(&x);
M2C_FIELD(arg0,s32*,0xb0)=t17.i.lo;
 zero=0;fn_8009429C(arg0,&zero);
}

/* ---- auto/text_80076D70.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E8578;

void fn_80076D70(void) {
    extern S3 lbl_803C9750;

    M2C_FIELD(lbl_803E8510, S3 *, 8) = lbl_803E8578;
    M2C_FIELD(lbl_803E8510, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A0)(void) = (void (*)(void))fn_80076D70;
#pragma force_active reset

/* .data 0x803E8510-0x803E8588 */
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F038[];
extern u8 lbl_8056F040[];
void *lbl_803E8510[10] = {
    (void *)3, &lbl_8056F038, 0, 0,
    0, 0, &lbl_8056F040, 0,
    0, 0
};
void *lbl_803E8538[16] = {
    0, 0, &fn_80076504, &fn_80093E54,
    &fn_803ABC64, &fn_8007660C, &fn_803ABC6C, &fn_800766A0,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800767DC, &fn_80093DC0
};
S3 lbl_803E8578 = { 0, -1, &fn_80076B5C };

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F038[5] = "load";
u8 lbl_8056F040[8] = "\0\0\0\0\0\0\0";
#pragma pop
