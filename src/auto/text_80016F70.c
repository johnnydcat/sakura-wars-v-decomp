/* Functions from 0x80016F70 to 0x800171F8, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/S80010514.h"
/* structs of this unit (struct conversion, hgen) */
/* S80016F70: first parameter of GnkReinitSystem */
#define S80016F70_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10;
typedef struct S80016F70 { S80016F70_MEMBERS } S80016F70;

s32 GnkGetMainHeap(void);

extern s32 gAbkWorkHeap;

void GnkBatchInit(s32 arg0, s32 arg1);

void GnkBatchRelease(void);

void fn_8000E97C(void);

void GnkLogInit(void);

M2C_UNK GnkPrintf(const void *arg0, ...);

u8 SysBportControl_vtbl[];

void GnkSetDebugMode(s32 arg0);

void GnkSetPerfMeter(s32 arg0);

s32 GnkApplySequenceParam(s32 arg0);

s32 GnkMemMapGetSize(u32 arg0);

s32 GnkMemMapGetAddr(u32 arg0);

s32 GnkFileInit(const void *arg0);
s32 fn_8001067C(void);

void GnkFileRelease(void);

s32 GnkMainHeapInit(s32 arg0);

void GnkMainHeapRelease(void);

s32 GnkEffectHeapCreate(s32 arg0);

void GnkEffectHeapDestroy(void);

s32 GnkReservedHeapCreate(s32 arg0);

void GnkReservedHeapDestroy(void);

s32 GnkBufferHeapCreate(s32 arg0);

void GnkBufferHeapDestroy(void);

s32 GnkTaskHeapCreate(s32 arg0);

void GnkTaskHeapDestroy(void);

s32 GnkPadInit(void);

void GnkPadRelease(void);

s32 GnkGetSystemParam(void);

s32 GnkMiyakoInit(s32 arg0);

extern T_lbl_8043B210 gGnkSequenceParam;
typedef struct Pad80016F70 { u8 pad00[0x2C]; f32 x2C; } Pad80016F70;
extern Pad80016F70 *gGnkPads[4];
static inline Pad80016F70 *GetPad80016F70(s32 i) {
    return gGnkPads[i];
}
s32 GnkReinitSystem(S80016F70 *arg0) {
    void GnkVSyncRelease(void);
    void GnkMiyakoRelease(void);
    s32 GnkApplySequenceParam(s32);
    s32 GnkMiyakoInit(s32);
    void GnkVSyncInit(void);
    s32 fn_8001067C(void);
    extern T_lbl_8043B210 gGnkSequenceParam;
    s32 i;

    GnkVSyncRelease();
    GnkMiyakoRelease();
    GnkApplySequenceParam(arg0->f4);
    GnkMiyakoInit(arg0->f10);
    GnkVSyncInit();
    fn_8001067C();
    for (i = 0; i < 4; i++) {
        Pad80016F70 *pad = GetPad80016F70(i);
        pad->x2C = (f32) gGnkSequenceParam.f0;
    }
    return 1;
}

s32 GnkInit(S80010514 *arg0) {
    s32 GnkGetSystemParam(void);
    s32 fn_800173AC(void *);
    void GnkSequenceLockInit(void);
    void GnkVSyncInit(void);
    s32 GnkMiyakoInit(s32);
    s32 IzSystemInit(s32);
#ifdef TARGET_PC
    M2C_UNK IzMemSetDefaultHeap(s32);
#else
    M2C_UNK IzMemSetDefaultHeap();
#endif
    s32 GnkFileInit();
    void IzThreadManager_Init(void);
    s32 IzThreadManager_Create(void *);
    extern u8 lbl_8043B958[];
    struct { void *p; u32 len; } sp8;
    s32 temp_r31;

    GnkGetSystemParam();
    if (GnkMainHeapInit(arg0->f8) != 0) {
        GnkSetDebugMode(arg0->f18);
        if (arg0->f18 == 0) {
            GnkSetPerfMeter(0);
        }
        if (fn_800173AC(arg0) != 0 && IzSystemInit(0) != 0) {
            GnkLogInit();
#ifdef TARGET_PC
            IzMemSetDefaultHeap(GnkGetMainHeap());
#else
            GnkGetMainHeap();
            IzMemSetDefaultHeap();
#endif
            if (GnkApplySequenceParam(arg0->f4) != 0
                && GnkTaskHeapCreate(arg0->fC) != 0
                && GnkEffectHeapCreate(arg0->f14) != 0
                && GnkBufferHeapCreate(0) != 0
                && GnkReservedHeapCreate(0) != 0 && (GnkMiyakoInit(arg0->f10) != 0) && GnkPadInit() != 0) {
                GnkSequenceLockInit();
                GnkVSyncInit();
                GnkFileInit(arg0);
                IzThreadManager_Init();
                sp8.p = lbl_8043B958;
                sp8.len = 0x80;
                IzThreadManager_Create(&sp8);
                temp_r31 = GnkMemMapGetSize(4);
                GnkBatchInit(GnkMemMapGetAddr(4), temp_r31);
                fn_8000E97C();
                return 1;
            }
        }
    }
    return 0;
}

s32 GnkRelease(void) {
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK fn_803819A8();
    M2C_UNK IzThreadManager_Destroy();
    M2C_UNK IzMemSetDefaultHeap(s32);
    M2C_UNK IzSystemExit();
    void GnkMiyakoRelease(void);
    void fn_800173B4(void);
    void GnkVSyncRelease(void);
    extern char lbl_803B74B8[];
    fn_803819A8();
    GnkBatchRelease();
    IzThreadManager_Destroy();
    GnkFileRelease();
    GnkVSyncRelease();
    GnkPadRelease();
    GnkMiyakoRelease();
    GnkTaskHeapDestroy();
    GnkReservedHeapDestroy();
    GnkTaskHeapDestroy();
    GnkBufferHeapDestroy();
    GnkEffectHeapDestroy();
    IzMemSetDefaultHeap(0);
    IzSystemExit();
    fn_800173B4();
    GnkPrintf(lbl_803B74B8);
    GnkMainHeapRelease();
    return 1;
}

void GnkMiyakoRelease(void);

s32 fn_800173AC(void *arg0);

void fn_800173B4(void);

void GnkSequenceLockInit(void);

void GnkVSyncInit(void);

void GnkVSyncRelease(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

Pad80016F70 *gGnkPads[4] = {0};
u8 lbl_8043B958[128] = {0};

__declspec(section ".rodata") char lbl_803B74B8[20] = "[Gnk]Main loop end.";
