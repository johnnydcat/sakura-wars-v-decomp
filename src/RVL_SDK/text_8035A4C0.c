/* Functions from 0x8035A4C0 to 0x8035A578, the SDK's AX.c (AXInit/AXQuit/AXIsInit; AXAlloc.c, cut off at 0x8035A580, follows). */
#include "common.h"

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

extern u32 lbl_80435928[32], lbl_804359A8[6];

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on
extern "C" void OSRegisterVersion(const char *id);

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

/* SI transfer compilation settings. */

const char *lbl_8056FAA0 = "<< RVL_SDK - AX \trelease build: Feb 27 2009 10:01:36 (0x4302_145) >>";
static s32 lbl_80570838;

void fn_8035A4C0(void) {
    void fn_8035A650(void);
    void fn_8035D480(void);
    void fn_8035C9F0(void);
    void __AXAuxInit(void);
    void fn_8035BDE0(void);
    void __AXOutInit(s32);

    if (lbl_80570838 == 0) {
        OSRegisterVersion(lbl_8056FAA0);
        fn_8035A650();
        fn_8035D480();
        fn_8035C9F0();
        __AXAuxInit();
        fn_8035BDE0();
        __AXOutInit(0);
        lbl_80570838 = 1;
    }
}
void fn_8035A520(void) {
    void fn_8035C560(void);
    void fn_8035A700(void);
    void fn_8035D740(void);
    void fn_8035CA50(void);
    void fn_8035AC40(void);
    void fn_8035BE30(void);

    if (lbl_80570838 != 0) {
        fn_8035C560();
        fn_8035A700();
        fn_8035D740();
        fn_8035CA50();
        fn_8035AC40();
        fn_8035BE30();
        lbl_80570838 = 0;
    }
}

s32 fn_8035A570(void) {
    return lbl_80570838;
}

 /* i it starts the next object file's .sbss */

void fn_8035A650(void);

void fn_8035A700(void);

void __AXAuxInit(void);
void fn_8035AC40(void);

void fn_8035BDE0(void);

void fn_8035BE30(void);

void __AXOutInit(s32 arg0);

void fn_8035C560(void);

void fn_8035C9F0(void);

void fn_8035CA50(void);

void fn_8035D480(void);

void fn_8035D740(void);

/* defined after their users: a visible definition changes how the loops of fn_8035A650/fn_8035A700 are unrolled */
;

#pragma force_active on
u32 lbl_80435928[32] = {
    2, 0x00000198, 0x00000198, 0x0000032A, 0x0000057C, 0x0000057C, 0x0000057C, 0x0000057C,
    0x00000198, 0x00000330, 0x00000330, 0x000004C2, 0x00000714, 0x00000714, 0x00000714, 0x00000714,
    0x000002C3, 0x0000045B, 0x0000045B, 0x000005ED, 0x0000083F, 0x0000083F, 0x0000083F, 0x0000083F,
    0x000002C3, 0x0000045B, 0x0000045B, 0x000005ED, 0x0000083F, 0x0000083F, 0x0000083F, 0x0000083F
};  /* 0x80435928 size 0x80 */
u32 lbl_804359A8[6] = {
    4, 0x00000056, 0x00000097, 0x00000097, 0, 0
};  /* 0x804359A8 size 0x18 */
