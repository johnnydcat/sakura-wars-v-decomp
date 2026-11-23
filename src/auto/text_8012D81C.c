/* Functions from 0x8012D81C to 0x8012DE60, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
struct S_fn_8012DC04_arg0;
struct S_fn_8012DC04_arg0;
typedef struct S_fn_8012DC04_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_8012DC04_arg0;
#include "cls/Obj803FEBD8.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B3630.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406808.h"
/* Obj803FEC88_f4C: object pointed to by SlgUnitChar10023StateAtkNormal.f4C (pointee struct, s52) */
typedef struct Obj803FEC88_f4C {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0xBC];
    u8 f150[0xCC];
    struct Obj803EC3F8 *f21C;
} Obj803FEC88_f4C;
/* S_SelValue8013AC4C_8012D81C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012D81C_MEMBERS \
    u8 p0[0x21C]; \
    Obj803EC3F8 *f21C;
typedef struct S_SelValue8013AC4C_8012D81C { S_SelValue8013AC4C_8012D81C_MEMBERS } S_SelValue8013AC4C_8012D81C;
/* S8012DBA8: first parameter of fn_8012DBA8 */
#define S8012DBA8_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S8012DBA8 { S8012DBA8_MEMBERS } S8012DBA8;
/* SlgUnitChar10023StateAtkNormal: vtable SlgUnitChar10023StateAtkNormal_vtbl (auto/text_8012D81C.c) */
#define Obj803FEC88_MEMBERS \
    u8 p0[0x4C]; \
    Obj803FEC88_f4C *f4C;
typedef struct SlgUnitChar10023StateAtkNormal { Obj803FEC88_MEMBERS } SlgUnitChar10023StateAtkNormal;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };

extern void *SlgUnitChar10023Thinker_vtbl[];
extern void *SlgUnitChar10023StateDestroy_vtbl[];
extern void *SlgUnitChar10023StateAtkNormal_vtbl[];
extern void *SlgUnitChar10023_vtbl[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 SlgUnit_SuspendChar(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
void fn_800F0D20(void);
s32 fn_800F453C(void);
void * SlgUnitChar10023_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void * SlgUnitChar10023_CreateThinker(s32 arg0);
void fn_8012D9DC(SlgUnitChar10023StateAtkNormal *arg0);
void SlgUnitChar10023StateAtkNormal_Kill(SlgUnitChar10023StateAtkNormal *arg0);
void SlgUnitChar10023StateAtkNormal_OnMessage(SlgUnitChar10023StateAtkNormal *arg0, s32 arg1);
s32 SlgUnitChar10023Thinker_EvaluateTarget(void *arg0, S801A67E0 *arg1, s32 arg2);
M2C_UNK SlgUnitChar10023_dtor(struct S_fn_8012DC04_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitChar10023StateAtkNormal_dtor(struct S_fn_8012DC04_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitChar10023StateDestroy_dtor(struct S_fn_8012DC04_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitChar10023Thinker_dtor(s32 arg0, s32 arg1);
void SlgUnitChar10023_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10023StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10023StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitChar10023StateDestroy_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10023Thinker_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK fn_801B7410(void *);
s32 fn_801C8110(void *, s32);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void fn_8018D578();
extern void SlgUnitStateDestroy_Kill();
extern void fn_80192CDC();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void fn_8019A3D0();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void fn_801C8284();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar10023Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023Thinker_dtorThunk, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_801C8110, (void *)fn_801C8284, (void *)SlgUnitChar10023Thinker_EvaluateTarget };
void *SlgUnitChar10023StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023StateDestroy_dtorThunk, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *SlgUnitChar10023StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar10023StateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023StateAtkNormal_dtorThunk, (void *)fn_8019A3D0, (void *)SlgUnitChar10023StateAtkNormal_OnMessageThunk, (void *)fn_8012D9DC, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)SlgUnitChar10023StateAtkNormal_OnMessage };
void *SlgUnitChar10023_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10023_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)SlgUnitChar10023_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)SlgUnitChar10023_CreateThinker, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK IzMtx_Copy(void *, void *);

void *GnkTask_New(s32);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnits_FindById(s32, s32);

M2C_UNK SlgUnit_ctor(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);
M2C_UNK fn_801AF86C(s32, s32, s32, f32);

/* T_fn_8012D81C_arg0: what arg0 of SlgUnitChar10023_ctor points to */
typedef struct T_fn_8012D81C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8012D81C_arg0;
void *SlgUnitChar10023_ctor(T_fn_8012D81C_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
    arg0->f10 = ((u8 *)SlgUnitChar10023_vtbl);
    arg0->f34 = &SlgUnitChar10023_vtbl[14];
    return arg0;
}

void *SlgUnitChar10023_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar10023StateAtkNormal_ctor();
    M2C_UNK SlgUnitStateDestroy_ctor();
    
    SlgUnitStateDestroy *obj;
    Obj80406808 *mgr;

    switch (arg1) {
    case 14:
        obj = GnkTask_New(0x88);
        if (obj != NULL) {
            return SlgUnitChar10023StateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    case 21:
        obj = GnkTask_New(0x74);
        if (obj != NULL) {
            SlgUnitStateDestroy_ctor(obj, arg0, arg1, arg2, arg3);
            obj->f10 = ((u8 *)SlgUnitChar10023StateDestroy_vtbl);
            obj->f34 = &SlgUnitChar10023StateDestroy_vtbl[14];
            mgr = obj->f4C;
            if ((u32)mgr->fAC & 0x40) {
                obj->f48 |= 0x18;
            }
        }
        return obj;
    }
    return NULL;
}

void *SlgUnitChar10023_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitChar10023Thinker_vtbl);
        temp_r3->f34 = &SlgUnitChar10023Thinker_vtbl[14];
    }
    return temp_r3;
}

void * SlgUnitChar10023StateAtkNormal_ctor(SlgUnitStateDestroy *arg0);
void *SlgUnitChar10023StateAtkNormal_ctor(SlgUnitStateDestroy *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
    arg0->f10 = ((u8 *)SlgUnitChar10023StateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitChar10023StateAtkNormal_vtbl[14];
    return arg0;
}

void fn_8012D9DC(SlgUnitChar10023StateAtkNormal *arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    M2C_UNK fn_801AFA4C(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern const f32 lbl_80572BC0;
    s32 p;
    s32 id;

    fn_8018CD3C(arg0);
    p = gSlgMain != 0 ? gSlgMain->f88 : 0;
    id = arg0->f4C->f90;
    fn_801AF86C(p, id, id, lbl_80572BC0);
    fn_801AFA4C(gSlgMain != 0 ? gSlgMain->f88 : 0);
    fn_801A1880(0x35);
}

void SlgUnitChar10023StateAtkNormal_Kill(SlgUnitChar10023StateAtkNormal *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateAtkNormal_Kill();

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A0);
    SlgUnitStateAtkNormal_Kill(arg0);
}

void SlgUnitChar10023StateAtkNormal_OnMessage(SlgUnitChar10023StateAtkNormal *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgUnitAbk_SetCallback(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern void fn_8012DBA8();
    extern const f32 lbl_80572BC0;
    Obj803EC3F8 *temp_r5;
    Obj803EC3F8_entry *var_r3;
    s32 var_r4;
    Obj803FEC88_f4C *temp_r31;
    Obj803FEC88_f4C *temp_r31_2;
    S801B3630 *temp_r30;
    u32 temp_r3;

    if (arg1 == 0x2C) {
        temp_r31 = arg0->f4C;
        if (temp_r31->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(temp_r31, 0x43);
            temp_r5 = temp_r31->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = NULL;
            } else {
                var_r3 = &temp_r5->f1C[temp_r3];
            }
            if (var_r3 != NULL) {
                if (var_r3->f9 == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = var_r3->f4;
                }
            } else {
                var_r4 = 0;
            }
        }
        temp_r30 = SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4, 0x186A0, 0);
        temp_r31_2 = arg0->f4C;
        fn_801C8D28(temp_r31_2);
        IzMtx_Copy(temp_r30->f114, temp_r31_2->f150);
        temp_r30->fE8 |= 2;
        SlgUnitAbk_SetCallback(temp_r30, &fn_8012DBA8);
        fn_801A1818(0x35, 0, 1, -1, lbl_80572BC0);
    }
}

void fn_8012DBA8(S8012DBA8 *arg0);
void fn_8012DBA8(S8012DBA8 *arg0) {
    s32 SlgUnits_FindById(s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    Obj80406E20 *temp_r3;

    temp_r3 = (Obj80406E20 *)SlgUnits_FindById((s32)&gSlgWork->f64_s, arg0->fF0);
    if (temp_r3 != 0) {
        temp_r3->fB0 |= 4;
    }
}

s32 SlgUnitChar10023Thinker_EvaluateTarget(void *arg0, S801A67E0 *arg1, s32 arg2) {
    s32 fn_801C7CC8();
    u32 id;

    id = ((u32)arg1->f94);
    if (id - 0x4E3A <= 4) {
        return fn_801C7CC8(arg0, arg1, arg2, id);
    }
    return 0;
}

M2C_UNK SlgUnitChar10023_dtor(S_fn_8012DC04_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
M2C_UNK SlgUnitChar10023StateAtkNormal_dtor(S_fn_8012DC04_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
M2C_UNK SlgUnitChar10023StateDestroy_dtor(S_fn_8012DC04_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
M2C_UNK SlgUnitChar10023Thinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor((char *) p + 0x34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}
void SlgUnitChar10023_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10023_dtor(struct S_fn_8012DC04_arg0 *, s32);
    SlgUnitChar10023_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitChar10023StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10023StateAtkNormal_dtor(struct S_fn_8012DC04_arg0 *, s32);
    SlgUnitChar10023StateAtkNormal_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitChar10023StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10023StateAtkNormal_OnMessage(SlgUnitChar10023StateAtkNormal *, s32);
    SlgUnitChar10023StateAtkNormal_OnMessage((void *) (arg0 - 0x34), arg1);
}

void SlgUnitChar10023StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10023StateDestroy_dtor(struct S_fn_8012DC04_arg0 *, s32);
    SlgUnitChar10023StateDestroy_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitChar10023Thinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10023Thinker_dtor(s32, s32);
    SlgUnitChar10023Thinker_dtor(arg0 - 0x34, arg1);
}

void SlgUnitMeteorite_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitMeteorite_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x554);
    if (temp_r3 != NULL) {
        SlgUnitMeteorite_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitMeteorite_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012D81C *owner, s32 id, s32 variant) {
    Obj803EC3F8_entry *entry;
    u32 index;
    Obj803EC3F8 *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/sdata2_80572BA8.c) */
const f32 lbl_80572BC0 = 0.0f;
