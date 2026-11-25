/* Functions from 0x8013743C to 0x80137D1C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitChar10007.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S801B3040.h"
#include "cls/SlgUnit.h"

extern "C" {
void fn_801752C8(void *, s32, s32);
s32 SlgCollision_GetFieldObject(void *, s32, u32);
s32 SlgUnits_FindEntryByCharId(void *, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013743C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013743C_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013743C { S_SelValue8013AC4C_8013743C_MEMBERS } S_SelValue8013AC4C_8013743C;
/* SlgUnitChar10007StateDestroy: vtable SlgUnitChar10007StateDestroy_vtbl (auto/text_8013743C.cpp); ctor/dtor SlgUnitChar10007StateDestroy_ctor; alloc size 0x74 */
#define Obj803FFC88_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    union { s32 f4C; struct Obj803FFC88_f4C *f4C_p; };
typedef struct SlgUnitChar10007StateDestroy { Obj803FFC88_MEMBERS } SlgUnitChar10007StateDestroy;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406808_f240 Obj80406808_f240;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FFC88_f4C Obj803FFC88_f4C;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct T_fn_801379A4_q T_fn_801379A4_q;
#define Obj80406808_f240_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
struct Obj80406808_f240 { Obj80406808_f240_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x18]; \
    s32 f60; \
    u8 f64[0x1C0]; /* embedded object */ \
    s32 f224;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FFC88_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    struct GnuMdlInfo *f21C;
struct Obj803FFC88_f4C { Obj803FFC88_f4C_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define T_fn_801379A4_q_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_801379A4_q { T_fn_801379A4_q_MEMBERS };

extern void *SlgUnitChar10007StateDestroy_vtbl[];
extern void *SlgUnitChar10007_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);
#ifdef TARGET_PC
M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
#else
s32 SlgUnits_FindByCharId(s32, s32, s32);
#endif

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitChar10007_Kill(s32 arg0);
void SlgUnitChar10007_Phase2Pre(s32 arg0);
void * SlgUnitChar10007_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar10007_EnableCollision(SlgUnitChar10007 *arg0);
void SlgUnitChar10007_DisableCollision(SlgUnitChar10007 *arg0);
M2C_UNK SlgUnitChar10007_OnMessage(s32 arg0, s32 arg1);
void SlgUnitChar10007StateDestroy_Kill(SlgUnitChar10007StateDestroy *arg0);
M2C_UNK SlgUnitChar10007_dtor(SlgUnitChar10007 *, s32);
M2C_UNK SlgUnitChar10007StateDestroy_dtor(SlgUnitChar10007 *, s32);
#ifdef TARGET_PC
void SlgUnitChar10007_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10007_dtorThunk(s32 arg0);
#endif
void SlgUnitChar10007_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitChar10007StateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar10007StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10007StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar10007StateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10007StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar10007_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10007_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar10007_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar10007_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10007_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar10007_OnMessageThunk, (void *)SlgUnitChar10007_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10007_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnitChar10007_EnableCollision, (void *)SlgUnitChar10007_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

#ifdef TARGET_PC
static inline int Lookup379A4(T_fn_801379A4_q *queue,s32 id,s32 index) { return SlgUnits_FindEntryByCharId(queue,id,index); }
#else
static inline int Lookup379A4(T_fn_801379A4_q *queue,s32 id,s32 index) { int SlgUnits_FindEntryByCharId(s32,s32,s32); return SlgUnits_FindEntryByCharId(queue,id,index); }
#endif

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void IzMtx_GetTrans(void *, void *);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);
M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK SlgUnit_ResumeAbk(s32, s32);
M2C_UNK SlgUnit_PauseAbk(s32, s32);

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitChar10007_ctor(SlgUnitChar10007 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar10007_ctor(SlgUnitChar10007 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar10007_vtbl;
    arg0->f34 = &SlgUnitChar10007_vtbl[14];
    return arg0;
}

void SlgUnitChar10007_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

void SlgUnitChar10007_Phase2Pre(s32 arg0) {
    s32 fn_80137934(s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgUnit_PauseAbk(s32, s32);
    M2C_UNK SlgUnit_ResumeAbk(s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);

    if (SlgUnit_FindFirstAbk(arg0, 0x186A0) != 0) {
        if (fn_80137934(arg0) == 0) {
            SlgUnit_PauseAbk(arg0, 0x186A0);
        } else {
            SlgUnit_ResumeAbk(arg0, 0x186A0);
            IzTask_Phase2Pre((void *)arg0);
        }
    }
}

void *SlgUnitChar10007_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar10007StateDestroy_ctor(SlgUnitChar10007StateDestroy *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4);
    SlgUnitChar10007StateDestroy *obj;

    if (arg1 == 0x15) {
        obj = (SlgUnitChar10007StateDestroy *)(GnkTask_New(0x74));
        if (obj != NULL) {
            return SlgUnitChar10007StateDestroy_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void SlgUnitChar10007_EnableCollision(SlgUnitChar10007 *arg0) {
    M2C_UNK SlgUnit_EnableCollision(s32);
    void fn_801379A4(SlgUnitChar10007 *, M2C_UNK);

    SlgUnit_EnableCollision((s32)arg0);
    if (arg0->fAC & 1) {
        fn_801379A4(arg0, 1);
    } else {
        fn_801379A4(arg0, 0);
    }
}

void SlgUnitChar10007_DisableCollision(SlgUnitChar10007 *arg0) {
    void fn_801379A4(SlgUnitChar10007 *, M2C_UNK);
#ifdef TARGET_PC
    M2C_UNK SlgUnit_DisableCollision(void *);
#else
    M2C_UNK SlgUnit_DisableCollision();
#endif
#ifdef TARGET_PC
    SlgUnit_DisableCollision(arg0); /* PC: r3 = arg0 per asm */
#else
    SlgUnit_DisableCollision();
#endif
    fn_801379A4(arg0, 1);
}

M2C_UNK SlgUnitChar10007_OnMessage(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
#endif
    M2C_UNK fn_80137688(s32);

#ifdef TARGET_PC
    SlgUnit_OnMessage(arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    SlgUnit_OnMessage(arg0);
#endif
    if (arg1 == 0) {
        fn_80137688(arg0);
    }
}

M2C_UNK fn_80137688(s32 arg0_) {
    typedef struct { s32 w[4]; } W4;
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);
    M2C_UNK SlgUnit_SavePosition(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    void IzMtx_GetTrans(void *, void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_MultVec(void *, s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    SlgFreeCursorUnit *arg0 = (SlgFreeCursorUnit *)(void *)arg0_;
    f32 mtx[12];
    f32 vec[4];
    W4 pos;
    void *src;
    SlgFreeCursorUnit *obj;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    S801B3040 *eff;
    Obj80406808_f240 *p;
    u32 index;
    s32 value;
    u32 b0, a4;

    if (arg0->fAC & 1) return;
    obj = (SlgFreeCursorUnit *)SlgUnits_FindByCharId((void *)(&gSlgWork->f64), (long)0x7532, (long)0);
    if (obj == NULL) return;
    src = &arg0->f240->f18;
    SlgUnit_UpdateTransform(obj);
    IzMtx_MultVec((void *)vec, (long)obj->f150, src);
    arg0->fBC = vec[0];
    a4 = arg0->fA4 | 0x02000000;
    arg0->fC0 = vec[1];
    b0 = arg0->fB0 | 0x40;
    arg0->fC4 = vec[2];
    p = (Obj80406808_f240 *)arg0->f240;
    arg0->fC8 = vec[3];
    arg0->fA4 = a4;
    arg0->fB0 = b0;
    arg0->fEC = p->f28;
    arg0->fF0 = p->f2C;
    arg0->fF4 = p->f30;
    arg0->fF8 = p->f34;
    arg0->fA4 = a4;
    arg0->fB0 = b0;
    SlgUnit_SavePosition(arg0);
    SlgUnit_UpdateTransform(arg0);
    pos = *(W4 *)&arg0->fBC; /* the position, copied as words */
    fn_801CAD48((void *)arg0, (void *)(&pos), (long)&arg0->f444, (long)&arg0->f434, (long)arg0->f404);
    SlgUnit_UpdateTransform(arg0);
    IzMtx_GetTrans(vec, arg0->f150);
    vec[0] = 0.0f;
    vec[2] = 0.0f;
    IzMtx_Identity(mtx);
    IzMtx_SetTrans(mtx, vec);
    p = (Obj80406808_f240 *)arg0->f240;
    IzMtx_CopyRotZYX(mtx, mtx, p->f28, p->f2C, p->f30);
    if (arg0->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(arg0, 0x43);
        table = arg0->f21C;
        if (index >= table->f18->f8) {
            entry = 0;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    eff = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0, value, 0x186A0, 0);
    IzMtx_Copy(eff->f114, mtx);
    eff->fE8 |= 2;
    if (arg0->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(arg0, 0x44);
        table = arg0->f21C;
        if (index >= table->f18->f8) {
            entry = 0;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    eff = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0, value, 0x186A0, 0);
    SlgUnitAbk_AttachToUnit(eff, arg0->f90, -1);
}

s32 fn_80137934(s32 arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 temp_r0;
    s32 temp_r3;
    T_lbl_8056FF88_f80 *var_r3;

    if (gSlgMain != NULL) {
        var_r3 = gSlgMain->f80;
    } else {
        var_r3 = (T_lbl_8056FF88_f80 *)NULL;
    }
    if (var_r3->f4C & 2) {
        return 0;
    }
    if (gSlgWork->f44 != 0) {
        return 0;
    }
    temp_r0 = gSlgFlag->f0;
    temp_r3 = gSlgFlag->f8;
    if ((temp_r0 == 4) && (temp_r3 == 0)) {
        return 1;
    }
    return 0;
}

void fn_801379A4(SlgUnitChar10007 *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 i;
    s32 obj;
    T_fn_801379A4_q *q;

    if (gSlgWork->f60 != 0) {
        q = (T_fn_801379A4_q *)(&gSlgWork->f64);
        if ((gSlgWork->f224 == 0 ? 0 : q->f34) != 0) {
            i = 0;
            for (obj = Lookup379A4(q, arg0->f94, 0); (u32) obj != (u32) arg0;
                 obj = SlgUnits_FindEntryByCharId((void *)(&gSlgWork->f64), arg0->f94, i)) {
                i++;
            }
            if (i < 8) {
                obj = SlgCollision_GetFieldObject((void *)(gSlgWork->f60), arg0->f454, (unsigned long)0);
                if (obj != 0) {
                    fn_801752C8((void *)obj, (long)((s16) i), arg1);
                }
            }
        }
    }
}
void *SlgUnitChar10007StateDestroy_ctor(SlgUnitChar10007StateDestroy *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    
    Obj803FFC88_f4C *temp_r31;
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, unused1, unused2, unused3, unused4);
#else
    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10007StateDestroy_vtbl);
    arg0->f34 = &SlgUnitChar10007StateDestroy_vtbl[14];
    SlgUnit_DeleteAbk(arg0->f4C, 0x186A0);
    temp_r31 = (Obj803FFC88_f4C *)((void *)arg0->f4C);
    if (temp_r31->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r31, 0x45);
        temp_r5 = temp_r31->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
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
    SlgUnitAbk_AttachToUnit(SlgUnit_CreateAbkFromDesc((void *) arg0->f4C, var_r4, 0x186A1, 0), arg0->f4C_p->f90, -1);
    return arg0;
}

void SlgUnitChar10007StateDestroy_Kill(SlgUnitChar10007StateDestroy *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateDestroy_Kill(void *);

    SlgUnit_DeleteAbk(arg0->f4C, 0x186A1);
    SlgUnitStateDestroy_Kill(arg0);
}

M2C_UNK SlgUnitChar10007_dtor(SlgUnitChar10007 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitChar10007StateDestroy_dtor(SlgUnitChar10007 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#ifdef TARGET_PC
void SlgUnitChar10007_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10007_dtor(SlgUnitChar10007 *, s32);
    SlgUnitChar10007_dtor((SlgUnitChar10007 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitChar10007_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10007_dtor(SlgUnitChar10007 *, s32);
    ((M2C_UNK (*)(s32))SlgUnitChar10007_dtor)(arg0 - 0x34);
}
#endif
void SlgUnitChar10007_OnMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10007_OnMessage(s32, s32);
    SlgUnitChar10007_OnMessage(arg0 - 0x34, arg1);
}
void SlgUnitChar10007StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10007StateDestroy_dtor(SlgUnitChar10007 *, s32);
    SlgUnitChar10007StateDestroy_dtor((SlgUnitChar10007 *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitHell_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitHell_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitHell_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitHell_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitHell_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013743C *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

} /* extern "C" */
