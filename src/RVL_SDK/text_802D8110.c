/* Functions from 0x802D8110 to 0x802D85B4, split off text_802D7930.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_804D5140 usb
#define lbl_8056F6A0 wait4hci
#define lbl_80570419 uusb_g_trace_state_initialized
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804D5140 T_lbl_804D5140;
typedef struct T_fn_802D8110_packet1 T_fn_802D8110_packet1;
typedef struct T_fn_802D8110_packet2 T_fn_802D8110_packet2;
#define T_lbl_804D5140_MEMBERS \
    s32 f0; \
    u8 p4[0x1C]; \
    s32 f20; \
    u8 p24[0x4]; \
    u8 f28; \
    u8 f29; \
    u8 p2A[0xA]; \
    u16 f34; \
    u8 p36[0xE]; \
    u16 f44;
struct T_lbl_804D5140 { T_lbl_804D5140_MEMBERS };
#define T_fn_802D8110_packet1_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4;
struct T_fn_802D8110_packet1 { T_fn_802D8110_packet1_MEMBERS };
#define T_fn_802D8110_packet2_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4;
struct T_fn_802D8110_packet2 { T_fn_802D8110_packet2_MEMBERS };

void IUSB_ReadBlkMsgAsync(s32,s32,u32,s32,s32,s32);
void IUSB_ReadIntrMsgAsync(s32,s32,s32,s32,s32,s32,M2C_UNK);

s32 IUSB_CloseLib(void);

s32 IUSB_CloseDeviceAsync(s32 arg0,s32 arg1,s32 arg2);

s32 IUSB_WriteBlkMsgAsync(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 IUSB_WriteCtrlMsgAsync(s32 arg0, u8 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7, s32 arg8);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

M2C_UNK memcpy(void*,void*,s32);

void * GKI_getpoolbuf(u32 arg0);

void GKI_freebuf(void *arg0);

u16 GKI_get_buf_size(s32 arg0);

void GKI_enqueue(void *arg0, void *arg1);

void * GKI_dequeue(void *arg0);

void GKI_enable(void);

void GKI_disable(void);

void uusb_CloseDeviceCB(s8 arg0);

void uusb_ReadIntrDataCB(s32 arg0, void *arg1);

void uusb_ReadBulkDataCB(s16 arg0, void *arg1);

void uusb_WriteCtrlDataCB(s32 arg0, s32 arg1);

void uusb_WriteBulkDataCB(s32 arg0,s32 arg1);

void UUSB_Open(void *arg0,void (*arg1)(s32,s8)) {
 extern u8 lbl_804D5140[];
 extern s32 lbl_8056F6A0;
 void uusb_ReadIntrDataCB(s32, void *);void uusb_ReadBulkDataCB(s16, void *);
 u8 *buffer1;
 u8 *packet1;
 u8 *buffer2;
 u8 *packet2;
 if(lbl_804D5140[0x29]!=4 || lbl_804D5140[0x1c]==255 || lbl_804D5140[0x1d]==255)return;
 GKI_disable();((T_lbl_804D5140 *)lbl_804D5140)->f20=(s32)arg1;lbl_804D5140[0x29]=2;GKI_enable();
 do {packet1=GKI_getpoolbuf(lbl_804D5140[0x1c]);}while(!packet1);
 ((T_fn_802D8110_packet1 *)packet1)->f0=0x1000;((T_fn_802D8110_packet1 *)packet1)->f2=0;
 buffer1=(u8*)(((u32)packet1+0x27)&~31);
 ((T_fn_802D8110_packet1 *)packet1)->f4=buffer1-(packet1+8);
 if(((s32 (*)(s32,s32,s32,s32,s32,s32))IUSB_ReadIntrMsgAsync)(((T_lbl_804D5140 *)lbl_804D5140)->f0,lbl_804D5140[0x12],GKI_get_buf_size((s32)packet1)-0x28-((T_fn_802D8110_packet1 *)packet1)->f4,(s32)buffer1,(s32)uusb_ReadIntrDataCB,(s32)packet1)!=0)GKI_freebuf(packet1);
 lbl_804D5140[0x2b]=1;
 do {packet2=GKI_getpoolbuf(lbl_804D5140[0x1d]);}while(!packet2);
 ((T_fn_802D8110_packet2 *)packet2)->f0=0x1100;((T_fn_802D8110_packet2 *)packet2)->f2=0;
 buffer2=(u8*)(((u32)packet2+0x27)&~31);
 ((T_fn_802D8110_packet2 *)packet2)->f4=buffer2-(packet2+8);
 if(((s32 (*)(s32,s32,u32,s32,s32,s32))IUSB_ReadBlkMsgAsync)(((T_lbl_804D5140 *)lbl_804D5140)->f0,lbl_804D5140[0x11],GKI_get_buf_size((s32)packet2)-0x28-((T_fn_802D8110_packet2 *)packet2)->f4,(s32)buffer2,(s32)uusb_ReadBulkDataCB,(s32)packet2)!=0)GKI_freebuf(packet2);
 lbl_8056F6A0=0;
}

s32 UUSB_Read(void) {
    return 0;
}

u16 UUSB_Write(s32 type,u8 *data,u16 size,u16 *unused) {
 M2C_UNK memcpy(void *,void *,s32);
 extern u8 lbl_804D5140[];
 s32 result=0;
 u8 *packet2,*aligned2,*aligned0,*packet0;
 if(lbl_804D5140[0x29]!=2)return 0;
 switch(type) {
 case 0:
 packet0=GKI_getpoolbuf(lbl_804D5140[0x1C]);
 if(!packet0)return 0;
 *(u16*)(packet0+2)=size;
 aligned0=(u8*)(((u32)packet0+0x27)&~31);
 *(u16*)(packet0+4)=aligned0-(packet0+8);
 memcpy(aligned0,data,size);
 if(lbl_804D5140[0x48]<5 && *(u16*)(lbl_804D5140+0x44)==0) {
 result=IUSB_WriteCtrlMsgAsync(*(s32*)lbl_804D5140,0x20,0,0,0,size,(s32)aligned0,(s32)uusb_WriteCtrlDataCB,(s32)packet0);
 }else {GKI_enqueue(lbl_804D5140+0x3C,packet0);return 0;}
 if(result)GKI_freebuf(packet0);
 else {GKI_disable();lbl_804D5140[0x48]++;GKI_enable();}
 break;
 case 2:
 packet2=GKI_getpoolbuf(lbl_804D5140[0x1D]);
 if(!packet2)return 0;
 *(u16*)(packet2+2)=size;
 aligned2=(u8*)(((u32)packet2+0x27)&~31);
 *(u16*)(packet2+4)=aligned2-(packet2+8);
 memcpy(aligned2,data,size);
 if(lbl_804D5140[0x38]<5 && *(u16*)(lbl_804D5140+0x34)==0) {
 result=IUSB_WriteBlkMsgAsync(*(s32*)lbl_804D5140,lbl_804D5140[0x10],size,(s32)aligned2,(s32)uusb_WriteBulkDataCB,(s32)packet2);
 }else {GKI_enqueue(lbl_804D5140+0x2C,packet2);return 0;}
 if(result)GKI_freebuf(packet2);
 else {GKI_disable();lbl_804D5140[0x38]++;GKI_enable();}
 break;
 }
 return result;
}
void UUSB_Close(void) {
    extern u8 lbl_804D5140[];
    void GKI_freebuf();
    void uusb_CloseDeviceCB(s8);

    GKI_disable();
    ((T_lbl_804D5140 *)lbl_804D5140)->f29 = 0;
    GKI_enable();
    if (((T_lbl_804D5140 *)lbl_804D5140)->f34 != 0) {
        while (((T_lbl_804D5140 *)lbl_804D5140)->f34 != 0) {
            GKI_dequeue(lbl_804D5140 + 0x2C);
            GKI_freebuf();
        }
    }
    if (((T_lbl_804D5140 *)lbl_804D5140)->f44 != 0) {
        while (((T_lbl_804D5140 *)lbl_804D5140)->f44 != 0) {
            GKI_dequeue(lbl_804D5140 + 0x3C);
            GKI_freebuf();
        }
    }
    IUSB_CloseDeviceAsync(((T_lbl_804D5140 *)lbl_804D5140)->f0, (s32) uusb_CloseDeviceCB, 0);
}

void UUSB_Unregister(void) {
    extern u8 lbl_804D5140[];
    extern u8 lbl_80570419;

    IUSB_CloseLib();
    GKI_disable();
    ((T_lbl_804D5140 *)lbl_804D5140)->f29 = 5;
    ((T_lbl_804D5140 *)lbl_804D5140)->f28 = 0;
    lbl_80570419 = 0;
    GKI_enable();
}

