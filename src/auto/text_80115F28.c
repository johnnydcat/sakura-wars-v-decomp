/* Functions from 0x80115F28 to 0x80116D8C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct S_fn_80116B9C_arg0;
struct S_fn_80116B9C_arg0;
typedef struct S_fn_80116B9C_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_80116B9C_arg0;
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B3040.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitUkikumo4017StateAtkNormal: vtable SlgUnitUkikumo4017StateAtkNormal_vtbl (auto/text_80115F28.c); ctor/dtor SlgUnitUkikumo4017StateAtkNormal_ctor; alloc size 0xB8 */
#define Obj803FCA08_MEMBERS \
    u8 p0[0x10]; \
    void **f10; \
    u8 p14[0x20]; \
    void **f34; \
    u8 p38[0x14]; \
    struct Obj803FCA08_f4C *f4C; \
    u8 p50[0x38]; \
    u8 f88[0x30];
typedef struct SlgUnitUkikumo4017StateAtkNormal { Obj803FCA08_MEMBERS } SlgUnitUkikumo4017StateAtkNormal;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FCA08_f4C Obj803FCA08_f4C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FCA08_f4C_f46C Obj803FCA08_f4C_f46C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80116A08_p T_fn_80116A08_p;
#define Obj803FCA08_f4C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0xB8]; \
    void *f184; \
    u8 p188[0x94]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct Obj803FCA08_f4C_f46C *f46C;
struct Obj803FCA08_f4C { Obj803FCA08_f4C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x50]; \
    u8 f64[0x4]; /* the stage actor manager (embedded) */ \
    void *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0; \
    struct S801B3040 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FCA08_f4C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FCA08_f4C_f46C { Obj803FCA08_f4C_f46C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80116A08_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x28]; u8 f114[0x4];
struct T_fn_80116A08_p { T_fn_80116A08_p_MEMBERS };
extern const f32 lbl_80572850;
extern const f32 lbl_80572854;
extern const f32 lbl_80572858;
extern const f32 lbl_8057285C;
extern const f32 lbl_80572860;
extern const f32 lbl_80572864;
extern const f32 lbl_80572868;
extern const f32 lbl_8057286C;
extern const f32 lbl_80572870;
extern const f32 lbl_80572874;

extern void *SlgUnitUkikumo4017StateDestroy_vtbl[];
extern void *SlgUnitUkikumo4017StateAtkNormal_vtbl[];
extern void *SlgUnitUkikumo4017_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

typedef struct {
    u8 pad[0x4D0];
    u32 kind;
} KindView8011641C;

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

void SlgUnitStateAtkNormal_BeginStep(void);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

#ifdef TARGET_PC
void *SlgUnitUkikumo4017_ctor(SlgUnitUkikumo4017 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitUkikumo4017_ctor(SlgUnitUkikumo4017 *arg0) {
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *);
#endif
M2C_UNK fn_801C1B48(void *, u8 *);
M2C_UNK SlgUnitUkikumo4017_SnapYawToOctant(SlgUnitUkikumo4017 *);

s32 id; SlgUnitUkikumo4017 *obj = arg0;
#ifdef TARGET_PC
SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
SlgUnit_ctor(arg0);
#endif
arg0->f10=SlgUnitUkikumo4017_vtbl;
arg0->f34=&SlgUnitUkikumo4017_vtbl[14];
fn_801C1B48(arg0,((u8 *)SlgUnitUkikumo4017_vtbl));
id=arg0->f94;
arg0->f4CC=-1;
switch(id) {
case 4017:
arg0->f4D4=lbl_80572850;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572854;
obj->f4E0=lbl_80572854;
break;
case 4018:
arg0->f4D4=lbl_80572854;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572850;
obj->f4E0=lbl_80572854;
break;
case 4019:
arg0->f4D4=lbl_80572850;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572858;
obj->f4E0=lbl_80572854;
break;
case 4020:
arg0->f4D4=lbl_80572858;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572850;
obj->f4E0=lbl_80572854;
break;
}
SlgUnitUkikumo4017_SnapYawToOctant(arg0);
return arg0;
}

s32 SlgUnitUkikumo4017_CreateState(SlgUnitUkikumo4017 *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *SlgUnitUkikumo4017StateAtkNormal_ctor();void *SlgUnitUkikumo4017StateDestroy_ctor();
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
s32 old,value,allocated;u32 index;GnuMdlInfo *table; GnuMdlInfo_entry *entry; S801B3040 *result; S801B3040 *result9;
if(arg0->f4&0x40000000)return 0;
old=arg0->f4CC;
if(arg0->f8C->f4==arg0 && gSlgWork->f10!=2) {
if((u32)(arg1-3)<=3U || arg1==9 || arg1==14)arg0->f4CC=0x182b8;
else arg0->f4CC=-1;
}else arg0->f4CC=-1;
if(old!=arg0->f4CC) {
if(old>=0)SlgUnit_DeleteAbk((s32)arg0,0x2b5c);
if(arg0->f4CC>=0) {
if(arg0->f21C==0) value=0;
else { index=SlgUnit_RemapResId(arg0,0x43); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=SlgUnit_CreateAbkFromDesc(arg0,value,0x2b5c,1);if(result) {
SlgUnitAbk_AttachToUnit(result,(arg0->f46C)->f90,-1);
if(arg0->f184) {IzMtx_Copy(result->f114,arg0->f184);result->fE8|=2;}
}
}}
if(arg1!=9)SlgUnit_DeleteAbk((s32)arg0,0x2710);
switch(arg1) {
case 9:
if(arg0->f21C==0) value=0;
else { index=SlgUnit_RemapResId(arg0,0x44); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
if(value) {result9=SlgUnit_CreateAbkFromDesc(arg0,value,0x2710,0);if(result9) {
SlgUnitAbk_AttachToUnit(result9,(arg0->f46C)->f90,-1);
if(arg0->f184) {IzMtx_Copy(result9->f114,arg0->f184);result9->fE8|=2;}
}}break;
case 14:allocated=(s32)GnkTask_New(0xb8);if(allocated)return (s32)SlgUnitUkikumo4017StateAtkNormal_ctor((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)GnkTask_New(0x80);if(allocated)return (s32)SlgUnitUkikumo4017StateDestroy_ctor((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

void SlgUnitUkikumo4017_Phase2Pre(SlgUnitUkikumo4017 *arg0) {
    M2C_UNK SlgUnitUkikumo4017_SnapYawToOctant(SlgUnitUkikumo4017 *);
    M2C_UNK SlgUnits_FindByCharId();
#ifdef TARGET_PC
    M2C_UNK IzTask_Phase2Pre(void *);
#else
    M2C_UNK IzTask_Phase2Pre();
#endif
    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    IzTask_Phase2Pre(arg0);
#else
    IzTask_Phase2Pre();
#endif
    if (!(arg0->f4 & 0x40000000)) {
        SlgUnitUkikumo4017_SnapYawToOctant(arg0);
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, arg0->f4D0 + 0xFA6, 0) != 0) {
            arg0->f48 = 2;
            arg0->fAC |= 0x200;
            arg0->f54 &= 0xFFFFDFFF;
            arg0->f54 &= 0xFFF7FFFF;
            return;
        }
        arg0->f48 = 1;
        arg0->fAC &= 0xFFFFFDFF;
        arg0->f54 |= 0x2000;
        arg0->f54 |= 0x80000;
    }
}

void SlgUnitUkikumo4017_OnMessage(SlgUnitUkikumo4017 *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    M2C_UNK fn_801C6614(void *);
    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnit_OnMessage(arg0, arg1);
#else
    M2C_UNK SlgUnit_OnMessage();
    M2C_UNK fn_801C6614(void *);
    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnit_OnMessage();
#endif
    if (arg1 == 8 && gSlgWork->f68 == arg0) {
        arg0->f84 = 0x18;
        if (arg0->f398_p->f0 != 0) {
            fn_801C6614(arg0);
        }
    }
}

M2C_UNK SlgUnitUkikumo4017_SnapYawToOctant(SlgUnitUkikumo4017 *arg0);
M2C_UNK SlgUnitUkikumo4017_SnapYawToOctant(SlgUnitUkikumo4017 *arg0) {
    M2C_UNK HyObject_SetNodeOverride();
    M2C_UNK IzMtx_MultVecRot();
    M2C_UNK IzMtx_Identity();
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK fn_801CAC58();
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) HyObject_SetNodeOverride((arg0->f46C)->f1A8, 0x48, 0, 0);
    IzMtx_MultVecRot(local, p, &arg0->f4D4);
    if (local[2] < lbl_8057285C) {
        view->kind = 0;
    } else if ((local[2] < lbl_80572860) && (local[0] > lbl_80572864)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572868) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572864) && (local[0] > lbl_80572864)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572868) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572864) && (local[0] < lbl_80572860)) {
        view->kind = 5;
    } else if (local[0] < lbl_8057285C) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (arg0->f184 != 0) {
        IzMtx_Identity(arg0->f184);
        switch (view->kind) {
        case 0:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x8000);
            break;
        case 1:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x6000);
            break;
        case 2:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x4000);
            break;
        case 3:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x2000);
            break;
        case 4:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0);
            break;
        case 5:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0xE000);
            break;
        case 6:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0xC000);
            break;
        case 7:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0xA000);
            break;
        }
        arg0->fA4 |= 0x2000000;
        arg0->fB0 |= 0x40;
    }
#ifdef TARGET_PC
    return (M2C_UNK)(fn_801CAC58(arg0)); /* PC: the PPC returned its r3 */
#else
    fn_801CAC58(arg0);
#endif
}

void SlgUnitUkikumo4017StateAtkNormal_Kill(SlgUnitChar10002StateAtkNormal *arg0);
void SlgUnitUkikumo4017StateAtkNormal_OnMessage(SlgUnitUkikumo4017StateAtkNormal *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumo4017StateDestroy_Kill(void *);
#else
void SlgUnitUkikumo4017StateDestroy_Kill(void);
#endif
void SlgUnitUkikumo4017StateDestroy_Phase2Pre(SlgUnitUkikumo4017StateDestroy *arg0);
M2C_UNK SlgUnitUkikumo4017_dtor(struct S_fn_80116B9C_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4017StateAtkNormal_dtor(struct S_fn_80116B9C_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4017StateDestroy_dtor(struct S_fn_80116B9C_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumo4017_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4017_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitUkikumo4017_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4017_OnMessageThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitUkikumo4017StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4017StateAtkNormal_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitUkikumo4017StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4017StateAtkNormal_OnMessageThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitUkikumo4017StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4017StateDestroy_dtorThunk(s32 arg0);
#endif

M2C_UNK SlgUnit_SlotB0(void *);

extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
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
void *SlgUnitUkikumo4017StateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4017StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4017StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4017StateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4017StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitUkikumo4017StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4017StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4017StateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4017StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitUkikumo4017StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitUkikumo4017StateAtkNormal_OnMessage };
void *SlgUnitUkikumo4017_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4017_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitUkikumo4017_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4017_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitUkikumo4017_OnMessageThunk, (void *)SlgUnitUkikumo4017_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo4017_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

#ifdef TARGET_PC
void * SlgUnitUkikumo4017StateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
void * SlgUnitUkikumo4017StateAtkNormal_ctor(void *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitUkikumo4017StateAtkNormal_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateAtkNormal_ctor */
#else
void *SlgUnitUkikumo4017StateAtkNormal_ctor(void *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *); SlgUnitUkikumo4017StateAtkNormal *obj = (SlgUnitUkikumo4017StateAtkNormal *)arg0;
    

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    obj->f10 = SlgUnitUkikumo4017StateAtkNormal_vtbl;
    obj->f34 = &SlgUnitUkikumo4017StateAtkNormal_vtbl[14];
    IzMtx_Identity(obj->f88);
    if (obj->f4C->f184 != NULL) {
        IzMtx_Copy(obj->f88, obj->f4C->f184);
    }
    return arg0;
}

void SlgUnitUkikumo4017StateAtkNormal_Kill(SlgUnitChar10002StateAtkNormal *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnitStateAtkNormal_Kill(arg0);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x271A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2724);
}

void SlgUnitUkikumo4017StateAtkNormal_OnMessage(SlgUnitUkikumo4017StateAtkNormal *arg0, s32 arg1) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Normalize(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    Obj803FCA08_f4C *obj;
    S801B3040 *p;
    void **list;
    u32 index;
    s32 value;
    s32 count;
    s32 i;
    f32 vec[3];
    f32 f31;
    f32 f30;
    f32 nx;
    f32 ny;
    f32 nz;
    T_lbl_8056FFBC *g;

    if (arg1 != 0x2C) {
        return;
    }
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2B5C);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x16);
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x44);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 <= 1) {
                value = 0;
            } else {
                value = entry->f4 + 0xC;
            }
        } else {
            value = 0;
        }
    }
    if (value != 0) {
        p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x271A, 1);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, arg0->f4C->f46C->f90, -1);
            IzMtx_Copy(p->f114, arg0->f88);
            p->fE8 |= 2;
        }
    }
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x44);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 <= 2) {
                value = 0;
            } else {
                value = entry->f4 + 0x18;
            }
        } else {
            value = 0;
        }
    }
    if (value != 0) {
        p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x2724, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, arg0->f4C->f46C->f90, -1);
        }
    }
    g = (T_lbl_8056FFBC *)gSlgWork;
    p = g->fBB4;
    list = (void **)&g->fBB4;
    count = g->fBB0;
    f30 = lbl_8057286C - p->fC0;
    f31 = lbl_80572854;
    i = 0;
    while (i < count) {
        obj = list[0];
        IzVec_Scale(vec, &obj->fBC, lbl_80572858);
        IzVec_Normalize(vec, vec);
        IzVec_Scale(vec, vec, lbl_80572870);
        obj = list[0];
        i++;
        list++;
        nz = vec[0];
        nx = obj->fBC + nz;
        nz = vec[2];
        ny = obj->fC0 + f30;
        nz = obj->fC4 + nz;
        obj->fBC = nx;
        obj->fC0 = ny;
        obj->fC4 = nz;
        obj->fC8 = f31;
        obj->fA4 |= 0x02000000;
        obj->fB0 |= 0x40;
    }
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4017StateDestroy_ctor(SlgUnitUkikumo4017StateDestroy *, s32, s32, s32, s32);
#else
void * SlgUnitUkikumo4017StateDestroy_ctor(SlgUnitUkikumo4017StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitUkikumo4017StateDestroy_ctor(SlgUnitUkikumo4017StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateDestroy_ctor */
#else
void *SlgUnitUkikumo4017StateDestroy_ctor(SlgUnitUkikumo4017StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitUkikumo4017StateDestroy_vtbl);
    v = lbl_80572850;
    arg0->f10 = (void *)p;
    arg0->f34.f0 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f78 = 0;
    arg0->f7C = 0;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitUkikumo4017StateDestroy_Kill(void *arg0) {
    void SlgUnitStateDestroy_Kill(void *);

    SlgUnitStateDestroy_Kill(arg0);
}
#else
void SlgUnitUkikumo4017StateDestroy_Kill(void) {
    M2C_UNK SlgUnitStateDestroy_Kill();

    SlgUnitStateDestroy_Kill();
}
#endif

void SlgUnitUkikumo4017StateDestroy_Phase2Pre(SlgUnitUkikumo4017StateDestroy *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    T_fn_80116A08_p *p;
    SlgFreeCursorUnit *obj;
    void *node;
    f32 v;
    f32 cur;

    IzTask_Phase2Pre(arg0);
    p = (void *) SlgUnit_FindFirstAbk((s32)arg0->f4C, 4);
    if (arg0->f78 == 0 && p != NULL
        && arg0->f4C->f184 != NULL) {
        IzMtx_Copy(p->f114, arg0->f4C->f184);
        p->fE8 |= 2;
        arg0->f78 = 1;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572850;
    } else {
        v = gSlgRoot->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f7C == 0 && cur > lbl_80572874) {
        obj = arg0->f4C;
        node = (void *)obj->f46C;
        switch (obj->f94) {
        case 0xFB1:
            fn_801B2D98((s32) node, 0x49, 1);
            fn_801B2D98((s32) node, 0x51, 0);
            break;
        case 0xFB2:
            fn_801B2D98((s32) node, 0x4A, 1);
            fn_801B2D98((s32) node, 0x52, 0);
            break;
        case 0xFB3:
            fn_801B2D98((s32) node, 0x4B, 1);
            fn_801B2D98((s32) node, 0x53, 0);
            break;
        case 0xFB4:
            fn_801B2D98((s32) node, 0x4C, 1);
            fn_801B2D98((s32) node, 0x54, 0);
            break;
        }
        arg0->f7C = 1;
    }
}

M2C_UNK SlgUnitUkikumo4017_dtor(S_fn_80116B9C_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitUkikumo4017StateAtkNormal_dtor(S_fn_80116B9C_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitUkikumo4017StateDestroy_dtor(S_fn_80116B9C_arg0 *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitUkikumo4017_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitUkikumo4017_dtor((struct S_fn_80116B9C_arg0 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitUkikumo4017_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitUkikumo4017_dtor();
    SlgUnitUkikumo4017_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitUkikumo4017_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitUkikumo4017_OnMessage((SlgUnitUkikumo4017 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitUkikumo4017_OnMessageThunk(s32 arg0) {
    void SlgUnitUkikumo4017_OnMessage();
    SlgUnitUkikumo4017_OnMessage(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitUkikumo4017StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitUkikumo4017StateAtkNormal_dtor((struct S_fn_80116B9C_arg0 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitUkikumo4017StateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitUkikumo4017StateAtkNormal_dtor();
    SlgUnitUkikumo4017StateAtkNormal_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitUkikumo4017StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitUkikumo4017StateAtkNormal_OnMessage((SlgUnitUkikumo4017StateAtkNormal *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitUkikumo4017StateAtkNormal_OnMessageThunk(s32 arg0) {
    void SlgUnitUkikumo4017StateAtkNormal_OnMessage();
    SlgUnitUkikumo4017StateAtkNormal_OnMessage(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitUkikumo4017StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitUkikumo4017StateDestroy_dtor((struct S_fn_80116B9C_arg0 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitUkikumo4017StateDestroy_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitUkikumo4017StateDestroy_dtor();
    SlgUnitUkikumo4017StateDestroy_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void * SlgUnitUkikumo4014_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo4014_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo4014_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4E4);
    if (temp_r3 != NULL) {
        SlgUnitUkikumo4014_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo4014_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572850 = 0.0f;  /* 0x80572850 */
const f32 lbl_80572854 = 1.0f;  /* 0x80572854 */
const f32 lbl_80572858 = -1.0f;  /* 0x80572858 */
const f32 lbl_8057285C = -0.899999976f;  /* 0x8057285C */
const f32 lbl_80572860 = -0.100000001f;  /* 0x80572860 */
const f32 lbl_80572864 = 0.100000001f;  /* 0x80572864 */
const f32 lbl_80572868 = 0.899999976f;  /* 0x80572868 */
const f32 lbl_8057286C = -655.0f;  /* 0x8057286C */
const f32 lbl_80572870 = 110.0f;  /* 0x80572870 */
const f32 lbl_80572874 = 90.0f;  /* 0x80572874 */
