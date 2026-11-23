/* Functions from 0x80249700 to 0x8024985C, a part of text_80249700.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_80249700: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* .bss of this file (0x8046A1C0-0x8046C4E8), in ROM order; the first two are used only by text_80248F88.c, whose code
   shows they are not its own (defining them there changes its code) */
s32 lbl_8046A1C0[1] = {0};
s32 lbl_8046A1C4[1] = {0};
#pragma force_active on
u8 lbl_8046A1C8[0x231C] = {0};  /* nothing in the ROM's code names it */
#pragma force_active reset
s32 lbl_8046C4E4[1] = {0};

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

void fn_8022D1B0(s32 arg0);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

void cvFsAddDev(void *arg0, void *arg1, M2C_UNK arg2);

void cvFsSetDefDev(void *arg0);

void fn_8023E840(s32 arg0, s32 arg1);

u8 * gcCiGetInterface(void);

void fn_8023FBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

u8 * mfCiGetInterface(void);

void fn_802494A4(s32 arg0);

s32 fn_80249700(s32 arg0, s32 arg1) {
    void fn_802494A4(s32);
    s32 var_r3;
    s32 var_r31;

    var_r31 = 1;
    var_r3 = 2;
    if (arg0 == 1) {
        var_r3 = 1;
    }
    fn_8022D1B0(var_r3);
    lbl_8046C4E4[0] = arg0;
    switch (arg0) {
    case 0:
    case 2:
        fn_802494A4(arg1);
        break;
    case 1:
        break;
    default:
        var_r31 = 0;
        break;
    }
    return var_r31;
}

void fn_8024978C(s32 arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    ADXERR_CallErrFunc1(arg1);
}

void fn_80249794(s32 *arg0) {
 void cvFsAddDev(void *,void *,M2C_UNK);
 void cvFsSetDefDev(void *);
 extern u8 lbl_803CE8D8[];
 extern const volatile s32 lbl_803CE8D4[];
 (void)lbl_803CE8D4[0];
 fn_8023E840((s32)fn_8024978C,0);
 cvFsAddDev(lbl_803CE8D8,mfCiGetInterface,0);
 fn_8023E840((s32)fn_8024978C,0);
 cvFsAddDev(lbl_803CE8D8+4,gcCiGetInterface,0);
 cvFsSetDefDev(lbl_803CE8D8+4);
 if(arg0) fn_8023FBA8(0,0,0,*arg0);
 else fn_8023FBA8(0,0,0,0);
}

/* .rodata of this file (0x803CE898-0x803CE8E0), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CE898[0x3C] = "\nADXWIISDK Ver.30Jul2008Patch04 Build:Oct 28 2009 21:11:25\n";
__declspec(section ".rodata") const volatile s32 lbl_803CE8D4[1] = { (s32)lbl_803CE898 };
__declspec(section ".rodata") u8 lbl_803CE8D8[8] = "MFS\0GCD";
