/* Functions from 0x800E15CC to 0x800E1BD0, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"
#include "nw4r/snd_AxManager.h"

typedef struct Str803BA740 {
    /* 0x000 */ char s0[0xF]; /* "def+IF/CAUTION" */
    /* 0x00F */ char sF[0xC]; /* "mccheck.gtp" */
    /* 0x01B */ u8 pad1B[0x5];
} Str803BA740;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SysWpadCheck: vtable SysWpadCheck_vtbl (auto/text_800E15CC.c); ctor/dtor SysWpadCheck_ctor, SysWpadCheck_dtor; alloc size 0x54; base GnkTask */
typedef struct SysWpadCheck {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    GnkTaskV *f44;
    f32 f48;
    f32 f4C;
    f32 f50;
} SysWpadCheck;
#include "cls/SysTaskBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_SysWpadCheck_Phase2Pre_fp T_SysWpadCheck_Phase2Pre_fp;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x5C]; \
    struct Obj803ECB10 *f5C; \
    u8 p60[0x4]; \
    struct Obj803ECB10 *f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_SysWpadCheck_Phase2Pre_fp_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_SysWpadCheck_Phase2Pre_fp { T_SysWpadCheck_Phase2Pre_fp_MEMBERS };
extern const Str803BA740 lbl_803BA740;

extern u8 lbl_803B9758[];

extern void *SysWpadCheck_vtbl[];

void *SysWpadCheck_dtor(SysWpadCheck *arg0, s32 arg1);
void SysWpadCheck_Phase2Pre(SysWpadCheck *arg0);
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SysWpadCheck_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SysWpadCheck_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SysWpadCheck_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

#ifdef TARGET_PC
extern const u8 lbl_805721B0[4] = { 0x10, 0x10, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_805721B0[4] = { 0x10, 0x10, 0x00, 0x00 };
#endif

M2C_UNK IzHeap_Free(s32, s32, s32);

void GnkMsSetVoiceVolume(s32, f32);
void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(void *, s32, f32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);


extern Obj803ED438_Ptmf SysOption_State1_pmf;

s32 ScrSystem_Get(void);

void GnuVibStop(void);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

s32 GnuVibIsPlaying(void);

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void * SysCaution_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

s32 SysSaveLoadManager_GetCaution(void);

s32 WPADProbe(s32, u32 *);

s32 GnkGetMainHeap(void);

void *SysWpadCheck_ctor(SysWpadCheck *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = ((u8 *)SysWpadCheck_vtbl);
    arg0->f34 = 0;
    arg0->f38 = arg2;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0.0f;
    arg0->f4C = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f4 = (((s32)arg0->f4) | 0x80000000) & 0xEFFFFFFF;
    return arg0;
}

void *SysWpadCheck_dtor(SysWpadCheck *arg0, s32 arg1) {
f32 value;
GnkTaskV *obj;
if(arg0 != NULL) {
arg0->f10=((u8 *)SysWpadCheck_vtbl);
if(arg0->f44!=NULL) {
GnkMsSetVoiceVolume(0,arg0->f48);
GnkMsSetVoiceVolume(1,arg0->f4C);
value=arg0->f50;
SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),0,value);
obj=arg0->f44;
if(obj!=NULL) {
obj->m800074F8();
arg0->f44=0;
}
}
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void SysWpadCheck_Phase2Pre(SysWpadCheck *arg0) {
    s32 GnkGetMainHeap(void);
    void GnkMsPauseVoice(s32, s32);
    void GnkMsSetVoiceVolume(s32, f32);
    s32 GnkMsGetVoiceVolume(s32);
    void GnkMsSystemResumeMovie(void);
    s32 GnkMsPauseMovie(s32);
    void GnkMsSystemPauseMovie(void);
    void GnkMsPauseAllSounds(s32);
    void *GnkTask_New(s32);
    u32 GnkHbmIsEnabled(void);
    void MrsUnitManager_PauseUnits(s32, void *, s32);
    void MrsUnitManager_ResumeUnits(s32, void *, s32);
    s32 MrsUnitManager_Get(void);
    s32 ScrSystem_Get(void);
    void GnuVibStop(void);
    s32 GnuVibIsPlaying(void);
    void *SysCaution_ctor(void *, s32, s32, s32, s32);
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    M2C_UNK SysCaution_ReqCmdClose(s32);
    s32 SysCaution_GetResult(void *);
    s32 SysSaveLoadManager_GetCaution(void);
    void AdvSystemPause(void);
    void AdvSystemResume(void);
    void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
    void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(void *, s32, f32);
    s32 WPADProbe(s32, u32 *);

    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f64 lbl_805721B8;
    u32 sp8;
    s32 r;
    f32 f, f31;
    GnkTaskV *p;
    AxManager *ax;
    GnkTaskV *q;
    u32 flags;
    T_SysWpadCheck_Phase2Pre_fp *fp;

    switch ((u32) arg0->f34) {
    case 0:
        if (!(arg0->f4 & 0x10000000)) return;
        arg0->f34 = 1;
    case 1:
        if (GnkHbmIsEnabled() != 1) return;
        r = WPADProbe(0, &sp8);
        if (r == 0) {
            if (sp8 != 0xFD) return;
        } else if (r != -1) {
            return;
        }
    case 2:
        p = arg0->f44;
        arg0->f34 = 2;
        arg0->f3C = 1;
        if (p != NULL) {
            p->m800074F8();
            arg0->f44 = 0;
        }
        q = (GnkTaskV *)GnkTask_New(0xC8);
        p = q;
        if (q != NULL) {
            p = (GnkTaskV *)SysCaution_ctor(q, (s32) arg0, (s32) lbl_803BA740.s0, (s32) (lbl_803BA740.sF), GnkGetMainHeap());
        }
        arg0->f44 = p;
        arg0->f34 = 3;
        if (GnuVibIsPlaying() != 0) {
            GnuVibStop();
        }
    case 3:
        if (SysSaveLoadManager_GetCaution() != 0) {
            fp = (T_SysWpadCheck_Phase2Pre_fp *)SysSaveLoadManager_GetCaution();
            fp->f18 = fp->f18 | 0x0EF08000;
        }
        GnkMsPauseMovie(1);
        GnkMsSystemPauseMovie();
        switch ((u32) arg0->f38) {
        case 0:
            AdvSystemPause();
            if (MrsUnitManager_Get() != 0) {
                MrsUnitManager_PauseUnits(MrsUnitManager_Get(), (void *)lbl_805721B0, 1);
            }
            break;
        case 1:
            AdvSystemPause();
            p = (GnkTaskV *)gSlgRoot->f5C;
            if (p != NULL) p->f18 = p->f18 | 0x0EF08000;
            p = (GnkTaskV *)gSlgRoot->f64;
            if (p != NULL) p->f18 = p->f18 | 0x0EF08000;
            p = (GnkTaskV *)ScrSystem_Get();
            p->f18 = p->f18 | 0x0EF08000;
            break;
        }
        arg0->f48 = (f32) GnkMsGetVoiceVolume(0);
        arg0->f4C = (f32) GnkMsGetVoiceVolume(1);
        ax = (AxManager *)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        r = ax->mMasterVolume.mFrame;
        if (ax->mMasterVolume.mCounter >= r) {
            f = ax->mMasterVolume.mTarget;
        } else {
            f = ax->mMasterVolume.mOrigin + ((f32) ax->mMasterVolume.mCounter * (ax->mMasterVolume.mTarget - ax->mMasterVolume.mOrigin)) / (f32) r;
        }
        arg0->f50 = f;
        GnkMsSetVoiceVolume(0, 0.0f);
        GnkMsSetVoiceVolume(1, 0.0f);
        p = (GnkTaskV *)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(p, 0x1E, 0.0f);
        GnkMsPauseVoice(0, 1);
        GnkMsPauseVoice(1, 1);
        GnkMsPauseAllSounds(1);
        SysCaution_ReqCmdPrint(arg0->f44, 0, 0x5F);
        arg0->f34 = 4;
        break;
    case 4:
        p = arg0->f44;
        if ((p->f4 & 0x80000000) || SysCaution_GetResult(p) != 1) break;
        if (SysSaveLoadManager_GetCaution() != 0) {
            fp = (T_SysWpadCheck_Phase2Pre_fp *)SysSaveLoadManager_GetCaution();
            fp->f18 = fp->f18 & 0xF10F7FFF;
        }
        GnkMsPauseMovie(0);
        GnkMsSystemResumeMovie();
        switch ((u32) arg0->f38) {
        case 0:
            AdvSystemResume();
            if (MrsUnitManager_Get() != 0) {
                MrsUnitManager_ResumeUnits(MrsUnitManager_Get(), (void *)lbl_805721B0, 1);
            }
            break;
        case 1:
            AdvSystemResume();
            p = (GnkTaskV *)gSlgRoot->f5C;
            if (p != NULL) p->f18 = p->f18 & 0xF10F7FFF;
            p = (GnkTaskV *)gSlgRoot->f64;
            if (p != NULL) p->f18 = p->f18 & 0xF10F7FFF;
            p = (GnkTaskV *)ScrSystem_Get();
            p->f18 = p->f18 & 0xF10F7FFF;
            break;
        }
        GnkMsSetVoiceVolume(0, arg0->f48);
        GnkMsSetVoiceVolume(1, arg0->f4C);
        f31 = arg0->f50;
        p = (GnkTaskV *)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(p, 0, f31);
        GnkMsPauseVoice(0, 0);
        GnkMsPauseVoice(1, 0);
        GnkMsPauseAllSounds(0);
        SysCaution_ReqCmdClose((s32) arg0->f44);
        arg0->f3C = 0;
        arg0->f34 = 5;
        break;
    case 5:
        p = arg0->f44;
        if (p->f4 & 0x80000000) break;
        if (p != NULL) {
            p->m800074F8();
            arg0->f44 = 0;
        }
        flags = arg0->f4;
        arg0->f34 = 0;
        arg0->f4 = flags & 0x7FFFFFFF;
        break;
    }
}

/* .rodata 803BA740-803BA760 */
extern const Str803BA740 lbl_803BA740 = {
    "def+IF/CAUTION",
    "mccheck.gtp"
};

} /* extern "C" */
