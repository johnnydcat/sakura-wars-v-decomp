/* Functions from 0x80175DA4 to 0x80179580, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Variant.h"
#include "cls/SlgEvent.h"
#include "cls/AbsManager.h"
/* structs of this unit (struct conversion, hgen) */
/* S80175EC0: first parameter of SlgEventScrInstAbs_slgAbsPlayStart, SlgEventScrInstAbs_slgAbsPlayEnd, SlgEventScrInstAbs_slgAbsIsPlayEnd, SlgEventScrInstAbs_slgAbsPause, SlgEventScrInstAbs_slgAbsIsLoaded, SlgEventScrInstAbs_slgAbsSetPreLoadLevel, SlgEventScrInstAbs_slgAbsSendSignal, SlgEventScrInstAbs_slgAbsWaitSimpleNotice, SlgEventScrInstAbs_slgAbsStopLoadResource, SlgEventScrInstAbs_slgAbsResumeLoadResource, SlgEventScrInstAbs_slgAbsGetSceneId, SlgEventScrInstAbs_slgAbsGetNextSceneId, SlgEventScrInstAbs_slgAbsWaitStartScene, SlgEventScrInstAbs_slgAbsWaitEndScene, SlgEventScrInstAbs_slgAbsDecideSceneLink, SlgEventScrInstAbs_slgAbsResetSceneLink, SlgEventScrInstAbs_slgAbsReleasePreLoadResource, SlgEventScrInstAbs_slgAbsSynch, SlgEventScrInstAbs_slgAbsStopDraw, SlgEventScrInstAbs_slgAbsTrunkStopCreation, SlgEventScrInstAbs_slgAbsTrunkResumeCreation, SlgEventScrInstAbs_slgAbsTrunkStartBranch, SlgEventScrInstAbs_slgAbsTrunkFinishBranch, SlgEventScrInstAbs_slgAbsTrunkSleepBranch, SlgEventScrInstAbs_slgAbsTrunkAwakeBranch, SlgEventScrInstAbs_slgAbsTrunkSetCurrentMomlistId, SlgEventScrInstAbs_slgAbsTrunkSetMomentumControlId, SlgEventScrInstAbs_slgAbsTrunkChangeCurrentModel, SlgEventScrInstAbs_slgAbsTrunkChangeCurrentTexture, SlgEventScrInstAbs_slgAbsForcePlayScene, SlgEventScrInstAbs_slgAbsReleaseResource, SlgEventScrInstAbs_slgAbsGarbageCollection, SlgEventScrInstAbs_slgAbsWaitLoadScene (merged) */
#define S80175EC0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    struct S80175EC0_f18 *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x238]; \
    u8 f29C[0x20]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    s32 f2D4;
typedef struct S80175EC0_f18 { u8 p0[0xC]; char fC[4]; } S80175EC0_f18;
typedef struct S80175EC0 { S80175EC0_MEMBERS } S80175EC0;
/* SlgEventScrInstAbs: vtable SlgEventScrInstAbs_vtbl (auto/text_80175DA4.c) */
#define Obj80403C88_MEMBERS \
    void *f0; \
    u8 p4[0x10]; \
    u8 f14[0x288]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    struct Obj80403C88_f2B0 *f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0; \
    u8 p2C4[0x10]; \
    s32 f2D4;
typedef struct SlgEventScrInstAbs { Obj80403C88_MEMBERS } SlgEventScrInstAbs;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80405078_f58 Obj80405078_f58;
typedef struct Obj80403C88_f2B0 Obj80403C88_f2B0;
typedef struct T_lbl_8056FF88_f98 T_lbl_8056FF88_f98;
typedef struct T_lbl_8056FF88_f98_f58 T_lbl_8056FF88_f98_f58;
typedef struct T_fn_801762CC_target T_fn_801762CC_target;
typedef struct T_fn_801764B4_temp_r0_f7C T_fn_801764B4_temp_r0_f7C;
typedef struct T_fn_80176B74_target T_fn_80176B74_target;
typedef struct T_fn_80176B74_target_f14 T_fn_80176B74_target_f14;
typedef struct T_fn_80176B74_target_f14_f14 T_fn_80176B74_target_f14_f14;
typedef struct T_fn_80176B74_entry T_fn_80176B74_entry;
typedef struct T_fn_80176B74_entry_f14 T_fn_80176B74_entry_f14;
typedef struct T_fn_80176D08_target T_fn_80176D08_target;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    struct T_lbl_8056FF88_f98 *f98;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80405078_f58_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8;
struct Obj80405078_f58 { Obj80405078_f58_MEMBERS };
#define Obj80403C88_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80403C88_f2B0 { Obj80403C88_f2B0_MEMBERS };
#define T_lbl_8056FF88_f98_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4C]; \
    struct T_lbl_8056FF88_f98_f58 *f58;
struct T_lbl_8056FF88_f98 { T_lbl_8056FF88_f98_MEMBERS };
#define T_lbl_8056FF88_f98_f58_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct T_fn_80176B74_target_f14 *f14; \
    u8 p18[0x30]; \
    s32 f48; \
    u8 p4C[0xC]; \
    s32 f58; \
    u8 p5C[0x8]; \
    s32 f64; \
    u8 p68[0x14]; \
    struct T_fn_801764B4_temp_r0_f7C *f7C;
struct T_lbl_8056FF88_f98_f58 { T_lbl_8056FF88_f98_f58_MEMBERS };
#define T_fn_801762CC_target_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801762CC_target { T_fn_801762CC_target_MEMBERS };
#define T_fn_801764B4_temp_r0_f7C_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4;
struct T_fn_801764B4_temp_r0_f7C { T_fn_801764B4_temp_r0_f7C_MEMBERS };
#define T_fn_80176B74_target_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_target_f14 *f14; \
    u8 p18[0x30]; \
    s32 f48; \
    u8 p4C[0xC]; \
    struct T_fn_80176B74_target *f58;
struct T_fn_80176B74_target { T_fn_80176B74_target_MEMBERS };
#define T_fn_80176B74_target_f14_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_target_f14_f14 *f14; \
    u8 p18[0x4]; \
    void **f1C;
struct T_fn_80176B74_target_f14 { T_fn_80176B74_target_f14_MEMBERS };
#define T_fn_80176B74_target_f14_f14_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80176B74_target_f14_f14 { T_fn_80176B74_target_f14_f14_MEMBERS };
#define T_fn_80176B74_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_entry_f14 *f14;
struct T_fn_80176B74_entry { T_fn_80176B74_entry_MEMBERS };
#define T_fn_80176B74_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80176B74_entry_f14 { T_fn_80176B74_entry_f14_MEMBERS };
#define T_fn_80176D08_target_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_target_f14 *f14; \
    u8 p18[0x34]; \
    s32 f4C; \
    u8 p50[0x8]; \
    struct T_fn_80176D08_target *f58;
struct T_fn_80176D08_target { T_fn_80176D08_target_MEMBERS };
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef struct ScriptCmd804038D0 { u32 id; u32 argc; PtmfConst fn; const char *name; u32 pad; } ScriptCmd804038D0;
extern ScriptCmd804038D0 SlgEventScrAbsCmdTable[34];
extern void *SlgEventScrInstAbs_vtbl[0xC];

    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } ScriptRef;
    typedef struct {
        s32 f0;
        ScriptRef *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } ScriptTmp;

void *GnkNew(s32);

extern T_lbl_8056FF88 *gSlgMain;


M2C_UNK IzFree(void *,M2C_UNK);

typedef struct {
    s32 f0;
    s32 f4;
    s32 count;
    u8 pC[0x4C];
    s32 f58;
} Ref77540;
typedef struct { s32 f0; Ref77540 *ptr; s32 f8; s32 fC; void *f10; } Tmp77540;

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;

typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

s32 fn_80175DA4(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 IzLineIsParallel(s32, s32);
#else
    s32 IzLineIsParallel();
#endif
    f32 IzPlanePlaneIntersect(s32, s32, M2C_UNK);
    
#ifdef TARGET_PC
    if ((IzLineIsParallel(arg0, arg1) != 0) && (IzPlanePlaneIntersect(arg0, arg1, 0) < 0.01f)) {
#else
    if ((IzLineIsParallel() != 0) && (IzPlanePlaneIntersect(arg0, arg1, 0) < 0.01f)) {
#endif
        return 1;
    }
    return 0;
}

void *SlgEventScrInstAbsSet_Create(s32 arg0) {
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
    SlgEventScrInstAbs *temp_r3;

    temp_r3 = GnkNew(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array(temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        SlgMsgNode_ctor((s32) &temp_r3->f2C0, arg0);
        temp_r3->f0 = SlgEventScrInstAbs_vtbl;
        temp_r3->f2C0 = &SlgEventScrInstAbs_vtbl[7];
    }
    return temp_r3;
}

typedef struct V_fn_80175EC0_arg0 {
    u8 p0[0x28];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
    u8 p40[0x10];
    f32 f50;
} V_fn_80175EC0_arg0;
void SlgEventScrInstAbs_slgAbsPlayStart(S80175EC0 *arg0) {
M2C_UNK ScrValue_Assign(void*, void*);
M2C_UNK IzFree(void*,s32);
M2C_UNK SlgEvent_AbsPlayStart(void*,void*,u32,s32,s32);
extern char lbl_8056ED60[8];
extern void *gIzEmptyString;
extern T_lbl_8056FF88 *gSlgMain;
ScriptTmp v,w;
void *name; SlgEvent *param; Obj80405078_f58 *obj; AbsManager *cb;
s32 a,b,c,count,n,flag;
    V_fn_80175EC0_arg0 *self = (V_fn_80175EC0_arg0 *)arg0;
if(!(arg0->f2D4&1)) {
if(arg0->f24!=2) name=lbl_8056ED60;
else {name=arg0->f18?arg0->f18->fC:gIzEmptyString;}
n=arg0->f10;
a=0;b=-1;c=0;
if(n>1) {if(arg0->f38==0)a=arg0->f28;else if(arg0->f38==1)a=(s32)(self)->f28;else a=0;}
if(n>2) {if(arg0->f4C==0)b=arg0->f3C;else if(arg0->f4C==1)b=(s32)(self)->f3C;else b=0;}
if(n>3) {if(arg0->f60==0)c=arg0->f50;else if(arg0->f60==1)c=(s32)(self)->f50;else c=0;}
param=gSlgMain?gSlgMain->f98:NULL;
SlgEvent_AbsPlayStart(param,name,a,b,c);
if((u32)a==1) {v.ptr=NULL;v.f0=1;v.f10=NULL;
if(v.ptr!=NULL) {if(--v.ptr->count==0)IzFree(0,0);}
v.ptr=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&v);
if(&v.ptr!=NULL) {obj=(Obj80405078_f58 *)v.ptr;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
else arg0->f2D4|=1;
} else {
param=gSlgMain?gSlgMain->f98:NULL;
cb=param->f58;
flag=cb?cb->f4&0x20000000:0;
if(flag) {w.ptr=NULL;w.f0=1;w.f10=NULL;
if(w.ptr!=NULL) {if(--w.ptr->count==0)IzFree(0,0);}
w.ptr=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&w);
if(&w.ptr!=NULL) {obj=(Obj80405078_f58 *)w.ptr;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}
}

void SlgEventScrInstAbs_slgAbsPlayEnd(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        T_lbl_8056FF88_f98 *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgEvent_AbsPlayEnd(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp v;
    Obj80403C88_f2B0 *obj;
    s32 count;
    s32 var_r3;

    if (gSlgMain != NULL) {
        var_r3 = ((s32)gSlgMain->f98);
    } else {
        var_r3 = 0;
    }
    SlgEvent_AbsPlayEnd(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) {
            IzFree(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    ScrValue_Assign(arg0->f29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = (void *)v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void SlgEventScrInstAbs_slgAbsIsPlayEnd(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        T_lbl_8056FF88_f98 *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgEvent_AbsPlayEnd(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp v;
    T_lbl_8056FF88_f98 *obj;
    s32 count;
    s32 var_r3;

    if (gSlgMain != NULL) {
        var_r3 = ((s32)gSlgMain->f98);
    } else {
        var_r3 = 0;
    }
    SlgEvent_AbsPlayEnd(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) {
            IzFree(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    ScrValue_Assign(arg0->f29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void SlgEventScrInstAbs_slgAbsPause(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        T_lbl_8056FF88_f98 *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp v;
    T_lbl_8056FF88_f98 *obj;
    s32 count;
    s32 value;
    T_fn_801762CC_target *target = (gSlgMain != NULL) ? gSlgMain->f98 : NULL;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) (arg0)->f14_f;
    } else {
        value = 0;
    }
    if (value != 0) {
        target->f4 |= 1;
    } else {
        target->f4 &= ~1;
    }
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) {
            IzFree(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(arg0->f29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsIsLoaded(S80175EC0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Tmp77540 tmp;
    Ref77540 *obj;
    s32 count;
    T_lbl_8056FF88_f98 *target = NULL;
    T_lbl_8056FF88_f98_f58 *sub;
    s32 flag;

    tmp.ptr = NULL;
    tmp.f0 = 0;
    tmp.f10 = NULL;
    if (gSlgMain != NULL) {
        target = gSlgMain->f98;
    }
    sub = target->f58;
    if (sub != NULL) {
        flag = ((s32)sub->f4) & 0x20000000;
    } else {
        flag = 0;
    }
    tmp.f0 = flag;
    tmp.f10 = NULL;
    obj = tmp.ptr;
    if (obj != NULL) {
        count = obj->count - 1;
        obj->count = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    tmp.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    ScrValue_Assign(arg0->f29C, &tmp);
    if (((char *) &tmp + 4 != NULL) && (tmp.ptr != NULL)) {
        obj = tmp.ptr;
        count = obj->count - 1;
        obj->count = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void SlgEventScrInstAbs_slgAbsSetPreLoadLevel(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkAwakeBranch(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    T_lbl_8056FF88_f98_f58 *temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = mgr->f58;
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        temp_r0->f64 = (s32)var_r4;
        temp_r0->f7C->fD4 = (s32)var_r4;
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsSendSignal(S80175EC0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    T_lbl_8056FF88_f98 *obj;
    T_lbl_8056FF88_f98_f58 *cur;
    s32 temp_r4;
    s32 value;
    Ref77540 *p;
    s32 count;

    if (gSlgMain != NULL) {
        obj = (T_lbl_8056FF88_f98 *)((Ref77540 *) gSlgMain->f98);
    } else {
        obj = NULL;
    }
    cur = obj->f58;
    if (cur == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            p = tmpB.ptr;
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            value = arg0->f14;
        } else if (temp_r4 == 1) {
            value = (s32) (arg0)->f14_f;
        } else {
            value = 0;
        }
        cur->f58 = value;
        cur->f4 |= 8;
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            p = tmpA.ptr;
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
    }
}

typedef struct V_fn_801767A0_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_801767A0_arg0;
void SlgEventScrInstAbs_slgAbsWaitSimpleNotice(S80175EC0 *arg0) { V_fn_801767A0_arg0 *self = (V_fn_801767A0_arg0 *)arg0;
    typedef struct { s32 f0; T_lbl_8056FF88_f98 *ptr; s32 f8; s32 fC; void *f10; } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp v;
    T_lbl_8056FF88_f98 *obj;
    s32 count;
    s32 value; s32 b;
 s32 SlgEvent_HasSimpleNotice(void *,s32,s32);
 void fn_801849A0(void *);
    void *target = (gSlgMain != NULL) ? gSlgMain->f98 : NULL;
    if (arg0->f24 == 0) value = arg0->f14;
    else if (arg0->f24 == 1) value = (s32) self->f14;
    else value = 0;
    if(arg0->f38==0) b=arg0->f28;
    else if(arg0->f38==1) b=(s32)(self)->f28;
    else b=0;
    if(SlgEvent_HasSimpleNotice(target,value,b)!=0) {
    fn_801849A0(gSlgMain ? gSlgMain->f98 : NULL);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) IzFree(NULL, 0);
    }
    v.ptr = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(arg0->f29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
}
}

void SlgEventScrInstAbs_slgAbsStopLoadResource(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsStopLoadResource(void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    T_lbl_8056FF88_f98_f58 *temp_r3;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r3 = mgr->f58;
    if (temp_r3 == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        AbsStopLoadResource(temp_r3->f7C);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsResumeLoadResource(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsResumeLoadResource(void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    T_lbl_8056FF88_f98_f58 *temp_r3;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r3 = mgr->f58;
    if (temp_r3 == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        AbsResumeLoadResource(temp_r3->f7C);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsGetSceneId(S80175EC0 *arg0) {

M2C_UNK ScrValue_Assign(void*,void*);
M2C_UNK IzFree(void*,M2C_UNK);
Variant b; Variant a; Obj80403C88_f2B0 *obj; s32 count;
T_fn_80176B74_target *target=gSlgMain ? gSlgMain->f98:NULL;
target=target->f58;
if(target==NULL) {
b.obj=NULL; b.value.i=-1; b.type=0;
if(b.obj!=NULL) { if(--b.obj_r->f8==0) IzFree(0,0); }
b.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&b);
if(&b.obj!=NULL) { obj=(void *)b.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
T_fn_80176B74_entry *entry=NULL;
T_fn_80176B74_target_f14 *list;
s32 index;
a.obj=NULL; a.value.i=0; a.type=0;
index=target->f48;
if(index<0) count=-1;
else {
list=target->f14;
if((u32)index>=list->f14->f18) entry=NULL;
else entry=list->f1C[index];
count=entry->f14->f10;
}
a.value.i=count; a.type=0;
obj=(void *)a.obj;
if(obj!=NULL) { if(--obj->f8==0) IzFree(obj,0); }
a.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&a);
if(&a.obj!=NULL) { obj=(void *)a.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void SlgEventScrInstAbs_slgAbsGetNextSceneId(S80175EC0 *arg0) {

M2C_UNK ScrValue_Assign(void*,void*);
M2C_UNK IzFree(void*,M2C_UNK);
Variant b; Variant a; Obj80403C88_f2B0 *obj; s32 count;
T_fn_80176D08_target *target=gSlgMain ? gSlgMain->f98:NULL;
target=target->f58;
if(target==NULL) {
b.obj=NULL; b.value.i=-1; b.type=0;
if(b.obj!=NULL) { if(--b.obj_r->f8==0) IzFree(0,0); }
b.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&b);
if(&b.obj!=NULL) { obj=(void *)b.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
T_fn_80176B74_entry *entry=NULL;
T_fn_80176B74_target_f14 *list;
s32 index;
a.obj=NULL; a.value.i=0; a.type=0;
index=target->f4C;
if(index<0) count=-1;
else {
list=target->f14;
if((u32)index>=list->f14->f18) entry=NULL;
else entry=list->f1C[index];
count=entry->f14->f10;
}
a.value.i=count; a.type=0;
obj=(void *)a.obj;
if(obj!=NULL) { if(--obj->f8==0) IzFree(obj,0); }
a.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&a);
if(&a.obj!=NULL) { obj=(void *)a.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void SlgEventScrInstAbs_slgAbsWaitStartScene(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_DecideSceneLink(s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    T_fn_80176B74_target_f14 *table;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    T_lbl_8056FF88_f98_f58 *temp_r0;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;
    s32 id;
    T_fn_80176B74_entry *entry;
    s32 index;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = mgr->f58;
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        index=temp_r0->f48;
        if(index<0) id=-1;
        else {
          table=temp_r0->f14;
          if((u32)index>=table->f14->f18) entry=NULL;
          else entry=table->f1C[index];
          id=entry->f14->f10;
        }
        if ((s32)var_r4==id && (temp_r0->f4&0x10)) {
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        }
    }
}

void SlgEventScrInstAbs_slgAbsWaitEndScene(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkAwakeBranch(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    T_fn_80176B74_target_f14 *table;
 void *var_r4;
    s32 temp_r4;
    T_lbl_8056FF88_f98_f58 *temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;
 s32 index,id;
 T_fn_80176B74_entry *entry;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = mgr->f58;
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        index=temp_r0->f48;
 if(index<0)id=-1;
 else{
 table=temp_r0->f14;
 if((u32)index>=table->f14->f18)entry=0;
 else entry=table->f1C[index];
 id=entry->f14->f10;
 }
 if((s32)var_r4==id && (temp_r0->f4&0x20)){
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
 }
}

void SlgEventScrInstAbs_slgAbsDecideSceneLink(S80175EC0 *arg0) {    T_lbl_8056FF88_f98 *mgr;
 V_fn_801767A0_arg0 *self = (V_fn_801767A0_arg0 *)arg0;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_DecideSceneLink(s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) self->f14;
        } else {
            var_r4 = NULL;
        }
        temp_r5 = arg0->f38;
        if (temp_r5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) self->f28;
        } else {
            var_r5 = NULL;
        }
        AbsManager_DecideSceneLink(temp_r0, (s32) var_r4, (s32) var_r5);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsResetSceneLink(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_ResetSceneLink(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        AbsManager_ResetSceneLink(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsReleasePreLoadResource(S80175EC0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_ReleasePreLoadResource();
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (gSlgMain != NULL) {
        obj = (Ref77540 *) gSlgMain->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)obj->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        AbsManager_ReleasePreLoadResource(temp_r0);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsSynch(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_Synch(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        if (AbsManager_Synch(temp_r0, (s32) var_r4) != 0) {
            tmpA.ptr = NULL;
            tmpA.f0 = 1;
            tmpA.f10 = NULL;
            p = tmpA.ptr;
            if (p != NULL) {
                count = p->count - 1;
                p->count = count;
                if (count == 0) {
                    IzFree(p, 0);
                }
            }
            tmpA.ptr = NULL;
            arg0->f2BC = (u16) (arg0->f2BC | 0x80);
            ScrValue_Assign(arg0->f29C, &tmpA);
            if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
                obj = tmpA.ptr;
                count = obj->count - 1;
                obj->count = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsStopDraw(S80175EC0 *arg0) {
    typedef struct { s32 f0; T_lbl_8056FF88_f98 *ptr; s32 f8; s32 fC; void *f10; } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp v;
    T_lbl_8056FF88_f98 *obj;
    s32 count;
    s32 value;
    T_fn_801762CC_target *target = (gSlgMain != NULL) ? gSlgMain->f98 : NULL;
    if (arg0->f24 == 0) value = arg0->f14;
    else if (arg0->f24 == 1) value = (s32) (arg0)->f14_f;
    else value = 0;
    if (value != 0) target->f4 |= 2;
    else target->f4 &= ~2;
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) IzFree(NULL, 0);
    }
    v.ptr = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(arg0->f29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkStopCreation(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkStopCreation(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        AbsManager_TrunkStopCreation(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkResumeCreation(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkResumeCreation(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        AbsManager_TrunkResumeCreation(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkStartBranch(S80175EC0 *arg0) {
M2C_UNK ScrValue_Assign(void*,void*);M2C_UNK IzFree(void*,s32);
M2C_UNK AbsManager_TrunkStartBranch(s32,s32,s32);
Tmp77540 tmpB,tmpA;
s32 handle,x,y,type,count;
Ref77540 *obj,*p;
    V_fn_801767A0_arg0 *self = (V_fn_801767A0_arg0 *)arg0;
if(gSlgMain) obj=(Ref77540*)gSlgMain->f98;else obj=0;
handle=obj->f58;
if(handle==0) {tmpB.ptr=0;tmpB.f0=0;tmpB.f10=0;p=tmpB.ptr;if(p){count=p->count-1;p->count=count;if(count==0) IzFree(p,0);} tmpB.ptr=0;
arg0->f2BC|=0x80; ScrValue_Assign(arg0->f29C,&tmpB);
if((char*)&tmpB+4!=0 && tmpB.ptr!=0) {obj=tmpB.ptr;count=obj->count-1;obj->count=count;if(count==0) IzFree(obj,0);}} else {
y=1;if(arg0->f10>1) {
type=arg0->f38;
if(type==0) y=arg0->f28;else if(type==1) y=(s32)(self)->f28;else y=0;
}
type=arg0->f24;
if(type==0) x=arg0->f14;else if(type==1) x=(s32)(self)->f14;else x=0;
AbsManager_TrunkStartBranch(handle,x,y);
tmpA.ptr=0;tmpA.f0=1;tmpA.f10=0;p=tmpA.ptr;if(p){count=p->count-1;p->count=count;if(count==0) IzFree(p,0);} tmpA.ptr=0;
arg0->f2BC|=0x80; ScrValue_Assign(arg0->f29C,&tmpA);
if((char*)&tmpA+4!=0 && tmpA.ptr!=0) {obj=tmpA.ptr;count=obj->count-1;obj->count=count;if(count==0) IzFree(obj,0);}
}}

void SlgEventScrInstAbs_slgAbsTrunkFinishBranch(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkFinishBranch(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        AbsManager_TrunkFinishBranch(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkSleepBranch(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkSleepBranch(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        AbsManager_TrunkSleepBranch(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkAwakeBranch(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkAwakeBranch(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        AbsManager_TrunkAwakeBranch(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

typedef struct V_fn_8017821C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
} V_fn_8017821C_arg0;
void SlgEventScrInstAbs_slgAbsTrunkSetCurrentMomlistId(S80175EC0 *arg0) {    T_lbl_8056FF88_f98 *mgr;
 V_fn_8017821C_arg0 *self = (V_fn_8017821C_arg0 *)arg0;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkSetCurrentMomlistId(s32, s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) self->f14;
        } else {
            var_r4 = NULL;
        }
        temp_r5 = arg0->f38;
        if (temp_r5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) self->f28;
        } else {
            var_r5 = NULL;
        }
        temp_r6 = arg0->f4C;
        if (temp_r6 == 0) {
            var_r6 = (void *) arg0->f3C;
        } else if (temp_r6 == 1) {
            var_r6 = (void *) (s32) self->f3C;
        } else {
            var_r6 = NULL;
        }
        AbsManager_TrunkSetCurrentMomlistId(temp_r0, (s32) var_r4, (s32) var_r5, (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801783FC_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
    u8 p40[0x10];
    f32 f50;
} V_fn_801783FC_arg0;
void SlgEventScrInstAbs_slgAbsTrunkSetMomentumControlId(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkSetMomentumControlId(s32, s32, s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    ScriptTmp tmpB;
    ScriptTmp tmpA;
    s32 temp_r0;
    s32 type4,type5,type6,type7;
    void *var_r4;
    void *var_r5;
    s32 var_r6;
 s32 var_r7;
    ScriptRef *obj;
    ScriptRef *p;
    s32 count;
    V_fn_801783FC_arg0 *self = (V_fn_801783FC_arg0 *)arg0;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        type4 = arg0->f24;
        if (type4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (type4 == 1) {
            var_r4 = (void *) (s32) self->f14;
        } else {
            var_r4 = NULL;
        }
        type5 = arg0->f38;
        if (type5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (type5 == 1) {
            var_r5 = (void *) (s32) self->f28;
        } else {
            var_r5 = NULL;
        }
        type6 = arg0->f4C;
        if (type6 == 0) {
            var_r6 = arg0->f3C;
        } else if (type6 == 1) {
            var_r6 = (s32) self->f3C;
        } else {
            var_r6 = 0;
        }
        type7=arg0->f60;
 if(type7==0) var_r7=arg0->f50;
 else if(type7==1) var_r7=(s32)(self)->f50;
 else var_r7=0;
 AbsManager_TrunkSetMomentumControlId(temp_r0,(s32)var_r4,(s32)var_r5,var_r6,var_r7);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkChangeCurrentModel(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkChangeCurrentModel(s32, s32, s32, s8);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    ScriptTmp tmpB;
    ScriptTmp tmpA;
    s32 temp_r0;
    s32 type;
    void *var_r4;
    void *var_r5;
    s32 var_r6;
    ScriptRef *obj;
    ScriptRef *p;
    s32 count;
    V_fn_8017821C_arg0 *self = (V_fn_8017821C_arg0 *)arg0;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        type = arg0->f24;
        if (type == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (type == 1) {
            var_r4 = (void *) (s32) self->f14;
        } else {
            var_r4 = NULL;
        }
        type = arg0->f38;
        if (type == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (type == 1) {
            var_r5 = (void *) (s32) self->f28;
        } else {
            var_r5 = NULL;
        }
        type = arg0->f4C;
        if (type == 0) {
            var_r6 = arg0->f3C;
        } else if (type == 1) {
            var_r6 = (s32) self->f3C;
        } else {
            var_r6 = 0;
        }
        AbsManager_TrunkChangeCurrentModel(temp_r0, (s32) var_r4, (s32) var_r5, (s8) (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsTrunkChangeCurrentTexture(S80175EC0 *arg0) {    T_lbl_8056FF88_f98 *mgr;
 V_fn_8017821C_arg0 *self = (V_fn_8017821C_arg0 *)arg0;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_TrunkChangeCurrentTexture(s32, s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) self->f14;
        } else {
            var_r4 = NULL;
        }
        temp_r5 = arg0->f38;
        if (temp_r5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) self->f28;
        } else {
            var_r5 = NULL;
        }
        temp_r6 = arg0->f4C;
        if (temp_r6 == 0) {
            var_r6 = (void *) arg0->f3C;
        } else if (temp_r6 == 1) {
            var_r6 = (void *) (s32) self->f3C;
        } else {
            var_r6 = NULL;
        }
        AbsManager_TrunkChangeCurrentTexture(temp_r0, (s32) var_r4, (s32) var_r5, (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsForcePlayScene(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    s32 AbsManager_ForcePlayScene(s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;
    s32 r;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = ((s32)mgr->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        tmpA.ptr = NULL;
        tmpA.f0 = 0;
        tmpA.f10 = NULL;
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        r = AbsManager_ForcePlayScene(temp_r0, (s32) var_r4) != 0;
        tmpA.f10 = NULL;
        tmpA.f0 = r;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsReleaseResource(S80175EC0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK AbsManager_ReleaseResource();
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (gSlgMain != NULL) {
        obj = (Ref77540 *) gSlgMain->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)obj->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        AbsManager_ReleaseResource(temp_r0);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsGarbageCollection(S80175EC0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK HyObjManager_RequestGarbageCollect();
    M2C_UNK HyTexSystem_RequestGarbageCollect();
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (gSlgMain != NULL) {
        obj = (Ref77540 *) gSlgMain->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)obj->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        HyObjManager_RequestGarbageCollect();
        HyTexSystem_RequestGarbageCollect();
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstAbs_slgAbsWaitLoadScene(S80175EC0 *arg0) {
    T_lbl_8056FF88_f98 *mgr;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    T_fn_80176B74_target_f14 *table;
 void *var_r4;
    s32 temp_r4;
    T_lbl_8056FF88_f98_f58 *temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;
 s32 index,id;
 T_fn_80176B74_entry *entry;

    if (gSlgMain != NULL) {
        mgr = gSlgMain->f98;
    } else {
        mgr = NULL;
    }
    temp_r0 = mgr->f58;
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) (arg0)->f14_f;
        } else {
            var_r4 = NULL;
        }
        index=temp_r0->f48;
 if(index<0)id=-1;
 else{
 table=temp_r0->f14;
 if((u32)index>=table->f14->f18)entry=0;
 else entry=table->f1C[index];
 id=entry->f14->f10;
 }
 if((s32)var_r4==id && (temp_r0->f4&0x20000000)){
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                IzFree(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        ScrValue_Assign(arg0->f29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
 }
}

void *SlgEventScrInstAbs_dtor(SlgEventScrInstAbs *arg0, s32 arg1) {
    Obj_80178FB4 *arg0_s = (Obj_80178FB4 *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkDelete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    M2C_UNK Variant_dtor();
#endif
    Obj80403C88_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f2C0, 0);
        if (arg0 != NULL) {
            if (&arg0_s->field2B0 != NULL) {
                obj = arg0->f2B0;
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
            __destroy_arr(arg0->f14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgEventScrInstAbs_Init(SlgEventScrInstAbs *arg0) {
    arg0->f2D4 = 0;
}

void *SlgEventScrInstAbsSet_GetCmdTable(void) {

    return &SlgEventScrAbsCmdTable;
}

typedef struct T_fn_801790A8_arg0 { void *f0; u8 f4[4]; } T_fn_801790A8_arg0;
void *SlgEventScrInstAbsSet_dtor(T_fn_801790A8_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(arg0->f4, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* ---- text_80179104.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern void ScrInst_Slot10();
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern void SlgMsgNode_OnMessage();

extern void SlgEventScrInstAbsSet_dtor_thunk();
extern void SlgEventScrInstAbs_dtor_thunk();
extern void SlgMsgNode_BroadcastMessage();
/* SlgEventScrInstAbs_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)SlgEventScrAbsCmdTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x804038D0, as the game has it; mwcc reaches it all from one base, so it is defined here. */
#pragma readonly_strings on
ScriptCmd804038D0 SlgEventScrAbsCmdTable[34] = {
    { SWV_U16PAIR(0x42000800), 0x00000004, { 0, 0, 0 }, "slgAbsPlayStart" },
    { SWV_U16PAIR(0x42010000), 0x00000000, { 0, 0, 0 }, "slgAbsPlayEnd" },
    { SWV_U16PAIR(0x42020000), 0x00000000, { 0, 0, 0 }, "slgAbsIsPlayEnd" },
    { SWV_U16PAIR(0x42030000), 0x00000001, { 0, 0, 0 }, "slgAbsPause" },
    { SWV_U16PAIR(0x42040000), 0x00000000, { 0, 0, 0 }, "slgAbsIsLoaded" },
    { SWV_U16PAIR(0x42050000), 0x00000001, { 0, 0, 0 }, "slgAbsSetPreLoadLevel" },
    { SWV_U16PAIR(0x42060000), 0x00000001, { 0, 0, 0 }, "slgAbsSendSignal" },
    { SWV_U16PAIR(0x42070000), 0x00000002, { 0, 0, 0 }, "slgAbsWaitSimpleNotice" },
    { SWV_U16PAIR(0x42080000), 0x00000000, { 0, 0, 0 }, "slgAbsStopLoadResource" },
    { SWV_U16PAIR(0x42090000), 0x00000000, { 0, 0, 0 }, "slgAbsResumeLoadResource" },
    { SWV_U16PAIR(0x420A0000), 0x00000000, { 0, 0, 0 }, "slgAbsGetSceneId" },
    { SWV_U16PAIR(0x420B0000), 0x00000000, { 0, 0, 0 }, "slgAbsGetNextSceneId" },
    { SWV_U16PAIR(0x420C0000), 0x00000001, { 0, 0, 0 }, "slgAbsWaitStartScene" },
    { SWV_U16PAIR(0x420D0000), 0x00000001, { 0, 0, 0 }, "slgAbsWaitEndScene" },
    { SWV_U16PAIR(0x420E0000), 0x00000002, { 0, 0, 0 }, "slgAbsDecideSceneLink" },
    { SWV_U16PAIR(0x420F0000), 0x00000001, { 0, 0, 0 }, "slgAbsResetSceneLink" },
    { SWV_U16PAIR(0x42100000), 0x00000000, { 0, 0, 0 }, "slgAbsReleasePreLoadResource" },
    { SWV_U16PAIR(0x42110000), 0x00000001, { 0, 0, 0 }, "slgAbsSynch" },
    { SWV_U16PAIR(0x42120000), 0x00000001, { 0, 0, 0 }, "slgAbsStopDraw" },
    { SWV_U16PAIR(0x42130000), 0x00000001, { 0, 0, 0 }, "slgAbsTrunkStopCreation" },
    { SWV_U16PAIR(0x42140000), 0x00000001, { 0, 0, 0 }, "slgAbsTrunkResumeCreation" },
    { SWV_U16PAIR(0x42150800), 0x00000002, { 0, 0, 0 }, "slgAbsTrunkStartBranch" },
    { SWV_U16PAIR(0x42160000), 0x00000001, { 0, 0, 0 }, "slgAbsTrunkFinishBranch" },
    { SWV_U16PAIR(0x42170000), 0x00000001, { 0, 0, 0 }, "slgAbsTrunkSleepBranch" },
    { SWV_U16PAIR(0x42180000), 0x00000001, { 0, 0, 0 }, "slgAbsTrunkAwakeBranch" },
    { SWV_U16PAIR(0x42190000), 0x00000003, { 0, 0, 0 }, "slgAbsTrunkSetCurrentMomlistId" },
    { SWV_U16PAIR(0x421A0000), 0x00000004, { 0, 0, 0 }, "slgAbsTrunkSetMomentumControlId" },
    { SWV_U16PAIR(0x421B0000), 0x00000003, { 0, 0, 0 }, "slgAbsTrunkChangeCurrentModel" },
    { SWV_U16PAIR(0x421C0000), 0x00000003, { 0, 0, 0 }, "slgAbsTrunkChangeCurrentTexture" },
    { SWV_U16PAIR(0x421D0000), 0x00000001, { 0, 0, 0 }, "slgAbsForcePlayScene" },
    { SWV_U16PAIR(0x421E0000), 0x00000000, { 0, 0, 0 }, "slgAbsReleaseResource" },
    { SWV_U16PAIR(0x421F0000), 0x00000000, { 0, 0, 0 }, "slgAbsGarbageCollection" },
    { SWV_U16PAIR(0x42200000), 0x00000001, { 0, 0, 0 }, "slgAbsWaitLoadScene" },
    { SWV_U16PAIR(0x7FFF0000), 0x00000000, { 0, 0, 0 }, 0 },
};
void *SlgEventScrInstAbs_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstAbs_dtor), (void *)SlgEventScrInstAbs_Init, (void *)ScrInst_Slot10, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult, (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstAbs_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
void *SlgEventScrInstAbsSet_vtbl[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstAbsSet_dtor), (void *)((void (*)())SlgEventScrInstAbsSet_GetCmdTable), (void *)((void (*)())SlgEventScrInstAbsSet_Create), (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstAbsSet_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
static PtmfConst lbl_804038D0_ptmf410 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsPlayStart };
static PtmfConst lbl_804038D0_ptmf41C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsPlayEnd };
static PtmfConst lbl_804038D0_ptmf428 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsIsPlayEnd };
static PtmfConst lbl_804038D0_ptmf434 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsPause };
static PtmfConst lbl_804038D0_ptmf440 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsIsLoaded };
static PtmfConst lbl_804038D0_ptmf44C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsSetPreLoadLevel };
static PtmfConst lbl_804038D0_ptmf458 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsSendSignal };
static PtmfConst lbl_804038D0_ptmf464 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsWaitSimpleNotice };
static PtmfConst lbl_804038D0_ptmf470 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsStopLoadResource };
static PtmfConst lbl_804038D0_ptmf47C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsResumeLoadResource };
static PtmfConst lbl_804038D0_ptmf488 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsGetSceneId };
static PtmfConst lbl_804038D0_ptmf494 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsGetNextSceneId };
static PtmfConst lbl_804038D0_ptmf4A0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsWaitStartScene };
static PtmfConst lbl_804038D0_ptmf4AC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsWaitEndScene };
static PtmfConst lbl_804038D0_ptmf4B8 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsDecideSceneLink };
static PtmfConst lbl_804038D0_ptmf4C4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsResetSceneLink };
static PtmfConst lbl_804038D0_ptmf4D0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsReleasePreLoadResource };
static PtmfConst lbl_804038D0_ptmf4DC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsSynch };
static PtmfConst lbl_804038D0_ptmf4E8 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsStopDraw };
static PtmfConst lbl_804038D0_ptmf4F4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkStopCreation };
static PtmfConst lbl_804038D0_ptmf500 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkResumeCreation };
static PtmfConst lbl_804038D0_ptmf50C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkStartBranch };
static PtmfConst lbl_804038D0_ptmf518 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkFinishBranch };
static PtmfConst lbl_804038D0_ptmf524 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkSleepBranch };
static PtmfConst lbl_804038D0_ptmf530 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkAwakeBranch };
static PtmfConst lbl_804038D0_ptmf53C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkSetCurrentMomlistId };
static PtmfConst lbl_804038D0_ptmf548 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkSetMomentumControlId };
static PtmfConst lbl_804038D0_ptmf554 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkChangeCurrentModel };
static PtmfConst lbl_804038D0_ptmf560 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsTrunkChangeCurrentTexture };
static PtmfConst lbl_804038D0_ptmf56C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsForcePlayScene };
static PtmfConst lbl_804038D0_ptmf578 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsReleaseResource };
static PtmfConst lbl_804038D0_ptmf584 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsGarbageCollection };
static PtmfConst lbl_804038D0_ptmf590 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstAbs_slgAbsWaitLoadScene };

void SlgEventScrInstAbs_SInit(void) {
    SlgEventScrAbsCmdTable[0].fn = lbl_804038D0_ptmf410;
    SlgEventScrAbsCmdTable[1].fn = lbl_804038D0_ptmf41C;
    SlgEventScrAbsCmdTable[2].fn = lbl_804038D0_ptmf428;
    SlgEventScrAbsCmdTable[3].fn = lbl_804038D0_ptmf434;
    SlgEventScrAbsCmdTable[4].fn = lbl_804038D0_ptmf440;
    SlgEventScrAbsCmdTable[5].fn = lbl_804038D0_ptmf44C;
    SlgEventScrAbsCmdTable[6].fn = lbl_804038D0_ptmf458;
    SlgEventScrAbsCmdTable[7].fn = lbl_804038D0_ptmf464;
    SlgEventScrAbsCmdTable[8].fn = lbl_804038D0_ptmf470;
    SlgEventScrAbsCmdTable[9].fn = lbl_804038D0_ptmf47C;
    SlgEventScrAbsCmdTable[10].fn = lbl_804038D0_ptmf488;
    SlgEventScrAbsCmdTable[11].fn = lbl_804038D0_ptmf494;
    SlgEventScrAbsCmdTable[12].fn = lbl_804038D0_ptmf4A0;
    SlgEventScrAbsCmdTable[13].fn = lbl_804038D0_ptmf4AC;
    SlgEventScrAbsCmdTable[14].fn = lbl_804038D0_ptmf4B8;
    SlgEventScrAbsCmdTable[15].fn = lbl_804038D0_ptmf4C4;
    SlgEventScrAbsCmdTable[16].fn = lbl_804038D0_ptmf4D0;
    SlgEventScrAbsCmdTable[17].fn = lbl_804038D0_ptmf4DC;
    SlgEventScrAbsCmdTable[18].fn = lbl_804038D0_ptmf4E8;
    SlgEventScrAbsCmdTable[19].fn = lbl_804038D0_ptmf4F4;
    SlgEventScrAbsCmdTable[20].fn = lbl_804038D0_ptmf500;
    SlgEventScrAbsCmdTable[21].fn = lbl_804038D0_ptmf50C;
    SlgEventScrAbsCmdTable[22].fn = lbl_804038D0_ptmf518;
    SlgEventScrAbsCmdTable[23].fn = lbl_804038D0_ptmf524;
    SlgEventScrAbsCmdTable[24].fn = lbl_804038D0_ptmf530;
    SlgEventScrAbsCmdTable[25].fn = lbl_804038D0_ptmf53C;
    SlgEventScrAbsCmdTable[26].fn = lbl_804038D0_ptmf548;
    SlgEventScrAbsCmdTable[27].fn = lbl_804038D0_ptmf554;
    SlgEventScrAbsCmdTable[28].fn = lbl_804038D0_ptmf560;
    SlgEventScrAbsCmdTable[29].fn = lbl_804038D0_ptmf56C;
    SlgEventScrAbsCmdTable[30].fn = lbl_804038D0_ptmf578;
    SlgEventScrAbsCmdTable[31].fn = lbl_804038D0_ptmf584;
    SlgEventScrAbsCmdTable[32].fn = lbl_804038D0_ptmf590;
}

/* ---- moved from auto/text_80179570.c (functions 0x80179570-0x80179580: same original file) ---- */
#ifdef TARGET_PC
void SlgEventScrInstAbsSet_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstAbsSet_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstAbsSet_dtor)(arg0 - 4, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstAbsSet_dtor)(arg0 - 4);
#endif
}

#ifdef TARGET_PC
void SlgEventScrInstAbs_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstAbs_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstAbs_dtor)(arg0 - 0x2C0, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstAbs_dtor)(arg0 - 0x2C0);
#endif
}
/* ---- end of moved functions ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3130)(void) = (void (*)(void))SlgEventScrInstAbs_SInit;
