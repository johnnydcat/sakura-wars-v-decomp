/* Functions from 0x802D8110 to 0x802D85B4, split off text_802D7930.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_804D5140 usb
#define lbl_8056F6A0 wait4hci
#define lbl_80570419 uusb_g_trace_state_initialized
#include "common.h"
#include "revolution/uusb.h"

s32 IUSB_ReadBlkMsgAsync(s32 fd, u32 ep, u32 len, void *buf, void (*cb)(s16, void *), void *ctxt);
s32 IUSB_ReadIntrMsgAsync(s32 fd, u32 ep, u32 len, void *buf, void (*cb)(s32, void *), void *ctxt);

s32 IUSB_CloseLib(void);

s32 IUSB_CloseDeviceAsync(s32 fd, void (*cb)(s8), void *ctxt);

s32 IUSB_WriteBlkMsgAsync(s32 fd, u32 ep, u32 len, void *buf, void (*cb)(s32, s32), void *ctxt);

s32 IUSB_WriteCtrlMsgAsync(s32 fd, u8 reqType, u8 request, u16 value, u16 index, u16 len, void *buf, void (*cb)(s32, s32), void *ctxt);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

M2C_UNK memcpy(void*,void*,s32);

void * GKI_getpoolbuf(u32 arg0);

void GKI_freebuf(void *arg0);

u16 GKI_get_buf_size(void *buf);

void GKI_enqueue(void *arg0, void *arg1);

void * GKI_dequeue(void *arg0);

void GKI_enable(void);

void GKI_disable(void);

void uusb_CloseDeviceCB(s8 arg0);

void uusb_ReadIntrDataCB(s32 arg0, void *arg1);

void uusb_ReadBulkDataCB(s16 arg0, void *arg1);

void uusb_WriteCtrlDataCB(s32 arg0, s32 arg1);

void uusb_WriteBulkDataCB(s32 arg0,s32 arg1);

void UUSB_Open(void *arg0,tUUSB_CBACK arg1) {
 extern tUUSB_CB lbl_804D5140;
 extern s32 lbl_8056F6A0;
 void uusb_ReadIntrDataCB(s32, void *);void uusb_ReadBulkDataCB(s16, void *);
 u8 *buffer1;
 BT_HDR *packet1;
 u8 *buffer2;
 BT_HDR *packet2;
 if(lbl_804D5140.state!=4 || lbl_804D5140.cmd_buffer_pool==255 || lbl_804D5140.acl_buffer_pool==255)return;
 GKI_disable();lbl_804D5140.cback=arg1;lbl_804D5140.state=2;GKI_enable();
 do {packet1=GKI_getpoolbuf(lbl_804D5140.cmd_buffer_pool);}while(!packet1);
 packet1->event=0x1000;packet1->len=0;
 buffer1=(u8*)(((u32)packet1+0x27)&~31);
 packet1->offset=buffer1-(u8*)(packet1+1);
 if(IUSB_ReadIntrMsgAsync(lbl_804D5140.fd,lbl_804D5140.intrEndpoint1,GKI_get_buf_size(packet1)-0x28-packet1->offset,buffer1,uusb_ReadIntrDataCB,packet1)!=0)GKI_freebuf(packet1);
 lbl_804D5140.reading_intr_data=1;
 do {packet2=GKI_getpoolbuf(lbl_804D5140.acl_buffer_pool);}while(!packet2);
 packet2->event=0x1100;packet2->len=0;
 buffer2=(u8*)(((u32)packet2+0x27)&~31);
 packet2->offset=buffer2-(u8*)(packet2+1);
 if(IUSB_ReadBlkMsgAsync(lbl_804D5140.fd,lbl_804D5140.bulkEndpoint2,GKI_get_buf_size(packet2)-0x28-packet2->offset,buffer2,uusb_ReadBulkDataCB,packet2)!=0)GKI_freebuf(packet2);
 lbl_8056F6A0=0;
}

s32 UUSB_Read(void) {
    return 0;
}

u16 UUSB_Write(s32 type,u8 *data,u16 size,u16 *unused) {
 M2C_UNK memcpy(void *,void *,s32);
 extern tUUSB_CB lbl_804D5140;
 s32 result=0;
 BT_HDR *packet2;
 u8 *aligned2,*aligned0;
 BT_HDR *packet0;
 if(lbl_804D5140.state!=2)return 0;
 switch(type) {
 case 0:
 packet0=GKI_getpoolbuf(lbl_804D5140.cmd_buffer_pool);
 if(!packet0)return 0;
 packet0->len=size;
 aligned0=(u8*)(((u32)packet0+0x27)&~31);
 packet0->offset=aligned0-(u8*)(packet0+1);
 memcpy(aligned0,data,size);
 if(lbl_804D5140.at_0x48<5 && lbl_804D5140.intr_buffer_q.count==0) {
 result=IUSB_WriteCtrlMsgAsync(lbl_804D5140.fd,0x20,0,0,0,size,aligned0,uusb_WriteCtrlDataCB,packet0);
 }else {GKI_enqueue(&lbl_804D5140.intr_buffer_q,packet0);return 0;}
 if(result)GKI_freebuf(packet0);
 else {GKI_disable();lbl_804D5140.at_0x48++;GKI_enable();}
 break;
 case 2:
 packet2=GKI_getpoolbuf(lbl_804D5140.acl_buffer_pool);
 if(!packet2)return 0;
 packet2->len=size;
 aligned2=(u8*)(((u32)packet2+0x27)&~31);
 packet2->offset=aligned2-(u8*)(packet2+1);
 memcpy(aligned2,data,size);
 if(lbl_804D5140.at_0x38<5 && lbl_804D5140.bulk_buffer_q.count==0) {
 result=IUSB_WriteBlkMsgAsync(lbl_804D5140.fd,lbl_804D5140.bulkEndpoint1,size,aligned2,uusb_WriteBulkDataCB,packet2);
 }else {GKI_enqueue(&lbl_804D5140.bulk_buffer_q,packet2);return 0;}
 if(result)GKI_freebuf(packet2);
 else {GKI_disable();lbl_804D5140.at_0x38++;GKI_enable();}
 break;
 }
 return result;
}
void UUSB_Close(void) {
    extern tUUSB_CB lbl_804D5140;
    void uusb_CloseDeviceCB(s8);

    GKI_disable();
    lbl_804D5140.state = 0;
    GKI_enable();
    if (lbl_804D5140.bulk_buffer_q.count != 0) {
        while (lbl_804D5140.bulk_buffer_q.count != 0) {
            GKI_freebuf(GKI_dequeue(&lbl_804D5140.bulk_buffer_q));
        }
    }
    if (lbl_804D5140.intr_buffer_q.count != 0) {
        while (lbl_804D5140.intr_buffer_q.count != 0) {
            GKI_freebuf(GKI_dequeue(&lbl_804D5140.intr_buffer_q));
        }
    }
    IUSB_CloseDeviceAsync(lbl_804D5140.fd, uusb_CloseDeviceCB, 0);
}

void UUSB_Unregister(void) {
    extern tUUSB_CB lbl_804D5140;
    extern u8 lbl_80570419;

    IUSB_CloseLib();
    GKI_disable();
    lbl_804D5140.state = 5;
    lbl_804D5140.trace_state = 0;
    lbl_80570419 = 0;
    GKI_enable();
}

