/* Functions from 0x800171F8 to 0x80017464, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;

extern s32 lbl_8056EC78;
extern s32 lbl_8056FD40;
extern s32 lbl_8056FD44;
extern s32 lbl_8056FD48;

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

void fn_8000F4B0(s32 arg0);

s32 fn_8000F540(void *arg0, void *arg1);

s32 GnkEnvInit(void);
void GnkEnvRelease(void);

typedef struct Str803B74D0 {
    /* 0x000 */ char s0[0x30]; /* "[Gnk]Buffer for Hyuga Sys : 0x%08x(size:0x%08x)" */
    /* 0x030 */ char s30[0x2A]; /* "[Gnk]Buffer for Hyuga Tex : (size:0x%08x)" */
    /* 0x05A */ char s5A[0x2A]; /* "[Gnk]User Free Area : 0x%08x(size:0x%08x)" */
    /* 0x084 */ char s84[0x21]; /* "[Gnk]Miyako library initialized." */
    /* 0x0A5 */ char sA5[0x25]; /* "[Gnk][Err]Miyako library init error." */
    /* 0x0CA */ char sCA[0x1E]; /* "[Gnk]Miyako library released." */
} Str803B74D0;
s32 GnkMiyakoInit(s32 arg0) {
    extern Unk8000F39C lbl_8043B210;
    extern Str803B74D0 lbl_803B74D0;
    
    u64 IzGetTime(void);
    void IzFRandSetSeed(u64);
    void IzRandSetSeed(u32);
    void IzIRandSetSeed(u64);
    s32 HySystem_Init(void *, s32);
    void HyPerfMeter_SetScale(f32);
    void HyDbgPrint_SetScale(f32, f32);

    u8 buf[0x40];
    Unk8000F39C *p = &lbl_8043B210;
    fn_8000F4B0(fn_8000F540(buf, p));
    if (HySystem_Init(buf, p->unk58)) {
        IzFRandSetSeed(IzGetTime());
        IzRandSetSeed((u32)IzGetTime());
        IzIRandSetSeed(IzGetTime());
        if (arg0) {
            IzMemSetDebugFlags(3);
            IzMemSetFillPattern(0xEA, 0);
        } else { IzMemSetDebugFlags(0); }
        GnkPrintf(lbl_803B74D0.s0, p->unk58, p->unk5C);
        GnkPrintf(lbl_803B74D0.s30, p->unk34);
        GnkEnvInit();
        HyPerfMeter_Create(0);
        HyPerfMeter_SetPosition(0x11, 0x30);
        HyPerfMeter_SetScale(0.8f);
        HyPerfMeter_SetBarHeight(4);
        HyDbgPrint_SetScale(p->unk4 / 6.4e+02f, p->unk6 / 4.8e+02f);
        GnkPrintf(lbl_803B74D0.s5A, p->unk50, p->unk54);
        GnkPrintf(lbl_803B74D0.s84);
        return 1;
    }
    GnkErrorf(lbl_803B74D0.sA5);
    return 0;
}

extern Unk8000F39C lbl_8043B210;

void GnkMiyakoRelease(void) {
    M2C_UNK GnkPrintf(const void *, ...);
    void GnkEnvRelease();
    M2C_UNK HyPerfMeter_Destroy();
    M2C_UNK HySystem_Exit();
    extern Str803B74D0 lbl_803B74D0;
    HyPerfMeter_Destroy();
    GnkEnvRelease();
    HySystem_Exit();
    GnkPrintf(lbl_803B74D0.sCA);
}

s32 fn_800173AC(void *arg0) {
    return 1;
}

void fn_800173B4(void) {

}

void fn_800173B8(void) {
    lbl_8056FD40 = 0;
    lbl_8056EC78 = 1;
    lbl_8056FD44 = 0;
    lbl_8056FD48 = 0;
}

void fn_800173D4(void) {
    extern s32 lbl_8056FD40;
    extern s32 lbl_8056FD44;

    if (lbl_8056FD44 == 0) {
        lbl_8056FD40 = 1;
    }
}

void fn_800173EC(void) {
    if (lbl_8056FD48 != 0) {
        lbl_8056FD48 -= 1;
    }
    if (lbl_8056FD48 == 0) {
        lbl_8056EC78 = 1;
        lbl_8056FD44 = 0;
    }
}

void fn_8001741C(void) {
    lbl_8056EC78 = 0;
    lbl_8056FD48 += 1;
}

s32 fn_80017434(void) {
    extern s32 lbl_8056EC78;
    return lbl_8056EC78;
}

void fn_8001743C(void) {
    lbl_8056FD48 += 1;
    lbl_8056EC78 = 0;
    lbl_8056FD44 = 1;
}

s32 fn_8001745C(void) {
    extern s32 lbl_8056FD44;
    return lbl_8056FD44;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD40 = 0;
s32 lbl_8056FD44 = 0;
s32 lbl_8056FD48 = 0;

s32 lbl_8056EC78 = 1;

__declspec(section ".rodata") Str803B74D0 lbl_803B74D0 = {
    "[Gnk]Buffer for Hyuga Sys : 0x%08x(size:0x%08x)",
    "[Gnk]Buffer for Hyuga Tex : (size:0x%08x)",
    "[Gnk]User Free Area : 0x%08x(size:0x%08x)",
    "[Gnk]Miyako library initialized.",
    "[Gnk][Err]Miyako library init error.",
    "[Gnk]Miyako library released."
};
