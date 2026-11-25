/* Functions from 0x801110B4 to 0x80111B10, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/S801CBC9C.h"

extern "C" {
/* SlgUnitTn2Hoe: vtable SlgUnitTn2Hoe_vtbl (auto/text_80111190.c); ctor/dtor SlgUnitTn2Hoe_ctor; alloc size 0x4CC */
typedef struct SlgUnitTn2Hoe {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x54];
    struct Obj803FC0FC_f8C *f8C;
    u8 p90[0x4];
    s32 f94;
    u8 p98[0xB8];
    u8 f150[0x58];
    s32 f1A8;
    u8 p1AC[0x70];
    struct GnuMdlInfo *f21C;
    u8 p220[0x24C];
    void *f46C;
} SlgUnitTn2Hoe;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FC0FC_f8C Obj803FC0FC_f8C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define Obj803FC0FC_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FC0FC_f8C { Obj803FC0FC_f8C_MEMBERS };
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
extern const f32 lbl_805727D0;
extern const f32 lbl_805727D4;
extern const f32 lbl_805727D8;

extern void *SlgUnitTn2HoeStateDestroy_vtbl[];
extern void *SlgUnitTn2Hoe_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitTn2Hoe_Kill(s32 arg0);
s32 SlgUnitTn2Hoe_CreateState(SlgUnitTn2Hoe *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitTn2Hoe_OnMessage(s32 arg0, s32 arg1);
void SlgUnitTn2HoeStateDestroy_Phase1Pre(SlgUnitTn2HoeStateDestroy *arg0);
s32 SlgUnitTn2Hoe_dtor(void *arg0, s32 arg1);
s32 SlgUnitTn2HoeStateDestroy_dtor(void *arg0, s32 arg1);
void SlgUnitTn2Hoe_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTn2Hoe_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitTn2HoeStateDestroy_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitTn2HoeStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2HoeStateDestroy_dtor, (void *)SlgUnitTn2HoeStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2HoeStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitTn2Hoe_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2Hoe_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTn2Hoe_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2Hoe_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitTn2Hoe_OnMessageThunk, (void *)SlgUnitTn2Hoe_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitTn2Hoe_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

struct UnkSelection {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_UnkSelection; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_UnkSelection, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_UnkSelection, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_UnkSelection, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_UnkSelection, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_UnkSelection, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_UnkSelection, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_UnkSelection, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
#endif
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

s32 SlgUnits_FindByCharId(s32, s32, s32);

/* ---- moved from auto/text_8010F954.c (functions 0x801110B4-0x80111190: same original file) ---- */

void SlgUnitTn2Hoe_SetBodyEffectChannel(s32 arg0) {
s32 SlgUnit_FindFirstAbk(s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern const s32 SlgUnitTn2HoeBodyChannels[];
const s32 *p; u32 i; UnkSelectionOwner *obj; s32 found;
found = SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x1B58,0);
if (found != 0) {
obj = (UnkSelectionOwner *)SlgUnit_FindFirstAbk(found,0x186A0);
if (obj != NULL) {
p = SlgUnitTn2HoeBodyChannels;
for(i=0;i<6;i++,p++) { obj->selection.v06(*p); }
if(arg0 != 0) { obj->selection.v03(SlgUnitTn2HoeBodyChannels[(u32)(arg0-1)],1); }
}
}
}
/* ---- end of moved functions (pragma state balanced) ---- */

#ifdef TARGET_PC
void *SlgUnitTn2Hoe_ctor(SlgUnitTn2Hoe *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
 M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void *SlgUnitTn2Hoe_ctor(SlgUnitTn2Hoe *arg0) {
 M2C_UNK SlgUnit_ctor(void *a);
#endif
 M2C_UNK HyObject_SetNodeFlag(s32,s32,s32);
 
 s32 id;
#ifdef TARGET_PC
 SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
 SlgUnit_ctor(arg0);
#endif
 id=arg0->f94;
 arg0->f10=SlgUnitTn2Hoe_vtbl;
 arg0->f34=&SlgUnitTn2Hoe_vtbl[14];
 if(id>=0x1B63) {if((s32)(u32)id<=0x1B64) HyObject_SetNodeFlag(arg0->f1A8,2,1);}
 return arg0;
}

void SlgUnitTn2Hoe_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgUnitTn2Hoe_CreateState(SlgUnitTn2Hoe *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    void *GnkTask_New(s32);
    void *SlgUnitTn2HoeStateDestroy_ctor(SlgUnitTn2HoeStateDestroy *arg0, SlgUnitTn2Hoe *unused1, s32 unused2, s32 unused3, s32 unused4);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    s32 value;
    u32 index;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    SlgUnitTn2HoeStateDestroy *r;
    SlgUnit *e;
    SlgFreeCursorUnit *owner;
    void *pos;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f94 >= 0x1B5F && arg0->f94 <= 0x1B60) {
        if (arg0->f8C->f4 == arg0 && gSlgWork->f10 != 2) {
            if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
                if (SlgUnit_FindFirstAbk((s32)arg0, 0x186A0) == 0) {
                    if (arg0->f21C == 0) {
                        value = 0;
                    } else {
                        index = SlgUnit_RemapResId(arg0, 0x43);
                        table = arg0->f21C;
                        if (index >= table->f18->f8) {
                            entry = 0;
                        } else {
                            entry = &table->f1C[index];
                        }
                        if ((s32)entry != 0) {
                            if (entry->f9 == 0) {
                                value = 0;
                            } else {
                                value = entry->f4;
                            }
                        } else {
                            value = 0;
                        }
                    }
                    e = (SlgUnit *)SlgUnit_CreateAbkFromDesc(arg0, value, 0x186A0, 1);
                    if ((s32)e != 0) {
                        owner = (SlgFreeCursorUnit *)arg0->f46C;
                        if ((s32)owner != 0) {
                            SlgUnit_UpdateTransform(owner);
                            pos = owner->f150;
                        } else {
                            SlgUnit_UpdateTransform(arg0);
                            pos = arg0->f150;
                        }
                        IzMtx_Copy(e->f114_m, pos);
                        e->fE8_u |= 2;
                    }
                }
            } else {
                SlgUnit_DeleteAbk((s32)arg0, 0x186A0);
            }
        } else {
            SlgUnit_DeleteAbk((s32)arg0, 0x186A0);
        }
    }
    if (arg1 == 0x15) {
        r = (SlgUnitTn2HoeStateDestroy *)GnkTask_New(0x84);
        if ((s32)r != 0) {
            r = (SlgUnitTn2HoeStateDestroy *)SlgUnitTn2HoeStateDestroy_ctor(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}
#pragma global_optimizer reset

void SlgUnitTn2Hoe_OnMessage(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
#endif
    void SlgUnitTn2Hoe_UpdatePartCount(s32);

#ifdef TARGET_PC
    SlgUnit_OnMessage(arg0, arg1); /* PC: r4 = arg1 */
#else
    SlgUnit_OnMessage(arg0);
#endif
    if (arg1 == 0) {
        SlgUnitTn2Hoe_UpdatePartCount(arg0);
    }
}

void SlgUnitTn2Hoe_UpdatePartCount(s32 arg0) {
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    void SlgUnitTn2Hoe_SetBodyEffectChannel(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 count;

    count = 0;
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B5F, 0) != 0) {
        count = 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B60, 0) != 0) {
        count += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B61, 0) != 0) {
        count += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B62, 0) != 0) {
        count += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B63, 0) != 0) {
        count += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B64, 0) != 0) {
        count += 1;
    }
    SlgUnitTn2Hoe_SetBodyEffectChannel(count);
}

void *SlgUnitTn2HoeStateDestroy_ctor(SlgUnitTn2HoeStateDestroy *arg0, SlgUnitTn2Hoe *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    
    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = SlgUnitTn2HoeStateDestroy_vtbl;
    arg0->f34.f0 = &SlgUnitTn2HoeStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f78 = lbl_805727D0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B5F, 0) != 0) {
        arg0->f7C += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B60, 0) != 0) {
        arg0->f7C += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B61, 0) != 0) {
        arg0->f7C += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B62, 0) != 0) {
        arg0->f7C += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B63, 0) != 0) {
        arg0->f7C += 1;
    }
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B64, 0) != 0) {
        arg0->f7C += 1;
    }
    arg0->f7C -= 1;
    return arg0;
}

void SlgUnitTn2HoeStateDestroy_Phase1Pre(SlgUnitTn2HoeStateDestroy *arg0) {
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    s32 SlgUnit_IsAbkFinished(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    void SlgUnitTn2Hoe_SetBodyEffectChannel(s32);
    M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    u32 GnuValue_GetInt(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgFreeCursorUnit *owner;
    SlgUnit *obj;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    s32 value;
    S801CBC9C *eff;
    s32 n;
    f32 dt;

    switch (arg0->f74) {
    case 0:
        if (arg0->f60 == 6) {
            if (arg0->f4 & 1) {
                owner = arg0->f4C;
                if ((owner->f1A8->f48 == 0 ? 1 : (s32)owner->fB0 & 0x80000000) == 0) {
                    break;
                }
                if (SlgUnit_IsAbkFinished((s32)owner, 4) == 0) {
                    break;
                }
            }
            obj = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B58, 0);
            if (obj->f21C == NULL) {
                value = 0;
            } else {
                index = SlgUnit_RemapResId(obj, 0x43);
                table = obj->f21C;
                if (index >= table->f18->f8) {
                    entry = 0;
                } else {
                    entry = &table->f1C[index];
                }
                if (entry) {
                    if (entry->f9 <= 1) {
                        value = 0;
                    } else {
                        value = entry->f4 + 12;
                    }
                } else {
                    value = 0;
                }
            }
            eff = (S801CBC9C *)SlgUnit_CreateAbkFromDesc(obj, value, 0x1ADB0, 0);
            SlgUnit_UpdateTransform(obj);
            IzMtx_Copy(&eff->f114, &obj->f150);
            eff->fE8 |= 2;
            {
                UnkSelectionOwner *abk = (UnkSelectionOwner *)SlgUnit_FindFirstAbk((s32)obj, 100000);
                abk->selection.v03(1000, 1);
            }
            SlgSePlay(0x50, 0, 1, -1, lbl_805727D0);
            arg0->f78 = lbl_805727D4;
            arg0->f74 += 1;
        } else {
            SlgUnitStateDestroy_Phase1Pre(arg0);
        }
        break;
    case 1:
        if (arg0->f78 > lbl_805727D0) {
            break;
        }
        SlgUnitTn2Hoe_SetBodyEffectChannel(arg0->f7C);
        arg0->f78 = lbl_805727D8;
        arg0->f74 += 1;
        break;
    case 2:
        if (arg0->f78 > lbl_805727D0) {
            break;
        }
        SlgUnit_DeleteAbk(SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B58, 0), 0x1ADB0);
        arg0->f74 += 1;
    default:
        SlgUnitStateDestroy_Phase1Pre(arg0);
        break;
    }
    if (arg0->f80 == 0 && SlgUnit_FindFirstAbk((s32)arg0->f4C, 4) != 0) {
        obj = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x1B58, 0);
        if (obj != NULL) {
            eff = (S801CBC9C *)SlgUnit_FindFirstAbk((s32)obj, 100000);
            n = GnuValue_GetInt(arg0->f4C->f238_p->f7AC[0]);
            if (eff != NULL && n > 0) {
                arg0->f80 = 1;
                {
                    struct V6 { s32 pad; 
#ifdef TARGET_PC
                    void *swv_vt_V6; /* mwcc vptr: vtable {0, 0, slot0, ...} */
                    void v00() { return SWV_VFN(swv_vt_V6, 0x8, void (*)(void *))((void *)this); }
                    void v01() { return SWV_VFN(swv_vt_V6, 0xC, void (*)(void *))((void *)this); }
                    void v02() { return SWV_VFN(swv_vt_V6, 0x10, void (*)(void *))((void *)this); }
                    void v03() { return SWV_VFN(swv_vt_V6, 0x14, void (*)(void *))((void *)this); }
                    void v04() { return SWV_VFN(swv_vt_V6, 0x18, void (*)(void *))((void *)this); }
                    void v05() { return SWV_VFN(swv_vt_V6, 0x1C, void (*)(void *))((void *)this); }
                    void v06(s32 a0) { return SWV_VFN(swv_vt_V6, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
                    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0; virtual void v05() = 0; virtual void v06(s32) = 0;
#endif
                     };
                    ((V6 *)eff->f14)->v06(n);
                }
            }
        }
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_805727D0;
    } else {
        dt = gSlgRoot->f50;
    }
    arg0->f78 -= dt;
}

s32 SlgUnitTn2Hoe_dtor(void *arg0, s32 arg1) {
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

s32 SlgUnitTn2HoeStateDestroy_dtor(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void SlgUnitTn2Hoe_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2Hoe_dtor(void *, s32);
    SlgUnitTn2Hoe_dtor((char *)arg0 - offsetof(SlgUnitTn2Hoe, f34), arg1);
}

void SlgUnitTn2Hoe_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitTn2Hoe_OnMessage(s32, s32);
    SlgUnitTn2Hoe_OnMessage(arg0 - offsetof(SlgUnitTn2Hoe, f34), arg1);
}

void SlgUnitTn2HoeStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2HoeStateDestroy_dtor(void *, s32);
    SlgUnitTn2HoeStateDestroy_dtor((char *)arg0 - offsetof(SlgUnitTn2HoeStateDestroy, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitTn2Tail_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTn2Tail_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitTn2Tail_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitTn2Tail_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitTn2Tail_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805727D0 = 0.0f;  /* 0x805727D0 */
extern const f32 lbl_805727D4 = 30.0f;  /* 0x805727D4 */
extern const f32 lbl_805727D8 = 70.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const s32 SlgUnitTn2HoeBodyChannels[6] = { 1100, 1200, 1300, 1400, 1500, 1600 };

} /* extern "C" */
