/* Functions from 0x8013A974 to 0x8013B4D8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/GameGlobals.h"
#include "cls/S801A67E0.h"
#include "local/offsetof.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013A974: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013A974_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013A974 { S_SelValue8013AC4C_8013A974_MEMBERS } S_SelValue8013AC4C_8013A974;
/* SlgUnitThundercloudThinker: vtable SlgUnitThundercloudThinker_vtbl (auto/text_8013A974.c) */
typedef struct SlgUnitThundercloudThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} SlgUnitThundercloudThinker;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
#include "cls/S8019C7D0.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"

extern void *SlgUnitThundercloudThinker_vtbl[];
extern void *SlgThinkThundercloud_vtbl[];
extern void *SlgUnitThundercloud_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateState(void);
void SlgUnitThundercloud_Kill(s32 arg0);
void * SlgUnitThundercloud_CreateThinker(s32 arg0);
void SlgUnitThundercloud_OnMessage(void *arg0, s32 arg1);
M2C_UNK SlgThinkThundercloud_dtor(SlgThinkThundercloud *arg0, s32 arg1);
void SlgThinkThundercloud_Phase2(SlgThinkThundercloud *arg0);
s32 SlgUnitThundercloudThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitThundercloudThinker_IsThinkEnabled(s32 arg0, s32 arg1);
s32 SlgUnitThundercloudThinker_CreateThink(SlgUnitThundercloudThinker *arg0, s32 arg1);
M2C_UNK SlgUnitThundercloud_dtor(SlgUnit *, s32);
M2C_UNK SlgUnitThundercloudThinker_dtor(SlgUnitStateBase *, s32);
#ifdef TARGET_PC
void SlgUnitThundercloud_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitThundercloud_dtorThunk(s32 arg0);
#endif
void SlgUnitThundercloud_OnMessageThunk(s32 arg0, s32 arg1);
void SlgThinkThundercloud_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitThundercloudThinker_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitThundercloudThinker_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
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
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitThundercloudThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitThundercloudThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitThundercloudThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitThundercloudThinker_CreateThink, (void *)SlgUnitThundercloudThinker_IsThinkEnabled, (void *)SlgUnitThundercloudThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkThundercloud_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkThundercloud_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkThundercloud_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkThundercloud_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitThundercloud_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitThundercloud_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitThundercloud_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitThundercloud_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitThundercloud_OnMessageThunk, (void *)SlgUnitThundercloud_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitThundercloud_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 GnkNew(s32);

void *GnkTask_New(s32);
struct V4 { s32 pad; 
#ifdef TARGET_PC
    void *swv_vt_V4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_V4, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_V4, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_V4, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_V4, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0;
#endif
     };
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern S8019C7D0 *gSlgMain;

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

f32 GnuValue_GetFloat(s32);

/* T_fn_8013A974_arg0: what arg0 of SlgUnitThundercloud_ctor points to */
typedef struct T_fn_8013A974_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8013A974_arg0;
#ifdef TARGET_PC
void *SlgUnitThundercloud_ctor(T_fn_8013A974_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitThundercloud_ctor(T_fn_8013A974_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitThundercloud_vtbl);
    arg0->f34 = &SlgUnitThundercloud_vtbl[14];
    return arg0;
}

void SlgUnitThundercloud_Kill(s32 arg0) {
    M2C_UNK SlgSeStop(M2C_UNK);
    M2C_UNK SlgUnit_Kill(s32);

    SlgSeStop(0x3D);
    SlgSeStop(0x3E);
    SlgUnit_Kill(arg0);
}

void *SlgUnitThundercloud_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitThundercloudThinker_vtbl);
        temp_r3->f34 = &SlgUnitThundercloudThinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitThundercloud_OnMessage(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(s32 a);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK SlgSeStop(s32);
    s32 SlgSeIsPlaying(s32);

    ((void (*)(void *, s32)) SlgUnit_OnMessage)(arg0, arg1);
    switch (arg1) {
    case 0x0:
    case 0xD:
    case 0x48:
        if (SlgSeIsPlaying(0x3D) == 0) {
            SlgSePlay(0x3D, 1, 1, -1, 0.0f);
        }
        if (SlgSeIsPlaying(0x3E) == 0) {
            SlgSePlay(0x3E, 1, 1, -1, 0.0f);
        }
        break;
    case 0x8:
        if (SlgSeIsPlaying(0x3D) == 0) {
            SlgSePlay(0x3D, 1, 1, -1, 0.0f);
        }
        break;
    case 0xC:
    case 0x47:
        SlgSeStop(0x3D);
        SlgSeStop(0x3E);
        break;
    }
}

void *SlgThinkThundercloud_ctor(SlgThinkThundercloud *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);

    SlgThinkBase_ctor(arg0, arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkThundercloud_vtbl);
    arg0->f14 = &SlgThinkThundercloud_vtbl[3];
    arg0->f0 = 0x4354324E;
    arg0->f34 = 0;
    GnkPrintf((void *)("[SLG][Think] Start thundercloud."));
    return arg0;
}

#pragma push

M2C_UNK SlgThinkThundercloud_dtor(SlgThinkThundercloud *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != 0) {
        arg0->f10 = ((u8 *)SlgThinkThundercloud_vtbl);
        arg0->f14 = &SlgThinkThundercloud_vtbl[3];
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x2968);
        GnkPrintf((void *)("[SLG][Think] End thundercloud."));
        SlgThinkBase_dtor((void *)arg0, (long)0);
        if (arg1 > 0) {
            GnkDelete((void *)arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgMain_ChangeField(void *, u32, s32);

void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 SlgUnit_IsAbkFinished(void *, s32);

M2C_UNK SlgMtxMakeTransRotY(void *, void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013A974 *owner, s32 id, s32 variant) {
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

void SlgThinkThundercloud_Phase2(SlgThinkThundercloud *arg0) {
    extern S8019C7D0 *gSlgMain;
    extern s32 lbl_8056FF18;
    extern T_lbl_8056FFBC *gSlgWork;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const u8 lbl_803BF548[];
    u32 n;
    void **src;
    SlgUnit *owner;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    s32 value;
    SlgFreeCursorUnit *p;
    s32 flag;
    f32 angle;

    switch (arg0->f34) {
    case 0:
        SlgMain_ChangeField((void *)gSlgMain, arg0->f2C_a->f454, 0);
        SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, 0.0f);
        p = (SlgFreeCursorUnit *)arg0->f2C;
        fn_801BFED8(p, p->f7E);
        arg0->f34++;
    case 1:
        fn_801C16CC(arg0->f2C, gSlgFlag->f244);
        SlgMain_ChangeField((void *)gSlgMain, arg0->f2C_a->f454, 0);
        switch (gSlgFlag->f244) {
        case 0:
            src = (void **)100;
            break;
        case 1:
            src = (void **)200;
            break;
        case 2:
            src = (void **)300;
            break;
        }
        owner = arg0->f2C_a;
        if (owner->f21C == NULL) value = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x44);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = 0;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 == 0) value = 0;
                else value = entry->f4;
            } else value = 0;
        }
        p = (SlgFreeCursorUnit *)SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x2968, 0);
        if (p) {
            ((V4 *)(&p->f14))->v03((s32)src, 1);
        }
        owner = arg0->f2C_a;
        if (owner->f21C == NULL) value = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x44);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = 0;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 <= 1) value = 0;
                else value = entry->f4 + 12;
            } else value = 0;
        }
        p = (SlgFreeCursorUnit *)SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x2968, 0);
        if (p) {
            ((V4 *)(&p->f14))->v03((s32)src, 1);
        }
        if (gSlgFlag->f240 == 0) {
            ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1B, 1, -1);
        } else {
            ((Obj80406E20V *)arg0->f2C)->m801BE074(0x19, 1, -1);
        }
        fn_80186504(gSlgMain ? gSlgMain->f80 : 0, 0);
        arg0->f34++;
    case 2:
        if (!SlgUnit_IsAbkFinished(arg0->f2C, 0x2968)) break;
        if (gSlgFlag->f240 == 0) {
            if (lbl_8056FF6C == 0) gSlgFlag->f240 = 1;
            arg0->f4 |= 0x08000000;
            break;
        }
        if (lbl_8056FF6C == 0) gSlgFlag->f240 = 0;
        SlgUnit_Vibrate(arg0->f2C, 0x14);
        arg0->f34++;
    case 3:
        {
            u32 *count;
            void **list;
            u32 i;
            SlgUnit *o;
            T_lbl_8056FFBC *base2;
            void *cam;
            u32 off;
            s32 done;
            u32 j;
            T_lbl_8056FFBC *stage;
            stage = gSlgWork;
            count = (u32 *)stage->fBB4; /* one past fBB0: the target pre-decrements to it */
            *--count = 0;
            list = (void **)stage;
            list += offsetof(T_lbl_8056FFBC, fBB4) / sizeof(void *);

            i = 0;
            base2 = gSlgWork;
            n = base2->f3B4;
            src = base2->f64_s.f1C4;
            for (; i < n; src++, i++) {
                o = (SlgUnit *)(*src);
                o->fA4 &= ~0x01000000;
                owner = arg0->f2C_a;
                if (owner != (void *)o && owner->f454 == (u32)o->f454 /* (u32): the target compares unsigned (SlgUnit.f454 is s32 in the header) */) {
                    flag = SlgGetCharCategory(o->f94) == 0;
                    if (flag) {
                        o->fA4 |= 0x01000000;
                        list[*count] = o;
                        (*count)++;
                    }
                }
            }
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xC);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0x10);
        cam = gSlgMain ? gSlgMain->f88 : 0;
        if (cam == NULL) break;
        owner = arg0->f2C_a;
        lbl_8056FF18 = (s32)lbl_803BF548;
        angle = GnuValue_GetFloat((s32)owner->f238_p->f7AC[0]);
        done = 0;
        j = 0;
        off = 0;
        for (; j < *count; list++, j++) {
            SlgUnit *elem = (SlgUnit *)(*list);
            SlgMtxMakeTransRotY((void *)(lbl_8056FF18 + off), elem->f150);
            elem->fA4 &= ~0x02000000;
            SlgUnitSys_AddDamage(cam, arg0->f2C_a->f90, elem->f90, 0, 1, 2.0f, angle, 0.0f);
            done++;
            off += 0x14;
            if (done >= 3) break;
        }
        }
        owner = arg0->f2C_a;
        if (owner->f21C == NULL) value = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x43);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = 0;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 == 0) value = 0;
                else value = entry->f4;
            } else value = 0;
        }
        SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x2968, 0);
        owner = arg0->f2C_a;
        if (owner->f21C == NULL) value = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x43);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = 0;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 <= 1) value = 0;
                else value = entry->f4 + 12;
            } else value = 0;
        }
        SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x2968, 0);
        arg0->f34++;
    case 4:
        if (!SlgUnit_IsAbkFinished(arg0->f2C, 0x2968)) break;
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0x11);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xD);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xE);
        arg0->f34++;
    case 5:
        if (gSlgWork->f10 != 2) {
            arg0->f4 |= 0x08000000;
        }
        break;
    }
}

#pragma pop

s32 SlgUnitThundercloudThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost((void *)arg0, arg1); /* PC: r3-r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitThundercloudThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

s32 SlgUnitThundercloudThinker_CreateThink(SlgUnitThundercloudThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    s32 (*fn_8013AB4C_s32)(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) GnkNew(0x38);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        fn_8013AB4C_s32 = (s32 (*)(void *, void *, s32)) SlgThinkThundercloud_ctor;
        return fn_8013AB4C_s32(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitThundercloud_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitThundercloudThinker_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitThundercloud_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitThundercloud_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitThundercloud_dtor(SlgUnit *, s32);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitThundercloud_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitThundercloud_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitThundercloud_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitThundercloud_OnMessage(void *, s32);
    SlgUnitThundercloud_OnMessage((void *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgThinkThundercloud_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkThundercloud_dtor(SlgThinkThundercloud *, s32);
    SlgThinkThundercloud_dtor((SlgThinkThundercloud *)(arg0 - offsetof(SlgThinkThundercloud, f14)), arg1);
}

#ifdef TARGET_PC
void SlgUnitThundercloudThinker_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitThundercloudThinker_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitThundercloudThinker_dtor(SlgUnitStateBase *, s32);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitThundercloudThinker_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitThundercloudThinker_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar20003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar20003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar20003_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    SlgUnitChar20003_ctor;
    temp_r3 = GnkTask_New(0x4D8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar20003_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar20003_ctor(void *arg0);

/* data (moved from auto_data/rodata_803BEFD0.c) */
#ifdef TARGET_PC
extern const u8 lbl_803BF548[64] = { 0, 0, 0x70, 0xC2, 0, 0, 0, 0, 0, 0, 0xA0, 0xC2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0xF0, 0x41, 0, 0, 0, 0, 0, 0, 0xF0, 0x41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0xC3, 0, 0, 0, 0, 0, 0, 0x70, 0x42, 0, 0, 0, 0, 0x38, 0x4E, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803BF548[64] = {
    0xC2, 0x70, 0, 0, 0, 0, 0, 0,
    0xC2, 0xA0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0xC3, 2, 0, 0, 0, 0, 0, 0,
    0x42, 0x70, 0, 0, 0, 0, 0, 0,
    0, 0, 0x4E, 0x38, 0, 0, 0, 0
};
#endif

s32 lbl_8056FF18 = 0;

} /* extern "C" */
