/* Functions from 0x801DF408 to 0x801E0474, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
void GnkMsStopSound(s32);
/* structs of this unit (struct conversion, hgen) */
/* T801DF5EC_temp_r31: object behind fn_801DF5EC:temp_r31 (inferred from its accesses, s51) */
#define T801DF5EC_temp_r31_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    s32 fF0;
typedef struct T801DF5EC_temp_r31 { T801DF5EC_temp_r31_MEMBERS } T801DF5EC_temp_r31;
/* T801DF6F8_p: object behind fn_801DF6F8:p, AdvWLips_CmdStart:flags, AdvWLips_CmdLips:index (inferred from its accesses, s51) */
#define T801DF6F8_p_MEMBERS \
    u8 p0[0x38]; \
    f32 f38; \
    f32 f3C;
typedef struct T801DF6F8_p { T801DF6F8_p_MEMBERS } T801DF6F8_p;
/* T_AdvWLips_CmdStart_p: object behind AdvWLips_CmdStart:p (inferred from its accesses, s51) */
#define T_AdvWLips_CmdStart_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    struct S801DF5B0 * f38; \
    u8 p3C[0x4]; \
    struct T_801DF408_9 *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T_AdvWLips_CmdStart_p { T_AdvWLips_CmdStart_p_MEMBERS } T_AdvWLips_CmdStart_p;
/* S801DF5B0: first parameter of AdvWLips_CheckDl */
#define S801DF5B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801DF5B0 { S801DF5B0_MEMBERS } S801DF5B0;
/* Obj80408798: vtable AdvWLips_CmdStart_pmf (auto/text_801DF408.c) */
#define Obj80408798_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T_AdvWLips_CmdStart_p *f94; \
    f32 f98; \
    u8 p9C[0x4]; \
    T_AdvWLips_CmdStart_p *fA0; \
    T_AdvWLips_CmdStart_p *fA4;
typedef struct Obj80408798 { Obj80408798_MEMBERS } Obj80408798;
/* Obj804087B0: vtable AdvWLips_CmdLips_pmf (auto/text_801DF408.c) */
typedef struct Obj804087B0 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    f32 f38;
    u8 p3C[0x1C];
    s32 f58;
    u8 p5C[0x38];
    struct Obj804087B0_f94 *f94;
    f32 f98;
    f32 f9C;
    struct Obj804087B0_fA0 *fA0;
    union { GnkTaskV *fA4; void *fA4_1; };
    s32 fA8;
    u8 fAC[0x4];

} Obj804087B0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804087B0_fA0 Obj804087B0_fA0;
typedef struct Obj804087B0_f94 Obj804087B0_f94;
typedef struct Obj804087B0_fA0_f38 Obj804087B0_fA0_f38;
typedef struct T_801DF408_9 T_801DF408_9;
#define Obj804087B0_fA0_MEMBERS \
    u8 p0[0x38]; \
    struct Obj804087B0_fA0_f38 *f38;
struct Obj804087B0_fA0 { Obj804087B0_fA0_MEMBERS };
#define Obj804087B0_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    f32 f44; \
    u8 p48[0x88]; \
    s32 fD0;
struct Obj804087B0_f94 { Obj804087B0_f94_MEMBERS };
#define Obj804087B0_fA0_f38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC[8]; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
struct Obj804087B0_fA0_f38 { union { struct { Obj804087B0_fA0_f38_MEMBERS }; s32 w[14]; /* the words, indexed by the table's slot numbers */ }; };
#define T_801DF408_9_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_801DF408_9 { T_801DF408_9_MEMBERS };
#pragma readonly_strings on
#pragma pool_strings on
extern void *AdvWLips_PartTable[];
extern void *lbl_80408630[];
extern void *lbl_80408648[];
extern void *AdvWLips_CommandTable[];
extern void *AdvWLips_vtbl[];
extern void *AdvWLips_CmdStart_pmf[];
extern void *AdvWLips_CmdStop_pmf[];
extern void *AdvWLips_CmdLips_pmf[];

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

void *AdvWLips_PartTable[0x62] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000C, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000 };
extern const u8 lbl_803C5870[48] = {
    0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31,
    0xFF, 0x71, 0xDF, 0x5E, 0xFF, 0x71, 0xDF, 0x5E, 0xFF, 0x55, 0xE3, 0xE4, 0xFF, 0x55, 0xE3, 0xE4,
    0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x59, 0x4F, 0xE1
};  /* 0x803C5870 size 0x30 */
extern const u8 lbl_803C58A0[48] = {
    0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E,
    0xFF, 0xC8, 0xFF, 0xDB, 0xFF, 0xC8, 0xFF, 0xDB, 0xFF, 0xE6, 0xFF, 0xFF, 0xFF, 0xE6, 0xFF, 0xFF,
    0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xDB, 0xEA, 0xFF
};  /* 0x803C58A0 size 0x30 */
extern const u8 lbl_803C58D0[56] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00
};  /* 0x803C58D0 size 0x38 */
extern const u8 lbl_803C5908[528] = {
    0x42, 0x08, 0x00, 0x00, 0x43, 0x48, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x48, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00,
    0x42, 0x30, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x42, 0x58, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x58, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x42, 0x58, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x58, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x3A, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x3A, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x3A, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x3A, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x9B, 0x80, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x9B, 0x80, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x9B, 0x80, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x9B, 0x80, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0xDE, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0xDE, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0xDE, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0xDE, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x10, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x10, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x10, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x10, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x17, 0xC0, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x14, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x14, 0xC0, 0x00, 0x42, 0x70, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x70, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x42, 0x70, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x42, 0x70, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x48, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x48, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08,
    0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x05,
    0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3E, 0x4C, 0xCC, 0xCD, 0x3E, 0x4C, 0xCC, 0xCD,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00,
    0x40, 0x80, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00, 0x40, 0xC0, 0x00, 0x00
};  /* 0x803C5908 size 0x210 */

void *lbl_80408630[0x6] = { (void *)0x0000000C, (void *)&lbl_803C5870, (void *)&lbl_803C58A0, (void *)0xC0222D34, (void *)&lbl_803C58D0, (void *)0x41800000 };
void *lbl_80408648[0x18] = { (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000003, (void *)0x00000002, (void *)0x00000004, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000005, (void *)0x00000004, (void *)0x00000006, (void *)0x00000005, (void *)0x0000000B, (void *)0x00000006, (void *)0x00000007, (void *)0x00000007, (void *)0x00000008, (void *)0x00000008, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000009, (void *)0x00000009, (void *)0x0000000A, (void *)0x0000000A };
#pragma push
#pragma pool_strings off
void *AdvWLips_CommandTable[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10061000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop

void *AdvWLips_ctor(AdvWLips *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK AdvWLips_Init(Obj80408798 *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1006);
    arg0->f10 = ((M2C_UNK *)AdvWLips_vtbl);
    arg0->fAC = 0;
    AdvWLips_Init((Obj80408798 *)arg0);
    arg0->f0 = 0x504C5741;
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvWLips_CommandTable));
    return arg0;
}

void *AdvWLips_dtor(AdvWLips *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    void AdvWLips_Release(Obj804087B0 *);
    
    void *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvWLips_vtbl);
        AdvWLips_Release((Obj804087B0 *)arg0);
        temp_r3 = &arg0->fAC;
        if (temp_r3 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv(temp_r3);
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

M2C_UNK AdvWLips_Init(Obj80408798 *arg0) {

    arg0->f94 = 0;
    arg0->f98 = 0.0f;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
}

void AdvWLips_StopSound(s32);
void GnkMsReleaseSoundHandle(void *);
void AdvWLips_Release(Obj804087B0 *arg0) {
    GnkTaskV *child;

    child = ((GnkTaskV *)arg0->f94);
    if (child != NULL) {
        child->m800074F8();
        arg0->f94 = (Obj804087B0_f94 *)NULL;
    }
    child = ((GnkTaskV *)arg0->fA0);
    if (child != NULL) {
        child->m800074F8();
        arg0->fA0 = (Obj804087B0_fA0 *)NULL;
    }
    child = arg0->fA4;
    if (child != NULL) {
        child->m800074F8();
        arg0->fA4_1 = NULL;
    }
    AdvWLips_StopSound((s32)arg0);
    GnkMsReleaseSoundHandle(arg0->fAC);
}

s32 AdvWLips_CheckDl(S801DF5B0 *arg0) {
    u16 flag;

    flag = arg0->f4 & 0x2000;
    return flag == 0;
}

void AdvWLips_EndDl(S801DF5B0 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->f4 = (s32) (arg0->f4 | 0x8000);
        return;
    }
    arg0->f4 = (s32) (arg0->f4 | 0x4000);
}

void fn_801DF5EC(Obj804087B0 *arg0, f32 farg0) {
    void *MrsResSlot_GetParts(s32);
    f32 IzFRand(f32);
    
    T801DF5EC_temp_r31 *temp_r31;

    temp_r31 = (T801DF5EC_temp_r31 *)MrsResSlot_GetParts(arg0->fA0->f38->f8);
    temp_r31->f9C = IzFRand(2.0f * farg0) - farg0;
    temp_r31->fF0 = temp_r31->fF0 | 0x80000000;
    temp_r31->fA0 = IzFRand(2.0f * farg0) - farg0;
    temp_r31->fF0 = temp_r31->fF0 | 0x80000000;
}

void fn_801DF678(Obj804087B0 *arg0) {
    void *MrsGetUnit(M2C_UNK);
    S801DF5B0 *temp_r3;
    S801DF5B0 *temp_r3_2;
    S801DF5B0 *temp_r3_3;
    S801DF5B0 *temp_r3_4;
    S801DF5B0 *temp_r3_5;

    temp_r3 = (S801DF5B0 *)MrsGetUnit(0x1004);
    temp_r3->f4 = (s32) (temp_r3->f4 | 0x80);
    temp_r3_2 = (S801DF5B0 *)MrsGetUnit(0x1005);
    temp_r3_2->f4 = (s32) (temp_r3_2->f4 | 0x8000);
    temp_r3_3 = (S801DF5B0 *)MrsGetUnit(0x100C);
    temp_r3_3->f4 = (s32) (temp_r3_3->f4 | 0x8000);
    temp_r3_4 = (S801DF5B0 *)MrsGetUnit(0x100A);
    temp_r3_4->f4 = (s32) (temp_r3_4->f4 | 0x8000);
    temp_r3_5 = (S801DF5B0 *)MrsGetUnit(0x1009);
    temp_r3_5->f4 = (s32) (temp_r3_5->f4 | 0x1000);
}

/* T801DF6F8_obj: the scene objects fn_801DF6F8 polls (MrsGetUnit(0x1004 / 0x1005 / 0x100C)): flags, and the
   playing animation (f9C, or fE4 for 0x1004) */
typedef struct T801DF6F8_obj {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x94];
    T801DF6F8_p *f9C;
    u8 pA0[0x44];
    T801DF6F8_p *fE4;
} T801DF6F8_obj;
s32 fn_801DF6F8(Obj804087B0 *arg0) {
 void *MrsGetUnit(M2C_UNK);
 T801DF6F8_p *p;
 s32 ready;
 T801DF6F8_obj *o;
 o=(T801DF6F8_obj *)MrsGetUnit(4100); p=o->fE4;
 if(p) ready=p->f3C>=p->f38; else ready=1;
 if(!ready) return 0;
 o=(T801DF6F8_obj *)MrsGetUnit(4101); p=o->f9C;
 if(p) ready=p->f3C>=p->f38; else ready=1;
 if(!ready) return 0;
 o=(T801DF6F8_obj *)MrsGetUnit(4108); p=o->f9C;
 if(p) ready=p->f3C>=p->f38; else ready=1;
 if(!ready) return 0;
 o=(T801DF6F8_obj *)MrsGetUnit(0x100A);
 if(o->f4&0x80000000) return 0;
 o=(T801DF6F8_obj *)MrsGetUnit(0x1009);
 return (o->f4>>31)^1;
}

void AdvWLips_StopSound(s32 arg0) {
    GnkMsStopSound(arg0 + 0xAC);
}

void AdvWLips_CmdStart(Obj80408798 *arg0) {
void *GnkTask_New(s32);
void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
void *MrsResSet_ctor(void*,void*,s32);
void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);
void *MrsEffectRes_ctor(void*,void*,s32,s32,const char*);
s32 GnuChunk_Find(s32,u32,s32);
void MrsResList_Attach(void*,s32,void*,s32);
void MrsResSet_Setup(void*,s32,void*,s32,s32);
void *Obj80407A48_ctor(void*,void*);
void *Obj80407A48_SetupWithConfig(void*,s32,void*);
void Obj803EC4A8_AddQuadSegment(void*,const void*,const void*,const void*,const void*);
M2C_UNK GnkTagErrorf(void*,const char*,...);
M2C_UNK MrsUnit_SetResult(void*,s32*);

s32 fail,done;
T_AdvWLips_CmdStart_p *p;
s32 spr,tex,data,res;
void *item;
const u8 *entry;
s32 i;
u32 flags;
switch(arg0->f58) {
case -1:
reset:
arg0->f58=-1;
AdvWLips_Release((Obj804087B0 *)arg0);AdvWLips_Init(arg0);
fail=-1;MrsUnit_SetResult(arg0,&fail);
break;
case 0:
AdvWLips_Release((Obj804087B0 *)arg0);AdvWLips_Init(arg0);
p=(T_AdvWLips_CmdStart_p *)GnkTask_New(0x168);
if(p)p=(T_AdvWLips_CmdStart_p *)GnuFile_ctor(p,arg0,"def+ADV/LIPS","ADV_WLIPS.BFX",1,0,0);
arg0->fA4=p;
arg0->f58++;
case 1:
flags=arg0->fA4->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
GnkTagErrorf(arg0,"Fail Load File");goto reset;
}
arg0->f58++;
case 2:
p=(T_AdvWLips_CmdStart_p *)GnkTask_New(0x164);
if(p)p=(T_AdvWLips_CmdStart_p *)MrsResSet_ctor(p,arg0,14);
arg0->fA0=p;
p=arg0->fA4;
spr=GnuChunk_Find(p->f48,0x48535052,p->f4C);
p=arg0->fA4;
tex=GnuChunk_Find(p->f48,0x48544558,p->f4C);
if(!spr || !tex) {GnkTagErrorf(arg0,"Chunk Error");goto reset;}
p=(T_AdvWLips_CmdStart_p *)GnkTask_New(0x3C);
if(p)p=(T_AdvWLips_CmdStart_p *)MrsSpriteRes_ctor(p,arg0,spr,tex,"");
MrsResList_Attach(arg0->fA0->f40,0,p,1);
p=arg0->fA4;
data=GnuChunk_Find(p->f48,0x41424441,p->f4C);
p=arg0->fA4;
res=GnuChunk_Find(p->f48,0x41425253,p->f4C);
if(!data || !res) {GnkTagErrorf(arg0,"Chunk Error");goto reset;}
p=(T_AdvWLips_CmdStart_p *)GnkTask_New(0x3C);
if(p)p=(T_AdvWLips_CmdStart_p *)MrsEffectRes_ctor(p,arg0,data,res,"");
MrsResList_Attach(arg0->fA0->f40,1,p,1);
arg0->f58++;
case 3:
p=arg0->fA0;
if(p->f40->f4&0x80000000)break;
MrsResSet_Setup(p,14,((u8 *)AdvWLips_PartTable),0x50,3);
p=(T_AdvWLips_CmdStart_p *)GnkTask_New(0x60);
if(p)p=(T_AdvWLips_CmdStart_p *)Obj80407A48_ctor(p,arg0);
arg0->f94=p;
item=Obj80407A48_SetupWithConfig(p,arg0->fA0->f38->f4,((u8 *)lbl_80408630));
entry=lbl_803C5908;
for(i=0;i<12;i++,entry+=32) Obj803EC4A8_AddQuadSegment(item,entry,entry+8,entry+16,entry+24);
done=0;MrsUnit_SetResult(arg0,&done);
break;
}
}

void AdvWLips_CmdStop(Obj804087B0 *arg0) {
    M2C_UNK AdvWLips_Init(Obj80408798 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvWLips_Release(arg0);
    AdvWLips_Init((Obj80408798 *)arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma fp_contract off
#pragma opt_common_subs off
void AdvWLips_CmdLips(Obj804087B0 *arg0) {
M2C_UNK MrsUnit_SetResult(void *,s32*);
void MrsResSlot_Command2(s32,s32,s32*,s32*); void MrsResSlot_Command3(s32,s32,s32*,s32*,f32*);
void MrsResSlot_Command4(s32,s32,s32*,s32*,f32*,f32*); void MrsResSlot_Command1(s32,s32,s32*);
void SysRequestAdvSE(s32,void *,s32); void *MrsGetUnit(s32); void GnuVibPlay(s32); s32 MrsResSlot_Command0(s32,s32);
 extern T_lbl_8043B210 gGnkSequenceParam; 

const u8 *data=lbl_803C5870; Obj804087B0_f94 *p; s32 i,index,done;
switch(arg0->f58) {
case -1: { s32 value; arg0->f58=-1; arg0->f4&=0xFFFF0000; value=1; MrsUnit_SetResult(arg0,&value); } break;
case 0:
arg0->f4=(arg0->f4&0xFFFF0000)|0x1000;
{ s32 t0_0; s32 t0_1; t0_1=0; t0_0=0; MrsResSlot_Command2(arg0->fA0->f38->f8,2,&t0_0,&t0_1); }
{ s32 t1_0; s32 t1_1; f32 t1_2; t1_2=0.0f; t1_1=2; t1_0=12; MrsResSlot_Command3(arg0->fA0->f38->f2C,2,&t1_0,&t1_1,&t1_2); }
{ s32 t2_0; s32 t2_1; f32 t2_2; t2_2=0.0f; t2_1=2; t2_0=9; MrsResSlot_Command3(arg0->fA0->f38->f30,2,&t2_0,&t2_1,&t2_2); }
{ s32 t3_0; s32 t3_1; t3_1=0; t3_0=0; MrsResSlot_Command2(arg0->fA0->f38->f34,2,&t3_0,&t3_1); }
for(i=0;i<8;i++) { s32 t4_0; s32 t4_1; f32 t4_2; t4_2=0.0f; t4_1=2; t4_0=11; MrsResSlot_Command3(arg0->fA0->f38->fC[i],2,&t4_0,&t4_1,&t4_2); }
arg0->f98=16.0f; arg0->f9C=0.0f;
arg0->f94->f38=arg0->f38;
arg0->f94->f4|=0x4000;
SysRequestAdvSE(20001,0,0); arg0->f58++; break;
case 1:
arg0->f98-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(arg0->f98>0.0f) break;
p=(Obj804087B0_f94 *)arg0->f94; p->f4|=0xC000;
p->f3C=0.0f; p->f44=0.0f; p->f40=0;
{ s32 t5_0; s32 t5_1; f32 t5_2; f32 t5_3; t5_3=40.0f; t5_2=0.0f; t5_1=1; t5_0=2; MrsResSlot_Command4(arg0->fA0->f38->f8,2,&t5_0,&t5_1,&t5_2,&t5_3); }
SysRequestAdvSE(20004,arg0->fAC,0); arg0->f58++;
case 2:
if(arg0->f4&0x8000) goto stop;
if(arg0->f4&0x4000) goto finish;
p=(Obj804087B0_f94 *)MrsGetUnit(0x1009);
if(p && p->fD0) arg0->f94->f4&=~0x8000;
else arg0->f94->f4|=0x8000;
p=(Obj804087B0_f94 *)arg0->f94; done=p->f3C>=p->f38;
if(done) { arg0->f4|=0x2000; fn_801DF678(arg0); AdvWLips_StopSound((s32)arg0); }
index=arg0->f94->f40;
if(index!=arg0->fA8) {
arg0->fA8=index;
{ s32 value; i=index*4; p=(Obj804087B0_f94 *)(void*)(data+0x218); value=*(const s32*)((const u8*)p+i); MrsResSlot_Command1(arg0->fA0->f38->f30,2,&value); }
index=((s32 (*)[2])lbl_80408648)[arg0->fA8][0];
if(index>=0) { s32 value=0;MrsResSlot_Command1(arg0->fA0->f38->w[index],3,&value); }
if(((s32 (*)[2])lbl_80408648)[arg0->fA8][1]>=0) {
SysRequestAdvSE(20005,0,0);
{ s32 t6_0; s32 t6_1; t6_1=0; t6_0=((s32 (*)[2])lbl_80408648)[arg0->fA8][1]; MrsResSlot_Command2(arg0->fA0->f38->f34,2,&t6_0,&t6_1); }
arg0->f9C=6.0f;
GnuVibPlay(3);
}
}
if(arg0->f9C>0.0f) arg0->f9C-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
{
const f32 *tbl;
if(arg0->f9C>0.0f) { tbl=(const f32*)(data+0x278); fn_801DF5EC(arg0,tbl[arg0->fA8]); }
else { tbl=(const f32*)(data+0x248); fn_801DF5EC(arg0,tbl[arg0->fA8]); }
}
break;
case 10:
stop: arg0->f58=10;
arg0->f94->f4&=~0x8000;
{ s32 t7_0; s32 t7_1; t7_1=0; t7_0=1; MrsResSlot_Command2(arg0->fA0->f38->f8,2,&t7_0,&t7_1); }
arg0->f98=80.0f; AdvWLips_StopSound((s32)arg0);
SysRequestAdvSE(20002,0,0); arg0->f58++; break;
case 11: arg0->f98-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(!(arg0->f98>0.0f)) {s32 value; arg0->f4&=0xFFFF0000; value=0; MrsUnit_SetResult(arg0,&value);} break;
case 20:
finish: arg0->f58=20;
fn_801DF678(arg0);
if(!fn_801DF6F8(arg0)) break;
p=(Obj804087B0_f94 *)arg0->f94; p->f44=0.0f; p->f3C=p->f38;
arg0->f98=60.0f;
{ s32 t8_0; s32 t8_1; t8_1=0; t8_0=1; MrsResSlot_Command2(arg0->fA0->f38->f34,2,&t8_0,&t8_1); }
AdvWLips_StopSound((s32)arg0); SysRequestAdvSE(20006,0,0); GnuVibPlay(4); arg0->f58++;break;
case 21:
arg0->f98-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(arg0->f98>0.0f) { fn_801DF5EC(arg0,10.0f); break; }
fn_801DF5EC(arg0,0.0f);
{ s32 t9_0; s32 t9_1; t9_1=0; t9_0=1; MrsResSlot_Command2(arg0->fA0->f38->f8,2,&t9_0,&t9_1); }
arg0->f98=80.0f; SysRequestAdvSE(20003,0,0); arg0->f58++;break;
case 22:
arg0->f98-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(arg0->f98>0.0f) break;
if(MrsResSlot_Command0(arg0->fA0->f38->f34,0x107)) break;
{ s32 value; arg0->f4&=0xFFFF0000; value=0; MrsUnit_SetResult(arg0,&value); } break;
}
}
void *AdvWLips_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvWLips_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvWLips_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvWLips_CmdStart };
void *AdvWLips_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvWLips_CmdStop };
void *AdvWLips_CmdLips_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvWLips_CmdLips, (void *)0x00000000 };

/* ---- the file's static initialiser (was auto/text_801E0300.c) ---- */
struct PmfClass_InitTriple;
typedef void (PmfClass_InitTriple::*InitTriple)(); /* {0, -1, fn}: a pointer to member function */

extern InitTriple lbl_803C9750;
typedef struct InitTags { u32 w[0x80]; } InitTags;
typedef struct InitTable { u8 pad[8]; InitTriple cb; } InitEntry;
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

void AdvWLips_SInit(void) {
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[11]=SwapInitTag(0x574c4741);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[25]=SwapInitTag(0x574c5041);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[32]=SwapInitTag(0x574c5042);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[39]=SwapInitTag(0x574c5043);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[46]=SwapInitTag(0x574c5044);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[53]=SwapInitTag(0x574c5045);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[60]=SwapInitTag(0x574c5046);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[67]=SwapInitTag(0x574c5047);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[74]=SwapInitTag(0x574c5048);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[81]=SwapInitTag(0x574c5741);
(*(InitTags *)((u8 *)AdvWLips_PartTable)).w[88]=SwapInitTag(0x574c4b41);
((InitEntry *)((M2C_UNK *)AdvWLips_CommandTable))[0].cb=(*(InitTriple *)((u8 *)AdvWLips_CmdStart_pmf));
((InitEntry *)((M2C_UNK *)AdvWLips_CommandTable))[1].cb=(*(InitTriple *)((u8 *)AdvWLips_CmdStop_pmf));
((InitEntry *)((M2C_UNK *)AdvWLips_CommandTable))[2].cb=(*(InitTriple *)((u8 *)AdvWLips_CmdLips_pmf));
((InitEntry *)((M2C_UNK *)AdvWLips_CommandTable))[3].cb=lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3164)(void) = (void (*)(void))AdvWLips_SInit;

} /* extern "C" */
