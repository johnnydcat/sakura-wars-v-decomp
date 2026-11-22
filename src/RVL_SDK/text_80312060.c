/* Functions from 0x80312060 to 0x80312380, split off text_803117F0.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_805705E8 CPUFifoReady
#define lbl_805705F4 BreakPointCB
#define lbl_805705F8 GXOverflowSuspendInProgress
#define lbl_805705FC __GXCurrentThread
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_803121E0_3___cpReg { u8 p0[0x38]; volatile u16 f38; } Vfn_803121E0_3___cpReg;
typedef struct Vfn_803121E0_2___cpReg { u8 p0[0x34]; volatile u16 f34; u8 p36[0x2]; volatile u16 f38; } Vfn_803121E0_2___cpReg;
typedef struct Vfn_803121E0_1___cpReg { u8 p0[0x30]; volatile u16 f30; u8 p32[0x2]; volatile u16 f34; u8 p36[0x2]; volatile u16 f38; } Vfn_803121E0_1___cpReg;
typedef struct Vfn_803121E0___cpReg { u8 p0[0x4]; volatile u16 f4; u8 p6[0x2A]; volatile u16 f30; u8 p32[0x2]; volatile u16 f34; u8 p36[0x2]; volatile u16 f38; } Vfn_803121E0___cpReg;
typedef struct Vfn_803121E0___piReg { u8 p0[0x14]; volatile u32 f14; } Vfn_803121E0___piReg;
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
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804E6A60 T_lbl_804E6A60;
typedef struct T_lbl_804E6A84 T_lbl_804E6A84;
typedef struct T_fn_803121E0_gx T_fn_803121E0_gx;
typedef struct T_fn_803121E0_data T_fn_803121E0_data;
#define T_lbl_804E6A60_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u32 f18; \
    s32 f1C;
struct T_lbl_804E6A60 { T_lbl_804E6A60_MEMBERS };
#define T_lbl_804E6A84_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u32 f18; \
    s32 f1C;
struct T_lbl_804E6A84 { T_lbl_804E6A84_MEMBERS };
#define T_fn_803121E0_gx_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_803121E0_gx { T_fn_803121E0_gx_MEMBERS };
#define T_fn_803121E0_data_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
struct T_fn_803121E0_data { T_fn_803121E0_data_MEMBERS };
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
 ((T_fn_803121E0_gx *)gx)->f8&=~1;
 ((volatile u16 *)__cpReg)[1]=((T_fn_803121E0_gx *)gx)->f8;
 ((T_fn_803121E0_gx *)gx)->f8&=~12;
 ((volatile u16 *)__cpReg)[1]=((T_fn_803121E0_gx *)gx)->f8;
 ((T_lbl_804E6A60 *)lbl_804E6A60)->f14=((T_lbl_804E6A60 *)lbl_804E6A60)->f18;
 ((T_lbl_804E6A60 *)lbl_804E6A60)->f1C=0;
 ((Vfn_803121E0_1___cpReg *)__cpReg)->f30=0;
 ((Vfn_803121E0_2___cpReg *)__cpReg)->f34=((T_lbl_804E6A60 *)lbl_804E6A60)->f18;
 ((Vfn_803121E0_3___cpReg *)__cpReg)->f38=((T_lbl_804E6A60 *)lbl_804E6A60)->f14;
 ((volatile u16 *)__cpReg)[0x19]=((T_lbl_804E6A60 *)lbl_804E6A60)->f1C>>16;
 ((volatile u16 *)__cpReg)[0x1B]=(((T_lbl_804E6A60 *)lbl_804E6A60)->f18>>16)&0x3FFF;
 ((volatile u16 *)__cpReg)[0x1D]=(((T_lbl_804E6A60 *)lbl_804E6A60)->f14>>16)&0x3FFF;
 PPCSync();
 if(lbl_80570600) {
 ((T_lbl_804E6A84 *)lbl_804E6A84)->f14=((T_lbl_804E6A60 *)lbl_804E6A60)->f14;
 ((T_lbl_804E6A84 *)lbl_804E6A84)->f18=((T_lbl_804E6A60 *)lbl_804E6A60)->f18;
 ((T_lbl_804E6A84 *)lbl_804E6A84)->f1C=((T_lbl_804E6A60 *)lbl_804E6A60)->f1C;
 pi=__rlwimi(pi,((T_lbl_804E6A60 *)lbl_804E6A60)->f18,0,3,26);
 ((Vfn_803121E0___piReg *)__piReg)->f14=pi;
 ((T_fn_803121E0_gx *)gx)->f8=(((T_fn_803121E0_gx *)gx)->f8|4)&~8;
 ((volatile u16 *)__cpReg)[1]=((T_fn_803121E0_gx *)gx)->f8;
 ((T_fn_803121E0_gx *)gx)->f8|=16;
 ((volatile u16 *)__cpReg)[1]=((T_fn_803121E0_gx *)gx)->f8;
 }
 data=__GXData;
 ((T_fn_803121E0_gx *)gx)->f8=__rlwinm(((T_fn_803121E0_gx *)gx)->f8&~2,0,27,25);
 ((volatile u16 *)__cpReg)[1]=((T_fn_803121E0_gx *)gx)->f8;
 lbl_805705F0=0;
 ((T_fn_803121E0_data *)data)->f10|=3;
 ((Vfn_803121E0___cpReg *)__cpReg)->f4=((T_fn_803121E0_data *)data)->f10;
 ((T_fn_803121E0_gx *)gx)->f8|=1;
 ((volatile u16 *)__cpReg)[1]=((T_fn_803121E0_gx *)gx)->f8;
 OSRestoreInterrupts(enabled);
 }
}

M2C_UNK memset(void*,s32,s32);

