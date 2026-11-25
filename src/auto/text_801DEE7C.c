/* Functions from 0x801DEE7C to 0x801DF408 (incl. its static initialiser AdvStick_SInit, was text_801DF368.c). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/MrsUnit.h"
/* AdvStick: vtable AdvStick_vtbl (auto/text_801DEE7C.c); ctor/dtor AdvStick_ctor, AdvStick_dtor; base MrsUnit */
typedef struct AdvStick {
    MrsUnit_MEMBERS
    u8 p91[0x3];
    s32 f94;    /* selected menu row */
    u8 f98[0x24]; /* text window (GnuTextBuf_ctor / GnuTextBuf_Print) */
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0xC];
    u32 fD8;    /* text colour */
} AdvStick;
/* .sdata2 names of the command table AdvStick_CommandTable */
const char lbl_80573E30[6] = "start";
const char lbl_80573E38[5] = "stop";
const char lbl_80573E40[5] = "lips";
#pragma explicit_zero_data on
const char lbl_80573E48[4] = "";
/* the window rectangle: named objects, read in this order */
const volatile f32 lbl_80573E4C = 120.0f;
const volatile f32 lbl_80573E50 = 150.0f;
const volatile f32 lbl_80573E54 = 400.0f;
const volatile f32 lbl_80573E58 = 140.0f;
typedef struct { u32 a, b, c; } Ptmf_801DF368;
typedef struct { u32 id; const char *name; Ptmf_801DF368 fn; } Ent_801DF368;
extern SWV_DATA_CONST Ent_801DF368 AdvStick_CommandTable[4];
extern u32 AdvStick_vtbl[0x10];
#pragma readonly_strings on
#pragma pool_strings on
typedef struct DrawQuad { u32 words[16]; } DrawQuad;
typedef struct DrawRotation { s32 x, y; f32 z; s32 w; } DrawRotation;
/* .rodata 0x803C57E0: the menu quad (the rotation menu's name table lbl_803C5820 follows it, defined after its user) */
const DrawQuad lbl_803C57E0 = {{
    0x42F00000, 0x43160000, 0, 0xFF602000, 0x42F00000, 0x43910000, 0, 0xFF602000,
    0x44020000, 0x43160000, 0, 0xFF602000, 0x44020000, 0x43910000, 0, 0xFF602000
}};
extern void *gHyCurrentEnv;


void *AdvStick_ctor(AdvStick *arg0, s32 arg1) {
    M2C_UNK MrsUnit_ctor(void *, s32, s32);
    M2C_UNK GnuTextBuf_ctor(void *, s32, s32);
    M2C_UNK GnuTextBuf_Resize(void *, s32, s32);
    M2C_UNK GnuTextBuf_Print(void *, void *, f32, f32, f32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    MrsUnit_ctor(arg0, arg1, 0x1008);
    arg0->f10 = AdvStick_vtbl;
    GnuTextBuf_ctor(arg0->f98, 1, 1);
    GnuTextBuf_Resize(arg0->f98, 0x28, 5);
    a = lbl_80573E4C;
    b = lbl_80573E50;
    c = lbl_80573E54;
    d = lbl_80573E58;
    arg0->fBC = a;
    arg0->fC0 = b;
    arg0->fC4 = c;
    arg0->fC8 = d;
    GnuTextBuf_Print(arg0->f98, "@fs25:@fs24:@fm0:@fa1:@dc0:@lm3:@la1:", c, b, a);
    MrsUnit_AddCommandTable(arg0, (void *)AdvStick_CommandTable);
    return arg0;
}

AdvStick *AdvStick_dtor(AdvStick *arg0, s32 arg1) {
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK MrsUnit_dtor(void *, M2C_UNK);
    M2C_UNK GnuTextBuf_dtor(void *, M2C_UNK);
    if (arg0 != 0) {
        GnuTextBuf_dtor(arg0->f98, -1);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvStick_Phase3Pre(AdvStick *arg0) {
    void GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    void GnuEnvChange_dtor(void *, s32);
    void GnuTextBuf_Draw(void *);
    void *HyEnv_GetMatrix(void *);
    void IzMtx_Identity(void *);
    void IzMtx_CopyTranslate(void *, void *, void *);
    void HyDrawColorStripProj(void *, s32, s32);
    DrawQuad v;
    u8 state[0x18];
    s32 a[4], b[4];
    void *m;
    if (arg0->f4 & 0x8000) {
        GnuEnvChange_ctor(state, 3, 0x50, 1, 1);
        IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
        m = HyEnv_GetMatrix(gHyCurrentEnv);
        a[2] = 0; a[0] = 0; a[1] = 0; a[3] = 0; *(f32 *)&a[2] = -1.0f;
        IzMtx_CopyTranslate(m,m,&a);
        v = lbl_803C57E0;
        HyDrawColorStripProj(&v,4,1);
        m = HyEnv_GetMatrix(gHyCurrentEnv);
        b[2] = 0; b[0] = 0; b[1] = 0; b[3] = 0; *(f32 *)&b[2] = 0.5f;
        IzMtx_CopyTranslate(m,m,&b);
        GnuTextBuf_Draw(arg0->f98);
        GnuEnvChange_dtor(state,-1);
    }
}

void AdvStick_CmdStart(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvStick_CmdStop(AdvStick *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK GnuTextBuf_Clear(void *);
    s32 sp8;

    GnuTextBuf_Clear(arg0->f98);
    arg0->f4 &= 0xFFFF7FFF;
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AdvStick_CmdLips(AdvStick *arg0) {
    extern void *lbl_803C5820[];
#ifdef TARGET_PC
    s32 MrsPad_IsTrigger(u64);
#else
    s32 MrsPad_IsTrigger(s32, s32);
#endif
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    s32 MrsGetUnit(s32);
    M2C_UNK GnuTextBuf_Clear(void *);
    M2C_UNK GnuTextBuf_Print(void *, void *, f32, f32, f32);
    DrawRotation tab;
    s32 state;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 *p;
    s32 i;
    s32 v;
    s32 t;
    s32 m;

    state = arg0->f58;
    if (state == -1) goto L_neg1; /* goto ladder: a switch compiles to a different compare sequence */
    if (state == 0) goto L_zero;
    if (state == 1) goto L_one;
    if (state == 10) goto L_ten;
    goto L_end;
L_neg1:
    arg0->f58 = -1;
    GnuTextBuf_Clear(arg0->f98);
    arg0->f4 &= 0xFFFF7FFF;
    sp10 = 1;
    MrsUnit_SetResult(arg0, &sp10);
    return;
L_zero:
    arg0->f94 = 0;
    arg0->f4 |= 0x8000;
    arg0->f58 = state + 1;
L_one:
    m = 0x01000000;
#ifdef TARGET_PC
    if (MrsPad_IsTrigger((u64)(u32)m) != 0) goto L_ten;
#else
    if (MrsPad_IsTrigger(0, m) != 0) goto L_ten;
#endif
    m = 0x10000000;
#ifdef TARGET_PC
    if (MrsPad_IsTrigger((u64)(u32)m) != 0) {
#else
    if (MrsPad_IsTrigger(0, m) != 0) {
#endif
        v = arg0->f94 - 1;
        arg0->f94 = v;
        if (v < 0) arg0->f94 = 0;
    }
    m = 0x20000000;
#ifdef TARGET_PC
    if (MrsPad_IsTrigger((u64)(u32)m) != 0) {
#else
    if (MrsPad_IsTrigger(0, m) != 0) {
#endif
        v = arg0->f94 + 1;
        arg0->f94 = v;
        if (v >= 3) arg0->f94 = 3;
    }
    t = MrsGetUnit(0x1002);
    spC = arg0->f94 + 1;
    MrsUnit_PostCommand1(t, 0x10021004, &spC);
    GnuTextBuf_Clear(arg0->f98);
    arg0->fD8 = 0xFFC0C0C0;
    ((void (*)(void *, void *))GnuTextBuf_Print)(arg0->f98, "\203X\203e\203B\203b\203N\203\212\203b\203v\203X\012");
    p = (s32 *)&tab;
    for (i = 0; i < 4; i++) {
        tab = *(DrawRotation *)lbl_803C5820;
        if (i == arg0->f94) arg0->fD8 = 0xFF206000;
        else arg0->fD8 = 0xFFC0C0C0;
        ((void (*)(void *, void *))GnuTextBuf_Print)(arg0->f98, (void *)*p);
        p++;
    }
    return;
L_ten:
    arg0->f58 = 10;
    GnuTextBuf_Clear(arg0->f98);
    arg0->f4 &= 0xFFFF7FFF;
    sp8 = arg0->f94 + 1;
    MrsUnit_SetResult(arg0, &sp8);
    return;
L_end:
    ;
}

/* .sdata2 names of the rotation menu lbl_803C5820 */
const char lbl_80573E68[8] = "\x91\xE5\x8E\xB8\x94s\n";
const char lbl_80573E70[8] =
    "\201@\216\270\224s\012";
const char lbl_80573E78[8] =
    "\201@\220\254\214\367\012";
const char lbl_80573E80[8] = "\x91\xE5\x90\xAC\x8C\xF7";
/* .rodata 0x803C5820 */
__declspec(section ".rodata") void *lbl_803C5820[4] = {
    (void *)lbl_80573E68, (void *)lbl_80573E70, (void *)lbl_80573E78, (void *)lbl_80573E80
};

/* the file's command table, vtable and PTMF constants with their static initialiser (was text_801DF368.c) */

extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") SWV_DATA_CONST Ent_801DF368 AdvStick_CommandTable[4] = {
    { 0x1, lbl_80573E30, { 0, 0, 0 } },
    { 0x2, lbl_80573E38, { 0, 0, 0 } },
    { 0x10081000, lbl_80573E40, { 0, 0, 0 } },
    { 0x0, lbl_80573E48, { 0, 0, 0 } },
};
__declspec(section ".data") u32 AdvStick_vtbl[0x10] = { 0x0, 0x0, (u32)AdvStick_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)AdvStick_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsUnit_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_801DF368 AdvStick_CmdStart_pmf = { 0x0, 0xFFFFFFFF, (u32)AdvStick_CmdStart };
static Ptmf_801DF368 AdvStick_CmdStop_pmf = { 0x0, 0xFFFFFFFF, (u32)AdvStick_CmdStop };
static Ptmf_801DF368 AdvStick_CmdLips_pmf = { 0x0, 0xFFFFFFFF, (u32)AdvStick_CmdLips };

extern const Ptmf_801DF368 lbl_803C9750;

void AdvStick_SInit(void) {
    Ent_801DF368 *table = (Ent_801DF368 *)AdvStick_CommandTable;
    table[0].fn = AdvStick_CmdStart_pmf;
    table[1].fn = AdvStick_CmdStop_pmf;
    table[2].fn = AdvStick_CmdLips_pmf;
    table[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3160)(void) = AdvStick_SInit;
