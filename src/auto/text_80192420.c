/* Functions from 0x80192420 to 0x8019291C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8019F208: object returned by SlgUnits_FindEntryByCharId (s52) */
#define R_fn_8019F208_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
typedef struct R_fn_8019F208 { R_fn_8019F208_MEMBERS } R_fn_8019F208;
/* gSlgWork->f50->fB80[i]: a voice selected by the gSlgFlag->fC key */
typedef struct SlgVoiceEntry { s32 key; u8 p4[0x8]; s32 voice; } SlgVoiceEntry;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0xA8]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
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
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x208]; \
    s32 f208; \
    u8 p20C[0x970]; \
    u32 fB7C; \
    struct SlgVoiceEntry *fB80; /* fB7C entries */
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

s32 SlgUnits_FindEntryByCharId(void *, s32, s32);

s32 SlgVoiceMan_Play(void *, s32, s32, f32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

extern const s32 lbl_803C22B0[16][7];
extern const char SlgUnitStateCaptainCommandStrings[];

#ifdef TARGET_PC
void IzTask_Phase1Pre(void);
#else
M2C_UNK IzTask_Phase1Pre();
#endif

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
M2C_UNK SlgUnitStateBase_Phase4Pre();

s32 SlgGetBattleIndex(void *);

#pragma cplusplus on


struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK GnkPrintf(const char *, ...);

#pragma cplusplus reset

#ifdef TARGET_PC
void SlgUnitStateBase_Phase3Pre(s32);
#else
void SlgUnitStateBase_Phase3Pre();
#endif

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

#pragma cplusplus on
#ifdef TARGET_PC
extern "C" void *SlgUnitStateCaptainCommand_ctor(SlgUnitStateCaptainCommand *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
extern "C" void *SlgUnitStateCaptainCommand_ctor(SlgUnitStateCaptainCommand *arg0) {
#endif
    extern void *SlgUnitStateCaptainCommand_vtbl[];

    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f50 *obj;
    s32 val;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateBase_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitStateCaptainCommand_vtbl);
    arg0->f34.f0 = &SlgUnitStateCaptainCommand_vtbl[0xE];
    arg0->f0 = 0x4D435043;
    obj = gSlgWork->f50;
    val = obj == NULL ? 0 : obj->f208;
    arg0->f4C->fA0 += val;
    arg0->f4C->fB4 |= 2;
    arg0->f60 = 0;
    arg0->f64 = 12.0f;
    {
    StateHolder *vStateHolder = (StateHolder *)arg0;
    vStateHolder->state.SetState(0x47);
    }
    return arg0;
}
#pragma cplusplus reset

#ifdef TARGET_PC
void SlgUnitStateCaptainCommand_Kill(void *arg0) {
    M2C_UNK SlgUnitStateBase_Kill(void *);
    SlgUnitStateBase_Kill(arg0); /* PC: r3 passed through (tail call) */
#else
void SlgUnitStateCaptainCommand_Kill(void) {
    M2C_UNK SlgUnitStateBase_Kill();
    SlgUnitStateBase_Kill();
#endif
}

#pragma cplusplus on
extern "C" void SlgUnitStateCaptainCommand_SelectConsentVoice(SlgUnitStateCaptainCommand *);
extern "C" void SlgUnitStateCaptainCommand_Slot4C(SlgUnitStateCaptainCommand *arg0) {
    SlgUnitStateCaptainCommand_SelectConsentVoice(arg0);
    arg0->f4C->fB4 &= ~2;
    {
    StateObj *vStateObj = (StateObj *)&arg0->f34;
    vStateObj->SetState(0x48);
    }
}
#pragma cplusplus reset

void SlgUnitStateCaptainCommand_Phase1Pre(SlgUnitStateCaptainCommand *arg0) {
#ifdef TARGET_PC
    void IzTask_Phase1Pre(void);
#else
    M2C_UNK IzTask_Phase1Pre();
#endif
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 step;
    u32 masked;
    s32 state;

#ifdef TARGET_PC
    IzTask_Phase1Pre();
#else
    IzTask_Phase1Pre(arg0);
#endif
    if ((arg0->f48 & 3) == 0 && arg0->f60 == 0) {
        if (arg0->f64 > 0.0f) {
            masked = gSlgRoot->f5C->f18 & 0x0ED00000;
            step = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
            arg0->f64 -= step;
        } else {
            SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x47, 0, -1);
            state = arg0->f60 + 1;
            arg0->f64 = 0.0f;
            arg0->f60 = state;
        }
    }
}

void SlgUnitStateCaptainCommand_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre(PC_CAST(s32)arg0);
 if (arg0) return;
}

void SlgUnitStateCaptainCommand_SelectConsentVoice(SlgUnitStateCaptainCommand *arg0) {
 s32 SlgVoiceMan_Play(void *,s32,s32,f32);
 s32 SlgUnits_FindEntryByCharId(void *,s32,s32);
 extern T_lbl_8056FF68 *gSlgFlag;

 SlgUnit *items[5];
 s32 selected;
 u32 count;
 const s32 *row,*value;
 SlgUnit **item;
 u32 needed,i,j,hits,k;
 s32 lookup;
 struct { s32 n; } actor;
 R_fn_8019F208 *p; void *data; SlgVoiceEntry *entry;
 if(!(gSlgMain?gSlgMain->fA8:0)) return;
 selected=-1;
 if(SlgGetBattleIndex(&arg0->f34)==14) {
 count=0;
 p=(R_fn_8019F208 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64,2,0);
 if(p && !(p->fAC&0x1000)) items[count++]=(SlgUnit *)p;
p=(R_fn_8019F208 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64,3,0);
 if(p && !(p->fAC&0x1000)) items[count++]=(SlgUnit *)p;
p=(R_fn_8019F208 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64,4,0);
 if(p && !(p->fAC&0x1000)) items[count++]=(SlgUnit *)p;
p=(R_fn_8019F208 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64,5,0);
 if(p && !(p->fAC&0x1000)) items[count++]=(SlgUnit *)p;
p=(R_fn_8019F208 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64,6,0);
 if(p && !(p->fAC&0x1000)) items[count++]=(SlgUnit *)p;
 for(i=0,row=&lbl_803C22B0[0][0];i<16;i++,row+=7) {
 needed=row[5];
 if(count==needed) {
 hits=0;
 for(j=0,value=row;j<5;j++,value++) {
 struct Key { s32 n; } key;
 key=*(const struct Key *)value;
 item=items;
 for(k=0;k<count;k++,item++) {actor.n=(*item)->f94; if(key.n==actor.n) hits++;}
 }
 if(hits==needed) {selected=row[6];break;}
 }
 }
 } else {
 s32 index;
 T_lbl_8056FFBC_f50 *table;
 s32 offset;
 lookup=gSlgFlag->fC;
 table=gSlgWork->f50;
 for(index=0,offset=0;index<table->fB7C;offset+=sizeof(SlgVoiceEntry),index++) {
 if(lookup==*(s32 *)((u8 *)&table->fB80->key+offset)) {entry=&table->fB80[index];goto found;}
 }
 entry=0;
 found:
 if(entry) selected=entry->voice;
 }
 if(selected>=0) {
 SlgVoiceMan_Play(gSlgMain?gSlgMain->fA8:0,selected,0,0.0f);
 GnkPrintf(SlgUnitStateCaptainCommandStrings,selected);
 }
}

void *SlgUnitStateCaptainCommand_dtor(SlgUnitStateCaptainCommand *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitStateCaptainCommand_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitStateCaptainCommand_dtor(SlgUnitStateCaptainCommand *, s32);
    SlgUnitStateCaptainCommand_dtor((SlgUnitStateCaptainCommand *)((char *)arg0 - offsetof(SlgUnitStateCaptainCommand, f34)), arg1);
}

static void fn_80197728(SlgUnitStateCaptainCommand *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

/* data (moved from auto_data/data_804056D0.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();

extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateCaptainCommand_vtbl[22] = {
    0, 0, &SlgUnitStateCaptainCommand_dtor, &SlgUnitStateCaptainCommand_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateCaptainCommand_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateCaptainCommand_Kill, 0, 0,
    &SlgUnitStateCaptainCommand_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateCaptainCommand_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const s32 lbl_803C22B0[16][7] = { { 2, 0, 0, 0, 0, 1, 110401 }, { 2, 3, 0, 0, 0, 2, 110413 }, { 2, 4, 0, 0, 0, 2, 110414 }, { 2, 5, 0, 0, 0, 2, 110415 }, { 2, 6, 0, 0, 0, 2, 110416 }, { 2, 3, 4, 0, 0, 3, 110417 }, { 2, 3, 5, 0, 0, 3, 110418 }, { 2, 3, 6, 0, 0, 3, 110419 }, { 2, 4, 5, 0, 0, 3, 110420 }, { 2, 4, 6, 0, 0, 3, 110421 }, { 2, 5, 6, 0, 0, 3, 110422 }, { 2, 3, 4, 5, 0, 4, 110423 }, { 2, 3, 4, 6, 0, 4, 110424 }, { 2, 3, 5, 6, 0, 4, 110425 }, { 2, 4, 5, 6, 0, 4, 110426 }, { 2, 3, 4, 5, 6, 5, 110411 } };
const char SlgUnitStateCaptainCommandStrings[44] = "[SLG][CaptainCommand] ConsentVoiceId=%d.";
