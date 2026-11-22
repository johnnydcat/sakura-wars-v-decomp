/* Functions from 0x80080D2C to 0x80081320, a part of text_80080D2C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* T80081260_obj: object behind fn_80080D7C:temp_r31, fn_80080D7C:var_r5, fn_80081054:arg0, fn_800810D0:obj (+1 more) (inferred from its accesses, s51) */
#define T80081260_obj_MEMBERS \
    u8 p0[0x2C]; \
    void *f2C; \
    u8 p30[0x6C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T80081260_obj { T80081260_obj_MEMBERS } T80081260_obj;
/* S8008101C: first parameter of fn_8008101C, fn_80081260 */
#define S8008101C_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    s32 f24; \
    s32 f28; \
    struct S8008101C *f2C;
typedef struct S8008101C { S8008101C_MEMBERS } S8008101C;
/* S800810A8: first parameter of fn_800810A8, fn_800810D0 */
#define S800810A8_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    s32 f24; \
    u32 f28; \
    struct S800810A8 *f2C;
typedef struct S800810A8 { S800810A8_MEMBERS } S800810A8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800810D0_p T_fn_800810D0_p;
typedef struct T_fn_80081260_p T_fn_80081260_p;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800810D0_p_MEMBERS \
    u8 p0[0xBC]; \
    void *fBC;
struct T_fn_800810D0_p { T_fn_800810D0_p_MEMBERS };
#define T_fn_80081260_p_MEMBERS \
    u8 p0[0xBC]; \
    struct T80081260_obj *fBC;
struct T_fn_80081260_p { T_fn_80081260_p_MEMBERS };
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

extern u8 lbl_8043B210[96];

f32 fn_8039E128(f32);

void *fn_80080D2C(Obj803E8F20 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);

    fn_80093C3C(arg0, arg1, 0x118);
    arg0->f10 = lbl_803E8F20;
    arg0->f94 = 0;
    arg0->f98 = 1;
    return arg0;
}

void *fn_80080D7C(Obj803E8F20 *arg0, s32 arg1) {
    s32 fn_80081054(s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    T80081260_obj *var_r5;
    void *temp_r31;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E8F20;
        var_r5 = arg0->f94;
        while (var_r5 != NULL) {
            temp_r31 = var_r5->f2C;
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

void fn_80080E10(Obj803E8F20 *arg0) {
    s32 fn_80081054(s32, s32);
    s32 fn_800810A8(S800810A8 *);
    void fn_800810D0(S800810A8 *);
    S800810A8 *var_r31;
    S800810A8 *var_r30;

    var_r30 = NULL;
    var_r31 = arg0->f94;
    while (var_r31 != NULL) {
        fn_800810D0(var_r31);
        if (fn_800810A8(var_r31) == 0) {
            if (var_r30 == NULL) {
                arg0->f94 = var_r31->f2C;
                fn_80081054((s32)var_r31, 1);
                var_r31 = arg0->f94;
            } else {
                var_r30->f2C = var_r31->f2C;
                fn_80081054((s32)var_r31, 1);
                var_r31 = var_r30->f2C;
            }
        } else {
            var_r30 = var_r31;
            var_r31 = var_r31->f2C;
        }
    }
}

void fn_80080EBC(Obj803E8F20 *arg0) {
    M2C_UNK fn_80081260();
    S8008101C *var_r31;

    var_r31 = arg0->f94;
    while (var_r31 != NULL) {
        fn_80081260(var_r31);
        var_r31 = var_r31->f2C;
    }
}

s32 fn_80080EFC(Obj803E8F20 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    void *fn_8000D760(s32);
    void *fn_8008101C(S8008101C *, s32, s32, f32, f32, f32, f32, f32);
    s32 temp_r31;
    S8008101C *var_r4;

    temp_r31 = arg0->f98;
    arg0->f98 = temp_r31 + 1;
    var_r4 = fn_8000D760(0x30);
    if (var_r4 != NULL) {
        var_r4 = fn_8008101C(var_r4, temp_r31, arg1, farg0, farg1, farg2, farg3, farg4);
    }
    var_r4->f2C = arg0->f94;
    arg0->f94 = var_r4;
    return temp_r31;
}

s32 fn_80080FB0(Obj803E8F20 *arg0, u32 arg1) {
    s32 fn_800810A8(S800810A8 *);
    S800810A8 *var_r31;

    var_r31 = arg0->f94;
    while (var_r31 != NULL) {
        if (var_r31->f28 == arg1 && fn_800810A8(var_r31) != 0) {
            return 1;
        }
        var_r31 = var_r31->f2C;
    }
    return 0;
}

void *fn_8008101C(S8008101C *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {

    arg0->f28 = arg1;
    arg0->f0 = arg2;
    arg0->f4 = farg0;
    arg0->f8 = farg1;
    arg0->fC = farg2;
    arg0->f10 = farg3;
    arg0->f14 = farg4;
    arg0->f1C = 0.0f;
    arg0->f20 = 0.0f;
    arg0->f18 = 0.0f;
    arg0->f24 = 0;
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

s32 fn_800810A8(S800810A8 *arg0) {
    return arg0->f18 < (arg0->fC + (arg0->f4 + arg0->f8));
}

void fn_800810D0(S800810A8 *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 f32 scale,first,last,hold,time,sum;
 s32 mgr; void *p,*obj; u32 flags;
 arg0->f18+=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
 if(fn_800810A8(arg0)) {
 time=arg0->f18; first=arg0->f4;
 if(time<first) scale=time/first;
 else { hold=arg0->f8; sum=first+hold;
 if(time<sum) scale=1.0f;
 else {last=arg0->fC; if(time<last+sum) scale=1.0f-((time-first)-hold)/last; else scale=0.0f;}
 }
 arg0->f1C=scale*(fn_8039E128(2.0f*arg0->f10)-arg0->f10);
 arg0->f20=scale*(fn_8039E128(2.0f*arg0->f14)-arg0->f14);
 mgr=fn_80095D1C(0x105);
 for(p=fn_8007F9D4(mgr,arg0->f0);p;p=fn_8007FA0C(mgr,p,arg0->f0)) {
 obj=((T_fn_800810D0_p *)p)->fBC;
 { f32 old=((T80081260_obj *)obj)->f9C; ((T80081260_obj *)obj)->f9C=arg0->f1C+old; }
 flags=((T80081260_obj *)obj)->fF0|0x80000000;
 ((T80081260_obj *)obj)->fF0=flags;
 { f32 old=((T80081260_obj *)obj)->fA0; ((T80081260_obj *)obj)->fA0=arg0->f20+old; }
 ((T80081260_obj *)obj)->fF0=flags;
 }
 arg0->f24=1;
 }
}

M2C_UNK fn_80081260(S8008101C *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    
    s32 mgr;
    T_fn_80081260_p *p;
    T80081260_obj *obj;
    u32 flags;

    if (arg0->f24 != 0) {
        mgr = fn_80095D1C(0x105);
        if (mgr != 0) {
            for (p = fn_8007F9D4(mgr, arg0->f0); p != NULL; p = fn_8007FA0C(mgr, p, arg0->f0)) {
                obj = p->fBC;
                obj->f9C -= arg0->f1C;
                flags = obj->fF0 | 0x80000000;
                obj->fF0 = flags;
                obj->fA0 -= arg0->f20;
                obj->fF0 = flags;
            }
            arg0->f1C = 0.0f;
            arg0->f20 = 0.0f;
            arg0->f24 = 0;
        }
    }
}

/* .data 0x803E8F20-0x803E8F60 */
void *lbl_803E8F20[16] = {
    0, 0, &fn_80080D7C, &fn_80093E54,
    &fn_803ABC64, &fn_80080E10, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_80080EBC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};
