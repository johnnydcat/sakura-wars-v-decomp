/* Functions from 0x80192BB8 to 0x80193AF0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GameGlobals.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3630.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80192DD4_0 { u8 p0[0x48]; s32 f48; } Vfn_80192DD4_0;
/* Obj80406E20_f1A8: object pointed to by SlgUnit.f1A8 (pointee struct, s52) */
#define Obj80406E20_f1A8_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    u8 p50[0x78]; \
    s32 fC8;
typedef struct Obj80406E20_f1A8 { Obj80406E20_f1A8_MEMBERS } Obj80406E20_f1A8;
/* S_UnitHpRatio_80192DD4_80192BB8: first parameter of UnitHpRatio_80192DD4 */
#define S_UnitHpRatio_80192DD4_80192BB8_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_UnitHpRatio_80192DD4_80192BB8 { S_UnitHpRatio_80192DD4_80192BB8_MEMBERS } S_UnitHpRatio_80192DD4_80192BB8;
/* S80193834: first parameter of fn_80193834 */
#define S80193834_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80193834 { S80193834_MEMBERS } S80193834;
/* SlgUnit: first parameter of fn_80193AB0, UnitSlotValue_80192DD4 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF48 T_lbl_8056FF48;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_UnitSlotValue_80192DD4_ent T_UnitSlotValue_80192DD4_ent;
typedef struct T_fn_801937C8_arg0 T_fn_801937C8_arg0;
typedef struct T_fn_80193834_entry T_fn_80193834_entry;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C; \
    u8 pA0[0x8]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF48_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x64]; \
    void *f6C;
struct T_lbl_8056FF48 { T_lbl_8056FF48_MEMBERS };
/* the stage actor manager's f0 (gSlgWork->f64_s.f0) */
struct S_Body801C4808_801C1D1C_f48_f0 { u8 p0[0x70]; s32 f70; };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_UnitSlotValue_80192DD4_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_UnitSlotValue_80192DD4_ent { T_UnitSlotValue_80192DD4_ent_MEMBERS };
#define T_fn_801937C8_arg0_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x24]; \
    f32 f70;
struct T_fn_801937C8_arg0 { T_fn_801937C8_arg0_MEMBERS };
#define T_fn_80193834_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80193834_entry { T_fn_80193834_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *IzMalloc(s32, s32);
M2C_UNK IzMemCopy(s32, s32, s32);
void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);
void SlgUnitAbk_AttachToUnit(void *, s32, s32);
s32 SlgUnits_FindEntryByCharId(void *, s32, s32);
s32 SlgUnits_FindById(void *, s32);
void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);
void SlgUnitAbk_SetCallback(void *, s32);
s32 SlgVoiceMan_Play(void *, s32, s32, f32);
void SlgVoiceMan_Stop(void *, s32);
void fn_80193AB0(SlgUnit *);
void fn_80193834(S80193834 *, s32, s32, s32);
s32 SlgUnit_LoadWreckModel(void *, s32);
s32 fn_801CC724(s32);
void fn_801A2270(s32);
void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);

void *GnkTask_New(s32);

f32 IzItoF(s32);

static inline BOOL Actor_IsZero(SlgUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif

struct Quat {
    union { s32 v[4]; f32 f[4]; }; /* cleared as words, then the y set as a float */
};

static inline void Actor_fn_801B3A84(SlgFreeCursorUnit *arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
#ifdef TARGET_PC
    SlgUnit_DeleteAbk(arg0, arg1);
#else
    SlgUnit_DeleteAbk((s32) arg0, arg1);
#endif
}

void *SlgUnit_FindFirstAbk(void *, s32);
void *SlgUnit_FindNextAbk(void *);

M2C_UNK IzMtx_Identity(s32);
void IzMtx_CopyTranslate(void *,void *,void *);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);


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

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre(s32);

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#ifdef TARGET_PC
void *SlgUnitStateDestroy_ctor(SlgUnitStateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitStateDestroy_ctor(SlgUnitStateDestroy *arg0) {
#endif
extern void *SlgUnitStateDestroy_vtbl[];
extern T_lbl_8056FF48 *gSlgUnitStateDestroy;
extern const f32 lbl_80573420;
SlgUnit *obj;
Obj80406E20V *child;
#ifdef TARGET_PC
SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
arg0->f10 = SlgUnitStateDestroy_vtbl;
arg0->f34.f0 = &SlgUnitStateDestroy_vtbl[14];
arg0->f0=0x59525344;
arg0->f4|=0x80000000;
gSlgUnitStateDestroy=(T_lbl_8056FF48 *)(arg0);
arg0->f60=0;
arg0->f64=0;
arg0->f68 = 0;
arg0->f70=lbl_80573420;
arg0->f6C = 0;
SlgUnit_SetMdlNumber((s32)arg0->f4C,2,0,-1);
Actor_fn_801B3A84(arg0->f4C,0x283C);
obj=(SlgUnit *)arg0->f4C;
child=(Obj80406E20V *)obj->f468;
if(child!=0) { child->m800074F8(); obj->f468 = 0; }
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x43);
return arg0;
}
#pragma opt_common_subs reset

void SlgUnitStateDestroy_Kill(SlgUnitStateDestroy *arg0) {
    void SlgUnitStateDestroy_ReleaseResource(SlgUnitStateDestroy *);
    M2C_UNK SlgUnitStateBase_Kill(void *);
    extern T_lbl_8056FF48 *gSlgUnitStateDestroy;

    SlgUnitStateDestroy_ReleaseResource(arg0);
    gSlgUnitStateDestroy = 0;
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateDestroy_Slot4C(void) {

}

M2C_UNK GnkBufferHeapFree(void *);
void SlgUnitStateDestroy_ReleaseResource(SlgUnitStateDestroy *arg0) {
    GnkTaskV *owned;
    DelObj4 *owned4;
    Obj80406E20V *child;

    Actor_fn_801B3A84(arg0->f4C, 4);
    owned = (GnkTaskV *)arg0->f4C->f228;
    if (owned != NULL) {
        SWV_VDELETE(owned);
#ifdef TARGET_PC
        arg0->f4C->f228 = NULL;
#else
        arg0->f4C->f228 = (s32)NULL;
#endif
    }
    owned4 = (DelObj4 *)arg0->f4C->f234;
    if (owned4 != NULL) {
        SWV_VDELETE(owned4);
#ifdef TARGET_PC
        arg0->f4C->f234 = NULL;
#else
        arg0->f4C->f234 = (s32)NULL;
#endif
    }
    if (arg0->f68 != NULL) {
        IzFree(arg0->f68, 0);
        arg0->f68 = NULL;
    }
    if (arg0->f6C != NULL) {
        GnkBufferHeapFree(arg0->f6C);
        arg0->f6C = NULL;
    }
    child = ((Obj80406E20V *)arg0->f64);
    if (child != NULL) {
        child->m800074F8();
        arg0->f64 = 0;
    }
}

void SlgUnit_Unboard(void *);
static inline f32 UnitHpRatio_80192DD4(S_UnitHpRatio_80192DD4_80192BB8 *p) {
    extern const f32 lbl_80573420;
    extern const f32 lbl_8057342C;
    f32 r;
    f32 d;
    s32 t;
    if (p->f6C <= 0) {
        r = lbl_80573420;
    } else {
        t = p->f6E;
        d = IzItoF(p->f6C);
        r = IzItoF(t) / d;
        if (r > lbl_8057342C) {
            r = lbl_8057342C;
        }
        if (r < lbl_80573420) {
            r = lbl_80573420;
        }
    }
    return r;
}
static inline s32 UnitSlotValue_80192DD4(SlgUnit *unit) {
    u32 i;
    GnuMdlInfo *tbl;
    T_UnitSlotValue_80192DD4_ent *ent;
    if (unit->f21C == 0) {
        return 0;
    }
    i = SlgUnit_RemapResId(unit, 4);
    tbl = unit->f21C;
    ent = (T_UnitSlotValue_80192DD4_ent *)(i >= tbl->f18->f8 ? 0 : &tbl->f1C[i]);
    if (ent != 0) {
        return ent->f9 == 0 ? 0 : ent->f4;
    }
    return 0;
}

static inline void UnitPlayBgm_80192DD4(S801A67E0_f238_snd *pos) {
    if ((gSlgMain != 0 ? gSlgMain->fA8 : 0) != 0) {
        SlgVoiceMan_Play(gSlgMain != 0 ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->fA8 : 0, pos->f0, 0, pos->f4);
    }
}

/* unit-local structs (m2 fork A) */
typedef struct N_fn_80192DD4_a {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x18];
    u32 fAC;
    u8 pB0[0x3BC];
    N_fn_80192DD4_a *f46C;
} N_fn_80192DD4_a;
#define N_fn_80192DD4_arg0_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    union { void *f64; GnkTaskV *f64_pObj803DFE00V; }; \
    void *f68; \
    s32 f6C; \
    f32 f70;
typedef struct N_fn_80192DD4_arg0 { N_fn_80192DD4_arg0_MEMBERS } N_fn_80192DD4_arg0;
#define N_fn_80192DD4_e_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    s32 f3C; \
    u8 p40[0x10]; \
    s32 f50; \
    u8 p54[0x40]; \
    s32 f94; \
    u8 p98[0x50]; \
    s32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[3][4];
typedef struct N_fn_80192DD4_e { N_fn_80192DD4_e_MEMBERS } N_fn_80192DD4_e;
void SlgUnitStateDestroy_Phase1Pre(SlgUnitStateDestroy *arg0) {
    extern s32 lbl_8056FF6C;
    extern const char lbl_803C24A0[];
    extern const f32 lbl_80573420;
    extern const f32 lbl_80573424;
    extern const f32 lbl_80573428;
    extern const f32 lbl_8057342C;
    extern const f32 lbl_80573430;
    u8 mtx[0x30];
    struct Quat q;
    S_UnitHpRatio_80192DD4_80192BB8 *p;
    N_fn_80192DD4_e *e;
    N_fn_80192DD4_a *a;
    s32 v;
    s32 k;
    s32 kind;
    s32 t;
    s32 res;
    void *m;
    void *tmp;
    f32 r;
    f32 snd;
    S801A67E0_f238_snd *position;
    S801A67E0_f238 *prm;
    BOOL cond;
    s32 flag;
    s32 obj3c;
    s32 idx; N_fn_80192DD4_arg0 *obj = (N_fn_80192DD4_arg0 *)arg0;

    IzTask_Phase1Pre();
    if (arg0->f48 & 3) {
        return;
    }
    v = arg0->f60;
    switch (v) {
case 0:
    arg0->f60 = v + 1;
case 1:
    p = (S_UnitHpRatio_80192DD4_80192BB8 *)SlgMakeUnitResPath((Arg801CD344)(s32)arg0->f4C->f21C, 5);
    if (p == 0 || *(s8 *)p == 0) goto c3; /* goto ladder: a switch compiles to a different compare sequence */
    e = (N_fn_80192DD4_e *)GnkTask_New(0x58);
    if (e != 0) {
        e = (N_fn_80192DD4_e *)SlgFile_ctor(e, arg0, lbl_803C24A0, (s32)p);
    }
    obj->f64 = e;
    if (e == 0) {
        return;
    }
    SlgFile_Read(obj->f64, GnkGetBufferHeap(), 0);
    arg0->f60++;
case 2:
    e = (N_fn_80192DD4_e *)(arg0->f64);
    if (e->f4 & 0x80000000) {
        return;
    }
    if (arg0->f4C->f228 != 0 || arg0->f4C->f234 != 0) {
        t = e->f3C;
        if (GnuGro3_IsReady((s32)arg0->f4C->f228) == 0) {
            return;
        }
        if (AbkData_IsResourceReady((s32)arg0->f4C->f234, (s32)GnuChunk_GetChild((void *)t, 3), 0) == 0) {
            return;
        }
        GnuMdlInfo_AttachGro3(arg0->f4C->f21C, 5, arg0->f4C->f228);
        GnuMdlInfo_AttachData(arg0->f4C->f21C, 5, arg0->f4C->f234);
        goto close2;
    }
    obj3c = e->f3C;
    res = fn_801CCFB4((void *)obj3c, 1);
    arg0->f68 = IzMalloc(res, 0);
    IzMemCopy((s32)arg0->f68, obj3c, res);
    m = GnkNew(0x7C);
    if (m != 0) {
        tmp = GnuChunk_GetChild((void *)obj3c, 2);
        m = GnuGro3_ctor(m, GnuChunk_GetChild(arg0->f68, 0), tmp);
    }
    arg0->f4C->f228 = m;
    m = (void *)AbkNew(0x3C);
    if (m != 0) {
        m = AbkData_ctor(m, GnuChunk_GetChild(arg0->f68, 1));
    }
    arg0->f4C->f234 = m;
    AbkLoadResource((s32)arg0->f4C->f234, (s32)GnuChunk_GetChild((void *)obj3c, 3), 0);
    return;
close2:
    if (arg0->f64 != 0) {
        obj->f64_pObj803DFE00V->m800074F8();
        arg0->f64 = 0;
    }
    arg0->f60++;
case 3: c3:
    arg0->f60 = 3;
    e = (N_fn_80192DD4_e *)SlgUnit_LoadWreckModel(arg0->f4C, 0);
    obj->f64 = e;
    if (e == 0) goto c5; /* goto ladder: a switch compiles to a different compare sequence */
    arg0->f4 |= 2;
    arg0->f60++;
case 4:
    e = (N_fn_80192DD4_e *)(arg0->f64);
    if (e->f4 & 0x80000000) {
        return;
    }
    obj->f6C = e->f3C;
    e->f50 = 1;
    if (arg0->f64 != 0) {
        obj->f64_pObj803DFE00V->m800074F8();
        arg0->f64 = 0;
    }
    arg0->f60++;
case 5: c5:
    arg0->f60 = 5;
    arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    arg0->f70 = lbl_80573420;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 4, 0, -1);
    if (!(arg0->f48 & 9)) {
        flag = 0;
        if (UnitSlotValue_80192DD4((SlgUnit *)arg0->f4C) == 0) {
            t = arg0->f4C->f94;
            if ((0x271D <= t && 0x271F >= t) || t == 0x2718) {
                kind = 0x1F;
                flag = 1;
            } else {
                kind = SlgGetCharCategory(t) == 5 ? 0x1A : 0xB;
            }
            e = (N_fn_80192DD4_e *)SlgUnit_AddAbk(arg0->f4C, gSlgWork->f64_s.f0->f70, kind, 4, 0);
            if (e != 0) {
                a = (N_fn_80192DD4_a *)arg0->f4C;
                if (a->fAC & 2) {
                    IzMtx_Identity((s32)mtx);
                    q.v[1] = 0;
                    q.v[0] = 0;
                    q.v[2] = 0;
                    q.v[3] = 0;
                    q.f[1] = lbl_80573424;
                    IzMtx_CopyTranslate(mtx, mtx, &q);
                    IzMtx_Copy(e->f114, (s32)mtx);
                    e->fE8 |= 2;
                } else if (a->f46C != 0) {
                    a = a->f46C;
                }
                SlgUnitAbk_AttachToUnit(e, a->f90, -1);
                SlgUnitAbk_SetCallback(e, (s32)fn_80193834);
                e->fE8 |= 1;
            }
        } else {
            for (e = (N_fn_80192DD4_e *)SlgUnit_FindFirstAbk(arg0->f4C, 4); e != 0; e = (N_fn_80192DD4_e *)SlgUnit_FindNextAbk(arg0->f4C)) {
                SlgUnitAbk_SetCallback(e, (s32)fn_80193834);
                e->fE8 |= 1;
            }
        }
        if (!(arg0->f48 & 0x11)) {
            snd = lbl_80573420;
            k = -1;
            if (flag != 0) {
                k = 0x20;
            } else {
                t = SlgGetCharCategory(arg0->f4C->f94);
                if ((u32)(t - 1) <= 1) goto s12;
                switch (t) {
                default:
                switch(t) { case 7: goto sdone; default: goto sdef; }
            case 0:
                snd = lbl_80573428;
                k = 0x21;
                goto sdone;
            s12:
                if (gSlgFlag->f0 == 1 && (arg0->f4C->fAC & 0x40)) goto sdone;
                snd = lbl_80573428;
                k = 0x1F;
                goto sdone;
            case 3:
                t = arg0->f4C->f94;
                if (t == 0xBB8) goto sdone; /* goto ladder: a switch compiles to a different compare sequence */
                if (fn_801CC724(t) == 5) {
                    k = 0x1F;
                } else {
                    k = 0x20;
                }
                goto sdone;
            sdef:
                k = 0x1F;
                }
            }
        sdone:
            if (k >= 0) {
                Vfn_80192DD4_0 *vVfn_80192DD4_0 = (Vfn_80192DD4_0 *)(gSlgMain != 0 ? gSlgMain->f9C : 0);
                SlgSound_Play(vVfn_80192DD4_0->f48, k, 0, 1, -1, snd);
            }
        }
    }
    p = (S_UnitHpRatio_80192DD4_80192BB8 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64_s, arg0->f4C->f238_p->f800, 0);
    prm = arg0->f4C->f238_p;
    if (p != 0 && prm != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = &prm->f5D4[0];
        } else {
            position = &prm->f5D4[1];
        }
        UnitPlayBgm_80192DD4(position);
    }
    arg0->f4 |= 1;
    arg0->f60++;
    return;
case 6:
    if ((arg0->f4 & 1) && SlgUnit_IsAbkFinished(arg0->f4C, 4) == 0) {
        return;
    }
    p = (S_UnitHpRatio_80192DD4_80192BB8 *)SlgUnits_FindEntryByCharId(&gSlgWork->f64_s, arg0->f4C->f238_p->f800, 0);
    prm = arg0->f4C->f238_p;
    if (p != 0 && prm != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = &prm->f5D4[0];
        } else {
            position = &prm->f5D4[1];
        }
        if ((gSlgMain != 0 ? gSlgMain->fA8 : 0) != 0) {
            SlgVoiceMan_Stop(gSlgMain != 0 ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->fA8 : 0, position->f0);
        }
    }
    SlgUnitStateDestroy_ReleaseResource(arg0);
    arg0->f4C->fB0 &= ~0x4000;
    fn_80193AB0((SlgUnit *)arg0->f4C);
    t = arg0->f4C->f94;
    if (SlgGetCharCategory(t) == 0 && t != 1) {
        fn_801A2270(t);
    }
    e = (N_fn_80192DD4_e *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f4C->f4C0);
    cond = SlgGetCharCategory(arg0->f4C->f94) == 3;
    if (cond) goto count;
    {
        SlgUnit *unit = (SlgUnit *)arg0->f4C;
        struct {bool value;} isKind = {false};
        if (SlgGetCharCategory(unit->f94) == 1 || SlgGetCharCategory(unit->f94) == 2) isKind.value = true;
        if (isKind.value) goto count;
    }
    cond = SlgGetCharCategory(arg0->f4C->f94) == 4;
    if (!cond) goto done6;
count:
    if (e != 0) {
        cond = SlgGetCharCategory(e->f94) == 0;
        if (cond) {
            t = e->f94;
            if (lbl_8056FF6C == 0) {
                idx = t * 16;
                gSlgFlag->w[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 1;
                gSlgFlag->w[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 2;
                gSlgFlag->w[idx]++;
            }
        }
    }
done6:
    SlgUnit_Unboard(arg0->f4C);
    arg0->f4C->f4 |= 0x08000000;
    arg0->f60++;
    }
}

void SlgUnitStateDestroy_Phase3Pre(s32 arg0) { SlgUnitStateBase_Phase3Pre(arg0); if (arg0) return; }

void SlgUnitStateDestroy_Phase4Pre(T_fn_801937C8_arg0 *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
    M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80573420;
    f32 v;
    T_lbl_8056FFC8 *p;

#ifdef TARGET_PC
    SlgUnitStateBase_Phase4Pre(arg0); /* PC: r3 = arg0 */
#else
    SlgUnitStateBase_Phase4Pre();
#endif
    if ((arg0->f48 & 3) == 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80573420;
        } else {
            v = p->f50;
        }
        arg0->f70 = arg0->f70 + v;
    }
}

void fn_80193834(S80193834 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_801C113C(void *);
s32 SlgUnits_FindById(void *,s32);
s32 SlgUnit_RemapResId(void *,s32);
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
void fn_80193AB0(SlgUnit *);
void fn_801CAC58(void *);
Ret801C8D28 SlgUnit_UpdateTransform(void *);
s32 fn_801A5D48(void *,void *,s32,s32,s32);
M2C_UNK GnkBufferHeapFree(void *);
s32 fn_801B2D98(void *,u32,s32);
void SlgFade_Start(s32,s32,f32);
extern T_lbl_8056FF48 *gSlgUnitStateDestroy;
extern s32 lbl_805738F4;
extern s32 lbl_805738F8;
extern const f32 lbl_80573420;
SlgUnit *obj; void **cursor; u32 count,i; u32 index; GnuMdlInfo *table; T_fn_80193834_entry *entry; s32 value;
Obj80406E20_f1A8 *self;
obj=(SlgUnit *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->fF0);
if(obj) switch(arg2) {
case -1:
 if(!obj->f21C) value=0;
 else { index=SlgUnit_RemapResId(obj,5); table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=(T_fn_80193834_entry *)&table->f1C[index];
 if(entry) { if(entry->f8==0) value=0; else value=entry->f0; } else value=0;
 }
 if(value) {
#ifdef TARGET_PC
 /* PC: gSlgUnitStateDestroy is the single "current DESTROY state" pointer and is cleared by whichever DESTROY
    state ends first. With several units in DESTROY at once this callback then read through NULL (SIGSEGV).
    Seen only with kills queued for many units in one frame from a debugger (dev "kill all" hook); the game's own
    damage review destroys one unit at a time. What the Wii does in that case was not established. */
 if(gSlgUnitStateDestroy && (gSlgUnitStateDestroy->f4&2)) {
#else
 if(gSlgUnitStateDestroy->f4&2) {
#endif
 fn_801A5D48(obj,gSlgUnitStateDestroy->f6C,fn_801C113C(obj),1,6);
 GnkBufferHeapFree(gSlgUnitStateDestroy->f6C);
 gSlgUnitStateDestroy->f6C=0;
 }
 SlgUnit_SetMdlNumber((s32)obj,5,0,-1);
 } else {
 obj->fB0|=0x4002;
 fn_80193AB0(obj);
 if(Actor_IsZero(obj)) {
 SlgUnit_UpdateTransform(obj);
 count=gSlgWork->f3B4;
 cursor=gSlgWork->f64_s.f1C4;
 for(i=0;i<count;cursor++,i++) {
 SlgFreeCursorUnit *other = (SlgFreeCursorUnit *)(*cursor);
 if(obj!=((void *)other) && ((u32)other->f4C8)==(u32)obj->f90) fn_801CAC58(other);
 }
 }
 }
 self = (Obj80406E20_f1A8 *)obj->f1A8;
 self->fC8 = 0;
 break;
case 1: obj->fB0|=0x20; break;
case 2: case 4:
 if(arg3>=0) { if(arg2==2 && obj->f46C) obj=(SlgUnit *)obj->f46C; fn_801B2D98(obj,arg3,1); } break;
case 3: case 5:
 if(arg3>=0) { if(arg2==3 && obj->f46C) obj=(SlgUnit *)obj->f46C; fn_801B2D98(obj,arg3,0); } break;
case 6: SlgFade_Start(lbl_805738F4,1,lbl_80573420); break;
case 7: SlgFade_Start(lbl_805738F8,1,lbl_80573420); break;
}
}

void fn_80193AB0(SlgUnit *arg0) {
    arg0->fA4 &= 0xFEFFFFFF;
    arg0->fAC |= 1;
    if ((arg0->f54 & 0x1000) == 0) {
        ((Obj80406E20V *) arg0)->m801C01AC();
    }
}

#ifdef TARGET_PC
void SlgUnitStateDestroy_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateDestroy_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_dtor(s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnitStateDestroy_dtor(arg0 - offsetof(SlgUnitStateDestroy, f34), arg1); /* PC: tail call forwards r4 */
#else
    SlgUnitStateDestroy_dtor(arg0 - offsetof(SlgUnitStateDestroy, f34));
#endif
}

static void fn_80197728(SlgUnitStateDestroy *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
#ifdef TARGET_PC
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
#else
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
#endif
}

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgFade_Start(s32 arg0, s32 arg1, f32 farg0);

extern const char SlgSoundStrings[];

s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

/* .sdata2 pool of this file (0x80573420-0x80573438), named: other units reference these labels */
#ifdef __cplusplus
#endif
extern const f32 lbl_80573420 = 0.0f;
extern const f32 lbl_80573424 = 20.0f;
extern const f32 lbl_80573428 = 10.0f;
extern const f32 lbl_8057342C = 1.0f;
extern const f32 lbl_80573430 = 0.3f;
#ifdef __cplusplus

#endif

/* dm2-tail-begin */
/* .data tail 0x80405854-0x804058A8 (SlgUnitStateDestroy_ctor's vtable) */
extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateDestroy_dtor(s32, s32);  /* as declared above */
#else
M2C_UNK SlgUnitStateDestroy_dtor(s32);  /* as declared above */
#endif
void *SlgUnitStateDestroy_vtbl[21] = {
    0, 0, &SlgUnitStateDestroy_dtor, &SlgUnitStateDestroy_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDestroy_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateDestroy_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateDestroy_Kill, 0, 0,
    &SlgUnitStateDestroy_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDestroy_Slot4C,
    &SlgUnitStateBase_CanChangeState
};  /* 0x80405854 size 0x54 */
/* dm2-tail-end */

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C24A0[16] = "def+SLG/UNIT";

T_lbl_8056FF48 *gSlgUnitStateDestroy = 0;

} /* extern "C" */
