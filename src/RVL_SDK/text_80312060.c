/* Functions from 0x80312060 to 0x80312380, split off text_803117F0.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_805705E8 CPUFifoReady
#define lbl_805705F4 BreakPointCB
#define lbl_805705F8 GXOverflowSuspendInProgress
#define lbl_805705FC __GXCurrentThread
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S803120F0: first parameter of fn_803120F0 */
#define S803120F0_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct S803120F0 { S803120F0_MEMBERS } S803120F0;
/* S80312100: first parameter of fn_80312100 */
#define S80312100_MEMBERS \
    u8 p0[0x20]; \
    u8 f20;
typedef struct S80312100 { S80312100_MEMBERS } S80312100;
typedef void *GXDataPointer;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern u8 lbl_804E6A60[];
extern u8 lbl_804E6A84[];
extern u8 lbl_805705E9;
extern u8 lbl_80570600;
extern s32 lbl_805705F0;

extern void *__cpReg;
extern GXDataPointer __GXData;

void PPCSync(void);

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void GXCPInterruptHandler(s32 interrupt, void *context);

s32 __GXSaveFifo(void);

s32 fn_80312060(void *arg0) {
    typedef struct Info {
        u32 words[9];
    } Info;
    M2C_UNK __GXSaveFifo();
    extern u8 lbl_804E6A84[];
    extern u8 lbl_805705E8;

    if (lbl_805705E8 == 0) {
        return 0;
    }
    __GXSaveFifo();
    *(Info *) arg0 = *(Info *) lbl_804E6A84;
    return 1;
}

s32 fn_803120F0(S803120F0 *arg0) {
    return arg0->f1C;
}

u8 fn_80312100(S80312100 *arg0) {
    return arg0->f20;
}

s32 fn_80312110(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805705F4;
    M2C_UNK level;
    s32 old;

    old = lbl_805705F4;
    level = OSDisableInterrupts();
    lbl_805705F4 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void __GXFifoInit(void) {
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    M2C_UNK memset(void *, s32, s32);
    u32 OSGetCurrentThread();
    void GXCPInterruptHandler();
    extern u32 lbl_805705FC;
    extern u32 lbl_805705F8;
    extern u8 lbl_804E6A84[];
    extern u8 lbl_804E6A60[];
    extern u8 lbl_805705E8;
    extern u8 lbl_805705E9;

    __OSSetInterruptHandler(0x11, GXCPInterruptHandler);
    __OSUnmaskInterrupts(0x4000);
    lbl_805705FC = OSGetCurrentThread();
    lbl_805705F8 = 0;
    memset(lbl_804E6A84, 0, 0x24);
    memset(lbl_804E6A60, 0, 0x24);
    lbl_805705E8 = 0;
    lbl_805705E9 = 0;
}

void fn_803121E0(void) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 extern GXDataPointer __GXData;
 extern void *__piReg;
 s32 enabled;
 void *gx;
 void *data;
 u32 pi = 0;
 if (lbl_805705E9) {
 enabled=OSDisableInterrupts();
 gx=__GXData;
 M2C_FIELD(gx,u32*,8)&=~1;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 M2C_FIELD(gx,u32*,8)&=~12;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 M2C_FIELD(lbl_804E6A60,u32*,0x14)=M2C_FIELD(lbl_804E6A60,u32*,0x18);
 M2C_FIELD(lbl_804E6A60,s32*,0x1C)=0;
 M2C_FIELD(__cpReg,volatile u16*,0x30)=0;
 M2C_FIELD(__cpReg,volatile u16*,0x34)=M2C_FIELD(lbl_804E6A60,u32*,0x18);
 M2C_FIELD(__cpReg,volatile u16*,0x38)=M2C_FIELD(lbl_804E6A60,u32*,0x14);
 M2C_FIELD(__cpReg,volatile u16*,0x32)=M2C_FIELD(lbl_804E6A60,s32*,0x1C)>>16;
 M2C_FIELD(__cpReg,volatile u16*,0x36)=(M2C_FIELD(lbl_804E6A60,u32*,0x18)>>16)&0x3FFF;
 M2C_FIELD(__cpReg,volatile u16*,0x3A)=(M2C_FIELD(lbl_804E6A60,u32*,0x14)>>16)&0x3FFF;
 PPCSync();
 if(lbl_80570600) {
 M2C_FIELD(lbl_804E6A84,u32*,0x14)=M2C_FIELD(lbl_804E6A60,u32*,0x14);
 M2C_FIELD(lbl_804E6A84,u32*,0x18)=M2C_FIELD(lbl_804E6A60,u32*,0x18);
 M2C_FIELD(lbl_804E6A84,s32*,0x1C)=M2C_FIELD(lbl_804E6A60,s32*,0x1C);
 pi=__rlwimi(pi,M2C_FIELD(lbl_804E6A60,u32*,0x18),0,3,26);
 M2C_FIELD(__piReg,volatile u32*,0x14)=pi;
 M2C_FIELD(gx,u32*,8)=(M2C_FIELD(gx,u32*,8)|4)&~8;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 M2C_FIELD(gx,u32*,8)|=16;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 }
 data=__GXData;
 M2C_FIELD(gx,u32*,8)=__rlwinm(M2C_FIELD(gx,u32*,8)&~2,0,27,25);
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 lbl_805705F0=0;
 M2C_FIELD(data,u32*,0x10)|=3;
 M2C_FIELD(__cpReg,volatile u16*,4)=M2C_FIELD(data,u32*,0x10);
 M2C_FIELD(gx,u32*,8)|=1;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 OSRestoreInterrupts(enabled);
 }
}

M2C_UNK memset(void*,s32,s32);

