/* Functions from 0x8018C9F0 to 0x8018D934, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/GameGlobals.h"
#include "local/offsetof.h"
#include "cls/SlgUnitChar10002StateAtkNormal.h"

#include "ActorSpawnVt.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"
#include "cls/SlgUnitDoukokuI.h"

extern "C" {
void SlgUnit_Vibrate(void *, s32);
void SlgUnit_SavePosition(SlgFreeCursorUnit *);
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
#include "cls/SlgHsl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8018C9F0_other T_fn_8018C9F0_other;
typedef struct T_fn_8018D578_p T_fn_8018D578_p;
struct T_lbl_8056FFBC_f50 { u8 p0[0xAC]; f32 fAC; u8 pB0[0x134]; s32 f1E4; }; /* the stage data (gSlgWork->f50) */
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x78]; \
    u64 f78; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    u8 p8C[0x1C]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8018C9F0_other_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_8018C9F0_other { T_fn_8018C9F0_other_MEMBERS };
#define T_fn_8018D578_p_MEMBERS \
    struct T_fn_8018D578_p *f0; \
    void *f4; \
    u8 f8; \
    u8 f9; \
    u8 pA[0x12]; \
    u32 f1C; \
    u8 p20[0xDC]; \
    f32 fFC;
struct T_fn_8018D578_p { T_fn_8018D578_p_MEMBERS };

s32 SlgVoiceMan_Play(void *, s32, s32, f32);
void SlgVoiceMan_Stop(void *, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

s32 fn_801C128C(void *);

void SlgUnitSys_FlushDamage(void *,s32);

void *ScrSystem_Get(void);

s32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzTask_Phase1Pre();

s32 SlgPadSys_IsInputEnabled(void);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK SlgUnitStateBase_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
M2C_UNK fn_801B43D8(void *, s32);

extern ;;


static inline void Actor_v45(Obj80406E20V *p, s32 arg) { p->m801BE0F0(arg); }

static inline void Actor_v18(Obj80406E20V *p, s32 arg) { p->m8019A3D0(arg); } 

M2C_UNK SlgUnit_StopVibration(s32);

void *SlgUnits_FindByCharId(void *, s32, s32);

s32 SlgGetCharCategory(s32);

struct VtStageUnit {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VtStageUnit; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VtStageUnit, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VtStageUnit, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VtStageUnit, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VtStageUnit, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VtStageUnit, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VtStageUnit, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VtStageUnit, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VtStageUnit, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VtStageUnit, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VtStageUnit, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_VtStageUnit, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_VtStageUnit, 0x34, void (*)(void *))((void *)this); }
    void v0C() { return SWV_VFN(swv_vt_VtStageUnit, 0x38, void (*)(void *))((void *)this); }
    void v0D() { return SWV_VFN(swv_vt_VtStageUnit, 0x3C, void (*)(void *))((void *)this); }
    void v0E() { return SWV_VFN(swv_vt_VtStageUnit, 0x40, void (*)(void *))((void *)this); }
    void v0F() { return SWV_VFN(swv_vt_VtStageUnit, 0x44, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VtStageUnit, 0x48, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VtStageUnit, 0x4C, void (*)(void *))((void *)this); }
    void v12(s32 a0) { return SWV_VFN(swv_vt_VtStageUnit, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v13() { return SWV_VFN(swv_vt_VtStageUnit, 0x54, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VtStageUnit, 0x58, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_VtStageUnit, 0x5C, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VtStageUnit, 0x60, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_VtStageUnit, 0x64, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_VtStageUnit, 0x68, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_VtStageUnit, 0x6C, void (*)(void *))((void *)this); }
    void v1A() { return SWV_VFN(swv_vt_VtStageUnit, 0x70, void (*)(void *))((void *)this); }
    void v1B() { return SWV_VFN(swv_vt_VtStageUnit, 0x74, void (*)(void *))((void *)this); }
    void v1C() { return SWV_VFN(swv_vt_VtStageUnit, 0x78, void (*)(void *))((void *)this); }
    void v1D() { return SWV_VFN(swv_vt_VtStageUnit, 0x7C, void (*)(void *))((void *)this); }
    void v1E() { return SWV_VFN(swv_vt_VtStageUnit, 0x80, void (*)(void *))((void *)this); }
    void v1F() { return SWV_VFN(swv_vt_VtStageUnit, 0x84, void (*)(void *))((void *)this); }
    s32 v20(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VtStageUnit, 0x88, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v21() { return SWV_VFN(swv_vt_VtStageUnit, 0x8C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_VtStageUnit, 0x90, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_VtStageUnit, 0x94, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_VtStageUnit, 0x98, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_VtStageUnit, 0x9C, void (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_VtStageUnit, 0xA0, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_VtStageUnit, 0xA4, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_VtStageUnit, 0xA8, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_VtStageUnit, 0xAC, void (*)(void *))((void *)this); }
    void v2A() { return SWV_VFN(swv_vt_VtStageUnit, 0xB0, void (*)(void *))((void *)this); }
    void v2B() { return SWV_VFN(swv_vt_VtStageUnit, 0xB4, void (*)(void *))((void *)this); }
    void v2C(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_VtStageUnit, 0xB8, void (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v2D(s32 a0) { return SWV_VFN(swv_vt_VtStageUnit, 0xBC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
#endif
};

void SlgUnitStateBase_Phase3Pre(s32);

void *SlgUnitStateAtkNormal_ctor(SlgUnitStateAtkNormal *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
void SlgUnit_RequestState(void *,s32,s32,s32,s32,f32);
extern void *SlgUnitStateAtkNormal_vtbl[];

extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
T_fn_8018C9F0_other *other; void **list; u32 count,i; Obj80406E20V *actor; SlgFreeCursorUnit *p; s32 value; f32 zero; void **vtable;
SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
vtable=SlgUnitStateAtkNormal_vtbl;
zero=0.0f;
arg0->f10 = vtable;
arg0->f34.f0 = &vtable[14];
arg0->f0 = 0x4E4B5441;
arg0->f60=0;
arg0->f64=zero;
arg0->f6C = &arg0->f4C->f238_p->f324;
arg0->f74=0;
arg0->f70 = arg3;
arg0->f78=0;
arg0->f7C=arg4;
arg0->f80 = 0;
arg0->f84=0;
p=(SlgFreeCursorUnit *)ScrSystem_Get(); p->f18|=0x0EF08000;
if(!gSlgFlag->f284) {
count=gSlgWork->f3B4;
list=gSlgWork->f64_s.f1C4;
for(i=0;i<count;list++,i++) {
actor=(Obj80406E20V *)(*list);
other=(T_fn_8018C9F0_other *)actor->m801A8EBC();
if(other) {
SlgUnit_RequestState(actor,0x13,0,0,1,0.0f);
value=actor->f94;
if(!lbl_8056FF6C) gSlgFlag->f280=value;
value=other->f94;
if(!lbl_8056FF6C) gSlgFlag->f29C=value;
arg0->f78 = (s32)actor; break;
}
}
}
{T_lbl_8056FFBC_f50 *stage=gSlgWork->f50;
if(stage==NULL) value=0; else value=stage->f1E4;}
p=arg0->f4C;
p->fA0+=value;
SlgUnit_SavePosition(arg0->f4C);
value=arg0->f4C->f3B8;
if(!lbl_8056FF6C) gSlgFlag->f3C=value;
Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
vObj80406E20V->m8019A3D0(12);
if(arg0->f78) {
SlgUnit_RequestState(arg0->f4C,0x1C,0,0,1,0.0f);
return arg0;
}
actor=(Obj80406E20V *)arg0->f4C;
if(actor->fA4&0x80000000) actor->m8019A3D0(16);
value=gSlgFlag->f284;
if(value) SlgUnit_RequestState(SlgUnits_FindByCharId(&gSlgWork->f64_s,value,0),0x17,0,0,1,0.0f);
return arg0;
}

void SlgUnitStateAtkNormal_Kill(SlgUnitChar10002StateAtkNormal *arg0) {
    void *ScrSystem_Get();
    void SlgUnit_DeleteAbk(void *arg0, s32 arg1);
    M2C_UNK SlgUnitStateBase_Kill(void *);
    M2C_UNK SlgUnit_StopVibration(s32);
    s32 fn_801C1A10(void *arg0);
    s32 SlgGetCharCategory(s32);
    BOOL flag;
    BOOL zero;
    s32 base;
    s32 i;
    R_fn_800A6B60 *p;

    if (arg0->f78 == 0) {
        flag = TRUE;
        zero = SlgGetCharCategory(arg0->f4C->f94) == 0;
        if (zero && fn_801C1A10(arg0->f4C) == 2) {
            flag = FALSE;
        }
        base = flag ? 0x16 : 0x3D;
        for (i = 0; i < 5; i++) {
            SlgUnit_DeleteAbk(arg0->f4C, base + i);
            SlgUnit_DeleteAbk(arg0->f4C, i + 0x2774);
        }
        if ((u32)arg0->f60 < arg0->f6C->f4) {
            Actor_v45((Obj80406E20V *)arg0->f4C, (u32)arg0->f60 + 0xA);
        }
        SlgUnit_StopVibration((long)arg0->f4C);
        p = (R_fn_800A6B60 *)ScrSystem_Get();
        p->f18 &= 0xF10F7FFF;
    }
    SlgUnitStateBase_Kill(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitStateAtkNormal_Slot4C(SlgUnitChar10002StateAtkNormal *arg0) {

void SlgVoiceMan_Stop(void *,s32);
void SlgUnit_RequestState(void *,s32,s32,s32,s32,f32);
void SlgUnitSys_FlushDamage(void *, s32);
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;

SlgUnit *p; T_lbl_8056FF88 *mgr; s32 *q;
if (arg0->f78==0) {
p=(SlgUnit *)arg0->f4C;
Actor_v45((Obj80406E20V *)p,arg0->f60+10);
SlgUnit_StopVibration((s32)arg0->f4C);
if(arg0->f7C==0) SlgUnitSys_FlushDamage(gSlgMain?gSlgMain->f88:0,1);
p=(SlgUnit *)arg0->f4C;
if(p->fA4&0x80000000) Actor_v18((Obj80406E20V *)p,17);
p=(SlgUnit *)arg0->f4C;
Actor_v18((Obj80406E20V *)p,13);
if(arg0->f7C==0) {
p=(SlgUnit *)arg0->f4C;
Actor_v18((Obj80406E20V *)p,14);
}
if(gSlgFlag->f284) SlgUnit_RequestState(SlgUnits_FindByCharId(&gSlgWork->f64_s,gSlgFlag->f284,0),2,0,0,1,0.0f);
}
q=arg0->f80;
if(q) {
mgr=gSlgMain;
if((mgr?gSlgMain->fA8:0)) SlgVoiceMan_Stop(mgr?gSlgMain->fA8:0,*q);
}
}



typedef struct T_fn_8018CEA4_tbl {
    u8 pad0[0x32C];
    f32 f32C[1];
} T_fn_8018CEA4_tbl;

void SlgUnitStateAtkNormal_Phase1Pre(SlgUnitStateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    s32 SlgPadSys_IsInputEnabled(void);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801BFED8(void *, s32);
    void SlgUnitSys_UnholdDamage(void *);
    f32 GnuValue_GetFloat(void *);
    M2C_UNK fn_801B43D8(void *, s32);
    void SlgUnitStateBase_RequestState(void *);
    M2C_UNK SlgGarden_FindUnitEntry(void *, s32);
    s32 fn_801C1A10(void *arg0);
    s32 fn_801C113C(void *);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    s32 IzIRand(s32);
    void fn_801B42C4(void *, s32, s32, s32, s32);
    void SlgUnitStateAtkNormal_PlayVoice(SlgUnitStateAtkNormal *self);
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;

    s32 active;
    s32 ok;
    u32 i;
    s32 base;
    T_fn_8018CEA4_tbl *tbl;
    s32 key;
    u32 n;
    BOOL cond;
    SlgFreeCursorUnit *unit;

    IzTask_Phase1Pre();
    if (arg0->f48 & 3) {
        return;
    }
    VtStageUnit *vVtStageUnit2 = (VtStageUnit *)arg0;
    if (arg0->f4 & 0x20000000) {
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            active = 0;
        } else {
            active = (gSlgPadSys->f80 & 0x200020) != 0;
        }
        if (active != 0 && fn_801C128C(arg0->f4C) != 0) {
            if (!(arg0->f48 & 0x11)) {
                ((VtStageUnit *)arg0->f4C)->v2D(arg0->f60 + 10);
            }
            for (i = 0; i < arg0->f70; i++) {
                arg0->f60++;
                vVtStageUnit2->v14();
            }
            fn_801BFED8(arg0->f4C, (s16)((s16)arg0->f70 * arg0->f4C->f7E));
            arg0->f70 = 0;
            goto finish;
        }
        if (arg0->f64 >= arg0->f68) {
            ok = 1;
            if (arg0->f74 == 0 && (u32)arg0->f60 < arg0->f6C->f4 - 1) {
                if (((VtStageUnit *)arg0->f4C)->v20(1, 1) != 0) {
                    if (fn_801C128C(arg0->f4C) != 0 && arg0->f70 != 0) {
                        goto release;
                    }
                    if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                        active = 0;
                    } else {
                        active = (gSlgPadSys->f78 & 0x100010) != 0;
                    }
                    if (active != 0) {
                    release:
                        ok = 0;
                        arg0->f4 &= ~0x20000000;
                        goto check;
                    }
                }
                cond = SlgGetCharCategory(arg0->f4C->f94) == 0;
                if (cond) {
                    cond = fn_801C113C(arg0->f4C) == 1;
                    if (cond && arg0->f74 == 0) {
                        arg0->f64 = 0.0f;
                        arg0->f74 = 1;
                        arg0->f68 = arg0->f6C->f0;
                        SlgUnitSys_UnholdDamage(gSlgMain != 0 ? gSlgMain->f88 : 0);
                        ((VtStageUnit *)arg0->f4C)->v12(0x31);
                        ok = 0;
                    }
                }
            }
        check:
            if (ok != 0) {
                if (arg0->f84 == 0 && arg0->f4C->f94 >= 100 && arg0->f4C->f94 <= 115) {
                    arg0->f84 = 1;
                    arg0->f68 += GnuValue_GetFloat(arg0->f4C->f238_p->f7AC);
                    return;
                }
            finish:
                fn_801B43D8(arg0->f4C, arg0->f60 * 10 + 300);
                ((void (*)(void *, s32, s32, s32, s32, f32))SlgUnitStateBase_RequestState)(arg0, 6, 0, 0, 0, 0.0f);
                return;
            }
        } else {
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                active = 0;
            } else {
                active = (gSlgPadSys->f80 & 0x100010) != 0;
            }
            if (active != 0 && (u32)arg0->f60 < arg0->f6C->f4 - 1
                && fn_801C128C(arg0->f4C) == 0 && arg0->f74 == 0
                && 0.0f != arg0->f64
                && ((VtStageUnit *)arg0->f4C)->v20(1, 1) != 0
                && arg0->f64 >= gSlgWork->f50->fAC) {
                if (!(arg0->f48 & 0x11)) {
                    ((VtStageUnit *)arg0->f4C)->v2D(arg0->f60 + 10);
                }
                arg0->f4 &= ~0x20000000;
            }
        }
        if (arg0->f4 & 0x20000000) {
            return;
        }
        fn_801B43D8(arg0->f4C, arg0->f60 * 10 + 300);
        arg0->f60++;
    }
    fn_801C128C(arg0->f4C);
    vVtStageUnit2->v13();
    arg0->f64 = 0.0f;
    arg0->f68 = arg0->f6C->f8[arg0->f60];
    unit = arg0->f4C;
    if (unit->fAC & 4) {
        key = unit->f94 + 50000;
        tbl = (T_fn_8018CEA4_tbl *)SlgGarden_FindUnitEntry(gSlgWork->f64_s.f0, key);
        if (tbl != 0) {
            arg0->f68 = (tbl->f32C[arg0->f60]);
        }
    }
    if (arg0->f70 != 0) {
        arg0->f70--;
    }
    cond = SlgGetCharCategory(arg0->f4C->f94) == 0;
    if (!cond || fn_801C1A10(arg0->f4C) != 2) {
        base = 0x16;
    } else {
        base = 0x3D;
    }
    SlgUnit_SetMdlNumber((s32)arg0->f4C, base + arg0->f60, 1, -1);
    n = arg0->f6C->f1C[arg0->f60];
    if (n > 1) {
        fn_801B42C4(arg0->f4C, -1, -1, 700, IzIRand(n));
    }
    fn_801BFED8(arg0->f4C, arg0->f4C->f7E);
    vVtStageUnit2->v14();
    cond = SlgGetCharCategory(arg0->f4C->f94) == 0;
    if (cond) {
        cond = fn_801C113C(arg0->f4C) == 1;
        if (cond && (u32)arg0->f60 == 4) {
            SlgUnitSys_UnholdDamage(gSlgMain != 0 ? gSlgMain->f88 : 0);
        }
    }
    SlgUnitStateAtkNormal_PlayVoice(arg0);
    if (!(arg0->f48 & 0x101)) {
        SlgUnit_Vibrate(arg0->f4C, arg0->f60 + 5);
    }
    if (!(arg0->f48 & 0x11)) {
        ((VtStageUnit *)arg0->f4C)->v2C(arg0->f60 + 10, 1, -1);
    }
    VtStageUnit *vVtStageUnit = (VtStageUnit *)arg0->f4C;
    vVtStageUnit->v12(arg0->f60 + 0x2C);
    arg0->f4 |= 0x20000000;
}

void SlgUnitStateAtkNormal_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((long)arg0);
 if (arg0) return;
}

void SlgUnitStateAtkNormal_Phase4Pre(SlgUnitChar10002StateAtkNormal *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
    M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 v;
    T_lbl_8056FFC8 *p;

#ifdef TARGET_PC
    SlgUnitStateBase_Phase4Pre(arg0); /* PC: r3 passed through */
#else
    SlgUnitStateBase_Phase4Pre();
#endif
    if ((arg0->f48 & 3) == 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->f64 = arg0->f64 + v;
    }
}

typedef struct T_fn_8018D578_actor {
    u8 pad0[0x90];
    s32 f90;
} T_fn_8018D578_actor;
void SlgUnitStateAtkNormal_Slot58(SlgUnitStateAtkNormal *arg0){
void *SlgUnitSys_AddDamage(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 SlgUnit_RemapResId(void*,s32);
void *SlgUnit_CreateAbkAttached(void*,void*,s32,void*);
void fn_801B444C(void*,s32,f32);
s32 fn_801C113C(void*);
s32 SlgGetCharCategory(s32);
f32 IzUtoF(u32);
extern T_lbl_8056FF88 *gSlgMain;

void **list; u32 count; s32 manager; void *resource; u32 i;
SlgFreeCursorUnit *owner; T_fn_8018D578_actor *actor; T_lbl_8056FFBC *world; T_fn_8018D578_p *p; GnuMdlInfo *table; u32 index;
s32 mode,enabled,check,id; f32 scale,amount;
if(!(arg0->f48&0x21)){
world=gSlgWork;
count=world->fBB0;
list=world->f64_s.fB50;
manager=gSlgMain?((s32)gSlgMain->f88):0;
if(manager){
owner=arg0->f4C;
index=arg0->f60+0x1b;
if(!owner->f21C) resource=0;
else {
index=SlgUnit_RemapResId(owner,index);
table=owner->f21C;
if(index>=table->f18->f8) p=(T_fn_8018D578_p *)0;
else p=(T_fn_8018D578_p *)&table->f1C[index];
if(p) { if(!p->f9) resource=0; else resource=p->f4; } else resource=0;
}
((void(*)(void*,s32))SlgUnitSys_FlushDamage)((void*)manager,0);
for(i=0;i<count;list++,i++) {
actor=(T_fn_8018D578_actor *)(*list);
p=(T_fn_8018D578_p *)arg0->f4C->f1BC;
if(p->f8==0) p=(T_fn_8018D578_p *)0; else p=p->f0;
if(p) scale=IzUtoF(p->f1C>>16); else scale=0.0f;
mode=0; enabled=1;
check=SlgGetCharCategory(arg0->f4C->f94)==0;
if(check) {
check=fn_801C113C(arg0->f4C)==1;
if(check) { mode=1; enabled=0; }
}
if(arg0->f7C) enabled=0;
fn_801C128C(arg0->f4C);
amount=fn_801AFD10(manager,arg0->f4C,actor,0,arg0->f60,1);
SlgUnitSys_AddDamage(manager,arg0->f4C->f90,actor->f90,mode,enabled,scale,amount,0.0f);
if(!(arg0->f48&0x81)) {
id=arg0->f60;
if(id) fn_801B444C(arg0->f4C,id+0x2773,scale);
}
if(!(arg0->f48&9) && resource) {
p=(T_fn_8018D578_p *)SlgUnit_CreateAbkAttached(arg0->f4C,resource,arg0->f60+0x2774,actor);
if(p) p->fFC=scale;
}
}
}
}
}

void SlgUnitStateAtkNormal_PlayVoice(SlgUnitStateAtkNormal *self) {
    void SlgVoiceMan_Stop(void*,s32);
    s32 SlgVoiceMan_Play(void*,s32,s32,f32);
#ifdef TARGET_PC
    f32 IzFRand(f32);
#else
    f32 IzFRand(s32);
#endif
    extern T_lbl_8056FF88 *gSlgMain;
    
    S801A67E0_f238_snd *b;
    S801A67E0_f238_snd *a;
    S801A67E0_f238 *data;
    SlgFreeCursorUnit *obj;
    s32 first,second;
    unsigned mode;
    S801A67E0_f238_snd *old;
    S801A67E0_f238_snd *selected;
    selected=(S801A67E0_f238_snd *)0;
    obj=self->f4C;
    data=obj->f238_p;
    if (!(obj->fAC&4)) {
        mode=(u32)self->f60;
        if (mode==0) goto zero; /* goto ladder: a switch compiles to a different compare sequence */
        if (mode==2) goto two;
        if (mode==4) goto four;
        goto chosen;
        zero: selected=&data->f554[0]; goto chosen;
        two: first=1; second=2; goto choose;
        four: first=3; second=4;
        {
        choose:
            a=&data->f554[first];
            b=&data->f554[second];
            if (a->f0>=0) {
                if (b->f0>=0) {
                    a=(S801A67E0_f238_snd *)(((f32 (*)(f32))IzFRand)(1.0f)<0.5f ? a:(void *)b);
                    selected=a;
                } else selected=a;
            } else if (b->f0>=0) selected=b;
        }
        chosen:
        if (selected) {
            old=(S801A67E0_f238_snd *)self->f80;
            if (old) SlgVoiceMan_Stop(gSlgMain?gSlgMain->fA8:0,old->f0);
            SlgVoiceMan_Play(gSlgMain?gSlgMain->fA8:0,selected->f0,0,selected->f4);
            self->f80 = (long *)selected;
        }
    }
}

#ifdef TARGET_PC
void SlgUnitStateAtkNormal_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateAtkNormal_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_dtor(s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnitStateAtkNormal_dtor(arg0 - offsetof(SlgUnitStateAtkNormal, f34), arg1); /* PC: r4 passed through */
#else
    SlgUnitStateAtkNormal_dtor(arg0 - offsetof(SlgUnitStateAtkNormal, f34));
#endif
}

void SlgUnitStateBase_RequestState(void *arg0);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

static void fn_80197728(SlgUnitStateAtkNormal *arg0) {
    void SlgUnit_DeleteAbk(void *, s32);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

#include "ActorSpawnVt.h"

f32 IzFRand(f32);

void * SlgUnitSys_AddDamage(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void SlgUnitSys_UnholdDamage(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * SlgUnit_CreateAbkAttached(void *arg0, void *arg1, s32 arg2, void *arg3);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801B444C(void *arg0, s32 arg1, f32 farg0);

f32 IzUtoF(u32);

s32 fn_801C113C(void *);

s32 fn_801C1A10(void *arg0);

/* data (moved from auto_data/data_804053F0.c) */
#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateAtkNormal_dtor(s32);
#endif
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
extern void SlgUnitStateAtkNormal_BeginStep();
void *SlgUnitStateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitStateAtkNormal_dtor, &SlgUnitStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAtkNormal_Kill, 0, 0,
    &SlgUnitStateAtkNormal_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, 0
};

} /* extern "C" */
