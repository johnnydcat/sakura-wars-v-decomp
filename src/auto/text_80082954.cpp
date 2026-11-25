/* Functions from 0x80082954 to 0x80082D1C, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T80082A98_temp_r3: object behind MrsBody_Phase2Pre:temp_r3 (inferred from its accesses, s51) */
#define T80082A98_temp_r3_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct T80082A98_temp_r3 { T80082A98_temp_r3_MEMBERS } T80082A98_temp_r3;
/* T80082A98_temp_r5: object behind MrsBody_Phase2Pre:temp_r5 (inferred from its accesses, s51) */
#define T80082A98_temp_r5_MEMBERS \
    u8 p0[0x120]; \
    u8 f120;
typedef struct T80082A98_temp_r5 { T80082A98_temp_r5_MEMBERS } T80082A98_temp_r5;
/* pointee structs (pointer analysis, s58) */
typedef struct MrsBody_fBC MrsBody_fBC;
#define MrsBody_fBC_MEMBERS \
    u8 p0[0xD0]; \
    s32 fD0;
struct MrsBody_fBC { MrsBody_fBC_MEMBERS };

void *MrsBody_ctor(MrsBody *arg0, M2C_UNK arg1) {
    M2C_UNK MrsLayer_ctor(void *, M2C_UNK, s32);
    void MrsBody_Clear(MrsBody *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    extern u32 MrsBody_vtbl[0x10];
    extern SWV_DATA_CONST u32 MrsBody_CommandTable[0x14];

    MrsLayer_ctor(arg0, arg1, 0x10C);
    arg0->f10 = MrsBody_vtbl;
    MrsBody_Clear(arg0);
    arg0->fA0 = 1;
    arg0->f0 = 0x5944424D;
    MrsUnit_AddCommandTable(arg0, (void *)MrsBody_CommandTable);
    return arg0;
}

void MrsBody_Clear(MrsBody *arg0) {
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fBC = 0;
}

void *MrsBody_dtor(MrsBody *arg0, s32 arg1) {
    M2C_UNK MrsLayer_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsBody_Release(MrsBody *);
    extern u32 MrsBody_vtbl[0x10];

    if (arg0 != NULL) {
        arg0->f10 = MrsBody_vtbl;
        MrsBody_Release(arg0);
        MrsLayer_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma push
void MrsBody_Release(MrsBody *arg0) {
GnkTaskV *child=((GnkTaskV *)arg0->fB8);
if(child) { SWV_VDELETE(child); arg0->fB8=(s32)NULL; }
}
#pragma pop

void MrsBody_Phase2Pre(MrsBody *arg0) {
    s32 var_r4;
    T80082A98_temp_r3 *temp_r3;
    T80082A98_temp_r3 *temp_r3_2;
    T80082A98_temp_r5 *temp_r5;

    temp_r5 = (T80082A98_temp_r5 *)arg0->fB8;
    if (temp_r5 != NULL) {
        var_r4 = 0;
        if (((s32) arg0->fAC != 0) || (arg0->f4 & 0x8000)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            temp_r5->f120 = (u8) (temp_r5->f120 | 0x80);
        } else {
            temp_r5->f120 = (u8) (temp_r5->f120 & 0x7F);
        }
        if (var_r4 != 0) {
            temp_r3 = (T80082A98_temp_r3 *)arg0->fA8;
            temp_r3->f74 = (s32) ((temp_r3->f74 & 0xFFFFFF00) | 0x40);
            temp_r3->f78 = (s32) ((temp_r3->f78 & 0xFFFFFF00) | 0x40);
            temp_r3->f7C = (s32) ((temp_r3->f7C & 0xFFFFFF00) | 0x40);
            temp_r3->f80 = (s32) ((temp_r3->f80 & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = (T80082A98_temp_r3 *)arg0->fA8;
        temp_r3_2->f74 = (s32) ((temp_r3_2->f74 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f78 = (s32) ((temp_r3_2->f78 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f7C = (s32) ((temp_r3_2->f7C & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f80 = (s32) ((temp_r3_2->f80 & 0xFFFFFF00) | 0xFF);
    }
}

void MrsBody_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsBody_stop(MrsBody *arg0) {
    void MrsBody_Release(MrsBody *);
    void MrsBody_Clear(MrsBody *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsBody_Release(arg0);
    MrsBody_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsBody_load(MrsBody *arg0) {
    void MrsBody_Release(MrsBody *);
    s32 GnkNew(M2C_UNK, void *);
    M2C_UNK DivCg_ctor(M2C_UNK, M2C_UNK, s32);
    M2C_UNK GnuParts_SetParent(M2C_UNK, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 var_r3;
    void *temp_r4;
    MrsBody_fBC *self;

    if (arg0->f58 == 0) {
        MrsBody_Release(arg0);
        temp_r4 = ((void *)arg0->f38);
        arg0->fBC = (s32)temp_r4;
        arg0->fB4 = arg0->f3C;
        var_r3 = GnkNew(0x128, temp_r4);
        if (var_r3 != 0) {
            self = (MrsBody_fBC *)arg0->fBC;
            var_r3 = DivCg_ctor(var_r3, self->fD0, arg0->fB4);
        }
        arg0->fB8 = var_r3;
        GnuParts_SetParent(var_r3, ((s32)arg0->fA8));
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
    }
}

/* ---- functions from auto/text_80082C7C.c (same original file: merged) ---- */

typedef struct { u32 a, b, c; } Ptmf_80082C7C;
typedef struct { u32 id; u32 name; Ptmf_80082C7C fn; } Ent_80082C7C;

extern char lbl_8056F220[];
extern char lbl_8056F228[];
extern char lbl_8056F230[];
extern char lbl_8056F238[];

extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();

extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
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
extern __declspec(section ".data") SWV_DATA_CONST u32 MrsBody_CommandTable[0x14] = { 0x1, (u32)&lbl_8056F220, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F228, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F230, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F238, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 MrsBody_vtbl[0x10] = { 0x0, 0x0, (u32)((void (*)())MrsBody_dtor), (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)MrsBody_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsUnit_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_80082C7C lbl_803E9228 = { 0x0, 0xFFFFFFFF, (u32)MrsBody_start };
static Ptmf_80082C7C lbl_803E9234 = { 0x0, 0xFFFFFFFF, (u32)MrsBody_stop };
static Ptmf_80082C7C lbl_803E9240 = { 0x0, 0xFFFFFFFF, (u32)MrsBody_load };

extern const Pmf lbl_803C9750;

void MrsBody_SInit(void) {
    *(Pmf *)&((Ent_80082C7C *)MrsBody_CommandTable)[0].fn = *(Pmf *)&lbl_803E9228;
    *(Pmf *)&((Ent_80082C7C *)MrsBody_CommandTable)[1].fn = *(Pmf *)&lbl_803E9234;
    *(Pmf *)&((Ent_80082C7C *)MrsBody_CommandTable)[2].fn = *(Pmf *)&lbl_803E9240;
    *(Pmf *)&((Ent_80082C7C *)MrsBody_CommandTable)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30CC)(void) = MrsBody_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F220[6] = "start";
char lbl_8056F228[5] = "stop";
char lbl_8056F230[5] = "load";
char lbl_8056F238[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
