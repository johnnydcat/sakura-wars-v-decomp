/* MetroTRK Portable/msghndlr.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80227004 to 0x80227F88, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "MetroTRK/trk.h"

s32 TRKTargetContinue(void);

s32 TRKTargetStopped(void);

s32 TRK_memset(void *, s32, s32);

void __TRK_copy_vectors(void);

void __TRKreset(void);

s32 TRK_WriteUARTN(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3);

s32 TRKPostEvent(void *arg0);
void TRKConstructEvent(void *arg0, s32 arg1);

s32 TRK_MessageSend(void *arg0);

M2C_UNK TRKResetBuffer(TRKBuffer *arg0, s32 arg1);

s32 TRK_SetBufferPosition(void *arg0, u32 arg1);

s32 TRK_AppendBuffer(TRKBuffer *buffer, const void *arg1, u32 arg2);

s32 TRK_ReadBuffer(TRKBuffer *buffer, void *arg1, u32 arg2);

s32 TRKAppendBuffer_ui8(s32 arg0, void *arg1, s32 arg2);

s32 GetTRKConnected(void) {
    extern s32 lbl_805700D4;
    return lbl_805700D4;
}

s32 TRK_DoConnect(void) {
    s32 TRK_memset(void *, s32, s32);
    extern s32 lbl_805700D0;
    extern s32 lbl_805700D4;
    TRKPacket buf;
    s32 id;

    lbl_805700D4 = 1;
    TRK_memset(&buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    buf.reply.commandID = 0x80;
    buf.reply.size = 0x40;
    buf.reply.replyError = 0;
    buf.reply.transactionID = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
    return 0;
}

s32 TRKDoDisconnect(void) {
    s32 TRK_memset(void *, s32, s32);
    M2C_UNK TRKPostEvent(void *);
    void TRKConstructEvent(void *, s32);
    extern s32 lbl_805700D0;
    extern s32 lbl_805700D4;
    TRKEvent sp8;
    TRKPacket buf;
    s32 id;

    lbl_805700D4 = 0;
    TRK_memset(&buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    buf.reply.commandID = 0x80;
    buf.reply.size = 0x40;
    buf.reply.replyError = 0;
    buf.reply.transactionID = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
    TRKConstructEvent(&sp8, 1);
    TRKPostEvent(&sp8);
    return 0;
}

s32 TRKDoReset(void) {
    s32 TRK_memset(void *, s32, s32);
    extern s32 lbl_805700D0;
    TRKPacket buf;
    s32 id;
    TRK_memset(&buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    buf.reply.commandID = 0x80;
    buf.reply.size = 0x40;
    buf.reply.replyError = 0;
    buf.reply.transactionID = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
    __TRKreset();
    return 0;
}

s32 TRKDoOverride(void) {
    s32 TRK_memset(void *, s32, s32);
    extern s32 lbl_805700D0;
    TRKPacket buf;
    s32 id;
    TRK_memset(&buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    buf.reply.commandID = 0x80;
    buf.reply.size = 0x40;
    buf.reply.replyError = 0;
    buf.reply.transactionID = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
    __TRK_copy_vectors();
    return 0;
}

s32 TRKDoReadMemory(TRKBuffer *arg0) {
 extern s32 lbl_805700D0;
 s32 TRKTargetAccessMemory(s32*,s32,s32*,s32,s32);
 u8 buffer[0x820] __attribute__((aligned(32)));
 TRKPacket header,bad,err;
 s32 size;
 s32 result=0;
 u8 flags;
 u32 addr;
 u32 length;
 s32 mode;
 s32 id;
 s32 errorId;
 flags=arg0->packet.memory.options;
 addr=arg0->packet.memory.start;
 length=arg0->packet.memory.length;
 if(flags&2) {
 TRK_memset(&bad,0,64);id=lbl_805700D0+1;
 bad.reply.commandID=128;bad.reply.size=64;bad.reply.replyError=18;bad.reply.transactionID=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))TRK_WriteUARTN)(&bad,64);return 0;
 }
 if(!result) {
 size=length;
 if(flags&8) mode=0; else mode=1;
 result=TRKTargetAccessMemory((s32*)buffer,addr,&size,mode,1);
 TRKResetBuffer(arg0,0);
 if(!result) {
 TRK_memset(&header,0,64);
 header.reply.replyError=result; header.reply.size=size+64;header.reply.commandID=128;header.reply.transactionID=lbl_805700D0++;
 TRK_AppendBuffer(arg0,&header,64);
 if(flags&64) result=TRK_AppendBuffer(arg0,buffer+(addr&31),size);
 else result=TRK_AppendBuffer(arg0,buffer,size);
 }
 }
 if(result) {
 switch(result) {
 case 0x702:result=21;break;
 case 0x700:result=19;break;
 case 0x704:result=33;break;
 case 0x705:result=34;break;
 case 0x706:result=32;break;
 default:result=3;break;
 }
 TRK_memset(&err,0,64);errorId=lbl_805700D0+1;
 err.reply.commandID=128;err.reply.size=64;err.reply.replyError=result;err.reply.transactionID=errorId;lbl_805700D0=errorId+1;
 ((s32(*)(void*,s32))TRK_WriteUARTN)(&err,64);return 0;
 }
 return TRK_MessageSend(arg0);
}

s32 TRKDoWriteMemory(TRKBuffer *arg0) {
 extern s32 lbl_805700D0;
 s32 TRKTargetAccessMemory(s32*,s32,s32*,s32,s32);
 u8 buffer[0x820] __attribute__((aligned(32)));
 TRKPacket header,bad,err;
 s32 size,id; s32 result=0;
 u8 flags=arg0->packet.memory.options;
 s32 addr=((s32)arg0->packet.memory.start);
 u16 length=arg0->packet.memory.length;
 if(flags&2){
 TRK_memset(&bad,0,64);id=lbl_805700D0+1;
 bad.reply.commandID=128;bad.reply.size=64;bad.reply.replyError=18;bad.reply.transactionID=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))TRK_WriteUARTN)(&bad,64);return 0;
 }
 if(!result){
 size=length;TRK_SetBufferPosition(arg0,64);
 TRK_ReadBuffer(arg0,buffer,size);
 result=TRKTargetAccessMemory((s32*)buffer,addr,&size,(flags&8)?0:1,0);
 TRKResetBuffer(arg0,0);
 if(!result){
 TRK_memset(&header,0,64);
 header.reply.size=64;header.reply.commandID=128;header.reply.replyError=result;header.reply.transactionID=lbl_805700D0++;
 result=TRK_AppendBuffer(arg0,&header,64);
 }}
 if(result){
 switch(result){
 case 0x702:result=21;break;
 case 0x700:result=19;break;
 case 0x704:result=33;break;
 case 0x705:result=34;break;
 case 0x706:result=32;break;
 default:result=3;break;
 }
 TRK_memset(&err,0,64);{s32 errorId=lbl_805700D0+1;
 err.reply.commandID=128;err.reply.size=64;err.reply.replyError=result;err.reply.transactionID=errorId;lbl_805700D0=errorId+1;}
 ((s32(*)(void*,s32))TRK_WriteUARTN)(&err,64);return 0;
 }
 return TRK_MessageSend(arg0);
}

s32 TRKDoReadRegisters(TRKBuffer *arg0) {
 extern s32 lbl_805700D0;
 s32 TRKTargetAccessDefault(u32,u32,TRKBuffer*,u32*,s32);
 s32 TRKTargetAccessFP(u32,u32,TRKBuffer*,u32*,s32);
 s32 TRKTargetAccessExtended1(u32,u32,TRKBuffer*,u32*,s32);
 s32 TRKTargetAccessExtended2(u32,u32,TRKBuffer*,u32*,s32);
 TRKPacket header,bad,err;
 u32 size;
 s32 id,result; u8 code;
 if(arg0->packet.registers.first>arg0->packet.registers.last){
 TRK_memset(&bad,0,64);id=lbl_805700D0+1;
 bad.reply.commandID=128;bad.reply.size=64;bad.reply.replyError=20;bad.reply.transactionID=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))TRK_WriteUARTN)(&bad,64);return 0;
 }
 header.reply.commandID=128;header.reply.size=0x468;header.reply.transactionID=lbl_805700D0++;
 TRKResetBuffer(arg0,0);
 TRKAppendBuffer_ui8((s32)arg0,&header,64);
 result=TRKTargetAccessDefault(0,36,arg0,&size,1);
 if(!result)result=TRKTargetAccessFP(0,33,arg0,&size,1);
 if(!result)result=TRKTargetAccessExtended1(0,96,arg0,&size,1);
 if(!result)result=TRKTargetAccessExtended2(0,31,arg0,&size,1);
 if(result){
 switch(result){
 case 0x703:code=18;break;
 case 0x701:code=20;break;
 case 0x702:code=21;break;
 case 0x704:code=33;break;
 case 0x705:code=34;break;
 case 0x706:code=32;break;
 default:code=3;break;
 }
 TRK_memset(&err,0,64);id=lbl_805700D0+1;
 err.reply.commandID=128;err.reply.size=64;err.reply.replyError=code;err.reply.transactionID=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))TRK_WriteUARTN)(&err,64);return 0;
 }
 return TRK_MessageSend(arg0);
}

s32 TRKDoWriteRegisters(TRKBuffer *arg0) {
extern s32 lbl_805700D0;
s32 TRKTargetAccessDefault(u32,u32,TRKBuffer*,u32*,s32);
s32 TRKTargetAccessFP(u32,u32,TRKBuffer*,u32*,s32);
s32 TRKTargetAccessExtended1(u32,u32,TRKBuffer*,u32*,s32);
s32 TRKTargetAccessExtended2(u32,u32,TRKBuffer*,u32*,s32);
TRKPacket header,bad,err;
u32 size;
s32 result,id;
u8 bank=arg0->packet.registers.options;
u16 first=arg0->packet.registers.first;
u16 last=arg0->packet.registers.last;
TRK_SetBufferPosition(arg0,0);
if(first>last) {
TRK_memset(&bad,0,64);id=lbl_805700D0+1;
bad.reply.commandID=128;bad.reply.size=64;bad.reply.replyError=20;bad.reply.transactionID=id;lbl_805700D0=id+1;
((s32(*)(void*,s32))TRK_WriteUARTN)(&bad,64);return 0;
}
TRK_SetBufferPosition(arg0,64);
switch(bank) {
case 0:result=TRKTargetAccessDefault(first,last,arg0,&size,0);break;
case 1:result=TRKTargetAccessFP(first,last,arg0,&size,0);break;
case 2:result=TRKTargetAccessExtended1(first,last,arg0,&size,0);break;
case 3:result=TRKTargetAccessExtended2(first,last,arg0,&size,0);break;
default:result=0x703;break;
}
TRKResetBuffer(arg0,0);
if(!result) {
TRK_memset(&header,0,64);
header.reply.size=64;header.reply.commandID=128;header.reply.replyError=result;header.reply.transactionID=lbl_805700D0++;
result=TRK_AppendBuffer(arg0,&header,64);
}
switch(result) {
case 0:goto success;
case 0x703:result=0x12;break;
case 0x701:result=0x14;break;
case 0x302:result=2;break;
case 0x702:result=0x15;break;
case 0x704:result=0x21;break;
case 0x705:result=0x22;break;
case 0x706:result=0x20;break;
default:result=3;break;
}
TRK_memset(&err,0,64);id=lbl_805700D0+1;
err.reply.commandID=128;err.reply.size=64;err.reply.replyError=result;err.reply.transactionID=id;lbl_805700D0=id+1;
((s32(*)(void*,s32))TRK_WriteUARTN)(&err,64);
return 0;
success:
return TRK_MessageSend(arg0);
}

s32 TRKDoContinue(void) {
    s32 TRK_memset(void *, s32, s32);
    s32 TRKTargetStopped(void);
    s32 TRKTargetContinue(void);
    extern s32 lbl_805700D0;
    s32 id;

    if (TRKTargetStopped() == 0) {
        TRKPacket buf;

        TRK_memset(&buf, 0, 0x40);
        id = lbl_805700D0 + 1;
        buf.reply.commandID = 0x80;
        buf.reply.size = 0x40;
        buf.reply.replyError = 0x16;
        buf.reply.transactionID = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
        return 0;
    } else {
        TRKPacket buf;

        TRK_memset(&buf, 0, 0x40);
        id = lbl_805700D0 + 1;
        buf.reply.commandID = 0x80;
        buf.reply.size = 0x40;
        buf.reply.replyError = 0;
        buf.reply.transactionID = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
        return TRKTargetContinue();
    }
}

s32 TRKDoStep(TRKBuffer *arg0) {
    extern s32 lbl_805700D0;
    s32 TRK_SetBufferPosition(void *, u32);
    s32 TRK_memset(void *, s32, s32);
    s32 TRK_WriteUARTN(void *, M2C_UNK, M2C_UNK, s32);
    s32 TRKTargetStopped(void);
    s32 TRKTargetGetPC(void);
    s32 TRKTargetSingleStep(s32, s32);
    s32 TRKTargetStepOutOfRange(s32, s32, s32);
    TRKPacket buf1, buf2, buf3, buf4, buf5;
    u8 flags;
    u8 len;
    u32 temp;
    s32 id;
    s32 result;

    TRK_SetBufferPosition(arg0, 0);
    flags = arg0->packet.step.options;
    {
        u32 addr, length;
        addr = arg0->packet.step.rangeStart;
        length = arg0->packet.step.rangeEnd;
        switch (flags) {
        case 0:
        case 0x10:
            len = arg0->packet.step.count;
            if (len < 1) {
                TRK_memset(&buf1, 0, 0x40);
                id = lbl_805700D0 + 1;
                buf1.reply.commandID = 0x80;
                buf1.reply.size = 0x40;
                buf1.reply.replyError = 0x11;
                buf1.reply.transactionID = id;
                lbl_805700D0 = id; lbl_805700D0 += 1;
                ((void (*)(void *, s32))TRK_WriteUARTN)(&buf1, 0x40);
                return 0;
            }
            break;
        case 1:
        case 0x11:
            temp = TRKTargetGetPC();
            if (temp < addr || temp > length) {
                TRK_memset(&buf2, 0, 0x40);
                id = lbl_805700D0 + 1;
                buf2.reply.commandID = 0x80;
                buf2.reply.size = 0x40;
                buf2.reply.replyError = 0x11;
                buf2.reply.transactionID = id;
                lbl_805700D0 = id; lbl_805700D0 += 1;
                ((void (*)(void *, s32))TRK_WriteUARTN)(&buf2, 0x40);
                return 0;
            }
            break;
        default:
            TRK_memset(&buf3, 0, 0x40);
            id = lbl_805700D0 + 1;
            buf3.reply.commandID = 0x80;
            buf3.reply.size = 0x40;
            buf3.reply.replyError = 0x12;
            buf3.reply.transactionID = id;
            lbl_805700D0 = id; lbl_805700D0 += 1;
            ((void (*)(void *, s32))TRK_WriteUARTN)(&buf3, 0x40);
            return 0;
        }
        if (TRKTargetStopped() == 0) {
            TRK_memset(&buf4, 0, 0x40);
            id = lbl_805700D0 + 1;
            buf4.reply.commandID = 0x80;
            buf4.reply.size = 0x40;
            buf4.reply.replyError = 0x16;
            buf4.reply.transactionID = id;
            lbl_805700D0 = id; lbl_805700D0 += 1;
            ((void (*)(void *, s32))TRK_WriteUARTN)(&buf4, 0x40);
            return 0;
        }
        TRK_memset(&buf5, 0, 0x40);
        id = lbl_805700D0 + 1;
        buf5.reply.commandID = 0x80;
        buf5.reply.size = 0x40;
        buf5.reply.replyError = 0;
        buf5.reply.transactionID = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((void (*)(void *, s32))TRK_WriteUARTN)(&buf5, 0x40);
        result = 0;
        switch (flags) {
        case 0:
        case 0x10:
            result = TRKTargetSingleStep(len, flags == 0x10);
            break;
        case 1:
        case 0x11:
            result = TRKTargetStepOutOfRange(addr, length, flags == 0x11);
            break;
        }
    }
    return result;
}

s32 TRKDoStop(void) {
    s32 TRKTargetStop(void);
    s32 TRK_memset(void *, s32, s32);
    extern s32 lbl_805700D0;
    TRKPacket buf;
    s32 err;
    s32 id;

    switch (TRKTargetStop()) {
    case 0:
        err = 0;
        break;
    case 0x704:
        err = 0x21;
        break;
    case 0x705:
        err = 0x22;
        break;
    case 0x706:
        err = 0x20;
        break;
    default:
        err = 1;
        break;
    }
    TRK_memset(&buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    buf.reply.commandID = 0x80;
    buf.reply.size = 0x40;
    buf.reply.replyError = err;
    buf.reply.transactionID = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) TRK_WriteUARTN)(&buf, 0x40);
    return 0;
}

s32 TRKDoSetOption(TRKBuffer *arg0) {
    s32 TRK_memset(void *, s32, s32);
    M2C_UNK OSReport(const char *, ...);
    void SetUseSerialIO(s8);
    extern s32 lbl_805700D0;
    extern char lbl_8040C3A0[];
    TRKPacket sp8;
    s32 temp_r6;
    u8 flag;

    flag = arg0->packet.setOption.enable;
    if (arg0->packet.setOption.option == 1) {
        OSReport("\nMetroTRK Option : SerialIO - ");
        if (flag != 0) {
            OSReport("Enable\n");
        } else {
            OSReport("Disable\n");
        }
        ((void (*)(u8)) SetUseSerialIO)(flag);
    }
    TRK_memset(&sp8, 0, 0x40);
    temp_r6 = lbl_805700D0 + 1;
    sp8.reply.commandID = 0x80;
    sp8.reply.size = 0x40;
    sp8.reply.replyError = 0;
    sp8.reply.transactionID = temp_r6;
    lbl_805700D0 = temp_r6; lbl_805700D0 += 1;
    ((s32 (*)(void *,s32))TRK_WriteUARTN)(&sp8, 0x40);
    return 0;
}

s32 TRKTargetAccessMemory(s32 *buffer, s32 addr, s32 *size, M2C_UNK unused, M2C_UNK read);

s32 TRKTargetAccessDefault(u32 first, u32 last, TRKBuffer *buffer, u32 *size, s32 read);

s32 TRKTargetAccessFP(u32 first, u32 last, TRKBuffer *buffer, u32 *size, s32 read);

s32 TRKTargetAccessExtended1(u32 first,u32 last,TRKBuffer *buffer,u32 *size,s32 read);

s32 TRKTargetAccessExtended2(u32 first, u32 last, TRKBuffer *buffer, u32 *size, s32 read);

s32 TRKTargetSingleStep(s32 arg0, s32 arg1);
s32 TRKTargetStepOutOfRange(s32 arg0, s32 arg1, s32 arg2);

s32 TRKTargetGetPC(void);

s32 TRKTargetStop(void);

void SetUseSerialIO(s8 arg0);

s32 lbl_805700D0 = 0;
s32 lbl_805700D4 = 0;
