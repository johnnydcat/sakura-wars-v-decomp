/* Functions from 0x802D7930 to 0x802D7B88, split off text_802D7930.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_804D5140 usb
#define lbl_80570419 uusb_g_trace_state_initialized
#include "common.h"

void fn_802B99E0(s32,s32,s32,s32,s32,s32,M2C_UNK);

#include "stdarg.h"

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

s32 IUSB_CloseLib(void);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

M2C_UNK memcpy(void*,void*,s32);

void * GKI_getpoolbuf(u32 arg0);

void GKI_freebuf(void *arg0);

u16 GKI_get_buf_size(s32 arg0);

void GKI_delete_pool(u32 arg0);

void GKI_enable(void);

void GKI_disable(void);

s32 fn_802D7930(void) {
    return 0x14A78;
}

void fn_802D7940(s8 arg0) {
    extern u8 lbl_804D5140[];
    extern u8 lbl_80570418, lbl_80570419;
    void (*func)(s32, s8);

    M2C_FIELD(lbl_804D5140, s32 *, 0) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x10) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x11) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x12) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x13) = 0;
    lbl_80570418 = 0;
    IUSB_CloseLib();
    GKI_disable();
    M2C_FIELD(lbl_804D5140, u8 *, 0x29) = 5;
    M2C_FIELD(lbl_804D5140, u8 *, 0x28) = 0;
    lbl_80570419 = 0;
    GKI_enable();
    func = M2C_FIELD(lbl_804D5140, void (**)(s32, s8), 0x20);
    if (func != NULL) {
        func(4, arg0);
    }
}

#pragma opt_propagation off
void fn_802D79E0(s32 arg0, void *arg1) {
 extern u8 lbl_804D5140[], lbl_804D51A0[];
 void bta_ci_hci_msg_handler(s32);
 M2C_UNK memcpy(void *,void *,s32);
 M2C_UNK OSSwitchFiberEx(s32,s32,M2C_UNK,M2C_UNK,void (*)(),void *);
 u32 buffer;
 u8 *next;
 u8 *packet;
 u32 invalid;
 u32 length;
 lbl_804D5140[0x2b]=0;
 if(lbl_804D5140[0x29]!=2) {
 GKI_freebuf(arg1); GKI_delete_pool(lbl_804D5140[0x1c]); lbl_804D5140[0x1c]=255; return;
 }
 invalid=0;
 if((u32)arg1!=invalid) {
 if(arg0<=0) GKI_freebuf(arg1);
 else {
 packet=GKI_getpoolbuf(2);
 if(!packet) GKI_freebuf(arg1);
 else {
 M2C_FIELD(arg1,u16*,0)=0x1000;
 length = (u16)arg0 + M2C_FIELD(arg1,u16*,4);
 M2C_FIELD(arg1,u16*,2)=arg0;
 memcpy(packet,arg1,((length+8)&~3)+4);
 OSSwitchFiberEx((s32)packet,0,0,0,bta_ci_hci_msg_handler,lbl_804D51A0+0x1000);
 GKI_freebuf(arg1);
 }
 }
 }
 do {next=GKI_getpoolbuf(lbl_804D5140[0x1c]);}while(!next);
 M2C_FIELD(next,u16*,0)=0x1000; M2C_FIELD(next,u16*,2)=0;
 buffer=(((u32)next+0x27)&~31);
 M2C_FIELD(next,u16*,4)=buffer-(u32)(next+8);
 if(((s32 (*)(s32,s32,s32,s32,s32,s32))fn_802B99E0)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x12],GKI_get_buf_size((s32)next)-0x28-M2C_FIELD(next,u16*,4),(s32)buffer,(s32)fn_802D79E0,(s32)next)!=0) GKI_freebuf(next);
 lbl_804D5140[0x2b]=1;
}

void bta_ci_hci_msg_handler(s32 arg0);

