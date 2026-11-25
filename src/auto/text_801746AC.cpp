/* Functions from 0x801746AC to 0x80174E00, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgCameraSys.h"
#include "cls/GnuCameraCtrl.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S8019C7D0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_80174CE8_result T_fn_80174CE8_result;

typedef struct T_lbl_8056FFBC_f68 {
    u8 p0[0xF0];
    s32 fF0;
    u8 pF4[0x5C];
    u8 f150[0xE8];
    u8 *f238;
    u8 p23C[0x17C];
    s32 f3B8;
    u8 p3BC[0x98];
    s32 f454;
    u8 p458[0x14];
    void *f46C;
} T_lbl_8056FFBC_f68;
#define T_fn_80174CE8_result_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80174CE8_result { T_fn_80174CE8_result_MEMBERS };

extern "C" {

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* QuatA040 as words: C copies it with integer loads, C++ member by member */
typedef struct QuatA040Words { u32 w[sizeof(QuatA040) / 4]; } QuatA040Words;

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnit_UpdateTransform(void *);


M2C_UNK SlgMain_ChangeField(void *, s32, s32);
void SlgCameraSysSetMode(s32);

extern S8019C7D0 *gSlgMain;

s32 fn_801C113C(void *);

M2C_UNK IzVec_Sub(void *, void *, void *);

void SlgCameraSys_Kill(void *arg0);

void SlgCameraSys_Phase2Pre(void *arg0);

void SlgCameraSys_Phase3Pre(void *arg0);

void SlgCameraSys_Phase3Post(void);

void SlgCameraSys_Phase4Pre(void *arg0);

M2C_UNK SlgCameraSys_SetMoveFrames(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void SlgCameraSysSetTargetUnit(s32 arg0);

M2C_UNK fn_80173150(void *arg0);

void SlgCameraSys_Procedure(void *arg0, u32 arg1);

typedef struct T_fn_801746AC_s {
    u8 p0[0x150];
    u8 f150;
} T_fn_801746AC_s;
void SlgCameraSys_OnMsg51(SlgCameraSys *arg0) {
    
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    f32 IzVecDistance(void *, void *);
    void HyVecToAnglesV(void *, void *);
    T_fn_801746AC_s *s;
    T_lbl_8056FFBC_f68 *g;
    u8 *base;
    GnuCameraCtrl *p;
    void *m;
    QuatA040 qa;
    QuatA040 qb;
    QuatA040 t1;
    QuatA040 t2;
    s32 b;

    arg0->f5C = 0.0f;
    fn_8016F920(arg0, 0);
    arg0->f60 = 5;
    if (gSlgWork->f68->f3B8 == 3) {
        return;
    }
    p = arg0->f50;
    base = gSlgWork->f68->f238 + 0x348;
    {
        f32 *v = (f32 *)(p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
        arg0->fD0 = v[0];
        arg0->fD4 = v[1];
        arg0->fD8 = v[2];
        arg0->fDC = v[3];
    }
    g = gSlgWork->f68;
    s = (T_fn_801746AC_s *)(g->f46C);
    if (s != NULL) {
        SlgUnit_UpdateTransform(s);
        m = &s->f150;
    } else {
        SlgUnit_UpdateTransform(g);
        m = g->f150;
    }
    IzMtx_MultVec(&arg0->fE0, m, base + 0x10);
    p = arg0->f50;
    arg0->fC8 = IzVecDistance(p->fE8 ? (u8 *)&p->f100 : (u8 *)&p->f50,
                                               p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
    arg0->fCC = IzVecDistance(base, base + 0x10);
    p = arg0->f50;
    IzVec_Sub(&t1, p->fE8 ? (u8 *)&p->f100 : (u8 *)&p->f50,
                     p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
    *(QuatA040Words *)&qa = *(QuatA040Words *)&t1;
    IzVec_Sub(&t2, base, base + 0x10);
    *(QuatA040Words *)&qb = *(QuatA040Words *)&t2;
    g = gSlgWork->f68;
    s = (T_fn_801746AC_s *)(g->f46C);
    if (s != NULL) {
        SlgUnit_UpdateTransform(s);
        m = &s->f150;
    } else {
        SlgUnit_UpdateTransform(g);
        m = (u8 *)&g->f150;
    }
    IzMtx_MultVecRot(&qb, m, &qb);
    HyVecToAnglesV(&arg0->f98, &qa);
    HyVecToAnglesV(&arg0->fA8, &qb);
    b = fn_801C113C(gSlgWork->f68) == 0;
    if (b) {
        s32 r;
        s32 x;
        s32 d;
        d = arg0->fAC - arg0->f9C;
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        if (r >= 0) {
            arg0->fBC = r - 0x10000;
        } else {
            arg0->fBC = r + 0x10000;
        }
    } else {
        s32 r;
        s32 x;
        s32 d;
        d = arg0->fAC - arg0->f9C;
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        arg0->fBC = r;
    }
}

void SlgCameraSys_OnMsg52(void) {

}

void SlgCameraSys_OnMsg54(void) {

}

void SlgCameraSys_OnMsg92(SlgCameraSys *arg0) {
    M2C_UNK SlgCameraSys_SetMoveFrames(void *, s32);
    extern S8019C7D0 *gSlgMain;

    S8019C7D0_f90 *obj;
    f32 a;
    f32 b;

    arg0->f130 = arg0->f7C;
    arg0->f4 |= 0x400;
    arg0->f7C = 0.0f;
    if (gSlgMain != NULL) {
        obj = gSlgMain->f90;
    } else {
        obj = (S8019C7D0_f90 *)NULL;
    }
    a = obj->fB0;
    obj->f78 = 0;
    obj->f7C = 0.0f;
    obj->f80 = 0.0f;
    obj->f78 = 1;
    obj->f88 = a;
    obj->f8C = 210.0f;
    obj->f80 = 0.1f;
    obj->f84 = 0.0f;
    b = obj->fB4;
    obj->f94 = 0.0f;
    obj->f90 = 1;
    obj->fA0 = b;
    obj->fA4 = 204.0f;
    obj->f98 = 0.1f;
    obj->f9C = 0.0f;
    SlgCameraSys_SetMoveFrames(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void SlgCameraSys_OnMsg93(SlgCameraSys *arg0) {
    M2C_UNK SlgCameraSys_SetMoveFrames(void *, s32);

    SlgCameraSys_SetMoveFrames(arg0, arg0->f54->f4);
    fn_8016F920(arg0, 2);
}

void SlgCameraSys_OnMsg94(SlgCameraSys *arg0) {
    M2C_UNK SlgCameraSys_SetMoveFrames(void *, s32);
    extern S8019C7D0 *gSlgMain;

    S8019C7D0_f90 *obj;
    f32 a;
    f32 b;

    arg0->f4 &= ~0x400;
    if (0.0f == arg0->f7C) {
        arg0->f7C = arg0->f130;
    }
    if (gSlgMain != NULL) {
        obj = gSlgMain->f90;
    } else {
        obj = (S8019C7D0_f90 *)NULL;
    }
    a = obj->fA8;
    b = obj->fB0;
    obj->f78 = 0;
    obj->f7C = 0.0f;
    obj->f78 = 1;
    obj->f88 = b;
    obj->f8C = a;
    obj->f80 = 0.1f;
    obj->f84 = 0.0f;
    a = obj->fAC;
    b = obj->fB4;
    obj->f94 = 0.0f;
    obj->f90 = 1;
    obj->fA0 = b;
    obj->fA4 = a;
    obj->f98 = 0.1f;
    obj->f9C = 0.0f;
    SlgCameraSys_SetMoveFrames(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void SlgCameraSys_OnMsg95(SlgCameraSys *arg0) {
    M2C_UNK SlgCameraSys_SetMoveFrames(void *, s32);

    SlgCameraSys_SetMoveFrames(arg0, arg0->f54->f4);
    fn_8016F920(arg0, 2);
}

void SlgCameraSys_OnMsg71(SlgCameraSys *arg0) {
    M2C_UNK SlgCameraSys_SetMoveFrames(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    arg0->f60 = 4;
    arg0->f4 |= 0x40;
    SlgCameraSys_SetMoveFrames(arg0, 5);
    arg0->f118_v = arg0->f6C_v;
    arg0->f70 = gSlgWork->f68->fF0;
}

void SlgCameraSys_OnMsg72(SlgCameraSys *arg0) {
    arg0->f60 = 1;
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xFFFFFFBF);
    arg0->f6C = arg0->f118;
    arg0->f70 = arg0->f11C;
    arg0->f74 = arg0->f120;
    arg0->f78 = arg0->f124;
}

void SlgCameraSys_OnMsg76(SlgCameraSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern S8019C7D0 *gSlgMain;
    Obj80406E20V *child;

    arg0->f4 |= 0x80;
    child = ((Obj80406E20V *)gSlgWork->f68);
    if (child->m801C03C4() == 0) {
        SlgMain_ChangeField(gSlgMain, child->f454, 0);
    }
    SlgCameraSysSetMode(1);
    arg0->f70 = child->fF0;
}

void SlgCameraSys_OnMsg78(SlgCameraSys *arg0) {
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xFFFFFF7F);
}

typedef struct T80174CE8_a {
    u8 p0[0x1B8];
    void *f1B8[1];
    u8 p1BC[0x188];
    s32 f344;
} T80174CE8_a;
void SlgCameraSys_OnMsg111(void *arg0) {

    M2C_UNK fn_80173150(void *);
    extern S8019C7D0 *gSlgMain;
    S8019C7D0_f88 *mgr;
    S8019C7D0_f88_f80 *obj;
    T80174CE8_a *owner;
    T_fn_80174CE8_result *result;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f88;
    } else {
        mgr = (S8019C7D0_f88 *)NULL;
    }
    obj = mgr->f80;
    if (obj == NULL) {
        result = (T_fn_80174CE8_result *)NULL;
    } else {
        owner = (T80174CE8_a *)obj->f1D4;
        if (owner != NULL) {
            result = (T_fn_80174CE8_result *)(owner->f1B8[owner->f344]);
        } else {
            result = (T_fn_80174CE8_result *)NULL;
        }
    }
    SlgCameraSysSetMode(2);
    SlgCameraSysSetTargetUnit(result->f90);
    fn_80173150(arg0);
}

void SlgCameraSys_OnMsg100(void) {
    void SlgCameraSysSetMode(M2C_UNK);
    SlgCameraSysSetMode(1);
}

typedef struct T_fn_80174D88_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_80174D88_arg0;
void *SlgCameraSys_dtor(T_fn_80174D88_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgCameraSys_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgCameraSys_dtor(T_fn_80174D88_arg0 *, s32);
    SlgCameraSys_dtor((T_fn_80174D88_arg0 *)((void *) (arg0 - 0x34)), arg1);
}

#ifdef TARGET_PC
void SlgCameraSys_Procedure_thunk(s32 arg0, u32 arg1) { /* PC: r4 passed through */
#else
void SlgCameraSys_Procedure_thunk(s32 arg0) {
#endif
    void SlgCameraSys_Procedure(void *arg0, u32 arg1);
#ifdef TARGET_PC
    SlgCameraSys_Procedure((void *)(arg0 - 0x34), arg1);
#else
    ((void (*)(s32))SlgCameraSys_Procedure)(arg0 - 0x34);
#endif
}

/* data (moved from auto_data/data_804037E8.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();

extern void IzTask_Phase2Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_BroadcastMessage();
void *SlgCameraSys_vtbl[20] = {
    0, 0, &SlgCameraSys_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgCameraSys_Phase2Pre, &IzTask_Phase2Post, &SlgCameraSys_Phase3Pre,
    &SlgCameraSys_Phase3Post, &SlgCameraSys_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgCameraSys_Kill, 0, 0,
    &SlgCameraSys_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgCameraSys_Procedure_thunk, &SlgCameraSys_Procedure
};

} /* extern "C" */
