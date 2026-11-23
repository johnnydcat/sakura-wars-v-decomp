/* Functions from 0x8035A4C0 to 0x8035A580, the SDK's AX.c (AXInit/AXQuit/AXIsInit; AXAlloc.c, cut off at 0x8035A580, follows). */
#include "common.h"

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

extern u32 lbl_80435928[32];
extern u32 lbl_804359A8[6];

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

void OSRegisterVersion(const char *id);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

const char *__AXVersion = "<< RVL_SDK - AX \trelease build: Feb 27 2009 10:01:36 (0x4302_145) >>";
static s32 lbl_80570838;

void AXInit(void) {
    void __AXAllocInit(void);
    void __AXVPBInit(void);
    void __AXSPBInit(void);
    void __AXAuxInit(void);
    void __AXClInit(void);
    void __AXOutInit(s32);

    if (lbl_80570838 == 0) {
        OSRegisterVersion(__AXVersion);
        __AXAllocInit();
        __AXVPBInit();
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(0);
        lbl_80570838 = 1;
    }
}
void AXQuit(void) {
    void __AXOutQuit(void);
    void __AXAllocQuit(void);
    void __AXVPBQuit(void);
    void __AXSPBQuit(void);
    void __AXAuxQuit(void);
    void __AXClQuit(void);

    if (lbl_80570838 != 0) {
        __AXOutQuit();
        __AXAllocQuit();
        __AXVPBQuit();
        __AXSPBQuit();
        __AXAuxQuit();
        __AXClQuit();
        lbl_80570838 = 0;
    }
}

s32 AXIsInit(void) {
    return lbl_80570838;
}

void __AXAllocInit(void);

void __AXAllocQuit(void);

void __AXAuxInit(void);
void __AXAuxQuit(void);

void __AXClInit(void);

void __AXClQuit(void);

void __AXOutInit(s32 arg0);

void __AXOutQuit(void);

void __AXSPBInit(void);

void __AXSPBQuit(void);

void __AXVPBInit(void);

void __AXVPBQuit(void);

/* defined after their users: a visible definition changes how the loops of __AXAllocInit/__AXAllocQuit are unrolled */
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
