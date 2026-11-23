/* MetroTRK Portable/support.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225E14 to 0x80226438, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "MetroTRK/trk.h"

TRKBuffer *TRKGetBuffer(u32 index);

s32 TRK_memset(void *, s32, s32);

s32 TRKTestForPacket(void);

M2C_UNK TRKProcessInput(s32 arg0);

s32 TRK_strlen(u8 *arg0);

s32 TRK_SuppAccessFile(s32 arg0,u8 *arg1,u32 *arg2,s32 *arg3,s32 arg4,s32 arg5) {
s32 TRK_memset(void *, s32, s32);
s32 TRK_GetFreeBuffer(s32*,s32*);
s32 TRKAppendBuffer_ui8(s32, void *, s32);
s32 TRK_RequestSend(s32,s32*);
s32 TRK_SetBufferPosition(void*,u32);
s32 TRKReadBuffer_ui8(void*,u8*,s32);
s32 TRK_MessageSend(void*);
void TRK_ReleaseBuffer(s32);
TRKPacket header;
s32 reply,id,buffer;
s32 error;
TRKBuffer *msg;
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
TRK_memset(&header,0,0x40);
chunk=0x800;
if(*arg2-offset<=0x800) chunk=*arg2-offset;
command=0xD0;
if(arg5) command=0xD1;
header.file.commandID=command;
header.file.size=arg5?0x40:chunk+0x40;
header.file.handle=arg0;
header.file.length=chunk;
TRK_GetFreeBuffer(&id,&buffer);
error=TRKAppendBuffer_ui8(buffer,&header,0x40);
if(!arg5 && !error) error=TRKAppendBuffer_ui8(buffer,(s32*)(arg1+offset),chunk);
if(!error) {
if(arg4) {
error=TRK_RequestSend(buffer,&reply);
if(!error) msg=TRKGetBuffer(reply);
actual=msg->packet.reply.length;
status=(u8)msg->packet.reply.ioResult;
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
TRKBuffer *buf;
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
command=buf->packet.reply.commandID;
if((u32)command<0x80) { TRKProcessInput(*arg1); *arg1=-1; continue; }
break;
}
if(*arg1!=-1) {
if(buf->length<0x40) { OSReport("MetroTRK - bad reply size %ld\n",buf->length); bad=1; }
if(result==0 && bad==0) status=buf->packet.reply.replyError;
if(result==0 && bad==0 && (command!=0x80 || status!=0)) bad=1;
if(result!=0 || bad!=0) { TRK_ReleaseBuffer(*arg1); *arg1=-1; }
}
}
if(*arg1==-1) { OSReport("MetroTRK - failed in RequestSend\n"); result=0x800; }
return result;
}

s32 HandleOpenFileSupportRequest(u8 *arg0, u8 arg1, s32 *arg2, s32 *arg3) {
    s32 TRK_memset(void *, s32, s32);
    
    s32 TRK_GetFreeBuffer(s32 *, s32 *);
    s32 TRKAppendBuffer_ui8(s32, void *, s32);
    s32 TRK_RequestSend(s32, s32 *);
    void TRK_ReleaseBuffer(s32);
    TRKPacket buf;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;
    TRKBuffer *msg;
    TRK_memset(&buf, 0, 0x40);
    *arg2 = 0;
    buf.openFile.commandID = 0xD2;
    buf.openFile.size = TRK_strlen(arg0) + 0x41;
    buf.openFile.modes = arg1;
    buf.openFile.nameLength = TRK_strlen(arg0) + 1;
    TRK_GetFreeBuffer(&spC, &sp8);
    result = TRKAppendBuffer_ui8(sp8,&buf,0x40);
    if (result == 0) result = TRKAppendBuffer_ui8(sp8,(s32 *)arg0,TRK_strlen(arg0)+1);
    if (result == 0) {
        *arg3 = 0;
        result = TRK_RequestSend(sp8,&sp10);
        if (result == 0) msg = TRKGetBuffer(sp10);
        *arg3 = msg->packet.reply.ioResult;
        *arg2 = msg->packet.file.handle;
        TRK_ReleaseBuffer(sp10);
    }
    TRK_ReleaseBuffer(spC);
    return result;
}

s32 HandleCloseFileSupportRequest(void *arg0, s32 *arg1) {
    s32 TRK_memset(void *, s32, s32);
    s32 TRK_GetFreeBuffer(s32 *, s32 *);
    s32 TRKAppendBuffer_ui8(s32, void *, s32);
    s32 TRK_RequestSend(s32, s32 *);
    void TRK_ReleaseBuffer(s32);
    TRKPacket buf;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;
    TRKBuffer *msg;

    TRK_memset(&buf, 0, 0x40);
    buf.closeFile.commandID = 0xD3;
    buf.closeFile.size = 0x40;
    buf.closeFile.handle = arg0;
    result = TRK_GetFreeBuffer(&spC, &sp8);
    if (result == 0) {
        result = TRKAppendBuffer_ui8(sp8, &buf, 0x40);
    }
    if (result == 0) {
        *arg1 = 0;
        result = TRK_RequestSend(sp8, &sp10);
        if (result == 0) {
            msg = TRKGetBuffer(sp10);
        }
        if (result == 0) {
            *arg1 = msg->packet.reply.ioResult;
        }
        TRK_ReleaseBuffer(sp10);
    }
    TRK_ReleaseBuffer(spC);
    return result;
}

s32 HandlePositionFileSupportRequest(s32 arg0,s32 *arg1,u8 arg2,s32 *arg3) {
s32 TRK_memset(void *, s32, s32);
s32 TRK_GetFreeBuffer(s32 *,s32 *);
s32 TRKAppendBuffer_ui8(s32, void *, s32);
s32 TRK_RequestSend(s32,s32 *);
void TRK_ReleaseBuffer(s32);
TRKPacket buf;
s32 sp10;
s32 spC;
s32 sp8;
s32 result;
TRKBuffer *msg;
TRK_memset(&buf,0,0x40);
buf.positionFile.commandID=0xd4;
buf.positionFile.size =0x40;
buf.positionFile.handle=arg0;
buf.positionFile.offset=*arg1;
buf.positionFile.mode=arg2;
result=TRK_GetFreeBuffer(&spC,&sp8);
if(result==0) result=TRKAppendBuffer_ui8(sp8,&buf,0x40);
if(result==0) {
*arg3=0;
*arg1=-1;
result=TRK_RequestSend(sp8,&sp10);
if(result==0) {
msg=TRKGetBuffer(sp10);
if(msg!=NULL) {
*arg3=msg->packet.reply.ioResult;
*arg1=msg->packet.reply.position;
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

s32 TRKAppendBuffer_ui8(s32 arg0, void *arg1, s32 arg2);

s32 TRKReadBuffer_ui8(void *arg0, u8 *arg1, s32 arg2);

