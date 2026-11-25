// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "local/text_801499A8.h"
#include "cls/SlgArmsAreaView.h"
/* structs of this unit (struct conversion, hgen) */

void SlgArmsAreaView_InitTables(void) {
    extern Group80401940 SlgArmsAreaViewPanels[3];
    Group80401940 *base = SlgArmsAreaViewPanels;
    u32 a, b, c, d, e, f;
    u32 value;
    a = SWV_FOURCC(0x41524346);
    value = __lwbrx(&a, 0);
    base[0].base = value;
    b = SWV_FOURCC(0x41524347);
    value = __lwbrx(&b, 0);
    base[0].attach = value;
    c = SWV_FOURCC(0x41524246);
    value = __lwbrx(&c, 0);
    base[1].base = value;
    d = SWV_FOURCC(0x41524247);
    value = __lwbrx(&d, 0);
    base[1].attach = value;
    e = SWV_FOURCC(0x41524146);
    value = __lwbrx(&e, 0);
    base[2].base = value;
    f = SWV_FOURCC(0x41524147);
    value = __lwbrx(&f, 0);
    base[2].attach = value;
}
/* ---- moved from auto/text_8014B3A8.c (functions 0x8014B3A8-0x8014B3B8: same original file) ---- */
#ifdef TARGET_PC
/* PC: thunks forward r4 (and the dtor's r3 result) per asm (subi r3,r3,0x34; b target) */
void *SlgArmsAreaView_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgArmsAreaView_dtor(s32, s32);
    return SlgArmsAreaView_dtor(arg0 - 0x34, arg1);
}

void SlgArmsAreaView_Procedure_thunk(s32 arg0, u32 arg1) {
    void SlgArmsAreaView_Procedure(s32, u32);
    SlgArmsAreaView_Procedure(arg0 - 0x34, arg1);
}
#else
void SlgArmsAreaView_dtor_thunk(s32 arg0) {
    M2C_UNK SlgArmsAreaView_dtor(s32);
    SlgArmsAreaView_dtor(arg0 - 0x34);
}

void SlgArmsAreaView_Procedure_thunk(s32 arg0) {
    M2C_UNK SlgArmsAreaView_Procedure(s32);
    SlgArmsAreaView_Procedure(arg0 - 0x34);
}
#endif
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3118)(void) = SlgArmsAreaView_InitTables;
