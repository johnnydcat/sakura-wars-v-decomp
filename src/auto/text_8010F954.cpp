/* Functions from 0x8010F954 to 0x801110B4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnuMdlInfo.h"
#include "cls/IzBase.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnit.h"
#include "cls/GnkTask.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* the two log strings of SlgThinkGodExplode (.rodata 0x40 bytes) */
typedef struct SlgThinkGodExplodeStrings {
    char s0[0x20]; /* "[SLG][Think] Start God explode." */
    char s20[0x20]; /* "[SLG][Think] End God explode." */
} SlgThinkGodExplodeStrings;
/* structs of this unit (struct conversion, hgen) */
/* S_GetParam_8011052C_8010F954: first parameter of GetParam_8011052C; merged: S_LookupEntry_8011052C_8010F954, Pos_8011052C */
typedef struct S_GetParam_8011052C_8010F954 {
    u8 p0[0x150];
    u8 f150[0xCC];
    struct GnuMdlInfo *f21C;
    u8 p220[0x24C];
    void *f46C;
} S_GetParam_8011052C_8010F954;
/* SlgUnitTn2GodThinker: vtable SlgUnitTn2GodThinker_vtbl (auto/text_8010F954.c) */
typedef struct SlgUnitTn2GodThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} SlgUnitTn2GodThinker;
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406808_f80 Obj80406808_f80;
typedef struct Obj803FBF70_f4C Obj803FBF70_f4C;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8010F954_obj T_fn_8010F954_obj;
typedef struct T_fn_8010FAB0_p T_fn_8010FAB0_p;
typedef struct T_fn_801101E0_obj T_fn_801101E0_obj;
typedef struct T_fn_801102F8_p T_fn_801102F8_p;
typedef struct T_fn_8011052C_o T_fn_8011052C_o;
typedef struct T_fn_8011052C_e2 T_fn_8011052C_e2;
typedef struct T_fn_8011052C_sub T_fn_8011052C_sub;
#define Obj80406808_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct Obj80406808_f80 { Obj80406808_f80_MEMBERS };
typedef struct Obj803FBF70_f4C {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x54];
    u32 fE8;
    u8 pEC[0x28];
    u8 f114[0x108];
    struct GnuMdlInfo *f21C;
    u8 p220[0x18];
    struct S801A67E0_f238 *f238;
    u8 p23C[0x230];
    void *f46C;
} Obj803FBF70_f4C;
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
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8010F954_obj_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x24]; \
    s32 f110; \
    f32 f114[3][4]; /* matrix */
struct T_fn_8010F954_obj { T_fn_8010F954_obj_MEMBERS };
#define T_fn_8010FAB0_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_8010FAB0_p { T_fn_8010FAB0_p_MEMBERS };
#define T_fn_801101E0_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3BC]; \
    u32 f454;
struct T_fn_801101E0_obj { T_fn_801101E0_obj_MEMBERS };
#define T_fn_801102F8_p_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_801102F8_p { T_fn_801102F8_p_MEMBERS };
#define T_fn_8011052C_o_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0xBC]; \
    f32 f150[3][4]; /* matrix */
struct T_fn_8011052C_o { T_fn_8011052C_o_MEMBERS };
#define T_fn_8011052C_e2_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[3][4]; /* matrix */
struct T_fn_8011052C_e2 { T_fn_8011052C_e2_MEMBERS };
#define T_fn_8011052C_sub_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x3AC]; \
    u32 f454;
struct T_fn_8011052C_sub { T_fn_8011052C_sub_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x30]; \
    s32 f44; \
    u8 p48[0x1C]; \
    u8 f64[0x1C]; \
    struct Obj80406808_f80 *f80; \
    u8 p84[0x4]; \
    s32 f88; \
    u8 p8C[0x1C]; \
    s32 fA8; \
    u8 pAC[0x17C]; \
    void *f228[99]; /* the unit table */ \
    u32 f3B4; \
    u8 p3B8[0x7F8]; \
    s32 fBB0; /* the count of fBB4 */ \
    union { struct T_fn_8011052C_sub *fBB4[99]; /* the units picked by SlgThinkGodExplode_Phase2 */ s32 fBB4_w[99]; };
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
extern const f32 lbl_805727B8;
extern const f32 lbl_805727BC;
extern const f32 lbl_805727C0;
extern const f32 lbl_805727C4;
extern const f32 lbl_805727C8;

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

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
    u8 p0[0x14];
    UnkSelection selection;
    u8 p1C[0xCC];
    u32 fE8;
    u8 pEC[0x28];
    f32 f114[3][4]; /* matrix */
};

M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgVoiceMan_Stop(s32, s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

M2C_UNK SlgUnit_StopVibration(s32);

extern T_lbl_8056FFBC *gSlgMain;

static inline s32 GetFieldA8(void) {
    return (void *) gSlgMain != NULL ? gSlgMain->fA8 : 0;
}

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

#ifdef TARGET_PC
void *SlgUnitTn2God_ctor(SlgUnitTn2God *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitTn2God_ctor(SlgUnitTn2God *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void*);
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void*);
    M2C_UNK IzMtx_Copy(void*,void*);
    extern void *SlgUnitTn2God_vtbl[];
    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    T_fn_8010F954_obj *obj;
    SlgFreeCursorUnit *owner;
    void *pos;
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10=((u8 *)SlgUnitTn2God_vtbl);
    arg0->f34=&SlgUnitTn2God_vtbl[14];
    if(arg0->f21C==NULL) value=0;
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
    obj=(T_fn_8010F954_obj *)SlgUnit_CreateAbkFromDesc(arg0,value,0x30D40,0);
    obj->f110=0xBB8;
    owner=arg0->f46C;
    if(owner) {SlgUnit_UpdateTransform(owner);pos=&owner->f150;}
    else {SlgUnit_UpdateTransform(arg0);pos=&arg0->f150;}
    IzMtx_Copy(obj->f114,pos);
    obj->fE8|=2;
    return arg0;
}

void SlgUnitTn2God_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x30D40);
    SlgUnit_Kill(arg0);
}

void SlgUnitTn2God_Phase2Pre(s32 arg0) {
    M2C_UNK SlgUnit_FindFirstAbk(s32, s32);
    s32 fn_8010FC24(s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    T_fn_8010FAB0_p *p;

    p = (T_fn_8010FAB0_p *)SlgUnit_FindFirstAbk(arg0, 0x30D40);
    if (p != 0) {
        if (fn_8010FC24(arg0) == 0) {
            p->fE8 |= 8;
            return;
        }
        p->fE8 &= ~8;
        IzTask_Phase2Pre((void *)arg0);
    }
}

s32 SlgUnitTn2God_CreateState(SlgUnitTn2God *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitTn2GodStateGenerate_ctor(SlgUnitTn2GodStateGenerate *, void *, s32, s32, s32);
    SlgUnitTn2GodStateGenerate *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x1A) {
        temp_r3 = (SlgUnitTn2GodStateGenerate *)(GnkTask_New(0x74));
        if (temp_r3 != NULL) {
            temp_r3 = (SlgUnitTn2GodStateGenerate *)(SlgUnitTn2GodStateGenerate_ctor(temp_r3, (void *)arg0, arg1, arg2, arg3));
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *SlgUnitTn2God_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    extern void *SlgUnitTn2GodThinker_vtbl[];
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitTn2GodThinker_vtbl);
        temp_r3->f34 = &SlgUnitTn2GodThinker_vtbl[14];
    }
    return temp_r3;
}

s32 fn_8010FC24(s32 arg0) {
    extern T_lbl_8056FFBC *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    Obj80406808_f80 *var_r3;

    if ((void *) gSlgMain != NULL) {
        var_r3 = gSlgMain->f80;
    } else {
        var_r3 = (Obj80406808_f80 *)NULL;
    }
    if (var_r3->f4C & 2) {
        return 0;
    }
    return gSlgWork->f44 == 0;
}

typedef struct T_fn_8010FE50_lbl_803BCCB0_e0 {
    f32 f0;
    f32 f4[4];
} T_fn_8010FE50_lbl_803BCCB0_e0;
#ifdef TARGET_PC
M2C_UNK SlgUnitStateGenerate_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif
M2C_UNK SlgVoiceMan_Play(s32, s32, s32, f32);
void *SlgUnitTn2GodStateGenerate_ctor(SlgUnitTn2GodStateGenerate *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *SlgUnitTn2GodStateGenerate_vtbl[];
    extern const T_fn_8010FE50_lbl_803BCCB0_e0 SlgUnitTn2GodGenerateOffsets[];

#ifdef TARGET_PC
    SlgUnitStateGenerate_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateGenerate_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTn2GodStateGenerate_vtbl);
    arg0->f34.f0 = &SlgUnitTn2GodStateGenerate_vtbl[14];
    arg0->f64 = 0;
    arg0->f68 = SlgUnitTn2GodGenerateOffsets[0].f0;
    arg0->f70 = 6;
    arg0->f6C = 0;
    ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    SlgVoiceMan_Play(GetFieldA8(),
                arg0->f4C->f238_p->f5E4, 0,
                arg0->f4C->f238_p->f5E8);
    return arg0;
}

typedef struct T_fn_8010FD18_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_8010FD18_arg0;
void *SlgUnitStateGenerate_dtor(T_fn_8010FD18_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitStateGenerate_Slot4C(s32);

void SlgUnitTn2GodStateGenerate_Exit(SlgUnitTn2GodStateGenerate *arg0) {
    T_lbl_8056FFBC *mgr;

    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
    mgr = gSlgMain;
    if ((mgr ? mgr->fA8 : 0) != 0) {
        SlgVoiceMan_Stop(mgr ? gSlgMain->fA8 : 0,
                    arg0->f4C->f238_p->f5E4);
    }
    SlgUnitStateGenerate_Slot4C((s32) arg0);
}

void SlgUnitTn2GodStateGenerate_Kill(SlgUnitStateGenerate *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateGenerate_Kill(void *);

    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2C24);
    SlgUnitStateGenerate_Kill(arg0);
}

/* one camera key of SlgUnitTn2GodGenerateOffsets: time, position */

typedef struct T_fn_8010FE50_lbl_803BCCB0 {
    T_fn_8010FE50_lbl_803BCCB0_e0 f0[1];
} T_fn_8010FE50_lbl_803BCCB0;
typedef struct T_fn_8010FE50_res {
    u8 p0[0x150];
    u8 f150;
} T_fn_8010FE50_res;
void SlgUnitTn2GodStateGenerate_Phase1Pre(SlgUnitTn2GodStateGenerate *arg0) {
    void *SlgUnitTn2GodStateGenerate_GenerateUnit(const SlgUnitTn2GodStateGenerate *);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateGenerate_Phase1Pre(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern s32 SlgPadSys_IsInputEnabled(void);
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const T_fn_8010FE50_lbl_803BCCB0_e0 SlgUnitTn2GodGenerateOffsets[];
    f32 v;
    s32 value;
    s32 index;
    s32 flag;
    GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    Obj803FBF70_f4C *obj;
    T_fn_8010FE50_res *res;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f64) {
    case 0:
        if ((u32) arg0->f6C >= 1) {
            if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                flag = 0;
            } else {
                flag = (gSlgPadSys->f80 & 0x200020) != 0;
            }
            if (flag) {
                while ((u32) arg0->f6C < (u32) arg0->f70) {
                    SlgUnitTn2GodStateGenerate_GenerateUnit(arg0);
                    arg0->f6C++;
                }
                arg0->f68 = lbl_805727B8;
                arg0->f64++;
                break;
            }
        }
        if (!(arg0->f68 > lbl_805727B8)) {
            res = (T_fn_8010FE50_res *)(SlgUnitTn2GodStateGenerate_GenerateUnit(arg0));
            if (res == NULL) {
                arg0->f68 = lbl_805727B8;
                arg0->f64++;
            } else {
                obj = (Obj803FBF70_f4C *)arg0->f4C;
                if (obj->f21C == NULL) {
                    value = 0;
                } else {
                    index = SlgUnit_RemapResId(obj, 0x47);
                    table = obj->f21C;
                    if ((u32) index >= table->f18->f8) {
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
                obj = (Obj803FBF70_f4C *)SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x2C24, 0);
                SlgUnit_UpdateTransform(res);
                IzMtx_Copy(obj->f114, &res->f150);
                obj->fE8 |= 2;
                index = arg0->f6C + 1;
                arg0->f6C = index;
                if ((u32) index < (u32) arg0->f70) {
                    arg0->f68 = SlgUnitTn2GodGenerateOffsets[index].f0;
                } else {
                    arg0->f68 = lbl_805727BC;
                    arg0->f64++;
                }
            }
        }
        break;
    case 1:
        if (!(arg0->f68 > lbl_805727B8)) {
            SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x42);
            SlgUnitStateGenerate_Phase1Pre(arg0);
        }
        break;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_805727B8;
    } else {
        v = gSlgRoot->f50;
    }
    arg0->f68 -= v;
}
void *SlgUnitTn2GodStateGenerate_GenerateUnit(const SlgUnitTn2GodStateGenerate *arg0) {
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    void *SlgUnitSys_GenerateUnit(s32, s32, s32, s32, void *, void *, s32);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK SlgUnit_SavePosition(s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    extern const T_fn_8010FE50_lbl_803BCCB0_e0 SlgUnitTn2GodGenerateOffsets[];
    extern T_lbl_8056FFBC *gSlgMain;
    UnkVec4_1045 vec;
#ifdef TARGET_PC
    s32 rot[4]; /* PC: SlgUnitSys_GenerateUnit reads a 16-byte vector */
#else
    s32 rot[3];
#endif
    UnkVec4_1045 tmp;
    s32 manager;
 SlgFreeCursorUnit *p;
 u32 w,z,y,x;
    IzVec_Add(&tmp.x, &arg0->f4C->f46C_p->fBC, (s32)SlgUnitTn2GodGenerateOffsets[arg0->f6C].f4);
    p = (SlgFreeCursorUnit *)gSlgMain;
    x=((u32 *)&tmp)[0]; y=((u32 *)&tmp)[1]; z=((u32 *)&tmp)[2]; w=((u32 *)&tmp)[3]; ((u32 *)&vec)[0]=x; ((u32 *)&vec)[1]=y; ((u32 *)&vec)[2]=z; ((u32 *)&vec)[3]=w;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if (p != NULL) {
        manager = p->f88;
    } else {
        manager = 0;
    }
    p = (SlgFreeCursorUnit *)SlgUnitSys_GenerateUnit(manager,arg0->f4C->f90,0,1,&vec,rot,-1);
    if (p == NULL) return NULL;
    p->fBC = vec.x;
    p->fC0 = vec.y;
    p->fC4 = vec.z;
    p->fC8 = vec.w;
    p->fA4 |= 0x2000000;
    p->fB0 |= 0x40;
    fn_801CAC58(p);
    SlgUnit_SavePosition((s32)p);
    SlgUnit_UpdateTransform(p);
    return p;
}

s32 SlgUnitTn2GodThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId(s32, s32, M2C_UNK, s32);
#endif
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    void **p;
    s32 found;
    s32 unset;
    u32 count;
    u32 i;
    T_fn_801101E0_obj *obj;

    switch (arg1) {
    case 9:
        if (((s32 (*)(void *, s32, s32)) SlgUnits_FindByCharId)(gSlgWork->f64, 0x271A, 0) != 0) {
            return 0;
        }
        break;
    case 10:
        if (((s32 (*)(void *, s32, s32)) SlgUnits_FindByCharId)(gSlgWork->f64, 0x271A, 0) == 0) {
            return 0;
        }
        found = 0;
        count = gSlgWork->f3B4;
        p = gSlgWork->f228;
        for (i = 0; i < count; i++) {
            obj = (T_fn_801101E0_obj *)p[i];
            if (obj->f454 == 1) {
                unset = SlgGetCharCategory(obj->f94) == 0;
                if (unset) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *) arg0, arg1);
}

s32 SlgUnits_FindByCharId(s32, s32, s32);

void *SlgThinkGodExplode_ctor(SlgThinkGodExplode *arg0, void *arg1, s32 arg2) {
    extern void *SlgThinkGodExplode_vtbl[];
    extern const SlgThinkGodExplodeStrings SlgThinkGodExplode_strings;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFBC *gSlgMain;
    T_fn_801102F8_p *p;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkGodExplode_vtbl);
    arg0->f14 = &SlgThinkGodExplode_vtbl[3];
    arg0->f34 = 0;
    arg0->f38 = lbl_805727B8;
    arg0->f3C = 0;
    arg0->f40 = 0;
    p = (T_fn_801102F8_p *)SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x271A, 0);
    if (p == 0) {
        arg0->f34 = 6;
    }
    arg0->f3C = 1;
    for (;;) {
        p->fB0 |= 1;
        p = (T_fn_801102F8_p *)SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x271A, arg0->f3C);
        if (p == 0) {
            break;
        }
        arg0->f3C++;
    }
    SlgVoiceMan_Play((gSlgMain != 0) ? gSlgMain->fA8 : 0,
                arg0->f2C_p->f238_p->f5EC,
                0,
                arg0->f2C_p->f238_p->f5F0);
    GnkPrintf((void *)SlgThinkGodExplode_strings.s0);
    return arg0;
}

void *SlgThinkGodExplode_dtor(SlgThinkGodExplode *arg0,s32 arg1) {
extern void *SlgThinkGodExplode_vtbl[];
    extern const SlgThinkGodExplodeStrings SlgThinkGodExplode_strings;
    T_lbl_8056FFBC *g;
    if (arg0!=NULL) {
        arg0->f10=((u8 *)SlgThinkGodExplode_vtbl);
        arg0->f14=&SlgThinkGodExplode_vtbl[3];
        SlgUnit_DeleteAbk(((s32)arg0->f2C),0x30D41);
        SlgUnit_DeleteAbk(((s32)arg0->f2C),0x30D42);
        SlgUnit_DeleteAbk(((s32)arg0->f2C),0x30D43);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1B);
        g = gSlgMain;
        if ((g != NULL ? g->fA8 : 0)!=0) {
            SlgVoiceMan_Stop((g != NULL ? gSlgMain->fA8 : 0),arg0->f2C_p->f238_p->f5EC);
        }
        GnkPrintf((void *)SlgThinkGodExplode_strings.s20);
        SlgThinkBase_dtor(arg0,0);
        if (arg1>0) GnkDelete(arg0);
    }
    return arg0;
}
f32 GnuValue_GetFloat(s32);
M2C_UNK SlgUnitSys_AddKill(s32, s32, s32, f32);
M2C_UNK SlgUnit_Vibrate(void *, s32);
static inline void *LookupEntry_8011052C(S_GetParam_8011052C_8010F954 *obj, s32 id) {
    u32 SlgUnit_RemapResId(void *, s32);
    u32 index;
    GnuMdlInfo *table;
    index = SlgUnit_RemapResId(obj, id);
    table = obj->f21C;
    if (index >= table->f18->f8) return NULL;
    return &table->f1C[index];
}
static inline s32 GetParam_8011052C(S_GetParam_8011052C_8010F954 *obj, s32 id) {
    GnuMdlInfo_entry *entry;
    if (obj->f21C == NULL) return 0;
    entry = (GnuMdlInfo_entry *)LookupEntry_8011052C(obj, id);
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}
/* the owner's (or its partner's) position: the inline's local is an @ temp numbered after the case-2 loop's element */
typedef struct T_Pos_8011052C_a {
    u8 p0[0x150];
    u8 f150;
} T_Pos_8011052C_a;
static inline void *Pos_8011052C(S_GetParam_8011052C_8010F954 *obj) {
    T_Pos_8011052C_a *a = (T_Pos_8011052C_a *)(obj->f46C);
    if (a != NULL) {
        SlgUnit_UpdateTransform(a);
        return &a->f150;
    } else {
        SlgUnit_UpdateTransform(obj);
        return obj->f150;
    }
}


typedef struct T_fn_8011052C_deref_list {
    u8 pad0[0x90];
    s32 f90;
} T_fn_8011052C_deref_list;

typedef struct T_fn_8011052C_x1B58 {
    u8 pad0[0xB0];
    u32 fB0;
} T_fn_8011052C_x1B58;
void SlgThinkGodExplode_Phase2(SlgThinkGodExplode *arg0) {
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_805727B8;
    extern const f32 lbl_805727BC;
    extern const f32 lbl_805727C0;
    extern const f32 lbl_805727C4;
    extern const f32 lbl_805727C8;
    void *field88;
    s32 pressed;
    f32 dt;
    T_fn_8011052C_sub *sub;
    void *pos;
    void **src;
    u32 n;
    s32 *count;
    T_fn_8011052C_sub **list;
    u32 i;
    f32 angle;
    s32 idx;
    u32 k;
    T_fn_8011052C_o *o;
    UnkSelectionOwner *e1;
    T_fn_8011052C_e2 *e2;
    void *owner;
    s32 res;
    u32 index;
    void *table;
    void *entry;
    T_lbl_8056FFBC *manager;
    UnkSelectionOwner *e3;

    switch (arg0->f34) {
    case 0: {
        SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, lbl_805727B8);
        e1 = (UnkSelectionOwner *)SlgUnit_FindFirstAbk(((s32)arg0->f2C), 0x30D40);
        pos = Pos_8011052C((S_GetParam_8011052C_8010F954 *)arg0->f2C);
        IzMtx_Copy(e1->f114, pos);
        e1->fE8 |= 2;
        e1->selection.v03(1000, 1);
        ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1A, 1, -1);
        arg0->f38 = lbl_805727C0;
        arg0->f34++;
    }
    case 1:
        if (arg0->f38 >= lbl_805727C4) {
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) pressed = 0;
            else pressed = (gSlgPadSys->f80 & 0x200020) != 0;
            if (pressed != 0) {
                ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
                arg0->f34++;
                break;
            }
        }
        if (arg0->f38 > lbl_805727B8) break;
        arg0->f34++;
    case 2: {
        manager = gSlgWork;
        count = manager->fBB4_w; /* then --count = &manager->fBB0 (the target derives the count slot from the list) */
        *--count = 0;
        list = &manager->fBB4[1]; /* &fBB4[1] then list--: a form CSE does not merge with count */
        list--;
        n = gSlgWork->f3B4;
        src = gSlgWork->f228;
        for (i = 0; i < n; i++) {
            sub = (T_fn_8011052C_sub *)(*src);
            sub->fA4 &= ~0x01000000;
            if (arg0->f2C != sub && sub->f454 == 1) {
                bool inactive = SlgGetCharCategory(sub->f94) == 0;
                if (inactive) {
                    sub->fA4 |= 0x01000000;
                    list[*count] = sub;
                    (*count)++;
                }
            }
            src++;
        }
        if (*count == 0) {
            arg0->f34 = 6;
            break;
        }
        fn_801BFED8(arg0->f2C, arg0->f2C_p->f7E);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xC);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0x10);
        field88 = (void *)gSlgMain != NULL ? ((void *)gSlgMain->f88) : NULL;
        if (field88 != NULL) {
            idx = arg0->f3C - 1;
            if (idx > 5) idx = 5;
            if (idx < 0) idx = 0;
            angle = -GnuValue_GetFloat((s32)arg0->f2C_p->f238_p->f7AC[idx]);
            for (k = 0; k < *count; k++) {
                SlgUnitSys_AddDamage(field88, arg0->f2C_p->f90, (*list)->f90, 0, 1, lbl_805727B8, angle, lbl_805727B8);
                list++;
            }
        }
        { T_fn_8011052C_x1B58 *t = (T_fn_8011052C_x1B58 *)SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x1B58, 0); t->fB0 &= ~1; }
        arg0->f38 = lbl_805727B8;
        arg0->f34++;
    }
    case 3:
        field88 = (void *)gSlgMain != NULL ? ((void *)gSlgMain->f88) : NULL;
        if (((u32)arg0->f40) >= 1) {
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) pressed = 0;
            else pressed = (gSlgPadSys->f80 & 0x200020) != 0;
            if (pressed != 0) {
                while ((k = ((u32)arg0->f40)) < ((u32)arg0->f3C)) {
                    o = (T_fn_8011052C_o *)SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x271A, k);
                    if (o != NULL && field88 != NULL) {
                        SlgUnitSys_AddKill((s32)field88, arg0->f2C_p->f90, o->f90, lbl_805727B8);
                    }
                    arg0->f40++;
                }
                ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1B);
                manager=gSlgMain;
                if ((manager != NULL ? gSlgMain->fA8 : 0) != 0) {
                    SlgVoiceMan_Stop(manager != NULL ? gSlgMain->fA8 : 0, arg0->f2C_p->f238_p->f5EC);
                }
                arg0->f38 = lbl_805727B8;
                arg0->f34++;
                break;
            }
        }
        if (arg0->f38 > lbl_805727B8) break;
        {
            o = (T_fn_8011052C_o *)SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x271A, arg0->f40);
            if (o == NULL) {
                arg0->f34++;
                break;
            }
            if (field88 != NULL) {
                SlgUnitSys_AddKill((s32)field88, arg0->f2C_p->f90, o->f90, lbl_805727B8);
            }
            if (arg0->f40 == 0) {
                e1 = (UnkSelectionOwner *)SlgUnit_FindFirstAbk(((s32)arg0->f2C), 0x30D40);
                e1->selection.v06(1000);
                res = GetParam_8011052C((S_GetParam_8011052C_8010F954 *)arg0->f2C, 0x44);
                e3 = (UnkSelectionOwner *)SlgUnit_CreateAbkFromDesc(arg0->f2C, res, 0x30D41, 1);
                SlgUnit_UpdateTransform(o);
                IzMtx_Copy(e3->f114, o->f150);
                e3->fE8 |= 2;
                res = GetParam_8011052C((S_GetParam_8011052C_8010F954 *)arg0->f2C, 0x45);
                e2 = (T_fn_8011052C_e2 *)SlgUnit_CreateAbkFromDesc(arg0->f2C, res, 0x30D42, 0);
                SlgUnit_UpdateTransform(o);
                IzMtx_Copy(e2->f114, o->f150);
                e2->fE8 |= 2;
                SlgUnit_Vibrate(arg0->f2C, 0x14);
            } else {
                e3 = (UnkSelectionOwner *)SlgUnit_FindFirstAbk(((s32)arg0->f2C), 0x30D41);
                e3->selection.v06(arg0->f40 + 0x3DD);
                res = GetParam_8011052C((S_GetParam_8011052C_8010F954 *)arg0->f2C, 0x46);
                e2 = (T_fn_8011052C_e2 *)SlgUnit_CreateAbkFromDesc(arg0->f2C, res, 0x30D43, 0);
                SlgUnit_UpdateTransform(o);
                IzMtx_Copy(e2->f114, o->f150);
                e2->fE8 |= 2;
            }
            e3->selection.v03(arg0->f40 + 0x3DE, 1);
            ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1B, 0, -1);
            arg0->f40++;
            if (((u32)arg0->f40) < ((u32)arg0->f3C)) {
                arg0->f38 = lbl_805727C8 + IzFRand(lbl_805727C8);
            } else {
                arg0->f38 = lbl_805727BC;
                arg0->f34++;
            }
        }
        break;
    case 4:
        if (arg0->f38 > lbl_805727B8) break;
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x30D41);
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x30D42);
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x30D43);
        SlgUnit_StopVibration(((s32)arg0->f2C));
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0x11);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xD);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xE);
        arg0->f34++;
    case 5:
        if (gSlgWork->f10 == 2) break;
        arg0->f34++;
    case 6:
        arg0->f4 |= 0x08000000;
        break;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_805727B8;
    else dt = gSlgRoot->f50;
    arg0->f38 -= dt;
}

s32 SlgUnitTn2GodThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 0;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: r3/r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitTn2GodThinker_CreateThink(SlgUnitTn2GodThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *SlgThinkGodExplode_ctor(SlgThinkGodExplode *, void *, s32);
    SlgThinkGodExplode *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkGodExplode *)GnkNew(0x44);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return (s32) SlgThinkGodExplode_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

typedef struct T_fn_80110ED0_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_80110ED0_arg0;
s32 SlgUnitTn2God_dtor(T_fn_80110ED0_arg0 *arg0, s32 arg1) {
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

typedef struct T_fn_80110F48_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_80110F48_arg0;
M2C_UNK SlgUnitTn2GodStateGenerate_dtor(T_fn_80110F48_arg0 *arg0, s32 arg1) {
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

typedef struct T_fn_80110FB8_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_80110FB8_arg0;
void *SlgUnitTn2GodThinker_dtor(T_fn_80110FB8_arg0 *arg0, s32 arg1) {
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

void SlgUnitTn2God_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2God_dtor(T_fn_80110ED0_arg0 *, s32);
    SlgUnitTn2God_dtor((T_fn_80110ED0_arg0 *)(arg0 - offsetof(T_fn_80110ED0_arg0, f34)), arg1);
}

void SlgUnitTn2GodStateGenerate_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2GodStateGenerate_dtor(T_fn_80110F48_arg0 *, s32);
    SlgUnitTn2GodStateGenerate_dtor((T_fn_80110F48_arg0 *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void SlgThinkGodExplode_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgThinkGodExplode_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((void *(*)(s32, s32))SlgThinkGodExplode_dtor)(arg0 - offsetof(SlgThinkGodExplode, f14), arg1);
#else
    ((void *(*)(s32))SlgThinkGodExplode_dtor)(arg0 - offsetof(SlgThinkGodExplode, f14));
#endif
}

void SlgUnitTn2GodThinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitTn2GodThinker_dtor(T_fn_80110FB8_arg0 *, s32);
    SlgUnitTn2GodThinker_dtor((T_fn_80110FB8_arg0 *)(arg0 - offsetof(T_fn_80110FB8_arg0, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitTn2Hoe_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTn2Hoe_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitTn2Hoe_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitTn2Hoe_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitTn2Hoe_ctor(void *arg0);

M2C_UNK SlgUnit_SlotB0(void *);

M2C_UNK SlgUnitStateGenerate_Kill(void *);

/* data (moved from auto_data/data_803FBEE8.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void SlgThinkCtrl_Phase2Pre();
extern void IzTask_Phase2Post();
extern void SlgThinkCtrl_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SlgThinkCtrl_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgThinkCtrl_Kill();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgThinkCtrl_EvaluateTarget();

extern void SlgUnitStateGenerate_Phase3Pre();
extern void SlgUnitStateBase_Phase4Pre();

extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void IzTask_Phase4Pre();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_Slot6C();
extern void SlgUnit_Slot70();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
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
extern void SlgUnit_SlotB4();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitTn2GodThinker_vtbl[23] = {
    0, 0, &SlgUnitTn2GodThinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitTn2GodThinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitTn2GodThinker_CreateThink,
    &SlgUnitTn2GodThinker_IsThinkEnabled, &SlgUnitTn2GodThinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};
void *SlgThinkGodExplode_vtbl[11] = {
    0, 0, &SlgThinkGodExplode_dtor, 0,
    0, &SlgThinkGodExplode_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkGodExplode_Phase2, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
void *SlgUnitTn2GodStateGenerate_vtbl[21] = {
    0, 0, &SlgUnitTn2GodStateGenerate_dtor, &SlgUnitTn2GodStateGenerate_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateGenerate_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTn2GodStateGenerate_Kill, 0, 0,
    &SlgUnitTn2GodStateGenerate_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitTn2GodStateGenerate_Exit,
    &SlgUnitStateBase_CanChangeState
};
void *SlgUnitTn2God_vtbl[57] = {
    0, 0, &SlgUnitTn2God_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitTn2God_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTn2God_Kill, 0, 0,
    &SlgUnitTn2God_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitTn2God_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitTn2God_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar
};

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805727B8 = 0.0f;  /* 0x805727B8 */
extern const f32 lbl_805727BC = 60.0f;  /* 0x805727BC */
extern const f32 lbl_805727C0 = 70.0f;  /* 0x805727C0 */
extern const f32 lbl_805727C4 = 10.0f;  /* 0x805727C4 */
extern const f32 lbl_805727C8 = 30.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const T_fn_8010FE50_lbl_803BCCB0_e0 SlgUnitTn2GodGenerateOffsets[6] = { { 40.0f, { 210.476f, 0.0f, 508.134f, 0.0f } }, { 8.0f, { -210.476f, 0.0f, 508.134f, 0.0f } }, { 10.0f, { 508.134f, 0.0f, 210.476f, 0.0f } }, { 10.0f, { -508.134f, 0.0f, 210.476f, 0.0f } }, { 10.0f, { 508.134f, 0.0f, -210.476f, 0.0f } }, { 13.0f, { -508.134f, 0.0f, -210.476f, 0.0f } } };
extern const SlgThinkGodExplodeStrings SlgThinkGodExplode_strings = { "[SLG][Think] Start God explode.", "[SLG][Think] End God explode." };

} /* extern "C" */
