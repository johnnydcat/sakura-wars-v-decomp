/* Functions from 0x802D7930 to 0x802D7B88, split off text_802D7930.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_804D5140 usb
#define lbl_80570419 uusb_g_trace_state_initialized
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804D5140 T_lbl_804D5140;
typedef struct T_fn_802D79E0_arg1 T_fn_802D79E0_arg1;
typedef struct T_fn_802D79E0_next T_fn_802D79E0_next;
#define T_lbl_804D5140_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    u8 p14[0x14]; \
    u8 f28; \
    u8 f29;
struct T_lbl_804D5140 { T_lbl_804D5140_MEMBERS };
#define T_fn_802D79E0_arg1_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4;
struct T_fn_802D79E0_arg1 { T_fn_802D79E0_arg1_MEMBERS };
#define T_fn_802D79E0_next_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4;
struct T_fn_802D79E0_next { T_fn_802D79E0_next_MEMBERS };

void IUSB_ReadIntrMsgAsync(s32,s32,s32,s32,s32,s32,M2C_UNK);

s32 IUSB_CloseLib(void);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

M2C_UNK memcpy(void*,void*,s32);

void * GKI_getpoolbuf(u32 arg0);

void GKI_freebuf(void *arg0);

u16 GKI_get_buf_size(s32 arg0);

void GKI_delete_pool(u32 arg0);

void GKI_enable(void);

void GKI_disable(void);

s32 __ntd_get_allocated_mem_size(void) {
    return 0x14A78;
}

typedef struct T802D7940_lbl_804D5140 {
    u8 p0[0x20];
    void (*f20)(s32, s8);
} T802D7940_lbl_804D5140;
void uusb_CloseDeviceCB(s8 arg0) {
    extern u8 lbl_804D5140[];
    extern u8 uusb_g_usb_devid_found;
    extern u8 lbl_80570419;
    void (*func)(s32, s8);

    ((T_lbl_804D5140 *)lbl_804D5140)->f0 = 0;
    ((T_lbl_804D5140 *)lbl_804D5140)->f10 = 0;
    ((T_lbl_804D5140 *)lbl_804D5140)->f11 = 0;
    ((T_lbl_804D5140 *)lbl_804D5140)->f12 = 0;
    ((T_lbl_804D5140 *)lbl_804D5140)->f13 = 0;
    uusb_g_usb_devid_found = 0;
    IUSB_CloseLib();
    GKI_disable();
    ((T_lbl_804D5140 *)lbl_804D5140)->f29 = 5;
    ((T_lbl_804D5140 *)lbl_804D5140)->f28 = 0;
    lbl_80570419 = 0;
    GKI_enable();
    func = ((T802D7940_lbl_804D5140 *)lbl_804D5140)->f20;
    if (func != NULL) {
        func(4, arg0);
    }
}

void uusb_ReadIntrDataCB(s32 arg0, T_fn_802D79E0_arg1 *arg1) {
 extern u8 lbl_804D5140[];
 extern u8 __uusb_ppc_stack1[];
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
 arg1->f0=0x1000;
 length = (u16)arg0 + arg1->f4;
 arg1->f2=arg0;
 memcpy(packet,arg1,((length+8)&~3)+4);
 OSSwitchFiberEx((s32)packet,0,0,0,bta_ci_hci_msg_handler,__uusb_ppc_stack1+0x1000);
 GKI_freebuf(arg1);
 }
 }
 }
 do {next=GKI_getpoolbuf(lbl_804D5140[0x1c]);}while(!next);
 ((T_fn_802D79E0_next *)next)->f0=0x1000; ((T_fn_802D79E0_next *)next)->f2=0;
 buffer=(((u32)next+0x27)&~31);
 ((T_fn_802D79E0_next *)next)->f4=buffer-(u32)(next+8);
 if(((s32 (*)(s32,s32,s32,s32,s32,s32))IUSB_ReadIntrMsgAsync)(((T_lbl_804D5140 *)lbl_804D5140)->f0,lbl_804D5140[0x12],GKI_get_buf_size((s32)next)-0x28-((T_fn_802D79E0_next *)next)->f4,(s32)buffer,(s32)uusb_ReadIntrDataCB,(s32)next)!=0) GKI_freebuf(next);
 lbl_804D5140[0x2b]=1;
}

void bta_ci_hci_msg_handler(s32 arg0);

