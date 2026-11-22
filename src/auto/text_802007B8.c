/* Functions from 0x802007B8 to 0x8020088C, a part of text_802007B8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .sdata2 names of the name table lbl_8040A110 */
const char lbl_80574728[5] = "    ";
const char lbl_80574730[5] = "TAIG";
const char lbl_80574738[5] = "GEMI";
const char lbl_80574740[5] = "SAGI";
const char lbl_80574748[5] = "RIKA";
const char lbl_80574750[5] = "DIAN";
const char lbl_80574758[5] = "SUBA";
const char lbl_80574760[5] = "RATC";
const char lbl_80574768[5] = "PLUM";
const char lbl_80574770[5] = "ANRI";

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
const void *lbl_8040A110[10] = {
    &lbl_80574728, &lbl_80574730, &lbl_80574738, &lbl_80574740,
    &lbl_80574748, &lbl_80574750, &lbl_80574758, &lbl_80574760,
    &lbl_80574768, &lbl_80574770
};  /* 0x8040A110 size 0x28 */

#pragma cplusplus reset

s32 fn_802007B8(s32 arg0) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803C9060[];
    

    if ((u32) (arg0 - 1) > 8U) {
        fn_8000ED4C(lbl_803C9060);
        return 0;
    }
    return (s32)lbl_8040A110[arg0];
}

s32 fn_80200808(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803C9060[];
    extern s32 lbl_803C9050[];
    s32 idx;

    if (arg0 > arg1) {
        s32 tmp = arg0;
        arg0 = arg1;
        arg1 = tmp;
    }
    if ((arg0 < 2) || (arg1 > 6) || (arg0 == arg1)) {
        fn_8000ED4C(&lbl_803C9060[0x13]);
        return -1;
    }
    idx = arg0 - 2;
    return arg1 - arg0 + lbl_803C9050[idx] + 0x9F;
}

void * fn_8020088C(void *arg0, M2C_UNK arg1);

void * fn_802008E4(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80200950(void *arg0);

#pragma cplusplus on
extern "C" void fn_80200960(void *arg0, void *);
#pragma cplusplus reset
#pragma dont_inline off

void fn_802009E8(void *arg0);

void fn_80200A78(void *arg0);

void fn_80200C04(void *arg0, M2C_UNK arg1);

void fn_80200C4C(void *arg0);


#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") s32 lbl_803C9050[4] = { 0, 4, 7, 9 };
__declspec(section ".rodata") char lbl_803C9060[48] = 
    "ChrId out of range\0"
    "Cooperate Out of Range\0\0\0\0\0\0";
#pragma pop
