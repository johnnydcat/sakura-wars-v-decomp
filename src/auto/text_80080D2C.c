/* Functions from 0x80080D2C to 0x80081320, a part of text_80080D2C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T80081260_obj: object behind MrsShake_dtor:temp_r31, MrsShake_dtor:var_r5, MrsShakeEntry_dtor:arg0, MrsShakeEntry_Update:obj (+1 more) (inferred from its accesses, s51) */
#define T80081260_obj_MEMBERS \
    u8 p0[0x2C]; \
    void *f2C; \
    u8 p30[0x6C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T80081260_obj { T80081260_obj_MEMBERS } T80081260_obj;
/* T_MrsShakeEntry_ctor_arg0: first parameter of MrsShakeEntry_ctor, MrsShakeEntry_Restore */
#define T_MrsShakeEntry_ctor_arg0_MEMBERS \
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
    struct T_MrsShakeEntry_ctor_arg0 *f2C;
typedef struct T_MrsShakeEntry_ctor_arg0 { T_MrsShakeEntry_ctor_arg0_MEMBERS } T_MrsShakeEntry_ctor_arg0;
/* T_MrsShakeEntry_IsActive_arg0: first parameter of MrsShakeEntry_IsActive, MrsShakeEntry_Update */
#define T_MrsShakeEntry_IsActive_arg0_MEMBERS \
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
    struct T_MrsShakeEntry_IsActive_arg0 *f2C;
typedef struct T_MrsShakeEntry_IsActive_arg0 { T_MrsShakeEntry_IsActive_arg0_MEMBERS } T_MrsShakeEntry_IsActive_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsShakeEntry_Update_p T_MrsShakeEntry_Update_p;
typedef struct T_MrsShakeEntry_Restore_p T_MrsShakeEntry_Restore_p;
#define T_MrsShakeEntry_Update_p_MEMBERS \
    u8 p0[0xBC]; \
    void *fBC;
struct T_MrsShakeEntry_Update_p { T_MrsShakeEntry_Update_p_MEMBERS };
#define T_MrsShakeEntry_Restore_p_MEMBERS \
    u8 p0[0xBC]; \
    struct T80081260_obj *fBC;
struct T_MrsShakeEntry_Restore_p { T_MrsShakeEntry_Restore_p_MEMBERS };
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *MrsShake_vtbl[16];

extern T_lbl_8043B210 gGnkSequenceParam;

f32 IzFRand(f32);

void *MrsShake_ctor(MrsShake *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);

    MrsUnit_ctor(arg0, arg1, 0x118);
    arg0->f10 = MrsShake_vtbl;
    arg0->f94 = 0;
    arg0->f98 = 1;
    return arg0;
}

void *MrsShake_dtor(MrsShake *arg0, s32 arg1) {
    s32 MrsShakeEntry_dtor(s32, s32);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    
    T80081260_obj *var_r5;
    void *temp_r31;

    if (arg0 != NULL) {
        arg0->f10 = MrsShake_vtbl;
        var_r5 = arg0->f94;
        while (var_r5 != NULL) {
            temp_r31 = var_r5->f2C;
            MrsShakeEntry_dtor((s32)var_r5, 1);
            var_r5 = temp_r31;
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsShake_Phase2Pre(MrsShake *arg0) {
    s32 MrsShakeEntry_dtor(s32, s32);
    s32 MrsShakeEntry_IsActive(T_MrsShakeEntry_IsActive_arg0 *);
    void MrsShakeEntry_Update(T_MrsShakeEntry_IsActive_arg0 *);
    T_MrsShakeEntry_IsActive_arg0 *var_r31;
    T_MrsShakeEntry_IsActive_arg0 *var_r30;

    var_r30 = NULL;
    var_r31 = arg0->f94;
    while (var_r31 != NULL) {
        MrsShakeEntry_Update(var_r31);
        if (MrsShakeEntry_IsActive(var_r31) == 0) {
            if (var_r30 == NULL) {
                arg0->f94 = var_r31->f2C;
                MrsShakeEntry_dtor((s32)var_r31, 1);
                var_r31 = arg0->f94;
            } else {
                var_r30->f2C = var_r31->f2C;
                MrsShakeEntry_dtor((s32)var_r31, 1);
                var_r31 = var_r30->f2C;
            }
        } else {
            var_r30 = var_r31;
            var_r31 = var_r31->f2C;
        }
    }
}

void MrsShake_Phase4Pre(MrsShake *arg0) {
    M2C_UNK MrsShakeEntry_Restore();
    T_MrsShakeEntry_ctor_arg0 *var_r31;

    var_r31 = arg0->f94;
    while (var_r31 != NULL) {
        MrsShakeEntry_Restore(var_r31);
        var_r31 = var_r31->f2C;
    }
}

s32 MrsShake_Add(MrsShake *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    void *GnkNew(s32);
    void *MrsShakeEntry_ctor(T_MrsShakeEntry_ctor_arg0 *, s32, s32, f32, f32, f32, f32, f32);
    s32 temp_r31;
    T_MrsShakeEntry_ctor_arg0 *var_r4;

    temp_r31 = arg0->f98;
    arg0->f98 = temp_r31 + 1;
    var_r4 = GnkNew(0x30);
    if (var_r4 != NULL) {
        var_r4 = MrsShakeEntry_ctor(var_r4, temp_r31, arg1, farg0, farg1, farg2, farg3, farg4);
    }
    var_r4->f2C = arg0->f94;
    arg0->f94 = var_r4;
    return temp_r31;
}

s32 MrsShake_IsActive(MrsShake *arg0, u32 arg1) {
    s32 MrsShakeEntry_IsActive(T_MrsShakeEntry_IsActive_arg0 *);
    T_MrsShakeEntry_IsActive_arg0 *var_r31;

    var_r31 = arg0->f94;
    while (var_r31 != NULL) {
        if (var_r31->f28 == arg1 && MrsShakeEntry_IsActive(var_r31) != 0) {
            return 1;
        }
        var_r31 = var_r31->f2C;
    }
    return 0;
}

void *MrsShakeEntry_ctor(T_MrsShakeEntry_ctor_arg0 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {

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

s32 MrsShakeEntry_dtor(s32 arg0, s32 arg1) {
    M2C_UNK GnkDelete(s32);
    M2C_UNK MrsShakeEntry_Restore();
    if (arg0 != 0) {
#ifdef TARGET_PC
        MrsShakeEntry_Restore(arg0);
#else
        MrsShakeEntry_Restore();
#endif
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MrsShakeEntry_IsActive(T_MrsShakeEntry_IsActive_arg0 *arg0) {
    return arg0->f18 < (arg0->fC + (arg0->f4 + arg0->f8));
}

void MrsShakeEntry_Update(T_MrsShakeEntry_IsActive_arg0 *arg0) {
 s32 MrsGetUnit(s32);
 void *MrsScene_GetFirstPlane(s32,s32);
 void *MrsScene_GetNextPlane(s32,void*,s32);
 f32 scale,first,last,hold,time,sum;
 s32 mgr; T_MrsShakeEntry_Update_p *p; T80081260_obj *obj; u32 flags;
 arg0->f18+=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
 if(MrsShakeEntry_IsActive(arg0)) {
 time=arg0->f18; first=arg0->f4;
 if(time<first) scale=time/first;
 else { hold=arg0->f8; sum=first+hold;
 if(time<sum) scale=1.0f;
 else {last=arg0->fC; if(time<last+sum) scale=1.0f-((time-first)-hold)/last; else scale=0.0f;}
 }
 arg0->f1C=scale*(IzFRand(2.0f*arg0->f10)-arg0->f10);
 arg0->f20=scale*(IzFRand(2.0f*arg0->f14)-arg0->f14);
 mgr=MrsGetUnit(0x105);
 for(p=MrsScene_GetFirstPlane(mgr,arg0->f0);p;p=MrsScene_GetNextPlane(mgr,p,arg0->f0)) {
 obj=p->fBC;
 { f32 old=obj->f9C; obj->f9C=arg0->f1C+old; }
 flags=obj->fF0|0x80000000;
 obj->fF0=flags;
 { f32 old=obj->fA0; obj->fA0=arg0->f20+old; }
 obj->fF0=flags;
 }
 arg0->f24=1;
 }
}

M2C_UNK MrsShakeEntry_Restore(T_MrsShakeEntry_ctor_arg0 *arg0) {
    s32 MrsGetUnit(s32);
    void *MrsScene_GetFirstPlane(s32, s32);
    void *MrsScene_GetNextPlane(s32, void *, s32);
    
    s32 mgr;
    T_MrsShakeEntry_Restore_p *p;
    T80081260_obj *obj;
    u32 flags;

    if (arg0->f24 != 0) {
        mgr = MrsGetUnit(0x105);
        if (mgr != 0) {
            for (p = MrsScene_GetFirstPlane(mgr, arg0->f0); p != NULL; p = MrsScene_GetNextPlane(mgr, p, arg0->f0)) {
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
void *MrsShake_vtbl[16] = {
    0, 0, &MrsShake_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &MrsShake_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &MrsShake_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsUnit_SaveHsl, &MrsUnit_PrintStatus
};
