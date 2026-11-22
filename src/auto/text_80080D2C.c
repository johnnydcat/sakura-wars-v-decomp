/* Functions from 0x80080D2C to 0x80081320, a part of text_80080D2C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E8F20[16];
extern u8 lbl_803E8FC4[];
extern const f32 lbl_80571950,lbl_80571954,lbl_80571958,lbl_8057195C,lbl_80571960,lbl_80571964,lbl_80571968;
extern u8 lbl_8043B210[96];

f32 fn_8039E128(f32);

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
extern "C" void fn_80081468(void *arg0, void *arg1);
#pragma cplusplus reset

void *fn_80080D2C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    

    fn_80093C3C(arg0, arg1, 0x118);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8F20;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    return arg0;
}

void *fn_80080D7C(void *arg0, s32 arg1) {
    s32 fn_80081054(s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    void *var_r5;
    void *temp_r31;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8F20;
        var_r5 = M2C_FIELD(arg0, void **, 0x94);
        while (var_r5 != NULL) {
            temp_r31 = M2C_FIELD(var_r5, void **, 0x2C);
            fn_80081054((s32)var_r5, 1);
            var_r5 = temp_r31;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80080E10(void *arg0) {
    s32 fn_80081054(s32, s32);
    s32 fn_800810A8(void *);
    void fn_800810D0(void *);
    void *var_r31;
    void *var_r30;

    var_r30 = NULL;
    var_r31 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r31 != NULL) {
        fn_800810D0(var_r31);
        if (fn_800810A8(var_r31) == 0) {
            if (var_r30 == NULL) {
                M2C_FIELD(arg0, void **, 0x94) = M2C_FIELD(var_r31, void **, 0x2C);
                fn_80081054((s32)var_r31, 1);
                var_r31 = M2C_FIELD(arg0, void **, 0x94);
            } else {
                M2C_FIELD(var_r30, void **, 0x2C) = M2C_FIELD(var_r31, void **, 0x2C);
                fn_80081054((s32)var_r31, 1);
                var_r31 = M2C_FIELD(var_r30, void **, 0x2C);
            }
        } else {
            var_r30 = var_r31;
            var_r31 = M2C_FIELD(var_r31, void **, 0x2C);
        }
    }
}

void fn_80080EBC(void *arg0) {
    M2C_UNK fn_80081260();
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r31 != NULL) {
        fn_80081260(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x2C);
    }
}

s32 fn_80080EFC(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    void *fn_8000D760(s32);
    void *fn_8008101C(void *, s32, s32, f32, f32, f32, f32, f32);
    s32 temp_r31;
    void *var_r4;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(arg0, s32 *, 0x98) = temp_r31 + 1;
    var_r4 = fn_8000D760(0x30);
    if (var_r4 != NULL) {
        var_r4 = fn_8008101C(var_r4, temp_r31, arg1, farg0, farg1, farg2, farg3, farg4);
    }
    M2C_FIELD(var_r4, void **, 0x2C) = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, void **, 0x94) = var_r4;
    return temp_r31;
}

s32 fn_80080FB0(void *arg0, u32 arg1) {
    s32 fn_800810A8(void *);
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r31 != NULL) {
        if (M2C_FIELD(var_r31, u32 *, 0x28) == arg1 && fn_800810A8(var_r31) != 0) {
            return 1;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0x2C);
    }
    return 0;
}

void *fn_8008101C(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    M2C_FIELD(arg0, f32 *, 4) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC) = farg2;
    M2C_FIELD(arg0, f32 *, 0x10) = farg3;
    M2C_FIELD(arg0, f32 *, 0x14) = farg4;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

s32 fn_80081054(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_80081260();
    if (arg0 != 0) {
        fn_80081260();
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800810A8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18) < (M2C_FIELD(arg0, f32 *, 0xC) + (M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8)));
}

void fn_800810D0(void *arg0) {
#pragma dont_inline on
#pragma fp_contract off
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 f32 scale,first,last,hold,time,sum;
 s32 mgr; void *p,*obj; u32 flags;
 M2C_FIELD(arg0,f32*,0x18)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 if(fn_800810A8(arg0)) {
 time=M2C_FIELD(arg0,f32*,0x18); first=M2C_FIELD(arg0,f32*,4);
 if(time<first) scale=time/first;
 else { hold=M2C_FIELD(arg0,f32*,8); sum=first+hold;
 if(time<sum) scale=1.0f;
 else {last=M2C_FIELD(arg0,f32*,0xC); if(time<last+sum) scale=1.0f-((time-first)-hold)/last; else scale=0.0f;}
 }
 M2C_FIELD(arg0,f32*,0x1C)=scale*(fn_8039E128(2.0f*M2C_FIELD(arg0,f32*,0x10))-M2C_FIELD(arg0,f32*,0x10));
 M2C_FIELD(arg0,f32*,0x20)=scale*(fn_8039E128(2.0f*M2C_FIELD(arg0,f32*,0x14))-M2C_FIELD(arg0,f32*,0x14));
 mgr=fn_80095D1C(0x105);
 for(p=fn_8007F9D4(mgr,M2C_FIELD(arg0,s32*,0));p;p=fn_8007FA0C(mgr,p,M2C_FIELD(arg0,s32*,0))) {
 obj=M2C_FIELD(p,void**,0xBC);
 { f32 old=M2C_FIELD(obj,f32*,0x9C); M2C_FIELD(obj,f32*,0x9C)=M2C_FIELD(arg0,f32*,0x1C)+old; }
 flags=M2C_FIELD(obj,u32*,0xF0)|0x80000000;
 M2C_FIELD(obj,u32*,0xF0)=flags;
 { f32 old=M2C_FIELD(obj,f32*,0xA0); M2C_FIELD(obj,f32*,0xA0)=M2C_FIELD(arg0,f32*,0x20)+old; }
 M2C_FIELD(obj,u32*,0xF0)=flags;
 }
 M2C_FIELD(arg0,s32*,0x24)=1;
 }
}

#pragma fp_contract reset
M2C_UNK fn_80081260(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    
    s32 mgr;
    void *p;
    void *obj;
    u32 flags;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        mgr = fn_80095D1C(0x105);
        if (mgr != 0) {
            for (p = fn_8007F9D4(mgr, M2C_FIELD(arg0, s32 *, 0)); p != NULL; p = fn_8007FA0C(mgr, p, M2C_FIELD(arg0, s32 *, 0))) {
                obj = M2C_FIELD(p, void **, 0xBC);
                M2C_FIELD(obj, f32 *, 0x9C) -= M2C_FIELD(arg0, f32 *, 0x1C);
                flags = M2C_FIELD(obj, u32 *, 0xF0) | 0x80000000;
                M2C_FIELD(obj, u32 *, 0xF0) = flags;
                M2C_FIELD(obj, f32 *, 0xA0) -= M2C_FIELD(arg0, f32 *, 0x20);
                M2C_FIELD(obj, u32 *, 0xF0) = flags;
            }
            M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
}

void * fn_80081320(void *arg0, M2C_UNK arg1);

void * fn_80081378(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_800813E4(void *arg0);

void fn_800813F0(void *arg0);

#pragma cplusplus on
void fn_80081468(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma dont_inline off

void fn_800814D8(void *arg0);

void fn_80081504(void *arg0);

void fn_8008154C(void *arg0);

void fn_800818E4(void *arg0);

/* .data 0x803E8F20-0x803E8F60 */
#pragma push
#pragma cplusplus off
void *lbl_803E8F20[16] = {
    0, 0, &fn_80080D7C, &fn_80093E54,
    &fn_803ABC64, &fn_80080E10, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_80080EBC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};
#pragma pop
