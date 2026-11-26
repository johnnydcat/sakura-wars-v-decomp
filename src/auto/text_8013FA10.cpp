/* Functions from 0x8013F7CC to 0x801407F4, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3040.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801404FC_arg0 { u8 p0[0x38]; f32 f38; } Vfn_801404FC_arg0;
/* S_SelValue8013AC4C_8013FA10: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013FA10_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013FA10 { S_SelValue8013AC4C_8013FA10_MEMBERS } S_SelValue8013AC4C_8013FA10;
/* SlgUnitAhabThinker: vtable SlgUnitAhabThinker_vtbl (auto/text_8013FA10.c) */
#define Obj80400E50_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    s32 f4C;
typedef struct SlgUnitAhabThinker { Obj80400E50_MEMBERS } SlgUnitAhabThinker;
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f6C T_lbl_8056FFBC_f6C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8013F7CC_cur T_fn_8013F7CC_cur;
typedef struct T_fn_8013F7CC_p T_fn_8013F7CC_p;
typedef struct T_fn_8013FE0C_obj T_fn_8013FE0C_obj;
typedef struct T_fn_8013FE0C_table T_fn_8013FE0C_table;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f6C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f6C { T_lbl_8056FFBC_f6C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8013F7CC_cur_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    u32 *f84;
struct T_fn_8013F7CC_cur { T_fn_8013F7CC_cur_MEMBERS };
#define T_fn_8013F7CC_p_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
struct T_fn_8013F7CC_p { T_fn_8013F7CC_p_MEMBERS };
#define T_fn_8013FE0C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8013FE0C_obj { T_fn_8013FE0C_obj_MEMBERS };
#define T_fn_8013FE0C_table_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    void **f84;
struct T_fn_8013FE0C_table { T_fn_8013FE0C_table_MEMBERS };

extern void *SlgUnitAhabThinker_vtbl[];
extern void *SlgThinkAhabRise_vtbl[];
extern void *SlgUnitAhab_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);
s32 SlgUnits_FindByCharId(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
void SlgUnitAhab_Kill(s32 arg0);
#ifdef TARGET_PC
void SlgUnitAhab_Phase3Pre(void *arg0);
#else
void SlgUnitAhab_Phase3Pre(void);
#endif
void SlgUnitAhab_OnMessage(SlgUnitAhab *arg0, s32 arg1);
s32 SlgUnitAhab_CreateState(void);
void * SlgUnitAhab_CreateThinker(s32 arg0);
s32 SlgUnitAhabThinker_IsThinkEnabled(s32 arg0, s32 arg1);
void * SlgThinkAhabRise_dtor(SlgThinkAhabRise *arg0, s32 arg1);
void SlgThinkAhabRise_Phase2(SlgThinkAhabRise *arg0);
s32 SlgUnitAhabThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitAhabThinker_CreateThink(SlgUnitAhabThinker *arg0, s32 arg1);
M2C_UNK SlgUnitAhab_dtor(SlgUnitAhab *arg0, s32 arg1);
M2C_UNK SlgUnitAhabThinker_dtor(SlgUnitAhabThinker *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitAhab_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitAhab_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitAhab_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitAhab_OnMessageThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgThinkAhabRise_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgThinkAhabRise_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitAhabThinker_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitAhabThinker_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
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
void *SlgUnitAhabThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAhabThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAhabThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitAhabThinker_CreateThink, (void *)SlgUnitAhabThinker_IsThinkEnabled, (void *)SlgUnitAhabThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkAhabRise_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkAhabRise_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkAhabRise_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkAhabRise_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitAhab_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAhab_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitAhab_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitAhab_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAhab_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitAhab_OnMessageThunk, (void *)SlgUnitAhab_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitAhab_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitAhab_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

static inline f32 ActorRatio40024(SlgUnitAhab *actor, f32 fallback) {
f32 IzItoF(s32);

s32 max,current;
f32 denom,ratio;
max=actor->f6C;
if(max<=0) return fallback;
current=actor->f6E;
denom=IzItoF(max);
ratio=IzItoF(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
return ratio;
}

extern s32 lbl_8056FF6C;

void IzMtx_GetTrans(void *, u32, s32, s32);

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#include "cls/Variant.h"

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 GnkNew(s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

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
M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

            

M2C_UNK fn_80186504(void *, s32);

 
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013FA10 *owner, s32 id, s32 variant) {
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

static inline T_fn_8013F7CC_cur *GetFF88Field80(void) {
    extern T_lbl_8056FF88 *gSlgMain;
    return gSlgMain != 0 ? (T_fn_8013F7CC_cur *)((SlgFreeCursorUnit *)(*(void **) &gSlgMain))->f80 : 0;
}

void fn_8013F95C(void);

/* ---- moved from auto/text_8013E738.c (functions 0x8013F7CC-0x8013FA10: same original file) ---- */

void fn_8013F7CC(void) {
#ifdef TARGET_PC
    s32 SlgUnits_FindByCharId(s32, s32, s32);
#else
    s32 SlgUnits_FindByCharId(void *, s32, s32);
#endif
    void IzMtx_GetTrans(void *, u32, s32, s32);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    f32 IzItoF(s32);
    s32 IzFtoI(f32);
    void fn_8013F95C(void);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_80572E98;
    extern const f32 lbl_80572E9C;
#ifdef TARGET_PC
    struct { s32 a; f32 b; f32 c; } buf; /* PC: IzMtx_GetTrans/SetTrans use 3 words (the PPC frame had the next slot free) */
#else
    struct { s32 a; f32 b; } buf;
#endif
    u32 index;
    u32 *list;
    T_fn_8013F7CC_p *p;
    T_fn_8013F7CC_cur *cur;
    u32 slot;
    s32 n;
    s32 diff;
    f32 value;
    f32 temp_f31;
    s32 result;

    if (GetFF88Field80() != NULL) {
        cur = GetFF88Field80();
        index = gSlgFlag->w[(u32)(gSlgFlag->f8 + 0xB0)] & 0xF;
        if (index >= (u32) cur->f80) {
            slot = 0;
        } else {
            list = cur->f84;
            if (list != NULL) {
                slot = list[index];
            } else {
                slot = 0;
            }
        }
        if (slot != 0) {
#ifdef TARGET_PC
            p = (T_fn_8013F7CC_p *)SlgUnits_FindByCharId(((s32)&gSlgWork->f64_s), (long)0x4E3A, (long)0);
#else
            p = (T_fn_8013F7CC_p *)SlgUnits_FindByCharId((void *)((s32)&gSlgWork->f64_s), (long)0x4E3A, (long)0);
#endif
            if (p != NULL) {
                diff = gSlgFlag->f244 - p->f9C;
                n = diff + 1;
                IzMtx_GetTrans(&buf.a, slot, diff, p->f9C);
                if (n <= 0) {
                    buf.b = lbl_80572E98;
                } else {
                    temp_f31 = IzItoF(gSlgFlag->f240);
                    value = temp_f31 + (lbl_80572E98 - temp_f31) / IzItoF(n);
                    buf.b = value;
                    if (value > lbl_80572E9C) {
                        value = lbl_80572E9C;
                    }
                    if (value < lbl_80572E98) {
                        value = lbl_80572E98;
                    }
                    buf.b = value;
                }
                IzMtx_SetTrans((void *) slot, &buf.a);
                result = IzFtoI(buf.b);
                if (lbl_8056FF6C == 0) {
                    gSlgFlag->f240 = result;
                }
                fn_8013F95C();
            }
        }
    }
}

void fn_8013F95C(void) {
    M2C_UNK fn_8018645C(void *, s32);
    M2C_UNK fn_80186504(void *, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    void *p;
    s32 v;

    p = gSlgMain != 0 ? gSlgMain->f80 : NULL;
    if (p != NULL) {
        v = gSlgFlag->f240;
        fn_80186504(p, 0);
        fn_80186504(p, 1);
        fn_80186504(p, 2);
        if (v > 0) {
            fn_8018645C(p, 0);
        } else if (v > -3000) {
            fn_8018645C(p, 1);
        } else {
            fn_8018645C(p, 2);
        }
    }
}
/* ---- end of moved functions (pragma state balanced) ---- */

#ifdef TARGET_PC
void *SlgUnitAhab_ctor(SlgUnitAhab *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void *SlgUnitAhab_ctor(SlgUnitAhab *arg0) {
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);

GnuMdlInfo *table; GnuMdlInfo_entry *entry; S801B3040 *p;
u32 index;
s32 value;
#ifdef TARGET_PC
SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
SlgUnit_ctor(arg0);
#endif
arg0->f10=((u8 *)SlgUnitAhab_vtbl);
arg0->f34=&SlgUnitAhab_vtbl[0xE];
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x43);
table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(!entry->f9) value=0;
else value=entry->f4;
} else value=0;
}

p=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x186A0,0);
SlgUnitAbk_AttachToUnit(p,arg0->f90,-1);
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x43);
table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(entry->f9<=1U) value=0;
else value=entry->f4+12;
} else value=0;
}

p=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x186A0,0);
SlgUnitAbk_AttachToUnit(p,arg0->f90,-1);
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x44);
table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(!entry->f9) value=0;
else value=entry->f4;
} else value=0;
}

p=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x186A1,0);
SlgUnitAbk_AttachToUnit(p,arg0->f90,-1);
p->f110=3000;
return arg0;
}

void SlgUnitAhab_Kill(s32 arg0) {
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgUnit_Kill(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgSeStop(0x4A);
    SlgUnit_DeleteAbk(arg0, 100000);
    SlgUnit_DeleteAbk(arg0, 100001);
    SlgUnit_Kill(arg0);
}

#ifdef TARGET_PC
void SlgUnitAhab_Phase3Pre(void *arg0) {
    void SlgUnit_Phase3Pre(void *);

    SlgUnit_Phase3Pre(arg0);
}
#else
void SlgUnitAhab_Phase3Pre(void) {
    M2C_UNK SlgUnit_Phase3Pre();

    SlgUnit_Phase3Pre();
}
#endif

void SlgUnitAhab_OnMessage(SlgUnitAhab *arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnit_OnMessage(void *, s32);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
#endif
    M2C_UNK fn_8013FE0C(SlgUnitAhab *);
#ifdef TARGET_PC
    void fn_80140024(SlgUnitAhab *, s32);
#else
    void fn_80140024(void *, s32);
#endif
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgSeStop(s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;

    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    S801B3040 *p;
    u32 index;
    s32 value;

#ifdef TARGET_PC
    SlgUnit_OnMessage(arg0, arg1);
#else
    SlgUnit_OnMessage((s32) arg0);
#endif
    switch (arg1) {
    case 0:
        fn_8013FE0C(arg0);
        break;
    case 0x15:
        fn_80140024(arg0, gSlgWork->f6C->f94);
        break;
    case 0xC:
        SlgUnit_DeleteAbk((s32) arg0, 0x186A1);
        SlgSeStop(0x4A);
        break;
    case 0xD:
        SlgUnit_DeleteAbk((s32) arg0, 0x186A1);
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
        p = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0, value, 0x186A1, 0);
        SlgUnitAbk_AttachToUnit(p, arg0->f90, -1);
        p->f110 = 0xBB8;
        fn_80140024(arg0, 0x4E3B);
        fn_80140024(arg0, 0x4E3C);
        fn_80140024(arg0, 0x4E3D);
        fn_80140024(arg0, 0x4E3E);
        SlgSePlay(0x4A, 0, 1, -1, 0.0f);
        break;
    }
}

s32 fn_8013FE0C(SlgUnitAhab *arg0) {
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
#ifdef TARGET_PC
    void fn_80140024(SlgUnitAhab *, s32);
#else
    void fn_80140024(void *, s32);
#endif
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    f32 IzItoF(s32);
    void fn_8013F95C(void);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF88 *gSlgMain;

    f32 matrix[12];
    Variant var;
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    T_fn_8013FE0C_obj *obj;
    s32 result;
    s32 count;
    T_fn_8013FE0C_table *table;
    T_lbl_8056FF68 *base;
    u32 index;
    void **entries;
    s32 idx;
    f32 angle;
    s32 value;

    SlgSePlay(0x4A, 0, 1, -1, 0.0f);
    fn_80140024(arg0, 0x4E3B);
    fn_80140024(arg0, 0x4E3C);
    fn_80140024(arg0, 0x4E3D);
    fn_80140024(arg0, 0x4E3E);
    ScrReadFlag(&var, 1, 5);
    if (var.type == 0) result = var.value.i;
    else if (var.type == 1) result = (s32) var.value.f;
    else result = 0;
    if (&var.obj != NULL) {
        obj = (T_fn_8013FE0C_obj *)var.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    if (result == 1) value = gSlgFlag->f240;
    else value = 0xBB8;
    IzMtx_Identity(matrix);
    angle = IzItoF(value);
    v.y = 0;
    v.x = 0;
    v.z = 0;
    v.w = 0;
    *(f32 *) &v.y = angle;
    IzMtx_CopyTranslate(matrix, matrix, &v);
    table = (T_fn_8013FE0C_table *)(gSlgMain ? gSlgMain->f80 : 0);
    base = (T_lbl_8056FF68 *)gSlgFlag;
    idx = base->f8 + 0xB0;
    index = (&base->f0)[idx] & 15;
    if (index < table->f80) {
        entries = table->f84;
        if (entries && entries[index]) IzMtx_Copy(entries[index], matrix);
    }
    if (lbl_8056FF6C == 0) {
switch (lbl_8056FF6C) { case 0: gSlgFlag->f240 = value; break; }
}
    fn_8013F95C();
}

s32 SlgUnitAhab_CreateState(void) {
    return 0;
}

void *SlgUnitAhab_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);

    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitAhabThinker_vtbl);
        temp_r3->f34 = (u8 *)&SlgUnitAhabThinker_vtbl[14];
    }
    return temp_r3;
}

s32 AbkPlayer_IsScenePlaying(void *,s32);
void fn_80140024(SlgUnitAhab *arg0,s32 arg1) {
s32 SlgUnits_FindByCharId(s32,s32,s32);
f32 IzItoF(s32);
f32 GnuValue_GetFloat(s32);

s32 base,selected,current,max;
SlgUnitAhab *actor;
UnkSelectionOwner *owner;
f32 ratio,denom;
switch(arg1) {
case 0x4E3B:base=12;break;
case 0x4E3C:base=14;break;
case 0x4E3D:base=11;break;
case 0x4E3E:base=13;break;
case 0x4E3F:base=40;break;
default:return;
}
actor=(SlgUnitAhab *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,arg1,0);
owner=(UnkSelectionOwner*)SlgUnit_FindFirstAbk((s32)arg0,0x186A1);
ratio=0.0f;
if(actor) ratio=ActorRatio40024(actor,ratio);
if(arg1==0x4E3F) {
if(ratio<=0.0f) owner->selection.v03(base,1);
} else {
if(ratio<=GnuValue_GetFloat(((s32)arg0->f238)+0x7AC)) selected=base+20;
else if(ratio<=GnuValue_GetFloat(((s32)arg0->f238)+0x7B4)) selected=base+10;
else if(ratio<=GnuValue_GetFloat(((s32)arg0->f238)+0x7BC)) selected=base;
else return;
if(AbkPlayer_IsScenePlaying(&owner->selection,selected)==0) {
owner->selection.v06(base);
owner->selection.v06(base+10);
owner->selection.v06(base+20);
owner->selection.v03(selected,1);
}
}
}

s32 SlgUnitAhabThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

void *SlgThinkAhabRise_ctor(SlgThinkAhabRise *arg0, s32 arg1, s32 arg2) {

    extern T_lbl_8056FFBC *gSlgWork;

    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    s32 IzIRand(s32);
    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    SlgFreeCursorUnit *obj;
    SlgUnit *actor;
    s32 val;
    void **p;
    u32 i;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkAhabRise_vtbl);
    arg0->f14 = &SlgThinkAhabRise_vtbl[3];
    arg0->f34 = 0;
    arg0->f38_f = 0.0f;
    obj = arg0->f2C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x45);
        table = obj->f21C;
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
    obj = (SlgFreeCursorUnit *)SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x186A2, 1);
    actor = (SlgUnit *)arg0->f2C;
    SlgUnit_UpdateTransform(actor);
    IzMtx_Copy(&obj->f114, actor->f150);
    obj->fE8_1 |= 2;
    if (((u32)arg0->f2C->f9C) == 4U) {
        val = 2;
    } else {
        val = IzIRand(2);
    }
    ((V4 *) (&obj->f14))->v03(val + 0x2710, 1);
    fn_8013F7CC();
    i = 0;
    p = (void **)gSlgWork->f228;
    while (i < gSlgWork->f3B4) {
        SlgFreeCursorUnit *o = (SlgFreeCursorUnit *)(*p);
        if (o != arg0->f2C) {
            o->fB0 |= 1;
        }
        p++;
        i++;
    }
    GnkPrintf((void *)("[SLG][Think] Start Ahab rise."));
    return arg0;
}

void *SlgThinkAhabRise_dtor(SlgThinkAhabRise *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    void **p;
    u32 i;
    SlgFreeCursorUnit *obj;
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkAhabRise_vtbl);
        arg0->f14 = &SlgThinkAhabRise_vtbl[3];
        p = (void **)gSlgWork->f228;
        if (p != NULL) {
            for (i = 0; i < gSlgWork->f3B4; p++, i++) {
                obj = (SlgFreeCursorUnit *)*p;
                if (obj != arg0->f2C) {
                    obj->fB0 &= ~1;
                }
            }
        }
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x186A2);
        GnkPrintf((void *)("[SLG][Think] End Ahab rise."));
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkAhabRise_Phase2(SlgThinkAhabRise *arg0) {
 f32 t, dt;
 s32 active;
 SlgFreeCursorUnit *p; Vfn_801404FC_arg0 *obj = (Vfn_801404FC_arg0 *)arg0;
 if (arg0->f34==0) {
 t=obj->f38;
 if (t < 119.0f) {
 if (t >= 10.0f) {
 if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) active=0;
 else active=(gSlgPadSys->f80&0x200020)!=0;
 if(active) goto start;
 }
 } else {
 start:
 SlgUnit_RequestState(arg0->f2C,6,0,0,1,0.0f);
 p=arg0->f2C;
 fn_801BFED8(p,p->f7E);
 arg0->f4|=0x08000000;
 arg0->f34++;
 }
 }
 if ((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) dt=0.0f;
 else dt=gSlgRoot->f50;
 obj->f38+=dt;
}

s32 SlgUnitAhabThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 0;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: tail call, r3/r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitAhabThinker_CreateThink(SlgUnitAhabThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *SlgThinkAhabRise_ctor(SlgThinkAhabRise *, s32, s32);
    SlgThinkAhabRise *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkAhabRise *)GnkNew(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = arg0->f34;
        }
        return (s32) SlgThinkAhabRise_ctor(temp_r3, (s32) temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitAhab_dtor(SlgUnitAhab *arg0, s32 arg1) {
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

M2C_UNK SlgUnitAhabThinker_dtor(SlgUnitAhabThinker *arg0, s32 arg1) {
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
void SlgUnitAhab_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitAhab_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitAhab_dtor(SlgUnitAhab *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitAhab_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitAhab_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitAhab_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitAhab_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitAhab_OnMessage(SlgUnitAhab *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitAhab_OnMessage)(arg0 - 0x34, arg1);
#else
    ((void (*)(s32))SlgUnitAhab_OnMessage)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgThinkAhabRise_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgThinkAhabRise_dtorThunk(s32 arg0) {
#endif
    void *SlgThinkAhabRise_dtor(SlgThinkAhabRise *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void * (*)(s32, s32))SlgThinkAhabRise_dtor)(arg0 - 0x14, arg1);
#else
    ((void * (*)(s32))SlgThinkAhabRise_dtor)(arg0 - 0x14);
#endif
}

#ifdef TARGET_PC
void SlgUnitAhabThinker_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitAhabThinker_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitAhabThinker_dtor(SlgUnitAhabThinker *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitAhabThinker_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitAhabThinker_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar20027_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar20027_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar20027_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar20027_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar20027_ctor(void *arg0);

} /* extern "C" */
