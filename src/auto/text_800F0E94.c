/* Functions from 0x800F0E94 to 0x800F13D0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitDoukokuDStateAtkNormal: vtable SlgUnitDoukokuDStateAtkNormal_vtbl (auto/text_800F0E94.c) */
#define Obj803F7F60_MEMBERS \
    u8 p0[0x4C]; \
    struct S801A67E0 *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitDoukokuDStateAtkNormal { Obj803F7F60_MEMBERS } SlgUnitDoukokuDStateAtkNormal;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x550]; \
    u8 f550[0x10]; /* the ground plane IzVecDistance measures against */ \
    u8 p560[0x620]; \
    f32 fB80[12]; /* the camera matrix */ \
    u32 fBB0; /* the actor count */ \
    union { struct T_lbl_8056FFBC_fBB4 *fBB4; void *fBB4_a[1]; }; /* the actors */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0xBC];
    u8 fBC[0x30];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    u8 pF8[0x374];
    void *f46C;
} T_lbl_8056FFBC_fBB4;
extern const f32 lbl_803BC2A0[];

extern void *SlgUnitDoukokuDStateAtkNormal_vtbl[];
extern void *SlgUnitDoukokuD_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
void * SlgUnitDoukokuD_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct T_fn_800F0F58_arg0 {
    u8 p0[0x34];
    u8 f34;
} T_fn_800F0F58_arg0;
M2C_UNK SlgUnitDoukokuD_BroadcastMessage(s32 arg0,s32 arg1);
void SlgUnitDoukokuDStateAtkNormal_Slot58(SlgUnitDoukokuDStateAtkNormal *arg0);
typedef struct T_fn_800F1260_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800F1260_arg0;
M2C_UNK SlgUnitDoukokuD_dtor(void *arg0, s32 arg1);
typedef struct T_fn_800F12D8_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800F12D8_arg0;
s32 SlgUnitDoukokuDStateAtkNormal_dtor(T_fn_800F12D8_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitDoukokuD_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukokuD_BroadcastMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuD_dtorThunk(s32 arg0);
void SlgUnitDoukokuD_BroadcastMessageThunk(s32 arg0);
#endif
void SlgUnitDoukokuDStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgMsgNode_BroadcastMessage(void *,s32);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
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
extern void SlgUnit_OnMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuDStateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuDStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuDStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitDoukokuDStateAtkNormal_Slot58 };
void *SlgUnitDoukokuD_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuD_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuD_dtorThunk, (void *)SlgUnitDoukokuD_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnitDoukokuD_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDoukokuD_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);
f32 IzFRand(f32);

void *GnkTask_New(s32);

extern T_lbl_8056FF88 *gSlgMain;

/* T_fn_800F0E94_arg0: what arg0 of SlgUnitDoukokuD_ctor points to */
typedef struct T_fn_800F0E94_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F0E94_arg0;
#ifdef TARGET_PC
void *SlgUnitDoukokuD_ctor(T_fn_800F0E94_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitDoukokuD_ctor(T_fn_800F0E94_arg0 *arg0) {
#endif
    M2C_UNK SlgUnit_ctor();
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = SlgUnitDoukokuD_vtbl;
    arg0->f34 = &SlgUnitDoukokuD_vtbl[0xE];
    return arg0;
}

typedef struct T_fn_800F1068_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    s32 f48;
} T_fn_800F1068_arg0;
void *SlgUnitDoukokuD_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitDoukokuDStateAtkNormal_ctor();
    void *obj;

    if (arg1 == 0xE) {
        obj = GnkTask_New(0x88);
        if (obj != NULL) {
            return SlgUnitDoukokuDStateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

M2C_UNK SlgUnitDoukokuD_BroadcastMessage(s32 arg0,s32 arg1) {
 T_fn_800F0F58_arg0 *self = (T_fn_800F0F58_arg0 *)arg0;
 M2C_UNK IzMtx_Identity(void *);
 M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
 M2C_UNK IzMtx_CopyRotZYX(void *,void *,s32,s32,s32);
 M2C_UNK IzMtx_Inverse(void *,void *);
 M2C_UNK IzMtx_Concat(void *,void *,void *);
 void IzMtx_CopyRotY(void *,void *,s32);
 M2C_UNK SlgMsgNode_BroadcastMessage(void *,s32);
 M2C_UNK SlgUnit_BroadcastMessage(s32);
 extern T_lbl_8056FFBC *gSlgWork;
 
 f32 matrix[12]; s32 v[4];
 T_lbl_8056FFBC_fBB4 *owner; void *temp; T_lbl_8056FFBC *base;
 if(arg1==0x10) {
 owner=gSlgWork->fBB4;
 temp=owner->f46C;
 if(temp) owner=temp;
 IzMtx_Identity(matrix);
 v[2]=0;v[0]=0;v[1]=0;v[3]=0;*(f32 *)&v[2]=137.0f;
 IzMtx_CopyTranslate(matrix,matrix,v);
 IzMtx_CopyRotY(matrix,matrix,0x8000);
 base=gSlgWork;
 IzMtx_Identity(base->fB80);
 IzMtx_CopyTranslate(base->fB80,base->fB80,owner->fBC);
 IzMtx_CopyRotZYX(base->fB80,base->fB80,owner->fEC,owner->fF0,owner->fF4);
 IzMtx_Inverse(base->fB80,base->fB80);
 IzMtx_Concat(base->fB80,matrix,base->fB80);
 SlgMsgNode_BroadcastMessage(&self->f34,arg1);
 return;
 }
 ((M2C_UNK (*)(void *,s32))SlgUnit_BroadcastMessage)((void *)arg0,arg1);
}

#ifdef TARGET_PC
void * SlgUnitDoukokuDStateAtkNormal_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitDoukokuDStateAtkNormal_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: r4-r7 forwarded */
#else
void * SlgUnitDoukokuDStateAtkNormal_ctor(void *arg0);
void *SlgUnitDoukokuDStateAtkNormal_ctor(void *arg0) {
#endif
    T_fn_800F1068_arg0 *self = (T_fn_800F1068_arg0 *)arg0;
    M2C_UNK SlgUnitStateAtkNormal_ctor();

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    self->f10 = SlgUnitDoukokuDStateAtkNormal_vtbl;
    self->f34 = &SlgUnitDoukokuDStateAtkNormal_vtbl[0xE];
    self->f48 = self->f48 | 0x20;
    return arg0;
}

void SlgUnitDoukokuDStateAtkNormal_Slot58(SlgUnitDoukokuDStateAtkNormal *arg0) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    f32 IzVecDistance(void *, void *);
    f32 IzFRand(f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;

    void **list;
    u32 count;
    void *obj;
    u32 i;
    S801A67E0 *actor;
    s32 kind;
    f32 scale, height, distance, base;

    count = gSlgWork->fBB0;
    list = gSlgWork->fBB4_a;
    if ((void *) gSlgMain != NULL) {
        obj = gSlgMain->f88;
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        SlgUnitSys_FlushDamage(obj, 0);
        scale = 0.0299999993f;
        base = lbl_803BC2A0[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, arg0->f4C, actor, 0, arg0->f60, 1);
            kind = arg0->f4C->f94;
            if ((kind == 0x67 && (u32) arg0->f60 <= 1) ||
                (kind == 0x6F && (u32) arg0->f60 <= 3)) {
                height = actor->f264;
                SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 0, 1,
                    lbl_803BC2A0[arg0->f60] + scale * (IzVecDistance(gSlgWork->f550, &actor->fBC) - height),
                    distance, 0.0f);
            } else {
                SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 0, 1,
                    base + IzFRand(5.0f), distance, 0.0f);
            }
        }
    }
}

M2C_UNK SlgUnitDoukokuD_dtor(void *arg0, s32 arg1) {
    T_fn_800F1260_arg0 *self = (T_fn_800F1260_arg0 *)arg0;
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&self->f2E0, -1);
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 SlgUnitDoukokuDStateAtkNormal_dtor(T_fn_800F12D8_arg0 *arg0, s32 arg1) {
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
    return (s32) arg0;
}

#ifdef TARGET_PC
void SlgUnitDoukokuD_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards r4 */
    SlgUnitDoukokuD_dtor((void *) (arg0 - 0x34), arg1);
}
#else
void SlgUnitDoukokuD_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuD_dtor();
    SlgUnitDoukokuD_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitDoukokuD_BroadcastMessageThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards r4 */
    SlgUnitDoukokuD_BroadcastMessage(arg0 - 0x34, arg1);
}
#else
void SlgUnitDoukokuD_BroadcastMessageThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuD_BroadcastMessage();
    SlgUnitDoukokuD_BroadcastMessage(arg0 - 0x34);
}
#endif

void SlgUnitDoukokuDStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuDStateAtkNormal_dtor(T_fn_800F12D8_arg0 *, s32);
    SlgUnitDoukokuDStateAtkNormal_dtor((T_fn_800F12D8_arg0 *)((char *) arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitDoukokuE_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuE_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuE_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuE_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDoukokuE_ctor(void *arg0);

M2C_UNK SlgUnit_ctor(void *a);
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void IzMtx_CopyRotY(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

/* .rodata 803BC2A0-803BC2B8 */
const f32 lbl_803BC2A0[6] = {
    8.0f, 8.0f, 8.0f, 8.0f, 130.0f, 0.0f
};
