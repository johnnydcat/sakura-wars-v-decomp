/* Functions from 0x801D4150 to 0x801D6D70, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C4FFC {
    /* 0x000 */ char s0[0x18]; /* "Too Many Scroll Planes!" */
    /* 0x018 */ char s18[0x6]; /* "%d:%d" */
    /* 0x01E */ char s1E[0xD]; /* "def+ADV/LIPS" */
    /* 0x02B */ char s2B[0xE]; /* "ADV_ALIPS.BFX" */
    /* 0x039 */ char s39[0xF]; /* "Fail Load File" */
    /* 0x048 */ char s48[0xC]; /* "Chunk Error" */
    /* 0x054 */ u8 pad54[0x8];
} Str803C4FFC;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* a reference-counted string (StrRef_init / StrRef_release); the text starts at fC */
typedef struct StrObj801D4150 {
    u8 p0[0x8];
    s32 f8;
    char fC[4];
} StrObj801D4150;
/* the layout object (MrsResSet_ctor, Plaa.f94): f38 is its array of the 12 sprites (handles), f40 a status object */
typedef struct Layout801D4150 {
    u8 p0[0x38];
    void **f38;
    u8 p3C[0x4];
    struct Obj803DFE00_f40 *f40;
} Layout801D4150;
/* a sprite of the layout (MrsResSlot_GetParts / MrsScene_FindPlane results) */
typedef struct Sprite801D4150 {
    u8 p0[0x9C];
    f32 f9C;
    f32 fA0;
    u8 pA4[0x18];
    f32 fBC;
    f32 fC0;
    u8 pC4[0x10];
    s32 fD4;
    u8 pD8[0x18];
    u32 fF0;
} Sprite801D4150;
typedef struct Item801D4150 {
    u8 p0[0xB8];
    Sprite801D4150 *fB8;
} Item801D4150;
/* the gauge objects at Plaa.f9C (Obj80407A48_ctor) and Plaa.f1E0 (Obj80407A10_ctor) */
typedef struct Gauge801D4150 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    f32 f38;
    f32 f3C;
    s32 f40;
    f32 f44;
    s32 f48;
} Gauge801D4150;
/* T_AdvAnalogLips_CmdStart_p: the resource file (GnuFile_ctor, Plaa.f98) and the object at Plaa.f1E4 (GnuSprite_ctor2) */
#define T_AdvAnalogLips_CmdStart_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T_AdvAnalogLips_CmdStart_p { T_AdvAnalogLips_CmdStart_p_MEMBERS } T_AdvAnalogLips_CmdStart_p;
/* the object of vtable AdvAnalogLips_vtbl ('PLAA'); its state functions AdvAnalogLips_CmdStart, AdvAnalogLips_CmdStop, AdvAnalogLips_CmdLips are
 * pointers to members (AdvAnalogLips_CmdStart_pmf, AdvAnalogLips_CmdStop_pmf, AdvAnalogLips_CmdLips_pmf) */
typedef struct Entry801D4150 {
    s32 id;
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
    f32 s0;
    f32 s1;
} Entry801D4150;
typedef struct Plaa801D4150 {
    Obj803DFE00_MEMBERS
    s32 f34;
    f32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    u8 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    Layout801D4150 *f94;
    struct T_AdvAnalogLips_CmdStart_p *f98;
    Gauge801D4150 *f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    struct StrObj801D4150 *fD0[5];
    f32 fE4[4];
    Entry801D4150 fF4[8];
    s32 f1D4;
    f32 f1D8;
    s32 f1DC;
    Gauge801D4150 *f1E0;
    struct GnkTaskV * f1E4;
    f32 f1E8;
    s32 f1EC;
    s32 f1F0;
    s32 f1F4;
    s32 f1F8;
} Plaa801D4150;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct T_AdvAnalogLips_SetShakeOffset_temp_r3_2 T_AdvAnalogLips_SetShakeOffset_temp_r3_2;
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define T_AdvAnalogLips_SetShakeOffset_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_AdvAnalogLips_SetShakeOffset_temp_r3_2 { T_AdvAnalogLips_SetShakeOffset_temp_r3_2_MEMBERS };
/* AdvAnalogLips_PartTable: the layout's part table (MrsResSet_Setup); f10 is a tag filled by the static initialiser */
typedef struct Part801D4150 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u32 f10;
    s32 f14;
    s32 f18;
} Part801D4150;
extern Part801D4150 AdvAnalogLips_PartTable[];
extern void *AdvAnalogLips_CommandTable[];
extern void *AdvAnalogLips_vtbl[];
extern void *AdvAnalogLips_CmdStart_pmf[];
extern void *AdvAnalogLips_CmdStop_pmf[];
extern void *AdvAnalogLips_CmdLips_pmf[];

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
Part801D4150 AdvAnalogLips_PartTable[12] = {
    { 5, -1, 0, -1, -1, 0x20, 0 },
    { 1, 0, 0, 0, -1, 0x50, 0 },
    { 5, -1, 0, 4, 1, -1, 0 },
    { 5, -1, 0, 4, 1, -1, 0 },
    { 1, 0, 3, 0, -1, -1, 0 },
    { 1, 0, 6, 4, 0, -1, 0 },
    { 3, 2, 0, 4, 0, -1, 0 },
    { 1, 0, 7, 4, 1, -1, 0 },
    { 2, 1, 0, 4, 1, 0x70, 0 },
    { 2, 1, 1, 4, 1, -1, 0 },
    { 2, 1, 2, 4, 1, -1, 0 },
    { 2, 1, 3, 0, -1, -1, 0 }
};
#pragma readonly_strings on
void *AdvAnalogLips_CommandTable[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10051000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
static inline f32 FrameStep801D5818(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    return (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
}
typedef struct Vtx801D6B94 { f32 x, y, z; u32 color; } Vtx801D6B94;
s32 strlen(const char *);
s32 IzStringRep_Create(StrObj801D4150 **, const char *, s32, s32);
void IzFree(void *, s32);
static inline void StrRef_init(StrObj801D4150 **self, const char *s) {
    u32 flag;
    s32 len;
    StrObj801D4150 *ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = (StrObj801D4150 *)(IzStringRep_Create(self, s, len, 0));
        }
    } else {
        ret = 0;
    }
    *self = ret;
}
static inline void StrRef_release(StrObj801D4150 **self) {
    s32 count;
    StrObj801D4150 *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

M2C_UNK GnkMsStopSound(s32);
M2C_UNK GnkMsReleaseSoundHandle(s32);

f32 AdvAnalogLips_GetValue(Plaa801D4150*);
void AdvAnalogLips_StopSound(Plaa801D4150 *);

void *AdvAnalogLips_ctor(Plaa801D4150 *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void AdvAnalogLips_Init(Plaa801D4150 *);
    void AdvAnalogLips_ResetParam(Plaa801D4150 *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    void ScrObjRef_ctor();
    void RefObjHandle_dtor();

    MrsUnit_ctor(arg0, arg1, 0x1005);
    arg0->f10 = ((M2C_UNK *)AdvAnalogLips_vtbl);
    __construct_array(arg0->fD0, ScrObjRef_ctor, RefObjHandle_dtor, 4, 5);
    arg0->f1F0 = 0;
    arg0->f1F4 = 0;
    AdvAnalogLips_Init(arg0);
    AdvAnalogLips_ResetParam(arg0);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvAnalogLips_CommandTable));
    arg0->f1F8 = 0;
    arg0->f0 = 0x504C4141;
    return arg0;
}

void *AdvAnalogLips_dtor(Plaa801D4150 *arg0, s32 arg1) {
    M2C_UNK AdvAnalogLips_Release(Plaa801D4150 *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void RefObjHandle_dtor();

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvAnalogLips_vtbl);
        AdvAnalogLips_Release(arg0);
        if (&arg0->f1F4 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv(&arg0->f1F4);
        }
        if (&arg0->f1F0 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv(&arg0->f1F0);
        }
        __destroy_arr(arg0->fD0, RefObjHandle_dtor, 4, 5);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvAnalogLips_Init(Plaa801D4150 *arg0) {

    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA4 = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fC4 = 0.0f;
    arg0->fB0 = 0.0399999991f;
    arg0->fB4 = 0.200000003f;
    arg0->fB8 = 0.0f;
    arg0->f1E0 = 0;
    arg0->f1E4 = 0;
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

M2C_UNK AdvAnalogLips_Release(Plaa801D4150 *arg0) {
GnkTaskV *a,*b,*c,*d,*e;
a=((GnkTaskV *)arg0->f94);
if(a) { a->m800074F8(); arg0->f94=0; }
b=((GnkTaskV *)arg0->f98);
if(b) { b->m800074F8(); arg0->f98=0; }
c=((GnkTaskV *)arg0->f9C);
if(c) { c->m800074F8(); arg0->f9C=0; }
d=((GnkTaskV *)arg0->f1E0);
if(d) { d->m800074F8(); arg0->f1E0=0; }
e=arg0->f1E4;
if(e) { e->m800074F8(); arg0->f1E4=0; }
GnkMsStopSound((s32)&arg0->f1F0);
GnkMsReleaseSoundHandle((s32)&arg0->f1F0);
GnkMsStopSound((s32)&arg0->f1F4);
GnkMsReleaseSoundHandle((s32)&arg0->f1F4);
arg0->f4&=0xFFFF0000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
f32 AdvAnalogLips_UpdateInput(Plaa801D4150 *arg0) {
 s32 MrsPad_IsHold(u64);
 u8 MrsPad_GetDeviceType(s32);
 f32 MrsPad_GetAxis(s32);
 f32 IzFAbs(f32);
 void MrsResSlot_Command1(void*,s32,s32*);
 void SysRequestAdvSE(s32,void*,s32);
 
 s32 spC,sp8;
 f32 current,target,low,high,rate,result;
 f32 upper,lower;
 s32 mode;
 s32 a,b;
 u32 flags;
 current=AdvAnalogLips_GetValue(arg0);
 a=MrsPad_IsHold(1); b=MrsPad_IsHold(2);
 mode=MrsPad_GetDeviceType(0);
 if(mode==1)goto input1; /* goto ladder: a switch compiles to a different compare sequence */
 if(mode==2)goto input2;
 goto inputDefault;
input1: target=MrsPad_GetAxis(0);goto inputDone;
input2: target=MrsPad_GetAxis(2);goto inputDone;
inputDefault: target=0.0f;
inputDone:
 if((a && b)||(!a&&!b)) {
 arg0->fB8=0.0f;
 if(IzFAbs(target)<0.1875f) {
 AdvAnalogLips_StopSound(arg0);
 if(arg0->f4&0x2000) {
 upper=current+arg0->fB4;
 lower=current-arg0->fB4;
 if(target>upper)target=upper;
 if(target<lower)target=lower;
 }
 } else {
 spC=4;
 MrsResSlot_Command1(arg0->f94->f38[7],3,&spC);
 flags=arg0->f4&~0x2000;
 arg0->f4=flags;
 if(target>0.0f) {
 arg0->f4=flags&~0x800;
 if(!(flags&0x1000)) {
 AdvAnalogLips_StopSound(arg0);SysRequestAdvSE(25,&arg0->f1F4,0);
 if(arg0->f1F4)arg0->f4|=0x1000;
 }
 } else {
 arg0->f4=flags&~0x1000;
 if(!(flags&0x800)) {
 AdvAnalogLips_StopSound(arg0);SysRequestAdvSE(26,&arg0->f1F4,0);
 if(arg0->f1F4)arg0->f4|=0x800;
 }
 }
 }
 } else {
 sp8=4;
 MrsResSlot_Command1(arg0->f94->f38[7],3,&sp8);
 flags=arg0->f4|0x2000;
 arg0->f4=flags;
 if(a) {
 arg0->f4=flags&~0x800;
 if(!(flags&0x1000)) {
 AdvAnalogLips_StopSound(arg0);SysRequestAdvSE(25,&arg0->f1F4,0);
 if(arg0->f1F4)arg0->f4|=0x1000;
 }
 if(arg0->fB8<0.0f)arg0->fB8=0.0f;
 arg0->fB8+=arg0->fB0;
 } else {
 arg0->f4=flags&~0x1000;
 if(!(flags&0x800)) {
 AdvAnalogLips_StopSound(arg0);SysRequestAdvSE(26,&arg0->f1F4,0);
 if(arg0->f1F4)arg0->f4|=0x800;
 }
 if(arg0->fB8>0.0f)arg0->fB8=0.0f;
 arg0->fB8-=arg0->fB0;
 }
 target=current+arg0->fB8;
 }
 if(arg0->f4&0x2000)rate=arg0->fAC;
 else rate=arg0->fA8;
 high=arg0->fC0;low=arg0->fBC;
 result=rate*(target-current)+current;
 if(result>high)result=high;
 if(result<low)result=low;
 return result;
}
#pragma global_optimizer reset

static inline f32 clamp801D(f32 val) {
    if (val > 1.0f) {
        val = 1.0f;
    }
    if (val < -1.0f) {
        val = -1.0f;
    }
    return val;
}

void AdvAnalogLips_GetLevel(Plaa801D4150 *arg0, s32 *arg1, s32 *arg2, f32 arg3) {

    s32 i;
    f32 lo;

    *arg1 = 1;
    for (i = 0; i < 4; i++) {
        if (arg3 >= arg0->fE4[i]) {
            break;
        }
        *arg1 = *arg1 + 1;
    }
    lo = arg0->fBC;
    *arg2 = -33.0f * ((arg3 - lo) / (arg0->fC0 - lo)) + 32.0f;
}

void AdvAnalogLips_StopSound(Plaa801D4150 *arg0) {
    M2C_UNK GnkMsStopSound(s32);
    GnkMsStopSound((s32)&arg0->f1F4);
    arg0->f4 = arg0->f4 & 0xFFFFE7FF;
}

void AdvAnalogLips_SetParam(Plaa801D4150 *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {

    f32 lo;

    arg0->fC0 = clamp801D(1.0f - arg3);
    arg0->fBC = clamp801D(-1.0f - arg3);
    arg0->fA8 = 0.300000012f * arg4;
    arg0->fAC = 0.0399999991f * arg4;
    if (arg1 != 0) {
        lo = arg0->fBC;
        arg0->f1E8 = ((f32) arg2 - 32.0f) / -33.0f * (arg0->fC0 - lo) + lo;
        arg0->f1EC = 1;
    }
}

void AdvAnalogLips_ResetParam(Plaa801D4150 *arg0) {

    arg0->fC0 = (f32) 1.0f;
    arg0->fBC = (f32) -1.0f;
    arg0->fA8 = (f32) 0.300000012f;
    arg0->fAC = (f32) 0.0399999991f;
    arg0->f1D4 = 0;
    arg0->f1E8 = (f32) 0.0f;
    arg0->f1EC = 0;
}

s32 AdvAnalogLips_AddScrollPlane(Plaa801D4150 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void GnkTagErrorf(void *, const char *, ...);
    extern const Str803C4FFC lbl_803C4FFC;

    if (arg0->f1D4 >= 8) {
        GnkTagErrorf(arg0, lbl_803C4FFC.s0);
        return 0;
    }
    arg0->fF4[arg0->f1D4].id = arg1;
    arg0->fF4[arg0->f1D4].x0 = arg2;
    arg0->fF4[arg0->f1D4].x1 = arg5;
    arg0->fF4[arg0->f1D4].y0 = arg3;
    arg0->fF4[arg0->f1D4].y1 = arg6;
    arg0->fF4[arg0->f1D4].s0 = arg4;
    arg0->fF4[arg0->f1D4].s1 = arg7;
    arg0->f1D4 += 1;
    return 1;
}

void AdvAnalogLips_Phase2Pre(Plaa801D4150 *arg0) {
    f32 AdvAnalogLips_GetValue(Plaa801D4150 *);
    M2C_UNK HyDbgPrint_SetSize(s32);
    M2C_UNK HyDbgPrint_Push(void);
    M2C_UNK HyDbgPrint_Pop(void);
    M2C_UNK IzDbgPrint(f32, f32, const char *, ...);
    extern const Str803C4FFC lbl_803C4FFC;

    s32 spC;
    s32 sp8;

    if ((arg0->f1F8 != 0) && (arg0->f4 & 0x20)) {
        AdvAnalogLips_GetLevel(arg0, &spC, &sp8, AdvAnalogLips_GetValue(arg0));
        HyDbgPrint_Push();
        HyDbgPrint_SetSize(0xE);
        IzDbgPrint(480.0f, 360.0f, lbl_803C4FFC.s18, spC, sp8);
        HyDbgPrint_Pop();
    }
}

void AdvAnalogLips_UpdateItems(Plaa801D4150 *arg0, f32 t) {
    M2C_UNK MrsGetUnit(s32);
    void *MrsScene_FindPlane(M2C_UNK, s32);
    M2C_UNK mgr;
    s32 i;
    Item801D4150 *obj;
    Sprite801D4150 *o;
    f32 x0, y0, s0;
 f32 x1,y1,s1;
    f32 x,y,s;
 u32 flags;

    if (arg0->f1D4 != 0) {
        mgr = MrsGetUnit(0x105);
        t = (t - arg0->fBC) / (arg0->fC0 - arg0->fBC);
        for (i = 0; i < arg0->f1D4; i++) {
            obj = (Item801D4150 *)MrsScene_FindPlane(mgr, arg0->fF4[i].id);
            if (obj != NULL) {
                x1=arg0->fF4[i].x1; x0=arg0->fF4[i].x0;
                x = t * (x1 - x0) + x0;
                y1=arg0->fF4[i].y1; y0=arg0->fF4[i].y0;
                y = t * (y1 - y0) + y0;
                s1=arg0->fF4[i].s1; s0=arg0->fF4[i].s0;
                s = t * (s1 - s0) + s0;
                o = obj->fB8;
                o->f9C = x;
                flags = o->fF0;
                o->fA0 = y;
                o->fBC = s;
                o->fC0 = s;
                o->fF0=flags|0x80000000;
            }
        }
    }
}

void AdvAnalogLips_SetTexts(Plaa801D4150 *arg0, s32 arg1, const char *arg2, const char *arg3, const char *arg4, const char *arg5, const char *arg6) {
    void MrsMesExpandText(StrObj801D4150 **, StrObj801D4150 **, s32);
    void AdvNLips_PadChoiceText(StrObj801D4150 **, void *);
    extern void *gIzEmptyString;
    StrObj801D4150 *s0, *c0, *o0;
    StrObj801D4150 *s1, *c1, *o1;
    StrObj801D4150 *s2, *c2, *o2;
    StrObj801D4150 *s3, *c3, *o3;
    StrObj801D4150 *s4, *c4, *o4;
    StrObj801D4150 *t;

    StrRef_init(&s0, arg2);
    MrsMesExpandText(&c0, &s0, arg1);
    AdvNLips_PadChoiceText(&o0, c0 != NULL ? c0->fC : gIzEmptyString);
    StrRef_release(&arg0->fD0[0]);
    t = o0;
    if (t != NULL) t->f8++;
    arg0->fD0[0] = t;
    StrRef_release(&o0);
    StrRef_release(&c0);
    StrRef_release(&s0);

    StrRef_init(&s1, arg3);
    MrsMesExpandText(&c1, &s1, arg1);
    AdvNLips_PadChoiceText(&o1, c1 != NULL ? c1->fC : gIzEmptyString);
    StrRef_release(&arg0->fD0[1]);
    t = o1;
    if (t != NULL) t->f8++;
    arg0->fD0[1] = t;
    StrRef_release(&o1);
    StrRef_release(&c1);
    StrRef_release(&s1);

    StrRef_init(&s2, arg4);
    MrsMesExpandText(&c2, &s2, arg1);
    AdvNLips_PadChoiceText(&o2, c2 != NULL ? c2->fC : gIzEmptyString);
    StrRef_release(&arg0->fD0[2]);
    t = o2;
    if (t != NULL) t->f8++;
    arg0->fD0[2] = t;
    StrRef_release(&o2);
    StrRef_release(&c2);
    StrRef_release(&s2);

    StrRef_init(&s3, arg5);
    MrsMesExpandText(&c3, &s3, arg1);
    AdvNLips_PadChoiceText(&o3, c3 != NULL ? c3->fC : gIzEmptyString);
    StrRef_release(&arg0->fD0[3]);
    t = o3;
    if (t != NULL) t->f8++;
    arg0->fD0[3] = t;
    StrRef_release(&o3);
    StrRef_release(&c3);
    StrRef_release(&s3);

    StrRef_init(&s4, arg6);
    MrsMesExpandText(&c4, &s4, arg1);
    AdvNLips_PadChoiceText(&o4, c4 != NULL ? c4->fC : gIzEmptyString);
    StrRef_release(&arg0->fD0[4]);
    t = o4;
    if (t != NULL) t->f8++;
    arg0->fD0[4] = t;
    StrRef_release(&o4);
    StrRef_release(&c4);
    StrRef_release(&s4);
}
s32 AdvAnalogLips_GetResult(Plaa801D4150 *arg0, f32 *arg1) {
    f32 AdvAnalogLips_GetValue(Plaa801D4150 *);

    f32 val;
    s32 ret;
    f32 lo;

    val = 0.0f;
    ret = 0;
    if (arg0->f4 & 0x20) {
        val = AdvAnalogLips_GetValue(arg0);
        ret = 1;
    }
    lo = arg0->fBC;
    *arg1 = 2.0f * ((val - lo) / (arg0->fC0 - lo)) - 1.0f;
    return ret;
}

#pragma push
void AdvAnalogLips_CmdStart(Plaa801D4150 *arg0) {
void *GnkTask_New(s32);
void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
void *MrsResSet_ctor(void*,void*,s32);
void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);
void *MrsEffectRes_ctor(void*,void*,s32,s32,const char*);
void *MrsTextRes_ctor(void*,void*,s32,s32);
void *GnuSprite_ctor2(void*,void*,s32,s32);
s32 GnuChunk_Find(s32,u32,s32);
s32 GnuChunk_FindNth(s32,u32,s32,s32);
void MrsResList_Attach(void*,s32,void*,s32);
void MrsResSet_Setup(void*,s32,void*,s32,s32);
s32 MrsGetUnit(s32);
void GnkTagErrorf(void*,const char*,...);
M2C_UNK MrsUnit_SetResult(void*,s32*);
extern const Str803C4FFC lbl_803C4FFC;

void *Obj80407A10_ctor(void *,void *); void Obj80407A10_Setup(void *,s32,s32);
void *Obj80407A48_ctor(void *,void *); void Obj80407A48_Setup(void *,s32);
void AdvAnalogLips_DrawCallback(s32,s32);
void MrsResSlot_Command2(s32,s32,void *,void *);
s32 fail; void (*callback)(s32,s32); Plaa801D4150 *context; s32 done;
GnkTaskV *p;
T_AdvAnalogLips_CmdStart_p *file;
s32 spr,tex,data,res,gtpa;
s32 spr2,tex2; s32 spr3,tex3;
u32 flags;
switch(arg0->f58) {
case -1:
reset:
arg0->f58=-1;
AdvAnalogLips_Release(arg0);AdvAnalogLips_Init(arg0);
fail=-1;MrsUnit_SetResult(arg0,&fail);
break;
case 0:
AdvAnalogLips_Release(arg0);AdvAnalogLips_Init(arg0);
p=(GnkTaskV *)(GnkTask_New(0x168));
if(p)p=(GnkTaskV *)(GnuFile_ctor(p,arg0,lbl_803C4FFC.s1E,lbl_803C4FFC.s2B,1,0,0));
arg0->f98=(T_AdvAnalogLips_CmdStart_p *)p;
arg0->f58++;
case 1:
flags=arg0->f98->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
GnkTagErrorf(arg0,lbl_803C4FFC.s39);goto reset;
}
arg0->f58++;
case 2:
p=(GnkTaskV *)(GnkTask_New(0x164));
if(p)p=(GnkTaskV *)(MrsResSet_ctor(p,arg0,12));
arg0->f94=(Layout801D4150 *)p;
file=arg0->f98;
spr=GnuChunk_Find(file->f48,0x48535052,file->f4C);
file=arg0->f98;
tex=GnuChunk_Find(file->f48,0x48544558,file->f4C);
if(!spr || !tex) {GnkTagErrorf(arg0,lbl_803C4FFC.s48);goto reset;}
p=(GnkTaskV *)(GnkTask_New(0x3C));
if(p)p=(GnkTaskV *)(MrsSpriteRes_ctor(p,arg0,spr,tex,lbl_803C4FFC.s0+0x54));
MrsResList_Attach(arg0->f94->f40,0,p,1);
file=arg0->f98;
data=GnuChunk_Find(file->f48,0x41424441,file->f4C);
file=arg0->f98;
res=GnuChunk_Find(file->f48,0x41425253,file->f4C);
if(!data || !res) {GnkTagErrorf(arg0,lbl_803C4FFC.s48);goto reset;}
p=(GnkTaskV *)(GnkTask_New(0x3C));
if(p)p=(GnkTaskV *)(MrsEffectRes_ctor(p,arg0,data,res,lbl_803C4FFC.s0+0x54));
MrsResList_Attach(arg0->f94->f40,1,p,1);
file=arg0->f98;
gtpa=GnuChunk_Find(file->f48,0x47545041,file->f4C);
if(!gtpa) {GnkTagErrorf(arg0,lbl_803C4FFC.s48);goto reset;}
p=(GnkTaskV *)(GnkTask_New(0x40));
if(p)p=(GnkTaskV *)(MrsTextRes_ctor(p,arg0,gtpa,0));
MrsResList_Attach(arg0->f94->f40,2,p,1);
file=arg0->f98;
spr2=GnuChunk_FindNth(file->f48,0x48535052,1,file->f4C);
file=arg0->f98;
tex2=GnuChunk_FindNth(file->f48,0x48544558,1,file->f4C);
if(!spr2 || !tex2) {GnkTagErrorf(arg0,lbl_803C4FFC.s48);goto reset;}
p=(GnkTaskV *)(GnkTask_New(0x3C));
if(p)p=(GnkTaskV *)(MrsSpriteRes_ctor(p,arg0,spr2,tex2,lbl_803C4FFC.s0+0x54));
MrsResList_Attach(arg0->f94->f40,3,p,1);
file=arg0->f98;
spr3=GnuChunk_FindNth(file->f48,0x48535052,1,file->f4C);
file=arg0->f98;
tex3=GnuChunk_FindNth(file->f48,0x48544558,1,file->f4C);
if(!spr3 || !tex3) {GnkTagErrorf(arg0,lbl_803C4FFC.s48);goto reset;}
p=(GnkTaskV *)(GnkTask_New(0x5C));
if(p)p=(GnkTaskV *)(GnuSprite_ctor2(p,arg0,spr3,tex3));
arg0->f1E4=p;
arg0->f58++;
case 3:
if(arg0->f94->f40->f4&0x80000000)break;
if(arg0->f1E4->f4&0x80000000)break;
p=(GnkTaskV *)(GnkTask_New(0x4C));
if(p)p=(GnkTaskV *)(Obj80407A10_ctor(p,arg0));
arg0->f1E0=(Gauge801D4150 *)p;
Obj80407A10_Setup(arg0->f1E0,((s32)arg0->f1E4),MrsGetUnit(0x1000));
p=(GnkTaskV *)arg0->f98;
if(p) {
p->m800074F8();
arg0->f98=0;
}
MrsResSet_Setup(arg0->f94,12,AdvAnalogLips_PartTable,0x50,3);
p=(GnkTaskV *)(GnkTask_New(0x60));
if(p)p=(GnkTaskV *)(Obj80407A48_ctor(p,arg0));
arg0->f9C=(Gauge801D4150 *)p;
Obj80407A48_Setup(p,(s32)arg0->f94->f38[2]);
context=arg0; callback=AdvAnalogLips_DrawCallback;
MrsResSlot_Command2((s32)arg0->f94->f38[3],0x100,&callback,&context);
done=0;MrsUnit_SetResult(arg0,&done);
break;
}
}
#pragma pop
void AdvAnalogLips_CmdStop(Plaa801D4150 *arg0) {
    M2C_UNK AdvAnalogLips_Release(Plaa801D4150 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvAnalogLips_Release(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvAnalogLips_SetValue(Plaa801D4150 *arg0, f32 arg1);
#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AdvAnalogLips_CmdLips(Plaa801D4150 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    void MrsResSlot_Command1(void *, s32, s32 *);
    void SysRequestAdvSE(s32, void *, s32);
    extern void *gIzEmptyString;
    void AdvAnalogLips_SetShakeOffset(Plaa801D4150 *, f32, f32);
    f32 AdvAnalogLips_GetGaugeY(Plaa801D4150 *);
    M2C_UNK MrsResSlot_GetParts(s32);
    void MrsResSlot_Command2(s32, s32, void *, void *);
    void fn_80011FAC(void *, f32);
    s32 MrsPad_IsTrigger(u64);
    void GnuVibPlay(s32);
    f32 IzFRand(f32);
    f32 IzFAbs(f32);
    f32 IzSinIdx(s32);
    extern T_lbl_8043B210 gGnkSequenceParam;

    f32 old, x, y;
    struct {f32 value;} normalized;
    struct {f32 value;} shake;
    s32 sp;
    s32 idx1, extra1, idx2, extra2, idx3, extra3;
#define DT FrameStep801D5818()
s32 v1;
s32 w1;
s32 v2;
s32 v3;
s32 v4;
s32 v5;
s32 v6;
s32 v7;
s32 v8;
s32 v9;
s32 v10;
s32 v11;
s32 v12;
s32 v13;
s32 v14;
s32 v15;
s32 v16;
s32 v17;
f32 fv1;
s32 v18;
s32 v19;
s32 w2;
s32 v20;
s32 w3;
s32 v21;
s32 w4;
f32 fv2;
s32 v22;
s32 v23;
s32 v24;
s32 v25;
f32 fv3;
s32 v26;
s32 v27;
s32 v28;
s32 v29;
s32 v30;
s32 v31;
s32 v32;
s32 v33;
s32 v34;
s32 v35;
f32 fv4;
s32 v36;
f32 fv5;
s32 v37;
s32 v38;
s32 v39;
s32 v40;
s32 v41;
s32 v42;
s32 v43;
s32 v44;
s32 v45;
s32 v46;
    f32 lo;
    f32 c0;
    f32 d;
    f32 e0, t3, t2, lo2, hi, e2, e1, t1, t0;
    s32 a;
    s32 b;
    s32 i;
    s32 w;
    struct {s32 value;} choice;
    struct {s32 *p;} output;
    StrObj801D4150 *str;
    Sprite801D4150 *sprite;
    Gauge801D4150 *gauge;
    Gauge801D4150 *o;

    a = MrsGetUnit(0x1000);
    b = MrsGetUnit(0x1002);
    switch (arg0->f58) {
    case -1:
        arg0->f58 = -1;
        i = MrsGetUnit(0x1000);
        v1 = 1;
        MrsUnit_PostCommand1(i, 0x10001002, &v1);
        w1 = 0;
        MrsUnit_SetResult(arg0, &w1);
        break;
    case 0:
        arg0->f4 &= 0xFFFF0000;
        for (i = 0; i < 12; i++) {
            v2 = 3;
            MrsResSlot_Command1(arg0->f94->f38[i], 3, &v2);
        }
        t0=((f32)arg0->f3C-32.0f)/-33.0f;
        /* register allocation: e0 (with the hi-lo temp) is computed before the other three quotients; e1/e2 are named, the last product is not */
        hi=arg0->fC0; lo2=arg0->fBC;
        e0=t0*(hi-lo2)+lo2;
        t1=((f32)arg0->f40-32.0f)/-33.0f;
        t2=((f32)arg0->f44-32.0f)/-33.0f;
        t3=((f32)arg0->f48-32.0f)/-33.0f;
        e1=t1*(hi-lo2)+lo2; e2=t2*(hi-lo2)+lo2; arg0->fE4[0]=e0; arg0->fE4[1]=e1; arg0->fE4[2]=e2; arg0->fE4[3]=t3*(hi-lo2)+lo2; 
        AdvAnalogLips_SetValue(arg0, 0.0f);
        arg0->f9C->f38 = arg0->f38;
        arg0->f9C->f4 |= 0x4000;
        arg0->f58++;
#define T(n) (arg0->f94->f38[n])
    case 1:
        v3 = 0; MrsResSlot_Command1(T(1), 2, &v3);
        v4 = 0; MrsResSlot_Command1(T(1), 3, &v4);
        v5 = 3; MrsResSlot_Command1(T(4), 2, &v5);
        v6 = 0; MrsResSlot_Command1(T(4), 3, &v6);
        v7 = 6; MrsResSlot_Command1(T(5), 2, &v7);
        v8 = 0; MrsResSlot_Command1(T(5), 3, &v8);
        v9 = 6; MrsResSlot_Command1(T(5), 2, &v9);
        v10 = 0; MrsResSlot_Command1(T(11), 3, &v10);
        v11 = 0; MrsResSlot_Command1(T(8), 3, &v11);
        x=AdvAnalogLips_GetValue(arg0);
        output.p=&arg0->f1DC;
        AdvAnalogLips_GetLevel(arg0, output.p, &sp, x);
        v12 = 1; MrsResSlot_Command1(T(6), 0x105, &v12);
        choice.value=arg0->f1DC-1;
        str=arg0->fD0[choice.value];
        v13 = (s32)(str != NULL ? str->fC : gIzEmptyString);
        MrsResSlot_Command1(T(6), 0x101, &v13);
        v14 = 0; MrsResSlot_Command1(T(6), 3, &v14);
        AdvAnalogLips_UpdateItems(arg0, 0.0f);
        v15 = 0;
        MrsUnit_PostCommand1(a, 0x10001002, &v15);
        arg0->f4 |= 0x80;
        o = arg0->f1E0;
        o->f48 = arg0->f1DC;
        o->f44 = 0.0f;
        o->f4 |= 0x6000;
        SysRequestAdvSE(0x15, NULL, 0);
        arg0->fA4 = 60.0f;
        arg0->f58++;
        break;

    case 2:
        old = arg0->fA4;
        arg0->fA4 = old - DT;
        if (arg0->fA4 > 20.0f) arg0->fC8 = 1.0f - (arg0->fA4-20.0f)/40.0f;
        else arg0->fC8 = 1.0f;
        if (old > 30.0f && arg0->fA4 <= 30.0f) GnuVibPlay(1);
        if (arg0->fA4 <= 20.0f) {
            y=IzFRand(4.0f)-2.0f;
            x=IzFRand(4.0f)-2.0f;
            AdvAnalogLips_SetShakeOffset(arg0, x, y);
        }
        if (arg0->fA4 <= 20.0f) {
            arg0->f4|=0x100;
            arg0->fCC=1.0f-arg0->fA4/20.0f;
        }
        if (arg0->fA4>0.0f) break;
        AdvAnalogLips_SetShakeOffset(arg0, 0.0f, 0.0f);
        arg0->f4|=0x20;
        arg0->f58++;
    case 10:
        arg0->f58=10;
        arg0->fA4=0.0f;
        arg0->fA0=0.0f;
        v16=4; MrsResSlot_Command1(T(4),2,&v16);
        v17=1; MrsResSlot_Command1(T(4),3,&v17);
        fv1=80.0f; MrsResSlot_Command1(T(4),0x104,(s32 *)&fv1);
        v18=1; MrsResSlot_Command1(T(1),2,&v18);
        if(AdvAnalogLips_GetValue(arg0)<=0.01f+arg0->fBC) {
            w2=1; v19=8; MrsResSlot_Command2((s32)T(7),2,&v19,&w2);
        } else if(AdvAnalogLips_GetValue(arg0)>=arg0->fC0-0.01f) {
            w3=1; v20=9; MrsResSlot_Command2((s32)T(7),2,&v20,&w3);
        } else {
            w4=1; v21=7; MrsResSlot_Command2((s32)T(7),2,&v21,&w4);
        }
        x=AdvAnalogLips_GetGaugeY(arg0);
        sprite=(Sprite801D4150 *)MrsResSlot_GetParts((s32)T(7));
        sprite->fA0=x;
        sprite->fF0|=0x80000000;
        x=360.0f/arg0->f38;
        fv2=x; MrsResSlot_Command1(T(4),0x101,(s32 *)&fv2);
        gauge=arg0->f9C;
        gauge->f4|=0xC000;
        gauge->f3C=0.0f;
        gauge->f44=0.0f;
        gauge->f40=0;
        arg0->f1D8=0.0f;
        fn_80011FAC(&arg0->f1F0,x);
        arg0->f58++;
    case 11:
        if(MrsPad_IsTrigger(0x1000000ULL) && arg0->fA0>=10.0f) goto stop;
        x=AdvAnalogLips_GetValue(arg0);
        y=AdvAnalogLips_UpdateInput(arg0);
        AdvAnalogLips_SetValue(arg0, y);
        if(arg0->f1EC && (x-arg0->f1E8)*(y-arg0->f1E8)<=0.0f) goto stop;
        AdvAnalogLips_UpdateItems(arg0,AdvAnalogLips_GetValue(arg0));
        arg0->fA0+=DT;
        arg0->f1D8-=360.0f*DT/arg0->f38;
        if(arg0->f1D8<0.0f) {
            arg0->f1D8+=40.0f;
            v22=0; MrsResSlot_Command1(T(9),3,&v22);
        }
        AdvAnalogLips_GetLevel(arg0, &idx1, &extra1, AdvAnalogLips_GetValue(arg0));
        if(idx1!=arg0->f1DC) {
            arg0->f1DC=idx1;
            v23=1; MrsResSlot_Command1(T(6),0x105,&v23);
            choice.value=arg0->f1DC-1;
            str=arg0->fD0[choice.value];
            v24=(s32)(str?str->fC:gIzEmptyString);
            MrsResSlot_Command1(T(6),0x101,&v24);
            v25=arg0->f1DC; MrsUnit_PostCommand1(b,0x10021004,&v25);
        }
        gauge=arg0->f9C;
        if(((gauge->f3C>=gauge->f38) & 1) != 0) goto finish;
        if(!(arg0->f4&0x8000)) break;
        gauge->f44=0.0f;
        gauge->f3C=gauge->f38;
        goto finish;
    case 20:
    stop:
        arg0->f58=20;
        gauge=arg0->f9C;
        gauge->f4&=~0x8000;
        fv3=1.0f; MrsResSlot_Command1(T(4),0x101,(s32 *)&fv3);
        AdvAnalogLips_StopSound(arg0);
        GnkMsStopSound((s32)&arg0->f1F0);
        SysRequestAdvSE(15,NULL,0);
        arg0->f4|=0x400;
        v26=5; MrsResSlot_Command1(T(4),3,&v26);
        v27=5; MrsResSlot_Command1(T(9),3,&v27);
        v28=0; MrsResSlot_Command1(T(9),0x104,&v28);
        v29=4; MrsResSlot_Command1(T(7),3,&v29);
        arg0->fA4=0.0f;
        arg0->f58++;
        break;
    case 21:
        arg0->fA4+=DT;
        x=arg0->fA4;
        if(x<20.0f) arg0->fCC=1.0f-IzFAbs((x-10.0f)/10.0f);
        else if(x<40.0f) arg0->fCC=1.0f-IzFAbs((x-30.0f)/10.0f);
        else if(x<60.0f) arg0->fCC=1.0f-IzFAbs((x-50.0f)/10.0f);
        else if(x<80.0f) arg0->fCC=IzFAbs((x-60.0f)/20.0f);
        else arg0->fCC=1.0f;
        if(arg0->fA4<80.0f) break;
        arg0->f58++;
    case 22:
        v30=5; MrsResSlot_Command1(T(4),2,&v30);
        v31=0; MrsResSlot_Command1(T(4),3,&v31);
        v32=2; MrsResSlot_Command1(T(1),2,&v32);
        v33=0; MrsResSlot_Command1(T(1),3,&v33);
        i=MrsGetUnit(0x1000);
        v34=1; MrsUnit_PostCommand1(i,0x10001002,&v34);
        arg0->fA4=40.0f;
        SysRequestAdvSE(22,NULL,0);
        arg0->f58++;
        break;
    case 23:
        arg0->fA4-=DT;
        if(arg0->fA4>0.0f) break;
        arg0->f4&=0xFFFF0000;
        AdvAnalogLips_GetLevel(arg0, &idx2, &extra2, AdvAnalogLips_GetValue(arg0));
        v35=idx2; MrsUnit_SetResult(arg0,&v35);
        break;
    case 30:
    finish:
        arg0->f58=30;
        gauge=arg0->f9C;
        gauge->f4&=~0x8000;
        fv4=1.0f; MrsResSlot_Command1(T(4),0x101,(s32 *)&fv4);
        arg0->f4&=~0x20;
        AdvAnalogLips_StopSound(arg0);
        GnkMsStopSound((s32)&arg0->f1F0);
        SysRequestAdvSE(24,NULL,0);
        GnuVibPlay(2);
        arg0->f4|=0x200;
        v36=2; MrsResSlot_Command1(T(4),3,&v36);
        fv5=0.0f; MrsResSlot_Command1(T(4),0x100,(s32 *)&fv5);
        v37=5; MrsResSlot_Command1(T(9),3,&v37);
        v38=0; MrsResSlot_Command1(T(9),0x104,&v38);
        v39=0; MrsResSlot_Command1(T(10),3,&v39);
        v40=4; MrsResSlot_Command1(T(7),3,&v40);
        arg0->fA4=80.0f;
        arg0->f58++;
        break;
    case 31:
        arg0->fA4-=DT;
        if(arg0->fA4>0.0f) {
            shake.value=IzFRand(8.0f)-4.0f;
            x=IzFRand(8.0f)-4.0f;
            AdvAnalogLips_SetShakeOffset(arg0, x, shake.value);
            AdvAnalogLips_SetValue(arg0, 0.7f*IzSinIdx((s32)(6.0f*(65536.0f*arg0->fA4/80.0f))));
            break;
        }
        AdvAnalogLips_SetValue(arg0, 0.0f);
        AdvAnalogLips_SetShakeOffset(arg0, 0.0f, 0.0f);
        arg0->f58++;
    case 32:
        v41=5; MrsResSlot_Command1(T(4),2,&v41);
        v42=0; MrsResSlot_Command1(T(4),3,&v42);
        v43=2; MrsResSlot_Command1(T(1),2,&v43);
        v44=0; MrsResSlot_Command1(T(1),3,&v44);
        i=MrsGetUnit(0x1000);
        v45=1; MrsUnit_PostCommand1(i,0x10001002,&v45);
        arg0->fA4=40.0f;
        SysRequestAdvSE(22,NULL,0);
        arg0->f58++;
        break;
    case 33:
        arg0->fA4-=DT;
        if(arg0->fA4>0.0f) break;
        arg0->f4&=0xFFFF0000;
        AdvAnalogLips_GetLevel(arg0, &idx3, &extra3, AdvAnalogLips_GetValue(arg0));
        v46=-idx3; MrsUnit_SetResult(arg0,&v46);
        break;

#undef DT

#undef T
    }
}
void *AdvAnalogLips_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvAnalogLips_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvAnalogLips_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvAnalogLips_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvAnalogLips_CmdStart };
void *AdvAnalogLips_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvAnalogLips_CmdStop };
void *AdvAnalogLips_CmdLips_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvAnalogLips_CmdLips, (void *)0x00000000 };

#pragma pop

void AdvAnalogLips_SetShakeOffset(Plaa801D4150 *arg0, f32 farg0, f32 farg1) {
    M2C_UNK MrsResSlot_GetParts(s32);
    M2C_UNK MrsGetUnit(s32);
    Sprite801D4150 *temp_r3;
    T_AdvAnalogLips_SetShakeOffset_temp_r3_2 *temp_r3_2;
    u32 flags;

    temp_r3 = (Sprite801D4150 *) MrsResSlot_GetParts((s32)arg0->f94->f38[0]);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (T_AdvAnalogLips_SetShakeOffset_temp_r3_2 *)MrsGetUnit(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

u32 fn_801D6838(Plaa801D4150 *arg0, f32 farg0) {
    u32 IzColor_Lerp(u32, u32, f32);
    extern const u32 lbl_803C4FE0[7];
    f32 t;
    s32 i;
    s32 next;
    u32 color;

    if (arg0->f4 & 0x200) {
        return 0xC8746AFF;
    }
    t = 4.0f * ((farg0 - arg0->fBC) / (arg0->fC0 - arg0->fBC));
    if (t <= 0.0f) {
        return 0xC8EFC38F;
    }
    if (t >= 4.0f) {
        return 0xC89F91E9;
    }
    i = (s32)t;
    next = i + 1;
    color = IzColor_Lerp(lbl_803C4FE0[i], lbl_803C4FE0[next], t - (f32)i);
    if (arg0->f4 & 0x400) {
        f32 a = arg0->fCC;
        color = IzColor_Lerp(0xC8DAF8FF, color, a);
    }
    return color;
}

u32 fn_801D6934(Plaa801D4150 *arg0) {
    u32 IzColor_Lerp(u32, u32, f32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 t;
    f32 dt;
    if (arg0->f4 & 0x200) {
        return 0;
    }
    if (arg0->f4 & 0x400) {
        t = arg0->fCC;
        return IzColor_Lerp(0xFFC62A7E, 0xFF5B5BCC, t);
    }
    dt = (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
    arg0->fC4 += dt;
    while (arg0->fC4 >= 60.0f) {
        arg0->fC4 -= 60.0f;
    }
    t = arg0->fC4;
    return IzColor_Lerp(0xFF5B5BCC, 0xFFC62A7E, t < 30.0f ? t / 30.0f : (60.0f - t) / 30.0f);
}
/* Named one-element arrays: with plain literals mwcc puts the constant first in the fmadds below. */
extern const f32 lbl_80573B88[1] = { 6371.55566f };
extern const f32 lbl_80573B8C[1] = { -12743.1113f };
void AdvAnalogLips_SetValue(Plaa801D4150 *arg0, f32 arg1) {
    M2C_UNK MrsResSlot_GetParts(s32);

    s32 val;
    f32 lo;
    f32 t;
    Sprite801D4150 *obj;

    lo = arg0->fBC;
    t = (arg1 - lo) / (arg0->fC0 - lo);
    val = t * lbl_80573B8C[0] + lbl_80573B88[0];
    obj = (Sprite801D4150 *) MrsResSlot_GetParts((s32)arg0->f94->f38[5]);
    obj->fD4 = val;
    obj->fF0 |= 0x80000000;
}

f32 AdvAnalogLips_GetValue(Plaa801D4150 *arg0) {
    M2C_UNK MrsResSlot_GetParts(s32);

    Layout801D4150 *p;
    s32 val;

    p = arg0->f94;
    val = ((Sprite801D4150 *) MrsResSlot_GetParts((s32)p->f38[5]))->fD4;
    return ((f32) val - lbl_80573B88[0]) / lbl_80573B8C[0] * (arg0->fC0 - arg0->fBC) + arg0->fBC;
}

f32 AdvAnalogLips_GetGaugeY(Plaa801D4150 *arg0) {
    f32 AdvAnalogLips_GetValue(Plaa801D4150 *);

    f32 val;
    f32 lo;

    if (arg0->f4 & 0x200) {
        val = 1.0f;
    } else {
        val = AdvAnalogLips_GetValue(arg0);
        lo = arg0->fBC;
        val = (val - lo) / (arg0->fC0 - lo);
    }
    return (s32) (442.0f - 100.0f * val);
}

void AdvAnalogLips_DrawCallback(s32 arg0, s32 arg1) {
    void AdvAnalogLips_Draw(Plaa801D4150 *, s32);
    AdvAnalogLips_Draw((Plaa801D4150 *)arg1, arg0);
}

void AdvAnalogLips_Draw(Plaa801D4150 *arg0, s32 arg1) {
f32 AdvAnalogLips_GetValue(Plaa801D4150 *);
f32 AdvAnalogLips_GetGaugeY(Plaa801D4150 *);
u32 fn_801D6838(Plaa801D4150 *, f32);
u32 fn_801D6934(Plaa801D4150 *);
M2C_UNK HyDrawColorStripProjEx(void *, s32, s32, s32);

Vtx801D6B94 v[8];
u32 color;
if ((arg0->f4&0x100)||(arg0->f4&0x80)) {
v[0].x=v[1].x=v[4].x=v[5].x=167.0f;
v[2].x=v[3].x=566.0f;
v[6].x=v[7].x=399.0f*arg0->fC8+167.0f;
v[0].y=v[2].y=(f32)(s32)AdvAnalogLips_GetGaugeY(arg0);
v[1].y=v[3].y=442.0f;
v[4].y=v[6].y=(f32)(s32)(v[2].y-1.0f);
v[5].y=v[7].y=(f32)(s32)(1.0f+v[2].y);
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=v[6].z=v[7].z=0.0f;
color=fn_801D6838(arg0,AdvAnalogLips_GetValue(arg0));
v[0].color=v[1].color=v[2].color=v[3].color=color;
color=((u32(*)(void*,f32))fn_801D6934)(arg0,AdvAnalogLips_GetValue(arg0));
v[4].color=v[5].color=v[6].color=v[7].color=color;
if((arg0->f4&0x100)&&(arg0->f4&0x80))HyDrawColorStripProjEx(v,8,4,1);
else if(arg0->f4&0x100)HyDrawColorStripProjEx(v,4,4,1);
else if(arg0->f4&0x80)HyDrawColorStripProjEx(&v[4],4,4,1);
}
}

/* ---- the file's static initialiser (was auto/text_801D6D70.c) ---- */

struct PmfClass_S3;
#ifdef TARGET_PC
typedef swv_ptmf S3; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_S3::*S3)(); /* {0, -1, fn}: a pointer to member function */
#endif

typedef struct Unk801D6D70Entry {
    u8 pad0[0x8];
    S3 v;
} Unk801D6D70Entry;

typedef struct Unk801D6D70Table {
    Unk801D6D70Entry entries[14];
    u8 pad118[0x8];
} Unk801D6D70Table;

extern const S3 lbl_803C9750;

static inline u32 swap32(u32 v) {
#ifdef TARGET_PC
    return SWV_FOURCC(v); /* PC: only called with tag constants: a real byte swap of the value */
#else
    return __lwbrx(&v, 0);
#endif
}

void AdvAnalogLips_SInit(void) {
    AdvAnalogLips_PartTable[5].f10 = swap32(0x41484E52);
    AdvAnalogLips_PartTable[6].f10 = swap32(0x41464141);
    (*(Unk801D6D70Table *)AdvAnalogLips_CommandTable).entries[0].v = (*(S3 *)AdvAnalogLips_CmdStart_pmf);
    (*(Unk801D6D70Table *)AdvAnalogLips_CommandTable).entries[1].v = (*(S3 *)AdvAnalogLips_CmdStop_pmf);
    (*(Unk801D6D70Table *)AdvAnalogLips_CommandTable).entries[2].v = (*(S3 *)AdvAnalogLips_CmdLips_pmf);
    (*(Unk801D6D70Table *)AdvAnalogLips_CommandTable).entries[3].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3150)(void) = (void (*)(void))AdvAnalogLips_SInit;
#pragma force_active reset

extern const u32 lbl_803C4FE0[7] = { 0xC8EFC38F, 0xC8DD928A, 0xC8C198B6, 0xC8C79ADA, 0xC89F91E9, 0xC8DAF8FF, 0xC8746AFF };
extern const Str803C4FFC lbl_803C4FFC = {
    "Too Many Scroll Planes!",
    "%d:%d",
    "def+ADV/LIPS",
    "ADV_ALIPS.BFX",
    "Fail Load File",
    "Chunk Error"
};

} /* extern "C" */
