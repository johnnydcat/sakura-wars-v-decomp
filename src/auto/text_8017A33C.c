/* Functions from 0x8017A34C to 0x8017C110, found by decomp-toolkit. */
#include "common.h"
#include "cls/Variant.h"
#include "cls/HySysParam.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Obj80404240_f2B0 Obj80404240_f2B0;
/* S8017A400: first parameter of SlgEventScrInstSys2_slgSysBgmLoadStart, SlgEventScrInstSys2_slgSysBgmWaitLoad, SlgEventScrInstSys2_slgSysBgmCancelPause, SlgEventScrInstSys2_slgSysBgmStop, SlgEventScrInstSys2_slgSysBgmVolumeSet, SlgEventScrInstSys2_slgSysSeLoad, SlgEventScrInstSys2_slgSysSeRelease, SlgEventScrInstSys2_slgSysSePlay, SlgEventScrInstSys2_slgSysSeStop, SlgEventScrInstSys2_slgSysSeStopAll, SlgEventScrInstSys2_slgSysMovieLoadStart, SlgEventScrInstSys2_slgSysMovieWaitLoad, SlgEventScrInstSys2_slgSysMoviePause, SlgEventScrInstSys2_slgSysMovieStop, SlgEventScrInstSys2_slgSysMovieWaitPlayEnd, SlgEventScrInstSys2_slgSysMovieFade, SlgEventScrInstSys2_slgSysSeLinkSimpleNotice, SlgEventScrInstSys2_slgSysSeVolumeSet, SlgEventScrInstSys2_slgSysVibrationPlay, SlgEventScrInstSys2_slgSysVibrationStop, SlgEventScrInstSys2_slgSysSeUnLinkSimpleNotice (merged: same object) */
typedef struct StrRep8017A33C { s32 f0; s32 f4; s32 f8; char fC[4]; } StrRep8017A33C;
typedef struct S8017A400 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_f; };
    union { void *f18; struct StrRep8017A33C *f18_rep; /* the name (a string rep: text at +0xC) */ };
    u8 p1C[0x8];
    s32 f24;
    union { s32 f28; f32 f28_f; };
    u8 p2C[0xC];
    s32 f38;
    union { s32 f3C; f32 f3C_f; };
    u8 p40[0xC];
    s32 f4C;
    u8 f50[0x14];
    u8 f64[0x238];
    Variant f29C; /* the command's result (ScrValue_Assign) */
    u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x16];
    s32 f2D4;
    u8 p2D8[0x4];
    s32 f2DC;
} S8017A400;
/* SlgEventScrInstSys2: vtable SlgEventScrInstSys2_vtbl (auto/text_8017A33C.c) */
typedef struct SlgEventScrInstSys2 {
    void *f0;
    u8 p4[0x10];
    u8 f14[0x288];
    s32 f29C;
    s32 f2A0;
    u8 p2A4[0x8];
    s32 f2AC;
    struct Obj80404240_f2B0 *f2B0;
    u8 p2B4[0xC];
    void *f2C0;
    u8 p2C4[0x10];
    s32 f2D4;
} SlgEventScrInstSys2;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80404240_f2B0 Obj80404240_f2B0;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_fn_8017B274_manager T_fn_8017B274_manager;
typedef struct T_fn_8017B828_param T_fn_8017B828_param;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    s32 f98; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80404240_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80404240_f2B0 { Obj80404240_f2B0_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_fn_8017B274_manager_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_8017B274_manager { T_fn_8017B274_manager_MEMBERS };
#define T_fn_8017B828_param_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_fn_8017B828_param { T_fn_8017B828_param_MEMBERS };
extern void *SlgEventScrSys2CmdTable[0x9A];
extern void *SlgEventScrInstSys2_vtbl[0xC];
static inline f32 ScaleAmountA944(f32 ratio, f32 elapsed) { return ratio * elapsed; }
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

static inline s32 VariantIntB4F8(Variant *v) { if(v->type==0) return v->value.i; if(v->type==1) return (s32)v->value.f; return 0; }
static inline f32 VariantFloatB4F8(Variant *v) {  if(v->type==0) return (f32)v->value.i; if(v->type==1) return v->value.f; return 0.0f; }

void *SlgEventScrInstSys2Set_Create(s32 arg0) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    M2C_UNK Variant_dtor();
#else
    extern M2C_UNK Variant_dtor[];
#endif
    extern M2C_UNK ScrInst_vtbl[7];
    SlgEventScrInstSys2 *temp_r3;

    temp_r3 = GnkNew(0x2E0);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array((char *)temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        SlgMsgNode_ctor((s32)&temp_r3->f2C0, arg0);
        temp_r3->f0 = SlgEventScrInstSys2_vtbl;
        temp_r3->f2C0 = &SlgEventScrInstSys2_vtbl[7];
    }
    return temp_r3;
}

void SlgEventScrInstSys2_slgSysBgmLoadStart(S8017A400 *arg0) {
    s32 GnkMsPlayBGM(s32, s32, s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FFBC *gSlgWork;
    Variant b;
    Variant a;
    Obj80404240_f2B0 *obj;
    s32 count;
    s32 value;
    s32 result;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    result = GnkMsPlayBGM(value, 0, 1, 0);
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f2C = value;
    }
    gSlgWork->f3C = result;
    if (result == -1) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        if (b.obj != NULL) {
            if (--b.obj_r->f8 == 0) IzFree(0, 0);
        }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    } else {
        a.obj = NULL;
        a.value.i = 1;
        a.type = 0;
        if (a.obj != NULL) {
            if (--a.obj_r->f8 == 0) IzFree(0, 0);
        }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysBgmWaitLoad(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
s32 GnkMsIsBGMPausedPlaying(s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404240_f2B0 *obj; s32 count; s32 value;
value=gSlgWork->f3C;
if(value==-1) {
b.obj=NULL;
b.value.i=1;
b.type=0;
if(b.obj!=NULL) {
if(--b.obj_r->f8==0) IzFree(0,0);
}
b.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
} else if(GnkMsIsBGMPausedPlaying(value)!=0) {
a.obj=NULL;
a.value.i=1;
a.type=0;
if(a.obj!=NULL) {
if(--a.obj_r->f8==0) IzFree(0,0);
}
a.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}
}

void SlgEventScrInstSys2_slgSysBgmCancelPause(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *, M2C_UNK);
M2C_UNK GnkMsResumeBGM(s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404240_f2B0 *obj; s32 count; s32 value;
value=gSlgWork->f3C;
if(value == -1) { b.obj = NULL; b.value.i = 1; b.type = 0;
if (b.obj != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(&arg0->f29C, &b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { GnkMsResumeBGM(value); a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(&arg0->f29C, &a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstSys2_slgSysBgmStop(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK GnkMsStopBGM(s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
Variant b; Variant a; Obj80404240_f2B0 *obj; s32 count; s32 value;
value=gSlgWork->f3C;
if(value==-1) {
b.obj=NULL;
b.value.i=1;
b.type=0;
if(b.obj!=NULL) {
if(--b.obj_r->f8==0) IzFree(0,0);
}
b.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
} else {
GnkMsStopBGM(value);
gSlgWork->f3C=-1;
if(lbl_8056FF6C==0) gSlgFlag->f2C=-1;
a.obj=NULL;
a.value.i=1;
a.type=0;
if(a.obj!=NULL) {
if(--a.obj_r->f8==0) IzFree(0,0);
}
a.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}
}

void SlgEventScrInstSys2_slgSysBgmVolumeSet(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkMsFadeBGM(s32, f32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    extern T_lbl_8043B210 gGnkSequenceParam;
    Variant b;
    Variant a;
    Obj80404240_f2B0 *obj;
    s32 count;
    s32 value;
    f32 amount;
    f32 level;

    value = gSlgWork->f3C;
    if (value == -1) {
        b.obj = NULL;
        b.value.i = 1;
        b.type = 0;
        if (b.obj != NULL) {
            if (--b.obj_r->f8 == 0) IzFree(0, 0);
        }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    } else {
        amount = 0.0f;
        if (arg0->f10 > 2) {
            if (arg0->f4C == 0) {
                amount = (f32) arg0->f3C;
            } else if (arg0->f4C == 1) {
                amount = arg0->f3C_f;
            }
            {
                f32 elapsed = (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
                amount = ScaleAmountA944(amount / 60.0f, elapsed);
            }
        }
        if (arg0->f24 == 0) {
            level = (f32) arg0->f14;
        } else if (arg0->f24 == 1) {
            level = arg0->f14_f;
        } else {
            level = 0.0f;
        }
        GnkMsFadeBGM(value, level, amount);
        a.obj = NULL;
        a.value.i = 1;
        a.type = 0;
        if (a.obj != NULL) {
            if (--a.obj_r->f8 == 0) IzFree(0, 0);
        }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysSeLoad(S8017A400 *arg0) {
s32 GnkMsSaveSoundHeap(void);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
s32 SlgSound_IsLoaded(s32);
M2C_UNK SlgSoundMan_LoadSound(void *,s32,void *);
extern T_lbl_8056FF88 *gSlgMain;
extern char lbl_8056ED60[8];
extern void *gIzEmptyString;
Variant v;
T_lbl_8056FF88_f9C *param; void *name; Obj80404240_f2B0 *obj;
s32 count;
if(!(arg0->f2D4&1)) {
arg0->f2DC=GnkMsSaveSoundHeap();
param=gSlgMain?gSlgMain->f9C:NULL;
if(arg0->f24!=2) name=lbl_8056ED60;
else {
name=arg0->f18;
if(name) name=arg0->f18_rep->fC; else name=gIzEmptyString;
}
SlgSoundMan_LoadSound(param,2,name);
arg0->f2D4|=1;
} else {
param=gSlgMain?gSlgMain->f9C:NULL;
if(SlgSound_IsLoaded(param->f50)) {
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL) {
if(--v.obj_r->f8==0) IzFree(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}
}
}

void SlgEventScrInstSys2_slgSysSeRelease(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkMsLoadSoundHeap(s32);
    M2C_UNK SlgSound_Release(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;
    T_lbl_8056FF88_f9C *var_r3;

    GnkMsLoadSoundHeap(arg0->f2DC);
    if (gSlgMain != NULL) {
        var_r3 = gSlgMain->f9C;
    } else {
        var_r3 = NULL;
    }
    SlgSound_Release(var_r3->f50);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysSePlay(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);M2C_UNK IzFree(void*,M2C_UNK);
s32 SlgSound_Play(s32,s32,s32,s32,s32,f32);
extern T_lbl_8056FF88 *gSlgMain;
Variant v;Obj80404240_f2B0 *obj; s32 count,a,b,result;T_lbl_8056FF88_f9C *manager;
if(arg0->f10==1) {
manager=(T_lbl_8056FF88_f9C *)(gSlgMain?gSlgMain->f9C:0);
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f;else a=0;
result=SlgSound_Play(manager->f50,a,0,1,-1,0.0f);
} else {
manager=(T_lbl_8056FF88_f9C *)(gSlgMain?gSlgMain->f9C:0);
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f;else a=0; if(arg0->f38==0) b=arg0->f28; else if(arg0->f38==1) b=(s32)arg0->f28_f;else b=0;
result=SlgSound_Play(manager->f50,a,b,1,-1,0.0f);
}
v.obj=NULL;v.value.i=result;v.type=0;
if(v.obj!=NULL){if(--v.obj_r->f8==0)IzFree(0,0);}
v.obj=NULL; arg0->f2BC|=0x80;ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL){obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}

void SlgEventScrInstSys2_slgSysSeStop(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgSound_StopSlot(s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;
    s32 value;
    T_lbl_8056FF88_f9C *param = (gSlgMain != NULL) ? gSlgMain->f9C : NULL;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    SlgSound_StopSlot(param->f50, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysSeStopAll(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgSound_StopAll(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;
    T_lbl_8056FF88_f9C *var_r3;

    if (gSlgMain != NULL) {
        var_r3 = gSlgMain->f9C;
    } else {
        var_r3 = NULL;
    }
    SlgSound_StopAll(var_r3->f50);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysMovieLoadStart(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
void SlgMovie_LoadStart(s32,s32,s32,f32);
extern T_lbl_8056FFC8 *gSlgRoot;

Variant v;
Obj80404240_f2B0 *obj;
s32 count;
s32 index;
s32 value=1;
if(arg0->f10>1) {
if(arg0->f38==0) value=arg0->f28;
else if(arg0->f38==1) value=(s32)arg0->f28_f;
else value=0;
}
if(arg0->f24==0) index=arg0->f14;
else if(arg0->f24==1) index=(s32)arg0->f14_f;
else index=0;
SlgMovie_LoadStart(gSlgRoot->f64,index,value,(-1.0f));
v.obj=NULL;
v.value.i=1;
v.type=0;
if(v.obj!=NULL) {
if(--v.obj_r->f8==0) IzFree(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}

void SlgEventScrInstSys2_slgSysMovieWaitLoad(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgMovie_IsLoaded(s32, void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;

    if (SlgMovie_IsLoaded(gSlgRoot->f64, gSlgRoot) != 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--v.obj_r->f8 == 0) {
                IzFree(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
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

void SlgEventScrInstSys2_slgSysMoviePause(S8017A400 *arg0) {
 M2C_UNK ScrValue_Assign(Variant *, Variant *);
 M2C_UNK IzFree(void*,M2C_UNK);
 M2C_UNK SlgMovie_Resume(s32);
 M2C_UNK SlgMovie_Pause(s32);
 void SlgMovie_LoadStart(s32,s32,s32,f32);
 extern T_lbl_8056FFC8 *gSlgRoot;
 
 Variant v; Obj80404240_f2B0 *obj; s32 count; s32 value; T_fn_8017B274_manager *manager;
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 if(value==0) {
 manager=(T_fn_8017B274_manager *)(gSlgRoot->f64);
 if(manager->f34==4) SlgMovie_Resume((s32)manager);
 else SlgMovie_LoadStart((s32)manager,-1,0,0.0f);
 } else SlgMovie_Pause(gSlgRoot->f64);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {
 if(--v.obj_r->f8==0) IzFree(0,0);
 }
 v.obj=NULL;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &v);
 if(&v.obj!=NULL) {
 obj=v.obj;
 if(obj!=NULL) {
 count=obj->f8-1;
 obj->f8=count;
 if(count==0) IzFree(obj,0);
 }
 }
}

void SlgEventScrInstSys2_slgSysMovieStop(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgMovie_Stop(s32, void *);
    M2C_UNK SlgMovie_Resume(s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;

    SlgMovie_Stop(gSlgRoot->f64, gSlgRoot);
    SlgMovie_Resume(gSlgRoot->f64);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysMovieWaitPlayEnd(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgMovie_IsPlayEnd(s32, void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;

    if (SlgMovie_IsPlayEnd(gSlgRoot->f64, gSlgRoot) != 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--v.obj_r->f8 == 0) {
                IzFree(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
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

void SlgEventScrInstSys2_slgSysMovieFade(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
void SlgMovie_Fade(s32,u32,f32);
extern T_lbl_8056FFC8 *gSlgRoot;

Variant v; Obj80404240_f2B0 *obj; s32 count;
s32 a,b,c,d; u32 color; f32 amount;
a=VariantIntB4F8((Variant*)&arg0->f28);
b=VariantIntB4F8((Variant*)&arg0->f3C);
c=VariantIntB4F8((Variant*)arg0->f64);
d=VariantIntB4F8((Variant*)arg0->f50);
color=(a&255)|((b&255)<<8)|(((u32)c<<24)|((d&255)<<16));
amount=VariantFloatB4F8((Variant*)&arg0->f14);
SlgMovie_Fade(gSlgRoot->f64,color,amount);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--v.obj_r->f8==0)IzFree(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)IzFree(obj,0);
}
}
}

void SlgEventScrInstSys2_slgSysSeLinkSimpleNotice(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
void SlgEvent_LinkSeToNotice(s32,s32,s32,s32);
extern T_lbl_8056FF88 *gSlgMain;
Variant v;
Obj80404240_f2B0 *obj;
s32 count;
s32 a,b,c;
s32 param=gSlgMain?gSlgMain->f98:0;
if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
if(arg0->f4C==0) c=arg0->f3C;
else if(arg0->f4C==1) c=(s32)arg0->f3C_f;
else c=0;
SlgEvent_LinkSeToNotice(param,a,b,c);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--v.obj_r->f8==0)IzFree(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)IzFree(obj,0);
}
}
}

void SlgEventScrInstSys2_slgSysSeVolumeSet(S8017A400 *arg0) {
 M2C_UNK ScrValue_Assign(Variant *, Variant *);
 M2C_UNK IzFree(void *,M2C_UNK);
 void SlgSound_SetVolume(void *,s32,f32,f32);
 extern T_lbl_8056FF88 *gSlgMain;
 
 extern T_lbl_8043B210 gGnkSequenceParam;
 Variant v;
 Obj80404240_f2B0 *obj;
 s32 count;
 s32 value;
 T_fn_8017B828_param *param;
 f32 amount=0.0f;
 f32 level;
 if(arg0->f10>2) {
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 { f32 elapsed=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
 amount=ScaleAmountA944(amount/60.0f,elapsed); }
 }
 param=gSlgMain?gSlgMain->f9C:NULL;
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 if(arg0->f38==0) level=(f32)arg0->f28;
 else if(arg0->f38==1) level=arg0->f28_f;
 else level=0.0f;
 SlgSound_SetVolume(param->f50,value,level,amount);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {if(--v.obj_r->f8==0) IzFree(0,0);}
 v.obj=NULL;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) {count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0);}}
}

void SlgEventScrInstSys2_slgSysVibrationPlay(S8017A400 *arg0) {
 M2C_UNK ScrValue_Assign(Variant *, Variant *);
 M2C_UNK IzFree(void *,M2C_UNK);
 void SlgVibration_Request(void *,s32,f32);
 extern void *gSlgVibration;
 
 Variant v;
 Obj80404240_f2B0 *obj;
 s32 count;
 s32 value;
 f32 amount=0.0f;
 if(arg0->f10>1) {
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 }
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 if(gSlgVibration!=NULL) SlgVibration_Request(gSlgVibration,value,amount);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {if(--v.obj_r->f8==0) IzFree(0,0);}
 v.obj=NULL;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) {count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0);}}
}

void SlgEventScrInstSys2_slgSysVibrationStop(S8017A400 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgVibration_Stop(void *);
    extern void *gSlgVibration;
    Variant v;
    Obj80404240_f2B0 *obj;
    s32 count;

    if (gSlgVibration != 0) {
        SlgVibration_Stop(gSlgVibration);
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstSys2_slgSysSeUnLinkSimpleNotice(S8017A400 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
void SlgEvent_UnlinkSeFromNotice(s32,s32,s32);
extern T_lbl_8056FF88 *gSlgMain;
Variant v;
Obj80404240_f2B0 *obj;
s32 count;
s32 a,b;
s32 param=gSlgMain?gSlgMain->f98:0;
if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
SlgEvent_UnlinkSeFromNotice(param,a,b);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--v.obj_r->f8==0)IzFree(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)IzFree(obj,0);
}
}
}

void *SlgEventScrInstSys2_dtor(SlgEventScrInstSys2 *arg0, s32 arg1) {
    Obj_80178FB4 *arg0_s = (Obj_80178FB4 *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkDelete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK Variant_dtor();
    Obj80404240_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        SlgMsgNode_dtor((char *)&arg0->f2C0, 0);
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
            temp = (Inner_80178FB4 *) &arg0->f29C;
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
            __destroy_arr((char *)&arg0->f14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgEventScrInstSys2_Init(SlgEventScrInstSys2 *arg0) {
    arg0->f2D4 = 0;
}

void *SlgEventScrInstSys2Set_GetCmdTable(void) {

    return &SlgEventScrSys2CmdTable;
}

void *SlgEventScrInstSys2Set_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    struct { void *f0; u8 f4[4]; /* a member object */ } *self = arg0;

    if (arg0 != NULL) {
        SlgMsgNode_dtor(self->f4, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* ---- text_8017BE40.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern void ScrInst_Slot10();
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern void SlgMsgNode_OnMessage();

extern void SlgEventScrInstSys2Set_dtor_thunk();
extern void SlgEventScrInstSys2_dtor_thunk();
extern void SlgMsgNode_BroadcastMessage();
/* SlgEventScrInstSys2_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)SlgEventScrSys2CmdTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403FD8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *SlgEventScrSys2CmdTable[0x9A] = { (void *)SWV_U16PAIR(0x43000000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmLoadStart", (void *)0x00000000, (void *)SWV_U16PAIR(0x43010000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmWaitLoad", (void *)0x00000000, (void *)SWV_U16PAIR(0x43020000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmCancelPause", (void *)0x00000000, (void *)SWV_U16PAIR(0x43030000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmStop", (void *)0x00000000, (void *)SWV_U16PAIR(0x43040800), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmVolumeSet", (void *)0x00000000, (void *)SWV_U16PAIR(0x43050000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeLoad", (void *)0x00000000, (void *)SWV_U16PAIR(0x43060000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeRelease", (void *)0x00000000, (void *)SWV_U16PAIR(0x43070800), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSePlay", (void *)0x00000000, (void *)SWV_U16PAIR(0x43080000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeStop", (void *)0x00000000, (void *)SWV_U16PAIR(0x43090000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeStopAll", (void *)0x00000000, (void *)SWV_U16PAIR(0x430A0800), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieLoadStart", (void *)0x00000000, (void *)SWV_U16PAIR(0x430B0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieWaitLoad", (void *)0x00000000, (void *)SWV_U16PAIR(0x430C0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMoviePause", (void *)0x00000000, (void *)SWV_U16PAIR(0x430D0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieStop", (void *)0x00000000, (void *)SWV_U16PAIR(0x430E0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieWaitPlayEnd", (void *)0x00000000, (void *)SWV_U16PAIR(0x430F0000), (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieFade", (void *)0x00000000, (void *)SWV_U16PAIR(0x43100000), (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeLinkSimpleNotice", (void *)0x00000000, (void *)SWV_U16PAIR(0x43110800), (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeVolumeSet", (void *)0x00000000, (void *)SWV_U16PAIR(0x43120800), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysVibrationPlay", (void *)0x00000000, (void *)SWV_U16PAIR(0x43130000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysVibrationStop", (void *)0x00000000, (void *)SWV_U16PAIR(0x43140000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeUnLinkSimpleNotice", (void *)0x00000000, (void *)SWV_U16PAIR(0x7FFF0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *SlgEventScrInstSys2_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstSys2_dtor), (void *)SlgEventScrInstSys2_Init, (void *)ScrInst_Slot10, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult, (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstSys2_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
void *SlgEventScrInstSys2Set_vtbl[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstSys2Set_dtor), (void *)((void (*)())SlgEventScrInstSys2Set_GetCmdTable), (void *)((void (*)())SlgEventScrInstSys2Set_Create), (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstSys2Set_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
static PtmfConst lbl_80403FD8_ptmf2C0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysBgmLoadStart };
static PtmfConst lbl_80403FD8_ptmf2CC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysBgmWaitLoad };
static PtmfConst lbl_80403FD8_ptmf2D8 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysBgmCancelPause };
static PtmfConst lbl_80403FD8_ptmf2E4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysBgmStop };
static PtmfConst lbl_80403FD8_ptmf2F0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysBgmVolumeSet };
static PtmfConst lbl_80403FD8_ptmf2FC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeLoad };
static PtmfConst lbl_80403FD8_ptmf308 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeRelease };
static PtmfConst lbl_80403FD8_ptmf314 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSePlay };
static PtmfConst lbl_80403FD8_ptmf320 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeStop };
static PtmfConst lbl_80403FD8_ptmf32C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeStopAll };
static PtmfConst lbl_80403FD8_ptmf338 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysMovieLoadStart };
static PtmfConst lbl_80403FD8_ptmf344 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysMovieWaitLoad };
static PtmfConst lbl_80403FD8_ptmf350 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysMoviePause };
static PtmfConst lbl_80403FD8_ptmf35C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysMovieStop };
static PtmfConst lbl_80403FD8_ptmf368 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysMovieWaitPlayEnd };
static PtmfConst lbl_80403FD8_ptmf374 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysMovieFade };
static PtmfConst lbl_80403FD8_ptmf380 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeLinkSimpleNotice };
static PtmfConst lbl_80403FD8_ptmf38C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeVolumeSet };
static PtmfConst lbl_80403FD8_ptmf398 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysVibrationPlay };
static PtmfConst lbl_80403FD8_ptmf3A4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysVibrationStop };
static PtmfConst lbl_80403FD8_ptmf3B0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstSys2_slgSysSeUnLinkSimpleNotice };

void SlgEventScrInstSys2_SInit(void) {
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[2]) = lbl_80403FD8_ptmf2C0;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[9]) = lbl_80403FD8_ptmf2CC;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[16]) = lbl_80403FD8_ptmf2D8;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[23]) = lbl_80403FD8_ptmf2E4;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[30]) = lbl_80403FD8_ptmf2F0;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[37]) = lbl_80403FD8_ptmf2FC;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[44]) = lbl_80403FD8_ptmf308;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[51]) = lbl_80403FD8_ptmf314;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[58]) = lbl_80403FD8_ptmf320;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[65]) = lbl_80403FD8_ptmf32C;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[72]) = lbl_80403FD8_ptmf338;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[79]) = lbl_80403FD8_ptmf344;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[86]) = lbl_80403FD8_ptmf350;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[93]) = lbl_80403FD8_ptmf35C;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[100]) = lbl_80403FD8_ptmf368;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[107]) = lbl_80403FD8_ptmf374;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[114]) = lbl_80403FD8_ptmf380;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[121]) = lbl_80403FD8_ptmf38C;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[128]) = lbl_80403FD8_ptmf398;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[135]) = lbl_80403FD8_ptmf3A4;
    *(PtmfConst *)(&SlgEventScrSys2CmdTable[142]) = lbl_80403FD8_ptmf3B0;
}

/* ---- moved from auto/text_8017C100.c (functions 0x8017C100-0x8017C110: same original file) ---- */
#ifdef TARGET_PC
void SlgEventScrInstSys2Set_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstSys2Set_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstSys2Set_dtor)(arg0 - 4, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstSys2Set_dtor)(arg0 - 4);
#endif
}

#ifdef TARGET_PC
void SlgEventScrInstSys2_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstSys2_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstSys2_dtor)(arg0 - 0x2C0, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstSys2_dtor)(arg0 - 0x2C0);
#endif
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3138)(void) = (void (*)(void))SlgEventScrInstSys2_SInit;
