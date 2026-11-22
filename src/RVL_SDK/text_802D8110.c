/* Functions from 0x802D8110 to 0x802D85B4, split off text_802D7930.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_804D5140 usb
#define lbl_8056F6A0 wait4hci
#define lbl_80570419 uusb_g_trace_state_initialized
#include "common.h"

void fn_802B9A60(s32,s32,u32,s32,s32,s32);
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

s32 fn_802B91F0(s32 arg0,s32 arg1,s32 arg2);

s32 fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_802BA150(s32 arg0, u8 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7, s32 arg8);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

M2C_UNK memcpy(void*,void*,s32);

void * GKI_getpoolbuf(u32 arg0);

void GKI_freebuf(void *arg0);

u16 GKI_get_buf_size(s32 arg0);

void GKI_enqueue(void *arg0, void *arg1);

void * GKI_dequeue(void *arg0);

void GKI_enable(void);

void GKI_disable(void);

void fn_802D7940(s8 arg0);

void fn_802D79E0(s32 arg0, void *arg1);

void uusb_ReadBulkDataCB(s16 arg0, void *arg1);

void uusb_WriteCtrlDataCB(s32 arg0, s32 arg1);

void uusb_WriteBulkDataCB(s32 arg0,s32 arg1);

void fn_802D8110(void *arg0,void (*arg1)(s32,s8)) {
 extern u8 lbl_804D5140[];
 extern s32 lbl_8056F6A0;
 void fn_802D79E0(s32, void *);void uusb_ReadBulkDataCB(s16, void *);
 u8 *buffer1;
 u8 *packet1;
 u8 *buffer2;
 u8 *packet2;
 if(lbl_804D5140[0x29]!=4 || lbl_804D5140[0x1c]==255 || lbl_804D5140[0x1d]==255)return;
 GKI_disable();M2C_FIELD(lbl_804D5140,s32*,0x20)=(s32)arg1;lbl_804D5140[0x29]=2;GKI_enable();
 do {packet1=GKI_getpoolbuf(lbl_804D5140[0x1c]);}while(!packet1);
 M2C_FIELD(packet1,u16*,0)=0x1000;M2C_FIELD(packet1,u16*,2)=0;
 buffer1=(u8*)(((u32)packet1+0x27)&~31);
 M2C_FIELD(packet1,u16*,4)=buffer1-(packet1+8);
 if(((s32 (*)(s32,s32,s32,s32,s32,s32))fn_802B99E0)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x12],GKI_get_buf_size((s32)packet1)-0x28-M2C_FIELD(packet1,u16*,4),(s32)buffer1,(s32)fn_802D79E0,(s32)packet1)!=0)GKI_freebuf(packet1);
 lbl_804D5140[0x2b]=1;
 do {packet2=GKI_getpoolbuf(lbl_804D5140[0x1d]);}while(!packet2);
 M2C_FIELD(packet2,u16*,0)=0x1100;M2C_FIELD(packet2,u16*,2)=0;
 buffer2=(u8*)(((u32)packet2+0x27)&~31);
 M2C_FIELD(packet2,u16*,4)=buffer2-(packet2+8);
 if(((s32 (*)(s32,s32,u32,s32,s32,s32))fn_802B9A60)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x11],GKI_get_buf_size((s32)packet2)-0x28-M2C_FIELD(packet2,u16*,4),(s32)buffer2,(s32)uusb_ReadBulkDataCB,(s32)packet2)!=0)GKI_freebuf(packet2);
 lbl_8056F6A0=0;
}

s32 fn_802D82A0(void) {
    return 0;
}

u16 fn_802D82B0(s32 type,u8 *data,u16 size,u16 *unused) {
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
 result=fn_802BA150(*(s32*)lbl_804D5140,0x20,0,0,0,size,(s32)aligned0,(s32)uusb_WriteCtrlDataCB,(s32)packet0);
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
 result=fn_802B9B00(*(s32*)lbl_804D5140,lbl_804D5140[0x10],size,(s32)aligned2,(s32)uusb_WriteBulkDataCB,(s32)packet2);
 }else {GKI_enqueue(lbl_804D5140+0x2C,packet2);return 0;}
 if(result)GKI_freebuf(packet2);
 else {GKI_disable();lbl_804D5140[0x38]++;GKI_enable();}
 break;
 }
 return result;
}
void fn_802D84C0(void) {
    extern u8 lbl_804D5140[];
    void GKI_freebuf();
    void fn_802D7940(s8);

    GKI_disable();
    M2C_FIELD(lbl_804D5140, u8 *, 0x29) = 0;
    GKI_enable();
    if (M2C_FIELD(lbl_804D5140, u16 *, 0x34) != 0) {
        while (M2C_FIELD(lbl_804D5140, u16 *, 0x34) != 0) {
            GKI_dequeue(lbl_804D5140 + 0x2C);
            GKI_freebuf();
        }
    }
    if (M2C_FIELD(lbl_804D5140, u16 *, 0x44) != 0) {
        while (M2C_FIELD(lbl_804D5140, u16 *, 0x44) != 0) {
            GKI_dequeue(lbl_804D5140 + 0x3C);
            GKI_freebuf();
        }
    }
    fn_802B91F0(M2C_FIELD(lbl_804D5140, s32 *, 0), (s32) fn_802D7940, 0);
}

void fn_802D8570(void) {
    extern u8 lbl_804D5140[];
    extern u8 lbl_80570419;

    IUSB_CloseLib();
    GKI_disable();
    M2C_FIELD(lbl_804D5140, u8 *, 0x29) = 5;
    M2C_FIELD(lbl_804D5140, u8 *, 0x28) = 0;
    lbl_80570419 = 0;
    GKI_enable();
}

