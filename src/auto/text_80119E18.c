/* Functions from 0x80119E18 to 0x8011A4D4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B27DC.h"
/* SlgUnitUkikumo4003: vtable SlgUnitUkikumo4003_vtbl (auto/text_80119E18.c); base SlgUnit */
typedef struct SlgUnitUkikumo4003 {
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
    void *f34;
    s32 f38;
    u8 p3C[0x4];
    void *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s16 f6C;
    s16 f6E;
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
    s16 f78;
    s16 f7A;
    s16 f7C;
    s16 f7E;
    s16 f80;
    s16 f82;
    s16 f84;
    s16 f86;
    s16 f88;
    s16 f8A;
    void *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    u32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    s32 fAC;
    u32 fB0;
    s32 fB4;
    u32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    u8 p10C[0x8];
    u16 *f114;
    u8 p118[0x4];
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x10];
    s32 f14C;
    u8 f150[0x30];
    s32 f180;
    struct SlgUnitStateStay *f184;
    f32 f188;
    f32 f18C;
    f32 f190;
    f32 f194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    s32 f1A8;
    u8 *f1AC;
    u32 f1B0;
    s32 f1B4;
    s32 f1B8;
    s32 f1BC;
    s32 f1C0;
    f32 f1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    s32 f1DC;
    s32 f1E0;
    u8 p1E4[0x8];
    void *f1EC;
    u8 p1F0[0x8];
    s32 f1F8;
    s32 f1FC;
    u8 p200[0x18];
    s32 f218;
    struct GnuMdlInfo *f21C;
    void *f220;
    s32 f224;
    s32 f228;
    s32 f22C;
    s32 f230;
    s32 f234;
    void *f238;
    s32 f23C;
    void *f240;
    u8 p244[0x20];
    f32 f264;
    f32 f268;
    u8 p26C[0x4];
    f32 f270;
    u8 p274[0x4];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0x34];
    u8 f2E0[0x70];
    s32 f350;
    u8 p354[0x4];
    s32 f358;
    u8 p35C[0x4];
    s16 f360;
    s16 f362;
    u8 p364[0x34];
    s32 f398;
    s32 f39C;
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    s32 f3B0;
    s32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    s32 f3D4;
    f32 f3D8;
    f32 f3DC;
    s32 f3E0;
    s32 f3E4;
    void *f3E8;
    s32 f3EC;
    void *f3F0;
    void *f3F4;
    s32 f3F8;
    s32 f3FC;
    void *f400;
    u8 p404[0x30];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    f32 f444;
    f32 f448;
    f32 f44C;
    f32 f450;
    s32 f454;
    s32 f458;
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    struct SlgFreeCursorUnit *f46C;
    s32 f470;
    u8 p474[0x30];
    s32 f4A4;
    s32 f4A8;
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
    void *f4BC;
    s32 f4C0;
    s32 f4C4;
    s32 f4C8;
    s32 f4CC;
    s32 f4D0;
    f32 f4D4;
    f32 f4D8;
    f32 f4DC;
    s32 f4E0;
    s32 f4E4;
    s32 f4E8;
    s32 f4EC;
    s32 f4F0;
    s32 f4F4;
    s32 f4F8;
    s32 f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    u8 p50C[0x80];
    s32 f58C;
    s32 f590;
    u8 p594[0x29C8];
    s32 f2F5C;
    s32 f2F60;
} SlgUnitUkikumo4003;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80119FC8_var_r3_2 T_fn_80119FC8_var_r3_2;
typedef struct T_fn_80119FC8_var_r3_2_f0 T_fn_80119FC8_var_r3_2_f0;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80119FC8_var_r3_2_MEMBERS \
    struct T_fn_80119FC8_var_r3_2_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80119FC8_var_r3_2 { T_fn_80119FC8_var_r3_2_MEMBERS };
#define T_fn_80119FC8_var_r3_2_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80119FC8_var_r3_2_f0 { T_fn_80119FC8_var_r3_2_f0_MEMBERS };
extern const f32 lbl_805728C8;
extern const f32 lbl_805728CC;

extern void *SlgUnitUkikumo4003StateDestroy_vtbl[];
extern void *SlgUnitUkikumo4003_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
M2C_UNK SlgUnitUkikumo4003_dtor(SlgUnitUkikumo4003 *arg0, s32 arg1);
s32 SlgUnitUkikumo4003_CreateState(SlgUnitUkikumo4003 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitUkikumo4003StateDestroy_Phase2Pre(SlgUnitUkikumo4003StateDestroy *arg0);
M2C_UNK SlgUnitUkikumo4003StateDestroy_dtor(SlgUnitUkikumo4003 *arg0, s32 arg1);
void SlgUnitUkikumo4003_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4003StateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitUkikumo4003StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4003StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4003StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4003StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo4003_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4003_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4003_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo4003_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

s32 SlgUnits_FindByCharId(s32, s32, s32);

#ifdef TARGET_PC
void *SlgUnitUkikumo4003_ctor(SlgUnitUkikumo4003 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);

    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
void *SlgUnitUkikumo4003_ctor(SlgUnitUkikumo4003 *arg0) {
    M2C_UNK SlgUnit_ctor();
    
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4003_vtbl);
    arg0->f34 = &SlgUnitUkikumo4003_vtbl[14];
    arg0->fA4 = arg0->fA4 | 0x200000;
    return arg0;
}

M2C_UNK SlgUnitUkikumo4003_dtor(SlgUnitUkikumo4003 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2((char *)arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 SlgUnitUkikumo4003_CreateState(SlgUnitUkikumo4003 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitUkikumo4003StateDestroy_ctor();
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = GnkTask_New(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitUkikumo4003StateDestroy_ctor(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4003StateDestroy_ctor(SlgUnitUkikumo4003StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitUkikumo4003StateDestroy_ctor(SlgUnitUkikumo4003StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateDestroy_ctor */
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
void * SlgUnitUkikumo4003StateDestroy_ctor(SlgUnitUkikumo4003StateDestroy *arg0);
void *SlgUnitUkikumo4003StateDestroy_ctor(SlgUnitUkikumo4003StateDestroy *arg0) {
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitUkikumo4003StateDestroy_vtbl);
    v = lbl_805728C8;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void SlgUnitUkikumo4003StateDestroy_Phase2Pre(SlgUnitUkikumo4003StateDestroy *arg0) {
M2C_UNK SlgUnits_FindByCharId();M2C_UNK SlgUnit_SetMotion(void*,s32);M2C_UNK SlgUnit_RestoreMotion(s32);M2C_UNK SlgUnit_SetResRemap(s32,s32,s32);u32 SlgUnit_RemapResId(void*,s32);M2C_UNK fn_801B2D98(s32,s32,s32);M2C_UNK IzTask_Phase2Pre(void*);

    f32 temp_f1;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    S801B27DC *temp_r31;
    SlgFreeCursorUnit *temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo *temp_r5_2;
    GnuMdlInfo *temp_r5_3;
    GnuMdlInfo *temp_r5_4;
    T_fn_80119FC8_var_r3_2_f0 *var_r3;
    T_fn_80119FC8_var_r3_2 *var_r3_2;
    T_fn_80119FC8_var_r3_2_f0 *var_r3_3;
    T_fn_80119FC8_var_r3_2 *var_r3_4;
    T_fn_80119FC8_var_r3_2_f0 *var_r3_5;
    T_fn_80119FC8_var_r3_2 *var_r3_6;
    T_fn_80119FC8_var_r3_2_f0 *var_r3_7;
    T_fn_80119FC8_var_r3_2 *var_r3_8;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) {
        var_f1 = lbl_805728C8;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    temp_f1 = arg0->f74 + var_f1;
    arg0->f74 = temp_f1;
    if (((s32) arg0->f78 == 0) && (temp_f1 > lbl_805728CC)) {
        temp_r3 = arg0->f4C;
        temp_r0 = temp_r3->f94;
        temp_r31 = (void *)temp_r3->f46C;
        switch (temp_r0) {                          /* irregular */
        case 0xFA3:
            fn_801B2D98((s32)temp_r31, 0x1C, 1);
            fn_801B2D98((s32)temp_r31, 0x1F, 1);
            fn_801B2D98((s32)temp_r31, 0x1D, 0);
            fn_801B2D98((s32)temp_r31, 0x20, 0);
            if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0xFA4, 0) != 0) {
                SlgUnit_SetResRemap((s32)temp_r31, 2, 0x45);
                SlgUnit_SetResRemap((s32)temp_r31, 9, 0x45);
                SlgUnit_SetResRemap((s32)temp_r31, 3, 0x45);
                SlgUnit_SetResRemap((s32)temp_r31, 8, 0x45);
                if (temp_r31->f21C == NULL) {
                    var_r3 = NULL;
                } else {
                    temp_r3_2 = SlgUnit_RemapResId(temp_r31, 0x45);
                    temp_r5 = temp_r31->f21C;
                    if (temp_r3_2 >= (u32) temp_r5->f18->f8) {
                        var_r3_2 = NULL;
                    } else {
                        var_r3_2 = (T_fn_80119FC8_var_r3_2 *)(&temp_r5->f1C[temp_r3_2]);
                    }
                    if (var_r3_2 != NULL) {
                        if ((s32) var_r3_2->f8 == 0) {
                            var_r3 = NULL;
                        } else {
                            var_r3 = var_r3_2->f0;
                        }
                    } else {
                        var_r3 = NULL;
                    }
                }
                temp_r29 = var_r3->f4;
                SlgUnit_SetMotion(temp_r31, temp_r29);
                temp_r31->f1E0 = temp_r29;
            } else {
                SlgUnit_SetResRemap((s32)temp_r31, 2, 0x47);
                SlgUnit_SetResRemap((s32)temp_r31, 9, 0x47);
                SlgUnit_SetResRemap((s32)temp_r31, 3, 0x47);
                SlgUnit_SetResRemap((s32)temp_r31, 8, 0x47);
                if (temp_r31->f21C == NULL) {
                    var_r3_3 = NULL;
                } else {
                    temp_r3_3 = SlgUnit_RemapResId(temp_r31, 0x47);
                    temp_r5_2 = temp_r31->f21C;
                    if (temp_r3_3 >= (u32) temp_r5_2->f18->f8) {
                        var_r3_4 = NULL;
                    } else {
                        var_r3_4 = (T_fn_80119FC8_var_r3_2 *)(&temp_r5_2->f1C[temp_r3_3]);
                    }
                    if (var_r3_4 != NULL) {
                        if ((s32) var_r3_4->f8 == 0) {
                            var_r3_3 = NULL;
                        } else {
                            var_r3_3 = var_r3_4->f0;
                        }
                    } else {
                        var_r3_3 = NULL;
                    }
                }
                temp_r29_2 = var_r3_3->f4;
                SlgUnit_SetMotion(temp_r31, temp_r29_2);
                temp_r31->f1E0 = temp_r29_2;
            }
            break;
        case 0xFA4:
            fn_801B2D98((s32)temp_r31, 0x23, 1);
            fn_801B2D98((s32)temp_r31, 0x26, 1);
            fn_801B2D98((s32)temp_r31, 0x24, 0);
            fn_801B2D98((s32)temp_r31, 0x27, 0);
            if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0xFA3, 0) != 0) {
                SlgUnit_SetResRemap((s32)temp_r31, 2, 0x46);
                SlgUnit_SetResRemap((s32)temp_r31, 9, 0x46);
                SlgUnit_SetResRemap((s32)temp_r31, 3, 0x46);
                SlgUnit_SetResRemap((s32)temp_r31, 8, 0x46);
                if (temp_r31->f21C == NULL) {
                    var_r3_5 = NULL;
                } else {
                    temp_r3_4 = SlgUnit_RemapResId(temp_r31, 0x46);
                    temp_r5_3 = temp_r31->f21C;
                    if (temp_r3_4 >= (u32) temp_r5_3->f18->f8) {
                        var_r3_6 = NULL;
                    } else {
                        var_r3_6 = (T_fn_80119FC8_var_r3_2 *)(&temp_r5_3->f1C[temp_r3_4]);
                    }
                    if (var_r3_6 != NULL) {
                        if ((s32) var_r3_6->f8 == 0) {
                            var_r3_5 = NULL;
                        } else {
                            var_r3_5 = var_r3_6->f0;
                        }
                    } else {
                        var_r3_5 = NULL;
                    }
                }
                temp_r29_3 = var_r3_5->f4;
                SlgUnit_SetMotion(temp_r31, temp_r29_3);
                temp_r31->f1E0 = temp_r29_3;
            } else {
                SlgUnit_SetResRemap((s32)temp_r31, 2, 0x47);
                SlgUnit_SetResRemap((s32)temp_r31, 9, 0x47);
                SlgUnit_SetResRemap((s32)temp_r31, 3, 0x47);
                SlgUnit_SetResRemap((s32)temp_r31, 8, 0x47);
                if (temp_r31->f21C == NULL) {
                    var_r3_7 = NULL;
                } else {
                    temp_r3_5 = SlgUnit_RemapResId(temp_r31, 0x47);
                    temp_r5_4 = temp_r31->f21C;
                    if (temp_r3_5 >= (u32) temp_r5_4->f18->f8) {
                        var_r3_8 = NULL;
                    } else {
                        var_r3_8 = (T_fn_80119FC8_var_r3_2 *)(&temp_r5_4->f1C[temp_r3_5]);
                    }
                    if (var_r3_8 != NULL) {
                        if ((s32) var_r3_8->f8 == 0) {
                            var_r3_7 = NULL;
                        } else {
                            var_r3_7 = var_r3_8->f0;
                        }
                    } else {
                        var_r3_7 = NULL;
                    }
                }
                temp_r29_4 = var_r3_7->f4;
                SlgUnit_SetMotion(temp_r31, temp_r29_4);
                temp_r31->f1E0 = temp_r29_4;
            }
            break;
        }
        arg0->f78 = 1;
        SlgUnit_RestoreMotion((s32)temp_r31);
    }
}

M2C_UNK SlgUnitUkikumo4003StateDestroy_dtor(SlgUnitUkikumo4003 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
void SlgUnitUkikumo4003_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4003_dtor(SlgUnitUkikumo4003 *, s32);
    SlgUnitUkikumo4003_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4003StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4003StateDestroy_dtor(SlgUnitUkikumo4003 *, s32);
    SlgUnitUkikumo4003StateDestroy_dtor((void *)(arg0 - 0x34), arg1);
}

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805728C8 = 0.0f;  /* 0x805728C8 */
const f32 lbl_805728CC = 82.0f;  /* 0x805728CC */
