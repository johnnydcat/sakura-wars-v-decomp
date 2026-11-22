/* Functions from 0x801D6E34 to 0x801D73BC, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void *fn_801D6E78(void *arg0, s32 arg1);
void fn_801D7060(void *arg0);
void fn_801D73A4(void *arg0);
extern void *lbl_80407A10[];
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407A10[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D6E78, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801D7060, (void *)fn_803ABC6C, (void *)fn_801D73A4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};

#pragma cplusplus reset

void *fn_801D6E34(void *arg0, void *owner) {
    void fn_801D6EE4(void *);
    M2C_UNK fn_800177E8();

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A10);
    fn_801D6EE4(arg0);
    return arg0;
}

void *fn_801D6E78(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D6F08(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A10);
        fn_801D6F08(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D6EE4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma cplusplus on
extern "C" void fn_801D6F08(void *arg0) {
    DelObj *child;

    child = M2C_FIELD(arg0, DelObj **, 0x38);
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, DelObj **, 0x38) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma cplusplus reset

void fn_801D6F6C(void *arg0, s32 arg1, s32 arg2) {
    typedef struct Vec801D6F6C {
        f32 x;
        f32 y;
    } Vec801D6F6C;
    static const Vec801D6F6C lbl_80573BA8 = { 104.0f, 384.0f };
    void *fn_8000D760(s32);
    void *fn_800B8988(void *, s32);
    void fn_801D6EE4(void *);
    void fn_801D6F08(void *);
    s32 fn_802061C0(s32);
    void *p;
    f32 x;
    f32 y;

    fn_801D6F08(arg0);
    fn_801D6EE4(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    p = fn_8000D760(0x134);
    if (p != NULL) {
        p = fn_800B8988(p, M2C_FIELD(arg0, s32 *, 0x34));
    }
    M2C_FIELD(arg0, void **, 0x38) = p;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_802061C0(arg2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xE8) = 0x60;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 0xF0) |= 0x1000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xE4) = 3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 0xF0) |= 0x2000;
    x = lbl_80573BA8.x;
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0xAC) = x;
    M2C_FIELD(p, u32 *, 0xF0) |= 0x80000000;
    y = lbl_80573BA8.y;
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0xB0) = y;
    M2C_FIELD(p, u32 *, 0xF0) |= 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
}

#pragma fp_contract off
void fn_801D7060(void *arg0) {
    s32 fn_80095D1C(s32); void fn_800943B0(s32,s32,void*);
    void fn_800B8A9C(void*,s32); f32 fn_8039DFF4(s32); s32 fn_803A0C8C(s32,u32,f32);
    extern u32 lbl_8043B210[];
    extern s32 lbl_8056F558;
    
    s32 handle;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r31_2;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;
    void *temp_r3_7;
    void *temp_r3_8;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *var_r29;

    if (M2C_FIELD(arg0,s32*,0x4) & 0x4000) {
        temp_f1 = M2C_FIELD(arg0,f32*,0x44) + ((f32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210,f32*,0x44));
        M2C_FIELD(arg0,f32*,0x44) = temp_f1;
        
        if (temp_f1 >= 40.0f) {
            temp_r4 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4,f32*,0xBC) = (f32) 1.0f;
            M2C_FIELD(temp_r4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4,s32*,0xF0) | 0x80000000);
            temp_r4_2 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4_2,f32*,0xC0) = (f32) 1.0f;
            M2C_FIELD(temp_r4_2,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_2,s32*,0xF0) | 0x80000000);
            M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x74) = (s32) lbl_8056F558;
            temp_r4_3 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4_3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_3,s32*,0xF0) | 0x8000);
            temp_r4_4 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r4_4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_4,s32*,0xF0) & 0xFFFF7FFF);
            M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0xFFFFBFFF);
        }
        var_f1 = 0.0f;
        temp_r31 = (s32) M2C_FIELD(arg0,f32*,0x44) % 10;
        if ((f32) temp_r31 < 5.0f) {
            var_f1 = (f32) temp_r31 / 5.0f;
        }
        temp_r31_2 = fn_803A0C8C(-1, 0xFF404040, var_f1);
        if (5.0f == (f32) temp_r31) {
            fn_800B8A9C(M2C_FIELD(arg0,void**,0x38), 1);
            temp_r3 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3,f32*,0xBC) = (f32) 1.0f;
            M2C_FIELD(temp_r3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3,s32*,0xF0) | 0x80000000);
            temp_r3_2 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3_2,f32*,0xC0) = (f32) 1.0f;
            M2C_FIELD(temp_r3_2,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_2,s32*,0xF0) | 0x80000000);
            M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x74) = temp_r31_2;
            temp_r3_3 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3_3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_3,s32*,0xF0) | 0x8000);
            temp_r3_4 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r3_4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_4,s32*,0xF0) & 0xFFFF7FFF);
        } else {
            temp_r0 = (s32) M2C_FIELD(arg0,f32*,0x44) % 20;
            if (((f32) temp_r0 < 5.0f) || ((f32) temp_r0 >= 15.0f)) {
                temp_r3_5 = M2C_FIELD(arg0,void**,0x38);
                var_r29 = M2C_FIELD(arg0,void**,0x3C);
                M2C_FIELD(temp_r3_5,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_5,s32*,0xF0) & 0xFFFF7FFF);
                temp_r3_6 = M2C_FIELD(arg0,void**,0x3C);
                M2C_FIELD(temp_r3_6,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_6,s32*,0xF0) | 0x8000);
            } else {
                var_r29 = M2C_FIELD(arg0,void**,0x38);
                fn_800B8A9C(var_r29, 0);
                temp_r3_7 = M2C_FIELD(arg0,void**,0x38);
                M2C_FIELD(temp_r3_7,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_7,s32*,0xF0) | 0x8000);
                temp_r3_8 = M2C_FIELD(arg0,void**,0x3C);
                M2C_FIELD(temp_r3_8,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_8,s32*,0xF0) & 0xFFFF7FFF);
            }
            temp_f1_2 = 65536.0f * M2C_FIELD(arg0,f32*,0x44);
            M2C_FIELD(var_r29,f32*,0xBC) = fn_8039DFF4((s32) (temp_f1_2 / 20.0f));
            temp_r0 = M2C_FIELD(var_r29,s32*,0xF0);
            M2C_FIELD(var_r29,f32*,0xC0) = 1.0f;
            M2C_FIELD(var_r29,s32*,0xF0) = temp_r0 | 0x80000000;
            M2C_FIELD(var_r29,s32*,0x74) = temp_r31_2;
        }
        if (M2C_FIELD(arg0,s32*,0x4) & 0x2000) {
            
            if ((M2C_FIELD(arg0,f32*,0x44) >= 30.0f) && ((s32) M2C_FIELD(arg0,s32*,0x48) >= 0)) {
                handle=fn_80095D1C(0x1002);
                sp8 = M2C_FIELD(arg0,s32*,0x48);
                fn_800943B0(handle,0x10021004, &sp8);
                M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0xFFFFDFFF);
            }
        }
    }
}

void fn_801D73A4(void *arg0) {
    M2C_UNK fn_800B6C20(s32);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x4000) {
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x38));
    }
}

s32 lbl_8056F558 = -1;
