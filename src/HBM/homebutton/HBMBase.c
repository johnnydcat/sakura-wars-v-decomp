/* homebutton::HomeButton (HBMBase.cpp of the HOME Button Menu library), 0x8031BAB0-0x80324050, with its .rodata,
 * .data and .bss (spHomeButtonObj, sMutex). Still C. */
#include "common.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S8031BC70: first parameter of __ct__Q210homebutton10HomeButtonFPC11HBMDataInfo */
#define S8031BC70_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x48]; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0x12]; \
    u8 f8E; \
    u8 f8F; \
    u8 f90; \
    u8 p91[0x6]; \
    u8 f97; \
    u8 p98[0x20]; \
    s32 fB8; \
    u8 pBC[0x17C]; \
    s32 f238; \
    u8 p23C[0x14]; \
    s32 f250; \
    u8 p254[0x200]; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    u8 f460; \
    u8 f461; \
    u8 f462; \
    u8 f463; \
    u8 p464[0x1B4]; \
    s32 f618;
typedef struct S8031BC70 { S8031BC70_MEMBERS } S8031BC70;
/* S8031BD80: first parameter of __dt__Q210homebutton10HomeButtonFv */
#define S8031BD80_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x8]; \
    s32 f10; \
    u8 p14[0x80]; \
    u8 f94; \
    u8 p95[0x1B]; \
    void *fB0; \
    void *fB4; \
    u8 pB8[0x154]; \
    s32 f20C; \
    u8 p210[0x28]; \
    void *f238; \
    u8 p23C[0x10]; \
    void *f24C; \
    void *f250; \
    void *f254; \
    u8 p258[0x64]; \
    void *f2BC;
typedef struct S8031BD80 { S8031BD80_MEMBERS } S8031BD80;
/* pointee structs (pointer analysis, s58) */
typedef struct S8031BD80_f4 S8031BD80_f4;
typedef struct T_fn_8031C140_ret T_fn_8031C140_ret;
typedef struct T_fn_8031C140_ret_f4 T_fn_8031C140_ret_f4;
#define S8031BD80_f4_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct S8031BD80_f4 { S8031BD80_f4_MEMBERS };
#define T_fn_8031C140_ret_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8031C140_ret_f4 *f4; \
    u8 p8[0x88]; \
    u8 f90;
struct T_fn_8031C140_ret { T_fn_8031C140_ret_MEMBERS };
#define T_fn_8031C140_ret_f4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x28]; \
    s32 f3C;
struct T_fn_8031C140_ret_f4 { T_fn_8031C140_ret_f4_MEMBERS };
M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[2] = {0}; /* homebutton::HomeButton::spHomeButtonObj (initialised: mwcc lays out .bss in first-use order, the constructor uses sMutex first; the game has spHomeButtonObj first) */
u8 sMutex__Q210homebutton10HomeButton[0x18];            /* homebutton::HomeButton::sMutex (OSMutex) */
/* HBMCommon.cpp */
void *HBMAllocMem__FUl(s32 size);
void HBMFreeMem__FPv(s32 mem);

extern u8 __vt__Q310homebutton3gui9Component[];
extern u8 __vt__Q310homebutton3gui13PaneComponent[];

#pragma cplusplus on
#include "cpp/Obj80422AD8.hpp"

struct HBMRelease2 {
    virtual void s0(s32); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(s32); virtual void s6(); virtual void s7();
};
struct HBMBase1F0 { u8 pad[0x1F0]; };
struct HBMRelease3 : HBMBase1F0 { virtual void s0(s32); virtual void s1(); };
#pragma cplusplus reset

typedef struct HBMSource8031 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x18];
    s32 unk2C;
    u8 pad30[0xC];
    void *unk3C;
} HBMSource8031;
typedef struct HBMAlarmStorage {
    u8 pad[0x468];
    u8 alarmsA[4][0x30];
    u8 alarmsB[4][0x30];
} HBMAlarmStorage;

void WPADSetSimpleSyncCallback(void);

#pragma push

void GXClearVtxDesc(void);

M2C_UNK GXSetNumTexGens(M2C_UNK arg0);

void GXSetCullMode(u32 arg0);

void GXSetDispCopyGamma(s32 arg0);

M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GXSetNumIndStages(M2C_UNK arg0);

void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

void GXSetNumTevStages(s32 arg0);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void GXSetAlphaUpdate(s32 arg0);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);

M2C_UNK GXSetCurrentMtx(M2C_UNK arg0);

M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);

void * __dt__Q210homebutton10ControllerFv(void *arg0, s32 arg1);

void clearCallback__Q210homebutton10ControllerFv(void *arg0);

void InitAxSound__10homebuttonFPCvPvUl(s32 arg0,s32 buffer,s32 size);

M2C_UNK ShutdownAxSound__10homebuttonFv();

#pragma push
#pragma opt_common_subs off
#pragma dont_inline on

void initgx__10homebuttonFv(void) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    void GXClearVtxDesc(void);
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetAlphaCompare(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void GXSetBlendMode(s32, s32, s32, s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK PSMTXIdentity(M2C_UNK *);
    M2C_UNK sp8[12];

    GXSetCullMode(0);
    PSMTXIdentity(sp8);
    GXLoadPosMtxImm(sp8, 0);
    GXSetCurrentMtx(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetBlendMode(1, 4, 5, 5);
    GXSetAlphaUpdate(0);
    GXSetZMode(0, 7, 0);
    GXSetDispCopyGamma(0);
    GXSetNumIndStages(0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
}

#pragma push
#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void *__ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(S8031BC70 *arg0, s32 arg1) {
    void __ct__Q36nw4hbm3lyt8DrawInfoFv(void *);
    M2C_UNK OSCreateAlarm(void *);
    void OSInitMutex(void *);
    s32 offset;
    s32 i;
    arg0->f4 = arg1;
    arg0->f8 = 0;
    arg0->f238 = 0;
    arg0->f250 = 0;
    __ct__Q36nw4hbm3lyt8DrawInfoFv((u8 *)arg0 + 0x258);
    arg0->f454 = 0;
    arg0->f458 = 30;
    arg0->f45C = 0;
    arg0->f461 = 0;
    arg0->f462 = 0;
    arg0->f463 = 0;
    arg0->f460 = 1;
    arg0->f618 = 1;
    arg0->f14 = 2;
    arg0->fB8 = -1;
    arg0->f18 = -1;
    arg0->f1C = 0;
    arg0->f0 = 0;
    arg0->f68 = 0;
    arg0->f8E = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f8F = 0;
    arg0->f90 = 0;
    arg0->f97 = 0;
    i = 0;
    offset = 0;
    do {
        OSCreateAlarm(&((HBMAlarmStorage *)arg0)->alarmsA[0][offset]);
        OSCreateAlarm(&((HBMAlarmStorage *)arg0)->alarmsB[0][offset]);
        i++;
        offset += 0x30;
    } while (i < 4);
    OSCreateAlarm((u8 *)arg0 + 0x5E8);
    OSInitMutex(sMutex__Q210homebutton10HomeButton);
    return arg0;
}

M2C_UNK __dt__Q210homebutton10HomeButtonFv(S8031BD80 *arg0, s32 arg1) {
    M2C_UNK OSCancelAlarm(void *);
    M2C_UNK __dt__Q36nw4hbm3lyt8DrawInfoFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
#pragma cplusplus on
        ((HBMRelease2 *) arg0->f24C)->s0(-1);
        HBMFreeMem__FPv((s32) arg0->f24C);
        ((HBMRelease2 *) arg0->f238)->s0(-1);
        HBMFreeMem__FPv((s32) arg0->f238);
        if (((S8031BD80_f4 *)arg0->f4)->f20 == 0) {
            s32 offset, i;
            for (i = 0, offset = 0; i < 4; i++, offset += 4) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x23C))->s0(-1);
                HBMFreeMem__FPv((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x23C));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < arg0->f10; offset += 4, i++) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2C0))->s0(-1);
                HBMFreeMem__FPv((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2C0));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 0xF; i++, offset += 4) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x418))->s0(-1);
                HBMFreeMem__FPv((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x418));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 0x4A; i++, offset += 4) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2F0))->s0(-1);
                HBMFreeMem__FPv((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2F0));
            }
        }
        HBMFreeMem__FPv((s32) arg0->f254);
        ((HBMRelease2 *) arg0->f250)->s5(-1);
        HBMFreeMem__FPv((s32) arg0->f250);
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 4; i++, offset += 4) {
                if (arg0->f94 != 0) {
                    clearCallback__Q210homebutton10ControllerFv(M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC));
                }
                __dt__Q210homebutton10ControllerFv(M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC), -1);
                HBMFreeMem__FPv((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC));
            }
        }
        {
            void *p = arg0->f2BC;
            ((HBMRelease3 *) p)->s0(-1);
            HBMFreeMem__FPv((s32) arg0->f2BC);
            arg0->f2BC = NULL;
        }
        ((void (*)(s32)) WPADSetSimpleSyncCallback)(arg0->f20C);
        HBMFreeMem__FPv((s32) arg0->fB0);
        HBMFreeMem__FPv((s32) arg0->fB4);
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 4; i++, offset += 0x30) {
                OSCancelAlarm((u8 *) arg0 + 0x468 + offset);
                OSCancelAlarm((u8 *) arg0 + 0x528 + offset);
            }
        }
        OSCancelAlarm((u8 *) arg0 + 0x5E8);
        __dt__Q36nw4hbm3lyt8DrawInfoFv((u8 *) arg0 + 0x258, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma pop

void *__dt__Q36nw4hbm3lyt19ArcResourceAccessorFv(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, s32);
    M2C_UNK __dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x24 != NULL) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((char *) arg0 + 0x24, 0);
        }
        __dt__Q36nw4hbm3lyt16ResourceAccessorFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void createInstance__Q210homebutton10HomeButtonFPC11HBMDataInfo(s32 arg0);

void createInstance__Q210homebutton10HomeButtonFPC11HBMDataInfo(s32 arg0) {
    void *__ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(S8031BC70 *, s32);
    void *p = HBMAllocMem__FUl(0x7A0);

    if (p != NULL) {
        if (p != NULL) {
            p = __ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(p, arg0);
        }
        *(void **) spHomeButtonObj__Q210homebutton10HomeButton = p;
    }
}

M2C_UNK deleteInstance__Q210homebutton10HomeButtonFv(void);

M2C_UNK deleteInstance__Q210homebutton10HomeButtonFv(void) {
    M2C_UNK __dt__Q210homebutton10HomeButtonFv(S8031BD80 *, s32);

    __dt__Q210homebutton10HomeButtonFv(*(void **) spHomeButtonObj__Q210homebutton10HomeButton, -1);
    HBMFreeMem__FPv(*(s32 *) spHomeButtonObj__Q210homebutton10HomeButton);
    *(s32 *) spHomeButtonObj__Q210homebutton10HomeButton = 0;
}

M2C_UNK getInstance__Q210homebutton10HomeButtonFv(void);

M2C_UNK getInstance__Q210homebutton10HomeButtonFv(void) {
    return (M2C_UNK) *(M2C_UNK **) spHomeButtonObj__Q210homebutton10HomeButton;
}




#pragma pop

/* structs of this unit (struct conversion, hgen) */
/* S_HBMNotify_8031C150: first parameter of HBMNotify */
#define S_HBMNotify_8031C150_MEMBERS \
    u8 p0[0x4]; \
    struct S803201F0_o *f4;
typedef struct S_HBMNotify_8031C150 { S_HBMNotify_8031C150_MEMBERS } S_HBMNotify_8031C150;
/* S_HBMSetVolumeAllPool_8031C150: first parameter of HBMSetVolumeAllPool */
#define S_HBMSetVolumeAllPool_8031C150_MEMBERS \
    u8 p0[0x84]; \
    s32 f84;
typedef struct S_HBMSetVolumeAllPool_8031C150 { S_HBMSetVolumeAllPool_8031C150_MEMBERS } S_HBMSetVolumeAllPool_8031C150;
/* S8031C150: first parameter of set_config__Q210homebutton10HomeButtonFv, set_text__Q210homebutton10HomeButtonFv */
#define S8031C150_MEMBERS \
    u8 p0[0x4]; \
    struct S8031C9B0_info *f4; \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x9C]; \
    void *fB0; \
    void *fB4;
typedef struct S8031C150 { S8031C150_MEMBERS } S8031C150;
/* S8031CBB0: first parameter of init__Q210homebutton10HomeButtonFv, init_volume__Q210homebutton10HomeButtonFv, init_sound__Q210homebutton10HomeButtonFv, init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData, updateTrigPane__Q210homebutton10HomeButtonFv, reset_btn__Q210homebutton10HomeButtonFv */
#define S8031CBB0_MEMBERS \
    s32 f0; \
    struct S803201F0_o *f4; \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x58]; \
    s32 f7C; \
    u8 p80[0x4]; \
    s32 f84; \
    u8 p88[0x8]; \
    u8 f90; \
    u8 p91[0x3]; \
    u8 f94; \
    u8 f95; \
    u8 f96; \
    u8 f97; \
    u8 f98; \
    u8 p99[0x1]; \
    u8 f9A; \
    u8 p9B[0x171]; \
    s32 f20C; \
    u8 p210[0x28]; \
    struct S8031CBB0_o *f238; \
    u8 p23C[0x14]; \
    struct S8031CBB0_o *f250; \
    u8 p254[0x38]; \
    f32 f28C; \
    f32 f290; \
    f32 f294; \
    f32 f298; \
    u8 p29C[0x10]; \
    void *f2AC; \
    u8 p2B0[0xC]; \
    u8 *f2BC; \
    u8 p2C0[0x188]; \
    struct S803201F0_obj *f448; \
    u8 p44C[0x8]; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    u8 f460; \
    u8 p461[0x1BB]; \
    s32 f61C; \
    s32 f620; \
    u16 f624; \
    u16 f626; \
    u16 f628; \
    u8 p62A[0x2]; \
    s32 f62C; \
    s32 f630; \
    u8 p634[0x148]; \
    f32 f77C; \
    f32 f780; \
    f32 f784; \
    f32 f788; \
    f32 f78C; \
    f32 f790; \
    s32 f794; \
    s32 f798;
typedef struct S8031CBB0 { S8031CBB0_MEMBERS } S8031CBB0;
/* S8031F2F0: first parameter of calc_battery__Q210homebutton10HomeButtonFi, update_controller__Q210homebutton10HomeButtonFi */
#define S8031F2F0_MEMBERS \
    s32 f0; \
    struct S803201F0_o *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x5C]; \
    s32 f7C; \
    u8 p80[0x4]; \
    s32 f84; \
    u8 p88[0x7]; \
    u8 f8F; \
    u8 p90[0x28]; \
    s32 fB8; \
    u8 pBC[0x17C]; \
    struct S8031CBB0_o *f238; \
    u8 p23C[0x1E8]; \
    u8 *f424; \
    u8 *f428; \
    u8 p42C[0x18]; \
    u8 *f444; \
    u8 *f448; \
    u8 p44C[0x1D0]; \
    s32 f61C;
typedef struct S8031F2F0 { S8031F2F0_MEMBERS } S8031F2F0;
/* S8031F500: first parameter of draw__Q210homebutton10HomeButtonFv */
#define S8031F500_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x230]; \
    void *f238; \
    u8 p23C[0x218]; \
    s32 f454; \
    s32 f458; \
    u8 p45C[0x4]; \
    u8 f460; \
    u8 f461; \
    u8 f462; \
    u8 f463;
typedef struct S8031F500 { S8031F500_MEMBERS } S8031F500;
/* S80320D60: first parameter of getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane */
#define S80320D60_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S80320D60 { S80320D60_MEMBERS } S80320D60;
/* S80323C00: first parameter of getSelectBtnNum__Q210homebutton10HomeButtonFv */
#define S80323C00_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xA0]; \
    s32 fB8;
typedef struct S80323C00 { S80323C00_MEMBERS } S80323C00;
/* S80323C20: first parameter of setAdjustFlag__Q210homebutton10HomeButtonFi */
#define S80323C20_MEMBERS \
    u8 p0[0x4]; \
    struct S803201F0_o *f4; \
    u8 p8[0x87]; \
    u8 f8F; \
    u8 p90[0x1A8]; \
    struct S80323C20_f238 *f238; \
    struct S80323C20_f23C *f23C; \
    struct S80323C20_f240 *f240; \
    struct S80323C20_f244 *f244; \
    struct S80323C20_f248 *f248;
typedef struct S80323C20 { S80323C20_MEMBERS } S80323C20;
/* S80323E10: first parameter of startBlackOut__Q210homebutton10HomeButtonFv */
#define S80323E10_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x75]; \
    u8 f91; \
    u8 f92; \
    u8 p93[0x2]; \
    u8 f95; \
    u8 f96; \
    u8 p97[0x1]; \
    u8 f98; \
    u8 f99; \
    u8 f9A; \
    u8 p9B[0x1D]; \
    s32 fB8; \
    u8 pBC[0x150]; \
    s32 f20C; \
    u8 p210[0x9C]; \
    void *f2AC; \
    u8 p2B0[0x1A8]; \
    s32 f458; \
    s32 f45C; \
    u8 p460[0x33C]; \
    f32 f79C;
typedef struct S80323E10 { S80323E10_MEMBERS } S80323E10;
/* S80324000: first parameter of update_sound__Q210homebutton10HomeButtonFv */
#define S80324000_MEMBERS \
    u8 p0[0x2AC]; \
    s32 f2AC;
typedef struct S80324000 { S80324000_MEMBERS } S80324000;
/* Obj80423B88: vtable __vt__Q210homebutton22HomeButtonEventHandler (HBMBase) */
#define Obj80423B88_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    s32 f8;
typedef struct Obj80423B88 { Obj80423B88_MEMBERS } Obj80423B88;
/* S8031C9B0_info: pointer type inferred from use (tinf): set_config__Q210homebutton10HomeButtonFv:info */
#define S8031C9B0_info_MEMBERS \
    u8 p0[0x8]; \
    u16 *f8; \
    u8 *fC; \
    u8 p10[0x18]; \
    s32 f28;
typedef struct S8031C9B0_info { S8031C9B0_info_MEMBERS } S8031C9B0_info;
/* S8031CBB0_o: pointer type inferred from use (tinf): init__Q210homebutton10HomeButtonFv:o, updateTrigPane__Q210homebutton10HomeButtonFv:pane */
#define S8031CBB0_o_MEMBERS \
    u8 p0[0x10]; \
    struct S8031CBB0_o *f10; \
    u8 p14[0xBB]; \
    u8 fCF;
typedef struct S8031CBB0_o { S8031CBB0_o_MEMBERS } S8031CBB0_o;
/* S8031D050_cursor: pointer type inferred from use (tinf): init_volume__Q210homebutton10HomeButtonFv:cursor */
#define S8031D050_cursor_MEMBERS \
    u8 p0[0x2AC]; \
    struct Obj80422920 *f2AC;
typedef struct S8031D050_cursor { S8031D050_cursor_MEMBERS } S8031D050_cursor;
/* S8031D050_p: pointer type inferred from use (tinf): init_volume__Q210homebutton10HomeButtonFv:p */
#define S8031D050_p_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S8031D050_p { S8031D050_p_MEMBERS } S8031D050_p;
/* S8031D380_p: pointer type inferred from use (tinf): init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData:p */
#define S8031D380_p_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xB7]; \
    u8 fCF;
typedef struct S8031D380_p { S8031D380_p_MEMBERS } S8031D380_p;
/* S8031F2F0_p: pointer type inferred from use (tinf): calc_battery__Q210homebutton10HomeButtonFi:p */
#define S8031F2F0_p_MEMBERS \
    u8 p0[0xCF]; \
    u8 fCF;
typedef struct S8031F2F0_p { S8031F2F0_p_MEMBERS } S8031F2F0_p;
/* S803201F0_o: first parameter of pointer type inferred from use (tinf): update_controller__Q210homebutton10HomeButtonFi:o, pointer type inferred from use (tinf): setAdjustFlag__Q210homebutton10HomeButtonFi:config */
#define S803201F0_o_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x10]; \
    f32 f34; \
    f32 f38;
typedef struct S803201F0_o { S803201F0_o_MEMBERS } S803201F0_o;
/* S803201F0_obj: pointer type inferred from use (tinf): update_controller__Q210homebutton10HomeButtonFi:obj, reset_btn__Q210homebutton10HomeButtonFv:obj */
#define S803201F0_obj_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S803201F0_obj { S803201F0_obj_MEMBERS } S803201F0_obj;
/* S80323C20_f238: pointer type inferred from use (tinf): pointee of S80323C20.f238 */
#define S80323C20_f238_MEMBERS \
    u8 p0[0x10]; \
    struct S80323C20_p *f10;
typedef struct S80323C20_f238 { S80323C20_f238_MEMBERS } S80323C20_f238;
/* S80323C20_f23C: pointer type inferred from use (tinf): pointee of S80323C20.f23C */
#define S80323C20_f23C_MEMBERS \
    u8 p0[0x10]; \
    struct S80323C20_p *f10;
typedef struct S80323C20_f23C { S80323C20_f23C_MEMBERS } S80323C20_f23C;
/* S80323C20_f240: pointer type inferred from use (tinf): pointee of S80323C20.f240 */
#define S80323C20_f240_MEMBERS \
    u8 p0[0x10]; \
    struct S80323C20_p *f10;
typedef struct S80323C20_f240 { S80323C20_f240_MEMBERS } S80323C20_f240;
/* S80323C20_f244: pointer type inferred from use (tinf): pointee of S80323C20.f244 */
#define S80323C20_f244_MEMBERS \
    u8 p0[0x10]; \
    struct S80323C20_p *f10;
typedef struct S80323C20_f244 { S80323C20_f244_MEMBERS } S80323C20_f244;
/* S80323C20_f248: pointer type inferred from use (tinf): pointee of S80323C20.f248 */
#define S80323C20_f248_MEMBERS \
    u8 p0[0x10]; \
    struct S80323C20_p *f10;
typedef struct S80323C20_f248 { S80323C20_f248_MEMBERS } S80323C20_f248;
/* S80323C20_p: pointer type inferred from use (tinf): setAdjustFlag__Q210homebutton10HomeButtonFi:p */
#define S80323C20_p_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    f32 f48;
typedef struct S80323C20_p { S80323C20_p_MEMBERS } S80323C20_p;
/* S_HBMConstructNode: pointer type inferred from use (tinf): HBMConstructNode:node */
#define S_HBMConstructNode_MEMBERS \
    u8 *f0; \
    u8 p4[0x14]; \
    u8 f18; \
    u8 p19[0x3]; \
    s32 f1C; \
    s32 f20; \
    u8 f24; \
    u8 p25[0x3]; \
    s32 f28; \
    s32 f2C;
typedef struct S_HBMConstructNode { S_HBMConstructNode_MEMBERS } S_HBMConstructNode;
/* pointee structs (pointer analysis, s58) */
typedef struct S8031F500_f4 S8031F500_f4;
typedef struct T_fn_8031F500_p T_fn_8031F500_p;
typedef struct T_fn_80323D50_arg3 T_fn_80323D50_arg3;
#define S8031F500_f4_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct S8031F500_f4 { S8031F500_f4_MEMBERS };
#define T_fn_8031F500_p_MEMBERS \
    u8 p0[0x23C]; \
    void *f23C;
struct T_fn_8031F500_p { T_fn_8031F500_p_MEMBERS };
#define T_fn_80323D50_arg3_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80323D50_arg3 { T_fn_80323D50_arg3_MEMBERS };
/* HBMBase.cpp of the HOME Button Menu library (a newer revision than zeldaret/tp's CC0 HBMBase.cpp). Built with
   -ipa file like tp's HBM files (configure.py): the functions rewritten from tp's source (create, calc, startLeftEvent,
   startPointEvent, update, startTrigEvent, against the game's HomeButton layout in the hbm21 block below) only match
   with it. Under -ipa file unreferenced statics are dropped, so the .data block is force_active; the animation
   tables are typed (AnmControllerTable) so their element addresses are not CSE'd like a cast int array's. The
   classes whose constructors create calls (or whose vtables its inlined constructors store) are declared in their
   real namespaces (homebutton, homebutton::gui, nw4hbm::lyt) and brought into hbm21 by using-declarations, so the
   calls carry the real mangled names. */
/* This file's .rodata from 0x803D80A8, as the game has it (the pane and animation tables), then the functions' literal
   constants, which mwcc adds after them in order of use. */
const f32 lbl_803D80A8[2] = { 3.57331108e-43f, 0.0f }; /* the game's bytes: 0x000000FF, 0 */
typedef struct AnmControllerTable { int pane; int anm; } AnmControllerTable;
const AnmControllerTable scAnmTable__10homebutton[12] = { { 0, 0 }, { 0, 2 }, { 4, 1 }, { 1, 0 }, { 1, 2 }, { 5, 1 }, { 2, 0 }, { 2, 2 }, { 6, 1 }, { 3, 0 }, { 3, 2 }, { 7, 1 } };
const AnmControllerTable scGroupAnmTable__10homebutton[74] = { { 0, 0 }, { 1, 1 }, { 2, 0 }, { 3, 1 }, { 4, 2 }, { 4, 19 }, { 5, 3 }, { 5, 20 }, { 6, 4 }, { 6, 7 }, { 7, 4 }, { 7, 7 }, { 8, 4 }, { 8, 7 }, { 9, 4 }, { 9, 7 }, { 10, 4 }, { 10, 7 }, { 11, 5 }, { 12, 5 }, { 13, 6 }, { 13, 8 }, { 14, 14 }, { 14, 6 }, { 14, 8 }, { 15, 5 }, { 16, 6 }, { 16, 14 }, { 17, 11 }, { 17, 12 }, { 18, 11 }, { 18, 12 }, { 19, 13 }, { 20, 13 }, { 21, 9 }, { 21, 10 }, { 22, 9 }, { 22, 10 }, { 23, 9 }, { 23, 10 }, { 24, 9 }, { 24, 10 }, { 25, 9 }, { 25, 10 }, { 26, 9 }, { 26, 10 }, { 27, 9 }, { 27, 10 }, { 28, 9 }, { 28, 10 }, { 29, 9 }, { 29, 10 }, { 30, 9 }, { 30, 10 }, { 31, 15 }, { 31, 16 }, { 31, 17 }, { 31, 18 }, { 31, 21 }, { 32, 15 }, { 32, 16 }, { 32, 17 }, { 32, 18 }, { 32, 21 }, { 33, 15 }, { 33, 16 }, { 33, 17 }, { 33, 18 }, { 33, 21 }, { 34, 15 }, { 34, 16 }, { 34, 17 }, { 34, 18 }, { 34, 21 } };
const s32 lbl_803D8360[9] = { 0x00000E10, 0x00000DF2, 0x00000005, 0x00000064, 0x00000002, 0x40400000, 0x41100000, 0x0000001E, 0x000000B4 };
/* This file's .data from 0x80422F60 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */
#pragma force_active on
static u8 lbl_80422F60[13] = "P1_Def.brlyt";
static char lbl_80422F70[13] = "P2_Def.brlyt";
static char lbl_80422F80[13] = "P3_Def.brlyt";
static char lbl_80422F90[13] = "P4_Def.brlyt";
static u32 lbl_80422FA0[4] = { (u32)&lbl_80422F60, (u32)&lbl_80422F70, (u32)&lbl_80422F80, (u32)&lbl_80422F90 };
static char lbl_80422FB0[8] = "N_Trans";
void *scCursorPaneName__Q210homebutton10HomeButton = (void *)&lbl_80422FB0;
static char lbl_80422FBC[6] = "N_Rot";
static u32 lbl_80422FC4[1] = { (u32)&lbl_80422FBC };
static char lbl_80422FC8[7] = "N_SRot";
static u32 lbl_80422FD0[1] = { (u32)&lbl_80422FC8 };
static char lbl_80422FD4[10] = "B_btnL_00";
static char lbl_80422FE0[10] = "B_btnL_01";
static char lbl_80422FEC[10] = "B_btnL_10";
static s32 scBtnName__Q210homebutton10HomeButton[4] = { (s32)&lbl_80422FD4, (s32)&lbl_80422FE0, (s32)&lbl_80422FEC, 0x0 };
static char lbl_80423008[10] = "T_btnL_00";
static char lbl_80423014[10] = "T_btnL_01";
static char lbl_80423020[10] = "T_btnL_10";
static u32 lbl_80423030[4] = { (u32)&lbl_80423008, (u32)&lbl_80423014, (u32)&lbl_80423020, 0x0 };
static char lbl_80423040[14] = "btnL_00_inOut";
static char lbl_80423050[14] = "btnL_01_inOut";
static char lbl_80423060[14] = "btnL_10_inOut";
static char lbl_80423070[14] = "btnL_11_inOut";
static char lbl_80423080[12] = "btnL_00_psh";
static char lbl_8042308C[12] = "btnL_01_psh";
static char lbl_80423098[12] = "btnL_10_psh";
static char lbl_804230A4[12] = "btnL_11_psh";
static u32 lbl_804230B0[8] = { (u32)&lbl_80423040, (u32)&lbl_80423050, (u32)&lbl_80423060, (u32)&lbl_80423070, (u32)&lbl_80423080, (u32)&lbl_8042308C, (u32)&lbl_80423098, (u32)&lbl_804230A4 };
static char lbl_804230D0[17] = "_cntBtn_in.brlan";
static char lbl_804230E4[18] = "_cntBtn_psh.brlan";
static char lbl_804230F8[18] = "_cntBtn_out.brlan";
static u32 lbl_8042310C[3] = { (u32)&lbl_804230D0, (u32)&lbl_804230E4, (u32)&lbl_804230F8 };
static char lbl_80423118[17] = "_ltrIcn_on.brlan";
static char lbl_8042312C[20] = "_optn_bar_psh.brlan";
static char lbl_80423140[21] = "_close_bar_psh.brlan";
static char lbl_80423158[21] = "_hmMenu_bar_in.brlan";
static char lbl_80423170[22] = "_hmMenu_bar_psh.brlan";
static char lbl_80423188[19] = "_link_msg_in.brlan";
static char lbl_8042319C[20] = "_link_msg_out.brlan";
static char lbl_804231B0[18] = "_cmn_msg_in.brlan";
static char lbl_804231C4[19] = "_cmn_msg_out.brlan";
static char lbl_804231D8[16] = "_cntrl_up.brlan";
static char lbl_804231E8[22] = "_cntrl_wndw_opn.brlan";
static char lbl_80423200[17] = "_cntrl_dwn.brlan";
static char lbl_80423214[22] = "_hmMenu_bar_out.brlan";
static char lbl_8042322C[20] = "_cmn_msg_rtrn.brlan";
static char lbl_80423240[16] = "_12btn_on.brlan";
static u32 lbl_80423250[15] = { (u32)&lbl_80423118, (u32)&lbl_8042312C, (u32)&lbl_80423140, (u32)&lbl_80423158, (u32)&lbl_80423170, (u32)&lbl_80423188, (u32)&lbl_8042319C, (u32)&lbl_804231B0, (u32)&lbl_804231C4, (u32)&lbl_804231D8, (u32)&lbl_804231E8, (u32)&lbl_80423200, (u32)&lbl_80423214, (u32)&lbl_8042322C, (u32)&lbl_80423240 };
static char lbl_8042328C[10] = "ltrIcn_on";
static char lbl_80423298[13] = "optn_bar_psh";
static char lbl_804232A8[14] = "close_bar_psh";
static char lbl_804232B8[14] = "hmMenu_bar_in";
static char lbl_804232C8[15] = "hmMenu_bar_psh";
static char lbl_804232D8[12] = "link_msg_in";
static char lbl_804232E4[13] = "link_msg_out";
static char lbl_804232F4[11] = "cmn_msg_in";
static char lbl_80423300[12] = "cmn_msg_out";
static char lbl_8042330C[9] = "cntrl_up";
static char lbl_80423318[15] = "cntrl_wndw_opn";
static char lbl_80423328[10] = "cntrl_dwn";
static char lbl_80423334[15] = "hmMenu_bar_out";
static char lbl_80423344[13] = "cmn_msg_rtrn";
static char lbl_80423354[9] = "12btn_on";
static u32 lbl_80423360[15] = { (u32)&lbl_8042328C, (u32)&lbl_80423298, (u32)&lbl_804232A8, (u32)&lbl_804232B8, (u32)&lbl_804232C8, (u32)&lbl_804232D8, (u32)&lbl_804232E4, (u32)&lbl_804232F4, (u32)&lbl_80423300, (u32)&lbl_8042330C, (u32)&lbl_80423318, (u32)&lbl_80423328, (u32)&lbl_80423334, (u32)&lbl_80423344, (u32)&lbl_80423354 };
static char lbl_8042339C[19] = "_hmMenu_strt.brlan";
static char lbl_804233B0[19] = "_hmMenu_fnsh.brlan";
static char lbl_804233C4[19] = "_optn_bar_in.brlan";
static char lbl_804233D8[20] = "_optn_bar_out.brlan";
static char lbl_804233EC[19] = "_optn_btn_in.brlan";
static char lbl_80423400[20] = "_optn_btn_psh.brlan";
static char lbl_80423414[22] = "_vb_btn_wht_psh.brlan";
static char lbl_8042342C[20] = "_optn_btn_out.brlan";
static char lbl_80423440[22] = "_vb_btn_ylw_psh.brlan";
static char lbl_80423458[17] = "_sound_gry.brlan";
static char lbl_8042346C[17] = "_sound_ylw.brlan";
static char lbl_80423480[22] = "_cmn_msg_btn_in.brlan";
static char lbl_80423498[23] = "_cmn_msg_btn_out.brlan";
static char lbl_804234B0[23] = "_cmn_msg_btn_psh.brlan";
static char lbl_804234C8[22] = "_vb_btn_ylw_ylw.brlan";
static char lbl_804234E0[17] = "_btry_wink.brlan";
static char lbl_804234F8[16] = "_btry_gry.brlan";
static char lbl_80423508[16] = "_btry_wht.brlan";
static char lbl_80423518[21] = "_btry_wink_gry.brlan";
static char lbl_80423530[20] = "_close_bar_in.brlan";
static char lbl_80423544[21] = "_close_bar_out.brlan";
static char lbl_80423560[16] = "_btry_red.brlan";
static u32 lbl_80423570[22] = { (u32)&lbl_8042339C, (u32)&lbl_804233B0, (u32)&lbl_804233C4, (u32)&lbl_804233D8, (u32)&lbl_804233EC, (u32)&lbl_80423400, (u32)&lbl_80423414, (u32)&lbl_8042342C, (u32)&lbl_80423440, (u32)&lbl_80423458, (u32)&lbl_8042346C, (u32)&lbl_80423480, (u32)&lbl_80423498, (u32)&lbl_804234B0, (u32)&lbl_804234C8, (u32)&lbl_804234E0, (u32)&lbl_804234F8, (u32)&lbl_80423508, (u32)&lbl_80423518, (u32)&lbl_80423530, (u32)&lbl_80423544, (u32)&lbl_80423560 };
static char lbl_804235C8[12] = "hmMenu_strt";
static char lbl_804235D4[12] = "hmMenu_fnsh";
static char lbl_804235E0[15] = "hmMenuBck_strt";
static char lbl_804235F0[15] = "hmMenuBck_fnsh";
static char lbl_80423600[12] = "optn_bar_in";
static char lbl_8042360C[13] = "optn_bar_out";
static char lbl_8042361C[17] = "optnBtn_00_inOut";
static char lbl_80423630[17] = "optnBtn_01_inOut";
static char lbl_80423644[17] = "optnBtn_10_inOut";
static char lbl_80423658[17] = "optnBtn_11_inOut";
static char lbl_8042366C[17] = "optnBtn_20_inOut";
static char lbl_80423680[15] = "optnBtn_00_psh";
static char lbl_80423690[15] = "optnBtn_01_psh";
static char lbl_804236A0[15] = "optnBtn_10_psh";
static char lbl_804236B0[15] = "optnBtn_11_psh";
static char lbl_804236C0[15] = "optnBtn_20_psh";
static char lbl_804236D0[17] = "optnBtn_10_cntrl";
static char lbl_804236E8[16] = "msgBtn_00_inOut";
static char lbl_804236F8[16] = "msgBtn_01_inOut";
static char lbl_80423708[14] = "msgBtn_00_psh";
static char lbl_80423718[14] = "msgBtn_01_psh";
static char lbl_80423728[7] = "vol_00";
static char lbl_80423730[7] = "vol_01";
static char lbl_80423738[7] = "vol_02";
static char lbl_80423740[7] = "vol_03";
static char lbl_80423748[7] = "vol_04";
static char lbl_80423750[7] = "vol_05";
static char lbl_80423758[7] = "vol_06";
static char lbl_80423760[7] = "vol_07";
static char lbl_80423768[7] = "vol_08";
static char lbl_80423770[7] = "vol_09";
static char lbl_80423778[8] = "plyr_00";
static char lbl_80423780[8] = "plyr_01";
static char lbl_80423788[8] = "plyr_02";
static char lbl_80423790[8] = "plyr_03";
static u32 lbl_80423798[35] = { (u32)&lbl_804235C8, (u32)&lbl_804235D4, (u32)&lbl_804235E0, (u32)&lbl_804235F0, (u32)&lbl_80423600, (u32)&lbl_8042360C, (u32)&lbl_8042361C, (u32)&lbl_80423630, (u32)&lbl_80423644, (u32)&lbl_80423658, (u32)&lbl_8042366C, (u32)&lbl_80423680, (u32)&lbl_80423690, (u32)&lbl_804236A0, (u32)&lbl_804236B0, (u32)&lbl_804236C0, (u32)&lbl_804236D0, (u32)&lbl_804236E8, (u32)&lbl_804236F8, (u32)&lbl_80423708, (u32)&lbl_80423718, (u32)&lbl_80423728, (u32)&lbl_80423730, (u32)&lbl_80423738, (u32)&lbl_80423740, (u32)&lbl_80423748, (u32)&lbl_80423750, (u32)&lbl_80423758, (u32)&lbl_80423760, (u32)&lbl_80423768, (u32)&lbl_80423770, (u32)&lbl_80423778, (u32)&lbl_80423780, (u32)&lbl_80423788, (u32)&lbl_80423790 };
static char lbl_80423824[11] = "let_icn_00";
static char lbl_80423830[10] = "N_plyr_00";
static char lbl_8042383C[10] = "N_plyr_01";
static char lbl_80423848[10] = "N_plyr_02";
static char lbl_80423854[10] = "N_plyr_03";
static u32 lbl_80423860[5] = { (u32)&lbl_80423824, (u32)&lbl_80423830, (u32)&lbl_8042383C, (u32)&lbl_80423848, (u32)&lbl_80423854 };
static char lbl_80423874[9] = "B_btn_00";
static char lbl_80423880[9] = "B_bar_10";
static char lbl_8042388C[13] = "B_optnBtn_00";
static char lbl_8042389C[13] = "B_optnBtn_01";
static char lbl_804238AC[13] = "B_optnBtn_10";
static char lbl_804238BC[13] = "B_optnBtn_11";
static char lbl_804238CC[13] = "B_optnBtn_20";
static char lbl_804238DC[7] = "B_BtnA";
static char lbl_804238E4[7] = "B_BtnB";
static char lbl_804238EC[9] = "cntrl_00";
static s32 scFuncTouchPaneName__Q210homebutton10HomeButton[10] = { (s32)&lbl_80423874, (s32)&lbl_80423880, (s32)&lbl_8042388C, (s32)&lbl_8042389C, (s32)&lbl_804238AC, (s32)&lbl_804238BC, (s32)&lbl_804238CC, (s32)&lbl_804238DC, (s32)&lbl_804238E4, (s32)&lbl_804238EC };
static char lbl_80423920[9] = "T_msg_00";
static char lbl_8042392C[9] = "T_msg_01";
static char lbl_80423938[9] = "T_Dialog";
static s32 scFuncTextPaneName__Q210homebutton10HomeButton[3] = { (s32)&lbl_80423920, (s32)&lbl_8042392C, (s32)&lbl_80423938 };
static char lbl_80423950[13] = "btryPwr_00_0";
static char lbl_80423960[13] = "btryPwr_00_1";
static char lbl_80423970[13] = "btryPwr_00_2";
static char lbl_80423980[13] = "btryPwr_00_3";
static char lbl_80423990[13] = "btryPwr_01_0";
static char lbl_804239A0[13] = "btryPwr_01_1";
static char lbl_804239B0[13] = "btryPwr_01_2";
static char lbl_804239C0[13] = "btryPwr_01_3";
static char lbl_804239D0[13] = "btryPwr_02_0";
static char lbl_804239E0[13] = "btryPwr_02_1";
static char lbl_804239F0[13] = "btryPwr_02_2";
static char lbl_80423A00[13] = "btryPwr_02_3";
static char lbl_80423A10[13] = "btryPwr_03_0";
static char lbl_80423A20[13] = "btryPwr_03_1";
static char lbl_80423A30[13] = "btryPwr_03_2";
static char lbl_80423A40[13] = "btryPwr_03_3";
static void * lbl_80423A50[16] = { (void *)&lbl_80423950, (void *)&lbl_80423960, (void *)&lbl_80423970, (void *)&lbl_80423980, (void *)&lbl_80423990, (void *)&lbl_804239A0, (void *)&lbl_804239B0, (void *)&lbl_804239C0, (void *)&lbl_804239D0, (void *)&lbl_804239E0, (void *)&lbl_804239F0, (void *)&lbl_80423A00, (void *)&lbl_80423A10, (void *)&lbl_80423A20, (void *)&lbl_80423A30, (void *)&lbl_80423A40 };
static char lbl_80423A90[4] = "arc";
static char lbl_80423A98[8] = "back_01";
static char lbl_80423AA0[11] = "N_cntrl_01";
static char lbl_80423AB0[8] = "back_00";
static char lbl_80423AB8[8] = "back_02";
#pragma force_active reset

void initFrame__Q210homebutton15FrameControllerFv(void *);
/* homebutton::HomeButton as the game has it (a newer HBM than zeldaret/tp's HBMBase.h: one more int at 0x08, the
   controller tables 0x54 bytes further on), with tp's inline helpers. Used by the functions rewritten from tp's
   HBMBase.cpp (CC0). */
void startMotor__Q210homebutton10ControllerFv(void *arg0);
void stopMotor__Q210homebutton10ControllerFv(void *arg0);
void PlaySeq__10homebuttonFi(s32);
extern u8 typeInfo__Q36nw4hbm3lyt7TextBox[];
#pragma cplusplus on
namespace hbm21 {
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct FrameController {
    void *vt;
    f32 mMaxFrame, mMinFrame, mFrame, mDelta;
    int mState;
    int mAnmType;
    bool mbAlternateBack;
    void init(int anmType, f32 maxFrame, f32 minFrame, f32 delta);
    void start() { initFrame__Q210homebutton15FrameControllerFv(this); mState = 1; }
    void stop() { mState = 0; }
    bool isPlaying() const { return mState == 1; }
    void setAnimType(int type) { mAnmType = type; }
    f32 getMaxFrame() const { return mMaxFrame; }
    f32 getCurrentFrame() const { return mFrame; }
};
} namespace hbm21 { using homebutton::FrameController; }
namespace hbm21 {
struct Group;
struct AnimTransform;
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct GroupAnmController : FrameController {
    /* 0x20 */ Group *mpGroup;
    /* 0x24 */ AnimTransform *mpAnimGroup;
    GroupAnmController();
};
} namespace hbm21 { using homebutton::GroupAnmController; }
namespace hbm21 {
typedef int HBMSoundCallback(int evt, int num);
struct HBMDataInfo {
    void *layoutBuf, *spkSeBuf, *msgBuf, *configBuf, *mem;
    HBMSoundCallback *sound_callback;
    int backFlag;
    int region;
    int cursor;
    int m24;
    u8 pad28[0x30 - 0x28];
    f32 frameDelta;
    struct { f32 x, y; } adjust;
};
struct HBController { int chan; f32 spVol; f32 x, y; u32 trig, hold, release; bool rumble; };
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct RemoteSpk {
    RemoteSpk(void *spkSeBuf);
};
} namespace hbm21 { using homebutton::RemoteSpk; }
namespace hbm21 {
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct Controller {
    Controller(int chan, RemoteSpk *pRmtSpk);
    HBController mHBController;
    u8 pad20[0x44 - 0x20];
    bool m44;
    bool isRumbling() { return mHBController.rumble; }
    void startMotor() { startMotor__Q210homebutton10ControllerFv(this); }
    void stopMotor() { stopMotor__Q210homebutton10ControllerFv(this); }
};
} namespace hbm21 { using homebutton::Controller; }
namespace hbm21 {
struct VEC2 { f32 x, y; VEC2() {} VEC2(f32 fx, f32 fy) { x = fx; y = fy; } };
struct VEC3 { f32 x, y, z; VEC3() {} VEC3(f32 fx, f32 fy, f32 fz) { x = fx; y = fy; z = fz; } };
struct Rect {
    Rect() : left(), top(), right(), bottom() {}
    Rect(f32 l, f32 t, f32 r, f32 b) : left(l), top(t), right(r), bottom(b) {}
//    ~Rect() {}
    f32 left, top, right, bottom;
};
struct Vec2C { f32 x, y; };
struct RuntimeTypeInfo {
    const RuntimeTypeInfo *mParentTypeInfo;
    bool IsDerivedFrom(const RuntimeTypeInfo *base) const {
        for (const RuntimeTypeInfo *it = this; it != 0; it = it->mParentTypeInfo) {
            if (it == base) {
                return true;
            }
        }
        return false;
    }
};
/* nw4hbm::ut::LinkList (zeldaret/tp, CC0), trimmed */
struct LinkListNode {
    LinkListNode *GetNext() const { return mNext; }
    LinkListNode *mNext, *mPrev;
};
struct LinkListImpl {
    struct Iterator {
        Iterator() : mPointer(0) {}
        explicit Iterator(LinkListNode *pNode) : mPointer(pNode) {}
        Iterator &operator++() {
            mPointer = mPointer->GetNext();
            return *this;
        }
        LinkListNode *operator->() const { return mPointer; }
        friend bool operator==(LinkListImpl::Iterator lhs, LinkListImpl::Iterator rhs) { return lhs.mPointer == rhs.mPointer; }
        LinkListNode *mPointer;
    };
    Iterator GetBeginIter() { return Iterator(mNode.GetNext()); }
    Iterator GetEndIter() { return Iterator(&mNode); }
    u32 mSize;
    LinkListNode mNode;
};
/* ut::LinkList<T, Ofs> written out per instance (this C file's C++ regions can't instantiate the template) */
#define HBM21_LINKLIST(Name, T, Ofs)                                                                                  \
struct Name : LinkListImpl {                                                                                          \
    struct Iterator {                                                                                                 \
        Iterator() : mIterator(0) {}                                                                                  \
        explicit Iterator(LinkListImpl::Iterator it) : mIterator(it) {}                                               \
        Iterator &operator++() {                                                                                      \
            ++mIterator;                                                                                              \
            return *this;                                                                                             \
        }                                                                                                             \
        Iterator operator++(int) {                                                                                    \
            Iterator ret = *this;                                                                                     \
            ++*this;                                                                                                  \
            return ret;                                                                                               \
        }                                                                                                             \
        T *operator->() const { return GetPointerFromNode(mIterator.operator->()); }                                  \
        friend bool operator==(Iterator lhs, Iterator rhs) { return lhs.mIterator == rhs.mIterator; }                 \
        friend bool operator!=(Iterator lhs, Iterator rhs) { return !(lhs == rhs); }                                  \
        LinkListImpl::Iterator mIterator;                                                                             \
    };                                                                                                                \
    Iterator GetBeginIter() { return Iterator(LinkListImpl::GetBeginIter()); }                                        \
    Iterator GetEndIter() { return Iterator(LinkListImpl::GetEndIter()); }                                            \
    static T *GetPointerFromNode(LinkListNode *p) { return reinterpret_cast<T *>(reinterpret_cast<char *>(p) - Ofs); } \
};
struct Pane;
struct PaneLink { LinkListNode mLink; Pane *mTarget; };
HBM21_LINKLIST(PaneLinkList, PaneLink, 0)
HBM21_LINKLIST(PaneList, Pane, 4)
struct Group {
    u8 pad00[0xC];
    /* 0x0C */ PaneLinkList mPaneLinkList;
    PaneLinkList &GetPaneList() { return mPaneLinkList; }
};
struct GroupContainer;
extern "C" Group *FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(GroupContainer *, const char *);
struct AnimTransform;
extern "C" u16 GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(AnimTransform *);
struct Pane {
    virtual void v00(); virtual const RuntimeTypeInfo *GetRuntimeTypeInfo() const; virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual Pane *FindPaneByName(const char *findName, bool bRecursive);
    virtual void v14(); virtual void BindAnimation(AnimTransform *pAnimTrans, bool bRecursive);
    /* 0x04 */ LinkListNode mLink;
    /* 0x0C */ Pane *mpParent;
    /* 0x10 */ PaneList mChildList;
    u8 pad1C[0x2C - 0x1C];
    /* 0x2C */ VEC3 mTranslate;
    /* 0x38 */ VEC3 mRotate;
    /* 0x44 */ VEC2 mScale;
    u8 pad4C[0xB4 - 0x4C];
    /* 0xB4 */ char mName[17];
    u8 padC5[0xCF - 0xC5];
    /* 0xCF */ u8 mFlag;
    void SetTranslate(const VEC2 &value) { mTranslate = VEC3(value.x, value.y, 0.0f); }
    void SetRotate(const VEC3 &value) { mRotate = value; }
    void SetScale(const VEC2 &value) { mScale = value; }
    const char *GetName() const { return mName; }
    PaneList &GetChildList() { return mChildList; }
    void SetVisible(bool visible) {
        const u8 mask = (u8)(~(1 << 0));
        mFlag &= mask;
        mFlag |= (visible ? 1 : 0) << 0;
    }
};
struct TextBox : Pane {
    virtual void t16(); virtual void t17(); virtual void t18();
    virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
    virtual void t24();
    virtual u16 SetString(const wchar_t *str, u16 dstIdx = 0);
    virtual u16 SetString(const wchar_t *str, u16 dstIdx, u16 strLen);
};
inline TextBox *DynamicCastTextBox(Pane *pPtr) {
    const RuntimeTypeInfo *pDerivedTypeInfo = (const RuntimeTypeInfo *)typeInfo__Q36nw4hbm3lyt7TextBox;
    if (pPtr->GetRuntimeTypeInfo()->IsDerivedFrom(pDerivedTypeInfo)) {
        return static_cast<TextBox *>(pPtr);
    }
    return 0;
}
struct ResourceAccessor {
    virtual void v00();
    virtual void *GetResource(u32 resType, const char *name, u32 *pSize);
};
} /* namespace hbm21 */
namespace nw4hbm { namespace lyt { using namespace hbm21;
struct ArcResourceAccessor : ResourceAccessor {
    ArcResourceAccessor();
};
}} namespace hbm21 { using nw4hbm::lyt::ArcResourceAccessor; }
namespace hbm21 {
struct DrawInfo;
} /* namespace hbm21 */
namespace nw4hbm { namespace lyt { using namespace hbm21;
struct Layout {
    Layout();
    virtual void v00();
    virtual bool Build(const void *lytResBuf, ResourceAccessor *pResAcsr);
    virtual AnimTransform *CreateAnimTransform(const void *anmResBuf, ResourceAccessor *pResAcsr);
    virtual void BindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAllAnimation();
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable);
    virtual void CalculateMtx(const DrawInfo &drawInfo);
    virtual void Draw(const DrawInfo &drawInfo);
    virtual void Animate(u32 option);
    u8 pad04[0xC];
    /* 0x10 */ Pane *mpRootPane;
    /* 0x14 */ GroupContainer *mpGroupContainer;
    Pane *GetRootPane() const { return mpRootPane; }
    GroupContainer *GetGroupContainer() const { return mpGroupContainer; }
};
}} namespace hbm21 { using nw4hbm::lyt::Layout; }
namespace hbm21 {
struct MTX34 { f32 m[3][4]; };
struct DrawInfo {
    void *vt;
    /* 0x04 */ MTX34 mViewMtx;
    /* 0x34 */ Rect mViewRect;
    /* 0x44 */ VEC2 mLocationAdjustScale;
    /* 0x4C */ f32 mGlobalAlpha;
    /* 0x50 */ struct {
        u8 mulViewDraw : 1;
        u8 influencedAlpha : 1;
        u8 locationAdjust : 1;
        u8 invisiblePaneCalculateMtx : 1;
    } mFlag;
    void SetViewMtx(const MTX34 &value) { mViewMtx = value; }
    void SetLocationAdjustScale(const VEC2 &scale) { mLocationAdjustScale = scale; }
    void SetLocationAdjust(bool bEnable) { mFlag.locationAdjust = bEnable; }
};
} namespace homebutton { namespace gui { struct Manager; } } namespace hbm21 { using homebutton::gui::Manager;
} /* namespace hbm21 */
namespace homebutton { namespace gui { using namespace hbm21;
struct EventHandler {
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    virtual void setManager(Manager *pManager);
    /* 0x04 */ Manager *mpManager;
};
}} namespace hbm21 { using homebutton::gui::EventHandler; }
namespace hbm21 {
struct HomeButton;
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct HomeButtonEventHandler : EventHandler {
    HomeButtonEventHandler(HomeButton *pHomeButton) : mpHomeButton(pHomeButton) {}
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    /* 0x08 */ HomeButton *mpHomeButton;
};
} namespace hbm21 { using homebutton::HomeButtonEventHandler; }
namespace hbm21 {
extern "C" void List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(void *, u16);
} /* namespace hbm21 */
namespace homebutton { namespace gui { using namespace hbm21;
struct Manager {
    Manager(EventHandler *pEventHandler, void *pAllocator) : mpEventHandler(pEventHandler), mpAllocator(pAllocator) {
        if (mpEventHandler) {
            mpEventHandler->setManager(this);
        }
        List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(&mIDToComponent, 8);
    }
    virtual void create(); virtual void init(); virtual void calc(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void update(int, u32, u32, u32, void *, f32, f32);
    /* 0x04 */ EventHandler *mpEventHandler;
    /* 0x08 */ LinkListImpl mIDToComponent;
    /* 0x14 */ void *mpAllocator;
};
}} namespace hbm21 { using homebutton::gui::Manager; }
namespace hbm21 {
} /* namespace hbm21 */
namespace homebutton { namespace gui { using namespace hbm21;
struct PaneManager : Manager {
    PaneManager(EventHandler *pEventHandler, const DrawInfo *pDrawInfo, void *pAllocator)
        : Manager(pEventHandler, pAllocator), mpDrawInfo(pDrawInfo) {
        List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(&mPaneToComponent, 8);
    }
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void createLayoutScene(const Layout &rLayout);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void setDrawInfo(const DrawInfo *pDrawInfo);
    /* 0x18 */ LinkListImpl mPaneToComponent;
    /* 0x24 */ const DrawInfo *mpDrawInfo;
    u8 pad28[4];
};
}} namespace hbm21 { using homebutton::gui::PaneManager; }
namespace hbm21 {
struct KPADStatus { u8 pad00[0x34]; Vec2C horizon; u8 pad3c[0x5C - 0x3C]; u8 dev_type; s8 wpad_err; s8 dpd_valid_fg; };
struct HBMKPadData { KPADStatus *kpad; f32 pos_x, pos_y; u32 use_devtype; };
struct HBMControllerData { HBMKPadData wiiCon[4]; };
struct HomeButton {
    /* 0x000 */ int mSequence;
    /* 0x004 */ const HBMDataInfo *mpHBInfo;
    /* 0x008 */ int m008;
    /* 0x00C */ int mButtonNum;
    /* 0x010 */ int mAnmNum;
    /* 0x014 */ int mState;
    /* 0x018 */ int mSelectAnmNum;
    /* 0x01C */ int mMsgCount;
    /* 0x020 */ int mPaneCounter[14];
    /* 0x058 */ int mPadDrawTime[4];
    /* 0x068 */ int mForcusSEWaitTime;
    /* 0x06C */ int mBar0AnmRev;
    /* 0x070 */ int mBar1AnmRev;
    /* 0x074 */ int mBar0AnmRevHold;
    /* 0x078 */ int mBar1AnmRevHold;
    /* 0x07C */ int mGetPadInfoTime;
    /* 0x080 */ bool mControllerFlag[4];
    /* 0x084 */ int mVolumeNum;
    /* 0x088 */ int m088;
    /* 0x08C */ bool mVibFlag;
    /* 0x08D */ bool mControlFlag;
    /* 0x08E */ bool mLetterFlag;
    /* 0x08F */ bool mAdjustFlag;
    /* 0x090 */ bool mReassignedFlag;
    /* 0x091 */ bool mSimpleSyncFlag;
    /* 0x092 */ bool mEndSimpleSyncFlag;
    /* 0x093 */ bool m093;
    /* 0x094 */ bool mInitFlag;
    /* 0x095 */ bool mForceSttInitProcFlag;
    /* 0x096 */ bool mForceSttFadeInProcFlag;
    /* 0x097 */ bool mEndInitSoundFlag;
    /* 0x098 */ bool mForceStopSyncFlag;
    /* 0x099 */ bool mForceEndMsgAnmFlag;
    /* 0x09A */ bool m09A;
    /* 0x09C */ int mSoundRetryCnt;
    /* 0x0A0 */ int mDialogFlag[4];
    /* 0x0B0 */ char *mpLayoutName;
    /* 0x0B4 */ char *mpAnmName;
    /* 0x0B8 */ int mSelectBtnNum;
    /* 0x0BC */ wchar_t *mpText[7][6];
    /* 0x164 */ u8 pad164[0x1AC - 0x164];
    /* 0x1AC */ u8 mWpadInfo[4][0x18];
    /* 0x20C */ void *mSimpleSyncCallback;
    /* 0x210 */ f32 mOnPaneVibFrame[4];
    /* 0x220 */ f32 mOnPaneVibWaitFrame[4];
    /* 0x230 */ int mWaitStopMotorCount;
    /* 0x234 */ int m234;
    /* 0x238 */ Layout *mpLayout;
    /* 0x23C */ Layout *mpCursorLayout[4];
    /* 0x24C */ ArcResourceAccessor *mpResAccessor;
    /* 0x250 */ PaneManager *mpPaneManager;
    /* 0x254 */ HomeButtonEventHandler *mpHomeButtonEventHandler;
    /* 0x258 */ DrawInfo mDrawInfo;
    /* 0x2AC */ Controller *mpController[4];
    /* 0x2BC */ RemoteSpk *mpRemoteSpk;
    /* 0x2C0 */ GroupAnmController *mpAnmController[12];
    /* 0x2F0 */ GroupAnmController *mpGroupAnmController[74];
    /* 0x418 */ GroupAnmController *mpPairGroupAnmController[15];
    /* 0x454 */ struct BlackFader {
        int frame_, maxFrame_, state_;
        bool m0C;
        u8 pad[3];
        void start() { state_ = 1; }
        int getFrame() const { return frame_; }
        int getMaxFrame() const { return maxFrame_; }
        bool isDone() {
            if (state_ == 1) {
                if (frame_ == maxFrame_) {
                    return true;
                }
            }
            if (state_ == 2) {
                if (frame_ == 0) {
                    return true;
                }
            }
            return false;
        }
        void calc() {
            if (state_ == 1) {
                frame_++;
            } else if (state_ == 2) {
                frame_--;
            }
            if (frame_ < 0) {
                frame_ = 0;
            } else if (frame_ > maxFrame_) {
                frame_ = maxFrame_;
            }
        }
    } mFader;
    /* 0x464 */ u8 pad464[4];
    /* 0x468 */ u8 mAlarm[4][0x30];
    /* 0x528 */ u8 mSpeakerAlarm[4][0x30];
    /* 0x5E8 */ u8 mSimpleSyncAlarm[0x30];
    /* 0x618 */ int m618;
    /* 0x61C */ int m61C;
    /* 0x620 */ int m620;
    /* 0x624 */ u16 mAppVolume[3];
    /* 0x62C */ s32 mAxFxAlloc;
    /* 0x630 */ s32 mAxFxFree;
    /* 0x634 */ u8 mAxFxReverb[0x160];
    /* 0x794 */ s32 mAuxCallback;
    /* 0x798 */ void *mpAuxContext;
    /* 0x79C */ f32 mFadeOutSeTime;

    bool isActive() const { return mState == 2; }
    Controller *getController(int chan) { return mpController[chan]; }
    void play_sound(int id) {
        int ret = 0;
        if (mpHBInfo->sound_callback != NULL) {
            ret = mpHBInfo->sound_callback(5, id);
        }
        if (ret == 0) {
            PlaySeq__10homebuttonFi(id);
        }
    }
    void setForcusSE() {
        if (mForcusSEWaitTime <= 2) {
            return;
        }
        play_sound(4);
        mForcusSEWaitTime = 0;
    }
    int findAnimator(int pane, int anm) {
        for (int i = 0; i < mAnmNum; i++) {
            if (scAnmTable__10homebutton[i].pane == pane &&
                scAnmTable__10homebutton[i].anm == anm) {
                return i;
            }
        }
        return -1;
    }
    int findGroupAnimator(int pane, int anm) {
        for (int i = 0; i < 74; i++) {
            if (scGroupAnmTable__10homebutton[i].pane == pane &&
                scGroupAnmTable__10homebutton[i].anm == anm) {
                return i;
            }
        }
        return -1;
    }
    bool isUpBarActive() const {
        bool flag = true;
        if (!isActive() || mpPairGroupAnmController[12]->isPlaying() || mpPairGroupAnmController[3]->isPlaying()) {
            flag = false;
        }
        return flag;
    }
    bool isDownBarActive() {
        bool flag = true;
        int anm_no[4];
        anm_no[0] = findGroupAnimator(4, 2);
        anm_no[1] = findGroupAnimator(5, 3);
        anm_no[2] = findGroupAnimator(4, 19);
        anm_no[3] = findGroupAnimator(5, 20);
        if (!isActive() || mpGroupAnmController[anm_no[0]]->isPlaying() ||
            mpGroupAnmController[anm_no[1]]->isPlaying() || mpGroupAnmController[anm_no[2]]->isPlaying() ||
            mpGroupAnmController[anm_no[3]]->isPlaying()) {
            flag = false;
        }
        return flag;
    }
};
}
#pragma cplusplus reset

extern u8 __vt__Q310homebutton3gui9Component[];
extern u8 __vt__Q310homebutton3gui13PaneComponent[];
#pragma cplusplus on
struct HBMLayoutD5F0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Update(void *); virtual void s8(); virtual void Animate(s32);
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void *FindPane(void *,s32);
};

struct HBMControl {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual HBMControl *FindControl(void *);
virtual void SetEnabled(s32);
};
#pragma cplusplus reset

typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;

#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset
static inline s32 FindHBMEntryCount(const s32 *tbl, s32 count, s32 id, s32 type) {
 s32 k;
 for(k=0;k<count;k++) { if(id==tbl[k*2] && tbl[k*2+1]==type) return k; }
 return -1;
}

void setSpeakerVol__Q210homebutton10ControllerFf(void *, f32);
void playSound__Q210homebutton10ControllerFi(void *, s32);
static inline void HBMNotify(void *arg0, s32 id) {
 s32 (*cb)(s32, s32) = M2C_FIELD(((S_HBMNotify_8031C150 *)arg0)->f4,s32(**)(s32,s32),0x14);
 s32 r = 0;
 if (cb) r = cb(5, id);
 if (r == 0) PlaySeq__10homebuttonFi(id);
}

static inline void HBMSetVolumeAllPool(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 for (i = 0; i < 4; i++, p += 4) {
     ((void (*)(void *, f32))setSpeakerVol__Q210homebutton10ControllerFf)(((S8031CBB0 *)p)->f2AC, (f32)((S_HBMSetVolumeAllPool_8031C150 *)arg0)->f84 / 10.0f);
  ((void (*)(void *, s32))playSound__Q210homebutton10ControllerFi)(((S8031CBB0 *)p)->f2AC, 1);
 }
}
static inline s32 FindHBMEntry(const s32 *tbl, s32 id, s32 type) {
    s32 k;
    for (k = 0; k < 74; k++) {
        if (id == tbl[k * 2] && tbl[k * 2 + 1] == type) return k;
    }
    return -1;
}

typedef struct HBMFlags { u8 high : 2; u8 enabled : 1; u8 low : 5; } HBMFlags;
#pragma cplusplus on
struct HBMScale2 {
    f32 x, y;
    HBMScale2() {}
    HBMScale2(f32 a, f32 b) : x(a), y(b) {}
};

struct VPointer250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void SetPointer(s32, s32, s32, s32, void *, f32, f32);
};

struct VBinder {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void *s13(void *, s32); virtual void *s14(void *, s32);
};
extern "C" { static inline void *CallBinder13(void *p, void *a, s32 b) { return ((VBinder *) p)->s13(a, b); } }

struct VHBM250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void s10(s32, s32, s32, s32, s32, f32, f32);
    virtual void s11(); virtual void s12(s32);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void *s17(void *); virtual void s18(s32);
};
struct HBMVContainer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void *s13(void *, s32);
};
#pragma cplusplus reset

static u8 DisplayListFifo[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];
#pragma cplusplus on


struct VValue {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 getValue();
};

struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset

void VISetBlack(s32 arg0);

s32 WPADStartFastSimpleSync(void);
s32 WPADStopSimpleSync(void);
void WPADSetSimpleSyncCallback(void);

void WPADDisconnect(s32 arg0);
void WPADEnableMotor(s32 arg0);
u8 WPADGetSpeakerVolume(void);

s32 AXFXReverbHiShutdown(void*);
void AXFXReverbHiCallback(void);

void AXFXSetHooks(s32 arg0, s32 arg1);
void AXFXGetHooks(s32 *arg0, s32 *arg1);

#pragma push

void GXSetTevColor(s32 arg0, u32 *arg1);

void init__Q210homebutton15FrameControllerFifff(void *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2);

void do_calc__Q210homebutton18GroupAnmControllerFv(void *arg0);

void GXBegin(s32,s32,s32);

void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(void *arg0, s32 arg1);

void initCallback__Q210homebutton10ControllerFv(void *arg0);

void clearCallback__Q210homebutton10ControllerFv(void *arg0);

void setKpad__Q210homebutton10ControllerFPC11HBMKPadDatab(void *arg0,void *arg1,s32 arg2);

void clrKpadButton__Q210homebutton10ControllerFv(void *arg0);

void setInValidPos__Q210homebutton10ControllerFv(void *arg0);

void connect__Q210homebutton10ControllerFv(void *arg0);

void disconnect__Q210homebutton10ControllerFv(void *arg0);

s32 isPlayingSoundId__Q210homebutton10ControllerCFi(void *arg0, s32 arg1);

void initSound__Q210homebutton10ControllerFv(void *arg0);

void updateSound__Q210homebutton10ControllerFv(s32 arg0);
s32 isPlayReady__Q210homebutton10ControllerCFv(void *arg0);

void getController__Q210homebutton10ControllerFv(void);

s32 getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(void *arg0, s32 arg1);

s32 getBatteryFlag__Q210homebutton10ControllerCFv(s32 *arg0);

void clrBatteryFlag__Q210homebutton10ControllerFv(s32 *arg0);

void ClearPcm__Q210homebutton9RemoteSpkFv(void *arg0);

void Start__Q210homebutton9RemoteSpkFv(u8 *arg0);

void Stop__Q210homebutton9RemoteSpkFv(void *arg0);

void AxSoundMain__10homebuttonFv(void);

void StopAllSeq__10homebuttonFv(void);

void SetVolumeAllSeq__10homebuttonFf(f32 vol);

void SetSoundMode__10homebuttonFUl(void);

void * HBMAllocMem__FUl(s32 arg0);

void HBMFreeMem__FPv(s32 arg0);

typedef void Ret8031CBB0;

void initgx__10homebuttonFv(void);

#pragma push
#pragma cplusplus on
extern "C" {
void set_config__Q210homebutton10HomeButtonFv(void *);
void set_text__Q210homebutton10HomeButtonFv(void *);
s32 Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(void *, s32, void *);
void PSMTXIdentity(void *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
s32 strcmp(void *, s32);
extern void *spAllocator;

}
inline void *operator new(unsigned long, void *p) { return p; }
static inline void init_msg(hbm21::HomeButton *self) {
    int i;
    for (i = 0; i < 3; i++) {
        hbm21::Pane *p_pane = self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[i], true);
        hbm21::TextBox *p_text = hbm21::DynamicCastTextBox(p_pane);
        wchar_t *str = self->mpText[self->mpHBInfo->region][i];
        int len = 0;
        for (;;) {
            if (str[len] == L'"') {
                break;
            }
            len++;
        }
        p_text->SetString(str, 0, (u16)len);
    }
}
/* HomeButton::create (tp HBMBase.cpp; newer: no trigger targets, the back_01 pane scaled, inline init_msg with
   strings delimited by '"') */
extern "C" void create__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    int i;
    char anmNameBuf[64];

    self->mInitFlag = false;
    self->mForceSttInitProcFlag = false;
    self->mForceSttFadeInProcFlag = false;

    set_config__Q210homebutton10HomeButtonFv(self);
    set_text__Q210homebutton10HomeButtonFv(self);

    if (void *pMem = HBMAllocMem__FUl(0xB0)) {
        self->mpResAccessor = new (pMem) hbm21::ArcResourceAccessor();
    }

    Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(self->mpResAccessor, (s32)self->mpHBInfo->layoutBuf, lbl_80423A90);

    if (!self->mpHBInfo->cursor) {
        for (i = 0; i < 4; i++) {
            if (void *pMem = HBMAllocMem__FUl(0x24)) {
                self->mpCursorLayout[i] = new (pMem) hbm21::Layout();
            }

            void *lytRes = self->mpResAccessor->GetResource(0, (const char *)lbl_80422FA0[i], 0);

            self->mpCursorLayout[i]->Build(lytRes, self->mpResAccessor);
        }
    }

    if (void *pMem = HBMAllocMem__FUl(0x24)) {
        self->mpLayout = new (pMem) hbm21::Layout();
    }

    {
        void *lytRes = self->mpResAccessor->GetResource(0, self->mpLayoutName, 0);
        self->mpLayout->Build(lytRes, self->mpResAccessor);
    }

    hbm21::Pane *pRootPane = self->mpLayout->GetRootPane();
    for (hbm21::PaneList::Iterator it = pRootPane->GetChildList().GetBeginIter(); it != pRootPane->GetChildList().GetEndIter(); it++) {
        if (strcmp((void *)it->GetName(), (s32)lbl_80423A98) == 0) {
            it->SetScale(hbm21::VEC2(1.2f, 1.2f));
            break;
        }
    }

    for (i = 0; i < self->mAnmNum; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        strcat(anmNameBuf, (const char *)lbl_8042310C[scAnmTable__10homebutton[i].anm]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = HBMAllocMem__FUl(0x28)) {
            self->mpAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpAnmController[i]->mpAnimGroup = self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpAnmController[i]->mpGroup =
            FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(self->mpLayout->GetGroupContainer(), (const char *)lbl_804230B0[scAnmTable__10homebutton[i].pane]);

        hbm21::PaneLinkList &list = self->mpAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpAnmController[i]->mpAnimGroup, false);
        }

        self->mpAnmController[i]->init(0, GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(self->mpAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    for (i = 0; i < 74; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        strcat(anmNameBuf, (const char *)lbl_80423570[scGroupAnmTable__10homebutton[i].anm]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = HBMAllocMem__FUl(0x28)) {
            self->mpGroupAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpGroupAnmController[i]->mpAnimGroup = self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpGroupAnmController[i]->mpGroup =
            FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(self->mpLayout->GetGroupContainer(), (const char *)lbl_80423798[scGroupAnmTable__10homebutton[i].pane]);

        hbm21::PaneLinkList &list = self->mpGroupAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpGroupAnmController[i]->mpAnimGroup, false);
        }

        self->mpGroupAnmController[i]->init(0, GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(self->mpGroupAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    for (i = 0; i < 15; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        strcat(anmNameBuf, (const char *)lbl_80423250[i]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = HBMAllocMem__FUl(0x28)) {
            self->mpPairGroupAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpPairGroupAnmController[i]->mpAnimGroup =
            self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpPairGroupAnmController[i]->mpGroup =
            FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(self->mpLayout->GetGroupContainer(), (const char *)lbl_80423360[i]);

        hbm21::PaneLinkList &list = self->mpPairGroupAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpPairGroupAnmController[i]->mpAnimGroup, false);
        }

        self->mpPairGroupAnmController[i]->init(0, GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(self->mpPairGroupAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    if (void *pMem = HBMAllocMem__FUl(0xC)) {
        self->mpHomeButtonEventHandler = new (pMem) hbm21::HomeButtonEventHandler(self);
    }

    if (void *pMem = HBMAllocMem__FUl(0x2C)) {
        self->mpPaneManager = new (pMem) hbm21::PaneManager(self->mpHomeButtonEventHandler, 0, spAllocator);
    }

    self->mpPaneManager->createLayoutScene(*self->mpLayout);

    if (void *pMem = HBMAllocMem__FUl(0x1F8)) {
        self->mpRemoteSpk = new (pMem) hbm21::RemoteSpk(self->mpHBInfo->spkSeBuf);
    }

    for (i = 0; i < 4; i++) {
        if (void *pMem = HBMAllocMem__FUl(0x48)) {
            self->mpController[i] = new (pMem) hbm21::Controller(i, self->mpRemoteSpk);
        }
    }

    self->mpPaneManager->setDrawInfo(&self->mDrawInfo);

    hbm21::VEC2 ad_v(1.0f / self->mpHBInfo->adjust.x, 1.0f);
    self->mDrawInfo.SetLocationAdjustScale(ad_v);
    self->mDrawInfo.SetLocationAdjust(self->mAdjustFlag);

    hbm21::MTX34 viewMtx;
    PSMTXIdentity(&viewMtx);
    self->mDrawInfo.SetViewMtx(viewMtx);

    init_msg(self);
}
#pragma pop

void set_config__Q210homebutton10HomeButtonFv(void *arg0) {
 M2C_UNK strncpy(void*,void*,s32);
 s32 len;
 u8 *start;
 u8 *end;
 u8 *scan;
 void *info;
 struct { s32 *p; } dest;
 s32 i,count;
 u8 c;
 u8 *p;
 len=0;
 info=((S8031C150 *)arg0)->f4;
 start=((S8031C9B0_info *)info)->fC;
 end=start+((S8031C9B0_info *)info)->f28;
 for(scan=start;(s8)(c=*scan)!=0;scan++) {
 if((s8)c==',')break;
 len++;
 }
 ((S8031C150 *)arg0)->fB0=HBMAllocMem__FUl(len+1);
 strncpy(((S8031C150 *)arg0)->fB0,start,len);
 M2C_FIELD(arg0,u8**,0xB0)[len]=0;
 start+=len+1;
 len=0;
 for(scan=start;(s8)(c=*scan)!=0;scan++) {
 if((s8)c==',')break;
 len++;
 }
 ((S8031C150 *)arg0)->fB4=HBMAllocMem__FUl(len+1);
 strncpy(((S8031C150 *)arg0)->fB4,start,len);
 M2C_FIELD(arg0,u8**,0xB4)[len]=0;
 start+=len;
 dest.p=(s32*)arg0;
 i=0;count=0;
 while((s8)start[i]!=0 && (p=&start[i])<end) {
 if((s8)*p==',') {
 if((s32)p[1]=='1') dest.p[40]=1;
 else dest.p[40]=0;
 dest.p++;count++;
 }
 i++;
 }
 ((S8031C150 *)arg0)->fC=count;
 ((S8031C150 *)arg0)->f10=(count*4)-count;
}

void set_text__Q210homebutton10HomeButtonFv(void *arg0) {
    s32 i = 0;
    s32 col = 0;
    s32 quoted = 0;
    u16 *str = ((S8031C150 *)arg0)->f4->f8;
    s32 row = 0;

    for (; str[i] != 0; i++) {
        if (str[i] == 0x22) {
            if (quoted == 0) {
                M2C_FIELD((u8 *) arg0 + col * 0x18 + row * 4, u16 **, 0xBC) = &str[i + 1];
                quoted = 1;
                col++;
                if (col == 10) {
                    col = 0;
                    row++;
                }
            } else {
                quoted = 0;
            }
        }
    }
}

#pragma push

typedef struct { f32 x, y; } HBMV2_CBB0;
typedef struct { f32 x, y, z; } HBMV3_CBB0;

Ret8031CBB0 init__Q210homebutton10HomeButtonFv(S8031CBB0 *arg0) {
 s32 AXFXReverbHiShutdown(void*);
 s32 WPADStopSimpleSync(void);
 void AXFXSetHooks(s32,s32);
 void AXRegisterAuxACallback(s32,void*);
 void AXSetAuxAReturnVolume(u16);
 void AXSetAuxBReturnVolume(s32);
 void AXSetAuxCReturnVolume(s32);
 void updateTrigPane__Q210homebutton10HomeButtonFv(void*);
 void GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(void*,void*);
 void setInValidPos__Q210homebutton10ControllerFv(void*);
 void clrKpadButton__Q210homebutton10ControllerFv(void*);
 void disconnect__Q210homebutton10ControllerFv(void*);
 void clrBatteryFlag__Q210homebutton10ControllerFv(s32*);
 void initCallback__Q210homebutton10ControllerFv(void*);
 void initSound__Q210homebutton10ControllerFv(void*);
 void Start__Q210homebutton9RemoteSpkFv(u8*);
 M2C_UNK calc__Q210homebutton10HomeButtonFPC17HBMControllerData(M2C_UNK,s32);

 extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
 HBMV2_CBB0 pos;
 struct { f32 m[4]; } loc;
 S8031CBB0_o *o;
 struct { s32 value; } j;
 s32 i; u8 *owner;
   u8 flag;
  f32 f30,f31,q;
  f32 d;
 if(arg0->f94==0){
  arg0->f94=1;
  WPADStopSimpleSync();
  arg0->f95=0;
  flag=arg0->f97;
  arg0->f96=0;
  arg0->f9A=0;
  arg0->f98=0;
  arg0->f20C=0;
  arg0->f61C=(s32)(3600.0f/M2C_FIELD(M2C_FIELD(*(void**)spHomeButtonObj__Q210homebutton10HomeButton,void**,4),f32*,0x30));
  arg0->f620=(s32)(3570.0f/M2C_FIELD(M2C_FIELD(*(void**)spHomeButtonObj__Q210homebutton10HomeButton,void**,4),f32*,0x30));
  if(flag!=0){
   AXFXReverbHiShutdown((u8*)arg0+0x634);
   AXRegisterAuxACallback(arg0->f794,(void*)arg0->f798);
   AXFXSetHooks(arg0->f62C,arg0->f630);
   AXSetAuxAReturnVolume(arg0->f624);
   AXSetAuxBReturnVolume(arg0->f626);
   AXSetAuxCReturnVolume(arg0->f628);
   arg0->f97=0;
  }
  for(i=0;i<14;i++)M2C_FIELD(arg0,s32*,0x20+i*4)=0;
  arg0->f14=0;
  o=arg0->f250;
  arg0->f0=0;
  arg0->f90=0;
#pragma cplusplus on
  ((VHBM250*)o)->s01();
  o=arg0->f250;
  ((VHBM250*)o)->s12(0);
  for(i=0;i<arg0->fC;i++){
   o=arg0->f238->f10;
   o=(S8031CBB0_o *)(((HBMVContainer*)o)->s13((void*)scBtnName__Q210homebutton10HomeButton[i],1));
   o=(S8031CBB0_o *)(((VHBM250*)arg0->f250)->s17(o));
   ((VHBM250*)o)->s18(1);
  }
  updateTrigPane__Q210homebutton10HomeButtonFv(arg0);
  GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(loc.m,arg0->f238);
  arg0->f28C=loc.m[0];
  o=arg0->f238;
  arg0->f290=loc.m[1];
  arg0->f294=loc.m[2];
  arg0->f298=loc.m[3];
  ((HBMLayoutD5F0*)o)->Update((u8*)arg0+0x258);
  pos.x=-1000.0f;
  pos.y=-1000.0f;
  owner=(u8*)arg0;
  for(i=0;i<4;i++){
   o=(S8031CBB0_o *)(M2C_FIELD((u8*)arg0+i*4,void**,0x23C));
   ((HBMLayoutD5F0*)o)->Update(owner+0x258);
   o=(S8031CBB0_o *)(((HBMVContainer*)M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x23C),void**,0x10))->s13(scCursorPaneName__Q210homebutton10HomeButton,1));
   {
    const HBMV2_CBB0 *v = &pos;
    HBMV3_CBB0 t;
    t.x = v->x; t.y = v->y; t.z = 0.0f;
    ((HBMV3_CBB0 *)((u8 *)o + 0x2C))->x = t.x;
    ((HBMV3_CBB0 *)((u8 *)o + 0x2C))->y = t.y;
    ((HBMV3_CBB0 *)((u8 *)o + 0x2C))->z = t.z;
   }
  }
  for(j.value=0;j.value<8;j.value++){
   ((VHBM250*)arg0->f250)->s10(j.value,0,0,0,0,-10000.0f,-10000.0f);
  }
  for(i=0;i<4;i++){
   M2C_FIELD((u8*)arg0+i*4,s32*,0x58)=0;
   setInValidPos__Q210homebutton10ControllerFv(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   clrKpadButton__Q210homebutton10ControllerFv(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   disconnect__Q210homebutton10ControllerFv(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   clrBatteryFlag__Q210homebutton10ControllerFv(M2C_FIELD((u8*)arg0+i*4,s32**,0x2AC));
   initCallback__Q210homebutton10ControllerFv(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   initSound__Q210homebutton10ControllerFv(M2C_FIELD((u8*)arg0+i*4,void**,0x2AC));
   M2C_FIELD((u8*)arg0+i*4,f32*,0x210)=0.0f;
   M2C_FIELD((u8*)arg0+i*4,f32*,0x220)=0.0f;
  }
  o=(S8031CBB0_o *)(((HBMVContainer*)arg0->f238->f10)->s13((void*)lbl_80423860[0],1));
  o->fCF&=0xFE;
  o=(S8031CBB0_o *)(((HBMVContainer*)arg0->f238->f10)->s13(lbl_80423AA0,1));
  o->fCF=(o->fCF&0xFE)|1;
  for(i=2;i<7;i++){
   o=(S8031CBB0_o *)(((HBMVContainer*)arg0->f238->f10)->s13(((void**)scFuncTouchPaneName__Q210homebutton10HomeButton)[i],1));
   o->fCF&=0xFE;
  }
  for(i=0;i<3;i++){
   o=(S8031CBB0_o *)(((HBMVContainer*)arg0->f238->f10)->s13((void*)scFuncTextPaneName__Q210homebutton10HomeButton[i],1));
   o->fCF&=0xFE;
  }
  Start__Q210homebutton9RemoteSpkFv(arg0->f2BC);
  calc__Q210homebutton10HomeButtonFPC17HBMControllerData((M2C_UNK)arg0,0);
     q=30.0f/M2C_FIELD(M2C_FIELD(*(void**)spHomeButtonObj__Q210homebutton10HomeButton,void**,4),f32*,0x30);
   arg0->f454=0;
   arg0->f45C=0;
   arg0->f460=1;
   arg0->f458=(s32)q;
 }
}
#pragma pop

void WPADSetSpeakerVolume(s32, f32);

void init_volume__Q210homebutton10HomeButtonFv(void *arg0) {
    const f32 *pool = lbl_803D80A8;
    void *p;
    s32 j, k, r;
    u8 *cursor;
    s32 i;
    const s32 *tbl;
    s32 k2, r2;
    const s32 *tbl2;
    f32 t;
    ((S8031CBB0 *)arg0)->f84 = (s32)(0.899999976f + (t = 0.0787401572f * WPADGetSpeakerVolume()));
    WPADSetSpeakerVolume(0x7F, t);
    for (cursor = arg0, i = 0; i < 4; i++, cursor += 4) {
        setSpeakerVol__Q210homebutton10ControllerFf(((S8031D050_cursor *)cursor)->f2AC, ((S8031CBB0 *)arg0)->f84 / 10.0f);
        connect__Q210homebutton10ControllerFv(((S8031D050_cursor *)cursor)->f2AC);
    }
    for (j = 0; j < 10; j++) {
        if (j < ((S8031CBB0 *)arg0)->f84) {
            tbl = (const s32 *)scGroupAnmTable__10homebutton;
            for (k = 0; k < 74; tbl += 2, k++) {
                if (j + 0x15 == tbl[0] && tbl[1] == 10) { r = k; goto found1; }
            }
            r = -1;
found1:
            p = M2C_FIELD((u8 *)arg0 + r * 4, void **, 0x2F0);
            initFrame__Q210homebutton15FrameControllerFv(p);
            ((S8031D050_p *)p)->f14 = 1;
        } else {
            tbl2 = (const s32 *)scGroupAnmTable__10homebutton;
            for (k2 = 0; k2 < 74; tbl2 += 2, k2++) {
                if (j + 0x15 == tbl2[0] && tbl2[1] == 9) { r2 = k2; goto found2; }
            }
            r2 = -1;
found2:
            p = M2C_FIELD((u8 *)arg0 + r2 * 4, void **, 0x2F0);
            initFrame__Q210homebutton15FrameControllerFv(p);
            ((S8031D050_p *)p)->f14 = 1;
        }
    }
}

void init_sound__Q210homebutton10HomeButtonFv(void *arg0) {
s16 AXGetAuxAReturnVolume(void); s16 AXGetAuxBReturnVolume(void); s16 AXGetAuxCReturnVolume(void);
void AXGetAuxACallback(void*,void*);
void AXFXReverbHiInit(s32);
void AXRegisterAuxACallback(s32,void*);
void AXSetAuxAReturnVolume(u16); void AXSetAuxBReturnVolume(s32); void AXSetAuxCReturnVolume(s32);
u8 SCGetSoundMode(void);
const f32 *pool=lbl_803D80A8;
void (*cb)(s32,s32);
cb=M2C_FIELD(((S8031CBB0 *)arg0)->f4,void(**)(s32,s32),0x14);
if(cb) cb(0,0);
((S8031CBB0 *)arg0)->f624=AXGetAuxAReturnVolume();
((S8031CBB0 *)arg0)->f626=AXGetAuxBReturnVolume();
((S8031CBB0 *)arg0)->f628=AXGetAuxCReturnVolume();
AXFXGetHooks((s32*)((u8*)arg0+0x62c),(s32*)((u8*)arg0+0x630));
AXGetAuxACallback((u8*)arg0+0x794,(u8*)arg0+0x798);
AXFXSetHooks((s32)HBMAllocMem__FUl,(s32)HBMFreeMem__FPv);
((S8031CBB0 *)arg0)->f78C=0.0f;
((S8031CBB0 *)arg0)->f784=2.5f;
((S8031CBB0 *)arg0)->f77C=0.5f;
((S8031CBB0 *)arg0)->f788=0.0f;
((S8031CBB0 *)arg0)->f790=0.0f;
((S8031CBB0 *)arg0)->f780=1.0f;
AXFXReverbHiInit((s32)arg0+0x634);
AXRegisterAuxACallback((s32)AXFXReverbHiCallback,(u8*)arg0+0x634);
AXSetAuxAReturnVolume(0x8000);
AXSetAuxBReturnVolume(0); AXSetAuxCReturnVolume(0);
cb=M2C_FIELD(((S8031CBB0 *)arg0)->f4,void(**)(s32,s32),0x14);
if(cb) cb(1,0);
((void(*)(u8))SetSoundMode__10homebuttonFUl)(SCGetSoundMode());
((S8031CBB0 *)arg0)->f97=1;
}

void init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData(u8 *arg0, s32 *arg1) {

    s32 i, k, j;
    void **names, **row;
    S8031D380_p *p;

    for (i = 0; i < 4; i++) {
        if (arg1[i * 4] != 0) {
            if (((S8031CBB0 *)arg0)->f4->f20 == 0) {
                p = CallBinder13(M2C_FIELD(M2C_FIELD(arg0 + i * 4, void **, 0x23C), void **, 0x10), scCursorPaneName__Q210homebutton10HomeButton, 1);
                p->fCF = (p->fCF & 0xFE) | 1;
            }
            k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, i + 0x1F, 0x11);
            p = M2C_FIELD(arg0 + k * 4, void **, 0x2F0);
            initFrame__Q210homebutton15FrameControllerFv(p);
            p->f14 = 1;
            M2C_FIELD(arg0 + i, u8 *, 0x80) = 1;
            getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(M2C_FIELD(arg0 + i * 4, void **, 0x2AC), (s32) (arg0 + 0x1AC + i * 0x18));
        } else {
            if (((S8031CBB0 *)arg0)->f4->f20 == 0) {
                p = CallBinder13(M2C_FIELD(M2C_FIELD(arg0 + i * 4, void **, 0x23C), void **, 0x10), scCursorPaneName__Q210homebutton10HomeButton, 1);
                p->fCF = p->fCF & 0xFE;
            }
            k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, i + 0x1F, 0x10);
            p = M2C_FIELD(arg0 + k * 4, void **, 0x2F0);
            initFrame__Q210homebutton15FrameControllerFv(p);
            p->f14 = 1;
            M2C_FIELD(arg0 + i, u8 *, 0x80) = 0;
        }
    }
    names = lbl_80423A50;
    for (j = 0; j < 4; j++, names += 4) {
        row = names;
        for (k = 0; k < 4; k++, row++) {
            p = CallBinder13(((S8031CBB0 *)arg0)->f238->f10, *row, 1);
            p->fCF = p->fCF & 0xFE;
        }
    }
    ((S8031CBB0 *)arg0)->f7C = 0;
}

#pragma cplusplus on
extern "C" {

s32 WPADIsMotorEnabled(void);
s32 WPADProbe(s32, void *);
void SimpleSyncCallback__10homebuttonFll(s32, s32);
void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *, void *);
void reset_btn__Q210homebutton10HomeButtonFv(void *);
void updateTrigPane__Q210homebutton10HomeButtonFv(void *);
void update__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *, const hbm21::HBMControllerData *);
void OSSetAlarm(void *, s64, void (*)(void *, void *));
M2C_UNK OSCancelAlarm(void *);
void OSSetAlarmUserData(void *, s32);
void AXRegisterAuxACallback(s32, void *);
void AXSetAuxAReturnVolume(u16);
void AXSetAuxBReturnVolume(s32);
void AXSetAuxCReturnVolume(s32);

void WPADSaveConfig(s32);
void VIFlush(void);
}
extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
#define spHomeButtonObj (*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)
/* HomeButton's inline helpers used by calc (tp HBMBase.cpp; the game's newer versions) */
static inline void init_vib(hbm21::HomeButton *self) {
    int anm_no;

    self->mVibFlag = WPADIsMotorEnabled() != 0;
    if (self->mVibFlag) {
        anm_no = self->findGroupAnimator(13, 6);
        self->mpGroupAnmController[anm_no]->start();

        anm_no = self->findGroupAnimator(14, 8);
        self->mpGroupAnmController[anm_no]->start();
    } else {
        anm_no = self->findGroupAnimator(13, 8);
        self->mpGroupAnmController[anm_no]->start();

        anm_no = self->findGroupAnimator(14, 6);
        self->mpGroupAnmController[anm_no]->start();
    }
}
static inline void reset_battery(hbm21::HomeButton *self) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            self->mpLayout->GetRootPane()->FindPaneByName(((const char *(*)[4])lbl_80423A50)[i][j], true)->SetVisible(false);
        }
    }
}
static inline void reset_control(hbm21::HomeButton *self) {
    int anm_no;

    for (int i = 0; i < 5; i++) {
        anm_no = self->findGroupAnimator(i + 6, 7);
        self->mpGroupAnmController[anm_no]->start();
    }
}
static inline void reset_window(hbm21::HomeButton *self) {
    int anm_no;

    anm_no = self->findGroupAnimator(17, 12);
    self->mpGroupAnmController[anm_no]->start();

    anm_no = self->findGroupAnimator(18, 12);
    self->mpGroupAnmController[anm_no]->start();
}
static inline void reset_guiManager(hbm21::HomeButton *self, int num) {
    if (num < 0) {
        for (int i = 0; i < 8; i++) {
            self->mpPaneManager->update(i, 0, 0, 0, 0, -10000.0f, -10000.0f);
        }
    } else {
        self->mpPaneManager->update(num, 0, 0, 0, 0, -10000.0f, -10000.0f);
    }
}
static inline void setSimpleSyncAlarm(hbm21::HomeButton *self, int type) {
    OSCancelAlarm(self->mSimpleSyncAlarm);
    OSSetAlarmUserData(self->mSimpleSyncAlarm, type);
    OSSetAlarm(self->mSimpleSyncAlarm, (*(u32 *)0x800000F8 / 4 / 1000) * 100, RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
}
static inline void fadeout_sound(hbm21::HomeButton *self, f32 gain) {
    if (self->mSelectBtnNum == 3) {
        return;
    }

    if (self->mEndInitSoundFlag) {
        AXSetAuxAReturnVolume(gain * 32768.0f);
    }

    SetVolumeAllSeq__10homebuttonFf(gain);
}
static inline void stopSound(hbm21::HomeButton *self) {
    StopAllSeq__10homebuttonFv();

    if (self->mEndInitSoundFlag) {
        AXFXReverbHiShutdown(self->mAxFxReverb);
        AXRegisterAuxACallback(self->mAuxCallback, self->mpAuxContext);
        AXFXSetHooks(self->mAxFxAlloc, self->mAxFxFree);
        AXSetAuxAReturnVolume(self->mAppVolume[0]);
        AXSetAuxBReturnVolume(self->mAppVolume[1]);
        AXSetAuxCReturnVolume(self->mAppVolume[2]);
    }

    self->mEndInitSoundFlag = false;
}
static inline void setVolume(int vol) {
    ((void (*)(u8))WPADSetSpeakerVolume)(vol * 12.7f);
}
static inline void calc_fadeoutAnm(hbm21::HomeButton *self) {
    self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true)->SetVisible(false);

    if (self->mpHBInfo->backFlag) {
        self->mSelectAnmNum = self->findGroupAnimator(3, 1);
    } else {
        self->mSelectAnmNum = self->findGroupAnimator(1, 1);
    }

    self->mpGroupAnmController[self->mSelectAnmNum]->start();
    self->mState = 16;
    self->mFadeOutSeTime = self->mpGroupAnmController[self->mSelectAnmNum]->getMaxFrame();

    if (self->mpHBInfo->sound_callback != NULL) {
        self->mpHBInfo->sound_callback(2, self->mFadeOutSeTime);
    }
}
/* HomeButton::calc (tp HBMBase.cpp; newer: init_battery/init_volume/init_sound out of line, the simple-sync and
   message counters, the case-16 animation chosen by sequence) */
extern "C" void calc__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
    int i;

    self->mpPaneManager->calc();

    for (i = 0; i < self->mAnmNum; i++) {
        do_calc__Q210homebutton18GroupAnmControllerFv(self->mpAnmController[i]);
    }

    for (i = 0; i < 15; i++) {
        do_calc__Q210homebutton18GroupAnmControllerFv(self->mpPairGroupAnmController[i]);
    }

    for (i = 0; i < 74; i++) {
        do_calc__Q210homebutton18GroupAnmControllerFv(self->mpGroupAnmController[i]);
    }

    for (i = 0; i < 4; i++) {
        if (self->mOnPaneVibFrame[i] > 0.0f) {
            if (!self->mControllerFlag[i] || !self->getController(i)->isRumbling()) {
                self->mOnPaneVibFrame[i] = 0.0f;
                self->mOnPaneVibWaitFrame[i] = 0.0f;

                if (self->getController(i)->isRumbling()) {
                    self->getController(i)->stopMotor();
                }

                continue;
            }

            self->mOnPaneVibFrame[i] -= self->mpHBInfo->frameDelta;
            if (self->mOnPaneVibFrame[i] <= 0.0f || self->mState == 17) {
                self->getController(i)->stopMotor();
                self->mOnPaneVibFrame[i] = 0.0f;
                self->mOnPaneVibWaitFrame[i] = 9.0f;
            }
                    } else if (self->mOnPaneVibWaitFrame[i] > 0.0f) {
            self->mOnPaneVibWaitFrame[i] -= self->mpHBInfo->frameDelta;

            if (self->mOnPaneVibWaitFrame[i] <= 0.0f) {
                self->mOnPaneVibWaitFrame[i] = 0.0f;
            }
        }
    }

    switch (self->mState) {
    case 0:
        if (self->mpHBInfo->backFlag) {
            self->mSelectAnmNum = self->findGroupAnimator(2, 0);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB0, true)->SetVisible(false);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB8, true)->SetVisible(true);
        } else {
            self->mSelectAnmNum = self->findGroupAnimator(0, 0);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB0, true)->SetVisible(true);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB8, true)->SetVisible(false);
        }

        self->mpGroupAnmController[self->mSelectAnmNum]->start();

        if (pController) {
            self->mState = 1;
            init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData((u8 *)self, (s32 *)pController);
        }

        break;

    case 1:
        if (!self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            init_volume__Q210homebutton10HomeButtonFv(self);
            init_vib(self);
            init_sound__Q210homebutton10HomeButtonFv(self);
            self->play_sound(0);

            self->mState = 2;
        }

        break;

    case 3:
        if (!self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying() && self->mSelectAnmNum != 5) {
            reset_battery(self);
            self->mSelectAnmNum = 5;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
        }

        self->mWaitStopMotorCount--;
        if (self->mWaitStopMotorCount <= 0) {
            for (i = 0; i < 4; i++) {
                WPADDisconnect(i);
            }

            self->mState = 4;
            self->m234 = 180.0f / spHomeButtonObj->mpHBInfo->frameDelta;
        }

        break;

    case 4:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->m234 > 0) {
            for (i = 0; i < 4; i++) {
                u32 type;
                if (WPADProbe(i, &type) != -1) {
                    break;
                }
            }

            if (i < 4) {
                self->m234--;
                break;
            }

            self->m234 = 0;
        }

        self->mState = 5;
        self->mMsgCount = 0;
        self->mSoundRetryCnt = 0;

        self->mSimpleSyncCallback = ((void *(*)(void *))WPADSetSimpleSyncCallback)((void *)SimpleSyncCallback__10homebuttonFll);
        self->mEndSimpleSyncFlag = false;
        self->m093 = false;

        for (i = 0; i < 4; i++) {
            self->getController(i)->m44 = true;
        }

        self->mSimpleSyncFlag = WPADStartFastSimpleSync();

        if (!self->mSimpleSyncFlag) {
            setSimpleSyncAlarm(self, 0);
        }

        break;

    case 5:
    case 6:
        if (!self->mSimpleSyncFlag || self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mMsgCount == 0) {
            reset_control(self);
            reset_btn__Q210homebutton10HomeButtonFv(self);
            self->mpPairGroupAnmController[14]->setAnimType(2);
            self->mpPairGroupAnmController[14]->start();
        }

        for (i = 0; i < 4; i++) {
            if (!self->mControllerFlag[i]) {
                break;
            }
        }

        if (i >= 4) {
            self->m093 = true;
        }

        if (self->m093) {
            if (self->mState != 6) {
                if (!isPlayReady__Q210homebutton10ControllerCFv(self->getController(self->m088)) || isPlayingSoundId__Q210homebutton10ControllerCFi(self->getController(self->m088), 5)) {
                    self->mState = 6;
                    self->mMsgCount = self->m620;
                }

                self->mSoundRetryCnt++;
                if (self->mSoundRetryCnt > self->m620) {
                    self->mState = 6;
                    self->mMsgCount = self->m620;
                }
            } else {
                self->mMsgCount++;
                if (self->mMsgCount > self->m61C) {
                    self->mState = 7;

                    if (!WPADStopSimpleSync()) {
                        setSimpleSyncAlarm(self, 1);
                    }

                    self->mEndSimpleSyncFlag = true;
                }
            }
        } else {
            self->mMsgCount++;
            if (self->mMsgCount > self->m61C) {
                self->mState = 7;

                if (!WPADStopSimpleSync()) {
                    setSimpleSyncAlarm(self, 1);
                }

                self->mEndSimpleSyncFlag = true;
            }
        }

        break;

    case 7:
        if (!self->mEndSimpleSyncFlag) {
            break;
        }

        ((void *(*)(void *))WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);

        ClearPcm__Q210homebutton9RemoteSpkFv(self->mpRemoteSpk);

        reset_guiManager(self, -1);

        self->mSelectAnmNum = 6;
        self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

        self->mState = 8;

        self->mpPairGroupAnmController[14]->setAnimType(0);

        self->play_sound(21);

        break;

    case 8:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mSelectAnmNum == 13) {
            reset_window(self);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true)->SetVisible(false);
        } else if (self->mSelectAnmNum == 6) {
            self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[0], true)->SetVisible(false);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[1], true)->SetVisible(false);
        }

        self->mState = 2;
        break;

    case 9:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mVibFlag) {
            for (i = 0; i < 4; i++) {
                self->getController(i)->stopMotor();
            }
        }

        self->mState = 2;

        break;

    case 10:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mBar0AnmRev = 0;
        self->mBar1AnmRev = 0;
        self->mBar0AnmRevHold = 0;
        self->mBar1AnmRevHold = 0;

        if (self->mSequence != 1) {
            for (i = 2; i < 7; i++) {
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTouchPaneName__Q210homebutton10HomeButton[i], true)->SetVisible(false);
            }

            self->mState = 2;
        } else {
            self->mSelectAnmNum = 10;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

            self->mSelectAnmNum = 1;
            self->play_sound(7);

            self->mState = 8;
        }

        updateTrigPane__Q210homebutton10HomeButtonFv(self);

        break;

    case 11:
        if (self->mpAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mSelectAnmNum = 7;
        self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

        self->mState = 12;

        break;

    case 12:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        updateTrigPane__Q210homebutton10HomeButtonFv(self);
        reset_btn__Q210homebutton10HomeButtonFv(self);
        self->mState = 2;

        break;

    case 13:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mSelectBtnNum >= 0) {
            self->mFader.start();
            self->mState = 19;
            self->mFadeOutSeTime = self->mFader.getMaxFrame();

            if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
                self->mpHBInfo->sound_callback(3, self->mFadeOutSeTime);
            }
        } else {
            updateTrigPane__Q210homebutton10HomeButtonFv(self);
            self->mSelectAnmNum = 13;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
            self->mState = 8;
        }

        reset_guiManager(self, -1);
        break;

    case 14:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        calc_fadeoutAnm(self);
        break;

    case 15:
        if (self->mpAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mFader.start();
        self->m09A = true;
        self->mState = 19;
        self->mFadeOutSeTime = self->mFader.getMaxFrame();

        if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
            self->mpHBInfo->sound_callback(3, self->mFadeOutSeTime);
        }

        break;

    case 16: {
        hbm21::GroupAnmController *anim;

        if (self->mSequence <= 2) {
            anim = self->mpGroupAnmController[self->mSelectAnmNum];
        }

        if (!anim->isPlaying()) {
            self->mState = 17;

            fadeout_sound(self, 0.0f);
        } else {
            f32 restFrame = anim->getMaxFrame() - anim->getCurrentFrame();
            fadeout_sound(self, restFrame / self->mFadeOutSeTime);
        }
        break;
    }

    case 17:
        self->mState = 18;

        if (self->mSelectBtnNum != 3) {
            stopSound(self);
        }

        setVolume(self->mVolumeNum);
        WPADSaveConfig(0);
        ClearPcm__Q210homebutton9RemoteSpkFv(self->mpRemoteSpk);
        Stop__Q210homebutton9RemoteSpkFv(self->mpRemoteSpk);

        for (i = 0; i < 4; i++) {
            self->mpController[i]->stopMotor();
            clearCallback__Q210homebutton10ControllerFv(self->mpController[i]);
        }

        if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
            self->mpHBInfo->sound_callback(4, 0);
        }

        for (i = 0; i < 4; i++) {
            int anm_no;

            anm_no = self->findGroupAnimator(i + 31, 17);
            self->mpGroupAnmController[anm_no]->stop();

            anm_no = self->findGroupAnimator(i + 31, 18);
            self->mpGroupAnmController[anm_no]->stop();

            anm_no = self->findGroupAnimator(i + 31, 15);
            self->mpGroupAnmController[anm_no]->stop();
        }

        self->mInitFlag = false;
        break;

    case 18:
        self->mState = 2;
        break;

    case 19:
        if (self->mForceSttInitProcFlag) {
            init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData((u8 *)self, (s32 *)pController);
            self->mForceSttInitProcFlag = false;
        }

        if (self->mForceSttFadeInProcFlag) {
            init_volume__Q210homebutton10HomeButtonFv(self);
            init_vib(self);
            self->mForceSttFadeInProcFlag = false;
        }

        if (self->mFader.isDone()) {
            if (self->mForceStopSyncFlag) {
                if (!self->mEndSimpleSyncFlag) {
                    break;
                }

                ((void *(*)(void *))WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);
                self->mForceStopSyncFlag = false;
            }

            if (self->mForceEndMsgAnmFlag) {
                int anm_no;

                anm_no = 5;
                initFrame__Q210homebutton15FrameControllerFv(self->mpPairGroupAnmController[anm_no]);
                self->mpPairGroupAnmController[anm_no]->stop();

                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[0], true)->SetVisible(false);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[1], true)->SetVisible(false);

                anm_no = 14;
                if (self->mpPairGroupAnmController[anm_no]->isPlaying()) {
                    initFrame__Q210homebutton15FrameControllerFv(self->mpPairGroupAnmController[anm_no]);
                    self->mpPairGroupAnmController[anm_no]->stop();
                }
            }

            self->mState = 17;

            VISetBlack(!(self->m618 == 0 && self->mFader.m0C));
            VIFlush();
            fadeout_sound(self, 0.0f);
        } else {
            f32 restFrame = self->mFader.getMaxFrame() - self->mFader.getFrame();

            fadeout_sound(self, restFrame / self->mFadeOutSeTime);
        }

        break;
    default:
        break;
    }

    if (self->mBar0AnmRev && self->isUpBarActive()) {
        if (self->mBar0AnmRev && self->mBar0AnmRev != self->mBar0AnmRevHold) {
            self->mpPairGroupAnmController[self->mBar0AnmRev]->start();
            self->mBar0AnmRevHold = self->mBar0AnmRev;
        }

        self->mBar0AnmRev = 0;
    }

    if (self->mBar1AnmRev && self->isDownBarActive()) {
        if (self->mBar1AnmRev && self->mBar1AnmRev != self->mBar1AnmRevHold) {
            self->mpGroupAnmController[self->mBar1AnmRev]->start();
            self->mBar1AnmRevHold = self->mBar1AnmRev;
        }

        self->mBar1AnmRev = 0;
    }

    if (pController) {
        update__Q210homebutton10HomeButtonFPC17HBMControllerData(self, pController);
    }

    self->mpLayout->Animate(0);
    self->mpLayout->CalculateMtx(self->mDrawInfo);

    if (!self->mpHBInfo->cursor) {
        for (i = 0; i < 4; i++) {
            self->mpCursorLayout[i]->CalculateMtx(self->mDrawInfo);
        }
    }

    if (self->mForcusSEWaitTime <= 2) {
        self->mForcusSEWaitTime++;
    }
}

#pragma pop

void calc_battery__Q210homebutton10HomeButtonFi(void *arg0,s32 arg1) {

struct List {s32 *p;} list;

s32 i;
void *p;
list.p=(s32 *)lbl_80423A50+arg1*4;

for(i=0;i<4;i++) {
if(i<M2C_FIELD((u8 *)arg0+arg1*24,u8 *,0x1C0)) {
#pragma cplusplus on
p=((VBinder *)((S8031F2F0 *)arg0)->f238->f10)->s13((void *)list.p[i],1);
#pragma cplusplus reset
((S8031F2F0_p *)p)->fCF=(((S8031F2F0_p *)p)->fCF&0xFE)|1;
} else {
#pragma cplusplus on
p=((VBinder *)((S8031F2F0 *)arg0)->f238->f10)->s13((void *)list.p[i],1);
#pragma cplusplus reset
((S8031F2F0_p *)p)->fCF=((S8031F2F0_p *)p)->fCF&0xFE;
}
}
if(M2C_FIELD((u8 *)arg0+arg1*24,u8 *,0x1C0)<2) {
{s32 k; const s32 *tbl=(const s32 *)scGroupAnmTable__10homebutton; for(k=0;k<74;tbl+=2,k++) { if(arg1+31==tbl[0] && tbl[1]==21) { i=k; goto found21; } } i=-1; } found21:
list=*(struct List *)((u8 *)arg0+i*4+0x2F0); initFrame__Q210homebutton15FrameControllerFv(list.p); M2C_FIELD(list.p,s32 *,0x14)=1;
} else {
{s32 k; const s32 *tbl=(const s32 *)scGroupAnmTable__10homebutton; for(k=0;k<74;tbl+=2,k++) { if(arg1+31==tbl[0] && tbl[1]==17) { i=k; goto found17; } } i=-1; } found17:
list=*(struct List *)((u8 *)arg0+i*4+0x2F0); initFrame__Q210homebutton15FrameControllerFv(list.p); M2C_FIELD(list.p,s32 *,0x14)=1;
}
if(((S8031F2F0 *)arg0)->f7C<100) ((S8031F2F0 *)arg0)->f7C=0;
clrBatteryFlag__Q210homebutton10ControllerFv(M2C_FIELD((u8 *)arg0+arg1*4,s32 **,0x2AC));

}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void draw__Q210homebutton10HomeButtonFv(S8031F500 *arg0) {
void GXBegin(s32,s32,s32);
HBMColor color,black,rgb;
u8 alpha;
u8 *p;
s32 i;
u32 word;
initgx__10homebuttonFv();
DrawHBM(arg0->f238,(u8*)arg0+0x258);
if(((S8031F500_f4 *)arg0->f4)->f20==0) {
p=(u8*)arg0+12;
i=3;
do {
DrawHBM(((T_fn_8031F500_p *)p)->f23C,(u8*)arg0+0x258);
--i;p-=4;
} while(i>=0);
}
alpha=(arg0->f454*255)/arg0->f458;
initgx__10homebuttonFv();
if(arg0->f460) {
rgb.c.r=arg0->f461;
rgb.c.g=arg0->f462;
rgb.c.b=arg0->f463;
rgb.c.a=alpha;
word=rgb.word;
} else {
black.word=0;
black.c.a=alpha;
word=black.word;
}
color.word=word;
GXSetTevColor(1,&color.word);
GXBegin(0x80,0,4);
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
}
#pragma global_optimizer reset

void SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext(void *alarm, void *context) {
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    s32 OSGetAlarmUserData();
    void OSSetAlarmUserData(void *, s32);
    s32 WPADIsSpeakerEnabled(s32);
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    u8 *obj;
    u32 data;
    u8 *p;
    long chan;
    u16 val;

    data = ((u32 (*)(void *)) OSGetAlarmUserData)(alarm);
    chan = data >> 16;
    obj = *(u8 **) spHomeButtonObj__Q210homebutton10HomeButton;
    val = data;

    if (WPADIsSpeakerEnabled(chan) == 0 || isPlayReady__Q210homebutton10ControllerCFv(M2C_FIELD(obj + chan * 4, void **, 0x2AC)) == 0) {
        p = (u8 *) ((u32) obj + chan * 0x30 + 0x528);
        OSSetAlarmUserData(p, (chan << 16) | (chan + 2));
        OSCancelAlarm(p);
        OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext);
    } else {
        playSound__Q210homebutton10ControllerFi(M2C_FIELD(obj + chan * 4, void **, 0x2AC), val);
    }
}

void MotorCallback__10homebuttonFP7OSAlarmP9OSContext(void) {
    M2C_UNK OSGetAlarmUserData(void);
    void stopMotor__Q210homebutton10ControllerFv(void *);

    stopMotor__Q210homebutton10ControllerFv((void *) OSGetAlarmUserData());
}

void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *alarm, void *context);
void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *alarm, void *context) {
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    s32 OSGetAlarmUserData();
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarmUserData(void *, s32);
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    u8 *obj = *(u8 **) spHomeButtonObj__Q210homebutton10HomeButton;
    s32 ctx = ((s32 (*)(void *)) OSGetAlarmUserData)(alarm);
    s32 done = 0;

    if (ctx == 0) {
        if (WPADStartFastSimpleSync()) {
            obj[0x91] = 1;
            done = 1;
        }
    } else if (WPADStopSimpleSync()) {
        done = 1;
    }
    if (!done) {
        OSCancelAlarm(obj + 0x5E8);
        OSSetAlarmUserData(obj + 0x5E8, ctx);
        OSSetAlarm(obj + 0x5E8, (*(u32 *) 0x800000F8 / 4 / 1000) * 100, RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
    }
}

void SimpleSyncCallback__10homebuttonFll(s32 arg0, s32 arg1);
void SimpleSyncCallback__10homebuttonFll(s32 arg0, s32 arg1) {
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(*(void **) spHomeButtonObj__Q210homebutton10HomeButton, u8 *, 0x92) = 1;
    }
    cb = M2C_FIELD(*(void **) spHomeButtonObj__Q210homebutton10HomeButton, void (**)(s32, s32), 0x20C);
    if (cb != NULL) {
        cb(arg0, arg1);
    }
}

#pragma push
#pragma cplusplus on
extern "C" {

f32 Atan2FIdx__Q26nw4hbm4mathFff(f32, f32);

void update_controller__Q210homebutton10HomeButtonFi(void *, s32);
}
extern "C" const hbm21::Rect GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(const hbm21::Layout *);
static void update_posController(hbm21::HomeButton *self, int id) {
    hbm21::HBController *pCon = ((hbm21::HBController *(*)(hbm21::Controller *))getController__Q210homebutton10ControllerFv)(self->mpController[id]);
    hbm21::Rect layoutRect = GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(self->mpLayout);
    f32 x = pCon->x * layoutRect.right;
    f32 y = pCon->y * layoutRect.bottom;
    hbm21::VEC2 pos(x, y);
    self->mpCursorLayout[id]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetTranslate(pos);
}
/* HomeButton::update (tp HBMBase.cpp, newer: frame-rate scaled draw delay, wpad_err -7, m088, the speaker alarm and
   the cursor position update inlined) */
extern "C" void update__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
#define IsValidDevType_(x) ((x)->use_devtype != 2 || (x)->kpad->dev_type != 2)
#define IsValidDevType2_(x) ((x)->use_devtype == 2 && (x)->kpad->dev_type == 2)
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    int i, anm_no;

    self->mFader.calc();

    for (i = 0; i < 4; i++) {
        if (pController->wiiCon[i].kpad) {
            if (pController->wiiCon[i].kpad->wpad_err != -1) {
                if (self->mPadDrawTime[i] > (int)(0.5f + 5.0f / (*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta)) {
                    if (pController->wiiCon[i].kpad->wpad_err == 0 || pController->wiiCon[i].kpad->wpad_err == -7) {
                        bool pointerEnableFlag;
                        if (IsValidDevType_(&pController->wiiCon[i])) {
                            if (pController->wiiCon[i].kpad->dpd_valid_fg > 0) {
                                pointerEnableFlag = true;
                            } else {
                                pointerEnableFlag = false;
                            }
                        } else {
                            pointerEnableFlag = true;
                        }
                        setKpad__Q210homebutton10ControllerFPC11HBMKPadDatab(self->mpController[i], (void *)&pController->wiiCon[i], pointerEnableFlag);
                        if (!self->mpHBInfo->cursor) {
                            self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetVisible(true);
                        }
                    }
                } else {
                    self->mPadDrawTime[i]++;
                }
                if (IsValidDevType_(&pController->wiiCon[i]) && pController->wiiCon[i].kpad->dpd_valid_fg <= 0) {
                    s32 result;
                    u32 type;
                    result = WPADProbe(i, &type);
                    if (pController->wiiCon[i].kpad->wpad_err != -2 && result != -2) {
                        setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
                    }
                }
            } else {
                setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetVisible(false);
                }
            }

            if (!self->mControllerFlag[i]) {
                self->m088 = i;
                self->mControllerFlag[i] = true;
                getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(self->getController(i), (s32)&self->mWpadInfo[i]);
                anm_no = self->findGroupAnimator(i + 31, 17);
                self->mpGroupAnmController[anm_no]->start();
                anm_no = self->findGroupAnimator(i + 31, 18);
                self->mpGroupAnmController[anm_no]->stop();
                anm_no = self->findGroupAnimator(i + 31, 15);
                self->mpGroupAnmController[anm_no]->start();
                self->play_sound(i + 17);
                connect__Q210homebutton10ControllerFv(self->getController(i));
                self->getController(i)->startMotor();
                OSSetAlarmUserData(&self->mAlarm[i], (s32)self->getController(i));
                OSCancelAlarm(&self->mAlarm[i]);
                OSSetAlarm(&self->mAlarm[i], (*(u32 *)0x800000F8 / 4 / 1000) * 300, (void (*)(void *, void *))MotorCallback__10homebuttonFP7OSAlarmP9OSContext);
                OSSetAlarmUserData(&self->mSpeakerAlarm[i], (i << 16) | (i + 2));
                OSCancelAlarm(&self->mSpeakerAlarm[i]);
                OSSetAlarm(&self->mSpeakerAlarm[i], (*(u32 *)0x800000F8 / 4 / 1000) * 400, (void (*)(void *, void *))SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext);
            }

            if (pController->wiiCon[i].kpad->wpad_err == 0 || pController->wiiCon[i].kpad->wpad_err == -7) {
                hbm21::VEC3 vec;
                if (IsValidDevType2_(&pController->wiiCon[i])) {
                    vec = hbm21::VEC3(0.0f, 0.0f, 15.0f);
                } else {
                    hbm21::Vec2C v = pController->wiiCon[i].kpad->horizon;
                    f32 mRad = Atan2FIdx__Q26nw4hbm4mathFff(-v.y, v.x) * 1.40625f;
                    vec = hbm21::VEC3(0.0f, 0.0f, mRad);
                }
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FC4[0], true)->SetRotate(vec);
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FD0[0], true)->SetRotate(vec);
                }
                if (self->mGetPadInfoTime > 100) {
                    getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(self->getController(i), (s32)&self->mWpadInfo[i]);
                }
                update_controller__Q210homebutton10HomeButtonFi(self, i);
                if (!self->mpHBInfo->cursor) {
                    update_posController(self, i);
                }
            }

            if (getBatteryFlag__Q210homebutton10ControllerCFv((s32 *)self->getController(i))) {
                calc_battery__Q210homebutton10HomeButtonFi(self, i);
            }
        } else {
            if (self->mControllerFlag[i]) {
                anm_no = self->findGroupAnimator(i + 31, 17);
                self->mpGroupAnmController[anm_no]->start();
                anm_no = self->findGroupAnimator(i + 31, 18);
                self->mpGroupAnmController[anm_no]->start();
                for (int j = 0; j < 4; j++) {
                    self->mpLayout->GetRootPane()->FindPaneByName(((const char *(*)[4])lbl_80423A50)[i][j], true)->SetVisible(false);
                }
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetVisible(false);
                }
                self->mPadDrawTime[i] = 0;
                self->mControllerFlag[i] = false;
                setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
                clrKpadButton__Q210homebutton10ControllerFv(self->mpController[i]);
                disconnect__Q210homebutton10ControllerFv(self->mpController[i]);
            }
            if (i < 0) {
                for (int k = 0; k < 8; k++) {
                    self->mpPaneManager->update(k, 0, 0, 0, NULL, -10000.0f, -10000.0f);
                }
            } else {
                self->mpPaneManager->update(i, 0, 0, 0, NULL, -10000.0f, -10000.0f);
            }
        }
    }

    if (self->mGetPadInfoTime > 100) {
        self->mGetPadInfoTime = 0;
    } else {
        self->mGetPadInfoTime++;
    }
#undef IsValidDevType2_
#undef IsValidDevType_
}
#pragma pop

#pragma push
#pragma cplusplus on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
extern "C" void update_controller__Q210homebutton10HomeButtonFi(void *arg0, s32 arg1) {
 const f32 *pool = lbl_803D80A8;
 S803201F0_obj *obj;
 S803201F0_o *o;
 s32 k;
 u32 btn;
 f32 x, y;
 if (((S8031F2F0 *)arg0)->f14 == 2) {
  obj = (S803201F0_obj *)(((u8*(*)(void*))getController__Q210homebutton10ControllerFv)(M2C_FIELD((u8*)arg0+arg1*4,void**,0x2AC)));
  x = 608.0f * obj->f8 / 2.0f;
  y = 456.0f * obj->fC / 2.0f;
  if (((S8031F2F0 *)arg0)->f8F) {
   o = ((S8031F2F0 *)arg0)->f4;
   x *= o->f34;
   y *= o->f38;
  }
  ((VPointer250*)((S8031CBB0 *)arg0)->f250)->SetPointer(arg1,obj->f10,obj->f14,obj->f18,obj,x,-y);
  btn = (u32)obj->f10;
  if ((btn & 0x8000) && ((S8031F2F0 *)arg0)->f14 == 2) {
   if (((S8031F2F0 *)arg0)->f0 == 1) {
    ((VPointer250*)((S8031CBB0 *)arg0)->f250)->SetPointer(arg1,0,0,0,0,0.0f,-180.0f);
    obj = (S803201F0_obj *)(((S8031F2F0 *)arg0)->f428); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
    ((S8031F2F0 *)arg0)->f18 = 2;
    obj = (S803201F0_obj *)(M2C_FIELD((u8*)arg0+((S8031F2F0 *)arg0)->f18*4,u8**,0x418)); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
    obj = (S803201F0_obj *)(((S8031F2F0 *)arg0)->f444); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
    ((S8031F2F0 *)arg0)->f14 = 10;
    ((S8031F2F0 *)arg0)->f0 = 0;
    HBMNotify(arg0, 8);
   } else if (((S8031F2F0 *)arg0)->f0 == 0) {
    obj = (S803201F0_obj *)(((S8031F2F0 *)arg0)->f424);
    if (obj->f14 == 1) obj->f14 = 0;
    obj = (S803201F0_obj *)(((S8031F2F0 *)arg0)->f448);
    if (obj->f14 == 1) obj->f14 = 0;
    ((S8031F2F0 *)arg0)->fB8 = 0;
    ((S8031F2F0 *)arg0)->f18 = 4;
    obj = (S803201F0_obj *)(M2C_FIELD((u8*)arg0+((S8031F2F0 *)arg0)->f18*4,u8**,0x418)); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
    ((S8031F2F0 *)arg0)->f14 = 14;
    HBMNotify(arg0, 1);
   }
  } else if (((S8031F2F0 *)arg0)->f0 == 1 && ((S8031F2F0 *)arg0)->f14 == 2) {
   if (btn & 0x1000) {
    if (((S8031F2F0 *)arg0)->f84 > 0) {
     ((S8031F2F0 *)arg0)->f84--;
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, ((S8031F2F0 *)arg0)->f84 + 21, 10);
     M2C_FIELD(M2C_FIELD((u8*)arg0+k*4,void**,0x2F0),s32*,0x14) = 0;
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, ((S8031F2F0 *)arg0)->f84 + 21, 9);
     obj = (S803201F0_obj *)(M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0)); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
     k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, 11, 5);
     obj = (S803201F0_obj *)(M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0)); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
     if (((S8031F2F0 *)arg0)->f84 == 0) {
      HBMNotify(arg0, 12);
      HBMSetVolumeAllPool(arg0, pool);
     } else {
      HBMNotify(arg0, 10);
      HBMSetVolumeAllPool(arg0, pool);
     }
    } else {
     HBMNotify(arg0, 13);
    }
   } else if (btn & 0x10) {
    if (((S8031F2F0 *)arg0)->f84 < 10) {
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, ((S8031F2F0 *)arg0)->f84 + 21, 9);
     M2C_FIELD(M2C_FIELD((u8*)arg0+k*4,void**,0x2F0),s32*,0x14) = 0;
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, ((S8031F2F0 *)arg0)->f84 + 21, 10);
     obj = (S803201F0_obj *)(M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0)); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
     ((S8031F2F0 *)arg0)->f84++;
     k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, 12, 5);
     obj = (S803201F0_obj *)(M2C_FIELD((u8*)arg0+k*4,u8**,0x2F0)); initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14 = 1;
     if (((S8031F2F0 *)arg0)->f84 == 10) {
      HBMNotify(arg0, 11);
      HBMSetVolumeAllPool(arg0, pool);
     } else {
      HBMNotify(arg0, 9);
      HBMSetVolumeAllPool(arg0, pool);
     }
    } else {
     HBMNotify(arg0, 13);
    }
   }
  }
 } else if (((S8031F2F0 *)arg0)->f0 == 1 && ((volatile S8031F2F0 *)arg0)->f14 == 5 /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
   && M2C_FIELD(M2C_FIELD((u8*)arg0+((S8031F2F0 *)arg0)->f18*4,void**,0x418),s32*,0x14) != 1
   && M2C_FIELD(((u8*(*)(void*))getController__Q210homebutton10ControllerFv)(M2C_FIELD((u8*)arg0+arg1*4,void**,0x2AC)),s32*,0x10) != 0) {
  ((S8031F2F0 *)arg0)->f1C = ((S8031F2F0 *)arg0)->f61C;
 }
}
#pragma pop

void updateTrigPane__Q210homebutton10HomeButtonFv(void *arg0) {

s32 i;
s32 *p;
S8031CBB0_o *pane;
switch(((S8031CBB0 *)arg0)->f0) {
case 0:
p=scFuncTouchPaneName__Q210homebutton10HomeButton;
for(i=0;i<10;i++,p++) {
if(i<2 || i==9) {
pane=((S8031CBB0 *)arg0)->f238->f10;
#pragma cplusplus on
pane=(S8031CBB0_o *)(((VBinder*)pane)->s13((void*)*p,1));
((HBMControl *)((S8031CBB0 *)arg0)->f250)->FindControl(pane)->SetEnabled(1);
#pragma cplusplus reset

} else {
pane=((S8031CBB0 *)arg0)->f238->f10;
#pragma cplusplus on
pane=(S8031CBB0_o *)(((VBinder*)pane)->s13((void*)*p,1));
((HBMControl *)((S8031CBB0 *)arg0)->f250)->FindControl(pane)->SetEnabled(0);
#pragma cplusplus reset

}
}
break;
case 1:
p=scFuncTouchPaneName__Q210homebutton10HomeButton;
for(i=0;i<10;i++,p++) {
if((u32)(i-1)<=5 || i==9) {
pane=((S8031CBB0 *)arg0)->f238->f10;
#pragma cplusplus on
pane=(S8031CBB0_o *)(((VBinder*)pane)->s13((void*)*p,1));
((HBMControl *)((S8031CBB0 *)arg0)->f250)->FindControl(pane)->SetEnabled(1);
#pragma cplusplus reset

} else {
pane=((S8031CBB0 *)arg0)->f238->f10;
#pragma cplusplus on
pane=(S8031CBB0_o *)(((VBinder*)pane)->s13((void*)*p,1));
((HBMControl *)((S8031CBB0 *)arg0)->f250)->FindControl(pane)->SetEnabled(0);
#pragma cplusplus reset

}
}
break;
case 2:
p=scFuncTouchPaneName__Q210homebutton10HomeButton;
for(i=0;i<10;i++,p++) {
if(i<7 || i==9) {
pane=((S8031CBB0 *)arg0)->f238->f10;
#pragma cplusplus on
pane=(S8031CBB0_o *)(((VBinder*)pane)->s13((void*)*p,1));
((HBMControl *)((S8031CBB0 *)arg0)->f250)->FindControl(pane)->SetEnabled(0);
#pragma cplusplus reset

} else {
pane=((S8031CBB0 *)arg0)->f238->f10;
#pragma cplusplus on
pane=(S8031CBB0_o *)(((VBinder*)pane)->s13((void*)*p,1));
((HBMControl *)((S8031CBB0 *)arg0)->f250)->FindControl(pane)->SetEnabled(1);
#pragma cplusplus reset

}
}
break;
}
}

#pragma push
#pragma cplusplus on
extern "C" s32 getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(void *, void *);
/* HomeButton::startPointEvent (tp HBMBase.cpp; setForcusSE and play_sound inlined) */
extern "C" void startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv(hbm21::HomeButton *self, const char *pPane, void *pData) {
    int anm_no;
    int btn_no = getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(self, (void *)pPane);
    hbm21::HBController *pCon = static_cast<hbm21::HBController *>(pData);
    bool onFlag = false;

    if (self->isActive() && btn_no != -1 && !self->mPaneCounter[btn_no]) {
        if (self->mSequence != 2 && btn_no < self->mButtonNum) {
            anm_no = self->findAnimator(btn_no, 0);
            self->mpAnmController[anm_no]->start();
            if (self->mSequence == 0) {
                self->setForcusSE();
                onFlag = true;
            }
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mSequence == 0) {
                    if (self->isUpBarActive()) {
                        self->mpPairGroupAnmController[3]->start();
                        self->mBar0AnmRevHold = 3;
                        self->mBar0AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar0AnmRev = 3;
                    }
                }
                break;
            case 1:
            case 9:
                if (self->mSequence == 0) {
                    anm_no = self->findGroupAnimator(4, 2);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                } else if (self->mSequence == 1) {
                    anm_no = self->findGroupAnimator(4, 19);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                }
                break;
#define SPE_CASE(n, seq, pane, anm) \
            case n: \
                if (self->mSequence == seq) { \
                    anm_no = self->findGroupAnimator(pane, anm); \
                    self->mpGroupAnmController[anm_no]->start(); \
                    self->setForcusSE(); \
                    onFlag = true; \
                } \
                break;
            SPE_CASE(2, 1, 6, 4)
            SPE_CASE(3, 1, 7, 4)
            SPE_CASE(4, 1, 8, 4)
            SPE_CASE(5, 1, 9, 4)
            SPE_CASE(6, 1, 10, 4)
            SPE_CASE(7, 2, 17, 11)
            SPE_CASE(8, 2, 18, 11)
#undef SPE_CASE
            }
        }
    }

    if (btn_no == self->mButtonNum + 1 || btn_no == self->mButtonNum + 9) {
        self->mPaneCounter[self->mButtonNum + 1]++;
        self->mPaneCounter[self->mButtonNum + 9]++;
    } else {
        self->mPaneCounter[btn_no]++;
    }

    if (onFlag && pCon) {
        if (!self->getController(pCon->chan)->isRumbling() && self->mOnPaneVibWaitFrame[pCon->chan] <= 0.0f) {
            self->mOnPaneVibFrame[pCon->chan] = 3.0f;
            self->getController(pCon->chan)->startMotor();
        }
    }
}
#pragma pop

#pragma push
#pragma cplusplus on

/* HomeButton::startLeftEvent (tp HBMBase.cpp) */
extern "C" void startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(hbm21::HomeButton *self, const char *pPane) {
    int anm_no;
    int btn_no = getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(self, (void *)pPane);

    if (0 < self->mPaneCounter[btn_no]) {
        if (btn_no == self->mButtonNum + 1 || btn_no == self->mButtonNum + 9) {
            self->mPaneCounter[self->mButtonNum + 1]--;
            self->mPaneCounter[self->mButtonNum + 9]--;
        } else {
            self->mPaneCounter[btn_no]--;
        }
    }

    if (self->isActive() && btn_no != -1 && !self->mPaneCounter[btn_no]) {
        if (self->mSequence != 2 && btn_no < self->mButtonNum) {
            anm_no = self->findAnimator(btn_no, 2);
            self->mpAnmController[anm_no]->start();
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mSequence == 0) {
                    if (self->isUpBarActive()) {
                        self->mpPairGroupAnmController[12]->start();
                        self->mBar0AnmRevHold = 12;
                        self->mBar0AnmRev = 0;
                    } else {
                        self->mBar0AnmRev = 12;
                    }
                }
                break;
            case 1:
            case 9:
                if (self->mSequence == 0) {
                    anm_no = self->findGroupAnimator(5, 3);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                } else if (self->mSequence == 1) {
                    anm_no = self->findGroupAnimator(5, 20);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                }
                break;
            case 2:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(6, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 3:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(7, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 4:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(8, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 5:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(9, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 6:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(10, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 7:
                if (self->mSequence == 2) { anm_no = self->findGroupAnimator(17, 12); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 8:
                if (self->mSequence == 2) { anm_no = self->findGroupAnimator(18, 12); self->mpGroupAnmController[anm_no]->start(); }
                break;
            }
        }
    }
}
#pragma pop

#pragma push
#pragma cplusplus on

/* HomeButton::startTrigEvent (tp HBMBase.cpp, newer: the dialog text length, the control-bar order, frame-rate
   scaled motor wait, the fader flag) */
extern "C" void startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(hbm21::HomeButton *self, const char *pPane) {
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    int anm_no;
    int btn_no;

    btn_no = getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(self, (void *)pPane);

    if (self->isActive() && btn_no != -1) {
        if (self->mSequence == 0 && btn_no < self->mButtonNum) {
            self->mSelectBtnNum = btn_no + 1;
            self->mSelectAnmNum = self->findAnimator(btn_no + 4, 1);
            self->mpAnmController[self->mSelectAnmNum]->start();
            self->play_sound(5);

            if (self->mDialogFlag[btn_no]) {
                self->mState = 11;
                self->mSequence = 2;

                hbm21::Pane *p_pane = self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true);
                hbm21::TextBox *p_text = hbm21::DynamicCastTextBox(p_pane);
                int len;
                if (self->mpHBInfo->m24 & (btn_no + 1)) {
                    for (len = 0;; len++) {
                        if (self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len] == 0xFF1F || self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len] == 0x3F) {
                            break;
                        }
                    }
                } else {
                    for (len = 0;; len++) {
                        if (self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len + 1] == 0x22) {
                            break;
                        }
                    }
                }
                p_text->SetString(self->mpText[self->mpHBInfo->region][btn_no + 2], 0, (u16)len + 1);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true)->SetVisible(true);
            } else {
                self->mState = 15;
            }
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mpPairGroupAnmController[12]->isPlaying()) {
                    self->mpPairGroupAnmController[12]->stop();
                }
                if (self->mpPairGroupAnmController[3]->isPlaying()) {
                    self->mpPairGroupAnmController[3]->stop();
                }
                self->mSelectBtnNum = 0;
                self->mSelectAnmNum = 4;
                self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 14;
                self->play_sound(1);
                break;
            case 1:
            case 9:
                if (self->mSequence == 1) {
                    self->mpPairGroupAnmController[4]->start();
                    self->mpPairGroupAnmController[11]->start();
                    self->mSelectAnmNum = 2;
                    self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                    self->mState = 10;
                    self->mSequence = 0;
                    self->play_sound(8);
                } else if (self->mSequence == 0) {
                    self->mpPairGroupAnmController[1]->start();
                    self->mSelectAnmNum = 9;
                    self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                    self->mState = 10;
                    for (int i = 2; i < 7; i++) {
                        self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTouchPaneName__Q210homebutton10HomeButton[i], true)->SetVisible(true);
                    }
                    self->mSequence = 1;
                    self->play_sound(5);
                }
                break;
            case 2:
                if (self->mVolumeNum > 0) {
                    self->mVolumeNum--;
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 10);
                    self->mpGroupAnmController[anm_no]->stop();
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 9);
                    self->mpGroupAnmController[anm_no]->start();
                    if (self->mVolumeNum == 0) {
                        self->play_sound(12);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    } else {
                        self->play_sound(10);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    }
                    anm_no = self->findGroupAnimator(11, 5);
                    self->mpGroupAnmController[anm_no]->start();
                } else {
                    self->play_sound(13);
                }
                break;
            case 3:
                if (self->mVolumeNum < 10) {
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 9);
                    self->mpGroupAnmController[anm_no]->stop();
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 10);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mVolumeNum++;
                    if (self->mVolumeNum == 10) {
                        self->play_sound(11);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    } else {
                        self->play_sound(9);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    }
                    anm_no = self->findGroupAnimator(12, 5);
                    self->mpGroupAnmController[anm_no]->start();
                } else {
                    self->play_sound(13);
                }
                break;
            case 4:
                if (!self->mVibFlag) {
                    self->mVibFlag = true;
                    WPADEnableMotor(self->mVibFlag);
                    anm_no = self->findGroupAnimator(14, 8);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mSelectAnmNum = self->findGroupAnimator(16, 6);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(14);
                } else {
                    self->mSelectAnmNum = self->findGroupAnimator(16, 14);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(13);
                }
                for (int i = 0; i < 4; i++) {
                    self->getController(i)->startMotor();
                    self->mOnPaneVibFrame[i] = 0.0f;
                    self->mOnPaneVibWaitFrame[i] = 0.0f;
                }
                self->mState = 9;
                break;
            case 5:
                if (self->mVibFlag) {
                    self->mVibFlag = false;
                    WPADEnableMotor(self->mVibFlag);
                    anm_no = self->findGroupAnimator(14, 6);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mSelectAnmNum = self->findGroupAnimator(13, 8);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(15);
                } else {
                    self->play_sound(13);
                }
                self->mState = 9;
                break;
            case 6:
                self->mSelectAnmNum = self->findGroupAnimator(15, 5);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 3;
                self->mReassignedFlag = true;
                for (int i = 0; i < 4; i++) {
                    self->mOnPaneVibFrame[i] = 0.0f;
                    self->mOnPaneVibWaitFrame[i] = 0.0f;
                    self->getController(i)->stopMotor();
                    self->getController(i)->m44 = false;
                }
                self->mWaitStopMotorCount = (int)(30.0f / (*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[0], true)->SetVisible(true);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[1], true)->SetVisible(true);
                self->play_sound(5);
                self->play_sound(16);
                break;
            case 7:
                self->mSelectAnmNum = self->findGroupAnimator(19, 13);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 13;
                self->mSequence = 0;
                if (self->mSelectBtnNum == 1) {
                    self->play_sound(2);
                    self->mFader.m0C = false;
                } else if (self->mSelectBtnNum == 2) {
                    self->play_sound(3);
                    self->mFader.m0C = true;
                } else if (self->mSelectBtnNum == 4) {
                    self->play_sound(3);
                    self->mFader.m0C = false;
                }
                break;
            case 8:
                self->mSelectAnmNum = self->findGroupAnimator(20, 13);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 13;
                self->mSelectBtnNum = -1;
                self->mSequence = 0;
                self->play_sound(6);
                break;
            }
        }
    }
}
#pragma pop

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void reset_btn__Q210homebutton10HomeButtonFv(void *arg0) {
 S803201F0_obj *obj;
 u8 *p;
 s32 i,k;
 const s32 *tbl;
 for(i=0,p=(u8*)arg0;i<((S8031CBB0 *)arg0)->fC;p+=4,i++) {
 if(((S8031CBB0 *)p)->f20) {
 k=FindHBMEntryCount((const s32 *)scAnmTable__10homebutton,((S8031CBB0 *)arg0)->f10,i,2);
 obj=M2C_FIELD((u8*)arg0+k*4,void**,0x2C0);
 initFrame__Q210homebutton15FrameControllerFv(obj); obj->f14=1; ((S8031CBB0 *)p)->f20=0;
 }
 }
 if(M2C_FIELD((u8*)arg0+((S8031CBB0 *)arg0)->fC*4,s32*,0x20)) {
 obj=((S8031CBB0 *)arg0)->f448;initFrame__Q210homebutton15FrameControllerFv(obj);obj->f14=1;
 M2C_FIELD((u8*)arg0+(((S8031CBB0 *)arg0)->fC+1)*4,s32*,0x20)=0;
 }
 if(M2C_FIELD((u8*)arg0+(((S8031CBB0 *)arg0)->fC+1)*4,s32*,0x20)) {
 if(((S8031CBB0 *)arg0)->f0==1) {
 if(((S8031CBB0 *)arg0)->f1C==0) {
 k=FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton,5,20);
 obj=M2C_FIELD((u8*)arg0+k*4,void**,0x2F0);initFrame__Q210homebutton15FrameControllerFv(obj);obj->f14=1;
 M2C_FIELD((u8*)arg0+((S8031CBB0 *)arg0)->fC*4,s32*,0x20)=0;
 }
 } else {
 k=FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton,5,3);
 obj=M2C_FIELD((u8*)arg0+k*4,void**,0x2F0);initFrame__Q210homebutton15FrameControllerFv(obj);obj->f14=1;
 M2C_FIELD((u8*)arg0+((S8031CBB0 *)arg0)->fC*4,s32*,0x20)=0;
 }
 }

}
#pragma opt_lifetimes reset

s32 getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(void *arg0, void *arg1) {
    s32 strcmp(void *, s32);

    s32 *q;
    s32 *p;
    s32 n;
    s32 result;
    void *key;
    s32 j;
    s32 i;

    n = ((S80320D60 *)arg0)->fC;
    key = (char *) arg1 + 0xB4;
    result = -1;
    p = scBtnName__Q210homebutton10HomeButton;
    for (i = 0; i < n; p++, i++) {
        if (strcmp(key, *p) == 0) {
            result = i;
            break;
        }
    }
    q = scFuncTouchPaneName__Q210homebutton10HomeButton;
    for (j = 0; j < 10; j++) {
        if (strcmp(key, *q) == 0) {
            result = j + n;
            break;
        }
        q++;
    }
    return result;
}

M2C_UNK getSelectBtnNum__Q210homebutton10HomeButtonFv(S80323C00 *arg0) {
    if (arg0->f14 != 0x12) {
        return -1;
    }
    return arg0->fB8;
}

#pragma cplusplus on
extern "C" void setAdjustFlag__Q210homebutton10HomeButtonFi(S80323C20 *arg0, s32 arg1) {
    HBMScale2 scale;
    u32 bits = -arg1;
    bits |= arg1;
    u32 enabled = bits >> 31;
    ((HBMFlags *)((u8 *)arg0 + 0x2A8))->enabled = enabled;
    arg0->f8F = enabled;
    if (enabled) {
        S803201F0_o *config = arg0->f4;
        scale = HBMScale2(config->f34, config->f38);
        void *p = arg0->f238->f10;
        ((S80323C20_p *)p)->f44 = scale.x;
        ((S80323C20_p *)p)->f48 = scale.y;
        if (arg0->f4->f20 == 0) {
p = arg0->f23C->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
p = arg0->f240->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
p = arg0->f244->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
p = arg0->f248->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
        }
    } else {
        scale = HBMScale2(1.0f, 1.0f);
        void *p = arg0->f238->f10;
        ((S80323C20_p *)p)->f44 = scale.x;
        ((S80323C20_p *)p)->f48 = scale.y;
        if (arg0->f4->f20 == 0) {
p = arg0->f23C->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
p = arg0->f240->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
p = arg0->f244->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
p = arg0->f248->f10; ((S80323C20_p *)p)->f44 = scale.x; ((S80323C20_p *)p)->f48 = scale.y;
        }
    }
}
extern "C" void onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv(Obj80423B88 *arg0, s32 arg1, u32 arg2, void *arg3) {
    s32 c;
    s32 d;

    c = ((VHolder *)arg0->f4)->getValue()->getValue();
    d = arg0->f8;
    switch (arg2) {
    case 1:
        startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv((hbm21::HomeButton *)d, (const char *)c, (void *)arg3);
        break;
    case 2:
        startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane((hbm21::HomeButton *)d, (const char *)c);
        break;
    case 0:
        if (((T_fn_80323D50_arg3 *)arg3)->f10 & 0x800) {
            startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane((hbm21::HomeButton *)d, (const char *)c);
        }
        break;
    }
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
extern "C" void startBlackOut__Q210homebutton10HomeButtonFv(S80323E10 *arg0) {
    void *obj;
    void (*cb)(s32, s32);
    f32 f;
    s32 state;
    u8 *p;
    s32 i;

    if (arg0->f9A == 0) {
        arg0->f9A = 1;
        p = (u8 *) arg0;
        for (i = 0; i < 4; i++) {
            stopMotor__Q210homebutton10ControllerFv(((S80323E10 *)p)->f2AC);
            p += 4;
        }
        state = arg0->f14;
        arg0->f95 = 0;
        arg0->f96 = 0;
        arg0->f98 = 0;
        arg0->f99 = 0;
        switch (state) {
        case 0:
            arg0->f95 = 1;
        case 1:
            arg0->f96 = 1;
            break;
        case 3:
        case 5:
        case 6:
        case 7:
            if ((state == 3 && arg0->f18 == 5) || (state == 5 && arg0->f91 == 0)) {
                OSCancelAlarm((u8 *) arg0 + 0x5E8);
                ((void (*)(s32)) WPADSetSimpleSyncCallback)(arg0->f20C);
            } else if (arg0->f92 == 0 && state > 3) {
                arg0->f98 = 1;
                if (WPADStopSimpleSync() == 0) {
                    OSCancelAlarm((u8 *) arg0 + 0x5E8);
                    OSSetAlarmUserData((u8 *) arg0 + 0x5E8, 1);
                    OSSetAlarm((u8 *) arg0 + 0x5E8, (*(u32 *) 0x800000F8 / 4 / 1000) * 100, RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
                }
            } else {
                ((void (*)(s32)) WPADSetSimpleSyncCallback)(arg0->f20C);
            }
            arg0->f99 = 1;
            break;
        }
        obj = arg0->f4;
        arg0->f14 = 0x13;
        arg0->f45C = 1;
        arg0->fB8 = 2;
        f = (f32) arg0->f458;
        arg0->f79C = f;
        cb = M2C_FIELD(obj, void (**)(s32, s32), 0x14);
        if (cb != NULL) {
            cb(3, (s32) f);
        }
    }
}

#pragma cplusplus reset

M2C_UNK update_sound__Q210homebutton10HomeButtonFv(void *arg0) {
    s32 i;

    AxSoundMain__10homebuttonFv();
    for (i = 0; i < 4; i++) {
        updateSound__Q210homebutton10ControllerFv(((S80324000 *)arg0)->f2AC);
        arg0 = (char *) arg0 + 4;
    }
}

u16 GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(void *arg0);

s32 Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(void *arg0, s32 arg1, void *arg2);

/* The end of this file's .data: the vtables and run-time type names the compiler emitted for HomeButtonEventHandler
   and its gui::EventHandler base (the DOL bytes; gui::Interface's vtable and type info were weak duplicates the
   linker zeroed) */
#pragma force_active on
extern char lbl_80423B98[];
extern u32 lbl_80423BBC[];
extern u32 lbl_80423BC8[];
extern char lbl_80423BE0[];
extern u32 lbl_80423C00[];
u32 __vt__Q210homebutton22HomeButtonEventHandler[4] = { (u32)lbl_80423BC8, 0, (u32)onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv, (u32)setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager };
char lbl_80423B98[35] = "homebutton::HomeButtonEventHandler";
u32 lbl_80423BBC[3] = { (u32)lbl_80423C00, 0, 0 };
u32 lbl_80423BC8[6] = { (u32)lbl_80423B98, (u32)lbl_80423BBC, (u32)lbl_80423C00, 0, (u32)onEvent__Q310homebutton3gui12EventHandlerFUlUlPv, (u32)setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager };
char lbl_80423BE0[30] = "homebutton::gui::EventHandler";
u32 lbl_80423C00[20] = { (u32)lbl_80423BE0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                         0x686F6D65, 0x62757474, 0x6F6E3A3A, 0x6775693A, 0x3A496E74, 0x65726661, 0x63650000, 0, 0, 0 };
/* unreferenced words after the literal pool (.rodata 0x803D83F8) */
const u32 lbl_803D83F8[4] = { 0x00060000, 0x0006F800, 4, 3 };
