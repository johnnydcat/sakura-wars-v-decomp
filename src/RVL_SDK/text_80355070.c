/* Functions from 0x80355070 to 0x80355774, split off text_80355070.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

s32 IOS_Open(const char *arg0, s32 arg1);

s32 IOS_IoctlAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, void *arg6, s32 arg7);

s32 IOS_Ioctl(s32 arg0, u32 arg1, void *arg2, u32 arg3, void *arg4, u32 arg5);

s32 ICFlashInvalidate(void);

void OSPanic(const char *file, s32 line, const char *fmt, ...);
void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED

#endif

static void *ResetCallback_805707AC;
static void *PowerCallback_805707A8;
static s32 StmVdInUse_805707A4;
static s32 StmEhRegistered_805707A0;
static s32 StmEhDesc_8057079C;
static s32 StmImDesc_80570798;
static s32 StmReady_80570794;
static s32 ResetDown_80570790;
static u8 StmEhInBuf_804EED60[0x20] __attribute__((aligned(32)));
static u8 StmEhOutBuf_804EED80[0x20] __attribute__((aligned(32)));
static s32 lbl_804EEDA0[8] __attribute__((aligned(32)));
static u8 lbl_804EEDC0[0x20] __attribute__((aligned(32)));
static s32 lbl_804EEDE0[8] __attribute__((aligned(32)));
static u8 lbl_804EEE00[0x20] __attribute__((aligned(32)));

void *fn_80355070(void *arg0) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 IOS_IoctlAsync(s32,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK);
void __OSDefaultResetCallback(void);
s32 __OSStateEventHandler(s32);
void *temp_r31;
s32 temp_r30;
void *temp_r29;
temp_r31=arg0;
temp_r30=OSDisableInterrupts();
temp_r29=ResetCallback_805707AC;
if((s32)temp_r31!=0) ResetCallback_805707AC=temp_r31;
else ResetCallback_805707AC=(void *)__OSDefaultResetCallback;
if(StmEhRegistered_805707A0==0) {
temp_r31=(void *)OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void *)__OSStateEventHandler,0)==0)
StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts((s32)temp_r31);
}
OSRestoreInterrupts(temp_r30);
if(temp_r29==(void *)__OSDefaultResetCallback) return NULL;
return temp_r29;
}

void *fn_80355160(void *arg0) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 IOS_IoctlAsync(s32,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK);
void __OSDefaultPowerCallback(void);
s32 __OSStateEventHandler(s32);
void *temp_r31;
s32 temp_r30;
void *temp_r29;
temp_r31=arg0;
temp_r30=OSDisableInterrupts();
temp_r29=PowerCallback_805707A8;
if((s32)temp_r31!=0) PowerCallback_805707A8=temp_r31;
else PowerCallback_805707A8=(void *)__OSDefaultPowerCallback;
if(StmEhRegistered_805707A0==0) {
temp_r31=(void *)OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void *)__OSStateEventHandler,0)==0)
StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts((s32)temp_r31);
}
OSRestoreInterrupts(temp_r30);
if(temp_r29==(void *)__OSDefaultPowerCallback) return NULL;
return temp_r29;
}

s32 __OSInitSTM(void) {
s32 IOS_Open(const char*,s32);
s32 IOS_IoctlAsync(s32,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void __OSDefaultPowerCallback(void);
void __OSDefaultResetCallback(void);
s32 __OSStateEventHandler(s32);
s32 level,rc;
PowerCallback_805707A8=(void*)__OSDefaultPowerCallback;
ResetCallback_805707AC=(void*)__OSDefaultResetCallback;
ResetDown_80570790=0;
if(StmReady_80570794) return 1;
StmVdInUse_805707A4=0;
rc=IOS_Open("/dev/stm/immediate",0);
StmImDesc_80570798=rc;
if(rc<0) {StmReady_80570794=0;return 0;}
rc=IOS_Open("/dev/stm/eventhook",0);
StmEhDesc_8057079C=rc;
if(rc<0) {StmReady_80570794=0;return 0;}
level=OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void*)__OSStateEventHandler,0)==0) StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts(level);
StmReady_80570794=1;
return 1;
}
void fn_80355370(void) {
    void OSPanic(const char *, s32, const char *, ...);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK ICFlashInvalidate();

    *(volatile u16 *)0xCC002002 = 0;
    if (StmReady_80570794 == 0) {
        OSPanic("OSStateTM.c", 0x15C, "Error: The firmware doesn't support shutdown feature.\n");
    }
    lbl_804EEDA0[0] = 0;
    IOS_Ioctl(StmImDesc_80570798, 0x2003, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (1) {
    }
}

M2C_UNK __OSHotReset(void) {
    void OSPanic(const char *, s32, const char *, ...);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK ICFlashInvalidate();

    *(volatile u16 *)0xCC002002 = 0;
    if (StmReady_80570794 == 0) {
        OSPanic("OSStateTM.c", 0x19C, "Error: The firmware doesn't support reboot feature.\n");
    }
    IOS_Ioctl(StmImDesc_80570798, 0x2001, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (1) {
    }
}

s32 fn_80355470(s32 arg0,u32 arg1,u32 arg2) {
M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 IOS_IoctlAsync(s32,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK); s32 fn_803555F0(void);
M2C_UNK level; s32 ret;
if(StmReady_80570794==0)return -10;
level=OSDisableInterrupts();
if(StmVdInUse_805707A4!=0){OSRestoreInterrupts(level);return 0;}
StmVdInUse_805707A4=1; OSRestoreInterrupts(level);
lbl_804EEDE0[0]=(arg1<<3)|arg2|(arg0<<7);
lbl_804EEDE0[1]=0;lbl_804EEDE0[2]=0;lbl_804EEDE0[3]=0;lbl_804EEDE0[4]=0;lbl_804EEDE0[5]=-1;lbl_804EEDE0[6]=0xFFFF0000;lbl_804EEDE0[7]=0;
ret=IOS_IoctlAsync(StmImDesc_80570798,0x5001,lbl_804EEDE0,0x20,lbl_804EEE00,0x20,(void*)fn_803555F0,0);
switch (ret) { case 0: ret=1; break; default: break; } return ret;
}

s32 __OSUnRegisterStateEvent(void) {
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    s32 ret;

    if (StmEhRegistered_805707A0 == 0) {
        return 0;
    }
    if (StmReady_80570794 == 0) {
        return -6;
    }
    ret = IOS_Ioctl(StmImDesc_80570798, 0x3002, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    if (ret == 0) {
        StmEhRegistered_805707A0 = 0;
    }
    return ret;
}

s32 fn_803555F0(void) {
    StmVdInUse_805707A4 = 0;
    return 0;
}

void __OSDefaultResetCallback(void) {

}

void __OSDefaultPowerCallback(void) {

}

s32 __OSStateEventHandler(s32 arg0) {
void OSPanic(const char*,s32,const char*,...);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void __OSDefaultResetCallback(void);
void __OSDefaultPowerCallback(void);
void fn_802BCB50(void);
s32 level;
void (*callback)(void);
s32 down;
if(arg0) OSPanic("OSStateTM.c",0x334,"Error on STM state event handler\n");
StmEhRegistered_805707A0=0;
if(*(u32*)StmEhOutBuf_804EED80==0x20000) {
if(!(*(u32*)0xCC003000&0x10000)) down=1;else down=0;
if(down) {
level=OSDisableInterrupts();
callback=(void(*)(void))ResetCallback_805707AC;
ResetDown_80570790=1;
ResetCallback_805707AC=(void*)__OSDefaultResetCallback;
callback();
OSRestoreInterrupts(level);
fn_802BCB50();
}
level=OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void*)__OSStateEventHandler,0)==0) StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts(level);
}
if(*(u32*)StmEhOutBuf_804EED80==0x800) {
level=OSDisableInterrupts();
callback=(void(*)(void))PowerCallback_805707A8;
PowerCallback_805707A8=(void*)__OSDefaultPowerCallback;
callback();
OSRestoreInterrupts(level);
}
return 0;
}

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

/* SI transfer compilation settings. */

