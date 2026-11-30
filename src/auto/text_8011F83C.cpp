/* Functions from 0x8011F83C to 0x8011FEEC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitRatchetStateMove: vtable SlgUnitRatchetStateMove_vtbl (auto/text_8011F83C.c) */
#define Obj803FD970_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    Obj80406E20V * f4C;
typedef struct SlgUnitRatchetStateMove { Obj803FD970_MEMBERS } SlgUnitRatchetStateMove;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD9C8_f220 Obj803FD9C8_f220;
typedef struct Obj803FD9C8_f220_f18 Obj803FD9C8_f220_f18;
typedef struct T_fn_8011FA84_dest T_fn_8011FA84_dest;
#define Obj803FD9C8_f220_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    struct Obj803FD9C8_f220_f18 *f18; \
    u8 p1C[0x28]; \
    u32 f44; \
    struct Obj803FD9C8_f220_f18 *f48;
struct Obj803FD9C8_f220 { Obj803FD9C8_f220_MEMBERS };
#define Obj803FD9C8_f220_f18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct Obj803FD9C8_f220_f18 { Obj803FD9C8_f220_f18_MEMBERS };
#define T_fn_8011FA84_dest_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_fn_8011FA84_dest { T_fn_8011FA84_dest_MEMBERS };

extern void *SlgUnitRatchetStateMove_vtbl[];
extern void *SlgUnitRatchet_vtbl[];

s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitRatchet_Kill(struct V_fn_8011F980_arg0 *arg0);
void * SlgUnitRatchet_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitRatchet_Phase3Pre(SlgUnitRatchet *arg0);
void SlgUnitRatchetStateMove_OnMessage(SlgUnitRatchetStateMove *arg0, s32 arg1);
s32 SlgUnitRatchet_dtor(void *arg0, s32 arg1);
M2C_UNK SlgUnitRatchetStateMove_dtor(void *arg0, s32 arg1);
void SlgUnitRatchet_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitRatchetStateMove_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitRatchetStateMove_dtorThunk(s32 arg0);
#endif
void SlgUnitRatchetStateMove_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateMove_Kill(void *);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateMove_Slot4C();
extern void SlgUnitStateMove_Phase1Pre();
extern void SlgUnitStateMove_Phase2Pre();
extern void SlgUnitStateMove_Phase3Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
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
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnitStateBase_Phase4Pre();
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
void *SlgUnitRatchetStateMove_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitRatchetStateMove_dtor, (void *)SlgUnitStateMove_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateMove_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateMove_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateMove_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitRatchetStateMove_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitRatchetStateMove_OnMessageThunk, (void *)SlgUnitStateMove_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitRatchetStateMove_OnMessage };
void *SlgUnitRatchet_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitRatchet_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitRatchet_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitRatchet_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitRatchet_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitRatchet_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

typedef struct { f32 v[4]; } Vec4f_ED64;

extern const u32 lbl_803BD4D0[];

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

extern const u32 lbl_803BD4B0[];extern const u32 lbl_803BD4C0[];

#ifdef TARGET_PC
M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateMove_ctor();
#endif

s32 GnkNew(s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
M2C_UNK SlgUnitRatchet_ctor(SlgUnitRatchet *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    s32 GnkNew(s32);
    s32 HyObject_ctor4(s32,s32,s32);
    s32 HyLight_ctor(s32);
    M2C_UNK HyLight_SetDirectional(s32,void *,void *);
    UnkVec4_1045 a, b;
    Obj803FD9C8_f220 *table;
    Obj803FD9C8_f220_f18 *data;
    s32 value;
    s32 obj;
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, (void *)arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitRatchet_vtbl;
    arg0->f34 = &SlgUnitRatchet_vtbl[0xE];
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    arg0->f4D4 = 0;
    arg0->f4D8 = 0;
    table = (Obj803FD9C8_f220 *)arg0->f220;
    data = table->f18;
    if (data == NULL || table->f14 <= 2) value = 0;
    else value = data->f8;
    arg0->f4CC = value;
    table = (Obj803FD9C8_f220 *)arg0->f220;
    data = table->f48;
    if (data == NULL || table->f44 <= 1) value = 0;
    else value = data->f4;
    arg0->f4D0 = value;
    obj = GnkNew(0x150);
    if (obj != 0) obj = HyObject_ctor4(obj,arg0->f4CC,arg0->f4D0);
    arg0->f4D4 = obj;
    obj = GnkNew(0x98);
    if (obj != 0) obj = HyLight_ctor(obj);
    arg0->f4D8 = obj;
    *(UnkVec4_1045Words *)&a = *(UnkVec4_1045Words *)lbl_803BD4B0;
    *(UnkVec4_1045Words *)&b = *(UnkVec4_1045Words *)lbl_803BD4C0;
    HyLight_SetDirectional(obj,&b,&a);
    return (M2C_UNK)arg0;
}

typedef struct V_fn_8011F980_arg0 {
    u8 p0[0x4D4];
    union { Obj80406E20V * p; void * p2; } f4D4;
    union { Obj80406E20V * p; void * p2; } f4D8;
} V_fn_8011F980_arg0;
void SlgUnitRatchet_Kill(V_fn_8011F980_arg0 *arg0) {
    Obj80406E20V *obj; SlgUnitRatchet *self = (SlgUnitRatchet *)arg0;

    SlgUnit_Kill((s32) arg0);
    self->f4CC = 0;
    self->f4D0 = 0;
    obj = arg0->f4D8.p;
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->f4D8.p2 = NULL;
    }
    obj = arg0->f4D4.p;
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->f4D4.p2 = NULL;
    }
}

void *SlgUnitRatchet_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitRatchetStateMove_ctor(struct SlgUnitRatchet *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4);
    SlgUnitRatchet *obj;

    if (arg1 == 7) {
        obj = (SlgUnitRatchet *)GnkTask_New(0x64);
        if (obj != NULL) {
            return SlgUnitRatchetStateMove_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

typedef struct V_fn_8011FA84_mgr {
    u8 p0[0x120];
    union { s32 i; f32 * p; void * p2; } f120;
    u8 p124[0x5C];
    s32 f180;
} V_fn_8011FA84_mgr;
void SlgUnitRatchet_Phase3Pre(SlgUnitRatchet *arg0) {
 M2C_UNK SlgUnit_Phase3Pre(void *);
 M2C_UNK GnkEnvPush(void); M2C_UNK GnkEnvPop(void);
 M2C_UNK GnkEnvSelect(s32); s32 GnkEnvGet(s32);
 M2C_UNK HyEnv_PushAttr(void *); M2C_UNK HyEnv_PopAttr(void *);
 M2C_UNK HyEnv_CommitAttr(void *); M2C_UNK HyEnv_CommitLight(void *);
 M2C_UNK HyEnv_PushLight(void *); M2C_UNK HyEnv_PopLight(void *);
 M2C_UNK HyAttr_SetFlags(s32,s32,s32);
 M2C_UNK HyLightSet_SetLight(s32,s32,s32);
 f32 fn_801BC04C(void *);
 s32 SlgUnit_IsAbkFinished(s32,s32);
 M2C_UNK HyEnv_PushMatrix(s32); M2C_UNK HyEnv_PopMatrix(s32);
 M2C_UNK HyEnv_SetMatrix(s32,s32); M2C_UNK HyObject_Draw(s32);
 M2C_UNK GnuCod_CopyNodeMatrix(s32,void*,s32,s32);
 extern s32 gHyCurrentEnv;
#ifdef TARGET_PC
 /* PC: a record without a node (index -1 in the file, as in battle 2001) gives no matrix, and the original draws
    with the unset stack matrix all the same (undefined, on the Wii too). Such a draw is skipped. */
 s32 GnuCod_GetNodeMatrix(s32,s32,s32);
#define PC_SKIP_NO_NODE(n) if(!GnuCod_GetNodeMatrix(arg0->f3EC,(n),0)) continue;
#else
#define PC_SKIP_NO_NODE(n)
#endif
 f32 matrixA[3][4],matrixB[3][4];
 Vec4f_ED64 color;
 V_fn_8011FA84_mgr *mgr;
 s32 count;
 s32 i;
 s32 type;
 f32 value;
 f32 *dest;
    T_fn_8011FA84_dest *self;
 SlgUnit_Phase3Pre(arg0);
 if(!(arg0->f4&0x40000000)) {
 GnkEnvPush();GnkEnvSelect(1);mgr=(V_fn_8011FA84_mgr *)GnkEnvGet(1);
 HyEnv_PushAttr(mgr);HyEnv_CommitAttr(mgr);
 HyAttr_SetFlags(mgr->f120.i,-1,1);
 color=(*(const Vec4f_ED64 *)lbl_803BD4D0);
 HyEnv_CommitAttr(mgr);
 dest=mgr->f120.p;
 dest[0]=color.v[0];dest[1]=color.v[1];dest[2]=color.v[2];dest[3]=color.v[3];
 HyEnv_PushLight(mgr);
 count=arg0->f4D8;
 HyEnv_CommitLight(mgr);
 HyLightSet_SetLight(mgr->f180,0,count);
 value=fn_801BC04C(arg0);
 HyEnv_CommitAttr(mgr);
    self = (T_fn_8011FA84_dest *)mgr->f120.p2;
 self->f3C=value;
 if(arg0->f3F8==4 && SlgUnit_IsAbkFinished((s32)arg0,arg0->f1B4)) goto drawSix;
 type=arg0->f3F8;
 if((u32)(type-9)<=2) goto drawSix;
 if((u32)(type-6)<=1) goto drawSix;
 switch(type) {case 5: goto drawFew; default: goto finish;}
 drawSix:
 HyEnv_PushMatrix(gHyCurrentEnv);
 for(count=0;count<6;count++) {
 PC_SKIP_NO_NODE(count)
 GnuCod_CopyNodeMatrix(arg0->f3EC,matrixA,count,0);
 HyEnv_SetMatrix(gHyCurrentEnv,(s32)matrixA);
 HyObject_Draw(arg0->f4D4);
 }HyEnv_PopMatrix(gHyCurrentEnv);
 goto finish;
 drawFew:
 if(arg0->f1C8<14.0f) count=6;
 else if(arg0->f1C8<30.0f) count=3;
 else count=0;
 HyEnv_PushMatrix(gHyCurrentEnv);
 for(i=0;i<count;i++) {
 PC_SKIP_NO_NODE(i)
 GnuCod_CopyNodeMatrix(arg0->f3EC,matrixB,i,0);
 HyEnv_SetMatrix(gHyCurrentEnv,(s32)matrixB);
 HyObject_Draw(arg0->f4D4);
 }HyEnv_PopMatrix(gHyCurrentEnv);
 finish:
 HyEnv_PopLight(mgr);HyEnv_CommitAttr(mgr);
 HyAttr_SetFlags(mgr->f120.i,-2,0);
 HyEnv_PopAttr(mgr);GnkEnvPop();
 }
}
#undef PC_SKIP_NO_NODE

void *SlgUnitRatchetStateMove_ctor(SlgUnitRatchet *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateMove_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateMove_ctor(arg0, (void *)unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateMove_ctor();
#endif
    arg0->f10 = SlgUnitRatchetStateMove_vtbl;
    arg0->f34 = &SlgUnitRatchetStateMove_vtbl[0xE];
    return arg0;
}

void SlgUnitRatchetStateMove_OnMessage(SlgUnitRatchetStateMove *arg0, s32 arg1) {
    switch (arg1) {
    case 0x2A:
        arg0->f48 &= ~0x10;
        return;
    case 0x2B:
        arg0->f48 |= 0x10;
        arg0->f4C->m801BE074(3, 1, -1);
        return;
    default:
        return;
    }
}

s32 SlgUnitRatchet_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnit *self = (SlgUnit *)arg0;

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
    return (s32)arg0;
}

M2C_UNK SlgUnitRatchetStateMove_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitStateBase *self = (SlgUnitStateBase *)arg0;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitRatchet_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitRatchet_dtor(void *, s32);
    SlgUnitRatchet_dtor((char *)arg0 - 0x34, arg1);
}

#ifdef TARGET_PC
void SlgUnitRatchetStateMove_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitRatchetStateMove_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitRatchetStateMove_dtor(void *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitRatchetStateMove_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitRatchetStateMove_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitRatchetStateMove_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitRatchetStateMove_OnMessage((SlgUnitRatchetStateMove *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitRikaritta_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitRikaritta_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitRikaritta_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitRikaritta_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitRikaritta_ctor(void *arg0);

/* data (moved from auto_data/rodata_803BD4A0.c) */
extern const u32 lbl_803BD4B0[4] = {
    0x3D072B02, 0x3D072B02, 0x3D072B02, 0x3F800000
};
extern const u32 lbl_803BD4C0[4] = {
    0, 0xC1200000, 0xC1200000, 0
};
extern const u32 lbl_803BD4D0[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000
};

} /* extern "C" */
