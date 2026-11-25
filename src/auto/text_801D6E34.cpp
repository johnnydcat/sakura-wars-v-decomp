/* Functions from 0x801D6E34 to 0x801D73BC, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnuParts.h"
#include "cpp/IzBase.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80407A10: vtable Obj80407A10_vtbl (auto/text_801D6E34.c); ctor/dtor Obj80407A10_ctor, Obj80407A10_dtor; alloc size 0x4C */
#define Obj80407A10_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    GnuSpriteParts *f38; \
    GnuSpriteParts *f3C; \
    s32 f40; \
    f32 f44; \
    s32 f48;
typedef struct Obj80407A10 { Obj80407A10_MEMBERS } Obj80407A10;
/* S801D73A4: pointer type inferred from use (tinf): Obj80407A10_Phase3Pre:arg0 */
#define S801D73A4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38;
typedef struct S801D73A4 { S801D73A4_MEMBERS } S801D73A4;
/* pointee structs (pointer analysis, s58) */

void *Obj80407A10_dtor(Obj80407A10 *arg0, s32 arg1);
void Obj80407A10_Phase2Pre(Obj80407A10 *arg0);
void Obj80407A10_Phase3Pre(S801D73A4 *arg0);
extern void *Obj80407A10_vtbl[];
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *Obj80407A10_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)Obj80407A10_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)Obj80407A10_Phase2Pre, (void *)IzTask_Phase2Post, (void *)Obj80407A10_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

void *Obj80407A10_ctor(Obj80407A10 *arg0, void *owner) {
    void Obj80407A10_Init(Obj80407A10 *);
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, owner); /* PC: r3-r4 passed through */
#else
    GnkTask_ctor2();
#endif
    arg0->f10 = ((u8 *)Obj80407A10_vtbl);
    Obj80407A10_Init(arg0);
    return arg0;
}

void *Obj80407A10_dtor(Obj80407A10 *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void Obj80407A10_Release(Obj80407A10 *);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)Obj80407A10_vtbl);
        Obj80407A10_Release(arg0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void Obj80407A10_Init(Obj80407A10 *arg0) {
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

void Obj80407A10_Release(Obj80407A10 *arg0) {
    IzBaseV *child;

    child = (IzBaseV *)arg0->f38;
    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f38 = 0;
    }
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

void Obj80407A10_Setup(void *arg0, s32 arg1, s32 arg2) {
    typedef struct Vec801D6F6C {
        f32 x;
        f32 y;
    } Vec801D6F6C;
    static const Vec801D6F6C lbl_80573BA8 = { 104.0f, 384.0f };
    void *GnkNew(s32);
    void *GnuSpriteParts_ctor(void *, s32);
    void Obj80407A10_Init(Obj80407A10 *);
    void Obj80407A10_Release(Obj80407A10 *);
    s32 fn_802061C0(s32);
    GnuSpriteParts *p;
    f32 x;
    f32 y;
    Obj80407A10 *self = (Obj80407A10 *)arg0;

    Obj80407A10_Release((Obj80407A10 *)arg0);
    Obj80407A10_Init((Obj80407A10 *)arg0);
    self->f34 = arg1;
    p = (GnuSpriteParts *)GnkNew(0x134);
    if (p != NULL) {
        p = (GnuSpriteParts *)GnuSpriteParts_ctor(p, self->f34);
    }
    self->f38 = p;
    self->f40 = arg2;
    self->f3C = (GnuSpriteParts *)(fn_802061C0(arg2));
    self->f38->fE8 = 0x60;
    self->f38->fF0 |= 0x1000;
    self->f38->fE4 = 3;
    self->f38->fF0 |= 0x2000;
    x = lbl_80573BA8.x;
    p = self->f38;
    p->fAC = x;
    p->fF0 |= 0x80000000;
    y = lbl_80573BA8.y;
    p = self->f38;
    p->fB0 = y;
    p->fF0 |= 0x80000000;
    self->f4 |= 0x8000;
}

void Obj80407A10_Phase2Pre(Obj80407A10 *arg0) {
    s32 MrsGetUnit(s32); void MrsUnit_PostCommand1(s32,s32,void*);
    void GnuSpriteParts_SetAction(void*,s32); f32 IzCosIdx(s32); s32 IzColor_Lerp(s32,u32,f32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    extern s32 lbl_8056F558;
    
    s32 handle;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r31_2;
    GnuSpriteParts *temp_r3;
    GnuSpriteParts *temp_r3_2;
    GnuSpriteParts *temp_r3_3;
    GnuSpriteParts *temp_r3_4;
    GnuSpriteParts *temp_r3_5;
    GnuSpriteParts *temp_r3_6;
    GnuSpriteParts *temp_r3_7;
    GnuSpriteParts *temp_r3_8;
    GnuSpriteParts *temp_r4;
    GnuSpriteParts *temp_r4_2;
    GnuSpriteParts *temp_r4_3;
    GnuSpriteParts *temp_r4_4;
    GnuSpriteParts *var_r29;

    if (arg0->f4 & 0x4000) {
        temp_f1 = arg0->f44 + ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
        arg0->f44 = temp_f1;
        
        if (temp_f1 >= 40.0f) {
            temp_r4 = arg0->f3C;
            temp_r4->fBC = (f32) 1.0f;
            temp_r4->fF0 = (s32) ((s32)temp_r4->fF0 | 0x80000000);
            temp_r4_2 = arg0->f3C;
            temp_r4_2->fC0 = (f32) 1.0f;
            temp_r4_2->fF0 = (s32) ((s32)temp_r4_2->fF0 | 0x80000000);
            arg0->f3C->f74 = (s32) lbl_8056F558;
            temp_r4_3 = arg0->f3C;
            temp_r4_3->fF0 = (s32) ((s32)temp_r4_3->fF0 | 0x8000);
            temp_r4_4 = arg0->f38;
            temp_r4_4->fF0 = (s32) ((s32)temp_r4_4->fF0 & 0xFFFF7FFF);
            arg0->f4 = (s32) (arg0->f4 & 0xFFFFBFFF);
        }
        var_f1 = 0.0f;
        temp_r31 = (s32) arg0->f44 % 10;
        if ((f32) temp_r31 < 5.0f) {
            var_f1 = (f32) temp_r31 / 5.0f;
        }
        temp_r31_2 = IzColor_Lerp(-1, 0xFF404040, var_f1);
        if (5.0f == (f32) temp_r31) {
            GnuSpriteParts_SetAction(arg0->f38, 1);
            temp_r3 = arg0->f38;
            temp_r3->fBC = (f32) 1.0f;
            temp_r3->fF0 = (s32) ((s32)temp_r3->fF0 | 0x80000000);
            temp_r3_2 = arg0->f38;
            temp_r3_2->fC0 = (f32) 1.0f;
            temp_r3_2->fF0 = (s32) ((s32)temp_r3_2->fF0 | 0x80000000);
            arg0->f38->f74 = temp_r31_2;
            temp_r3_3 = arg0->f38;
            temp_r3_3->fF0 = (s32) ((s32)temp_r3_3->fF0 | 0x8000);
            temp_r3_4 = arg0->f3C;
            temp_r3_4->fF0 = (s32) ((s32)temp_r3_4->fF0 & 0xFFFF7FFF);
        } else {
            temp_r0 = (s32) arg0->f44 % 20;
            if (((f32) temp_r0 < 5.0f) || ((f32) temp_r0 >= 15.0f)) {
                temp_r3_5 = arg0->f38;
                var_r29 = arg0->f3C;
                temp_r3_5->fF0 = (s32) ((s32)temp_r3_5->fF0 & 0xFFFF7FFF);
                temp_r3_6 = arg0->f3C;
                temp_r3_6->fF0 = (s32) ((s32)temp_r3_6->fF0 | 0x8000);
            } else {
                var_r29 = arg0->f38;
                GnuSpriteParts_SetAction(var_r29, 0);
                temp_r3_7 = arg0->f38;
                temp_r3_7->fF0 = (s32) ((s32)temp_r3_7->fF0 | 0x8000);
                temp_r3_8 = arg0->f3C;
                temp_r3_8->fF0 = (s32) ((s32)temp_r3_8->fF0 & 0xFFFF7FFF);
            }
            temp_f1_2 = 65536.0f * arg0->f44;
            var_r29->fBC = IzCosIdx((s32) (temp_f1_2 / 20.0f));
            temp_r0 = (s32)var_r29->fF0;
            var_r29->fC0 = 1.0f;
            var_r29->fF0 = temp_r0 | 0x80000000;
            var_r29->f74 = temp_r31_2;
        }
        if (arg0->f4 & 0x2000) {
            
            if ((arg0->f44 >= 30.0f) && ((s32) arg0->f48 >= 0)) {
                handle=MrsGetUnit(0x1002);
                sp8 = arg0->f48;
                MrsUnit_PostCommand1(handle,0x10021004, &sp8);
                arg0->f4 = (s32) (arg0->f4 & 0xFFFFDFFF);
            }
        }
    }
}

void Obj80407A10_Phase3Pre(S801D73A4 *arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);

    if (arg0->f4 & 0x4000) {
        GnuParts_DrawRoot(arg0->f38);
    }
}

s32 lbl_8056F558 = -1;

} /* extern "C" */
