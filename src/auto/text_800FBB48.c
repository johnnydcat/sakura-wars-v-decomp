/* Functions from 0x800FBB48 to 0x800FBDE4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFreeCursorUnit.h"
#include "local/offsetof.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitGaran1001: vtable SlgUnitGaran1001_vtbl (auto/text_800FBB48.c) */
#define Obj803F96D0_MEMBERS \
    Obj80406E20_MEMBERS
typedef struct SlgUnitGaran1001 { Obj803F96D0_MEMBERS } SlgUnitGaran1001;

extern void *SlgUnitGaran1001_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitGaran1001_CreateState(SlgUnitGaran1001 *arg0, s32 arg1);
s32 SlgUnitGaran1001_dtor(SlgUnitGaran1001 *arg0, s32 arg1);
void SlgUnitGaran1001_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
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
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitGaran1001_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1001_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1001_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran1001_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

/* T_fn_800FBB48_arg0: what arg0 of SlgUnitGaran1001_ctor points to */
#ifdef TARGET_PC
void *SlgUnitGaran1001_ctor(SlgUnitGaran1001 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
    
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
void *SlgUnitGaran1001_ctor(SlgUnitGaran1001 *arg0) {
    M2C_UNK SlgUnit_ctor();
    
    SlgUnit_ctor();
#endif
    arg0->f10 = SlgUnitGaran1001_vtbl;
    arg0->f34 = &SlgUnitGaran1001_vtbl[14];
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitGaran1001_CreateState(SlgUnitGaran1001 *arg0, s32 arg1) {
extern T_lbl_8056FFBC *gSlgWork;
u32 SlgUnit_RemapResId(void *, s32);
void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    s32 old, value;
    u32 index;
    GnuMdlInfo_entry *entry; void *p; GnuMdlInfo *table;
    if (arg0->f4&0x40000000) return 0;
    old=arg0->f4CC;
    if (arg0->f8C->f4==arg0 && gSlgWork->f10!=2) {
        if ((u32)(arg1-3)<=3 || arg1==9) arg0->f4CC=0x182B8;
        else arg0->f4CC=-1;
    } else arg0->f4CC=-1;
    if(old!=arg0->f4CC) {
        if(old>=0) SlgUnit_DeleteAbk((s32)arg0,0x2B5C);
        if(arg0->f4CC>=0) {
            if(arg0->f21C==0) value=0;
            else {
                index=SlgUnit_RemapResId(arg0,0x43);
                table=arg0->f21C;
                if(index>=table->f18->f8) entry=0;
                else entry=&table->f1C[index];
                if(entry) {
                    if(entry->f9==0) value=0;
                    else value=entry->f4;
                } else value=0;
            }
            p=SlgUnit_CreateAbkFromDesc(arg0,value,0x2B5C,1);
            if(p) SlgUnitAbk_AttachToUnit(p,arg0->f46C->f90,-1);
        }
    }
    return 0;
}

s32 SlgUnitGaran1001_dtor(SlgUnitGaran1001 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void SlgUnitGaran1001_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1001_dtor(SlgUnitGaran1001 *, s32);
    SlgUnitGaran1001_dtor((SlgUnitGaran1001 *)(arg0 - offsetof(SlgUnitGaran1001, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaran1013_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1013_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaran1013_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitGaran1013_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran1013_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

