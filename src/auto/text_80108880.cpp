/* Functions from 0x80108880 to 0x8010A540, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnitSys.h"
#include "cls/S801B3040.h"
#include "cpp/SlgUnit.hpp"

typedef struct Str803BC9E8 {
    /* 0x000 */ char s0[0x22]; /* "[SLG][Think] Start Kusakage Tail." */
    /* 0x022 */ char s22[0x20]; /* "[SLG][Think] End Kusakage Tail." */
    /* 0x042 */ u8 pad42[0x6];
} Str803BC9E8;
extern "C" {
s32 SlgUnitSys_IsUnitStaticLoaded(void *);
void SlgUnitSys_LoadUnitStatic(void *, s32, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vec4_80108E04 { f32 x, y, z, w; } Vec4_80108E04;
typedef struct Vfn_80108E04_o { u8 p0[0x40]; f32 f40; f32 f44; f32 f48; f32 f4C; u8 p50[0x54]; u32 fA4; u8 pA8[0x8]; u32 fB0; } Vfn_80108E04_o;
/* SlgFreeCursorUnit: first parameter of NudgeActorPos80108E04 */
/* SlgUnitKusakageTailThinker: vtable SlgUnitKusakageTailThinker_vtbl (auto/text_80108880.c) */
typedef struct SlgUnitKusakageTailThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
    u8 p50[0x244];
    s32 f294;
} SlgUnitKusakageTailThinker;
/* SlgUnitKusakageTail: vtable SlgUnitKusakageTail_vtbl (auto/text_80108880.c) */
typedef struct SlgUnitKusakageTail {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x84];
    struct Obj803FB5E0_f8C *f8C;
    u8 p90[0x18C];
    struct GnuMdlInfo *f21C;
    u8 p220[0x24C];
    struct Obj803FB5E0_f46C *f46C;
    u8 p470[0x5C];
    s32 f4CC;
} SlgUnitKusakageTail;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB5E0_f8C Obj803FB5E0_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FB5E0_f46C Obj803FB5E0_f46C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80108E04_entry T_fn_80108E04_entry;
typedef struct T_fn_80108E04_entry_f4 T_fn_80108E04_entry_f4;
typedef struct T_fn_80108E04_res T_fn_80108E04_res;
#define Obj803FB5E0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FB5E0_f8C { Obj803FB5E0_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x50]; \
    S8019F284 f64;  /* the stage actor manager */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FB5E0_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FB5E0_f46C { Obj803FB5E0_f46C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
typedef struct T_lbl_8056FF88 {
    u8 p0[0x80];
    void *f80;
    u8 p84[0x4];
    struct SlgFreeCursorUnit *f88;
} T_lbl_8056FF88;
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80108E04_entry_MEMBERS \
    struct T_fn_80108E04_item *f0; \
    struct T_fn_80108E04_entry_f4 *f4; \
    u8 f8; \
    u8 f9;
struct T_fn_80108E04_entry { T_fn_80108E04_entry_MEMBERS };
/* the 12-byte value records at GnuMdlInfo_entry::f4 and the 40-byte items at ::f0 (same head) */
typedef struct T_fn_80108E04_entry_f4 {
    u8 f0[0x4];
    struct T_fn_80108E04_res *f4;
    u8 p8[0x4];
} T_fn_80108E04_entry_f4;
typedef struct T_fn_80108E04_item {
    u8 f0[0x4];
    struct T_fn_80108E04_res *f4;
    u8 p8[0x20];
} T_fn_80108E04_item;
#define T_fn_80108E04_res_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30];
struct T_fn_80108E04_res { T_fn_80108E04_res_MEMBERS };
extern const f32 lbl_805726D0;
extern const f32 lbl_805726D4;
extern const f32 lbl_805726D8;
extern const f32 lbl_805726DC;
extern const f32 lbl_805726E0;
extern const f32 lbl_805726E4;
extern const f32 lbl_805726E8;
extern const f32 lbl_805726EC;
extern const f32 lbl_805726F0;
extern const f32 lbl_805726F4;
extern const f32 lbl_805726F8;
extern const f32 lbl_805726FC;
extern const f32 lbl_80572700;
extern const f32 lbl_80572704;
extern const f32 lbl_80572708;
extern const f32 lbl_8057270C;
extern const f32 lbl_80572710;

extern T_lbl_8056FFBC *gSlgWork;

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

void IzMtx_GetTrans(void *, void *);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 GnkNew(s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */
struct VtNotifier {
#ifdef TARGET_PC
    void *swv_vt_VtNotifier; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VtNotifier, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VtNotifier, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
#endif
};
static inline void NotifyV14(VtNotifier *obj, s32 arg) { obj->v01(arg); }

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(T_lbl_8056FFC8_f5C *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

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
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void IzMtx_CopyRotY(void *a, void *b, s32 c);

/* T_fn_80108880_arg0: what arg0 of SlgUnitKusakageTail_ctor points to */
typedef struct T_fn_80108880_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_80108880_arg0;
#ifdef TARGET_PC
void *SlgUnitKusakageTail_ctor(T_fn_80108880_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitKusakageTail_ctor(T_fn_80108880_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern void *SlgUnitKusakageTail_vtbl[];

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitKusakageTail_vtbl;
    arg0->f34 = &SlgUnitKusakageTail_vtbl[0xE];
    arg0->f4CC = -1;
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f24C = 0;
    }
    return arg0;
}

void *SlgUnitKusakageTail_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    extern void *SlgUnitKusakageTailThinker_vtbl[23];
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x298);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = (u8 *)SlgUnitKusakageTailThinker_vtbl;
        temp_r3->f34 = (u8 *)&SlgUnitKusakageTailThinker_vtbl[0xE];
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

s32 SlgUnitKusakageTail_CreateState(SlgUnitKusakageTail *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    void *GnkTask_New(s32);
    void *SlgUnitKusakageTailStateDestroy_ctor(SlgUnitKusakageTailStateDestroy *, void *, s32, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *entry;
    SlgUnitKusakageTailStateDestroy *r;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4CC;
    if (arg0->f8C->f4 == arg0 && gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            SlgUnit_DeleteAbk((s32)arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                idx = SlgUnit_RemapResId(arg0, 0x43);
                tbl = arg0->f21C;
                if (idx >= tbl->f18->f8) {
                    entry = 0;
                } else {
                    entry = &tbl->f1C[idx];
                }
                if (entry != NULL) {
                    if (entry->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = entry->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = (SlgUnitKusakageTailStateDestroy *)(SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1));
            if (r != NULL) {
                SlgUnitAbk_AttachToUnit(r, arg0->f46C->f90, -1);
            }
        }
    }
    if (arg1 == 0x15) {
        r = (SlgUnitKusakageTailStateDestroy *)(GnkTask_New(0x7C));
        if (r != NULL) {
            return (long) SlgUnitKusakageTailStateDestroy_ctor(r, (void *)arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}

void *SlgUnitKusakageTailStateDestroy_ctor(SlgUnitKusakageTailStateDestroy *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgUnit_Vibrate(s32, s32, void *);
    extern void *SlgUnitKusakageTailStateDestroy_vtbl[];

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = (u8 *)SlgUnitKusakageTailStateDestroy_vtbl;
    v = lbl_805726D0;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    SlgUnit_Vibrate(((s32)arg0->f4C), 0x17, p + 0x38);
    return arg0;
}

void SlgUnitKusakageTailStateDestroy_Phase2Pre(SlgUnitKusakageTailStateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f1;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726D0;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_805726D4) {
        fn_801B2D98(arg0->f4C->f46C, 0x48, 1);
        fn_801B2D98(arg0->f4C->f46C, 0x49, 0);
        arg0->f78 = 1;
    }
}

s32 SlgThinkKusakageTail_ctor(SlgThinkKusakageTail *arg0, void *arg1, s32 arg2) {
M2C_UNK SlgThinkBase_ctor(void *,s32,s32,s32);
M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
void *ScrSystem_Get();
extern void *SlgThinkKusakageTail_vtbl[]; extern const Str803BC9E8 SlgThinkKusakageTail_strings;
extern T_lbl_8056FFBC *gSlgWork;
T_lbl_8056FFC8_f5C *obj; BOOL inactive;
SlgThinkBase_ctor((void*)arg0,(s32)arg1,10,arg2);
arg0->f10=SlgThinkKusakageTail_vtbl;
arg0->f14=&SlgThinkKusakageTail_vtbl[3];
arg0->f0=0x4C544B42;
arg0->f34=0;
arg0->f38_f=lbl_805726D0;
arg0->f3C=0;
obj=(T_lbl_8056FFC8_f5C *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,1,0);
if(obj && SelectionStateIs(obj,0)) arg0->fF0=1; else arg0->fF0=0;
obj=(T_lbl_8056FFC8_f5C *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,3,0);
if(obj && SelectionStateIs(obj,0)) arg0->fF4=1; else arg0->fF4=0;
obj=(T_lbl_8056FFC8_f5C *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,6,0);
if(obj && SelectionStateIs(obj,0)) arg0->fF8=1; else arg0->fF8=0;
obj=(T_lbl_8056FFC8_f5C *)ScrSystem_Get();
obj->f18|=0x0EF08000;
GnkPrintf(((u8 *)SlgThinkKusakageTail_strings.s0));
return (s32)arg0;
}

M2C_UNK SlgThinkKusakageTail_dtor(SlgThinkKusakageTail *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void *ScrSystem_Get();
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern void *SlgThinkKusakageTail_vtbl[];
    extern const Str803BC9E8 SlgThinkKusakageTail_strings;
    T_lbl_8056FFC8_f5C *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = SlgThinkKusakageTail_vtbl;
        arg0->f14 = &SlgThinkKusakageTail_vtbl[3];
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x2710);
        temp_r3 = (T_lbl_8056FFC8_f5C *)ScrSystem_Get();
        temp_r3->f18 &= 0xF10F7FFF;
        GnkPrintf(((u8 *)SlgThinkKusakageTail_strings.s0) + 0x22);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern const f32 lbl_805726D0;
extern const f32 lbl_805726DC;
/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */
static inline void ResetPlacement80108E04(SlgFreeCursorUnit *p) {
    u32 a, b;
    a = p->fA4;
    b = p->fB0;
    p->fEC = 0;
    p->fF0 = 0xC000;
    p->fF4 = 0;
    p->fA4 = a | 0x2000000;
    p->fB0 = b | 0x40;
}
static inline void NudgeActorPos80108E04(SlgFreeCursorUnit *p) {
    f32 x, z, y;
    x = p->fBC;
    z = p->fC4;
    x = x + lbl_80572710;
    z = z + lbl_805726D0;
    y = p->fC0 + lbl_805726D0;
    p->fBC = x;
    p->fC0 = y;
    p->fC4 = z;
    p->fC8 = lbl_805726DC;
    p->fA4 |= 0x2000000;
    p->fB0 |= 0x40;
}

void SlgThinkKusakageTail_Phase2(SlgThinkKusakageTail *arg0) {
    
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const f32 lbl_805726D0;
    extern const f32 lbl_805726D8;
    extern const f32 lbl_805726DC;

    struct { SlgFreeCursorUnit *p; } object;
    SlgFreeCursorUnit **r27;
    SlgFreeCursorUnit **slot;
    SlgFreeCursorUnit *p;
    void *mtx;
    SlgUnitSys *o;
    SlgFreeCursorUnit *sub;
    T_fn_80108E04_res *res;
    s32 res2; s32 animation;
    S801B3040 *eff;
    void *eff3;
    void *effect2;
    s32 r24;
    M2C_UNK SlgUnit_SavePosition(s32);
M2C_UNK fn_801CAC58(void *);
SlgUnit *owner;
GnuMdlInfo *data;
T_fn_80108E04_entry *entry;
T_fn_80108E04_entry_f4 *resource;
u32 index;
s32 j,i;
M2C_UNK SlgUnitSys_AddKill(s32,s32,s32,f32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
s32 fn_801C113C(void*);
M2C_UNK SlgUnit_UpdateTransform(void*);
void IzMtx_CopyRotY(void*,void*,s32);
M2C_UNK SlgSeStop(s32);

struct { Vec4_80108E04 v2,v,transformed; f32 matrix3[4]; Vec4_80108E04 position,offset; f32 matrix2[12],mtx[12]; } work;
M2C_UNK SlgUnit_Vibrate(s32,s32,void*);
void *HyObject_GetNodeMatrixPtr(void *, s32);
M2C_UNK IzMtx_Concat(void*,void*,void*);
void IzMtx_GetTrans(void *, void *);
M2C_UNK IzVec_Add(f32*,f32*,s32);
extern const f32 lbl_805726E4;
extern const f32 lbl_805726E8;
extern const f32 lbl_805726EC;
extern const f32 lbl_805726F0;
extern const f32 lbl_805726F4;
extern const f32 lbl_805726F8;
extern const f32 lbl_805726FC;
extern const f32 lbl_80572700;
extern const f32 lbl_80572704;
extern const f32 lbl_80572708;
extern const f32 lbl_8057270C;
M2C_UNK SlgMapSys_GetFieldGrid(void *, s32);
s32 SlgGrid_FindFreePos(void*,Vec4*,void*,s32,s32,s32,s32,s32,s32,s32,f32);
f32 x,z,y;
u32 flagsA,flagsB;
f32 step;

    object.p=(SlgFreeCursorUnit *) SlgUnits_FindByCharId((s32)&gSlgWork->f64, 0x4E21, 0);
    r24 = gSlgWork->f64.f350;
    r27 = (SlgFreeCursorUnit **)gSlgWork->f64.f1C4;
    IzMtx_SetIdentity(work.mtx);
    switch (((u32)arg0->f34)) {
    case 0:
if(gSlgFlag->f248){
if(gSlgFlag->f24C==0 || gSlgFlag->f24C==2)arg0->f34=1;
else if(gSlgFlag->f254<3)arg0->f34=3;
else arg0->f4|=0x8000000;
}else arg0->f4|=0x8000000;
break;
    case 1:
owner=arg0->f2C_a;
if(!owner->f21C) res=0;
else {
index=SlgUnit_RemapResId(owner,0x44);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f8<=0) res=0;
else res=(T_fn_80108E04_res *)(s32)entry->f0;
}else res=0;
}
        if (res == 0) break;
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x44);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f8<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)entry->f0;
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        res = resource->f4;
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x44);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f9<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)entry->f4->f0;
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        eff = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f2C, (s32)resource, 0x2710, 1);
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x44);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f9<=1) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=&entry->f4[1];
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        effect2 = SlgUnit_CreateAbkFromDesc(arg0->f2C, (s32)resource, 0x2710, 0);
        if (res == 0 || eff == NULL || effect2 == NULL) break;
        SlgUnit_SetMotion(arg0->f2C_a->f46C, (s32)res);
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x2B5C);
        IzMtx_Identity(work.mtx);
        x=arg0->f2C_a->f46C->fBC;
*(s32 *)&work.v.x = 0; *(s32 *)&work.v.y = 0; *(s32 *)&work.v.z = 0; *(s32 *)&work.v.w = 0;
        work.v.x = x;
        IzMtx_CopyTranslate(work.mtx, work.mtx, &work.v);
        IzMtx_Copy(&eff->f114, work.mtx);
        eff->fE8 |= 2;
        SlgUnitAbk_AttachToUnit(effect2, arg0->f2C_a->f46C->f90, -1);
        p=(SlgFreeCursorUnit *)arg0->f2C;
        ActorVt_v44((Obj80406E20V *)p, 0x1A, 1);
        fn_801BFED8(arg0->f2C, arg0->f2C_a->f7E);
        arg0->f38_f = lbl_805726D0;
        arg0->f34 = 2;
    case 2:
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) step = lbl_805726D0;
        else step = gSlgRoot->f50;
        arg0->f38_f += step;
        if (arg0->f38_f > lbl_805726D8) {
            if (lbl_8056FF6C == 0) gSlgFlag->f24C = 1;
            SlgUnit_RestoreMotion((s32)arg0->f2C_a->f46C);
            arg0->f4 |= 0x8000000;
            arg0->f34 = 0xB;
        }
        break;
    case 3:
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x45);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f8<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)entry->f0;
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        if (resource == 0) break;
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x45);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f8<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)entry->f0;
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        eff = (S801B3040 *)resource->f4;
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x45);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f8<=1) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)&entry->f0[1];
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        /* case 3 keeps the animation id in eff and the second effect in animation (the original
           variable roles: they give the allocator the target's numbering) */
        effect2 = (void*)resource->f4;
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x45);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f9<=0) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=(T_fn_80108E04_entry_f4 *)&entry->f4->f0;
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        res = (T_fn_80108E04_res *)(s32)SlgUnit_CreateAbkFromDesc(arg0->f2C, (s32)resource, 0x2710, 1);
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x45);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f9<=1) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=&entry->f4[1];
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        animation = (s32)SlgUnit_CreateAbkFromDesc(arg0->f2C, (s32)resource, 0x2710, 0);
owner=arg0->f2C_a;
if(!owner->f21C) resource=(T_fn_80108E04_entry_f4 *)NULL;
else {
index=SlgUnit_RemapResId(owner,0x45);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry) {
if(entry->f9<=2) resource=(T_fn_80108E04_entry_f4 *)NULL;
else resource=&entry->f4[2];
}else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
        eff3 = (void*)SlgUnit_CreateAbkFromDesc(arg0->f2C, (s32)resource, 0x2710, 0);
        if (eff == 0 || effect2 == 0 || (s32)res == 0 || animation == 0 || eff3 == 0) break;
        o = (SlgUnitSys *)(arg0->f2C_a->f46C);
        arg0->fE0 = o->fBC;
        y=o->fC0; arg0->fE4 = y;
        z=o->fC4; arg0->fE8 = z;
        arg0->fEC = o->fC8;
        o = (SlgUnitSys *)(arg0->f2C_a->f46C);
        o->fBC = lbl_805726D0;
        o->fC0 = y;
        o->fC4 = z;
        o->fC8 = lbl_805726DC;
        o->fA4_u |= 0x2000000;
        o->fB0_u |= 0x40;
SlgUnit_SetMotion(arg0->f2C_a->f46C,(s32)eff);
sub=arg0->f2C_a->f46C;
SlgUnit_UpdateTransform(sub);
IzMtx_CopyRotY(sub->f150,sub->f150,0x4000);
SlgUnit_SetMotion(object.p,(s32)effect2);
SlgUnit_DeleteAbk(((s32)arg0->f2C),0x2B5C);
IzMtx_Identity(work.mtx);
x=arg0->f2C_a->f46C->fBC;
*(s32*)&work.v2.x=0;*(s32*)&work.v2.y=0;*(s32*)&work.v2.z=0;*(s32*)&work.v2.w=0;
work.v2.x=x;
IzMtx_CopyTranslate(work.mtx,work.mtx,&work.v2);
IzMtx_Copy(res->f114,work.mtx);
res->fE8|=2;
SlgUnitAbk_AttachToUnit((void*)animation,arg0->f2C_a->f46C->f90,-1);
SlgUnitAbk_AttachToUnit(eff3,object.p->f90,-1);
if(arg0->fF0)fn_801B4074(((s32)arg0->f2C),0x2710,0x4CE,1);
if(arg0->fF4)fn_801B4074(((s32)arg0->f2C),0x2710,0x4D8,1);
if(arg0->fF8)fn_801B4074(((s32)arg0->f2C),0x2710,0x4E2,1);
for(i=0,j=0,slot=r27;i<r24;slot++,i++){
if ((u32)__cntlzw(fn_801C113C(*slot)) >> 5){
p=*slot;
if(p->f94!=0x4E21){
arg0->f40[j].x=p->fBC;
arg0->f40[j].y=p->fC0;
arg0->f40[j].z=p->fC4;
arg0->f40[j].w=p->fC8;
if(++j==10)j=9;
}}}
SlgSeStop(0x40);
p=(SlgFreeCursorUnit *)arg0->f2C;
ActorVt_v44((Obj80406E20V *)p,0x19,1);
fn_801BFED8(arg0->f2C,arg0->f2C_a->f7E);
arg0->f34=4;
arg0->f38_f=lbl_805726D0;
arg0->f3C=0;

    case 4:
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)step=lbl_805726D0;
else step=gSlgRoot->f50;
arg0->f38_f+=step;
i=++arg0->f3C;
if(i==0x88)((M2C_UNK (*)(void*,s32))SlgUnit_Vibrate)(arg0->f2C,0x14);
else if(i==0x95)((M2C_UNK (*)(void*,s32))SlgUnit_Vibrate)(arg0->f2C,0x15);
else if(i==0xBB)((M2C_UNK (*)(void*,s32))SlgUnit_Vibrate)(arg0->f2C,0x16);
else if(i==0x165 && arg0->fF8){
p=(SlgFreeCursorUnit *)arg0->f2C;ActorVt_v44((Obj80406E20V *)p,0x1B,1);}
else if(i==0x16F && arg0->fF4){
p=(SlgFreeCursorUnit *)arg0->f2C;ActorVt_v44((Obj80406E20V *)p,0x1C,1);}
else if(i==0x17D && arg0->fF0){
p=(SlgFreeCursorUnit *)arg0->f2C;ActorVt_v44((Obj80406E20V *)p,0x1D,1);}
mtx=HyObject_GetNodeMatrixPtr(object.p->f1A8,0);
SlgUnit_UpdateTransform(object.p);
IzMtx_Concat(work.matrix2,object.p->f150,mtx);
IzMtx_GetTrans(work.matrix3,work.matrix2);
for(i=0,j=0;i<r24;r27++,i++){
if ((u32)__cntlzw(fn_801C113C(*r27)) >> 5){
p=*r27;
if(p->f94!=0x4E21){
IzVec_Add(&work.transformed.x,&arg0->f40[j].x,(s32)work.matrix3);
p=*r27;
p->fBC=work.transformed.x;
p->fC0=work.transformed.y;
p->fC4=work.transformed.z;
p->fC8=work.transformed.w;
p->fA4|=0x2000000;
p->fB0|=0x40;
if(++j==10)j=9;
}}}
if(!(arg0->f38_f>lbl_805726E0))break;
if(!lbl_8056FF6C)gSlgFlag->f248=0;
if(!lbl_8056FF6C)gSlgFlag->f24C=2;
p=arg0->f2C_a->f46C;
p->fBC=arg0->fE0;
p->fC0=arg0->fE4;
p->fC4=arg0->fE8;
p->fC8=arg0->fEC;
p->fA4|=0x2000000;
p->fB0|=0x40;
SlgUnit_RestoreMotion((s32)arg0->f2C_a->f46C);
SlgUnit_RestoreMotion((s32)object.p);
object.p->fB0|=4;
object.p->fAC&=~0x200;
arg0->f38_f=lbl_805726D0;
if(arg0->fF0){
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,1,0);
o=(SlgUnitSys *)(gSlgMain?gSlgMain->f88:NULL);
SlgUnitSys_LoadUnitStatic(o,p->f90,4,0);
}
owner=arg0->f2C_a;
if(!owner->f21C)resource=(T_fn_80108E04_entry_f4 *)NULL;
else{
index=SlgUnit_RemapResId(owner,0x43);
data=owner->f21C;
if(index>=data->f18->f8)entry=(T_fn_80108E04_entry *)NULL;
else entry=(T_fn_80108E04_entry *)&data->f1C[index];
if(entry){if(!entry->f9)resource=(T_fn_80108E04_entry_f4 *)NULL;else resource=entry->f4;}
else resource=(T_fn_80108E04_entry_f4 *)NULL;
}
eff=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f2C,(s32)resource,0x2B5C,1);
if(eff)SlgUnitAbk_AttachToUnit(eff,arg0->f2C_a->f46C->f90,-1);
arg0->f34=5;
break;
    case 5:
        p = gSlgMain ? gSlgMain->f88 : 0;
        if (!SlgUnitSys_IsUnitStaticLoaded(p)) break;
        if (arg0->fF4) {
            p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,3,0);
            o=(SlgUnitSys *)(gSlgMain ? gSlgMain->f88:NULL);
            SlgUnitSys_LoadUnitStatic(o,p->f90,4,0);
        }
        arg0->f34=6;
        break;
    case 6:
        p = gSlgMain ? gSlgMain->f88 : 0;
        if (!SlgUnitSys_IsUnitStaticLoaded(p)) break;
        if (arg0->fF8) {
            p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,6,0);
            o=(SlgUnitSys *)(gSlgMain ? gSlgMain->f88:NULL);
            SlgUnitSys_LoadUnitStatic(o,p->f90,4,0);
        }
        arg0->f34=7;
        break;
    case 7:
p = gSlgMain ? gSlgMain->f88 : 0;
if(!SlgUnitSys_IsUnitStaticLoaded(p))break;
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,1,0);
if(p && arg0->fF0){
work.offset.x=lbl_805726E4;work.offset.y=lbl_805726E8;work.offset.z=lbl_805726EC;work.offset.w=lbl_805726DC;
o=(SlgUnitSys *)(gSlgMain?gSlgMain->f80:NULL);
o=(SlgUnitSys *)SlgMapSys_GetFieldGrid(o,4);
#ifdef TARGET_PC
((s32 (*)(void*,void*,void*,void*,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(o,&work.position,&p->f238_p->f294,&work.offset,0,2,0,0,0,0,lbl_805726F0); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))SlgGrid_FindFreePos)(o,&work.position,&p->f238_p->f294,&work.offset,0,2,lbl_805726F0);
#endif
work.position.x+=lbl_805726F4;
p->fBC=work.position.x;
p->fC0=work.position.y;
p->fC4=work.position.z;
p->fC8=work.position.w;
ResetPlacement80108E04(p);
}
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,3,0);
if(p && arg0->fF4){
work.offset.x=lbl_805726F8;work.offset.y=lbl_805726FC;work.offset.z=lbl_80572700;work.offset.w=lbl_805726DC;
o=(SlgUnitSys *)(gSlgMain?gSlgMain->f80:NULL);
o=(SlgUnitSys *)SlgMapSys_GetFieldGrid(o,4);
#ifdef TARGET_PC
((s32 (*)(void*,void*,void*,void*,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(o,&work.position,&p->f238_p->f294,&work.offset,0,2,0,0,0,0,lbl_805726F0); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))SlgGrid_FindFreePos)(o,&work.position,&p->f238_p->f294,&work.offset,0,2,lbl_805726F0);
#endif
work.position.x+=lbl_805726F4;
p->fBC=work.position.x;
p->fC0=work.position.y;
p->fC4=work.position.z;
p->fC8=work.position.w;
ResetPlacement80108E04(p);
}
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,6,0);
if(p && arg0->fF8){
work.offset.x=lbl_80572704;work.offset.y=lbl_80572708;work.offset.z=lbl_8057270C;work.offset.w=lbl_805726DC;
o=(SlgUnitSys *)(gSlgMain?gSlgMain->f80:NULL);
o=(SlgUnitSys *)SlgMapSys_GetFieldGrid(o,4);
#ifdef TARGET_PC
((s32 (*)(void*,void*,void*,void*,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(o,&work.position,&p->f238_p->f294,&work.offset,0,2,0,0,0,0,lbl_805726F0); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))SlgGrid_FindFreePos)(o,&work.position,&p->f238_p->f294,&work.offset,0,2,lbl_805726F0);
#endif
work.position.x+=lbl_805726F4;
p->fBC=work.position.x;
p->fC0=work.position.y;
p->fC4=work.position.z;
p->fC8=work.position.w;
ResetPlacement80108E04(p);
}
arg0->f3C=0;
arg0->f34=8;
break;
    case 8:
        effect2=gSlgMain ? gSlgMain->f88:NULL;
        res2=0;
        if(!effect2) break;
        for(i=0;i<r24;r27++,i++){
            p=*r27;
            res=0;
            if(SlgGetCharCategory(p->f94)==1 || SlgGetCharCategory(p->f94)==2)res=(T_fn_80108E04_res *)1;
            if(res){
                p=*r27;
                if(p->f454==3){
                    SlgUnitSys_AddKill((s32)effect2,arg0->f2C_a->f90,p->f90,lbl_805726D0);
                    p->fA4|=0x8000;
                    res2=1;
                }
            }
        }
        if(res2){
            NotifyV14((VtNotifier *)&arg0->f14, 14);
            arg0->f34=9;
        }else arg0->f34=10;
        break;
    case 9:
        if(gSlgWork->f10==2) break;
        arg0->f34=10;

    case 10:
        ++arg0->f3C;
if(arg0->fF0 && arg0->f3C>10) {
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,1,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(arg0->fF4 && (u32)(arg0->f3C-6)<=18) {
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,3,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(arg0->fF8 && arg0->f3C<20) {
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,6,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(arg0->f3C>30){
if(arg0->fF0){
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,1,0);
if(p){SlgUnit_SavePosition((s32)p);fn_801CAC58(p);}}
if(arg0->fF4){
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,3,0);
if(p){SlgUnit_SavePosition((s32)p);fn_801CAC58(p);}}
if(arg0->fF8){
p=(SlgFreeCursorUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,6,0);
if(p){SlgUnit_SavePosition((s32)p);fn_801CAC58(p);}}
arg0->f34=11;
arg0->f4|=0x8000000;
}
break;
    }
}

s32 SlgUnitKusakageTailThinker_GetThinkCost(s32 arg0, s32 arg1) {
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

s32 SlgUnitKusakageTailThinker_IsThinkEnabled(SlgUnitKusakageTailThinker *arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

s32 SlgUnitKusakageTailThinker_CreateThink(SlgUnitKusakageTailThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    s32 SlgThinkKusakageTail_ctor(SlgThinkKusakageTail *arg0, void *arg1, s32 arg2);
    SlgThinkKusakageTail *temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkKusakageTail *)(GnkNew(0xFC));
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = arg0->f34;
            }
            temp_r3 = (SlgThinkKusakageTail *)(SlgThinkKusakageTail_ctor(temp_r3, var_r4, arg0->f4C));
        }
        return (s32)temp_r3;
    }
    return 0;
}

M2C_UNK SlgUnitKusakageTail_dtor(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitKusakageTailStateDestroy_dtor(void *arg0, s32 arg1) {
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

void *SlgUnitKusakageTailThinker_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    SlgUnitStateBase *self = (SlgUnitStateBase *)arg0;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitKusakageTail_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageTail_dtor(void *, s32);
    SlgUnitKusakageTail_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitKusakageTailStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageTailStateDestroy_dtor(void *, s32);
    SlgUnitKusakageTailStateDestroy_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgThinkKusakageTail_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkKusakageTail_dtor(SlgThinkKusakageTail *arg0, s32 arg1);
    SlgThinkKusakageTail_dtor((SlgThinkKusakageTail *)(arg0 - offsetof(IzBase, f14)), arg1);
}

void SlgUnitKusakageTailThinker_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitKusakageTailThinker_dtor((SlgUnitKusakageTailThinker *)(arg0 - offsetof(SlgUnitKusakageTailThinker, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitTn1Te_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTn1Te_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitTn1Te_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitTn1Te_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitTn1Te_ctor(void *arg0);

M2C_UNK SlgUnit_SlotB0(void *);

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* dm2-tail-begin */
/* .data tail 0x803FB504-0x803FB6C8 (this unit's vtables) */

extern void SlgUnitStateDestroy_Kill();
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
void *SlgUnitKusakageTailThinker_vtbl[23] = {
    0, 0, &SlgUnitKusakageTailThinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitKusakageTailThinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitKusakageTailThinker_CreateThink,
    &SlgUnitKusakageTailThinker_IsThinkEnabled, &SlgUnitKusakageTailThinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};  /* 0x803FB504 size 0x5C */
void *SlgThinkKusakageTail_vtbl[11] = {
    0, 0, &SlgThinkKusakageTail_dtor, 0,
    0, &SlgThinkKusakageTail_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkKusakageTail_Phase2, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};  /* 0x803FB560 size 0x2C */
void *SlgUnitKusakageTailStateDestroy_vtbl[21] = {
    0, 0, &SlgUnitKusakageTailStateDestroy_dtor, &SlgUnitStateDestroy_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitKusakageTailStateDestroy_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDestroy_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateDestroy_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateDestroy_Kill, 0, 0,
    &SlgUnitKusakageTailStateDestroy_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDestroy_Slot4C,
    &SlgUnitStateBase_CanChangeState
};  /* 0x803FB58C size 0x54 */
void *SlgUnitKusakageTail_vtbl[58] = {
    0, 0, &SlgUnitKusakageTail_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &IzTask_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgUnitKusakageTail_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitKusakageTail_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitKusakageTail_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};  /* 0x803FB5E0 size 0xE8 */
/* dm2-tail-end */

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805726D0 = 0.0f;  /* 0x805726D0 */
extern const f32 lbl_805726D4 = 90.0f;  /* 0x805726D4 */
extern const f32 lbl_805726D8 = 80.0f;  /* 0x805726D8 */
extern const f32 lbl_805726DC = 1.0f;  /* 0x805726DC */
extern const f32 lbl_805726E0 = 420.0f;  /* 0x805726E0 */
extern const f32 lbl_805726E4 = 267.0f;  /* 0x805726E4 */
extern const f32 lbl_805726E8 = 251.0f;  /* 0x805726E8 */
extern const f32 lbl_805726EC = -265.0f;  /* 0x805726EC */
extern const f32 lbl_805726F0 = 1.10000002f;  /* 0x805726F0 */
extern const f32 lbl_805726F4 = 300.0f;  /* 0x805726F4 */
extern const f32 lbl_805726F8 = 457.0f;  /* 0x805726F8 */
extern const f32 lbl_805726FC = 154.0f;  /* 0x805726FC */
extern const f32 lbl_80572700 = -266.0f;  /* 0x80572700 */
extern const f32 lbl_80572704 = 366.0f;  /* 0x80572704 */
extern const f32 lbl_80572708 = 99.0f;  /* 0x80572708 */
extern const f32 lbl_8057270C = -250.0f;  /* 0x8057270C */
extern const f32 lbl_80572710 = -15.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const Str803BC9E8 SlgThinkKusakageTail_strings = {
    "[SLG][Think] Start Kusakage Tail.",
    "[SLG][Think] End Kusakage Tail."
};

} /* extern "C" */
