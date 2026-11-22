/* Functions from 0x80081C60 to 0x800822A4, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_803E9048[];
extern void *lbl_803E9070[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80081E5C(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void PushFloatArg80081E5C(void *list, f32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 1; M2C_FIELD(q, f32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *fn_80081C60(void *arg0, void *arg1) {
    void fn_80093C3C();
    

    fn_80093C3C(arg0, arg1, 0x124);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E9070;
    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    return arg0;
}

void *fn_80081CB8(void *arg0, s32 arg1) {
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

void fn_80081D10(void *arg0, f32 farg0, f32 farg1) {
    
    
    f64 d = farg1;
    M2C_FIELD(arg0, f32 *, 0x98) = M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(arg0, f32 *, 0x9C) = farg0;
    M2C_FIELD(arg0, f32 *, 0xA0) = farg1;
    if ((f32)d < 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
}

void fn_80081D4C(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f2;
    f32 temp_f1;
    f32 max;
    f32 cur;
    f32 start;
    f32 end;
    f32 ratio;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA4) + temp_f2;
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_f1;
        if (temp_f1 > M2C_FIELD(arg0, f32 *, 0xA0)) {
            M2C_FIELD(arg0, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0xA0);
        }
        cur = M2C_FIELD(arg0, f32 *, 0xA4);
        max = M2C_FIELD(arg0, f32 *, 0xA0);
        if (cur == max) {
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x9C);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        } else {
            ratio = cur / max;
            end = M2C_FIELD(arg0, f32 *, 0x9C);
            start = M2C_FIELD(arg0, f32 *, 0x98);
            M2C_FIELD(arg0, f32 *, 0x94) = ratio * (end - start) + start;
        }
    }
}

void fn_80081DEC(void *arg0) {
    void fn_8000FB90();
    void *fn_80095D1C(M2C_UNK);
    void fn_803629D4();
    extern s32 lbl_805709A0;
    
    
    struct { f32 x; f32 y; } sp10;
    struct { f32 x; f32 y; } sp8;
    f32 temp_f1;

    if (M2C_FIELD(arg0, f32 *, 0x94) <= 0.0f) {
        return;
    }
    fn_8000FB90(M2C_FIELD(fn_80095D1C(0x105), s32 *, 0x3D0));
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x94);
    sp10.x = temp_f1;
    sp8.x = sp10.x;
    sp10.y = 1.0f;
    sp8.y = sp10.y;
    fn_803629D4(lbl_805709A0, &sp8);
}

void fn_80081E5C(void *arg0, void *arg1, s8 *arg2) {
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
    PushIntArg80081E5C(p, (u16)M2C_FIELD(arg0, s32 *, 4));
    PushFloatArg80081E5C(p, M2C_FIELD(arg0, f32 *, 0x94));
    PushFloatArg80081E5C(p, M2C_FIELD(arg0, f32 *, 0x98));
    PushFloatArg80081E5C(p, M2C_FIELD(arg0, f32 *, 0x9C));
    PushFloatArg80081E5C(p, M2C_FIELD(arg0, f32 *, 0xA0));
    PushFloatArg80081E5C(p, M2C_FIELD(arg0, f32 *, 0xA4));
}

void fn_803AD26C(void *);
u64 fn_803AD394(Value82114 *);
u64 fn_803AD5E0(Pair82114 *, s32);
u64 fn_803AD7F8(Value82114 *);
void fn_8009429C(void *, s32 *);
void fn_80082114(void *arg0) {
 Pair82114 src;
 Value82114 x;
 Value82114 t0;
 Value82114 t1;
 Value82114 t2;
 Value82114 t3;
 Value82114 t4;
 Value82114 t5;
 Value82114 t6;
 Value82114 t7;
 Value82114 t8;
 Value82114 t9;
 Value82114 t10;
 Value82114 t11;
 s32 zero;
 Pair82114 *p=M2C_FIELD(arg0,Pair82114 **,0x38);
 src.hi=p->hi;
 src.lo=p->lo;
 fn_803AD26C(&x);
 t0.v=fn_803AD5E0(&src,0);
 x=t0;
 M2C_FIELD(arg0,u32*,4)&=0xFFFF0000;
 t1.v=fn_803AD394(&x);
 M2C_FIELD(arg0,u32*,4)|=(u16)t1.i.lo;
t2.v=fn_803AD7F8(&x);
 x=t2;
 t3.v=fn_803AD394(&x);
 M2C_FIELD(arg0,f32*,0x94)=*(f32*)&t3.i.lo;
t4.v=fn_803AD7F8(&x);
 x=t4;
 t5.v=fn_803AD394(&x);
 M2C_FIELD(arg0,f32*,0x98)=*(f32*)&t5.i.lo;
t6.v=fn_803AD7F8(&x);
 x=t6;
 t7.v=fn_803AD394(&x);
 M2C_FIELD(arg0,f32*,0x9c)=*(f32*)&t7.i.lo;
t8.v=fn_803AD7F8(&x);
 x=t8;
 t9.v=fn_803AD394(&x);
 M2C_FIELD(arg0,f32*,0xa0)=*(f32*)&t9.i.lo;
t10.v=fn_803AD7F8(&x);
 x=t10;
 t11.v=fn_803AD394(&x);
 M2C_FIELD(arg0,f32*,0xa4)=*(f32*)&t11.i.lo;
zero=0;
 fn_8009429C(arg0,&zero);
}

/* ---- auto/text_800822A4.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E90B0;

void fn_800822A4(void) {
    extern S3 lbl_803C9750;

    M2C_FIELD(lbl_803E9048, S3 *, 8) = lbl_803E90B0;
    M2C_FIELD(lbl_803E9048, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C4)(void) = (void (*)(void))fn_800822A4;
#pragma force_active reset

/* .data 0x803E9048-0x803E90C0 */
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
extern u8 lbl_8056F1E8[];
extern u8 lbl_8056F1F0[];
void *lbl_803E9048[10] = {
    (void *)3, &lbl_8056F1E8, 0, 0,
    0, 0, &lbl_8056F1F0, 0,
    0, 0
};
void *lbl_803E9070[16] = {
    0, 0, &fn_80081CB8, &fn_80093E54,
    &fn_803ABC64, &fn_80081D4C, &fn_803ABC6C, &fn_80081DEC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_80081E5C, &fn_80093DC0
};
S3 lbl_803E90B0 = { 0, -1, &fn_80082114 };

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F1E8[5] = "load";
u8 lbl_8056F1F0[8] = "\0\0\0\0\0\0\0";
#pragma pop
