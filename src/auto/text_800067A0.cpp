/* Functions from 0x800067A0 to 0x80009D9C, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Variant.h"
#include "cls/GnkTask.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

/* the task class of vtable AbkControl_vtbl (constructed in AbkControl_ctor); fields named by offset */
typedef struct AbkControl {
    Obj803DFE00_MEMBERS
    s32 f34;
    s32 f38;
} AbkControl;

extern "C" {

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK fn_8001BA44();

/* a reference-counted object a Variant can hold */
typedef VariantObj RefObj;


M2C_UNK IzFree(void *, s32);
M2C_UNK ScrReadFlag(void *, s32, s32);
M2C_UNK ScrWriteFlag(s32, s32, Variant *);

struct VarTmp08BB0 {
    Variant data;
    VarTmp08BB0() {}
    VarTmp08BB0(s32 v) { data.obj_r = 0; data.value.i = v; data.type = 0; }
    VarTmp08BB0(s32 kind, s32 id) { ScrReadFlag(&data, kind, id); }
    ~VarTmp08BB0() {
        if (&data.obj_r != 0 && data.obj_r != 0) {
            RefObj *p = data.obj_r;
            if (--p->f8 == 0) IzFree(p, 0);
        }
    }
    s32 Int() const {
        if (data.type == 0) return data.value.i;
        if (data.type == 1) return (s32)data.value.f;
        return 0;
    }
};

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} IdEntry;

typedef struct {
    s32 unk0;
    s32 unk4;
} IdPair;

typedef struct { s32 entries[5]; } ChoiceList083A4;

extern const IdPair lbl_803B3238[];
extern const IdPair lbl_803B3258[];
extern const s8 SysEpisodePartCounts[8] = { 4, 6, 6, 4, 5, 4, 7, 3 };

#ifdef TARGET_PC
void * AbkControl_Create(s32 arg0) {
#else
void AbkControl_Create(s32 arg0) {
#endif
    void *AbkControl_ctor(AbkControl *, s32);
    void *GnkTask_New(s32);
    extern void *gAbkControl;
    void *var_r3;

    var_r3 = GnkTask_New(0x3C);
    if (var_r3 != NULL) {
        var_r3 = AbkControl_ctor((AbkControl *)var_r3, arg0);
    }
    gAbkControl = var_r3;
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void *AbkControl_dtor(AbkControl *, s32);
void AbkControl_Phase2Pre(AbkControl *);
void IzTask_Kill(GnkTask *);
void IzTask_Phase1Pre(); void IzTask_Phase1Post(); void IzTask_Phase2Post(); void IzTask_Phase3Pre(); void IzTask_Phase3Post();
void IzTask_Phase4Pre(); void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30();
void *AbkControl_vtbl[14] = {
    0, 0, AbkControl_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, AbkControl_Phase2Pre, IzTask_Phase2Post, IzTask_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};

void *AbkControl_ctor(AbkControl *arg0, s32 arg1) {
    M2C_UNK AbkControl_RegisterActionTypes(AbkControl *);
#ifndef TARGET_PC
    M2C_UNK GnkGetEffectHeap(u8 *);
#endif
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
    M2C_UNK AbkHeapInit(s32);
    M2C_UNK fn_8001BA44(void);
    s32 AbkNew(M2C_UNK);
    s32 AbkLightServer_ctor(s32);
    M2C_UNK AbkSetLightServer(s32);
    s32 AbkActionFactory_ctor(s32);
    M2C_UNK AbkSetActionFactory(s32);
    s32 GnkGetEffectHeap(void);
    s32 var_r3;

    /* PC: the PPC calls took their arguments from what r3/r4 held (see the asm) */
    GnkTask_ctor2(arg0, (void *)arg1);
    arg0->f10 = AbkControl_vtbl;
    AbkHeapInit(GnkGetEffectHeap());
    fn_8001BA44();
    var_r3 = AbkNew(0x1C);
    if (var_r3 != 0) {
        var_r3 = AbkActionFactory_ctor(var_r3);
    }
#else
    M2C_UNK GnkTask_ctor2();
    M2C_UNK AbkHeapInit();
    M2C_UNK fn_8001BA44();
    s32 AbkNew(M2C_UNK);
    s32 AbkLightServer_ctor();
    M2C_UNK AbkSetLightServer();
    s32 AbkActionFactory_ctor();
    M2C_UNK AbkSetActionFactory(s32);
    s32 var_r3;

    GnkTask_ctor2();
    arg0->f10 = AbkControl_vtbl;
    GnkGetEffectHeap((u8 *)AbkControl_vtbl);
    AbkHeapInit();
    fn_8001BA44();
    var_r3 = AbkNew(0x1C);
    if (var_r3 != 0) {
        var_r3 = AbkActionFactory_ctor();
    }
#endif
    arg0->f34 = var_r3;
    AbkControl_RegisterActionTypes(arg0);
    AbkSetActionFactory(arg0->f34);
    var_r3 = AbkNew(0x18);
    if (var_r3 != 0) {
#ifdef TARGET_PC
        var_r3 = AbkLightServer_ctor(var_r3);
    }
    arg0->f38 = var_r3;
    AbkSetLightServer(var_r3);
#else
        var_r3 = AbkLightServer_ctor();
    }
    arg0->f38 = var_r3;
    AbkSetLightServer();
#endif
    arg0->f0 = 0x54434341;
    arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    return arg0;
}

M2C_UNK AbkClearLightServer();
M2C_UNK AbkClearActionFactory();
M2C_UNK AbkHeapRelease();
void *AbkControl_dtor(AbkControl *arg0, s32 arg1) {

    if (arg0 != NULL) {
        DelObj4 *obj = (DelObj4 *)arg0->f38;
        arg0->f10 = AbkControl_vtbl;
        SWV_VDELETE(obj);
        arg0->f38 = 0;
        AbkClearLightServer();
        SWV_VDELETE((DelObj4 *)arg0->f34);
        arg0->f34 = 0;
        AbkClearActionFactory();
        fn_8001BA44();
        AbkHeapRelease();
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
void AbkControl_Phase2Pre(AbkControl *arg0) {
    M2C_UNK AbkLightServer_Reset(s32);
    AbkLightServer_Reset(arg0->f38);
}

void AbkActionFactory_Register(s32, void *, void *);
extern char AbkAction605_Create[], AbkAction605_GetType[], AbkAction607_Create[], AbkAction607_GetType[], AbkAction122_Create[], AbkAction122_GetType[], AbkAction120_Create[], AbkAction120_GetType[], AbkAction450_Create[], AbkAction450_GetType[], AbkAction452_Create[], AbkAction452_GetType[], AbkAction451_Create[], AbkAction451_GetType[], AbkAction625_Create[], AbkAction625_GetType[], AbkAction612_Create[], AbkAction612_GetType[], AbkAction619_Create[], AbkAction619_GetType[], AbkAction602_Create[], AbkAction602_GetType[], AbkAction609_Create[], AbkAction609_GetType[], AbkAction400_Create[], AbkAction400_GetType[], AbkAction623_Create[], AbkAction623_GetType[], AbkAction624_Create[], AbkAction624_GetType[], AbkAction613_Create[], AbkAction613_GetType[], AbkAction352_Create[], AbkAction352_GetType[], AbkAction353_Create[], AbkAction353_GetType[], AbkAction350_Create[], AbkAction350_GetType[], AbkAction351_Create[], AbkAction351_GetType[], AbkAction102_Create[], AbkAction102_GetType[], AbkAction204_Create[], AbkAction204_GetType[], AbkAction200_Create[], AbkAction200_GetType[], AbkAction205_Create[], AbkAction205_GetType[], AbkAction202_Create[], AbkAction202_GetType[], AbkAction203_Create[], AbkAction203_GetType[], AbkAction206_Create[], AbkAction206_GetType[], AbkAction201_Create[], AbkAction201_GetType[], AbkAction610_Create[], AbkAction610_GetType[], AbkAction616_Create[], AbkAction616_GetType[], AbkAction617_Create[], AbkAction617_GetType[], AbkAction614_Create[], AbkAction614_GetType[], AbkAction501_Create[], AbkAction501_GetType[], AbkAction618_Create[], AbkAction618_GetType[], AbkAction628_Create[], AbkAction628_GetType[], AbkAction629_Create[], AbkAction629_GetType[], AbkAction620_Create[], AbkAction620_GetType[], AbkAction500_Create[], AbkAction500_GetType[], AbkAction121_Create[], AbkAction121_GetType[], AbkAction100_Create[], AbkAction100_GetType[], AbkAction101_Create[], AbkAction101_GetType[], AbkAction103_Create[], AbkAction103_GetType[], AbkAction104_Create[], AbkAction104_GetType[], AbkAction60_Create[], AbkAction60_GetType[], AbkAction61_Create[], AbkAction61_GetType[], AbkAction63_Create[], AbkAction63_GetType[], AbkAction62_Create[], AbkAction62_GetType[], AbkAction615_Create[], AbkAction615_GetType[], AbkAction608_Create[], AbkAction608_GetType[], AbkAction601_Create[], AbkAction601_GetType[], AbkAction22_Create[], AbkAction22_GetType[], AbkAction21_Create[], AbkAction21_GetType[], AbkAction30_Create[], AbkAction30_GetType[], AbkAction31_Create[], AbkAction31_GetType[], AbkAction28_Create[], AbkAction28_GetType[], AbkAction20_Create[], AbkAction20_GetType[], AbkAction25_Create[], AbkAction25_GetType[], AbkAction24_Create[], AbkAction24_GetType[], AbkAction29_Create[], AbkAction29_GetType[], AbkAction23_Create[], AbkAction23_GetType[], AbkAction27_Create[], AbkAction27_GetType[], AbkAction26_Create[], AbkAction26_GetType[], AbkAction42_Create[], AbkAction42_GetType[], AbkAction41_Create[], AbkAction41_GetType[], AbkAction50_Create[], AbkAction50_GetType[], AbkAction48_Create[], AbkAction48_GetType[], AbkAction40_Create[], AbkAction40_GetType[], AbkAction45_Create[], AbkAction45_GetType[], AbkAction44_Create[], AbkAction44_GetType[], AbkAction49_Create[], AbkAction49_GetType[], AbkAction43_Create[], AbkAction43_GetType[], AbkAction47_Create[], AbkAction47_GetType[], AbkAction46_Create[], AbkAction46_GetType[], AbkAction550_Create[], AbkAction550_GetType[], AbkAction702_Create[], AbkAction702_GetType[], AbkAction701_Create[], AbkAction701_GetType[], AbkAction709_Create[], AbkAction709_GetType[], AbkAction712_Create[], AbkAction712_GetType[], AbkAction708_Create[], AbkAction708_GetType[], AbkAction700_Create[], AbkAction700_GetType[], AbkAction706_Create[], AbkAction706_GetType[], AbkAction705_Create[], AbkAction705_GetType[], AbkAction711_Create[], AbkAction711_GetType[], AbkAction704_Create[], AbkAction704_GetType[], AbkAction707_Create[], AbkAction707_GetType[], AbkAction703_Create[], AbkAction703_GetType[], AbkAction710_Create[], AbkAction710_GetType[], AbkAction622_Create[], AbkAction622_GetType[], AbkAction606_Create[], AbkAction606_GetType[], AbkAction603_Create[], AbkAction603_GetType[], AbkAction604_Create[], AbkAction604_GetType[], AbkAction626_Create[], AbkAction626_GetType[], AbkAction627_Create[], AbkAction627_GetType[], AbkAction105_Create[], AbkAction105_GetType[], AbkAction611_Create[], AbkAction611_GetType[], AbkAction252_Create[], AbkAction252_GetType[], AbkAction255_Create[], AbkAction255_GetType[], AbkAction251_Create[], AbkAction251_GetType[], AbkAction254_Create[], AbkAction254_GetType[], AbkAction256_Create[], AbkAction256_GetType[], AbkAction250_Create[], AbkAction250_GetType[], AbkAction253_Create[], AbkAction253_GetType[], AbkAction600_Create[], AbkAction600_GetType[], AbkAction650_Create[], AbkAction650_GetType[], AbkAction2_Create[], AbkAction2_GetType[], AbkAction1_Create[], AbkAction1_GetType[], AbkAction10_Create[], AbkAction10_GetType[], AbkAction8_Create[], AbkAction8_GetType[], AbkAction0_Create[], AbkAction0_GetType[], AbkAction5_Create[], AbkAction5_GetType[], AbkAction4_Create[], AbkAction4_GetType[], AbkAction11_Create[], AbkAction11_GetType[], AbkAction3_Create[], AbkAction3_GetType[], AbkAction7_Create[], AbkAction7_GetType[], AbkAction6_Create[], AbkAction6_GetType[], AbkAction9_Create[], AbkAction9_GetType[], AbkAction150_Create[], AbkAction150_GetType[], AbkAction300_Create[], AbkAction300_GetType[], AbkAction301_Create[], AbkAction301_GetType[], AbkAction302_Create[], AbkAction302_GetType[], AbkAction303_Create[], AbkAction303_GetType[], AbkAction621_Create[], AbkAction621_GetType[];
M2C_UNK AbkControl_RegisterActionTypes(AbkControl *arg0) {
    AbkActionFactory_Register(arg0->f34, AbkAction0_Create, AbkAction0_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction1_Create, AbkAction1_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction2_Create, AbkAction2_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction3_Create, AbkAction3_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction4_Create, AbkAction4_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction5_Create, AbkAction5_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction6_Create, AbkAction6_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction7_Create, AbkAction7_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction8_Create, AbkAction8_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction9_Create, AbkAction9_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction10_Create, AbkAction10_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction11_Create, AbkAction11_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction20_Create, AbkAction20_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction21_Create, AbkAction21_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction22_Create, AbkAction22_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction23_Create, AbkAction23_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction24_Create, AbkAction24_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction25_Create, AbkAction25_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction26_Create, AbkAction26_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction27_Create, AbkAction27_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction28_Create, AbkAction28_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction29_Create, AbkAction29_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction30_Create, AbkAction30_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction31_Create, AbkAction31_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction40_Create, AbkAction40_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction41_Create, AbkAction41_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction42_Create, AbkAction42_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction43_Create, AbkAction43_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction44_Create, AbkAction44_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction45_Create, AbkAction45_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction46_Create, AbkAction46_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction47_Create, AbkAction47_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction48_Create, AbkAction48_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction49_Create, AbkAction49_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction50_Create, AbkAction50_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction60_Create, AbkAction60_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction61_Create, AbkAction61_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction62_Create, AbkAction62_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction63_Create, AbkAction63_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction100_Create, AbkAction100_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction101_Create, AbkAction101_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction102_Create, AbkAction102_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction103_Create, AbkAction103_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction104_Create, AbkAction104_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction105_Create, AbkAction105_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction120_Create, AbkAction120_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction121_Create, AbkAction121_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction122_Create, AbkAction122_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction150_Create, AbkAction150_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction200_Create, AbkAction200_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction201_Create, AbkAction201_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction202_Create, AbkAction202_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction203_Create, AbkAction203_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction204_Create, AbkAction204_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction205_Create, AbkAction205_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction206_Create, AbkAction206_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction250_Create, AbkAction250_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction251_Create, AbkAction251_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction252_Create, AbkAction252_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction253_Create, AbkAction253_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction254_Create, AbkAction254_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction255_Create, AbkAction255_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction256_Create, AbkAction256_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction300_Create, AbkAction300_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction301_Create, AbkAction301_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction302_Create, AbkAction302_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction303_Create, AbkAction303_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction350_Create, AbkAction350_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction351_Create, AbkAction351_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction352_Create, AbkAction352_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction353_Create, AbkAction353_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction400_Create, AbkAction400_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction450_Create, AbkAction450_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction451_Create, AbkAction451_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction452_Create, AbkAction452_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction500_Create, AbkAction500_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction501_Create, AbkAction501_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction550_Create, AbkAction550_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction600_Create, AbkAction600_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction601_Create, AbkAction601_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction602_Create, AbkAction602_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction603_Create, AbkAction603_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction604_Create, AbkAction604_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction605_Create, AbkAction605_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction606_Create, AbkAction606_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction607_Create, AbkAction607_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction608_Create, AbkAction608_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction609_Create, AbkAction609_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction610_Create, AbkAction610_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction611_Create, AbkAction611_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction612_Create, AbkAction612_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction613_Create, AbkAction613_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction614_Create, AbkAction614_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction615_Create, AbkAction615_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction616_Create, AbkAction616_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction617_Create, AbkAction617_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction618_Create, AbkAction618_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction650_Create, AbkAction650_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction619_Create, AbkAction619_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction620_Create, AbkAction620_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction621_Create, AbkAction621_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction622_Create, AbkAction622_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction628_Create, AbkAction628_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction629_Create, AbkAction629_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction623_Create, AbkAction623_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction624_Create, AbkAction624_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction625_Create, AbkAction625_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction626_Create, AbkAction626_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction627_Create, AbkAction627_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction700_Create, AbkAction700_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction701_Create, AbkAction701_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction702_Create, AbkAction702_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction703_Create, AbkAction703_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction704_Create, AbkAction704_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction705_Create, AbkAction705_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction706_Create, AbkAction706_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction707_Create, AbkAction707_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction708_Create, AbkAction708_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction709_Create, AbkAction709_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction710_Create, AbkAction710_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction711_Create, AbkAction711_GetType);
    AbkActionFactory_Register(arg0->f34, AbkAction712_Create, AbkAction712_GetType);
}

void IzTask_Kill(GnkTask *arg0) {
    arg0->f18 = arg0->f18 | 0x80000000;
}

typedef struct T_fn_80007508_arg0_6 {
    u8 pad0[0x4];
    RefObj * f4;
} T_fn_80007508_arg0_6;
void *Variant_dtor(T_fn_80007508_arg0_6 *arg0, s32 arg1) {
    M2C_UNK IzFree(void *, s32);
    M2C_UNK GnkDelete(void *);
    RefObj *obj;

    if (arg0 != NULL) {
        if ((void *) ((char *) (unsigned)arg0 + 4) != NULL) {
            obj = arg0->f4;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (0 < arg1) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_80007584_arg0_6 {
    RefObj * f0;
} T_fn_80007584_arg0_6;
void *RefObjHandle_dtor(T_fn_80007584_arg0_6 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzFree(void *, s32);
    RefObj *obj;

    if (arg0 != NULL) {
        obj = arg0->f0;
        if (obj != NULL) {
            if (--obj->f8 == 0) {
                IzFree(obj, 0);
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 fn_800075F8(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 value;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0x10);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = value != 0;
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_8000769C(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0x11);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return (result & (1 << (arg0 - 2))) != 0;
}

s32 SysGetHeroineState(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, (arg0 * 16) + 2);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 SysIsHeroineStatePositive(s32 arg0) {
    s32 SysGetHeroineState(s32);

    return SysGetHeroineState(arg0) > 0;
}

s32 fn_80007824(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, (arg0 * 16) + 4);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_800078C4(s32 arg0) {
    s32 fn_80007824(s32);

    return fn_80007824(arg0) > 0;
}

s32 SysGetTrust(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, arg0 * 16);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_8000798C(s32 arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);
Variant v,v2,v3;
RefObj *obj;
s32 value,result,active,cond,cond2,count;
ScrReadFlag(&v,1,arg0*16+1);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj_r!=NULL) { obj=v.obj_r; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);} }
active=0;cond=arg0==3;
if(cond) {
ScrReadFlag(&v2,1,11);active=1;
if(v2.type==0) value=v2.value.i;
else if(v2.type==1) value=(s32)v2.value.f;
else value=0;
cond=value==0;
}
if(active && &v2.obj_r!=NULL) {obj=v2.obj_r;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
if(cond) result=result<9?result:9;
active=0;cond2=arg0==6;
if(cond2) {
ScrReadFlag(&v3,1,9);active=1;
if(v3.type==0) value=v3.value.i;
else if(v3.type==1) value=(s32)v3.value.f;
else value=0;
cond2=value==0;
}
if(active && &v3.obj_r!=NULL) {obj=v3.obj_r;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
if(cond2) result=result<9?result:9;
return result;
}

#ifdef TARGET_PC
s32 fn_80007BA4(s32 arg0) {
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8000798C(arg0); /* PC: r3 (arg0) passed through on PPC */
#else
s32 fn_80007BA4(void) {
    s32 fn_8000798C();
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8000798C();
#endif
    if (temp_r3 <= -1) {
        return 0;
    }
    var_r3 = 2;
    if (temp_r3 <= 9) {
        var_r3 = 1;
    }
    return var_r3;
}

void SysSortHeroinesByTrust(s32 *arg0, s32 arg1) {
 M2C_UNK ScrReadFlag(void *, s32, s32);
 M2C_UNK IzFree(void *, s32);
 s32 SysIsHeroineStatePositive(s32);
 s32 SysGetTrust(s32);
 Variant v;
 s32 selected;
 s32 *p;
 s32 changed;
 s32 i;
 s32 a,b,c,d;
 s32 *base=arg0;
 RefObj *obj;
 ScrReadFlag(&v,1,0x10);
 if(v.type==0) selected=v.value.i;
 else if(v.type==1) selected=(s32)v.value.f;
 else selected=0;
 if(&v.obj_r!=NULL) { obj=v.obj_r; if(obj!=NULL) { if(--obj->f8==0) IzFree(obj,0); }}
 changed=1;
 while(changed) {
 p=base; changed=0;
 for(i=0;i<arg1-1;p++,i++){
 a=SysIsHeroineStatePositive(p[0])?SysGetTrust(p[0]):-1000000;
 b=SysIsHeroineStatePositive(p[1])?SysGetTrust(p[1]):-1000000;
 if(selected==p[0]) a=1000000;
 if(selected==p[1]) b=1000000;
 c=a*10; d=b*10;
 a=c+(9-p[0]); b=d+(9-p[1]);
 if(b>a) {
 u32 tmp=((u32 *)p)[0]; changed=1; ((u32 *)p)[0]=((u32 *)p)[1]; ((u32 *)p)[1]=tmp;
 }
 }
 }
}
s32 SysGetMaxEpisode(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 0x11);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

void SysSetMaxEpisode(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Variant v2;
    Variant v3;
    Variant v4;
    RefObj *obj;
    s32 count;
    s32 value;

    ScrReadFlag(&v, 1, 0x11);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    v2.obj_r = 0;
    v2.value.i = value > arg0 ? value : arg0;
    v2.type = 0;
    ScrWriteFlag(1, 0x11, &v2);
    if (&v2.obj_r != NULL) {
        obj = v2.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    ScrReadFlag(&v3, 0, 0x14);
    if (v3.type == 0) value = v3.value.i;
    else if (v3.type == 1) value = (s32) v3.value.f;
    else value = 0;
    if (&v3.obj_r != NULL) {
        obj = v3.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    v4.obj_r = 0;
    if (value > arg0) arg0 = value;
    v4.value.i = arg0;
    v4.type = 0;
    ScrWriteFlag(0, 0x14, &v4);
    if (&v4.obj_r != NULL) {
        obj = v4.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
}

s32 SysGetStoryProgress(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 3);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

u32 SysGetEpisode(void) {
    return SysGetStoryProgress() / 100;
}

s32 SysIsLastPartOfEpisode(void) {
    s32 SysGetStoryProgress();
    int a = SysGetStoryProgress() / 100;
    s32 b = SysGetStoryProgress() % 100;

    if (1 > a || a > 8) {
        return 0;
    }
    return SysEpisodePartCounts[a - 1] == b;
}

s32 SysIsAdvSequence(void) {
    s32 GnkGetSequenceId();
    s32 x = GnkGetSequenceId();

    return 1000 <= x && x <= 1999;
}

s32 SysIsSlgSequence(void) {
    s32 GnkGetSequenceId();
    s32 x = GnkGetSequenceId();

    return 2000 <= x && x <= 2999;
}

s32 SysIsLongestDaySequence(void) {
    s32 GnkGetSequenceId();
    return (GnkGetSequenceId() - 0x44C) == 0;
}

s32 fn_800081D0(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 value;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 6);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = value != 0;
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_80008274(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 0);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_8000830C(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 2);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_800083A4(void) {
M2C_UNK ScrReadFlag(void *,s32,s32); M2C_UNK IzFree(void *,s32); void SysSortHeroinesByTrust(s32 *,s32);

extern const ChoiceList083A4 lbl_803B3220;
ChoiceList083A4 list; Variant v; s32 result; RefObj *obj; s32 count; s32 selected;
ScrReadFlag(&v,1,0x10);
if(v.type==0) result=v.value.i; else if(v.type==1) result=(s32)v.value.f; else result=0;
if(&v.obj_r!=NULL) { obj=v.obj_r; if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
list=lbl_803B3220;
SysSortHeroinesByTrust(list.entries,5);
selected=list.entries[0];
if(result==7) return 13;
if(SysIsHeroineStatePositive(selected)) {
if(fn_800081D0()==0 && selected==2 && SysGetHeroineState(2)==2) return 2;
result=(selected-2)*2+3;
if(fn_800081D0()) result++;
return result;
}
return 1;
}
s32 SysGetSuspendType(void) {
    s32 SysGetStoryProgress();
    s32 SysIsSlgSequence(void);
    s32 a = SysGetStoryProgress() / 100;
    s32 b = SysGetStoryProgress() % 100;

    if (SysIsSlgSequence() != 0) {
        return 3;
    }
    if (a == 1 && b == 1) {
        return 1;
    }
    return 2;
}
void fn_80008580(void) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 1;
    v.type = 0;
    ScrWriteFlag(1, 5, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

s32 SysGetMaxTrust(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, (arg0 * 16) + 0xF);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

void SysSetMaxTrust(s32 arg0, s32 arg1) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = arg1;
    v.type = 0;
    ScrWriteFlag(1, arg0 * 0x10 + 0xF, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SysResetMaxTrust(void) {
    void SysSetMaxTrust(s32, s32);
    s32 var_r31;

    var_r31 = 2;
    do {
        SysSetMaxTrust(var_r31, -1);
        var_r31 += 1;
    } while (var_r31 <= 6);
}

void SysUpdateMaxTrust(void) {
    s32 SysGetTrust(s32);
    s32 SysGetMaxTrust(s32);
    void SysSetMaxTrust(s32, s32);
    s32 temp;
    s32 i;

    for (i = 2; i <= 6; i++) {
        temp = SysGetMaxTrust(i);
        SysSetMaxTrust(i, SysGetTrust(i) > temp ? SysGetTrust(i) : SysGetMaxTrust(i));
    }
}

void SysSaveClearData(void) {
s32 SysGetMaxEpisode(void);
s32 SysGetMaxTrust(s32);
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK ScrWriteFlag(s32,s32,Variant *);
M2C_UNK IzFree(void *,s32);
Variant a,b,c,d,e,f,g,h,j;
s32 value, i;
s32 count;
RefObj *obj;
if(SysGetMaxEpisode() > 8) count=8; else count=SysGetMaxEpisode();
a.obj_r=0; a.value.i=count; a.type=0;
ScrWriteFlag(0,144,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }
b.value.i = SysGetMaxTrust(2);
b.obj_r=0; b.type=0;
ScrWriteFlag(0,145,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }
c.value.i = SysGetMaxTrust(3);
c.obj_r=0; c.type=0;
ScrWriteFlag(0,146,&c);
if (&c.obj_r != NULL) { obj=c.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }
d.value.i = SysGetMaxTrust(4);
d.obj_r=0; d.type=0;
ScrWriteFlag(0,147,&d);
if (&d.obj_r != NULL) { obj=d.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }
e.value.i = SysGetMaxTrust(5);
e.obj_r=0; e.type=0;
ScrWriteFlag(0,148,&e);
if (&e.obj_r != NULL) { obj=e.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }
f.value.i = SysGetMaxTrust(6);
f.obj_r=0; f.type=0;
ScrWriteFlag(0,149,&f);
if (&f.obj_r != NULL) { obj=f.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }
for(i=0;i<=9;i++) {
ScrReadFlag(&g,1,i+0xA0);
if(g.type==0) value=g.value.i;
else if(g.type==1) value=(s32)g.value.f;
else value=0;
if (&g.obj_r != NULL) { obj=g.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }

h.obj_r=0; h.value.i=value; h.type=0;
ScrWriteFlag(0,i+0x96,&h);
if (&h.obj_r != NULL) { obj=h.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }

}
j.obj_r=0; j.value.i=1; j.type=0;
ScrWriteFlag(0,0,&j);
if (&j.obj_r != NULL) { obj=j.obj_r; if(obj && --obj->f8==0) IzFree(obj,0); }

}
s32 SysHasClearData(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 value;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = value != 0;
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

void SysLoadClearData(void) {
s32 i;
SysSetMaxEpisode(VarTmp08BB0(0,0x90).Int() > 8 ? 8 : VarTmp08BB0(0,0x90).Int());
SysSetMaxTrust(2,VarTmp08BB0(0,0x91).Int());
SysSetMaxTrust(3,VarTmp08BB0(0,0x92).Int());
SysSetMaxTrust(4,VarTmp08BB0(0,0x93).Int());
SysSetMaxTrust(5,VarTmp08BB0(0,0x94).Int());
SysSetMaxTrust(6,VarTmp08BB0(0,0x95).Int());
for(i=0;i<=9;i++) {
s32 value = VarTmp08BB0(0,i+0x96).Int();
#ifdef TARGET_PC
{ VarTmp08BB0 t(value); ScrWriteFlag(1,i+0xA0,&t.data); }
#else
ScrWriteFlag(1,i+0xA0,&VarTmp08BB0(value).data);
#endif
}
#ifdef TARGET_PC
{ VarTmp08BB0 t(1); ScrWriteFlag(1,0x1F,&t.data); }
#else
ScrWriteFlag(1,0x1F,&VarTmp08BB0(1).data);
#endif
}

void SysOptionApply(s32 arg0) {
    void fn_80009360(s32);
    s32 fn_800093DC(void);
    void fn_80009480(s32);
    s32 fn_800094F8(void);
    void fn_80009598(s32);
    s32 fn_80009614(void);
    void SysOptionSetSoundMode(s32);
    s32 SysOptionGetSoundMode(void);
    void fn_800097E0(s32);
    s32 fn_80009854(void);
    void SysOptionSetVibration(s32);
    s32 SysOptionGetVibration(void);
    void SysOptionSetRingtone(s32);
    s32 SysOptionGetRingtone(void);
#ifdef TARGET_PC
    M2C_UNK GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
    s32 GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(s32);
#else
    M2C_UNK GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    s32 GetOutputMode__Q44nw4r3snd6detail9AxManagerFv();
#endif
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 var_r28;
    s32 var_r27;
    s32 var_r26;
    s32 var_r25;

    if (arg0 != 0) {
        var_r31 = 0;
        var_r30 = 0;
        var_r29 = 1;
#ifdef TARGET_PC
        var_r28 = GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(GetInstance__Q44nw4r3snd6detail9AxManagerFv()) == 3; /* PC: r3 = GetInstance() */
#else
        GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        var_r28 = GetOutputMode__Q44nw4r3snd6detail9AxManagerFv() == 3;
#endif
        var_r27 = 0;
        var_r26 = 1;
        var_r25 = 0;
    } else {
        var_r31 = fn_800093DC();
        var_r30 = fn_800094F8();
        var_r29 = fn_80009614();
        var_r28 = SysOptionGetSoundMode();
        var_r27 = fn_80009854();
        var_r26 = SysOptionGetVibration();
        var_r25 = SysOptionGetRingtone();
    }
    fn_80009360(var_r31);
    fn_80009480(var_r30);
    fn_80009598(var_r29);
    SysOptionSetSoundMode(var_r28);
    fn_800097E0(var_r27);
    SysOptionSetVibration(var_r26);
    SysOptionSetRingtone(var_r25);
}

s32 SysOptionValueToIndex(const IdPair *arg0, s32 arg1) {
    s32 i;

    for (i = 0; arg0[i].unk0 != -1; i++) {
        if (arg1 == arg0[i].unk0) {
            return arg0[i].unk4;
        }
    }
    return arg0[0].unk4;
}
s32 fn_80009168(const IdPair *arg0, s32 arg1) {
    s32 i;
    for (i = 0; arg0[i].unk0 != -1; i++) {
        if (arg1 == arg0[i].unk4) return arg0[i].unk0;
    }
    return arg0[0].unk0;
}
void fn_800091A8(void) {
s32 fn_800093DC(void); s32 fn_80009614(void); s32 fn_800094F8(void);
M2C_UNK ScrWriteFlag(s32,s32,Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
extern const f32 lbl_803B32C8[3],lbl_803B32D4[3][3];
Variant a,b,c; s32 y,x,t; RefObj *obj; s32 count;
switch(fn_800093DC()){case 0:x=0;break;case 1:x=1;break;case 2:x=2;break;}
switch(fn_80009614()){case 0:y=0;break;case 1:y=1;break;case 2:y=2;break;}
a.value.f=lbl_803B32C8[x]; a.obj_r=0; a.type=1; ScrWriteFlag(3,8,&a);
if(&a.obj_r!=NULL){obj=a.obj_r; if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
t=fn_800094F8()!=0; b.obj_r=0; b.value.i=t; b.type=0; ScrWriteFlag(3,12,&b);
if(&b.obj_r!=NULL){obj=b.obj_r; if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
c.value.f=lbl_803B32D4[x][y]; c.obj_r=0; c.type=1; ScrWriteFlag(3,9,&c);
if(&c.obj_r!=NULL){obj=c.obj_r; if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
}

void fn_80009360(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = SysOptionValueToIndex(lbl_803B3238, arg0);
    v.obj_r = 0;
    v.type = 0;
    ScrWriteFlag(0, 0xB1, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    fn_800091A8();
}
s32 fn_800093DC(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0xB1);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3238, result);
}

void fn_80009480(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = arg0 != 0;
    v.obj_r = 0;
    v.type = 0;
    ScrWriteFlag(0, 0xB2, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    fn_800091A8();
}

s32 fn_800094F8(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0xB2);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result != 0;
}

void fn_80009598(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = SysOptionValueToIndex(lbl_803B3258, arg0);
    v.obj_r = 0;
    v.type = 0;
    ScrWriteFlag(0, 9, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    fn_800091A8();
}

s32 fn_80009614(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 9);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3258, result);
}

void SysOptionSetSoundMode(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkMsSetOutputMode(s32);
    Variant v;
    RefObj *obj;
    s32 flag;
    s32 count;

    flag = arg0 != 0;
    v.obj_r = 0;
    v.value.i = flag;
    v.type = 0;
    ScrWriteFlag(0, 0xB4, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    GnkMsSetOutputMode(flag == 0);
}

s32 SysOptionGetSoundMode(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0xB4);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result != 0;
}

void fn_800097E0(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    arg0 = arg0 != 0;
    v.obj_r = 0;
    v.value.i = arg0;
    v.type = 0;
    ScrWriteFlag(0, 0xB5, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

s32 fn_80009854(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0xB5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result != 0;
}

void SysOptionSetVibration(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnuVibSetEnable(s32);
    Variant v;
    RefObj *obj;
    s32 flag;
    s32 count;

    flag = arg0 != 0;
    v.obj_r = 0;
    v.value.i = flag;
    v.type = 0;
    ScrWriteFlag(0, 0xB6, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    GnuVibSetEnable(flag == 0);
}

s32 SysOptionGetVibration(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0xB6);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result != 0;
}

void SysOptionSetRingtone(s32 arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern const IdPair lbl_803B3278[];
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = SysOptionValueToIndex(lbl_803B3278, arg0);
    v.obj_r = 0;
    v.type = 0;
    ScrWriteFlag(0, 0xB7, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

s32 SysOptionGetRingtone(void) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern const IdPair lbl_803B3278[];
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 0, 0xB7);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3278, result);
}

s32 SysGetRingtoneVoiceByIndex(s32 arg0) {
    s32 SysRingtoneIndexToId(s32);
    M2C_UNK SysGetRingtoneVoice(s32);

    return SysGetRingtoneVoice(SysRingtoneIndexToId(arg0));
}

s32 SysIsRingtoneUnlocked(u32 arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32); M2C_UNK IzFree(void *,s32);
s32 v[5]; RefObj *obj; s32 result; s32 count;
ScrReadFlag(v,0,0x24);
if(v[4]==0) result=v[0]; else if(v[4]==1) result=(s32)*(f32 *)v; else result=0;
if(&v[1]!=NULL){obj=(RefObj *)v[1];if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
switch(arg0){
case 0:return 1;
case 1:return 1;
case 2:return 1;
case 3:return (result>>0)&1;
case 4:return (result>>1)&1;
case 5:return (result>>2)&1;
case 6:return (result>>3)&1;
case 7:return (result>>4)&1;
case 8:return (result>>5)&1;
default:return 0;
}
}

s32 SysRingtoneIndexToId(s32 arg0) {
    extern const IdEntry SysRingtoneTable[];
    const IdEntry *p = SysRingtoneTable;
    s32 i;

    for (i = 0; i < 9; p++, i++) {
        if (arg0 == p->a) {
            return SysRingtoneTable[i].b;
        }
    }
    return SysRingtoneIndexToId(0);
}

M2C_UNK SysGetRingtoneVoice(s32 arg0) {
    extern const IdEntry SysRingtoneTable[];
    s32 SysRingtoneIndexToId(s32);
    M2C_UNK SysOptionGetRingtone();
    s32 i;

    if (arg0 == 0) {
        arg0 = SysRingtoneIndexToId(SysOptionGetRingtone());
    }
    for (i = 0; i < 9; i++) {
        if (arg0 == SysRingtoneTable[i].b) {
            return SysRingtoneTable[i].c;
        }
    }
    return SysGetRingtoneVoice(1);
}

void SysSetSystemFlagB0(void) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj_r = 0;
    v.value.i = 0x3039;
    v.type = 0;
    ScrWriteFlag(0, 0xB0, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

extern const ChoiceList083A4 lbl_803B3220 = { { 2, 3, 4, 5, 6 } };
extern const IdPair lbl_803B3238[4] = { { 0, 0 }, { 1, 1 }, { 2, 2 }, { -1, 0 } };
extern const IdPair lbl_803B3258[4] = { { 0, 0 }, { 1, 1 }, { 2, 2 }, { -1, 0 } };
extern const IdPair lbl_803B3278[10] = { { 0, 0 }, { 1, 1 }, { 3, 2 }, { 4, 3 }, { 5, 4 }, { 6, 5 }, { 7, 6 }, { 8, 7 }, { 2, 8 }, { -1, 0 } };
extern const f32 lbl_803B32C8[3] = { 4.0f, 2.0f, 0.0f };
extern const f32 lbl_803B32D4[3][3] = { { 80.0f, 60.0f, 40.0f }, { 80.0f, 60.0f, 40.0f }, { 120.0f, 100.0f, 80.0f } };
extern const IdEntry SysRingtoneTable[9] = { { 0, 1, 1 }, { 1, 2, 2 }, { 2, 3, 3 }, { 3, 4, 4 }, { 4, 5, 5 }, { 5, 6, 6 }, { 6, 7, 7 }, { 7, 8, 8 }, { 8, 9, 9 } };

/* .sbss */
void *gAbkControl = NULL; /* the object AbkControl_Create creates */

} /* extern "C" */
