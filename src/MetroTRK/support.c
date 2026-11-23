/* MetroTRK Portable/support.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225E14 to 0x80226438, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80226008.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80225E14_header T_fn_80225E14_header;
typedef struct T_fn_80226130_buf T_fn_80226130_buf;
typedef struct T_fn_80226130_msg T_fn_80226130_msg;
typedef struct T_fn_80226248_buf T_fn_80226248_buf;
typedef struct T_fn_80226248_msg T_fn_80226248_msg;
typedef struct T_fn_8022632C_buf T_fn_8022632C_buf;
typedef struct T_fn_8022632C_msg T_fn_8022632C_msg;
#define T_fn_80225E14_header_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0x7]; \
    u16 fC;
struct T_fn_80225E14_header { T_fn_80225E14_header_MEMBERS };
#define T_fn_80226130_buf_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0x3]; \
    s8 f8; \
    u8 p9[0x3]; \
    s16 fC;
struct T_fn_80226130_buf { T_fn_80226130_buf_MEMBERS };
#define T_fn_80226130_msg_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
struct T_fn_80226130_msg { T_fn_80226130_msg_MEMBERS };
#define T_fn_80226248_buf_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0x3]; \
    void *f8;
struct T_fn_80226248_buf { T_fn_80226248_buf_MEMBERS };
#define T_fn_80226248_msg_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_80226248_msg { T_fn_80226248_msg_MEMBERS };
#define T_fn_8022632C_buf_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0xB]; \
    u8 f10;
struct T_fn_8022632C_buf { T_fn_8022632C_buf_MEMBERS };
#define T_fn_8022632C_msg_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24;
struct T_fn_8022632C_msg { T_fn_8022632C_msg_MEMBERS };

typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;

TRKMessageBuffer *TRKGetBuffer(u32 index);

s32 TRK_memset(s32 *arg0, s32 arg1, s32 arg2);

s32 TRKTestForPacket(void);

M2C_UNK TRKProcessInput(s32 arg0);

s32 TRK_strlen(u8 *arg0);

typedef struct V_fn_80225E14_msg {
    u8 p0[0x20];
    u16 f20;
} V_fn_80225E14_msg;
s32 TRK_SuppAccessFile(s32 arg0,u8 *arg1,u32 *arg2,s32 *arg3,s32 arg4,s32 arg5) {
s32 TRK_memset(s32*,s32,s32);
s32 TRK_GetFreeBuffer(s32*,s32*);
s32 TRKAppendBuffer_ui8(s32,s32*,s32);
s32 TRK_RequestSend(s32,s32*);
s32 TRK_SetBufferPosition(void*,u32);
s32 TRKReadBuffer_ui8(void*,u8*,s32);
s32 TRK_MessageSend(void*);
void TRK_ReleaseBuffer(s32);
s32 header[16];
s32 reply,id,buffer;
s32 error;
TRKMessageBuffer *msg;
u32 chunk;
u8 status;
u32 actual;
u8 command;
u32 offset;
s32 done;
if(arg1==NULL || *arg2==0) return 2;
done=0;
*arg3=0;
offset=0;
error=0;
while(!done && offset<*arg2 && error==0 && *arg3==0) {
TRK_memset(header,0,0x40);
chunk=0x800;
if(*arg2-offset<=0x800) chunk=*arg2-offset;
command=0xD0;
if(arg5) command=0xD1;
((T_fn_80225E14_header *)header)->f4=command;
header[0]=arg5?0x40:chunk+0x40;
header[2]=arg0;
((T_fn_80225E14_header *)header)->fC=chunk;
TRK_GetFreeBuffer(&id,&buffer);
error=TRKAppendBuffer_ui8(buffer,header,0x40);
if(!arg5 && !error) error=TRKAppendBuffer_ui8(buffer,(s32*)(arg1+offset),chunk);
if(!error) {
if(arg4) {
error=TRK_RequestSend(buffer,&reply);
if(!error) msg=TRKGetBuffer(reply);
actual=((V_fn_80225E14_msg *)msg)->f20;
status=(u8)((S80226008 *)msg)->f1C;
if(arg5 && !error && actual<=chunk) {
TRK_SetBufferPosition(msg,0x40);
error=TRKReadBuffer_ui8(msg,arg1+offset,actual);
if(error==0x302) error=0;
}
if(actual!=chunk) { chunk=actual; done=1; }
*arg3=status;
TRK_ReleaseBuffer(reply);
} else error=TRK_MessageSend((void*)buffer);
}
TRK_ReleaseBuffer(id);
offset+=chunk;
}
*arg2=offset;
return error;
}

s32 TRK_RequestSend(s32 arg0,s32 *arg1);
s32 TRK_RequestSend(s32 arg0,s32 *arg1) {
s32 TRK_MessageSend(void*);
s32 TRK_SetBufferPosition(void*,u32);
void TRK_ReleaseBuffer(s32);
M2C_UNK OSReport(const char*,...);
s32 status;
s32 result;
TRKMessageBuffer *buf;
s32 command;
s32 bad;
result=TRK_MessageSend((void*)arg0);
if(result==0) {
bad=0;
for(;;) {
s32 id=TRKTestForPacket();
*arg1=id;
if(id==-1) continue;
buf=TRKGetBuffer(id);
TRK_SetBufferPosition(buf,0);
command=((S80226008 *)buf)->f10;
if((u32)command<0x80) { TRKProcessInput(*arg1); *arg1=-1; continue; }
break;
}
if(*arg1!=-1) {
if(((S80226008 *)buf)->f4<0x40) { OSReport("MetroTRK - bad reply size %ld\n",((S80226008 *)buf)->f4); bad=1; }
if(result==0 && bad==0) status=((S80226008 *)buf)->f14;
if(result==0 && bad==0 && (command!=0x80 || status!=0)) bad=1;
if(result!=0 || bad!=0) { TRK_ReleaseBuffer(*arg1); *arg1=-1; }
}
}
if(*arg1==-1) { OSReport("MetroTRK - failed in RequestSend\n"); result=0x800; }
return result;
}

s32 HandleOpenFileSupportRequest(u8 *arg0, u8 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK TRK_memset(s32 *, M2C_UNK, M2C_UNK);
    
    s32 TRK_GetFreeBuffer(s32 *, s32 *);
    s32 TRKAppendBuffer_ui8(s32, s32 *, s32);
    s32 TRK_RequestSend(s32, s32 *);
    void TRK_ReleaseBuffer(s32);
    s32 buf[16];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;
    TRKMessageBuffer *msg;
    TRK_memset(buf, 0, 0x40);
    *arg2 = 0;
    ((T_fn_80226130_buf *)buf)->f4 = 0xD2;
    buf[0] = TRK_strlen(arg0) + 0x41;
    ((T_fn_80226130_buf *)buf)->f8 = arg1;
    ((T_fn_80226130_buf *)buf)->fC = TRK_strlen(arg0) + 1;
    TRK_GetFreeBuffer(&spC, &sp8);
    result = TRKAppendBuffer_ui8(sp8,buf,0x40);
    if (result == 0) result = TRKAppendBuffer_ui8(sp8,(s32 *)arg0,TRK_strlen(arg0)+1);
    if (result == 0) {
        *arg3 = 0;
        result = TRK_RequestSend(sp8,&sp10);
        if (result == 0) msg = TRKGetBuffer(sp10);
        *arg3 = ((T_fn_80226130_msg *)msg)->f1C;
        *arg2 = ((T_fn_80226130_msg *)msg)->f14;
        TRK_ReleaseBuffer(sp10);
    }
    TRK_ReleaseBuffer(spC);
    return result;
}

s32 HandleCloseFileSupportRequest(void *arg0, s32 *arg1) {
    M2C_UNK TRK_memset(s32 *, M2C_UNK, M2C_UNK);
    s32 TRK_GetFreeBuffer(s32 *, s32 *);
    s32 TRKAppendBuffer_ui8(s32, s32 *, s32);
    s32 TRK_RequestSend(s32, s32 *);
    void TRK_ReleaseBuffer(s32);
    s32 buf[0x10];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;
    TRKMessageBuffer *msg;

    TRK_memset(buf, 0, 0x40);
    ((T_fn_80226248_buf *)buf)->f4 = 0xD3;
    buf[0] = 0x40;
    ((T_fn_80226248_buf *)buf)->f8 = arg0;
    result = TRK_GetFreeBuffer(&spC, &sp8);
    if (result == 0) {
        result = TRKAppendBuffer_ui8(sp8, buf, 0x40);
    }
    if (result == 0) {
        *arg1 = 0;
        result = TRK_RequestSend(sp8, &sp10);
        if (result == 0) {
            msg = TRKGetBuffer(sp10);
        }
        if (result == 0) {
            *arg1 = ((T_fn_80226248_msg *)msg)->f1C;
        }
        TRK_ReleaseBuffer(sp10);
    }
    TRK_ReleaseBuffer(spC);
    return result;
}

s32 HandlePositionFileSupportRequest(s32 arg0,s32 *arg1,u8 arg2,s32 *arg3) {
M2C_UNK TRK_memset(s32 *,M2C_UNK,M2C_UNK);
s32 TRK_GetFreeBuffer(s32 *,s32 *);
s32 TRKAppendBuffer_ui8(s32,s32 *,s32);
s32 TRK_RequestSend(s32,s32 *);
void TRK_ReleaseBuffer(s32);
s32 buf[0x10];
s32 sp10;
s32 spC;
s32 sp8;
s32 result;
TRKMessageBuffer *msg;
TRK_memset(buf,0,0x40);
((T_fn_8022632C_buf *)buf)->f4=0xd4;
buf[0]=0x40;
buf[2]=arg0;
buf[3]=*arg1;
((T_fn_8022632C_buf *)buf)->f10=arg2;
result=TRK_GetFreeBuffer(&spC,&sp8);
if(result==0) result=TRKAppendBuffer_ui8(sp8,buf,0x40);
if(result==0) {
*arg3=0;
*arg1=-1;
result=TRK_RequestSend(sp8,&sp10);
if(result==0) {
msg=TRKGetBuffer(sp10);
if(msg!=NULL) {
*arg3=((T_fn_8022632C_msg *)msg)->f1C;
*arg1=((T_fn_8022632C_msg *)msg)->f24;
}
}
TRK_ReleaseBuffer(sp10);
}
TRK_ReleaseBuffer(spC);
return result;
}

s32 TRK_MessageSend(void *arg0);

s32 TRK_GetFreeBuffer(s32 *arg0, s32 *arg1);

void TRK_ReleaseBuffer(s32 arg0);

s32 TRK_SetBufferPosition(void *arg0, u32 arg1);

s32 TRKAppendBuffer_ui8(s32 arg0, s32 *arg1, M2C_UNK arg2);

s32 TRKReadBuffer_ui8(void *arg0, u8 *arg1, s32 arg2);

