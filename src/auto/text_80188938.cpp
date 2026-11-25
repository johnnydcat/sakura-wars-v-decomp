/* Functions from 0x80188938 to 0x80189FE0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFile.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitSys.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
#include "cls/S8019C7D0.h"
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef Obj80406E20_f3D4_rot T_Actor_SetRotFrom_src;
typedef Obj80406E20_f3D4_pos T_Actor_SetPosFrom_src;
typedef struct T_fn_80189F14_e T_fn_80189F14_e;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    u32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    struct T_lbl_8056FFBC_f64 *f64;
    u8 p68[0x1C0];
    u8 f228[0x18C];
    u32 f3B4;
} T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f50 {
    u8 p0[0x20];
    struct T80189340_a_elem *f20;
    u8 p24[0x1D0];
    s32 f1F4;
} T_lbl_8056FFBC_f50;
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_fn_80189F14_e_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3BC]; \
    u32 f454;
struct T_fn_80189F14_e { T_fn_80189F14_e_MEMBERS };

typedef void Ret801C8D28;
typedef void Ret801C3E70;

void SlgUnitSys_SetActive(void *, s32, s32);

void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern S8019C7D0 *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

void *ScrSystem_Get(void);

s32 SlgUnit_IsAbkFinished(const void *, s32);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

M2C_UNK IzTask_Phase1Pre();
#ifdef TARGET_PC
void fn_801BFC14(void *);
#else
void fn_801BFC14(s32);
#endif

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);

void SlgUnit_ReleaseAreaMoveRes(void *);
void SlgUnit_RestartAbk(void *, s32);

s32 SlgPadSys_IsInputEnabled(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

M2C_UNK SlgUnitStateBase_Kill(void *);
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);

s32 SlgGetBattleIndex(void *);

static inline void Actor_fn_801B3A84(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

s32 SlgUnit_GetAreaEntry(void *);

Ret801C8D28 SlgUnit_UpdateTransform(void *);

void SlgUnit_Vibrate(void *,s32);
void SlgUnit_SavePosition(void *);


static inline void Actor_v44(Obj80406E20V *p, s32 a, s32 b, s32 c) { p->m801BE074(a, b, c); }

static inline void Actor_SetRotFrom(SlgUnit *actor, T_Actor_SetRotFrom_src *src) { T_Actor_SetRotFrom_src *srcT = src;
    actor->fBC = srcT->f0;
    actor->fC0 = srcT->f4;
    actor->fC4 = srcT->f8;
    actor->fC8 = srcT->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(SlgUnit *actor, T_Actor_SetPosFrom_src *src) { T_Actor_SetPosFrom_src *srcT = src;
    actor->fEC = srcT->f0;
    actor->fF0 = srcT->f4;
    actor->fF4 = srcT->f8;
    actor->fF8 = srcT->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
} 

void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

typedef struct const_void_80188938 {
    u8 p0[0xAC];
    const s32 fAC;
} const_void_80188938;
static inline s32 ActorHasFlag10(const_void_80188938 *arg0) {
    return arg0->fAC & 0x10;
}

M2C_UNK IzMtx_Copy(void *, s32);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

struct TrackObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_TrackObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_TrackObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
    void v01() { return SWV_VFN(swv_vt_TrackObj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_TrackObj, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_TrackObj, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_TrackObj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_TrackObj, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_TrackObj, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
#endif
};

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre(s32);

#ifdef TARGET_PC
void *SlgUnitStateAreaMove_ctor(SlgUnitStateAreaMove *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateBase_ctor */
#else
void *SlgUnitStateAreaMove_ctor(SlgUnitStateAreaMove *arg0) {
#endif
    extern void *SlgUnitStateAreaMove_vtbl[];
    M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
    void *ScrSystem_Get(void);
    s32 SlgUnit_LoadAreaMoveRes(void *);
    void SlgUnit_RestartAbk(void *, s32);
    SlgUnit *obj;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, (s32)arg1, arg2, arg3, arg4);
#else
    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
    arg0->f10 = SlgUnitStateAreaMove_vtbl;
    arg0->f34 = &SlgUnitStateAreaMove_vtbl[14];
    arg0->f0 = 0x41455241;
    arg0->f60 = 0;
    obj = arg0->f4C;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f70 = 0;
    arg0->f78 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    obj->fA4 |= 0x20;
    obj = (SlgUnit *)ScrSystem_Get();
    obj->f18 |= 0x0EF08000;
    if (isUnset(arg0->f4C->f94)) {
        SlgUnit_RestartAbk(arg0->f4C, 0x29CC);
    }
    if ((s32)arg0->f4C->fAC & 0x20) {
        SlgUnit_LoadAreaMoveRes(arg0->f4C);
    }
    return arg0;
}

void SlgUnitStateAreaMove_Kill(SlgUnitStateAreaMove *arg0) {
    void SlgUnitStateAreaMove_ReleaseResource(SlgUnitStateAreaMove *);
    void *ScrSystem_Get(void);
    M2C_UNK SlgUnitStateBase_Kill(void *);
    R_fn_800A6B60 *obj;

    SlgUnitStateAreaMove_ReleaseResource(arg0);
    obj = (R_fn_800A6B60 *)ScrSystem_Get();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateAreaMove_ReleaseResource(SlgUnitStateAreaMove *arg0) {
    GnkTaskV *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(arg0->f4C, 0x39);
    Actor_fn_801B3A84(arg0->f4C, 0x3B);
    Actor_fn_801B3A84(arg0->f4C, 0x3A);
    Actor_fn_801B3A84(arg0->f4C, 0x3C);
    GnuMdlInfo_DetachGro3(arg0->f4C->f21C, 8);
    GnuMdlInfo_DetachData(arg0->f4C->f21C, 8);
    owned = (GnkTaskV *)(arg0->f4C)->f228;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f4C->f228 = (s32)NULL;
    }
    owned4 = (DelObj4 *)(arg0->f4C)->f234;
    if (owned4 != NULL) {
        SWV_VDELETE(owned4);
        arg0->f4C->f234 = (s32)NULL;
    }
    SlgUnit_RestartAbk(arg0->f4C, 0x29CC);
    SlgUnit_ReleaseAreaMoveRes(arg0->f4C);
}

void SlgUnitStateAreaMove_Slot4C(SlgUnitStateAreaMove *arg0) {
void fn_801C04AC(void*,s32,s32);
Obj80406E20V *p;
s32 zero;
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x17);
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x18);
if(!arg0->f80) {
if(!arg0->f88) arg0->f4C->fAC&=~0x20;
p=(Obj80406E20V *)arg0->f4C;
if(p->f3B4==1 && !p->m801A8368(0,0)) fn_801C04AC(arg0->f4C,0,1);
arg0->f4C->f3D4 = 0;
p=(Obj80406E20V *)arg0->f4C;
if(ActorHasFlag10((const_void_80188938 *)p)) {
p->fAC&=~0x10;
((Obj80406E20V *)arg0->f4C)->m8019A3D0(14);
}
}
zero=isUnset(arg0->f4C->f94);
if(zero) SlgUnit_RestartAbk(arg0->f4C,0x29CC);
}

#ifdef TARGET_PC
s32 SlgUnit_IsAreaMoveResLoaded(void *);
#else
s32 SlgUnit_IsAreaMoveResLoaded();
#endif
void SlgUnitStateAreaMove_Phase1Pre(SlgUnitStateAreaMove *arg0) {
    s32 SlgUnit_GetAreaEntry(void *);
    void SlgUnitStateAreaMove_LoadResource(SlgUnitStateAreaMove *);
    void fn_80189900(SlgUnitStateAreaMove *);
    void fn_80189BD0(SlgUnitStateAreaMove *);
    void fn_80189C38(SlgUnitStateAreaMove *);
    void fn_80189EBC(SlgUnitStateAreaMove *);
    s32 SlgPadSys_IsInputEnabled();
#ifdef TARGET_PC
    s32 SlgUnit_IsAbkFinished(const void *, s32);
#else
    s32 SlgUnit_IsAbkFinished(void *, s32);
#endif
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    void SlgUnit_SetSeVolume(void *, s32, f32, f32);
    void SlgUnitStateBase_RequestState(void *, s32, s32, s32, s32, f32);
    void fn_801BE6E0(void *);
    void fn_801BE980(void *);
    void fn_801BFC14(void *);
    void fn_801C2F74(void *);
    void SlgUnitSys_SetActive(void *, s32, s32);
    Ret801C3E70 fn_801C3E70(void *);
    s32 SlgUnitSys_IsUnitStaticLoaded(void *);
    void fn_801CAC58(void *);
    void SlgUnit_SavePosition(void *);
    void SlgFade_Start(s32, s32, f32);
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern S8019C7D0 *gSlgMain;
    extern T_lbl_80570010 *gSlgUnitSys;
    extern const f32 lbl_80573320;
    extern const f32 lbl_80573324;
    extern const f32 lbl_80573328;
    extern const f32 lbl_8057332C;
    extern const f32 lbl_80573330;
    extern s32 lbl_805738F8;
    SlgUnitSys *r3;
    void *r31;
    s32 r0;

    IzTask_Phase1Pre();
    if (!(arg0->f48 & 3)) {
        switch (arg0->f60) {
        case 0:
            if (arg0->f4C->f3D4 == 0) {
#ifdef TARGET_PC
                arg0->f4C->f3D4 = SlgUnit_GetAreaEntry(arg0->f4C); /* PC: r3 = arg0->f4C per asm */
#else
                arg0->f4C->f3D4 = ((M2C_UNK (*)(void))SlgUnit_GetAreaEntry)();
#endif
                if (arg0->f4C->f3D4 == 0) {
                    SlgUnitStateBase_RequestState(arg0, 5, 0, 0, 0, lbl_80573320);
                    return;
                }
            }
#ifdef TARGET_PC
            if (SlgUnit_IsAreaMoveResLoaded(arg0->f4C) != 0) { /* PC: r3 = arg0->f4C per asm (both paths reload it) */
#else
            if (SlgUnit_IsAreaMoveResLoaded() != 0) {
#endif
                SlgUnitStateAreaMove_LoadResource(arg0);
                r3 = (SlgUnitSys *)arg0->f4C;
                if (r3->fAC_u & 0x20) {
                    arg0->f60 = 3;
                    return;
                }
                arg0->f60 = arg0->f60 + 1;
            } else break;
            /* fall through */
        case 1:
            fn_80189900(arg0);
            arg0->f60 = arg0->f60 + 1;
            /* fall through */
        case 2:
            if (arg0->f84 == 0 && !(arg0->f48 & 0x11) &&
                arg0->f64 == 1) {
                r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
                if (r3->f64 >= lbl_80573324) {
                    SlgUnit_SetSeVolume(arg0->f4C, 0x17, lbl_80573320, lbl_80573328);
                    arg0->f84 = 1;
                }
            }
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                r0 = 0;
            } else r0 = (gSlgPadSys->f80 & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189BD0(arg0);
                SlgUnit_SetSeVolume(arg0->f4C, 0x17, lbl_80573320, lbl_80573328);
                if (arg0->f64 == 0) {
                    r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
                    r3->f64 = lbl_8057332C;
                } else {
                    r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
                    r3->f64 = lbl_80573330;
                }
                if (arg0->f88 != 0) {
                    fn_801BE6E0(arg0->f4C);
                    arg0->f60 = 5;
                    return;
                }
                if (arg0->f80 != 0) {
                    arg0->f60 = 5;
                    return;
                }
                if (arg0->f64 != arg0->f68) {
                    SlgFade_Start(lbl_805738F8, 1, lbl_80573320);
                    arg0->f60 = 6;
                    return;
                }
                SlgFade_Start(lbl_805738F8, 1, lbl_80573320);
                arg0->f60 = 3;
                return;
            }
            if (SlgUnit_IsAbkFinished(arg0->f4C, arg0->f6C) != 0) {
                fn_80189BD0(arg0);
                if (arg0->f88 != 0) {
                    fn_801BE6E0(arg0->f4C);
                    arg0->f60 = 5;
                    return;
                }
                if (arg0->f80 != 0) {
                    arg0->f60 = 5;
                    return;
                }
                SlgFade_Start(lbl_805738F8, 1, lbl_80573320);
                if (arg0->f64 == arg0->f68) {
                    arg0->f60 = 3;
                    return;
                }
                arg0->f60 = 6;
                return;
            }
            break;
        case 3:
            if (arg0->f78 >= 0) {
                if (arg0->f64 == 0) {
                    r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
                    if (r3->f64 < lbl_8057332C) break;
                    goto advance3;
                } else {
                    r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
                    if (r3->f64 < lbl_80573330) break;
                }
            }
advance3:
            fn_80189C38(arg0);
            arg0->f60 = arg0->f60 + 1;
            /* fall through */
        case 4:
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                r0 = 0;
            } else r0 = (gSlgPadSys->f80 & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189EBC(arg0);
                arg0->f60 = 5;
                return;
            }
            if (SlgUnit_IsAbkFinished(arg0->f4C, arg0->f74) != 0) {
                fn_80189EBC(arg0);
                arg0->f60 = arg0->f60 + 1;
            } else break;
            /* fall through */
        case 5:
            r31 = gSlgMain != 0 ? gSlgMain->f88 : 0;
            if (arg0->f80 == 0 && arg0->f88 == 0) {
                r3 = (SlgUnitSys *)arg0->f4C;
                r3->fBC = r3->f474;
                r3->fC0 = r3->f478;
                r3->fC4 = r3->f47C;
                r3->fC8 = r3->f480;
                r3->fA4_u |= 0x02000000;
                r3->fB0_u |= 0x40;
                r3 = (SlgUnitSys *)arg0->f4C;
                r3->fEC = r3->f484;
                r3->fF0 = r3->f488;
                r3->fF4 = r3->f48C;
                r3->fF8 = r3->f490;
                r3->fA4_u |= 0x02000000;
                r3->fB0_u |= 0x40;
                fn_801CAC58(arg0->f4C);
                SlgUnit_SavePosition(arg0->f4C);
            }
            fn_801C3E70(r31);
            ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x4A);
            if (gSlgUnitSys != 0) gSlgUnitSys->f58 &= ~2;
            SlgUnit_DeleteAbk((s32) arg0->f4C, arg0->f6C);
            SlgUnit_DeleteAbk((s32) arg0->f4C, arg0->f74);
            if (arg0->f80 != 0) {
                r3 = (SlgUnitSys *)arg0->f4C;
                r3->fAC_u |= 0x10;
                r3 = (SlgUnitSys *)arg0->f4C;
                r3->fAC_u |= 0x20;
                if (gSlgUnitSys != 0) gSlgUnitSys->f58 |= 8;
                fn_801BE980(arg0->f4C);
                fn_801C2F74(r31);
                r3 = (SlgUnitSys *)arg0->f80;
                SlgUnitSys_SetActive(r31, ((s32)r3->f90), 0);
            } else if ((void *)arg0->f80 == 0 && (arg0->f4C->fAC & 0x10)) {
                SlgUnitStateBase_RequestState(arg0, 6, 0, 0, 0, lbl_80573320);
            } else if (arg0->f88 != 0) {
                SlgUnitStateBase_RequestState(arg0, 5, 0, 0, 0, lbl_80573320);
            } else {
                fn_801BFC14(arg0->f4C);
            }
            break;
        case 6:
            r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
            if (SlgUnitSys_IsUnitStaticLoaded(r3) != 0 && SlgUnit_IsAbkFinished(arg0->f4C, arg0->f6C) != 0) {
                r3 = (SlgUnitSys *)(gSlgMain != 0 ? gSlgMain->f88 : 0);
                r3->f4 &= 0xFFFFFFFB;
            }
            break;
        }
    }
}

void SlgUnitStateAreaMove_Phase3Pre(s32 arg0) {
    SlgUnitStateBase_Phase3Pre(arg0);
    if (arg0) return;
}

void SlgUnitStateAreaMove_Phase4Pre(void *arg0) {
 SlgUnitStateBase_Phase4Pre(arg0);
 if (arg0) return;
}

void SlgUnitStateAreaMove_LoadResource(SlgUnitStateAreaMove *arg0);
typedef struct T80189340_a_elem {
    s32 f0;
    u8 p4[0x178];
} T80189340_a_elem;
void SlgUnitStateAreaMove_LoadResource(SlgUnitStateAreaMove *arg0) {
    s32 fn_801C113C(void *);
    s32 SlgGetBattleIndex(void *);
    void *SlgUnitStateAreaMove_FindUnit(SlgUnitStateAreaMove *, s32, u32, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void SlgUnit_SavePosition(void *);
    s32 GnuGro3_IsReady(s32);
    s32 AbkData_IsResourceReady(s32, s32, s32);
    void OSSleepTicks(s64);
    void *GnkNew(s32);
    void *GnuGro3_ctor(void *, void *, void *);
    s32 AbkNew(s32);
    void *AbkData_ctor(void *, void *);
    M2C_UNK AbkLoadResource(s32, s32, s32);
    void GnuMdlInfo_AttachGro3(void *, s32, void *);
    void GnuMdlInfo_AttachData(void *, s32, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_80570010 *gSlgUnitSys;
    void *a;
    void *p;
void *q;
    void *handle;
    T80189340_a_elem *table;
    s32 v;
    s32 r0;
    s32 r4v;

    arg0->f64 = fn_801C113C(arg0->f4C);
    table = gSlgWork->f50->f20;
    arg0->f68 = table[(arg0->f4C)->f3D4_p->f84].f0 != 0;
    handle = (void *)arg0->f4C->f4BC->f3C;
    p = GnkNew(0x7C);
    if (p != 0) {
        p = GnuGro3_ctor(p, GnuChunk_GetChild(handle, 0), GnuChunk_GetChild(handle, 2));
    }
    arg0->f4C->f228 = (s32)p;
    while (GnuGro3_IsReady(arg0->f4C->f228) == 0) {
        OSSleepTicks((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    q = (void *) AbkNew(0x3C);
    if (q != 0) {
        q = AbkData_ctor(q, GnuChunk_GetChild(handle, 1));
    }
    arg0->f4C->f234 = (s32)q;
    AbkLoadResource(arg0->f4C->f234, (s32) GnuChunk_GetChild(handle, 3), 0);
    while (AbkData_IsResourceReady(arg0->f4C->f234, (s32) GnuChunk_GetChild(handle, 1), 0) == 0) {
        OSSleepTicks((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    GnuMdlInfo_AttachGro3(arg0->f4C->f21C, 8, (void *)(arg0->f4C)->f228);
    GnuMdlInfo_AttachData(arg0->f4C->f21C, 8, (void *)(arg0->f4C)->f234);
    if ((arg0->f4C->fAC & 0x20) == 0) {
        if (gSlgWork->f50 == 0) {
            v = 0;
        } else {
            v = gSlgWork->f50->f1F4;
        }
        arg0->f4C->fA0 += v;
        fn_801BFED8(arg0->f4C, 0);
    }
    SlgUnit_SavePosition(arg0->f4C);
    if (gSlgUnitSys != 0) {
        gSlgUnitSys->f58 |= 2;
    }
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x49);
    v = SlgGetBattleIndex((u8 *)&arg0->f34);
    r0 = (arg0->f4C)->f3D4_p->f80;
    r4v = (arg0->f4C)->f3D4_p->f84;
    if (v == 4) {
        if (r0 == 3 && r4v == 4) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 4 && r4v == 3) {
            arg0->f70 = -1;
        }
    } else if (v == 8) {
        if (r0 == 0 && r4v == 1) {
            arg0->f70 = 0;
        } else if (r0 == 1 && r4v == 0) {
            arg0->f78 = 0;
        }
    } else if (v == 18) {
        if (r0 == 0 && r4v == 2) {
            arg0->f70 = -1;
        } else if (r0 == 1 && r4v == 2) {
            arg0->f70 = -1;
        } else if (r0 == 2 && r4v == 0) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 2 && r4v == 1) {
            arg0->f70 = 2;
            arg0->f78 = -1;
        } else if (r0 == 3 && r4v == 0) {
            arg0->f70 = -1;
        } else if (r0 == 3 && r4v == 1) {
            arg0->f70 = -1;
        }
        if (r4v == 3) {
            arg0->f88 = 1;
        }
    } else if (v == 24) {
        if (r0 == 0 && r4v == 1) {
            arg0->f78 = -1;
        } else if (r0 == 1 && r4v == 0) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 1 && r4v == 2) {
            arg0->f78 = -1;
        } else if (r0 == 2 && r4v == 1) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        }
    }
    if ((arg0->f4C->fAC & 0x20) == 0 && v == 6) {
        if ((r0 == 0 && r4v == 1) || (r0 == 1 && r4v == 0)) {
            arg0->f80 = (s32) SlgUnitStateAreaMove_FindUnit(arg0, 0x2718, 3, 0);
        } else if ((r0 == 1 && r4v == 5) || (r0 == 5 && r4v == 1)) {
            arg0->f80 = (s32) SlgUnitStateAreaMove_FindUnit(arg0, 0x2718, 4, 0);
        } else if ((r0 == 2 && r4v == 3) || (r0 == 3 && r4v == 2)) {
            arg0->f80 = (s32) SlgUnitStateAreaMove_FindUnit(arg0, 0x2718, 0, 0);
        } else if ((r0 == 3 && r4v == 4) || (r0 == 4 && r4v == 3)) {
            arg0->f80 = (s32) SlgUnitStateAreaMove_FindUnit(arg0, 0x2718, 1, 0);
        } else if (gSlgFlag->f240 == 0) {
            if ((r0 == 0 && r4v == 2) || (r0 == 2 && r4v == 0) ) {
                arg0->f80 = (s32) SlgUnitStateAreaMove_FindUnit(arg0, 0xBBC, 5, 0);
            } else if ((r0 == 1 && r4v == 3) || (r0 == 3 && r4v == 1)) {
arg0->f80=(s32)SlgUnitStateAreaMove_FindUnit(arg0,0xBBC,5,0);
}
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80189900(SlgUnitStateAreaMove *arg0) {
void *SlgUnit_AddAbk(void*,s32,s32,s32,s32);
M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
void fn_801B4074(void*,s32,s32,s32);
void SlgFade_Start(s32,s32,f32);
void SlgUnitSys_LoadUnitStatic(void*,s32,s32,s32);
extern s32 lbl_805738F8;
extern const f32 lbl_80573320;
u8 mtx[0x30];
SlgUnit *obj; Obj80406E20_f3D4 *data; S801B3040 *created; SlgUnitSys *camera; SlgUnit *actor;
s32 kind,idx,v;
f32 value;
    Obj80406E20_f3D4 *self;
if(arg0->f70<0)SlgFade_Start(lbl_805738F8,1,lbl_80573320);
else {
if(!arg0->f88){
Actor_SetRotFrom(arg0->f4C,&(arg0->f4C)->f3D4_p->f10);
Actor_SetPosFrom(arg0->f4C,&(arg0->f4C)->f3D4_p->f40);
}
if(!arg0->f64){arg0->f6C=0x39;kind=0x12;}
else {arg0->f6C=0x3B;kind=0x14;}
created=(S801B3040 *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,kind,arg0->f6C,1);
if(created){
idx=(arg0->f4C)->f3D4_p->f88;
if(idx>=0)((TrackObj*)&created->f14)->v03(idx,1);
created->f110 = 0x2328;
obj=arg0->f4C;SlgUnit_UpdateTransform(obj);
data=(arg0->f4C)->f3D4_p;
IzMtx_CopyRotZYX((s32)mtx,(s32)obj->f150,data->f60,data->f64,data->f68);
IzMtx_Copy(created->f114,(s32)mtx);
created->fE8|=2;
}
SlgUnit_SetMdlNumber((s32)arg0->f4C,arg0->f6C,0,arg0->f70);
v=(arg0->f4C)->f3D4_p->f90;
if(v>=0)fn_801B4074(arg0->f4C,arg0->f6C,v,1);
if(!(arg0->f48&0x11))Actor_v44((Obj80406E20V *)arg0->f4C,0x17,1,-1);
if(!(arg0->f48&0x101))SlgUnit_Vibrate(arg0->f4C,0x12);
}
SlgUnit_RestartAbk(arg0->f4C,0x29CC);
if(arg0->f64!=arg0->f68 && !arg0->f88){
camera=(SlgUnitSys *)(gSlgMain?gSlgMain->f88:NULL);
actor=arg0->f4C;
    self = (Obj80406E20_f3D4 *)actor->f3D4;
SlgUnitSys_LoadUnitStatic(camera,actor->f90,self->f84,0);
camera=(SlgUnitSys *)(gSlgMain?gSlgMain->f88:NULL);
camera->f4|=4;
}
if(!(arg0->f4C->fAC&0x20)){
value=lbl_80573320;
camera=(SlgUnitSys *)(gSlgMain?gSlgMain->f88:NULL);
camera->f64=value;
}
}
#pragma global_optimizer reset
void fn_801BE14C(void *, s32, f32);
void fn_80189BD0(SlgUnitStateAreaMove *arg0) {
    extern const f32 lbl_80573334;

    fn_801BE14C(arg0->f4C, 0x17, lbl_80573334);
    if (arg0->f64 == 1) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x17);
    }
    Actor_fn_801B3A84(arg0->f4C, arg0->f6C);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80189C38(SlgUnitStateAreaMove *arg0) {
struct Sub14Vt { u8 pad[4]; 
#ifdef TARGET_PC
    void *swv_vt_Sub14Vt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Sub14Vt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Sub14Vt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Sub14Vt, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Sub14Vt, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0;
#endif
     };
void SlgMain_ChangeField(void *, s32, s32);
s32 SlgUnit_AreaMove(void *, void *);
M2C_UNK fn_801BE754(s32);
void *SlgUnit_AddAbk(void *,s32,s32,s32,s32);
M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
void fn_801B4074(void *, s32, s32, s32);
void SlgUnit_RestartAbk(void *, s32);
void SlgFade_Start(s32, s32, f32);
extern S8019C7D0 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
extern const s32 lbl_805738F0;
extern const f32 lbl_80573320;
extern const f32 lbl_80573338;
u8 mtx[0x30];
SlgUnit *obj;
Obj80406E20_f3D4 *data;
S801B3040 *created;
s32 kind;
s32 v;
s32 idx;
SlgMain_ChangeField(gSlgMain,(arg0->f4C)->f3D4_p->f84,0);
SlgUnit_AreaMove(arg0->f4C,(void *)(arg0->f4C)->f3D4);
if(arg0->f4C->fAC&0x100) fn_801BE754((s32)arg0->f4C);
else fn_801C16CC((Obj80406E20V *)arg0->f4C,(arg0->f4C)->f3D4_p->f84);
Actor_SetRotFrom(arg0->f4C,&(arg0->f4C)->f3D4_p->f20);
Actor_SetPosFrom(arg0->f4C,&(arg0->f4C)->f3D4_p->f50);
SlgUnit_SavePosition(arg0->f4C);
if(arg0->f78<0) {
SlgFade_Start(lbl_805738F0,1,lbl_80573338);
return;
}
if(arg0->f68==0) { arg0->f74=0x3A; kind=0x13; }
else { arg0->f74=0x3C; kind=0x15; }
created=(S801B3040 *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,kind,arg0->f74,1);
if(created) {
idx=(arg0->f4C)->f3D4_p->f8C;
if(idx>=0) ((Sub14Vt*)&created->f14)->v03(idx,1);
created->f110 = 0x2328;
obj=arg0->f4C;
SlgUnit_UpdateTransform(obj);
data=(arg0->f4C)->f3D4_p;
IzMtx_CopyRotZYX((s32)mtx,(s32)obj->f150,data->f70,data->f74,data->f78);
IzMtx_Copy((u8*)&created->f114,(s32)mtx);
created->fE8|=2;
}
SlgUnit_SetMdlNumber((s32)arg0->f4C,arg0->f74,0,arg0->f78);
v=(arg0->f4C)->f3D4_p->f94;
if(v>=0) fn_801B4074(arg0->f4C,arg0->f74,v,1);
if(!(arg0->f48&0x11)) Actor_v44((Obj80406E20V *)arg0->f4C,0x18,1,-1);
if(!(arg0->f48&0x101)) SlgUnit_Vibrate(arg0->f4C,0x13);
SlgUnit_RestartAbk(arg0->f4C,0x29CC);
SlgFade_Start(lbl_805738F0,1,lbl_80573320);
}
#pragma global_optimizer reset

void fn_80189EBC(SlgUnitStateAreaMove *arg0) {
    if (arg0->f68 == 1) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x18);
    }
    Actor_fn_801B3A84(arg0->f4C, arg0->f74);
}

void *SlgUnitStateAreaMove_FindUnit(SlgUnitStateAreaMove *arg0, s32 arg1, u32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    void **p;
    T_fn_80189F14_e *e;
    u32 i;

    p = (void **) gSlgWork->f228;
    for (i = 0; i < gSlgWork->f3B4; i++, p++) {
        e = (T_fn_80189F14_e *)(*p);
        if (arg1 == e->f94 && arg2 == e->f454) {
            if (arg3 != 0) {
                arg3--;
            } else {
                return e;
            }
        }
    }
    return NULL;
}

SlgUnit *SlgUnitStateAreaMove_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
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

void SlgUnitStateAreaMove_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgUnitStateAreaMove_dtor(SlgUnit *, s32);
    SlgUnitStateAreaMove_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

static void fn_80197728(SlgUnitStateAreaMove *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgMain_ChangeField(void *arg0, s32 arg1, s32 arg2);

void SlgFade_Start(s32 arg0, s32 arg1, f32 farg0);

extern const char SlgSoundStrings[];

Ret801C3E70 fn_801C3E70(void *);

s32 SlgUnit_AreaMove(void *__restrict arg0, void *__restrict arg1);

s32 SlgUnit_LoadAreaMoveRes(void *arg0);

void SlgUnitSys_LoadUnitStatic(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnitSys_IsUnitStaticLoaded(void *arg0);

void fn_801CAC58(void *arg0);

/* data (moved from auto_data/data_8040530C.c) */

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();

extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateAreaMove_vtbl[22] = {
    0, 0, &SlgUnitStateAreaMove_dtor, &SlgUnitStateAreaMove_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAreaMove_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAreaMove_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAreaMove_Kill, 0, 0,
    &SlgUnitStateAreaMove_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAreaMove_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_80573320 = 0.0f;
extern const f32 lbl_80573324 = 55.0f;
extern const f32 lbl_80573328 = 0.33333334f;
extern const f32 lbl_8057332C = 145.0f;
extern const f32 lbl_80573330 = 120.0f;
extern const f32 lbl_80573334 = 1.0f;
extern const f32 lbl_80573338 = 10.0f;

} /* extern "C" */
