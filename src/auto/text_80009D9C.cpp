/* Functions from 0x80009D9C to 0x8000B448, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"
#include "cls/AbkBase.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8000A8E4_1 { u8 p0[0x4]; u32 f4; u32 f8; } Vfn_8000A8E4_1;
typedef struct VLoaderBusy_8000A8E4_0 { u8 p0[0x4]; u32 f4; } VLoaderBusy_8000A8E4_0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8000A034_obj T_fn_8000A034_obj;
typedef struct SysDebugCommand SysDebugCommand;
typedef struct T_fn_8000AF10_arg0 T_fn_8000AF10_arg0;
typedef struct T_fn_8000B1DC_arg0 T_fn_8000B1DC_arg0;
typedef struct T_fn_8000B214_arg0 T_fn_8000B214_arg0;
typedef struct T_fn_8000B3AC_arg0 T_fn_8000B3AC_arg0;
typedef struct T_fn_8000B440_arg0 T_fn_8000B440_arg0;
#define T_fn_8000A034_obj_MEMBERS \
    u8 p0[0x48]; \
    union { u64 f48; struct { u32 SWV_U64_HALVES(f48_hi, f4C); }; }; \
    u8 p50[0x4]; \
    s32 f54;
struct T_fn_8000A034_obj { T_fn_8000A034_obj_MEMBERS };
#define T_fn_8000A410_arg0_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    u32 f34; \
    u64 f38;
struct SysDebugCommand { T_fn_8000A410_arg0_MEMBERS };
#define T_fn_8000AF10_arg0_MEMBERS \
    u8 p0[0x38]; \
    u32 f38; \
    u8 p3C[0x2C]; \
    void **f68; \
    u8 p6C[0x8]; \
    u64 f74;
#pragma pack(push, 4)
struct T_fn_8000AF10_arg0 { T_fn_8000AF10_arg0_MEMBERS };
#pragma pack(pop)
#define T_fn_8000B1DC_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x30]; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x4]; \
    s32 f44; \
    u8 p48[0x24]; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
struct T_fn_8000B1DC_arg0 { T_fn_8000B1DC_arg0_MEMBERS };
#define T_fn_8000B214_arg0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    union { u8 *f68; s32 *f68_h; struct DelObj4 **f68_o; }; /* the effect handles */
struct T_fn_8000B214_arg0 { T_fn_8000B214_arg0_MEMBERS };
#define T_fn_8000B3AC_arg0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_fn_8000B3AC_arg0 { T_fn_8000B3AC_arg0_MEMBERS };
#define T_fn_8000B440_arg0_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
struct T_fn_8000B440_arg0 { T_fn_8000B440_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

/* the task class of vtable SysControl_vtbl (constructed in SysControl_ctor); fields named by offset */
typedef struct SysControl {
    s32 f0;
    s32 f4;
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
    u32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    u32 f44;
    GnkTaskV *f48;
} SysControl;

/* the task class of vtable SysDebugCommand_vtbl (constructed in SysDebugCommand_Create); fields named by offset */

/* the task class of vtable SysDiamantePlayer_vtbl (constructed in SysDiamantePlayer_ctor); fields named by offset */
/* state bits of SysDiamantePlayer.f4 */
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
typedef struct { u32 rest : 29; u32 ready : 1; u32 error : 1; u32 busy : 1; } Flags;
#else
typedef struct { u32 busy : 1; u32 error : 1; u32 ready : 1; u32 rest : 29; } Flags;
#endif
typedef struct SysDiamantePlayer {
    s32 f0;
    union { u32 f4; Flags flags; };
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
    u32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    void *f4C;
    void *f50;
    struct Vfn_8000A8E4_1 *f54;
    void *f58;
    void *f5C;
    s32 f60;
    s32 f64;
    void **f68;
    u32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} SysDiamantePlayer;

typedef struct Str803DCA78 {
    /* 0x000 */ char s0[0xB]; /* "def+/MOVIE" */
    /* 0x00B */ char sB[0x5]; /* "def+" */
    /* 0x010 */ char s10[0x11]; /* "/DISK1/SOUND/BGM" */
    /* 0x021 */ char s21[0x1F]; /* "[SYS]ADX WORK SIZE CALC:0x%08x" */
    /* 0x040 */ char s40[0x2A]; /* "[SYS][ERR]ADXBGM Work Size Error(0x%08x)." */
    /* 0x06A */ char s6A[0x22]; /* "[SYS]ADXBGM Work Size OK(0x%08x)." */
    /* 0x08C */ char s8C[0x29]; /* "[SYS][ERR]Voice Work Size Error(0x%08x)." */
    /* 0x0B5 */ char sB5[0x21]; /* "[SYS]Voice Work Size OK(0x%08x)." */
    /* 0x0D6 */ char sD6[0xD]; /* "def+SOUND/SE" */
    /* 0x0E3 */ char sE3[0xB]; /* "s0s_01.sdb" */
    /* 0x0EE */ char sEE[0x16]; /* "Runtime Debug Enable\n" */
    /* 0x104 */ char s104[0x17]; /* "Runtime Debug Disable\n" */
    /* 0x11B */ char s11B[0x8]; /* "vl0.afs" */
    /* 0x123 */ char s123[0xE]; /* "VOICE/vl0.afs" */
    /* 0x131 */ char s131[0x8]; /* "vl1.afs" */
    /* 0x139 */ char s139[0xE]; /* "VOICE/vl1.afs" */
    /* 0x147 */ u8 pad147[0x1];
} Str803DCA78;
typedef struct Str803DCD60 {
    /* 0x000 */ char s0[0x17]; /* "%s0x%08x-0x%08x,0x%08x" */
    /* 0x017 */ char s17[0x23]; /* "[Sys][Err]Memory Mapping ID Error." */
    /* 0x03A */ u8 pad3A[0x6];
} Str803DCD60;
extern "C" {
void SysControl_SetupVoice(s32, s32);

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};
struct DelObjC { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
     };
void SysDiamantePlayer_Kill(SysDiamantePlayer *);
void OSSleepTicks(s64);
s32 GnuChunk_GetNth(void *,s32);
s32 AbkData_IsResourceReady(s32,s32,s32);
M2C_UNK GnkMainHeapFree(void *,s32);
M2C_UNK GnkBufferHeapFree(void *);
M2C_UNK IzHeap_Free(s32,void *,s32);
u32 AbkData_GetChunkCount(s32);
M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void IzTask_Kill(void *);
void IzTask_Phase1Pre(); void IzTask_Phase1Post(); void IzTask_Phase2Post(); void IzTask_Phase3Pre(); void IzTask_Phase3Post();
void IzTask_Phase4Pre(); void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30();

struct N_fn_80009DE0_arg0;
#ifdef TARGET_PC
void * SysControl_Create(s32 arg0) {
#else
void SysControl_Create(s32 arg0) {
#endif
    void *SysControl_ctor(SysControl *, s32);
    void *GnkTask_New(s32);
    extern void *gSysControl;
    SysControl *var_r3;

    var_r3 = (SysControl *)(GnkTask_New(0x50));
    if (var_r3 != NULL) {
        var_r3 = (SysControl *)(SysControl_ctor(var_r3, arg0));
    }
    gSysControl = var_r3;
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void *SysControl_dtor(SysControl *, s32);
void SysControl_Phase2Pre(SysControl *);
void SysControl_Phase3Pre(SysControl *);
void *SysControl_vtbl[14] = {
    0, 0, SysControl_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, SysControl_Phase2Pre, IzTask_Phase2Post, SysControl_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};
Str803DCA78 lbl_803DCA78 = {
    "def+/MOVIE",
    "def+",
    "/DISK1/SOUND/BGM",
    "[SYS]ADX WORK SIZE CALC:0x%08x",
    "[SYS][ERR]ADXBGM Work Size Error(0x%08x).",
    "[SYS]ADXBGM Work Size OK(0x%08x).",
    "[SYS][ERR]Voice Work Size Error(0x%08x).",
    "[SYS]Voice Work Size OK(0x%08x).",
    "def+SOUND/SE",
    "s0s_01.sdb",
    "Runtime Debug Enable\n",
    "Runtime Debug Disable\n",
    "vl0.afs",
    "VOICE/vl0.afs",
    "vl1.afs",
    "VOICE/vl1.afs"
};

/* unit-local structs (m2 fork A) */
#define N_fn_80009DE0_arg0_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 f48;
typedef struct N_fn_80009DE0_arg0 { N_fn_80009DE0_arg0_MEMBERS } N_fn_80009DE0_arg0;
void *SysControl_ctor(SysControl *arg0,s32 arg1) {
    SysControl *self = arg0;
M2C_UNK GnkTask_ctor2(void *, s32);
s32 fn_80381540(void);
u32 fn_8000D5C4(void);
s32 SysGetMovieTable(void); s32 SysGetBgmTable(void);
void GnkMsSetMovieTable(s32,void *);void GnkMsSetBgmTable(s32,void *);
M2C_UNK GnkPrintf(void *,...);
s32 GnkMemMapGetSize(s32);
void SysControl_SetupVoice(s32,s32);
GnkTask_ctor2(arg0,arg1);
self->f10=SysControl_vtbl;
self->f34=0;
self->f38=3;
self->f3C=0;
self->f40=0;
arg0->f44=fn_80381540();
arg0->f48=0;
self->f0=0x43535953;
self->f4=(self->f4|0x80000000)&0xDFFFFFFF;
if(fn_8000D5C4()==1) GnkMsSetMovieTable(SysGetMovieTable(),lbl_803DCA78.s0);
else GnkMsSetMovieTable(SysGetMovieTable(),lbl_803DCA78.sB);
if(fn_8000D5C4()==1) GnkMsSetBgmTable(SysGetBgmTable(),lbl_803DCA78.s10);
else GnkMsSetBgmTable(SysGetBgmTable(),lbl_803DCA78.sB);
GnkPrintf(lbl_803DCA78.s21,0x341E4);
if((u32)GnkMemMapGetSize(12)<0x341E4) GnkPrintf(lbl_803DCA78.s40,GnkMemMapGetSize(12));
else GnkPrintf(lbl_803DCA78.s6A,GnkMemMapGetSize(12));
if((u32)GnkMemMapGetSize(13)<0x341E4) GnkPrintf(lbl_803DCA78.s8C,GnkMemMapGetSize(13));
else GnkPrintf(lbl_803DCA78.sB5,GnkMemMapGetSize(13));
SysControl_SetupVoice((s32)arg0,0);
return arg0;
}

/* unit-local structs (m2 fork A) */
void *SysControl_dtor(SysControl *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = arg0->f48;
        arg0->f10 = SysControl_vtbl;
        if (child != NULL) {
            child->m800074F8();
            arg0->f48 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SysSoundGroupLoader_ctor(void *, void *, char *, char *);
u32 SysBportControlGetMode();
M2C_UNK GnkSetDebugMode(M2C_UNK);
s32 GnkIsDebugMode();
u32 GnkFileGetDiskNo();
M2C_UNK GnkSystemMonitor_Enable();
M2C_UNK GnkSystemMonitor_Disable();
void *GnkTask_New(s32);
extern void *gGnkPads[];
void SysControl_Phase2Pre(SysControl *arg0) {
    GnkTaskV *p;
    T_fn_8000A034_obj *obj;
    u32 v;

    switch (arg0->f34) {
    case 0:
        if (--arg0->f38 > 0) {
            break;
        }
        arg0->f34 = 1;
    case 1:
        p = (GnkTaskV *)GnkTask_New(0x68);
        if (p != NULL) {
            p = (GnkTaskV *)SysSoundGroupLoader_ctor(p, arg0, lbl_803DCA78.sD6, lbl_803DCA78.sE3);
        }
        arg0->f48 = p;
        arg0->f34 = 2;
    case 2:
        p = arg0->f48;
        if (p->f4 & 0x80000000) {
            break;
        }
        p->m800074F8();
        arg0->f48 = 0;
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f34 = 3;
    case 3:
        if (arg0->f38 > 0) {
            arg0->f38 -= 1;
        }
        if (arg0->f44 != GnkFileGetDiskNo()) {
            v = GnkFileGetDiskNo();
            arg0->f44 = v;
            SysControl_SetupVoice((s32) arg0, (s32) v);
        }
        if (SysBportControlGetMode() != 1) {
            GnkSystemMonitor_Disable();
            return;
        }
        GnkSystemMonitor_Enable();
        obj = (T_fn_8000A034_obj *)gGnkPads[1];
        if ((obj->f4C & 0x400000) && (SWV_U64_LO(obj->f54) & 0x400)) {
            arg0->f40 = 1;
            arg0->f38 = 0x78;
            if (GnkIsDebugMode() != 0) {
                GnkSetDebugMode(0);
            } else {
                GnkSetDebugMode(1);
            }
        }
        if (SWV_U64_LO(obj->f54) & 0x80) {
            if (arg0->f3C != 0) {
                arg0->f3C = 0;
            } else {
                arg0->f3C = 1;
            }
        }
    }
}

void SysControl_Phase3Pre(SysControl *arg0) {
s32 GnkIsDebugMode();
s32 GnkGetMainHeap(); s32 GnkGetTaskHeap(); s32 GnkGetEffectHeap(); s32 GnkGetBufferHeap(); s32 HyObjManager_GetHeap(); s32 HyTexSystem_GetHeap();
void GnuDrawHeapMeter(s32,s32,f32,f32,f32);
void HyDbgPrint_SetSize(s32); void HyDbgPrint_Push(); void HyDbgPrint_Pop();
void IzDbgPrint(f32,f32,const char *,...);
if(arg0->f34==3) {
if(arg0->f40!=0 && arg0->f38>0) {
HyDbgPrint_Push(); HyDbgPrint_SetSize(12);
if(GnkIsDebugMode()) IzDbgPrint(50.0f,70.0f,lbl_803DCA78.sEE);
else IzDbgPrint(50.0f,70.0f,lbl_803DCA78.s104);
HyDbgPrint_Pop();
if(arg0->f38==1) arg0->f40=0;
}
if(arg0->f3C) {
GnuDrawHeapMeter(GnkGetMainHeap(),0x4D,620.0f,120.0f,80.0f);
GnuDrawHeapMeter(GnkGetTaskHeap(),0x54,635.0f,120.0f,80.0f);
GnuDrawHeapMeter(GnkGetEffectHeap(),0x41,620.0f,220.0f,80.0f);
GnuDrawHeapMeter(GnkGetBufferHeap(),0x42,635.0f,220.0f,80.0f);
GnuDrawHeapMeter(HyObjManager_GetHeap(),0x4F,620.0f,320.0f,80.0f);
GnuDrawHeapMeter(HyTexSystem_GetHeap(),0x54,635.0f,320.0f,80.0f);
}
}
}

void SysControl_SetupVoice(s32 arg0, s32 arg1) {
    s32 SysReservedGetAddr(u32);
    u32 fn_8000D5CC();
    M2C_UNK GnkMsSetupVoice(void *, void *, s32 *);
#ifdef TARGET_PC
    void GnkMsSetAdxList(s32);
#else
    M2C_UNK GnkMsSetAdxList();
#endif
        s32 args[3];

    args[0] = 0;
    args[1] = 0xCE4;
    args[2] = 0;
    if (arg1 == 0) {
        if (fn_8000D5CC() == 2U) {
            GnkMsSetupVoice(lbl_803DCA78.sB, lbl_803DCA78.s11B, args);
        } else {
            GnkMsSetupVoice(lbl_803DCA78.sB, lbl_803DCA78.s123, args);
        }
#ifdef TARGET_PC
        GnkMsSetAdxList(SysReservedGetAddr(3));
#else
        SysReservedGetAddr(3);
        GnkMsSetAdxList();
#endif
        return;
    }
    if (fn_8000D5CC() == 2U) {
        GnkMsSetupVoice(lbl_803DCA78.sB, lbl_803DCA78.s131, args);
    } else {
        GnkMsSetupVoice(lbl_803DCA78.sB, lbl_803DCA78.s139, args);
    }
#ifdef TARGET_PC
    GnkMsSetAdxList(SysReservedGetAddr(4));
#else
    SysReservedGetAddr(4);
    GnkMsSetAdxList();
#endif
}

void SysDebugCommand_Phase2Pre(SysDebugCommand *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8000D6D8();
    M2C_UNK GnkSetDebugMode(M2C_UNK);
    extern const u64 lbl_803B3368[];
    extern void *gGnkPads[];
    u64 input;
    T_fn_8000A034_obj *self;

    if ((arg0->f4 & 0x08000000) == 0) {
        self = (T_fn_8000A034_obj *)gGnkPads[1];
        input = self->f48 & 0xFF3FFF;
        if (arg0->f38 != input) {
            arg0->f38 = input;
            if (input == lbl_803B3368[arg0->f34]) {
                if (++arg0->f34 >= 0x27) {
                    fn_8000D6D8();
                    GnkSetDebugMode(1);
                    SysRequestAdvSE(0xD, 0, 0);
                    arg0->f4 |= 0x08000000;
                }
            } else {
                arg0->f34 = 0;
                if (input == 0x1000) {
                    arg0->f34 = 1;
                }
            }
        }
    }
}

void *SysDebugCommand_dtor(void *, s32);
void *SysDebugCommand_vtbl[14] = {
    0, 0, SysDebugCommand_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, SysDebugCommand_Phase2Pre, IzTask_Phase2Post, IzTask_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};

/* unit-local structs (m2 fork A) */
#define N_fn_8000A500_temp_r3_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct N_fn_8000A500_temp_r3 { N_fn_8000A500_temp_r3_MEMBERS } N_fn_8000A500_temp_r3;
void *SysDebugCommand_Create(s32 arg0) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    N_fn_8000A500_temp_r3 *temp_r3;

    temp_r3 = (N_fn_8000A500_temp_r3 *)GnkTask_New(0x40);
    if (temp_r3 != NULL) {
        GnkTask_ctor2(temp_r3, arg0);
        temp_r3->f10 = (u8 *)SysDebugCommand_vtbl;
        temp_r3->f34 = 0;
        temp_r3->f3C = 0;
        temp_r3->f38 = 0;
        temp_r3->f4 |= 0x20000000;
    }
    return temp_r3;
}

void *SysDebugCommand_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

char lbl_803DCBF8[35] = "[SYS]SysReserved:READED MESSAGE : ";
char lbl_803DCC1C[35] = "[SYS]SysReserved:VIBRATION      : ";
char lbl_803DCC40[35] = "[SYS]SysReserved:PICTURE        : ";
char lbl_803DCC64[35] = "[SYS]SysReserved:VOICE TABLE 0  : ";
char lbl_803DCC88[35] = "[SYS]SysReserved:VOICE TABLE 1  : ";
char lbl_803DCCAC[35] = "[SYS]SysReserved:VIB STREAM     : ";
char lbl_803DCCD0[35] = "[SYS]SysReserved:GR BIND DATA   : ";
char lbl_803DCCF4[35] = "[SYS]SysReserved:SCRIPT TABLE   : ";
char lbl_803DCD18[35] = "[SYS]SysReserved:TEMPORARY      : ";
char *SysReservedNames[9] = {
    lbl_803DCBF8, lbl_803DCC1C, lbl_803DCC40, lbl_803DCC64,
    lbl_803DCC88, lbl_803DCCAC, lbl_803DCCD0, lbl_803DCCF4,
    lbl_803DCD18
};
Str803DCD60 lbl_803DCD60 = {
    "%s0x%08x-0x%08x,0x%08x",
    "[Sys][Err]Memory Mapping ID Error."
};

void SysReservedInit(void) {
    s32 SysReservedGetSize(u32);
    s32 SysReservedGetAddr(u32);
    M2C_UNK GnkPrintf(void *, ...);
    s32 GnkMemMapGetAddr(s32);
    extern s32 gSysReservedMap[];
    s32 base;
    s32 off;
    unsigned i;

    base = GnkMemMapGetAddr(6);
    off = 0;
    gSysReservedMap[0x11] = off;
    gSysReservedMap[1] = 0x5000;
    gSysReservedMap[3] = 0x2000;
    gSysReservedMap[5] = 0xCC00;
    gSysReservedMap[7] = 0x3200;
    gSysReservedMap[9] = 0x3400;
    gSysReservedMap[0xB] = 0x12300;
    gSysReservedMap[0xD] = 0x3000;
    gSysReservedMap[0xF] = 0x600;
    for (i = 0; i < 9; i++) {
        gSysReservedMap[i * 2] = off + base;
        off += gSysReservedMap[i * 2 + 1];
    }
    for (i = 0; i < 9; i++) {
        GnkPrintf(lbl_803DCD60.s0, SysReservedNames[i], SysReservedGetAddr(i),
                    SysReservedGetAddr(i) + SysReservedGetSize(i) - 1, SysReservedGetSize(i));
    }
}

s32 SysReservedGetSize(u32 arg0) {
    void GnkErrorf(const char *, ...);
    extern s32 gSysReservedMap[];
    u32 idx;

    if (arg0 >= 9U) {
        GnkErrorf(lbl_803DCD60.s17);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return gSysReservedMap[idx];
}

s32 SysReservedGetAddr(u32 arg0) {
    void GnkErrorf(const char *, ...);
    extern s32 gSysReservedMap[];

    if (arg0 >= 9U) {
        GnkErrorf(lbl_803DCD60.s17);
        return 0;
    }
    return gSysReservedMap[arg0 * 2];
}

void *SysDiamantePlayer_dtor(void *, s32);
void SysDiamantePlayer_Phase2Pre(SysDiamantePlayer *);
void SysDiamantePlayer_Phase3Pre(T_fn_8000AF10_arg0 *);
void *SysDiamantePlayer_vtbl[14] = {
    0, 0, SysDiamantePlayer_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, SysDiamantePlayer_Phase2Pre, IzTask_Phase2Post, SysDiamantePlayer_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, SysDiamantePlayer_Kill
};

/* unit-local structs (m2 fork A) */
void *SysDiamantePlayer_ctor(SysDiamantePlayer *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    GnkTask *self = (GnkTask *)arg0;
    s32 GnkGetMainHeap();
    M2C_UNK GnkTask_ctor2(void *, s32);
    union {
        u32 word;
        struct {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
            u32 rest : 31;
            u32 valid : 1;
#else
            u32 valid : 1;
            u32 rest : 31;
#endif
        } bits;
    } flags;

    GnkTask_ctor2(arg0, arg1);
    self->f10 = (M2C_UNK *)SysDiamantePlayer_vtbl;
    arg0->f0 = 0x50494453;
    arg0->f34 = arg5;
    arg0->f38 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = arg2;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = -1;
    arg0->f74 = 0;
    arg0->f78 = 0x32;
    arg0->f3C = arg3;
    arg0->f40 = arg4;
    arg0->f44 = 0;
    arg0->f7C = 0;
    if (arg2 == 0) {
        arg0->f60 = GnkGetMainHeap();
    }
    flags.word = 0;
    flags.bits.valid = 1;
    arg0->f4 = flags.word;
    return arg0;
}

void *SysDiamantePlayer_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

char lbl_803DCDD8[0x30] = "[Sys][Err]Diamante Player Critical Error.";

static inline u32 LoaderBusy_8000A8E4(void *loader) {
    return *(void **)loader ? ((VLoaderBusy_8000A8E4_0 *)(*(void **)loader))->f4 & 0x80000000 : 0;
}
struct LoaderVt_8000A8E4 { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_LoaderVt_8000A8E4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void Delete(s32 a0) { return SWV_VFN(swv_vt_LoaderVt_8000A8E4, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void Delete(s32);
#endif
     };
#pragma push
/* the global gGnkSequenceParam (0x60 bytes): f0 a count, f44 a scale */
void SysDiamantePlayer_Phase2Pre(SysDiamantePlayer *arg0) {
    void *GnkNew(s32);
    void *IzFile_ctor(void *, s32, s32, s32);
    s32 IzFile_IsError(void *);
    void IzFile_Open(void *);
    void *IzFile_GetSize(void *);
    void *GnkBufferHeapAlloc(void *, s32);
    void IzFile_Read(void *, void *, s32, s32);
    void *IzHeap_Alloc(s32, u32, s32);
    void IzMemCopy(void *, void *, u32);
    s32 AbkNew(s32);
    void *AbkData_ctor(void *, void *);
    void AbkLoadResource(void *, s32, s32);
    void *GnkMainHeapAlloc(u32, s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelectLast();
    M2C_UNK GnkEnvPop();
    void AbkPlayer_Calc(void *, f32);
    void GnkErrorf(const char *, ...);
    void AbkData_RebindResource(void *, void *, s32, s32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    LoaderVt_8000A8E4 *p;
    u32 n;
    u32 a, b;
    Flags f;
    switch (arg0->f38) {
    case 0:
        arg0->flags.busy = 1;
        p = (LoaderVt_8000A8E4 *)GnkNew(0x10);
        if (p) p = (LoaderVt_8000A8E4 *)IzFile_ctor(p, arg0->f3C, arg0->f40, 0);
        arg0->f4C = p;
        if (IzFile_IsError(p)) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        IzFile_Open(arg0->f4C);
        arg0->f38 = 1;
    case 1:
        if (IzFile_IsError(arg0->f4C)) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        p = (LoaderVt_8000A8E4 *)IzFile_GetSize(p);
        arg0->f50 = p;
        if (p == NULL) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        arg0->f38 = 2;
    case 2:
        p = (LoaderVt_8000A8E4 *)GnkBufferHeapAlloc(arg0->f50, 0);
        arg0->f54 = (Vfn_8000A8E4_1 *)p;
        if (p == NULL) break;
        IzFile_Read(arg0->f4C, p, 0, 0);
        arg0->f38 = 3;
    case 3:
        if (IzFile_IsError(arg0->f4C)) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        if (p) p->Delete(1);
        arg0->f4C = NULL;
        arg0->f38 = 4;
    case 4:
        if (arg0->f7C == 0) {
            a = ((arg0->f54))->f4;
            b = ((arg0->f54))->f8;
            n = SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))
                 + SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
            p = (LoaderVt_8000A8E4 *)IzHeap_Alloc(arg0->f60, n, 0);
            arg0->f58 = p;
            if (p == NULL) break;
            IzMemCopy(p, arg0->f54, n);
            p = (LoaderVt_8000A8E4 *)AbkNew(0x3C);
            if (p) p = (LoaderVt_8000A8E4 *)AbkData_ctor(p, arg0->f58);
            arg0->f64 = (s32)p;
            if (p == NULL) {
                f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
                break;
            }
            AbkLoadResource((void *)arg0->f64, GnuChunk_GetNth(arg0->f54, 1), 0);
            arg0->f7C = 1;
            break;
        }
        if (!AbkData_IsResourceReady(arg0->f64, GnuChunk_GetNth(arg0->f54, 1), 0)) break;
        {
            void *zero = NULL;
            u32 i;
            arg0->f7C = (s32)zero;
            GnkBufferHeapFree(arg0->f54);
            arg0->f54 = (Vfn_8000A8E4_1 *)zero;
            p = (LoaderVt_8000A8E4 *)GnkMainHeapAlloc(AbkData_GetChunkCount(arg0->f64) * 4, 0);
            arg0->f68 = (void **)p;
            if (p == NULL) {
                f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
                break;
            }
            for (i = 0, n = 0; i < AbkData_GetChunkCount(arg0->f64); i++, n += 4) {
                arg0->f68[i] = zero;
            }
        }
        f = arg0->flags; arg0->f38 = 5; f.busy = 0; f.ready = 1; arg0->flags = f;
    case 5:
        GnkEnvPush();
        GnkEnvSelectLast();
        {
            u32 i;
            for (i = 0, n = 0; i < AbkData_GetChunkCount(arg0->f64); n += 4, i++) {
                p = (LoaderVt_8000A8E4 *)arg0->f68[i];
                if (p) AbkPlayer_Calc(p, (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
            }
        }
        GnkEnvPop();
        break;
    case 6:
        if (arg0->f48 == 0) {
            GnkErrorf(lbl_803DCDD8);
            f = arg0->flags; arg0->f48 = 1; f.busy = 0; f.error = 1; arg0->flags = f;
        }
        break;
    }
    switch (arg0->f6C) {
    case 1:
        p = (LoaderVt_8000A8E4 *)GnkNew(0x10);
        if (p) p = (LoaderVt_8000A8E4 *)IzFile_ctor(p, arg0->f3C, arg0->f44, 0);
        arg0->f4C = p;
        if (IzFile_IsError(p)) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        IzFile_Open(arg0->f4C);
        arg0->f6C = 2;
    case 2:
        if (IzFile_IsError(arg0->f4C)) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        p = (LoaderVt_8000A8E4 *)IzFile_GetSize(p);
        arg0->f50 = p;
        if (p == NULL) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)GnkBufferHeapAlloc(p, 0);
        arg0->f5C = p;
        if (p == NULL) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        IzFile_Read(arg0->f4C, p, 0, 0);
        arg0->f6C = 3;
    case 3:
        if (IzFile_IsError(arg0->f4C)) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        if (p) p->Delete(1);
        {
            void *zero = NULL;
            arg0->f4C = zero;
            AbkData_RebindResource((void *)arg0->f64, arg0->f5C, arg0->f70, arg0->f74);
            if (arg0->f5C) {
                GnkBufferHeapFree(arg0->f5C);
                arg0->f5C = zero;
            }
        }
        f = arg0->flags; arg0->f6C = 0; f.busy = 0; f.ready = 1; arg0->flags = f;
        break;
    }
}
#pragma pop

extern S80362BB0 *gHyCurrentEnv;
void SysDiamantePlayer_Phase3Pre(T_fn_8000AF10_arg0 *arg0) {
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK AbkPlayer_Draw(void *);
    M2C_UNK AbkPlayer_Update(void *);
    u32 AbkData_GetChunkCount(s32);
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    u64 val;
    u32 i;
    S80362BB0 *obj; SysDiamantePlayer *self = (SysDiamantePlayer *)arg0;

    if (arg0->f38 == 5) {
        GnkEnvPush();
        GnkEnvSelect(self->f34);
        obj = gHyCurrentEnv;
        HyEnv_PushMatrix(obj);
        HyEnv_PushAttr(obj);
        val = arg0->f74;
        HyEnv_CommitAttr(obj);
        obj->f120->f42 = val & 0xFFFF;
        for (i = 0; i < AbkData_GetChunkCount(self->f64); i++) {
            if (arg0->f68[i] != NULL) {
                AbkPlayer_Draw(arg0->f68[i]);
                AbkPlayer_Update(arg0->f68[i]);
            }
        }
        HyEnv_PopAttr(obj);
        HyEnv_PopMatrix(obj);
        GnkEnvPop();
    }
}

void SysDiamantePlayer_Kill(SysDiamantePlayer *arg0) {
u32 i;
DelObjC *obj;
DelObj4 *entry;
arg0->f18|=0x80000000;
if(arg0->f38==4 && arg0->f7C) {
while(!AbkData_IsResourceReady(arg0->f64,GnuChunk_GetNth(arg0->f54,1),0)) {
OSSleepTicks((s64)((*(u32 *)0x800000F8/4)/125000)*5/8);
}
}
obj=(DelObjC *)arg0->f4C;
if(obj) { SWV_VDELETE(obj); arg0->f4C=0; }
if(arg0->f68) {
i=0;
while(i<AbkData_GetChunkCount(arg0->f64)) {
entry=(DelObj4 *)arg0->f68[i];
if(entry) {
SWV_VDELETE(entry);
arg0->f68[i]=0;
}
i++;
}
GnkMainHeapFree(arg0->f68,0);
arg0->f68=0;
}
entry=(DelObj4 *)arg0->f64;
if(entry) { SWV_VDELETE(entry); arg0->f64=0; }
if(arg0->f54) {
GnkBufferHeapFree(arg0->f54);
arg0->f54=0;
}
if(arg0->f58) {
IzHeap_Free(arg0->f60,arg0->f58,0);
arg0->f58=0;
}
if(arg0->f5C) {
GnkBufferHeapFree(arg0->f5C);
arg0->f5C=0;
}
}

void fn_8000B1DC(T_fn_8000B1DC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32) arg0->f38 == 5U) {
        arg0->f6C = 1;
        arg0->f3C = arg1;
        arg0->f44 = arg2;
        arg0->f70 = arg3;
        arg0->f74 = arg4;
        arg0->f4 = (s32) ((arg0->f4 | 0x80000000) & 0xDFFFFFFF);
    }
}

s32 SysDiamantePlayer_CreatePlayer(T_fn_8000B214_arg0 *arg0, u32 arg1) {
#ifdef TARGET_PC
    void SysDiamantePlayer_DeletePlayer(T_fn_8000B214_arg0 *, s32);
#else
    M2C_UNK SysDiamantePlayer_DeletePlayer(T_fn_8000B214_arg0 *, u32);
#endif
#ifdef TARGET_PC
    s32 AbkPlayer_ctor(s32, f32);
#else
    s32 AbkPlayer_ctor(f32);
#endif
    M2C_UNK AbkPlayer_Start(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 AbkNew(M2C_UNK);
    u32 AbkData_GetChunkCount(s32);
    s32 temp_r3;

    if (arg1 < AbkData_GetChunkCount(arg0->f64)) {
        SysDiamantePlayer_DeletePlayer(arg0, arg1);
        temp_r3 = AbkNew(0xD0);
        if (temp_r3 != 0) {
#ifdef TARGET_PC
            temp_r3 = AbkPlayer_ctor(temp_r3, 1.0f);
#else
            temp_r3 = AbkPlayer_ctor(1.0f);
#endif
        }
        arg0->f68_h[arg1] = temp_r3;
        AbkPlayer_Start(arg0->f68_h[arg1], arg0->f64, arg1, 0, 0, 0);
        return arg0->f68_h[arg1];
    }
    return 0;
}

#pragma opt_lifetimes off /* from here to the end of the file; needed for the target's code (pmin-verified) */
void SysDiamantePlayer_DeletePlayer(T_fn_8000B214_arg0 *arg0, s32 arg1) {
    DelObj4 *obj;
    s32 off;

    if (arg1 < 0) {
        u32 i;
        s32 zero;
        i = 0;
        off = 0;
        zero = 0;
        while (i < AbkData_GetChunkCount(arg0->f64)) {
            SWV_VDELETE(*(DelObj4 **)(arg0->f68 + off));
            i++;
            *(s32 *)(arg0->f68 + off) = zero;
            off += 4;
        }
    } else if ((u32)arg1 < AbkData_GetChunkCount(arg0->f64)) {
        off = arg1 * 4;
        obj = *(DelObj4 **)(arg0->f68 + off);
        if (obj != NULL) {
            SWV_VDELETE(obj);
            *(s32 *)(arg0->f68 + off) = 0;
        }
    }
}

s32 SysDiamantePlayer_NewPlayer(T_fn_8000B3AC_arg0 *arg0, u32 arg1) {
#ifdef TARGET_PC
    s32 AbkPlayer_ctor(s32, f32);
#else
    s32 AbkPlayer_ctor(f32);
#endif
    M2C_UNK AbkPlayer_Start(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 AbkNew(M2C_UNK);
    u32 AbkData_GetChunkCount(s32);
    s32 temp_r3;
    s32 var_r31;

    if (arg1 < AbkData_GetChunkCount(arg0->f64)) {
        temp_r3 = AbkNew(0xD0);
        var_r31 = temp_r3;
        if (temp_r3 != 0) {
#ifdef TARGET_PC
            var_r31 = AbkPlayer_ctor(temp_r3, 1.0f);
#else
            var_r31 = AbkPlayer_ctor(1.0f);
#endif
        }
        AbkPlayer_Start(var_r31, arg0->f64, arg1, 0, 0, 0);
        return var_r31;
    }
    return 0;
}

void fn_8000B440(T_fn_8000B440_arg0 *arg0, s32 arg1) {
    arg0->f78 = arg1;
}

s32 gSysReservedMap[18] = {0};

extern const u64 lbl_803B3368[39] = { 0x1000ULL, 0x0ULL, 0x2000ULL, 0x2800ULL, 0x402800ULL, 0x402C00ULL, 0x402400ULL, 0xC02400ULL, 0x402400ULL, 0xC02400ULL, 0x802400ULL, 0x802000ULL, 0x2000ULL, 0x0ULL, 0x1ULL, 0x0ULL, 0x8ULL, 0x0ULL, 0x2ULL, 0x0ULL, 0x100000ULL, 0x0ULL, 0x80ULL, 0x0ULL, 0x100ULL, 0x0ULL, 0x1ULL, 0x0ULL, 0x8ULL, 0x0ULL, 0x2ULL, 0x0ULL, 0x100000ULL, 0x0ULL, 0x80ULL, 0x0ULL, 0x100ULL, 0x0ULL, 0x200000ULL };

/* .sbss */
void *gSysControl = NULL; /* the object SysControl_Create creates */

} /* extern "C" */
