/* Functions from 0x8017C110 to 0x8017EEC0, found by decomp-toolkit. */
#include "common.h"
#include "cls/Variant.h"
#include "cls/GameGlobals.h"
#include "cls/SysTaskBase.h"
#include "cls/SlgEvent.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C1AC0 {
    /* 0x000 */ char s0[0x28]; /* "[Error][SLG][Script] Already in battle." */
    /* 0x028 */ char s28[0x12]; /* "[SLG][Halt] %d %d" */
    /* 0x03A */ char s3A[0x1B]; /* "slg_event_scr_inst_sys.cpp" */
    /* 0x055 */ char s55[0x24]; /* "[Error][SLG][Script] Not in battle." */
    /* 0x079 */ char s79[0x30]; /* "[Error][SLG][Script] Already exec scirpt event." */
    /* 0x0A9 */ char sA9[0x2E]; /* "[Error][SLG][Script] Don't exec scirpt event." */
    /* 0x0D7 */ char sD7[0x3C]; /* "[Error][SLG][Save] Failed write. size: 0x%08X limit: 0x%08X" */
    /* 0x113 */ char s113[0x36]; /* "[SLG][Save] Success write. size: 0x%08X limit: 0x%08X" */
    /* 0x149 */ u8 pad149[0x7];
} Str803C1AC0;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

typedef VariantObj RefObj;
/* script value: an int or a float, with an optional reference-counted object */
/* T_lbl_8056FF88: the object gSlgMain points to */
typedef struct T_lbl_8056FF88 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    u8 f34[0x50]; /* the base SlgUnitSys_ctor gets */
    s32 f84;
    GnkTaskV *f88;
    u8 p8C[0xC];
    void *f98;
} T_lbl_8056FF88;
/* structs of this unit (struct conversion, hgen) */
/* Obj80404750_f2B0: object pointed to by SlgEventScrInstSys.f2B0 (pointee struct, s52) */
#define Obj80404750_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct Obj80404750_f2B0 { Obj80404750_f2B0_MEMBERS } Obj80404750_f2B0;
/* Obj80404398: vtable SlgEventScrSysCmdTable (auto/slg_event_scr_inst_sys.cpp) */
#define Obj80404398_MEMBERS
/* SlgEventScrInstSys: vtable SlgEventScrInstSys_vtbl (auto/slg_event_scr_inst_sys.cpp) */
#define Obj80404750_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x4]; \
    s32 f10; \
    Variant f14[10]; \
    u8 pDC[0x1C0]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    struct Obj80404750_f2B0 *f2B0; \
    u8 p2B4[0x8]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    void *f2C0; \
    u8 p2C4[0x10]; \
    s32 f2D4; \
    s32 f2D8; \
    f32 f2DC; \
    Obj803ECB10 *f2E0;
typedef struct SlgEventScrInstSys { Obj80404750_MEMBERS } SlgEventScrInstSys;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_8017C100_37 T_8017C100_37;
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
#define T_8017C100_37_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C; \
    s32 f40;
struct T_8017C100_37 { T_8017C100_37_MEMBERS };
/* SlgEventScrInstSysSet: vtable SlgEventScrInstSysSet_vtbl (auto/slg_event_scr_inst_sys.cpp) */
#define Obj80404780_MEMBERS
/* a pointer-to-member constant as its three words {this offset, vtable slot (-1: not virtual), function} */
typedef union PtmfConst { struct { u32 a, b, c; } words; Pmf fn; } PtmfConst;
/* one record of the script command table SlgEventScrSysCmdTable */
typedef struct SlgCommand8017C100 { u32 tag; u32 argc; PtmfConst method; const char *name; u32 end; } SlgCommand8017C100;
extern SlgCommand8017C100 SlgEventScrSysCmdTable[34];
extern void *SlgEventScrInstSys_vtbl[0xC];

static inline s32 AnyPendingSlots8017E0D8(void **slots) {
 s32 i;
    T_8017C100_37 *self;
 for(i=0;i<4;i++) {
    self = (T_8017C100_37 *)slots[i];if(slots[i] && self->f3C==1 && self->f40==0)return 1;}
 return 0;
}

static inline s32 VariantInt(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32) v->value.f;
    return 0;
}

void *GnkTask_New(s32);
void *SlgUnitSys_ctor(void *,s32,void *);
void SlgMain_ChangeField(void *,s32,s32);
void ScrWriteFlag(s32,s32,Variant *);
struct VSlotObj {
#ifdef TARGET_PC
    void *swv_vt_VSlotObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v08() { return SWV_VFN(swv_vt_VSlotObj, 0x8, void (*)(void *))((void *)this); }
    void v0C(s32 a0) { return SWV_VFN(swv_vt_VSlotObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v08();
    virtual void v0C(s32);
#endif
};

typedef struct Inner_80178FB4 {
    u8 p0[0x4];
    Obj80404750_f2B0 *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;
typedef struct Obj_8017E8B0 {
    void *vt;
    u8 p4[0x2BC];
    void *subVt;
    u8 p2C4[0x1C];
    GnkTaskV *child;
} Obj_8017E8B0;

void *SlgEventScrInstSysSet_Create(s32 arg0) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    extern M2C_UNK Variant_dtor[];
#endif
    extern M2C_UNK ScrInst_vtbl[7];
    SlgEventScrInstSys *temp_r3;

    temp_r3 = (SlgEventScrInstSys *)GnkNew(0x2E4);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array(&temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        SlgMsgNode_ctor((s32)&temp_r3->f2C0, arg0);
        temp_r3->f0 = SlgEventScrInstSys_vtbl;
        temp_r3->f2C0 = &SlgEventScrInstSys_vtbl[7];
    }
    return temp_r3;
}

void SlgEventScrInstSys_slgSysEndSlg(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkSetNextSequence(s32);
    M2C_UNK GnkChangeSequence(void);
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    if (lbl_8056FF6C == 0) {
        gSlgFlag->f0 += 1;
    }
    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    GnkSetNextSequence(value);
    GnkChangeSequence();
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysIsOpenSelectStartMenu(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysSelectStartPoint(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysStartBattle(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkErrorf(const char *, ...);
    s32 SysSuspendWork_SaveAdvGame(void);
    M2C_UNK SlgFlag_Restore(void);
    M2C_UNK fn_801C4808(void *);
    extern const Str803C1AC0 SlgEventScrInstSysStrings;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;
    void *param;

    if (gSlgWork->f0 != 0) {
        GnkErrorf(SlgEventScrInstSysStrings.s0);
    }
    if (arg0->f10 != 0) {
        if (arg0->f14[0].type == 0) {
            value = arg0->f14[0].value.i;
        } else if (arg0->f14[0].type == 1) {
            value = (s32) arg0->f14[0].value.f;
        } else {
            value = 0;
        }
        if (value != 1) {
            goto skip;
        }
    }
    if (SysSuspendWork_SaveAdvGame() == 0) {
        GnkErrorf(SlgEventScrInstSysStrings.s28, SlgEventScrInstSysStrings.s3A, 0x19F);
        *(s32 *) 0 = -1;
    }
    SlgFlag_Restore();
skip:
    ((VSlotObj *)&arg0->f2C0)->v0C(0);
    if (gSlgMain != 0) {
        param = gSlgMain->f88;
    } else {
        param = 0;
    }
    fn_801C4808(param);
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}
void SlgEventScrInstSys_slgSysEndBattle(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkErrorf(const char *, ...);
    extern const Str803C1AC0 SlgEventScrInstSysStrings;
    extern T_lbl_8056FFBC *gSlgWork;
    Variant v;
    RefObj *obj;
    s32 count;

    if (gSlgWork->f0 == 0) {
        GnkErrorf(SlgEventScrInstSysStrings.s55);
    }
    ((VSlotObj *)&arg0->f2C0)->v0C(1);
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysExecEvent(SlgEventScrInstSys *arg0) {
    M2C_UNK SlgFlag_Add(s32, s32);
    M2C_UNK SlgEvent_ExecEvent(void *, void *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    extern char lbl_8056ED60[8];
    extern void *gIzEmptyString;
    Variant v;
    SlgEvent *param;
    void *name;
    RefObj *obj;
    s32 count;

    if (!(arg0->f2D4 & 1)) {
        if (VariantInt(&arg0->f14[0]) >= 0) {
            SlgFlag_Add(VariantInt(&arg0->f14[0]), 1);
        }
        param = (SlgEvent *)(gSlgMain ? gSlgMain->f98 : NULL);
        if (arg0->f14[1].type != 2) {
            name = lbl_8056ED60;
        } else {
            if (arg0->f14[1].obj_r) name = arg0->f14[1].obj_r->fC;
            else name = gIzEmptyString;
        }
        SlgEvent_ExecEvent(param, name);
        arg0->f2D4 |= 1;
        return;
    }
    param = (SlgEvent *)(gSlgMain ? gSlgMain->f98 : NULL);
    if (param->f64 == 0) {
        v.obj_r = 0;
        v.value.i = 1;
        v.type = 0;
        if (v.obj_r != NULL) {
            if (--v.obj_r->f8 == 0) {
                IzFree(0, 0);
            }
        }
        v.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj_r != NULL) {
            obj = v.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void SlgEventScrInstSys_slgSysStartEvent(SlgEventScrInstSys *arg0) {
M2C_UNK ScrValue_Assign(s32, Variant *);
M2C_UNK IzFree(void *, M2C_UNK);
void GnkErrorf(const char *, ...);
extern const Str803C1AC0 SlgEventScrInstSysStrings;
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; RefObj *obj; s32 count;
if(gSlgWork->f4!=0) {
GnkErrorf(SlgEventScrInstSysStrings.s79);
b.obj_r = 0; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign((s32)&arg0->f29C, &b);
if (&b.obj_r != NULL) { obj = b.obj_r; if (obj != NULL) { count = obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
gSlgWork->f4=1;
((VSlotObj *)&arg0->f2C0)->v0C(2);
a.obj_r = 0; a.value.i = 1; a.type = 0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign((s32)&arg0->f29C, &a);
if (&a.obj_r != NULL) { obj = a.obj_r; if (obj != NULL) { count = obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void SlgEventScrInstSys_slgSysEndEvent(SlgEventScrInstSys *arg0) {
M2C_UNK ScrValue_Assign(s32, Variant *);
M2C_UNK IzFree(void *, M2C_UNK);
void GnkErrorf(const char *, ...);
extern const Str803C1AC0 SlgEventScrInstSysStrings;
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; RefObj *obj; s32 count;
if(gSlgWork->f4==0) {
GnkErrorf(SlgEventScrInstSysStrings.sA9);
b.obj_r = 0; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign((s32)&arg0->f29C, &b);
if (&b.obj_r != NULL) { obj = b.obj_r; if (obj != NULL) { count = obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
gSlgWork->f4=0;
((VSlotObj *)&arg0->f2C0)->v0C(3);
a.obj_r = 0; a.value.i = 1; a.type = 0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign((s32)&arg0->f29C, &a);
if (&a.obj_r != NULL) { obj = a.obj_r; if (obj != NULL) { count = obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void SlgEventScrInstSys_slgSysIsEvent(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FFBC *gSlgWork;
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    v.value.i = gSlgWork->f4;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysGetEventExecNum(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    u8 SlgFlag_Get(s32);
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    v.value.i = SlgFlag_Get(value);
    v.type = 0;
    obj = v.obj_r;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysAddEventExecNum(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgFlag_Add(s32, s32);
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    SlgFlag_Add(value, 1);
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysCheckState(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FFBC *gSlgWork;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;
    s32 flag;

    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    flag = (gSlgWork->f18 & (1 << value)) != 0;
    v.obj_r = 0;
    v.value.i = flag;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysSwitchMemoryPattern(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgMain_SwitchMemoryPattern(T_lbl_8056FF88 *, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    Variant b;
    Variant a;
    RefObj *obj;
    s32 count;
    s32 value;
    s32 type;

    if (!(arg0->f2D4 & 1)) {
        type = arg0->f14[0].type;
        if (type == 0) value = arg0->f14[0].value.i;
        else if (type == 1) value = (s32)arg0->f14[0].value.f;
        else value = 0;
        if (gSlgFlag->f4 == value) {
            b.obj_r = 0; b.value.i = 1; b.type = 0;
            if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
            b.obj_r = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &b);
            if (&b.obj_r != NULL) { obj = b.obj_r; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        } else {
            if (type == 0) value = arg0->f14[0].value.i;
            else if (type == 1) value = (s32)arg0->f14[0].value.f;
            else value = 0;
            SlgMain_SwitchMemoryPattern(gSlgMain, value);
            arg0->f2D4 |= 1;
        }
    } else if (gSlgMain->f4 & 0x20000000) {
        a.obj_r = 0; a.value.i = 1; a.type = 0;
        if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
        a.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &a);
        if (&a.obj_r != NULL) { obj = a.obj_r; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
    }
}

void SlgEventScrInstSys_slgSysRealSwap(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgMain_Swap(T_lbl_8056FF88 *, s32, s32, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Variant b;
    Variant a;
    RefObj *obj;
    s32 count;
    s32 result;

    if (!(arg0->f2D4 & 1)) {
        result = SlgMain_Swap(gSlgMain,
                        VariantInt(&arg0->f14[0]),
                        VariantInt(&arg0->f14[1]),
                        VariantInt(&arg0->f14[2]),
                        VariantInt(&arg0->f14[3]),
                        VariantInt(&arg0->f14[4]),
                        VariantInt(&arg0->f14[5]), 0);
        arg0->f2D4 |= 1;
        if (result == 0) {
            b.obj_r = 0; b.value.i = 1; b.type = 0;
            if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
            b.obj_r = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &b);
            if (&b.obj_r != NULL) { obj = b.obj_r; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
        }
    } else if (gSlgMain->f4 & 0x20000000) {
        a.obj_r = 0; a.value.i = 1; a.type = 0;
        if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
        a.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &a);
        if (&a.obj_r != NULL) { obj = a.obj_r; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
    }
}

void SlgEventScrInstSys_slgSysHotSwapGarden(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgMain_Swap(T_lbl_8056FF88 *, s32, s32, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    SlgMain_Swap(gSlgMain, -1, -1, -1, -1, -1, value, 0);
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysHotSwapMap(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgMain_Swap(T_lbl_8056FF88 *, s32, s32, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    SlgMain_Swap(gSlgMain, -1, -1, -1, value, -1, -1, 0);
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysHotSwapCollision(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysGetGlobalTurnNum(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    v.value.i = gSlgFlag->f14;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysFadeOut(SlgEventScrInstSys *arg0) {
    M2C_UNK SlgMain_StartFade(T_lbl_8056FF88 *, f32, f32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    Variant v;
    RefObj *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(arg0->f2D4 & 1)) {
        kind = arg0->f14[0].type;
        if (kind == 0) {
            var_f0 = (f32) arg0->f14[0].value.i;
        } else if (kind == 1) {
            var_f0 = arg0->f14[0].value.f;
        } else {
            var_f0 = 0.0f;
        }
        arg0->f2DC = var_f0;
        var_f1 = 0.0f;
        SlgMain_StartFade(gSlgMain, var_f1, arg0->f2DC);
        arg0->f2D4 |= 1;
    }
    if (arg0->f2DC <= 0.0f) {
        v.obj_r = 0;
        v.value.i = 1;
        v.type = 0;
        if (v.obj_r != NULL) {
            if (--v.obj_r->f8 == 0) {
                IzFree(0, 0);
            }
        }
        v.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj_r != NULL) {
            obj = v.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = 0.0f;
        } else {
            var_f1 = gSlgRoot->f50;
        }
        arg0->f2DC = arg0->f2DC - var_f1;
    }
}

void SlgEventScrInstSys_slgSysFadeIn(SlgEventScrInstSys *arg0) {
    M2C_UNK SlgMain_StartFade(T_lbl_8056FF88 *, f32, f32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFC8 *gSlgRoot;

    Variant v;
    RefObj *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(arg0->f2D4 & 1)) {
        kind = arg0->f14[0].type;
        if (kind == 0) {
            var_f0 = (f32) arg0->f14[0].value.i;
        } else if (kind == 1) {
            var_f0 = arg0->f14[0].value.f;
        } else {
            var_f0 = 0.0f;
        }
        arg0->f2DC = var_f0;
        var_f1 = 1.0f;
        SlgMain_StartFade(gSlgMain, var_f1, arg0->f2DC);
        arg0->f2D4 |= 1;
    }
    if (arg0->f2DC <= 0.0f) {
        v.obj_r = 0;
        v.value.i = 1;
        v.type = 0;
        if (v.obj_r != NULL) {
            if (--v.obj_r->f8 == 0) {
                IzFree(0, 0);
            }
        }
        v.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj_r != NULL) {
            obj = v.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = 0.0f;
        } else {
            var_f1 = gSlgRoot->f50;
        }
        arg0->f2DC = arg0->f2DC - var_f1;
    }
}

void SlgEventScrInstSys_slgSysWaitTime(SlgEventScrInstSys *arg0) {
    M2C_UNK SlgMain_StartFade(T_lbl_8056FF88 *, f32, f32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    Variant v;
    RefObj *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(arg0->f2D4 & 1)) {
        kind = arg0->f14[0].type;
        if (kind == 0) {
            var_f0 = (f32) arg0->f14[0].value.i;
        } else if (kind == 1) {
            var_f0 = arg0->f14[0].value.f;
        } else {
            var_f0 = 0.0f;
        }
        arg0->f2DC = var_f0;
        arg0->f2D4 |= 1;
    }
    if (arg0->f2DC <= 0.0f) {
        v.obj_r = 0;
        v.value.i = 1;
        v.type = 0;
        if (v.obj_r != NULL) {
            if (--v.obj_r->f8 == 0) {
                IzFree(0, 0);
            }
        }
        v.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj_r != NULL) {
            obj = v.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = 0.0f;
        } else {
            var_f1 = gSlgRoot->f50;
        }
        arg0->f2DC = arg0->f2DC - var_f1;
    }
}

void SlgEventScrInstSys_slgSysGarbageCollect(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK HyObjManager_RequestGarbageCollect(void);
    M2C_UNK HyTexSystem_RequestGarbageCollect(void);
    Variant v;
    RefObj *obj;
    s32 count;

    HyObjManager_RequestGarbageCollect();
    HyTexSystem_RequestGarbageCollect();
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysGetBattleCategory(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    v.value.i = gSlgFlag->fC;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysSetBattleCategory(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->fC = value;
    }
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysFlagGet(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    RefObj *obj;
    s32 count;
    s32 value;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f14[0].type == 0) {
        value = arg0->f14[0].value.i;
    } else if (arg0->f14[0].type == 1) {
        value = (s32) arg0->f14[0].value.f;
    } else {
        value = 0;
    }
    v.value.i = gSlgFlag->w[value];
    v.type = 0;
    obj = v.obj_r;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysFlagSet(SlgEventScrInstSys *arg0) {
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
extern s32 lbl_8056FF6C;
extern T_lbl_8056FF68 *gSlgFlag;
Variant v;
RefObj *obj;
s32 count;
s32 index;
s32 value;
if(arg0->f14[0].type==0) index=arg0->f14[0].value.i;
else if(arg0->f14[0].type==1) index=(s32)arg0->f14[0].value.f;
else index=0;
if(arg0->f14[1].type==0) value=arg0->f14[1].value.i;
else if(arg0->f14[1].type==1) value=(s32)arg0->f14[1].value.f;
else value=0;
if(lbl_8056FF6C==0) gSlgFlag->w[index]=value;
v.obj_r=0;
v.value.i=1;
v.type=0;
if(v.obj_r!=NULL) {
if(--v.obj_r->f8==0) IzFree(0,0);
}
v.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj_r!=NULL) {
obj=(RefObj *)v.obj_r;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}

void SlgEventScrInstSys_slgSysPolyFade(SlgEventScrInstSys *arg0) {
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
void SlgFade_Start(u32,s32,f32);

Variant v; RefObj *obj; s32 count;
s32 a,b,c,d,e; u32 color; f32 amount;
a=VariantInt(&arg0->f14[1]);
b=VariantInt(&arg0->f14[2]);
c=VariantInt(&arg0->f14[4]);
d=VariantInt(&arg0->f14[3]);
color=(a&255)|((b&255)<<8)|(((u32)c<<24)|((d&255)<<16));
e=1;
if(arg0->f10>5) e=VariantInt(&arg0->f14[5]);
if(arg0->f14[0].type==0) amount=(f32)arg0->f14[0].value.i;
else if(arg0->f14[0].type==1) amount=arg0->f14[0].value.f;
else amount=0.0f;
SlgFade_Start(color,e,amount);
v.obj_r=0;v.value.i=1;v.type=0;
if(v.obj_r!=NULL){
if(--v.obj_r->f8==0)IzFree(0,0);
}
v.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj_r!=NULL){
obj=(RefObj *)v.obj_r;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)IzFree(obj,0);
}
}
}

void SlgEventScrInstSys_slgSysGetFieldNo(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    v.value.i = gSlgFlag->f8;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysDisableEventBoot(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys_slgSysContinue(SlgEventScrInstSys *arg0) {
M2C_UNK ScrValue_Assign(s32,Variant*); M2C_UNK IzFree(void*,M2C_UNK);
void *SysCaution_ctor(void*,void*,s32,s32,s32);
void SysCaution_ReqCmdPrint(void*,s32,s32); s32 SysCaution_GetResult(void*); void SysCaution_ReqCmdClose(void*);
void GnkMsFadeBGM(s32,f32,f32); void GnkMsStopBGM(s32); void GnkMsSetBGMMasterVolume(f32);
s32 SysSuspendWork_LoadAdvGame(); void GnkErrorf(const char*,...);
s32 GnkGetSequenceId(); M2C_UNK GnkSetNextSequence(s32); M2C_UNK GnkChangeSequence(); void *ScrSystem_Get();
extern void *lbl_8044AE00[4];
extern T_lbl_8056FFC8 *gSlgRoot;
extern T_lbl_8056FFBC *gSlgWork;
extern s32 lbl_8056F520;
 extern const Str803C1AC0 SlgEventScrInstSysStrings;
void **slots; Variant b,a;GnkTaskV *p;
    RefObj *obj; s32 count,busy; f32 dt;
switch(arg0->f2D8){
case 0:
busy=AnyPendingSlots8017E0D8(lbl_8044AE00);
if(busy)break;
p=(GnkTaskV *)GnkTask_New(200);if(p)p=(GnkTaskV *)SysCaution_ctor(p,gSlgRoot->f5C,0,0,0);
arg0->f2E0=(Obj803ECB10 *)p;if(!p)break;
((VSlotObj *)&arg0->f2C0)->v0C(0x55);
lbl_8056F520=0;arg0->f2D8++;
case 1:
p=(GnkTaskV *)arg0->f2E0;
if(!(p->f4&0x20000000))break;
SysCaution_ReqCmdPrint(p,5,-1);arg0->f2D8++;
case 2:
if(SysCaution_GetResult(arg0->f2E0)!=1 && SysCaution_GetResult(arg0->f2E0)!=2)break;
if(SysCaution_GetResult(arg0->f2E0)==1)arg0->f2D4=0;
else if(SysCaution_GetResult(arg0->f2E0)==2)arg0->f2D4=1;
SysCaution_ReqCmdClose(arg0->f2E0);
if(gSlgWork->f3C!=-1){GnkMsFadeBGM(gSlgWork->f3C,0.0f,1.0f);arg0->f2DC=30.0f;}
arg0->f2D8++;
case 3:
p=(GnkTaskV *)arg0->f2E0;if(p->f4&0x80000000)break;
if(arg0->f2DC>0.0f){
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000){dt=0.0f;}else dt=gSlgRoot->f50;
arg0->f2DC-=dt;return;
}
if(p){p->m800074F8();arg0->f2E0=0;}
if(gSlgWork->f3C!=-1){GnkMsStopBGM(gSlgWork->f3C);GnkMsSetBGMMasterVolume(1.0f);}
if(SysSuspendWork_LoadAdvGame()==0){GnkErrorf(SlgEventScrInstSysStrings.s28,SlgEventScrInstSysStrings.s3A,0x4F1);*(s32*)0=-1;}
if(arg0->f2D4==0){
a.obj_r=(RefObj *)0;a.value.i=2;a.type=0;ScrWriteFlag(1,5,&a);
if(&a.obj_r!=NULL){obj=(RefObj *)a.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
GnkSetNextSequence(GnkGetSequenceId());
}else if((u32)arg0->f2D4==1)GnkSetNextSequence(1);
p=(GnkTaskV *)ScrSystem_Get();p->f18|=0x0EF08000;
GnkChangeSequence();lbl_8056F520=1;
b.obj_r=(RefObj *)0;b.value.i=1;b.type=0;
if(b.obj_r!=NULL){if(--b.obj_r->f8==0)IzFree(0,0);}b.obj_r=(RefObj *)0;
arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&b);
if(&b.obj_r!=NULL){obj=(RefObj *)b.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
break;
}
}

void SlgEventScrInstSys_Save(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkErrorf(const char *, ...);
    void GnkPrintf(const char *, ...);
    s32 SysSuspendWork_GetSlgWork(void);
    u32 SysSuspendWork_GetSlgWorkSize(void);
    s32 SlgMain_SaveSuspend(T_lbl_8056FF88 *, s32);
    extern const Str803C1AC0 SlgEventScrInstSysStrings;
    extern T_lbl_8056FF88 *gSlgMain;
    extern s32 lbl_8056FF6C;
    Variant b;
    Variant a;
    RefObj *obj;
    s32 count;
    T_lbl_8056FF88 *mgr;
    u32 size;

    mgr = gSlgMain;
    size = SlgMain_SaveSuspend(mgr, SysSuspendWork_GetSlgWork() + 0x980) + 0x980;
    if (size > SysSuspendWork_GetSlgWorkSize()) {
        GnkErrorf(SlgEventScrInstSysStrings.sD7, size, SysSuspendWork_GetSlgWorkSize());
        b.obj_r = 0; b.value.i = 0; b.type = 0;
        if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
        b.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &b);
        if (&b.obj_r != NULL) { obj = b.obj_r; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
    } else {
        lbl_8056FF6C = 1;
        gSlgMain->f4 |= 8;
        GnkPrintf(SlgEventScrInstSysStrings.s113, size, SysSuspendWork_GetSlgWorkSize());
        a.obj_r = 0; a.value.i = 1; a.type = 0;
        if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
        a.obj_r = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &a);
        if (&a.obj_r != NULL) { obj = a.obj_r; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
    }
}

void SlgEventScrInstSys_slgSysLoadUnitSysSuspendParam(SlgEventScrInstSys *arg0) {
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FF68 *gSlgFlag;
Variant b; Variant a;
RefObj *obj;
GnkTaskV *p;
void *sub; s32 count;
switch(arg0->f2D8) {
case 0:
a.obj_r=0; a.value.i=1; a.type=0;
ScrWriteFlag(1,5,&a);
if(&a.obj_r!=NULL) {obj=(RefObj *)a.obj_r; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
p=gSlgMain->f88;
if(p) {p->m800074F8();gSlgMain->f88=0;}
p=(GnkTaskV *)GnkTask_New(0xB4);
if(p) {T_lbl_8056FF88 *m=gSlgMain; sub=m; if(m)sub=m->f34; p=(GnkTaskV *)SlgUnitSys_ctor(p,gSlgMain->f84,sub);}
gSlgMain->f88=p;
if(gSlgMain->f88==NULL)break;
SlgMain_ChangeField((void*)gSlgMain,gSlgFlag->f8,1);
arg0->f2D8++;
case 1:
if(gSlgMain->f4&0x20000000) {
b.obj_r=0;b.value.i=1;b.type=0;
if(b.obj_r!=NULL){if(--b.obj_r->f8==0)IzFree(0,0);}
b.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if(&b.obj_r!=NULL) {obj=(RefObj *)b.obj_r; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
break;
}
}

void SlgEventScrInstSys_slgSysStartEventBootCheck(SlgEventScrInstSys *arg0) {
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FFBC *gSlgWork;
    Variant v;
    RefObj *obj;
    s32 count;

    gSlgWork->f4C = 1;
    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

M2C_UNK SlgMsgNode_dtor(void *, s32);
M2C_UNK IzFree(void *, M2C_UNK);
M2C_UNK GnkDelete(void *);
M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
void *Variant_dtor(void *, s32);
#else
M2C_UNK Variant_dtor();
#endif
void *SlgEventScrInstSys_dtor(SlgEventScrInstSys *arg0, s32 arg1) {
    Obj_80178FB4 *arg0_s = (Obj_80178FB4 *)arg0;
    Obj_8017E8B0 *p = (Obj_8017E8B0 *) arg0;
    GnkTaskV *child;
    Obj80404750_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        child = p->child;
        p->vt = SlgEventScrInstSys_vtbl;
        p->subVt = &SlgEventScrInstSys_vtbl[7];
        if (child != NULL) {
            child->m800074F8();
            p->child = 0;
        }
        SlgMsgNode_dtor(&p->subVt, 0);
        if (arg0 != NULL) {
            if (&arg0_s->field2B0 != NULL) {
                obj = (Obj80404750_f2B0 *)arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *)&arg0->f29C;
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr(&arg0->f14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgEventScrInstSys_Init(SlgEventScrInstSys *arg0) {
    arg0->f2D4 = 0;
    arg0->f2D8 = 0;
    arg0->f2E0 = 0;
}

void *SlgEventScrInstSysSet_GetCmdTable(void) {

    return &SlgEventScrSysCmdTable;
}

/* SlgEventScrInstSysSet: its own vtable, then the SlgMsgNode base (vtable SlgEventScrInstSysSet_vtbl + 5) */
typedef struct SlgEventScrInstSysSet { void *f0; SlgMsgNode f4; } SlgEventScrInstSysSet;
void *SlgEventScrInstSysSet_dtor(SlgEventScrInstSysSet *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f4, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* pragma state of the code above reset to the defaults */
/* ---- text_8017EA44.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern void ScrInst_Slot10();
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern void SlgMsgNode_OnMessage();

#ifdef TARGET_PC
extern void SlgEventScrInstSysSet_dtor_thunk(s32, s32);
#else
extern void SlgEventScrInstSysSet_dtor_thunk(s32);
#endif
#ifdef TARGET_PC
extern void SlgEventScrInstSys_dtor_thunk(s32, s32);
#else
extern void SlgEventScrInstSys_dtor_thunk(s32);
#endif
extern void SlgMsgNode_BroadcastMessage();
/* SlgEventScrInstSys_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table SlgEventScrSysCmdTable
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404398, as the game has it; mwcc reaches it all from one base, so it is defined here. */

#pragma readonly_strings on
SlgCommand8017C100 SlgEventScrSysCmdTable[34] = { /* 34 records {tag, argument count, method (filled by SlgEventScrInstSys_SInit), name, 0} */
    { SWV_U16PAIR(0x40000000), 1, { { 0, 0, 0 } }, "slgSysEndSlg", 0 },
    { SWV_U16PAIR(0x40010000), 0, { { 0, 0, 0 } }, "slgSysIsOpenSelectStartMenu", 0 },
    { SWV_U16PAIR(0x40020800), 10, { { 0, 0, 0 } }, "slgSysSelectStartPoint", 0 },
    { SWV_U16PAIR(0x40030800), 1, { { 0, 0, 0 } }, "slgSysStartBattle", 0 },
    { SWV_U16PAIR(0x40040000), 0, { { 0, 0, 0 } }, "slgSysEndBattle", 0 },
    { SWV_U16PAIR(0x40050000), 2, { { 0, 0, 0 } }, "slgSysExecEvent", 0 },
    { SWV_U16PAIR(0x40060000), 0, { { 0, 0, 0 } }, "slgSysStartEvent", 0 },
    { SWV_U16PAIR(0x40070000), 0, { { 0, 0, 0 } }, "slgSysEndEvent", 0 },
    { SWV_U16PAIR(0x40080000), 0, { { 0, 0, 0 } }, "slgSysIsEvent", 0 },
    { SWV_U16PAIR(0x40090000), 1, { { 0, 0, 0 } }, "slgSysGetEventExecNum", 0 },
    { SWV_U16PAIR(0x400A0000), 1, { { 0, 0, 0 } }, "slgSysCheckState", 0 },
    { SWV_U16PAIR(0x400B0000), 1, { { 0, 0, 0 } }, "slgSysSwitchMemoryPattern", 0 },
    { SWV_U16PAIR(0x400C0000), 6, { { 0, 0, 0 } }, "slgSysRealSwap", 0 },
    { SWV_U16PAIR(0x400D0000), 1, { { 0, 0, 0 } }, "slgSysHotSwapGarden", 0 },
    { SWV_U16PAIR(0x400E0000), 1, { { 0, 0, 0 } }, "slgSysHotSwapMap", 0 },
    { SWV_U16PAIR(0x400F0000), 1, { { 0, 0, 0 } }, "slgSysHotSwapCollision", 0 },
    { SWV_U16PAIR(0x40100000), 0, { { 0, 0, 0 } }, "slgSysGetGlobalTurnNum", 0 },
    { SWV_U16PAIR(0x40110000), 1, { { 0, 0, 0 } }, "slgSysFadeOut", 0 },
    { SWV_U16PAIR(0x40120000), 1, { { 0, 0, 0 } }, "slgSysFadeIn", 0 },
    { SWV_U16PAIR(0x40130000), 1, { { 0, 0, 0 } }, "slgSysWaitTime", 0 },
    { SWV_U16PAIR(0x40140000), 0, { { 0, 0, 0 } }, "slgSysGarbageCollect", 0 },
    { SWV_U16PAIR(0x40150000), 0, { { 0, 0, 0 } }, "slgSysGetBattleCategory", 0 },
    { SWV_U16PAIR(0x40160000), 1, { { 0, 0, 0 } }, "slgSysSetBattleCategory", 0 },
    { SWV_U16PAIR(0x40170000), 1, { { 0, 0, 0 } }, "slgSysAddEventExecNum", 0 },
    { SWV_U16PAIR(0x40180000), 1, { { 0, 0, 0 } }, "slgSysFlagGet", 0 },
    { SWV_U16PAIR(0x40190000), 2, { { 0, 0, 0 } }, "slgSysFlagSet", 0 },
    { SWV_U16PAIR(0x401A0800), 6, { { 0, 0, 0 } }, "slgSysPolyFade", 0 },
    { SWV_U16PAIR(0x401B0000), 0, { { 0, 0, 0 } }, "slgSysGetFieldNo", 0 },
    { SWV_U16PAIR(0x401C0000), 0, { { 0, 0, 0 } }, "slgSysDisableEventBoot", 0 },
    { SWV_U16PAIR(0x401D0000), 0, { { 0, 0, 0 } }, "slgSysContinue", 0 },
    { SWV_U16PAIR(0x401E0000), 0, { { 0, 0, 0 } }, "slgSysSaveUnitSysSuspendParam", 0 },
    { SWV_U16PAIR(0x401F0000), 0, { { 0, 0, 0 } }, "slgSysLoadUnitSysSuspendParam", 0 },
    { SWV_U16PAIR(0x40200000), 0, { { 0, 0, 0 } }, "slgSysStartEventBootCheck", 0 },
    { SWV_U16PAIR(0x7FFF0000), 0, { { 0, 0, 0 } }, 0, 0 },
};
void *SlgEventScrInstSys_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstSys_dtor), (void *)SlgEventScrInstSys_Init, (void *)ScrInst_Slot10, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult, (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstSys_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
void *SlgEventScrInstSysSet_vtbl[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstSysSet_dtor), (void *)((void (*)())SlgEventScrInstSysSet_GetCmdTable), (void *)((void (*)())SlgEventScrInstSysSet_Create), (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstSysSet_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
static PtmfConst lbl_80404398_ptmf410 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysEndSlg } };
static PtmfConst lbl_80404398_ptmf41C = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysIsOpenSelectStartMenu } };
static PtmfConst lbl_80404398_ptmf428 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysSelectStartPoint } };
static PtmfConst lbl_80404398_ptmf434 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysStartBattle } };
static PtmfConst lbl_80404398_ptmf440 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysEndBattle } };
static PtmfConst lbl_80404398_ptmf44C = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysExecEvent } };
static PtmfConst lbl_80404398_ptmf458 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysStartEvent } };
static PtmfConst lbl_80404398_ptmf464 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysEndEvent } };
static PtmfConst lbl_80404398_ptmf470 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysIsEvent } };
static PtmfConst lbl_80404398_ptmf47C = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysGetEventExecNum } };
static PtmfConst lbl_80404398_ptmf488 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysCheckState } };
static PtmfConst lbl_80404398_ptmf494 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysSwitchMemoryPattern } };
static PtmfConst lbl_80404398_ptmf4A0 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysRealSwap } };
static PtmfConst lbl_80404398_ptmf4AC = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysHotSwapGarden } };
static PtmfConst lbl_80404398_ptmf4B8 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysHotSwapMap } };
static PtmfConst lbl_80404398_ptmf4C4 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysHotSwapCollision } };
static PtmfConst lbl_80404398_ptmf4D0 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysGetGlobalTurnNum } };
static PtmfConst lbl_80404398_ptmf4DC = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysFadeOut } };
static PtmfConst lbl_80404398_ptmf4E8 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysFadeIn } };
static PtmfConst lbl_80404398_ptmf4F4 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysWaitTime } };
static PtmfConst lbl_80404398_ptmf500 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysGarbageCollect } };
static PtmfConst lbl_80404398_ptmf50C = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysGetBattleCategory } };
static PtmfConst lbl_80404398_ptmf518 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysSetBattleCategory } };
static PtmfConst lbl_80404398_ptmf524 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysAddEventExecNum } };
static PtmfConst lbl_80404398_ptmf530 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysFlagGet } };
static PtmfConst lbl_80404398_ptmf53C = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysFlagSet } };
static PtmfConst lbl_80404398_ptmf548 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysPolyFade } };
static PtmfConst lbl_80404398_ptmf554 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysGetFieldNo } };
static PtmfConst lbl_80404398_ptmf560 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysDisableEventBoot } };
static PtmfConst lbl_80404398_ptmf56C = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysContinue } };
static PtmfConst lbl_80404398_ptmf578 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_Save } };
static PtmfConst lbl_80404398_ptmf584 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysLoadUnitSysSuspendParam } };
static PtmfConst lbl_80404398_ptmf590 = { { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys_slgSysStartEventBootCheck } };

void SlgEventScrInstSys_SInit(void) {
    SlgEventScrSysCmdTable[0].method.fn = lbl_80404398_ptmf410.fn;
    SlgEventScrSysCmdTable[1].method.fn = lbl_80404398_ptmf41C.fn;
    SlgEventScrSysCmdTable[2].method.fn = lbl_80404398_ptmf428.fn;
    SlgEventScrSysCmdTable[3].method.fn = lbl_80404398_ptmf434.fn;
    SlgEventScrSysCmdTable[4].method.fn = lbl_80404398_ptmf440.fn;
    SlgEventScrSysCmdTable[5].method.fn = lbl_80404398_ptmf44C.fn;
    SlgEventScrSysCmdTable[6].method.fn = lbl_80404398_ptmf458.fn;
    SlgEventScrSysCmdTable[7].method.fn = lbl_80404398_ptmf464.fn;
    SlgEventScrSysCmdTable[8].method.fn = lbl_80404398_ptmf470.fn;
    SlgEventScrSysCmdTable[9].method.fn = lbl_80404398_ptmf47C.fn;
    SlgEventScrSysCmdTable[10].method.fn = lbl_80404398_ptmf488.fn;
    SlgEventScrSysCmdTable[11].method.fn = lbl_80404398_ptmf494.fn;
    SlgEventScrSysCmdTable[12].method.fn = lbl_80404398_ptmf4A0.fn;
    SlgEventScrSysCmdTable[13].method.fn = lbl_80404398_ptmf4AC.fn;
    SlgEventScrSysCmdTable[14].method.fn = lbl_80404398_ptmf4B8.fn;
    SlgEventScrSysCmdTable[15].method.fn = lbl_80404398_ptmf4C4.fn;
    SlgEventScrSysCmdTable[16].method.fn = lbl_80404398_ptmf4D0.fn;
    SlgEventScrSysCmdTable[17].method.fn = lbl_80404398_ptmf4DC.fn;
    SlgEventScrSysCmdTable[18].method.fn = lbl_80404398_ptmf4E8.fn;
    SlgEventScrSysCmdTable[19].method.fn = lbl_80404398_ptmf4F4.fn;
    SlgEventScrSysCmdTable[20].method.fn = lbl_80404398_ptmf500.fn;
    SlgEventScrSysCmdTable[21].method.fn = lbl_80404398_ptmf50C.fn;
    SlgEventScrSysCmdTable[22].method.fn = lbl_80404398_ptmf518.fn;
    SlgEventScrSysCmdTable[23].method.fn = lbl_80404398_ptmf524.fn;
    SlgEventScrSysCmdTable[24].method.fn = lbl_80404398_ptmf530.fn;
    SlgEventScrSysCmdTable[25].method.fn = lbl_80404398_ptmf53C.fn;
    SlgEventScrSysCmdTable[26].method.fn = lbl_80404398_ptmf548.fn;
    SlgEventScrSysCmdTable[27].method.fn = lbl_80404398_ptmf554.fn;
    SlgEventScrSysCmdTable[28].method.fn = lbl_80404398_ptmf560.fn;
    SlgEventScrSysCmdTable[29].method.fn = lbl_80404398_ptmf56C.fn;
    SlgEventScrSysCmdTable[30].method.fn = lbl_80404398_ptmf578.fn;
    SlgEventScrSysCmdTable[31].method.fn = lbl_80404398_ptmf584.fn;
    SlgEventScrSysCmdTable[32].method.fn = lbl_80404398_ptmf590.fn;
}

/* ---- moved from auto/text_8017EEB0.c (functions 0x8017EEB0-0x8017EEC0: same original file) ---- */
#ifdef TARGET_PC
void SlgEventScrInstSysSet_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstSysSet_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstSysSet_dtor)(arg0 - 4, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstSysSet_dtor)(arg0 - 4);
#endif
}

#ifdef TARGET_PC
void SlgEventScrInstSys_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstSys_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstSys_dtor)(arg0 - 0x2C0, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstSys_dtor)(arg0 - 0x2C0);
#endif
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B313C)(void) = (void (*)(void))SlgEventScrInstSys_SInit;
#pragma force_active reset
/* data (moved from auto_data/rodata_803C0250.c) */
extern const Str803C1AC0 SlgEventScrInstSysStrings = {
    "[Error][SLG][Script] Already in battle.",
    "[SLG][Halt] %d %d",
    "slg_event_scr_inst_sys.cpp",
    "[Error][SLG][Script] Not in battle.",
    "[Error][SLG][Script] Already exec scirpt event.",
    "[Error][SLG][Script] Don't exec scirpt event.",
    "[Error][SLG][Save] Failed write. size: 0x%08X limit: 0x%08X",
    "[SLG][Save] Success write. size: 0x%08X limit: 0x%08X"
};

} /* extern "C" */
