/* Functions from 0x80133BF4 to 0x801341DC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80133DC0_temp { u8 p0[0x3B8]; s32 f3B8; } Vfn_80133DC0_temp;
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* S_SelValue8013AC4C_80133BF4: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80133BF4_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80133BF4 { S_SelValue8013AC4C_80133BF4_MEMBERS } S_SelValue8013AC4C_80133BF4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };

extern void *SlgUnitChar10010StateDestroy_vtbl[];
extern void *SlgUnitChar10010_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitChar10010_Kill(s32 arg0);
void SlgUnitChar10010_Phase2Pre(SlgUnit *arg0);
void * SlgUnitChar10010_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar10010_OnMessage(SlgUnitChar10010 *arg0,s32 arg1);
void SlgUnitChar10010StateDestroy_Phase1Pre(SlgUnitChar10010StateDestroy *arg0);
M2C_UNK SlgUnitChar10010_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar10010StateDestroy_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar10010_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10010_dtorThunk(s32 arg0);
#endif
void SlgUnitChar10010_OnMessageThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar10010StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10010StateDestroy_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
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
void *SlgUnitChar10010StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10010StateDestroy_dtor, (void *)SlgUnitChar10010StateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10010StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar10010_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10010_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar10010_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar10010_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10010_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar10010_OnMessageThunk, (void *)SlgUnitChar10010_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10010_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitChar10010_ctor(SlgUnitChar10010 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar10010_ctor(SlgUnitChar10010 *arg0) {
#endif
    
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10010_vtbl);
    arg0->f34 = &SlgUnitChar10010_vtbl[14];
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
        temp_r5 = arg0->f21C;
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
    SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x186A0, 0);
    return arg0;
}

void SlgUnitChar10010_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

void SlgUnitChar10010_Phase2Pre(SlgUnit *arg0) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK SlgUnit_SetAbkMatrix(void *, s32, void *);
    M2C_UNK IzTask_Phase2Pre(void *);

    SlgUnit_UpdateTransform(arg0);
    SlgUnit_SetAbkMatrix(arg0, 0x186A0, arg0->f150);
    IzTask_Phase2Pre(arg0);
}

void *SlgUnitChar10010_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitChar10010StateDestroy_ctor(SlgUnitChar10010StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitChar10010StateDestroy_ctor();
#endif
    void *obj;

    if (arg1 == 0x15) {
        obj = GnkTask_New(0x78);
        if (obj != NULL) {
            return SlgUnitChar10010StateDestroy_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void SlgUnitChar10010_OnMessage(SlgUnitChar10010 *arg0,s32 arg1) {
 M2C_UNK SlgUnit_OnMessage();
 M2C_UNK SlgUnit_DeleteAbk(s32,s32);
 s32 SlgUnit_FindFirstAbk(s32,s32);
 u32 SlgUnit_RemapResId(void *,s32);
 void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
 extern T_lbl_8056FFBC *gSlgWork;
 GnuMdlInfo *temp; GnuMdlInfo_entry *entry;
 u32 index;
 s32 value;
 SlgUnit_OnMessage(arg0,arg1);
 if(!(arg0->fAC&1)) {
 switch(arg1) {
 case 12:
 temp=(GnuMdlInfo *)gSlgWork->f68;
 {
 Vfn_80133DC0_temp *vVfn_80133DC0_temp = (Vfn_80133DC0_temp *)temp;
 if(temp && vVfn_80133DC0_temp->f3B8==3) SlgUnit_DeleteAbk((s32)arg0,0x186A0);
 }
 break;
 case 13:
 if(!SlgUnit_FindFirstAbk((s32)arg0,0x186A0)) {
 if(!arg0->f21C) value=0;
 else {
 index=SlgUnit_RemapResId(arg0,0x43);
 temp=arg0->f21C;
 if(index>=temp->f18->f8) entry=NULL;
 else entry=&temp->f1C[index];
 if(entry) {
 if(!entry->f9) value=0;
 else value=entry->f4;
 } else value=0;
 }
 SlgUnit_CreateAbkFromDesc(arg0,value,0x186A0,0);
 }
 break;
 }
 }
}

#ifdef TARGET_PC
void * SlgUnitChar10010StateDestroy_ctor(SlgUnitChar10010StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitChar10010StateDestroy_ctor(SlgUnitChar10010StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitChar10010StateDestroy_ctor(SlgUnitChar10010StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitChar10010StateDestroy_ctor(SlgUnitChar10010StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    
    extern const f32 lbl_80572CB0;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitChar10010StateDestroy_vtbl);
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = lbl_80572CB0;
    arg0->f48 |= 8;
    if ((s32)arg0->f4C->fAC & 0x40) {
        arg0->f48 |= 0x10;
    } else {
        SlgSePlay(0x1F, 0, 1, -1, lbl_80572CB0);
    }
    return arg0;
}

void SlgUnitChar10010StateDestroy_Phase1Pre(SlgUnitChar10010StateDestroy *arg0) {
s32 SlgUnit_FindFirstAbk(s32,s32);
M2C_UNK SlgUnit_DeleteAbk(s32,s32);
M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
extern const u32 lbl_803BF2C0[];
extern const f32 lbl_80572CB0;extern const f32 lbl_80572CB4;extern const f32 lbl_80572CB8;extern const f32 lbl_80572CBC;
extern T_lbl_8056FFC8 *gSlgRoot;
UnkVec4_1045 v;
R_fn_801B4334 *p; f32 t;
if(arg0->f74<lbl_80572CB4) {
p=(void *)SlgUnit_FindFirstAbk((s32)arg0->f4C,0x186A0);
if(!p) return;
t=arg0->f74*lbl_80572CB8+lbl_80572CB4;
v=(*(const UnkVec4_1045 *)lbl_803BF2C0);
p->fA4 = 1;
p->fB4 = t;
v.w=t;
p->fA8 = v.x;
p->fAC = v.y;
p->fB0 = v.z;
} else {
SlgUnit_DeleteAbk((s32)arg0->f4C,0x186A0);
SlgUnitStateDestroy_Phase1Pre(arg0);
}
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) t=lbl_80572CB0;
else t=gSlgRoot->f50;
arg0->f74=lbl_80572CBC*t+arg0->f74;
}

M2C_UNK SlgUnitChar10010_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10010StateDestroy_dtor(SlgUnit *arg0, s32 arg1) {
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
void SlgUnitChar10010_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards r4 */
    SlgUnitChar10010_dtor((SlgUnit *) (arg0 - 0x34), arg1);
}
#else
void SlgUnitChar10010_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10010_dtor();
    SlgUnitChar10010_dtor(arg0 - 0x34);
}
#endif

void SlgUnitChar10010_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10010_OnMessage(SlgUnitChar10010 *, s32);
    SlgUnitChar10010_OnMessage((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitChar10010StateDestroy_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards r4 */
    SlgUnitChar10010StateDestroy_dtor((SlgUnit *) (arg0 - 0x34), arg1);
}
#else
void SlgUnitChar10010StateDestroy_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10010StateDestroy_dtor();
    SlgUnitChar10010StateDestroy_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void * SlgUnitChar10015_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10015_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10015_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitChar10015_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10015_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80133BF4 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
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

/* data (moved from auto_data/rodata_803BEFD0.c) */
const u32 lbl_803BF2C0[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0
};

/* data (moved from auto_data/sdata2_80572CB0.c) */
const f32 lbl_80572CB0 = 0.0f;
const f32 lbl_80572CB4 = 1.0f;
const f32 lbl_80572CB8 = -1.0f;
const f32 lbl_80572CBC = 0.033333335f;
