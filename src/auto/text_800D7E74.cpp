/* Functions from 0x800D7E74 to 0x800DA24C, a part of text_800D6868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/SysMenuItem.h"
#include "cls/GnkTask.h"
#include "cls/SysTaskBase.h"
#include "cls/Obj803ED734.h"
#include "cls/GnuFile.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803BA568 {
    /* 0x000 */ char s0[0xE]; /* "def+IF/ECATCH" */
    /* 0x00E */ char sE[0xD]; /* "GAMEINFO.BIN" */
    /* 0x01B */ u8 pad1B[0x5];
} Str803BA568;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T800D8F24_temp_r4_2: object behind SysSuspendSave_StateStart:temp_r3, SysSuspendSave_StateStart:temp_r3_2, SysSuspendSave_StateStart:temp_r3_3, SysSuspendSave_StateStart:temp_r3_4 (+1 more) (inferred from its accesses, s51) */
#define T800D8F24_temp_r4_2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x6C]; \
    s32 f74;
typedef struct T800D8F24_temp_r4_2 { T800D8F24_temp_r4_2_MEMBERS } T800D8F24_temp_r4_2;
/* Obj803ED380: vtable Obj803ED380_vtbl (auto/text_800D7E74.c); ctor/dtor Obj803ED380_Create, Obj803ED380_dtor; alloc size 0x40; base GnkTask */
#define Obj803ED380_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34[3]; /* three child tasks (HyTexSurface_ctor2 objects, released with m803ABC68 in Obj803ED380_ReleaseSurfaces) */
typedef struct Obj803ED380 { Obj803ED380_MEMBERS } Obj803ED380;
/* SndHandle3C: an nw4r::snd::SoundHandle (its sound pointer) */
typedef struct SndHandle3C { s32 sound; } SndHandle3C;
/* SysSE: vtable SysSE_vtbl (auto/text_800D7E74.c); ctor/dtor SysSE_dtor */
#define Obj803ED3B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    struct GnkTaskV * f38; \
    SndHandle3C f3C;
typedef struct SysSE { Obj803ED3B8_MEMBERS } SysSE;
/* SysSuspendSave: vtable SysSuspendSave_StateStart_pmf (auto/text_800D7E74.c) */
#define Obj803ED490_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    Obj803ECB10 *f70; \
    T800D8F24_temp_r4_2 *f74; \
    s32 f78;
typedef struct SysSuspendSave { Obj803ED490_MEMBERS } SysSuspendSave;
/* Obj803ED49C: vtable SysSuspendSave_CmdSave_pmf (auto/text_800D7E74.c) */
#define Obj803ED49C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803ED49C { Obj803ED49C_MEMBERS } Obj803ED49C;
/* SysSuspendWork: vtable SysSuspendWork_vtbl (auto/text_800D7E74.c); ctor/dtor SysSuspendWork_ctor, SysSuspendWork_dtor; alloc size 0x40; base GnkTask */
#define Obj803ED4E0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct SysSuspendWork { Obj803ED4E0_MEMBERS } SysSuspendWork;
/* Obj803ED528: vtable SysOverwriteConfirm_vtbl (auto/text_800D7E74.c) */
#define Obj803ED528_MEMBERS
/* SysPlayTime: vtable SysPlayTime_vtbl (auto/text_800D7E74.c); ctor/dtor SysPlayTime_ctor; alloc size 0x3C; base GnkTask */
#define Obj803ED560_MEMBERS \
    Obj803DFE00_MEMBERS \
    u32 f34; \
    u32 f38;
typedef struct SysPlayTime { Obj803ED560_MEMBERS } SysPlayTime;
/* Obj803ED5B0: vtable SysGameInfo_StateLoad_pmf3 (auto/text_800D7E74.c) */
#define Obj803ED5B0_MEMBERS
/* Obj803ED5A4: vtable SysGameInfo_StateLoad_pmf2 (auto/text_800D7E74.c); ctor/dtor SysGameInfo_StateLoad; base Obj803ED5B0 */
#define Obj803ED5A4_MEMBERS \
    Obj803ED5B0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    Pmf f34; \
    u8 p40[0xC]; \
    s32 f4C; \
    struct GnuFile *f50; \
    s32 f54; \
    s32 f58; \
    struct GnuFile *f5C;
typedef struct Obj803ED5A4 { Obj803ED5A4_MEMBERS } Obj803ED5A4;
/* SysGameInfo: vtable SysGameInfo_vtbl (auto/text_800D7E74.c); ctor/dtor SysGameInfo_dtor */
#define Obj803ED5C0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x3C]; \
    struct GnkTaskV * f50; \
    s32 f54; \
    s32 f58; \
    struct GnkTaskV * f5C;
typedef struct SysGameInfo { Obj803ED5C0_MEMBERS } SysGameInfo;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FEC0 T_lbl_8056FEC0;
typedef struct SysPlayTimeView SysPlayTimeView;
typedef struct T_lbl_8056FED0 T_lbl_8056FED0;
typedef struct T_fn_800A3FE8_release_ptr T_fn_800A3FE8_release_ptr;
typedef struct T_SysSaveLoadBase_StartCmd_arg1 T_SysSaveLoadBase_StartCmd_arg1;
#define T_lbl_8056FEC0_MEMBERS \
    u8 p0[0x3C]; \
    union { s32 f3C; struct SysSuspendBuf *f3C_p; /* the suspend buffer */ };
/* SysSuspendBuf: the suspend buffer: a header, then the ADV work (0x106E0 bytes) or the SLG work (0xE360 bytes) */
struct SysSuspendBuf {
    u8 p0[0x10];
    union {
        u8 adv[0x106E0];
        struct { u8 p10[0x2380]; u8 slg[0xE360]; };
    };
};
struct T_lbl_8056FEC0 { T_lbl_8056FEC0_MEMBERS };
#define T_lbl_8056FEC8_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38;
struct SysPlayTimeView { T_lbl_8056FEC8_MEMBERS };
#define T_fn_800A3FE8_release_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800A3FE8_release_ptr { T_fn_800A3FE8_release_ptr_MEMBERS };
#define T_SysSaveLoadBase_StartCmd_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_SysSaveLoadBase_StartCmd_arg1 { T_SysSaveLoadBase_StartCmd_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern T_lbl_8056FED0 *gSysGameInfo __attribute__((aligned(8)));
extern SysPlayTimeView *gSysPlayTime __attribute__((aligned(8)));
extern T_lbl_8056FEC0 *gSysSuspendWork __attribute__((aligned(8))); /* starts another original file's .sbss (see the definitions at the end) */

extern const u8 lbl_803BA4C0[];
extern const char lbl_803BA550[];
extern const Str803BA568 lbl_803BA568;

extern M2C_UNK Obj803ED380_vtbl[];
extern void *SysSE_vtbl[];
extern void *SysMenuItem_vtbl[];
extern void *SysSaveLoadBase_vtbl[];
extern void *SysTaskBase_vtbl[];
extern u8 lbl_803ED470[];
extern char lbl_803ED47C[];
extern void *SysSuspendSave_StateStart_pmf[];
extern void *SysSuspendSave_CmdSave_pmf[];
extern M2C_UNK SysSuspendSave_vtbl[];
extern void *SysSuspendWork_vtbl[];
extern void *SysOverwriteConfirm_StateStart_pmf[];
extern void *SysOverwriteConfirm_vtbl[];
extern void *SysPlayTime_vtbl[];
extern void *SysGameInfo_StateLoad_pmf[];
extern void *SysGameInfo_StateLoad_pmf2[];
extern void *SysGameInfo_StateLoad_pmf3[];
extern void *SysGameInfo_vtbl[];

void IzFree(void *, s32);

s32 IzIRand(s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

SysMenuItem *SysMenuItem_GetChild(SysMenuItem *, s32);

struct StateObj34 {
    u8 pad[0x34];
#ifdef TARGET_PC
    swv_ptmf state;
#else
    void (StateObj34::*state)();
#endif
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};
struct StateObj {
    u8 pad[0x50];
#ifdef TARGET_PC
    swv_ptmf state;
#else
    void (StateObj::*state)();
#endif
    u8 pad5C[0xC];
    s32 unk68;
    s32 unk6C;
};

M2C_UNK GnkDelete(void *);

void *GnkTask_New(s32);
void *SysSoundGroupLoader_ctor(void *, void *, void *, void *);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
M2C_UNK GnkMsReleaseSoundHandle(void *);
M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);

M2C_UNK GnkTagErrorf(s32, void *, ...);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;


extern Obj803ED438_Ptmf SysOption_State1_pmf;

            

extern Pmf lbl_803C9750;

s32 IzHeap_Alloc(s32,s32,s32);

 

static inline void fn_800A3FE8_release(void **ref) {
    void IzFree(void *, s32);
    T_fn_800A3FE8_release_ptr *ptr;

    if (ref != 0 && (ptr = (T_fn_800A3FE8_release_ptr *)(*ref)) != 0) {
        if (--ptr->f8 == 0) {
            IzFree(ptr, 0);
        }
    }
}

s32 ScrFlag_GetCount(s32 arg0, s32 arg1);

M2C_UNK IzMemCopy(s32,s32,s32);

s32 ScrFlag_Get(void);

void ScrWriteFlag(s32 arg0, s32 arg1, void *arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

void SysTaskBase_Phase1Pre(void *arg0);

s32 fn_8000C308(void);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

s32 SysSaveLoadManager_GetCaution(void);

s32 SysSaveLoadManager_IsBusy(void);
void *SysMemcardCheck_ctor(void *,s32,s32,s32,s32);
void *SysOverwriteConfirm_ctor(SysSaveLoadBase *,s32,s32);

M2C_UNK __ptmf_test(s32);

s32 SysSaveLoadManager_GetResult(void);

void SysSaveLoadInit_ctor(void *arg0,s32 arg1,s32 arg2);

void SysSaveLoadManager_McSave(s32 arg0);

/* the state block SysSaveLoadManager_GetSuspendData returns (0x42A04 into the save work area SysSaveLoadManager_GetSaveData): the mode id, then a flag byte */
typedef struct SaveState800D6420 { u16 f0; u8 p2[0x2]; u8 f4; } SaveState800D6420;
SaveState800D6420 *SysSaveLoadManager_GetSuspendData(void);

s32 SysSaveLoadManager_IsSystemFileLoaded(void);

void SysSaveLoadManager_BuildSystemFile(void);

void SysSaveLoadManager_SaveSuspendFile(void);

void *SysTaskBase_ctor(SysTaskBase *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    extern const f32 lbl_80572090;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SysTaskBase_vtbl;
    arg0->f0 = 0x42544C53;
    *(Pmf *)&(arg0->f34) = lbl_803C9750;
    arg0->f40 = 0;
    arg0->f44 = lbl_80572090;
    arg0->f48 = 0;
    arg0->f4C = 0;
    return arg0;
}

M2C_UNK SysTaskBase_DecWait(SysOption *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_80572090;

    if (lbl_80572090 < arg0->f44) {
        arg0->f44 -= farg0;
    }
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

M2C_UNK SysTaskBase_RunState(StateObj34 *ptr) {
s32 prev4C;
StateObj34 *arg0=ptr;
extern const f32 lbl_80572090;
if(arg0->unk48>0) arg0->unk48--;
while(arg0->state) {
if(arg0->unk48>0) break;
if(arg0->unk40 && lbl_80572090 < arg0->unk44) break;
#ifdef TARGET_PC
swv_ptmf prev=arg0->state;
#else
void (StateObj34::*prev)()=arg0->state;
#endif
prev4C=arg0->unk4C;
#ifdef TARGET_PC
swv_pmf<void()>::call(arg0, arg0->state);
#else
(arg0->*arg0->state)();
#endif
if(prev==arg0->state && prev4C==arg0->unk4C) break;
}
}

M2C_UNK SysSaveLoadBase_ctor(SysSaveLoadBase *arg0, s32 arg1) {
    void *SysTaskBase_ctor(SysTaskBase *, s32);

    SysTaskBase_ctor((SysTaskBase *)arg0, arg1);
    arg0->f10 = SysSaveLoadBase_vtbl;
    arg0->f0 = 0x424C5353;
    *(Pmf *)&arg0->f50 = lbl_803C9750;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f6C = 0;
    arg0->f68 = 0;
    return (M2C_UNK)arg0;
}

void SysSaveLoadBase_StartCmd(SysSuspendSave *arg0, T_SysSaveLoadBase_StartCmd_arg1 *arg1, s32 arg2) {
s32 __ptmf_test(s32);
if (__ptmf_test((s32)&arg0->f50)==0) {
s32 first=arg1->f0;
s32 second=arg1->f4;
arg0->f54=second;
arg0->f50=first;
arg0->f58=arg1->f8;
arg0->f5C=arg2;
arg0->f60=0;
arg0->f64=0;
arg0->f6C=0;
arg0->f68=0;
}}

M2C_UNK SysSaveLoadBase_EndCmd(Obj803ED49C *arg0, s32 arg1) {
    s32 __ptmf_test(s32);
    const s32 *src;

    if (__ptmf_test((s32)&arg0->f50) != 0) {
        s32 first, second;
        src = (const s32 *)&lbl_803C9750;
        first = src[0];
        second = src[1];
        arg0->f54 = second;
        arg0->f50 = first;
        arg0->f58 = src[2];
        arg0->f60 = arg1;
        return first;
    }
}

void SysSaveLoadBase_SetWait(S8000B7A4 *arg0, s32 arg1) {
    arg0->f68 = arg1;
}

void SysSaveLoadBase_RunCmd(StateObj *arg0) {
    if (arg0->unk68 > 0) {
        arg0->unk68--;
    }
    while (arg0->state) {
        if (arg0->unk68 > 0) {
            break;
        }
#ifdef TARGET_PC
        swv_ptmf prev = arg0->state;
#else
        void (StateObj::*prev)() = arg0->state;
#endif
        s32 prev6C = arg0->unk6C;
#ifdef TARGET_PC
        swv_pmf<void()>::call(arg0, arg0->state);
#else
        (arg0->*arg0->state)();
#endif
        if (prev == arg0->state && prev6C == arg0->unk6C) {
            break;
        }
    }
}

void *SysMenuItem_ctor(SysMenuItem *arg0, s32 arg1) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = SysMenuItem_vtbl;
    arg0->f0 = 0x20494D53;
    arg0->f14 = arg1;
    arg0->f18 = 1;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    return arg0;
}

void *SysMenuItem_dtor(SysMenuItem *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void SysMenuItem_RemoveChild(SysMenuItem *, SysMenuItem *);
    void SysMenuItem_DeleteChildren(SysMenuItem *);

    extern u8 IzBase_vtbl[];
    SysMenuItem *temp_r0;

    if (arg0 != 0) {
        temp_r0 = arg0->f38;
        arg0->f10 = SysMenuItem_vtbl;
        if (temp_r0 != 0) {
            SysMenuItem_RemoveChild(temp_r0, arg0);
        }
        SysMenuItem_DeleteChildren(arg0);
        if (arg0 != 0) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 SysMenuItem_SetCursor(SysMenuItem *arg0, s32 arg1) {
    SysMenuItem *SysMenuItem_GetChild(SysMenuItem *, s32);
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r31;
    s32 var_r4;
    s32 sum;
    var_r31 = arg1;
    if (arg0->f24 != 0) {
        if (arg1 < 0) {
            temp_r5 = arg0->f34;
            if (temp_r5 <= 0) var_r0 = arg0->f20;
            else var_r0 = temp_r5 - 1;
            sum = var_r0 + arg1;
            var_r31 = sum + 1;
        }
        temp_r4 = arg0->f34;
        if (temp_r4 <= 0) var_r0_2 = arg0->f20;
        else var_r0_2 = temp_r4 - 1;
        if (var_r0_2 < var_r31) {
            if (temp_r4 <= 0) var_r4 = arg0->f20;
            else var_r4 = temp_r4 - 1;
            var_r31 -= var_r4 + 1;
        }
    }
    if (arg0->f28 != 0) {
        if (var_r31 < 0) var_r31 = 0;
        temp_r4_2 = arg0->f34;
        if (temp_r4_2 <= 0) var_r0_3 = arg0->f20;
        else var_r0_3 = temp_r4_2 - 1;
        if (var_r0_3 < var_r31) {
            if (temp_r4_2 <= 0) var_r31 = arg0->f20;
            else var_r31 = temp_r4_2 - 1;
        }
    }
    if (arg0->f34 <= 0) {
        arg0->f1C = var_r31;
        return 1;
    }
    if (arg0->f2C == 0 || SysMenuItem_GetChild(arg0, var_r31)->f18 != 0) {
        arg0->f1C = var_r31;
        return 1;
    }
    return 0;
}
#pragma pop

s32 SysMenuItem_MoveCursor(SysMenuItem *arg0, s32 arg1) {
    SysMenuItem *SysMenuItem_GetChild(SysMenuItem *, s32);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 var_r3;

    var_r30 = 0;
    var_r29 = arg1;
    var_r31 = arg0->f1C;
    if (arg1 == 0) {
        return 1;
    }
loop_2:
    var_r31 += var_r29;
    if ((s32) arg0->f24 != 0) {
        if (var_r31 < 0) {
            temp_r3 = arg0->f34;
            if (temp_r3 <= 0) {
                var_r0 = arg0->f20;
            } else {
                var_r0 = temp_r3 - 1;
            }
            var_r31 = var_r0 + var_r31 + 1;
        }
        temp_r3_2 = arg0->f34;
        if (temp_r3_2 <= 0) {
            var_r0_2 = arg0->f20;
        } else {
            var_r0_2 = temp_r3_2 - 1;
        }
        if (var_r0_2 < var_r31) {
            if (temp_r3_2 <= 0) {
                var_r3 = arg0->f20;
            } else {
                var_r3 = temp_r3_2 - 1;
            }
            var_r31 -= var_r3 + 1;
        }
    }
    if ((s32) arg0->f28 != 0) {
        if (var_r31 < 0) {
            var_r31 = 0;
        }
        temp_r3_3 = arg0->f34;
        if (temp_r3_3 <= 0) {
            var_r0_3 = arg0->f20;
        } else {
            var_r0_3 = temp_r3_3 - 1;
        }
        if (var_r0_3 < var_r31) {
            if (temp_r3_3 <= 0) {
                var_r31 = arg0->f20;
            } else {
                var_r31 = temp_r3_3 - 1;
            }
        }
    }
    if ((s32) arg0->f34 <= 0) {
        arg0->f1C = var_r31;
        return 1;
    }
    if (((s32) arg0->f2C == 0) || ((s32) SysMenuItem_GetChild(arg0, var_r31)->f18 != 0)) {
        arg0->f1C = var_r31;
        return 1;
    }
    var_r30 += 1;
    if ((s32) arg0->f24 == 0) {
        var_r29 = 1;
        if (arg1 > 0) {
            var_r29 = -1;
        }
    }
    temp_r3_4 = arg0->f34;
    if (temp_r3_4 <= 0) {
        var_r0_4 = arg0->f20;
    } else {
        var_r0_4 = temp_r3_4 - 1;
    }
    if (var_r30 > var_r0_4) {
        return 0;
    }
    goto loop_2;
}

SysMenuItem *SysMenuItem_GetChild(SysMenuItem *arg0, s32 arg1) {
    SysMenuItem *p;

    p = arg0->f30;
    while (arg1-- > 0) {
        p = p->f3C;
    }
    return p;
}

void *SysMenuItem_FindChild(SysMenuItem *arg0, s32 arg1) {
    SysMenuItem *p;

    p = arg0->f30;
    while (p != 0) {
        if (p->f14 == arg1) {
            break;
        }
        p = p->f3C;
    }
    return p;
}

s32 SysMenuItem_GetChildIndex(SysMenuItem *arg0, s32 arg1) {
    SysMenuItem *p;
    s32 i;

    p = arg0->f30;
    i = 0;
    while (p != 0) {
        if (p->f14 == arg1) {
            return i;
        }
        p = p->f3C;
        i++;
    }
    return -1;
}

void *SysMenuItem_AddChild(SysMenuItem *arg0, SysMenuItem *arg1) {
    const SysMenuItem *self = arg0;
    SysMenuItem *SysMenuItem_GetChild(SysMenuItem *, s32);

    if (self->f34 <= 0) { /* read through the const alias: a separate value from arg0->f34, reloaded below as in the target */
        arg0->f30 = arg1;
    } else {
        SysMenuItem_GetChild(arg0, arg0->f34 - 1)->f3C = arg1;
    }
    arg0->f34++;
    arg1->f38 = arg0;
    arg1->f3C = 0;
    return arg1;
}
void SysMenuItem_RemoveChild(SysMenuItem *arg0, SysMenuItem *arg1) {
    SysMenuItem *next;
    SysMenuItem *node;

    node = arg0->f30;
    if (node == arg1) {
        arg0->f30 = arg1->f3C;
    } else {
        for (; node != 0; node = next) {
            next = node->f3C;
            if (next == arg1) {
                node->f3C = arg1->f3C;
                break;
            }
        }
    }
    arg0->f34 -= 1;
    arg1->f38 = 0;
    arg1->f3C = 0;
}

void SysMenuItem_DeleteChildren(SysMenuItem *arg0) {
    while ((arg0->f30) != 0) {
        SWV_VDELETE(((GnkTaskV *)arg0->f30));
    }
}

s32 SysHeapAllocRandom(s32 arg0, s32 arg1) {
    s32 IzHeap_Alloc(s32, s32, s32);
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK IzMemSet(s32, u8, s32);
    s32 IzIRand(s32);
    s32 temp_r31;
    s32 var_r30;

    var_r30 = 0;
    temp_r31 = IzHeap_Alloc(arg0, IzIRand(0x400), 0);
    if (temp_r31 != 0) {
        var_r30 = IzHeap_Alloc(arg0, arg1, 0);
        if (var_r30 != 0) {
            IzMemSet(var_r30, IzIRand(0xFF), arg1);
        }
        IzHeap_Free(arg0, temp_r31, 0);
    }
    return var_r30;
}

void SysClearScrFlags(M2C_UNK arg0) {
    s32 ScrFlag_Get(void);
    s32 ScrFlag_GetCount(s32, s32);
    void ScrWriteFlag(s32, s32, void *);
    struct {
        s32 unk0;
        void *unk4;
        s32 pad8[2];
        s32 unk10;
        s32 pad14[3];
    } entry;
    s32 count;
    s32 i;
    s32 obj;

    obj = arg0;
    count = ScrFlag_GetCount(ScrFlag_Get(), obj);
    i = 0;
    if (count > 0) {
        while (i < count) {
            entry.unk4 = 0;
            entry.unk0 = 0;
            entry.unk10 = 0;
            ScrWriteFlag(obj, i, &entry);
            fn_800A3FE8_release(&entry.unk4);
            i++;
        }
    }
}

void *fn_800D88EC(void) {

    return (void *)&lbl_803BA4C0;
}

void SysSE_Create(s32 arg0) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);

    extern SysSE *gSysSE;
    SysSE *temp_r3;

    temp_r3 = (SysSE *)GnkTask_New(0x40);
    if (temp_r3 != 0) {
        GnkTask_ctor2(temp_r3, arg0);
        temp_r3->f10 = SysSE_vtbl;
        temp_r3->f3C.sound = 0;
        temp_r3->f34 = 0;
        temp_r3->f38 = 0;
        gSysSE = temp_r3;
        temp_r3->f4 |= 0x80000000;
    }
}

s32 SysSE_IsLoading(void) {
    extern SysSE *gSysSE;

    return gSysSE->f4 & 0x80000000;
}

void SysSE_Play(u32 arg0, s32 arg1, s32 arg2) {
    extern SysSE *gSysSE;
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK GnkMsStartSound(s32, u32, s32);
    SysSE *obj = gSysSE;

    if (arg0 >= 40001) {
        if (obj->f4 & 0x20000000) {
            GnkMsStartSound((s32)&obj->f3C, arg0 - 40000, arg2);
        }
    } else {
        SysRequestAdvSE(arg0, 0, 0);
    }
}

s32 SysSE_Get(void) {
    extern SysSE *gSysSE;
    return (s32)gSysSE;
}

void *Obj803ED380_CreateSurfaces(Obj803ED380 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkNew(s32);
    void *HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
    void Obj803ED380_ReleaseSurfaces(Obj803ED380 *);
    void fn_8001BA88(s32, s32, s32);
    void *obj;

    Obj803ED380_ReleaseSurfaces(arg0);
    obj = GnkNew(0x40);
    if (obj) obj = HyTexSurface_ctor2(obj, arg2, arg3, 0xF3000002, 0, 0, 0);
    arg0->f34[0] = (s32)(obj);
    if (!obj) { Obj803ED380_ReleaseSurfaces(arg0); return (void *)0; }
    obj = GnkNew(0x40);
    if (obj) obj = HyTexSurface_ctor2(obj, arg2, arg3, 0xF3000002, 0, 0, 0);
    arg0->f34[1] = (s32)(obj);
    if (!obj) { Obj803ED380_ReleaseSurfaces(arg0); return (void *)0; }
    if (arg1) {
        obj = GnkNew(0x40);
        if (obj) obj = HyTexSurface_ctor2(obj, arg2, arg3, 0xF3000002, 0, 0, 1);
        arg0->f34[2] = (s32)(obj);
        if (!obj) { Obj803ED380_ReleaseSurfaces(arg0); return (void *)0; }
    }
    fn_8001BA88(arg0->f34[0], arg0->f34[1], arg0->f34[2]);
    return (void *)1;
}

void fn_8001BA88(s32, s32, s32);
void Obj803ED380_ReleaseSurfaces(Obj803ED380 *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (arg0->f34[i] != 0) {
            ((GnkTaskV *)arg0->f34[i])->m803ABC68();
            arg0->f34[i] = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

void *Obj803ED380_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *Obj803ED380_CreateSurfaces(Obj803ED380 *, s32, s32, s32);

    Obj803ED380 *obj;

    obj = (Obj803ED380 *)GnkTask_New(0x40);
    if (obj != 0) {
        GnkTask_ctor2(obj, arg0);
        obj->f10 = Obj803ED380_vtbl;
        obj->f0 = 0x4D424753;
        obj->f34[2] = 0;
        obj->f34[1] = 0;
        obj->f34[0] = 0;
    }
    return Obj803ED380_CreateSurfaces(obj, arg1, arg2, arg3);
}

void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    const s32 *var_r31;

    if (arg3 != -1) {
        AbkPlayer_SetCurrentMomlistId((s32) arg0, arg2, arg3, arg4);
    } else {
        for (var_r31 = (const s32 *) arg1; *var_r31 != -1; var_r31++) {
            AbkPlayer_SetCurrentMomlistId((s32) arg0, arg2, *var_r31, arg4);
        }
    }
}

void *Obj803ED380_dtor(Obj803ED380 *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void Obj803ED380_ReleaseSurfaces(Obj803ED380 *);

    if (arg0 != 0) {
        arg0->f10 = Obj803ED380_vtbl;
        ((void (*)(void *, void *))Obj803ED380_ReleaseSurfaces)(arg0, Obj803ED380_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SysSE_Phase2Pre(SysSE *arg0) {
    volatile SysSE *self = arg0;

    GnkTaskV *p;
    s32 state;
    u32 flags;

    switch (arg0->f34) {
    case 0:
        p = (GnkTaskV *) GnkTask_New(0x68);
        if (p != 0) {
            p = (GnkTaskV *) SysSoundGroupLoader_ctor(p, arg0, lbl_803ED47C, lbl_803ED470);
        }
        arg0->f38 = p;
        arg0->f34 = arg0->f34 + 1;
        break;
    case 1:
        p = arg0->f38;
        if (!(p->f4 & 0x80000000)) {
            if (p != 0) {
                p->m800074F8();
                arg0->f38 = 0;
            }
            flags = (self->f4 & 0x7FFFFFFF) | 0x20000000;
            state = arg0->f34;
            arg0->f4 = flags;
            arg0->f34 = state + 1;
        }
        break;
    }
}

void *SysSE_dtor(SysSE *arg0, s32 arg1) {

    extern SysSE *gSysSE;
    GnkTaskV *child;
    s32 temp;

    if (arg0 != 0) {
        child = arg0->f38;
        arg0->f10 = SysSE_vtbl;
        if (child != 0) {
            child->m800074F8();
            arg0->f38 = 0;
        }
        GnkMsReleaseSoundHandle(&arg0->f3C);
        if ((u32) gSysSE == (u32) arg0) {
            gSysSE = 0;
        }
        temp = (s32) &arg0->f3C;
        if (temp != 0) {
            DetachSound__Q34nw4r3snd11SoundHandleFv((void *) temp);
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SysSuspendSave_ctor(SysSaveLoadBase *arg0, void *parent) {
    s32 GnkGetBufferHeap(M2C_UNK *);
    void SysSaveLoadInit_ctor(void *, s32, M2C_UNK);
    M2C_UNK SysSaveLoadBase_ctor(SysSaveLoadBase *arg0, s32 arg1);

    SysSaveLoadBase_ctor(arg0, (s32)parent);
    arg0->f10 = SysSuspendSave_vtbl;
    arg0->f70 = 0;
    arg0->f74 = 0;
    SysSaveLoadInit_ctor(arg0, GnkGetBufferHeap(SysSuspendSave_vtbl), 0);
    *(Pmf *)(&arg0->f34) = *(Pmf *)SysSuspendSave_StateStart_pmf;
    arg0->f4C = 0;
    arg0->f4 = (s32) (arg0->f4 | 0x80000000);
    return arg0;
}

void SysSuspendSave_StateStart(SysSuspendSave *arg0) {
s32 __ptmf_test(s32); s32 fn_8000C308(void); s32 SysSaveLoadManager_IsBusy(void); s32 SysSaveLoadManager_GetCaution(void); SaveState800D6420 *SysSaveLoadManager_GetSuspendData(void);
void *SysMemcardCheck_ctor(void*,s32,s32,s32,s32); void *SysOverwriteConfirm_ctor(SysSaveLoadBase *,s32,s32); void SysSaveLoadBase_StartCmd(SysSuspendSave *,T_SysSaveLoadBase_StartCmd_arg1 *,s32);

    Vec12 tmp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3_5;
    s32 temp_r4;
    u8 temp_r0_3;
    GnkTaskV *temp_r3;
    GnkTaskV *temp_r3_2;
    GnkTaskV *temp_r3_3;
    GnkTaskV *temp_r3_4;
    T800D8F24_temp_r4_2 *temp_r4_2;
    T800D8F24_temp_r4_2 *var_r3;
    T800D8F24_temp_r4_2 *var_r3_2;

    temp_r0 = arg0->f4C;
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        if (SysSaveLoadManager_IsBusy() == 0) {
            arg0->f70 = (Obj803ECB10 *)(SysSaveLoadManager_GetCaution());
            arg0->f4C = 0x64;
        }
        return;
    case 0x64:                                      /* switch 1 */
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x4B);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x65:                                      /* switch 1 */
        if (SysCaution_GetResult(arg0->f70) != 0) {
            if (SysCaution_GetResult(arg0->f70) == 1) {
                arg0->f4C = 0xC8;
                return;
            }
            arg0->f4C = 0x2BC;
            return;
        }
        break;
    case 0xC8:                                      /* switch 1 */
        temp_r3 = (GnkTaskV *)arg0->f74;
        if (temp_r3 != 0) {
temp_r3->m800074F8();
            arg0->f74 = 0;
        }
        var_r3 = (T800D8F24_temp_r4_2 *)GnkTask_New(0x84);
        if (var_r3 != 0) {
            var_r3 = (T800D8F24_temp_r4_2 *)(SysMemcardCheck_ctor(var_r3,(s32)arg0, ((s32)arg0->f70), 0, 0));
        }
        arg0->f74 = var_r3;
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0xC9:                                      /* switch 1 */
        temp_r4 = arg0->f74->f4;
        if (!(temp_r4 & 0x80000000)) {
            if (!(temp_r4 & 0x40000000)) {
                arg0->f4C = 0x12C;
            } else {
                arg0->f4C = 0x2BC;
            }
            temp_r3_2 = (GnkTaskV *)arg0->f74;
            if (temp_r3_2 != 0) {
temp_r3_2->m800074F8();
                arg0->f74 = 0;
                return;
            }
        }
        break;
    case 0x12C:                                     /* switch 1 */
        temp_r3_3 = (GnkTaskV *)arg0->f74;
        if (temp_r3_3 != 0) {
temp_r3_3->m800074F8();
            arg0->f74 = 0;
        }
        var_r3_2 = (T800D8F24_temp_r4_2 *)GnkTask_New(0x78);
        if (var_r3_2 != 0) {
            var_r3_2 = (T800D8F24_temp_r4_2 *)(SysOverwriteConfirm_ctor((SysSaveLoadBase *)var_r3_2, (s32)arg0, ((s32)arg0->f70)));
        }
        arg0->f74 = var_r3_2;
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x12D:                            temp_r4_2 = arg0->f74;
        if (!(temp_r4_2->f4 & 0x80000000)) {
            temp_r0_2 = temp_r4_2->f74;
            switch (temp_r0_2) {               case 1:                                 /* switch 2 */
                arg0->f4C = 0x190;
                break;
            case 2:                                 /* switch 2 */
                arg0->f4C = 0x190;
                break;
            case 3:                                 /* switch 2 */
                arg0->f4C = 0x2BC;
                break;
            default:                                /* switch 2 */
                arg0->f4C = 0xC8;
                break;
            }
            temp_r3_4 = (GnkTaskV *)arg0->f74;
            if (temp_r3_4 != 0) {
temp_r3_4->m800074F8();
                arg0->f74 = 0;
                return;
            }
        }
        break;
    case 0x190:                                     /* switch 1 */
        temp_r0_3 = SysSaveLoadManager_GetSuspendData()->f4;
        arg0->f78 = (s32) temp_r0_3;
        if ((s32) temp_r0_3 == 0) {
            arg0->f4C = 0x1F4;
            return;
        }
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x191:                                     /* switch 1 */
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x4F);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x192:                                     /* switch 1 */
        temp_r3_5 = SysCaution_GetResult(arg0->f70);
        switch (temp_r3_5) {                        /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            arg0->f4C = 0x1F4;
            return;
        case 2:                                     /* switch 3 */
            arg0->f4C = 0x2BC;
            return;
        default:                                    /* switch 3 */
            if (fn_8000C308() != 0) {
                SysCaution_ReqCmdPrint(arg0->f70, 0, -1);
                arg0->f4C = 0x2BC;
                return;
            }
            break;
        }
        break;
    case 0x1F4:                                     /* switch 1 */
        *(Pmf *)&tmp = *(Pmf *)SysSuspendSave_CmdSave_pmf;
        SysSaveLoadBase_StartCmd(arg0,(T_SysSaveLoadBase_StartCmd_arg1 *)&tmp,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x1F5:                                     /* switch 1 */
        if (__ptmf_test((s32)&arg0->f50) == 0) {
            if ((s32) arg0->f64 == 0) {
                arg0->f4 = (s32) (arg0->f4 | 0x08000000);
            }
            arg0->f4C = 0x258;
            return;
        }
        break;
    case 0x258:                                     /* switch 1 */
        if (arg0->f4 & 0x08000000) {
            if ((s32) arg0->f78 == 0) {
                SysCaution_ReqCmdPrint(arg0->f70, 0, 0x4D);
            } else {
                SysCaution_ReqCmdPrint(arg0->f70, 0, 0x51);
            }
        } else if ((s32) arg0->f78 == 0) {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 0x4E);
        } else {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 0x52);
        }
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x259:                                     /* switch 1 */
        if (SysCaution_GetResult(arg0->f70) != 0) {
            arg0->f4C = 0x2BC;
            return;
        }
        break;
    case 0x2BC:                                     /* switch 1 */
        SysCaution_ReqCmdClose(((s32)arg0->f70));
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x2BD:                                     /* switch 1 */
        if (!(arg0->f70->f4 & 0x80000000)) {
            arg0->f4 = (s32) (arg0->f4 & 0x7FFFFFFF);
        }
        break;
    }
}

void SysSuspendSave_CmdSave(Obj803ED49C *arg0) {
M2C_UNK SysCaution_ReqCmdClose(s32);
M2C_UNK GnkSequenceLockHold();
M2C_UNK GnkHbmDisable(M2C_UNK);
void SysSaveLoadManager_BuildSystemFile();
#ifdef TARGET_PC
void SysSaveLoadManager_McSave(s32);
#else
void SysSaveLoadManager_McSave();
#endif
s32 SysSaveLoadManager_IsBusy(void);
s32 SysSaveLoadManager_GetResult();
M2C_UNK SysSaveLoadBase_EndCmd(Obj803ED49C *,M2C_UNK);
s32 GnkGetBufferHeap(M2C_UNK *);
M2C_UNK GnkSequenceUnlock();
M2C_UNK GnkHbmEnable();
extern s32 lbl_8056FCE8;
switch(arg0->f6C) {
case 0:
SysCaution_ReqCmdClose(arg0->f70);
GnkSequenceLockHold(); lbl_8056FCE8=1; GnkHbmDisable(1);
arg0->f6C++; break;
case 1:
SysSaveLoadManager_BuildSystemFile(); SysSaveLoadManager_SaveSuspendFile();
arg0->f6C++; break;
case 2:
#ifdef TARGET_PC
SysSaveLoadManager_McSave(GnkGetBufferHeap((s32 *)arg0)); /* PC: r3 = the heap GnkGetBufferHeap returned */
#else
GnkGetBufferHeap((s32 *)arg0); SysSaveLoadManager_McSave();
#endif
arg0->f6C++; break;
case 3:
if(SysSaveLoadManager_IsBusy()==0) {
GnkSequenceUnlock(); lbl_8056FCE8=0; GnkHbmEnable();
if(SysSaveLoadManager_GetResult()!=0) arg0->f64=1;
SysSaveLoadBase_EndCmd(arg0,0);
} break;
}
}

void *SysSuspendSave_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            if (arg0 != 0) {
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SysSuspendWork_ctor(SysSuspendWork *arg0, s32 arg1) {
    s32 GnkGetMainHeap(void);
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SysSuspendWork_vtbl;
    arg0->f0 = 0x20575353;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f34 = GnkGetMainHeap();
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *SysSuspendWork_dtor(SysSuspendWork *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    extern T_lbl_8056FEC0 *gSysSuspendWork;
    s32 heap;

    if (arg0 != 0) {
        heap = arg0->f34;
        arg0->f10 = SysSuspendWork_vtbl;
        if (heap != 0 && arg0->f3C != 0) {
            IzHeap_Free(heap, arg0->f3C, 0);
            arg0->f3C = 0;
        }
        arg0->f34 = 0;
        arg0->f38 = 0;
        if ((void *) gSysSuspendWork == arg0) {
            gSysSuspendWork = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SysSuspendWork_Phase2Pre(SysSuspendWork *arg0) {
    s32 SysHeapAllocRandom(s32, s32);
    M2C_UNK GnkTagErrorf(s32, void *, ...);

    extern T_lbl_8056FEC0 *gSysSuspendWork;
    s32 size;
    s32 temp_r3;

    if (!(arg0->f4 & 0x20000000)) {
        size = 0x106F0;
        arg0->f38 = size;
        temp_r3 = SysHeapAllocRandom(arg0->f34, size);
        arg0->f3C = temp_r3;
        if (temp_r3 == 0) {
            GnkTagErrorf((s32) arg0, (void *) lbl_803BA550);
            arg0->f38 = 0;
            return;
        }
        arg0->f4 = (arg0->f4 | 0x20000000) & 0x7FFFFFFF;
        gSysSuspendWork = (T_lbl_8056FEC0 *)arg0;
    }
}

#ifdef TARGET_PC
void * SysSuspendWork_Create(s32 arg0) {
#else
void SysSuspendWork_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    SysSuspendWork *temp_r3;

    temp_r3 = (SysSuspendWork *)GnkTask_New(0x40);
    if (temp_r3 != 0) {
        SysSuspendWork_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 SysSuspendWork_Get(void) {
    extern T_lbl_8056FEC0 *gSysSuspendWork;
    return (s32)gSysSuspendWork;
}

s32 SysSuspendWork_GetAdvWork(void) {
    s32 SysIsSlgSequence(void);
    extern T_lbl_8056FEC0 *gSysSuspendWork;

    if (SysIsSlgSequence() != 0) {
        return 0;
    }
    return (s32)gSysSuspendWork->f3C_p->adv;
}

s32 SysSuspendWork_GetAdvWorkSize(void) {
    s32 SysIsSlgSequence();
    s32 temp_r3;

    temp_r3 = SysIsSlgSequence();
    return temp_r3 != 0 ? 0 : sizeof(((struct SysSuspendBuf *)0)->adv);
}

s32 SysSuspendWork_GetSlgWork() {
    s32 SysIsAdvSequence(void);
    extern T_lbl_8056FEC0 *gSysSuspendWork;

    if (SysIsAdvSequence() != 0) {
        return 0;
    }
    return (s32)gSysSuspendWork->f3C_p->slg;
}

s32 SysSuspendWork_GetSlgWorkSize(void) {
    s32 SysIsAdvSequence();
    s32 temp_r3;

    temp_r3 = SysIsAdvSequence();
    return temp_r3 != 0 ? 0 : sizeof(((struct SysSuspendBuf *)0)->slg);
}

s32 SysSuspendWork_GetAdvGameWork() {
    s32 SysIsAdvSequence(void);
    extern T_lbl_8056FEC0 *gSysSuspendWork;

    if (SysIsAdvSequence() != 0) {
        return 0;
    }
    return (s32)gSysSuspendWork->f3C_p->adv;
}

u32 SysSuspendWork_GetAdvGameWorkSize(void) {
    s32 SysIsAdvSequence();
    s32 temp_r3;

    temp_r3 = SysIsAdvSequence();
    return temp_r3 != 0 ? 0 : 0x11C0;
}

s32 SysSuspendWork_SaveAdvGame(void) {
    u32 SysSuspendWork_GetAdvGameWorkSize();
    s32 AdvSuspend_SaveGame(s32, u32);
    u32 AdvSuspend_CalcGameSize();
    s32 temp_r31;
    u32 temp_r30;

    temp_r31 = SysSuspendWork_GetAdvGameWork();
    temp_r30 = SysSuspendWork_GetAdvGameWorkSize();
    if ((temp_r31 == 0) || (temp_r30 < AdvSuspend_CalcGameSize())) {
        return 0;
    }
    return AdvSuspend_SaveGame(temp_r31, temp_r30) != 0;
}

s32 SysSuspendWork_LoadAdvGame(void) {
    s32 SysSuspendWork_GetAdvGameWork();
#ifdef TARGET_PC
    s32 AdvSuspend_LoadGame(void *);
    s32 work = SysSuspendWork_GetAdvGameWork();
    if (work == 0) {
        return 0;
    }
    return AdvSuspend_LoadGame((void *)work) != 0; /* r3 = GetAdvGameWork() result */
#else
    s32 AdvSuspend_LoadGame();
    if (SysSuspendWork_GetAdvGameWork() == 0) {
        return 0;
    }
    return AdvSuspend_LoadGame() != 0;
#endif
}

void *SysOverwriteConfirm_ctor(SysSaveLoadBase *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        s32 a, b, c;
    } Vec12;

    SysSaveLoadBase_ctor(arg0, arg1);
    arg0->f10 = SysOverwriteConfirm_vtbl;
    arg0->f70 = arg2;
    *(Pmf *)&arg0->f34 = *(Pmf *)SysOverwriteConfirm_StateStart_pmf;
    arg0->f4C = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void SysOverwriteConfirm_StateStart(SysOverwriteConfirm *arg0) {
    s32 fn_8000C308(void);
    union {
        u32 word;
        struct {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
            u32 rest : 30;
            u32 b : 1;
            u32 a : 1;
#else
            u32 a : 1;
            u32 b : 1;
            u32 rest : 30;
#endif
        } bits;
    } flags;

    switch (arg0->f4C) {
    case 0:
        if (SysSaveLoadManager_IsSystemFileLoaded() == 0) {
            arg0->f4C = 0x64;
        } else {
            arg0->f74 = 1;
            arg0->f4C = 0x190;
        }
        break;
    case 0x64:
        SysCaution_ReqCmdPrint(((void *)arg0->f70), 0, 0x26);
        arg0->f4C++;
        break;
    case 0x65:
        switch (SysCaution_GetResult(((void *)arg0->f70))) {
        case 1:
            arg0->f74 = 2;
            arg0->f4C = 0x190;
            break;
        case 2:
            arg0->f74 = 3;
            arg0->f4C = 0x190;
            break;
        default:
            if (fn_8000C308() != 0) {
                SysCaution_ReqCmdPrint(((void *)arg0->f70), 0, -1);
                flags.word = arg0->f4;
                arg0->f74 = 0;
                flags.bits.b = 1;
                arg0->f4 = flags.word;
                arg0->f4C = 0x190;
            }
            break;
        }
        break;
    case 0x190:
        flags.word = arg0->f4;
        flags.bits.a = 0;
        arg0->f4 = flags.word;
        break;
    }
}

void *SysOverwriteConfirm_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            if (arg0 != 0) {
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SysPlayTime_ctor(SysPlayTime *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    extern SysPlayTimeView *gSysPlayTime;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SysPlayTime_vtbl;
    arg0->f0 = 0x43545053;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f4 |= 0x20000000;
    gSysPlayTime = (SysPlayTimeView *)arg0;
    return arg0;
}

void *SysPlayTime_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    extern SysPlayTimeView *gSysPlayTime;

    if (arg0 != 0) {
        if ((u32) gSysPlayTime == (u32) arg0) {
            gSysPlayTime = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SysPlayTime_Phase1Pre(SysPlayTime *arg0) {
    u32 GnkGetVSyncCount();
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r4;

    temp_r3 = GnkGetVSyncCount();
    if (temp_r3 < (u32) arg0->f34) {
        arg0->f34 = temp_r3;
    }
    temp_r4 = arg0->f34 + 0x3C;
    if (temp_r3 >= temp_r4) {
        temp_r3_2 = arg0->f38;
        arg0->f34 = temp_r4;
        if (temp_r3_2 < -1U) {
            arg0->f38 = (u32) (temp_r3_2 + 1);
        }
    }
}

#ifdef TARGET_PC
void * SysPlayTime_Create(s32 arg0) {
#else
void SysPlayTime_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    SysPlayTime *temp_r3;

    temp_r3 = (SysPlayTime *)GnkTask_New(0x3C);
    if (temp_r3 != 0) {
        SysPlayTime_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 SysPlayTime_Get(void) {
    extern SysPlayTimeView *gSysPlayTime;
    return (s32)gSysPlayTime;
}

void SysPlayTime_Set(s32 arg0) {
    extern SysPlayTimeView *gSysPlayTime;
    gSysPlayTime->f34 = 0;
    gSysPlayTime->f38 = arg0;
}

s32 SysPlayTime_GetSeconds(void) {
    extern SysPlayTimeView *gSysPlayTime;
    return gSysPlayTime->f38;
}

u32 SysPlayTimeHours(u32 arg0) {
    u32 hours;

    hours = (arg0 / 60) / 60;
    if (hours > 0x63U) {
        hours = 0x63U;
    }
    return hours;
}

u32 SysPlayTimeMinutes(u32 arg0) {
    u32 ret;
    u32 hours;

    ret = (arg0 / 60) % 60;
    hours = (arg0 / 60) / 60;
    if (hours > 0x63U) {
        ret = 0x3B;
    }
    return ret;
}

#pragma push

struct T_lbl_8056FED0 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x54];
    s32 f5C;
};
void *SysGameInfo_ctor(Obj803ED598 *arg0, s32 arg1) {
    s32 GnkGetMainHeap(void);
    void *SysTaskBase_ctor(SysTaskBase *, s32);

    extern T_lbl_8056FED0 *gSysGameInfo;

    SysTaskBase_ctor((SysTaskBase *)arg0, arg1);
    arg0->f50 = 0;
    arg0->f10 = SysGameInfo_vtbl;
    arg0->f0 = 0x49474345;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f54 = GnkGetMainHeap();
    gSysGameInfo = (T_lbl_8056FED0 *)arg0;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x20000000;
    *(Pmf *)&arg0->f34 = *(Pmf *)SysGameInfo_StateLoad_pmf;
    arg0->f4C = 0;
    return arg0;
}

void *SysGameInfo_dtor(SysGameInfo *arg0,s32 arg1) {

extern T_lbl_8056FED0 *gSysGameInfo;
GnkTaskV *p;
GnkTaskV *q;
if(arg0) {
p=arg0->f50;
arg0->f10=SysGameInfo_vtbl;
if(p) {p->m800074F8(); arg0->f50=0;}
if(arg0->f54!=0 && arg0->f58!=0) {
IzHeap_Free(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
q=arg0->f5C;
if(q) {SWV_VDELETE(q); arg0->f5C=0;}
if(gSysGameInfo==(T_lbl_8056FED0 *)arg0) gSysGameInfo=0;
if(arg0) GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void *SlgGameInfo_ctor(void *);
s32 SlgGameInfo_Create(void *,s32,s32);
M2C_UNK GnkDecryptChunk(s32,s32);
void SysGameInfo_StateLoad(Obj803ED5A4 *arg0) {

GnkTaskV *p;
s32 state=arg0->f4C;
switch(state) {
case 0: {
p=(GnkTaskV *)arg0->f50;
if(p) { p->m800074F8(); arg0->f50=0; }
p=(GnkTaskV *)GnkTask_New(0x168);
if(p) p=(GnkTaskV *)GnuFile_ctor(p,(s32)arg0,(s32)lbl_803BA568.s0,(s32)(lbl_803BA568.sE),1,0,0);
arg0->f50=(GnuFile *)p;
arg0->f4C++;
break;
} case 1: {
GnkTaskV *child = (GnkTaskV *)arg0->f50;
u32 flags=child->f4;
if(!(flags&0x80000000)) {
if(!(flags&0x20000000)) {
if(child) { child->m800074F8(); arg0->f50=0; }
arg0->f34 = *(Pmf *)&SysGameInfo_StateLoad_pmf2;
arg0->f4C=0;
} else arg0->f4C=state+1;
}
break;
} case 2: {
if(arg0->f54&&arg0->f58) {
IzHeap_Free(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
s32 buffer=SysHeapAllocRandom(arg0->f54,arg0->f50->f4C);
arg0->f58=buffer;
{GnuFile *file=arg0->f50;
IzMemCopy(buffer,file->f48,file->f4C);}
p=(GnkTaskV *)arg0->f50;
if(p) { p->m800074F8(); arg0->f50=0; }
arg0->f4C++;
break;
} case 3: {
GnkDecryptChunk(0x7F,arg0->f58);
arg0->f4C++;
break;
} case 4: {
p=(GnkTaskV *)arg0->f5C;
if(p) { SWV_VDELETE(p); arg0->f5C=0; }
p=(GnkTaskV *)GnkNew(0xB9C);
if(p) p=(GnkTaskV *)SlgGameInfo_ctor(p);
arg0->f5C=(GnuFile *)p;
if(SlgGameInfo_Create(p,arg0->f58,0)==0) {
if(arg0->f54&&arg0->f58) {
IzHeap_Free(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
p=(GnkTaskV *)arg0->f5C;
if(p) { SWV_VDELETE(p); arg0->f5C=0; }
arg0->f34 = *(Pmf *)&SysGameInfo_StateLoad_pmf3;
arg0->f4C=0;
} else {
if(arg0->f54&&arg0->f58) {
IzHeap_Free(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
arg0->f4C++;
}
break;
} case 5: {
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x20000000;
arg0->f34 = *&lbl_803C9750;
arg0->f4C=0;
break;
}
}
}

#pragma pop

#ifdef TARGET_PC
void * SysGameInfo_Create(s32 arg0) {
#else
void SysGameInfo_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    Obj803ED598 *temp_r3;

    temp_r3 = (Obj803ED598 *)GnkTask_New(0x60);
    if (temp_r3 != 0) {
        SysGameInfo_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 SysGameInfo_IsLoading(void) {
    extern T_lbl_8056FED0 *gSysGameInfo;

    return gSysGameInfo->f4 & 0x80000000;
}

s32 SysGameInfo_GetData(void) {
    extern T_lbl_8056FED0 *gSysGameInfo;
    return gSysGameInfo->f5C;
}

s32 GnkGetMainHeap(void);

/* .data 803ED348-803ED5F8 */
void IzTask_Kill();
void SysSaveLoadBase_dtor();
void SysTaskBase_dtor();
void SysTaskBase_Phase4Pre();
void SysTaskBase_Phase3Pre();
void SysTaskBase_Phase2Pre();
void SysSaveLoadBase_Phase1Pre();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
M2C_UNK Obj803ED380_vtbl[14] = {
    0, 0, (M2C_UNK)&Obj803ED380_dtor, (M2C_UNK)&IzTask_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&IzTask_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&IzTask_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&IzTask_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill
};
void *SysSE_vtbl[14] = {
    0, 0, &SysSE_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SysSE_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *SysMenuItem_vtbl[4] = {
    0, 0, &SysMenuItem_dtor, 0
};
void *SysSaveLoadBase_vtbl[14] = {
    0, 0, &SysSaveLoadBase_dtor, &SysSaveLoadBase_Phase1Pre,
    &IzTask_Phase1Post, &SysTaskBase_Phase2Pre, &IzTask_Phase2Post, &SysTaskBase_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *SysTaskBase_vtbl[14] = {
    0, 0, &SysTaskBase_dtor, &SysTaskBase_Phase1Pre,
    &IzTask_Phase1Post, &SysTaskBase_Phase2Pre, &IzTask_Phase2Post, &SysTaskBase_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
u8 lbl_803ED470[11] = {
    0x73, 0x32, 0x73, 0x5F, 0x30, 0x31, 0x2E, 0x73, 0x64, 0x62, 0
};
char lbl_803ED47C[20] = "def+SOUND/SE";
void *SysSuspendSave_StateStart_pmf[3] = {
    0, (void *)0xFFFFFFFF, &SysSuspendSave_StateStart
};
void *SysSuspendSave_CmdSave_pmf[3] = {
    0, (void *)0xFFFFFFFF, &SysSuspendSave_CmdSave
};
M2C_UNK SysSuspendSave_vtbl[14] = {
    0, 0, (M2C_UNK)&SysSuspendSave_dtor, (M2C_UNK)&SysSaveLoadBase_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&SysTaskBase_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&SysTaskBase_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&SysTaskBase_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill
};
void *SysSuspendWork_vtbl[14] = {
    0, 0, &SysSuspendWork_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SysSuspendWork_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *SysOverwriteConfirm_StateStart_pmf[4] = {
    0, (void *)0xFFFFFFFF, &SysOverwriteConfirm_StateStart, 0
};
void *SysOverwriteConfirm_vtbl[14] = {
    0, 0, &SysOverwriteConfirm_dtor, &SysSaveLoadBase_Phase1Pre,
    &IzTask_Phase1Post, &SysTaskBase_Phase2Pre, &IzTask_Phase2Post, &SysTaskBase_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *SysPlayTime_vtbl[14] = {
    0, 0, &SysPlayTime_dtor, &SysPlayTime_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *SysGameInfo_StateLoad_pmf[3] = {
    0, (void *)0xFFFFFFFF, &SysGameInfo_StateLoad
};
void *SysGameInfo_StateLoad_pmf2[3] = {
    0, (void *)0xFFFFFFFF, &SysGameInfo_StateLoad
};
void *SysGameInfo_StateLoad_pmf3[4] = {
    0, (void *)0xFFFFFFFF, &SysGameInfo_StateLoad, 0
};
void *SysGameInfo_vtbl[14] = {
    0, 0, &SysGameInfo_dtor, &SysTaskBase_Phase1Pre,
    &IzTask_Phase1Post, &SysTaskBase_Phase2Pre, &IzTask_Phase2Post, &SysTaskBase_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803BA128-803BA588 */
#ifdef TARGET_PC
extern const u8 lbl_803BA4C0[144] = { 0x10, 0, 0x10, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0x20, 0, 0x20, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0x10, 0, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0x20, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0x40, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803BA4C0[144] = {
    0, 0, 0, 0, 0, 0x10, 0, 0x10, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0x20, 0, 0x20, 0, 0, 0, 0, 2, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 8, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0x10, 0, 0, 0,
    0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 0x20, 0, 0, 0,
    0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0x40, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 0x80, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
#endif
extern const char lbl_803BA550[24] = "Suspend Work Alloc Fail";
extern const Str803BA568 lbl_803BA568 = {
    "def+IF/ECATCH",
    "GAMEINFO.BIN"
};

/* .sdata2 80572090-80572098 */
extern const f32 lbl_80572090 = 0.0f;

SysSE *gSysSE = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
T_lbl_8056FEC0 *gSysSuspendWork __attribute__((aligned(8))) = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
SysPlayTimeView *gSysPlayTime __attribute__((aligned(8))) = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
T_lbl_8056FED0 *gSysGameInfo __attribute__((aligned(8))) = 0;

} /* extern "C" */
