/* Functions from 0x800747B8 to 0x800750F8, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_803E8380[];
extern void *lbl_803E83A8[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80074BE0(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void PushFloatArg80074BE0(void *list, f32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 1; M2C_FIELD(q, f32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}

typedef union Value74F18 { u64 v; struct { s32 hi, lo; } i; } Value74F18;
typedef struct Pair74F18 { s32 hi, lo; } Pair74F18;
u64 fn_803AD5E0(void *, s32);
u64 fn_803AD394(void *);
u64 fn_803AD7F8(void *);
void fn_8009429C(void *, s32 *);

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
};
#pragma cplusplus off

void *fn_800747B8(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    void fn_8009518C(void *, void *);
    

    fn_80093C3C(arg0, arg1, 0x118);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E83A8;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x524C424D;
    fn_8009518C(arg0, lbl_803E8380);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80017884(void *);
extern "C" void fn_80093D04(void *, M2C_UNK);
extern "C" void *fn_80074848(void *arg0, s32 arg1) {
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0x94);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E83A8;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off
void fn_800748D8(void *arg0, f32 farg0) {
    
    
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > 255.0f) {
        var_f1 = 255.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = var_f1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

void fn_8007490C(void *arg0, f32 arg1, f32 arg2) {
    
    
    
    f32 temp;

    temp = M2C_FIELD(arg0, f32 *, 0xA0);
    if (temp > 255.0f) {
        temp = 255.0f;
    }
    if (temp < 0.0f) {
        temp = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = temp;
    if (arg1 > 255.0f) {
        arg1 = 255.0f;
    }
    if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xAC) = arg2;
    if ((f32)(f64) arg2 < 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xAC) = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x8000;
}

void fn_80074988(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(arg0, f32 *, 0xB0) + temp_f2;
        if (M2C_FIELD(arg0, f32 *, 0xB0) > M2C_FIELD(arg0, f32 *, 0xAC)) {
            M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(arg0, f32 *, 0xAC);
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xB0);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0xAC);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xA8);
        temp_f4 = temp_f1 / temp_f2;
        M2C_FIELD(arg0, f32 *, 0xA0) = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        }
    }
}

#pragma cplusplus on
extern "C" void *fn_8000D760(u32);
extern "C" void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
extern "C" void fn_800AED0C(void *, s32, s32, s32, s32);
extern "C" void fn_800AEDE4(void *, s32);
extern "C" void fn_8036EB8C(void *, f32 *, f32 *);
extern "C" void fn_8036ED10(void *, f32 *, f32 *);
extern "C" void fn_8036ECD0(void *, f32 *, f32 *);
extern "C" void fn_80362428(void *, s32, s32);
extern "C" void fn_80074A1C(void *arg0) {
    extern void *lbl_805709A0;
    
    struct Vtx { f32 x, y, z, u, v; u32 color; };
    u8 state[0x18];
    f32 w, h, sw, sh, x, y;
    register void *screen;
    register void *p;
    VChild *child;
    if (M2C_FIELD(arg0, f32 *, 0xA0) <= 0.0f) {
        child = M2C_FIELD(arg0, VChild **, 0x94);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        return;
    }
    if (M2C_FIELD(arg0, void **, 0x94) == NULL) {
        p = fn_8000D760(0x40);
        if (p != NULL) p = fn_80370B34(p, 0, 0, 0xF2000000, 0, 0, 0);
        M2C_FIELD(arg0, void **, 0x94) = p;
    }
    fn_800AED0C(state, M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), 1, 1);
    screen = M2C_FIELD(lbl_805709A0, void **, 0x28);
    fn_8036EB8C(screen, &w, &h);
    fn_8036ED10(screen, &sw, &sh);
    fn_8036ECD0(screen, &x, &y);
    {
        struct Vtx vtx[4];
        f32 bottom, right, px, py, zero, tu, tv;
        px = x;
        py = y;
        tu = w / w;
        right = px + w / sw;
        tv = h / h;
        bottom = py + h / sh;
        zero = 0.0f;
        register unsigned color = ((s32)M2C_FIELD(arg0, f32 *, 0xA0) << 24) | 0xFFFFFF;
        vtx[0].x = px;
        vtx[0].y = py;
        vtx[0].z = zero;
        vtx[0].u = zero;
        vtx[0].v = zero;
        vtx[0].color = color;
        vtx[1].x = px;
        vtx[1].y = bottom;
        vtx[1].z = zero;
        vtx[1].u = zero;
        vtx[1].v = tv;
        vtx[2].x = right;
        vtx[1].color = color;
        vtx[2].y = py;
        vtx[2].z = zero;
        vtx[2].u = tu;
        vtx[2].v = zero;
        vtx[2].color = color;
        vtx[3].y = vtx[1].y;
        vtx[3].x = vtx[2].x;
        vtx[3].z = zero;
        vtx[3].u = vtx[2].u;
        vtx[3].v = vtx[1].v;
        vtx[3].color = color;
        fn_80362428(vtx, 4, 1);
    }
    fn_800AEDE4(state, -1);
}

#pragma cplusplus off
void fn_80074BE0(void *arg0, void *arg1, s8 *arg2) {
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
    PushIntArg80074BE0(p, (u16)M2C_FIELD(arg0, s32 *, 4));
    PushIntArg80074BE0(p, M2C_FIELD(arg0, s32 *, 0x98));
    PushIntArg80074BE0(p, M2C_FIELD(arg0, s32 *, 0x9C));
    PushFloatArg80074BE0(p, M2C_FIELD(arg0, f32 *, 0xa0));
    PushFloatArg80074BE0(p, M2C_FIELD(arg0, f32 *, 0xa4));
    PushFloatArg80074BE0(p, M2C_FIELD(arg0, f32 *, 0xa8));
    PushFloatArg80074BE0(p, M2C_FIELD(arg0, f32 *, 0xac));
    PushFloatArg80074BE0(p, M2C_FIELD(arg0, f32 *, 0xb0));
}
void fn_80074F18(void *arg0) {
 Pair74F18 src;
 Value74F18 x;
Value74F18 t0;
Value74F18 t1;
Value74F18 t2;
Value74F18 t3;
Value74F18 t4;
Value74F18 t5;
Value74F18 t6;
Value74F18 t7;
Value74F18 t8;
Value74F18 t9;
Value74F18 t10;
Value74F18 t11;
Value74F18 t12;
Value74F18 t13;
Value74F18 t14;
Value74F18 t15;
s32 zero;
Pair74F18 *p=M2C_FIELD(arg0,Pair74F18**,0x38);
src.hi=p->hi; src.lo=p->lo;
t0.v=fn_803AD5E0(&src,0); x=t0;
M2C_FIELD(arg0,u32*,4)&=0xFFFF0000;
t1.v=fn_803AD394(&x);
M2C_FIELD(arg0,u32*,4)|=(u16)t1.i.lo;
t2.v=fn_803AD7F8(&x); x=t2;
t3.v=fn_803AD394(&x);
M2C_FIELD(arg0,s32*,152)=t3.i.lo;
t4.v=fn_803AD7F8(&x); x=t4;
t5.v=fn_803AD394(&x);
M2C_FIELD(arg0,s32*,156)=t5.i.lo;
t6.v=fn_803AD7F8(&x); x=t6;
t7.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,160)=*(f32*)&t7.i.lo;
t8.v=fn_803AD7F8(&x); x=t8;
t9.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,164)=*(f32*)&t9.i.lo;
t10.v=fn_803AD7F8(&x); x=t10;
t11.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,168)=*(f32*)&t11.i.lo;
t12.v=fn_803AD7F8(&x); x=t12;
t13.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,172)=*(f32*)&t13.i.lo;
t14.v=fn_803AD7F8(&x); x=t14;
t15.v=fn_803AD394(&x);
M2C_FIELD(arg0,f32*,176)=*(f32*)&t15.i.lo;
zero=0;fn_8009429C(arg0,&zero);
}

/* ---- auto/text_800750F8.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E83E8;

void fn_800750F8(void) {
    extern S3 lbl_803C9750;

    M2C_FIELD(lbl_803E8380, S3 *, 8) = lbl_803E83E8;
    M2C_FIELD(lbl_803E8380, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3098)(void) = (void (*)(void))fn_800750F8;
#pragma force_active reset

/* .data 0x803E8380-0x803E83F8 */
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern u8 lbl_8056EFF0[];
extern u8 lbl_8056EFF8[];
void *lbl_803E8380[10] = {
    (void *)3, &lbl_8056EFF0, 0, 0,
    0, 0, &lbl_8056EFF8, 0,
    0, 0
};
void *lbl_803E83A8[16] = {
    0, 0, &fn_80074848, &fn_80093E54,
    &fn_803ABC64, &fn_80074988, &fn_803ABC6C, &fn_80074A1C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_80074BE0, &fn_80093DC0
};
S3 lbl_803E83E8 = { 0, -1, &fn_80074F18 };

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056EFF0[5] = "load";
u8 lbl_8056EFF8[8] = "\0\0\0\0\0\0\0";
#pragma pop
