/* Functions from 0x802D7930 to 0x802D7B88, split off text_802D7930.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_804D5140 usb
#define lbl_80570419 uusb_g_trace_state_initialized
#include "common.h"
#include "revolution/uusb.h"

s32 IUSB_ReadIntrMsgAsync(s32 fd, u32 ep, u32 len, void *buf, void (*cb)(s32, BT_HDR *), void *ctxt);

s32 IUSB_CloseLib(void);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

M2C_UNK memcpy(void*,void*,s32);

void * GKI_getpoolbuf(u32 arg0);

void GKI_freebuf(void *arg0);

u16 GKI_get_buf_size(void *buf);

void GKI_delete_pool(u32 arg0);

void GKI_enable(void);

void GKI_disable(void);

s32 __ntd_get_allocated_mem_size(void) {
    return 0x14A78;
}

void uusb_CloseDeviceCB(s8 arg0) {
    extern tUUSB_CB lbl_804D5140;
    extern u8 uusb_g_usb_devid_found;
    extern u8 lbl_80570419;
    tUUSB_CBACK func;

    lbl_804D5140.fd = 0;
    lbl_804D5140.bulkEndpoint1 = 0;
    lbl_804D5140.bulkEndpoint2 = 0;
    lbl_804D5140.intrEndpoint1 = 0;
    lbl_804D5140.at_0x13 = 0;
    uusb_g_usb_devid_found = 0;
    IUSB_CloseLib();
    GKI_disable();
    lbl_804D5140.state = 5;
    lbl_804D5140.trace_state = 0;
    lbl_80570419 = 0;
    GKI_enable();
    func = lbl_804D5140.cback;
    if (func != NULL) {
        func(4, arg0);
    }
}

void uusb_ReadIntrDataCB(s32 arg0, BT_HDR *arg1) {
 extern tUUSB_CB lbl_804D5140;
 extern u8 __uusb_ppc_stack1[0x1000];
 void bta_ci_hci_msg_handler(s32);
 M2C_UNK memcpy(void *,void *,s32);
 M2C_UNK OSSwitchFiberEx(s32,s32,M2C_UNK,M2C_UNK,void (*)(),void *);
 u32 buffer;
 BT_HDR *next;
 u8 *packet;
 u32 invalid;
 u32 length;
 lbl_804D5140.reading_intr_data=0;
 if(lbl_804D5140.state!=2) {
 GKI_freebuf(arg1); GKI_delete_pool(lbl_804D5140.cmd_buffer_pool); lbl_804D5140.cmd_buffer_pool=255; return;
 }
 invalid=0;
 if((u32)arg1!=invalid) {
 if(arg0<=0) GKI_freebuf(arg1);
 else {
 packet=GKI_getpoolbuf(2);
 if(!packet) GKI_freebuf(arg1);
 else {
 arg1->event=0x1000;
 length = (u16)arg0 + arg1->offset;
 arg1->len=arg0;
 memcpy(packet,arg1,((length+8)&~3)+4);
 OSSwitchFiberEx((s32)packet,0,0,0,bta_ci_hci_msg_handler,__uusb_ppc_stack1+sizeof(__uusb_ppc_stack1));
 GKI_freebuf(arg1);
 }
 }
 }
 do {next=GKI_getpoolbuf(lbl_804D5140.cmd_buffer_pool);}while(!next);
 next->event=0x1000; next->len=0;
 buffer=(((u32)(next+1)+31)&~31);
 next->offset=buffer-(u32)(next+1);
 if(IUSB_ReadIntrMsgAsync(lbl_804D5140.fd,lbl_804D5140.intrEndpoint1,GKI_get_buf_size(next)-(sizeof(BT_HDR)+32)-next->offset,(void *)buffer,uusb_ReadIntrDataCB,next)!=0) GKI_freebuf(next);
 lbl_804D5140.reading_intr_data=1;
}

void bta_ci_hci_msg_handler(s32 arg0);

