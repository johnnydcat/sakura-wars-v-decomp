/* Functions from 0x80078A28 to 0x8007943C, found by decomp-toolkit. */
#include "common.h"

void *fn_80078A28(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    extern M2C_UNK lbl_803E87F0[16];
    extern const f32 lbl_805718C0;

    fn_80093C3C(arg0, arg1, 0x11D);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E87F0;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805718C0;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

void *fn_80078A90(void *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    void fn_80078B00(void *, f32);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    extern M2C_UNK lbl_803E87F0[16];
    extern const f32 lbl_805718C0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E87F0;
        fn_80078B00(arg0, lbl_805718C0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80078B00(void *arg0, f32 value) {
M2C_UNK fn_8007E92C(void *, M2C_UNK, f32, f32);
M2C_UNK fn_8007EBE0(void *);
void *fn_80095D1C(M2C_UNK);
extern const f32 lbl_805718C0,lbl_805718C4,lbl_805718C8,lbl_805718CC,lbl_805718D0;
s32 flag;
void *a; void *b;
a=fn_80095D1C(0x11C); b=fn_80095D1C(0x105);
if(a) {
if(value>lbl_805718C4) value=lbl_805718C4;
if(value<lbl_805718C0) value=lbl_805718C0;
M2C_FIELD(arg0,f32 *,0x9C)=value;
flag=M2C_FIELD(arg0,s32 *,4)&0x4000;
if(flag && (f32)(double)value<lbl_805718C8) {
fn_8007EBE0(a);
M2C_FIELD(b,s32 *,4)&=~0x8000;
M2C_FIELD(arg0,s32 *,4)&=~0x4000;
} else if(!flag && M2C_FIELD(arg0,f32 *,0x9C)>=lbl_805718C8) {
fn_8007E92C(a,1,lbl_805718CC,lbl_805718D0);
M2C_FIELD(b,s32 *,4)|=0x8000;
M2C_FIELD(arg0,s32 *,4)|=0x4000;
}
}
}

void fn_80078C94(void *arg0) {
    void fn_80078B00(void *, f32);
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xAC) + temp_f2;
        if (M2C_FIELD(arg0, f32 *, 0xAC) > M2C_FIELD(arg0, f32 *, 0xA8)) {
            M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xA8);
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xAC) / M2C_FIELD(arg0, f32 *, 0xA8);
        fn_80078B00(arg0, temp_f3 * (temp_f0 - temp_f1) + temp_f1);
        if (M2C_FIELD(arg0, f32 *, 0xAC) == M2C_FIELD(arg0, f32 *, 0xA8)) {
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        }
    }
}

