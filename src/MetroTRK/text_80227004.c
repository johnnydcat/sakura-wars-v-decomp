/* MetroTRK Portable/msghndlr.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80227004 to 0x80227F88, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

#pragma pool_strings on

typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;
typedef struct TRKBufferBody {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ s32 length;
    /* 0x008 */ u32 position;
    /* 0x00C */ u8 data[0x880];
} TRKBufferBody;

s32 TRKTargetContinue(void);

s32 TRKTargetStopped(void);

s32 fn_8022502C(s32 *arg0, s32 arg1, s32 arg2);

void fn_8022540C(void);

void fn_80225588(void);

s32 fn_80225864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3);

s32 fn_80225A74(void *arg0);
void fn_80225B40(void *arg0, s32 arg1);

s32 fn_80226794(void *arg0);

M2C_UNK fn_80226900(TRKMessageBuffer *arg0, s32 arg1);

s32 fn_80226928(void *arg0, u32 arg1);

s32 fn_80226958(TRKBufferBody *buffer, const u8 *arg1, u32 arg2);

s32 fn_802269FC(TRKBufferBody *buffer, void *arg1, u32 arg2);

s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2);

s32 fn_80227004(void) {
    extern s32 lbl_805700D4;
    return lbl_805700D4;
}

s32 fn_8022700C(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    extern s32 lbl_805700D4;
    s32 buf[0x10];
    s32 id;

    lbl_805700D4 = 1;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    return 0;
}

s32 fn_8022707C(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80225A74(void *);
    void fn_80225B40(void *, s32);
    extern s32 lbl_805700D0;
    extern s32 lbl_805700D4;
    u8 sp8[0x10];
    s32 buf[0x10];
    s32 id;

    lbl_805700D4 = 0;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    fn_80225B40(sp8, 1);
    fn_80225A74(sp8);
    return 0;
}

s32 fn_80227104(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    s32 buf[0x10];
    s32 id;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    fn_80225588();
    return 0;
}

s32 fn_80227170(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    s32 buf[0x10];
    s32 id;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    fn_8022540C();
    return 0;
}

s32 fn_802271DC(void *arg0) {
 extern s32 lbl_805700D0;
 s32 fn_802282E8(s32*,s32,s32*,s32,s32);
 u8 buffer[0x820] __attribute__((aligned(32)));
 u8 header[64],bad[64],err[64];
 s32 size;
 s32 result=0;
 u8 flags;
 u32 addr;
 u32 length;
 s32 mode;
 s32 id;
 s32 errorId;
 flags=M2C_FIELD(arg0,u8*,0x14);
 addr=M2C_FIELD(arg0,u32*,0x1C);
 length=M2C_FIELD(arg0,u16*,0x18);
 if(flags&2) {
 fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
 bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=18;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
 }
 if(!result) {
 size=length;
 if(flags&8) mode=0; else mode=1;
 result=fn_802282E8((s32*)buffer,addr,&size,mode,1);
 fn_80226900((TRKMessageBuffer*)arg0,0);
 if(!result) {
 fn_8022502C((s32*)header,0,64);
 header[8]=result; M2C_FIELD(header,s32*,0)=size+64;header[4]=128;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
 fn_80226958((TRKBufferBody*)arg0,header,64);
 if(flags&64) result=fn_80226958((TRKBufferBody*)arg0,buffer+(addr&31),size);
 else result=fn_80226958((TRKBufferBody*)arg0,buffer,size);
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
 fn_8022502C((s32*)err,0,64);errorId=lbl_805700D0+1;
 err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=result;M2C_FIELD(err,s32*,12)=errorId;lbl_805700D0=errorId+1;
 ((s32(*)(void*,s32))fn_80225864)(err,64);return 0;
 }
 return fn_80226794(arg0);
}

s32 fn_80227410(void *arg0) {
 extern s32 lbl_805700D0;
 s32 fn_802282E8(s32*,s32,s32*,s32,s32);
 u8 buffer[0x820] __attribute__((aligned(32)));
 u8 header[64],bad[64],err[64];
 s32 size,id; s32 result=0;
 u8 flags=M2C_FIELD(arg0,u8*,0x14);
 s32 addr=M2C_FIELD(arg0,s32*,0x1c);
 u16 length=M2C_FIELD(arg0,u16*,0x18);
 if(flags&2){
 fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
 bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=18;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
 }
 if(!result){
 size=length;fn_80226928(arg0,64);
 fn_802269FC(arg0,buffer,size);
 result=fn_802282E8((s32*)buffer,addr,&size,(flags&8)?0:1,0);
 fn_80226900((TRKMessageBuffer*)arg0,0);
 if(!result){
 fn_8022502C((s32*)header,0,64);
 M2C_FIELD(header,s32*,0)=64;header[4]=128;header[8]=result;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
 result=fn_80226958(arg0,header,64);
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
 fn_8022502C((s32*)err,0,64);{s32 errorId=lbl_805700D0+1;
 err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=result;M2C_FIELD(err,s32*,12)=errorId;lbl_805700D0=errorId+1;}
 ((s32(*)(void*,s32))fn_80225864)(err,64);return 0;
 }
 return fn_80226794(arg0);
}

s32 fn_80227620(void *arg0) {
 extern s32 lbl_805700D0;
 s32 fn_80228438(u32,u32,TRKBufferBody*,u32*,s32);
 s32 fn_80228530(u32,u32,TRKBufferBody*,u32*,s32);
 s32 fn_8022866C(u32,u32,TRKBufferBody*,u32*,s32);
 s32 fn_802287D0(u32,u32,TRKBufferBody*,u32*,s32);
 u8 header[64],bad[64],err[64];
 u32 size;
 s32 id,result; u8 code;
 if(M2C_FIELD(arg0,u16*,0x18)>M2C_FIELD(arg0,u16*,0x1C)){
 fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
 bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=20;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
 }
 header[4]=128;M2C_FIELD(header,s32*,0)=0x468;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
 fn_80226900((TRKMessageBuffer*)arg0,0);
 fn_80226C50((s32)arg0,(s32*)header,64);
 result=fn_80228438(0,36,(TRKBufferBody*)arg0,&size,1);
 if(!result)result=fn_80228530(0,33,(TRKBufferBody*)arg0,&size,1);
 if(!result)result=fn_8022866C(0,96,(TRKBufferBody*)arg0,&size,1);
 if(!result)result=fn_802287D0(0,31,(TRKBufferBody*)arg0,&size,1);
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
 fn_8022502C((s32*)err,0,64);id=lbl_805700D0+1;
 err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=code;M2C_FIELD(err,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(err,64);return 0;
 }
 return fn_80226794(arg0);
}

s32 fn_8022781C(void *arg0) {
extern s32 lbl_805700D0;
s32 fn_80228438(u32,u32,TRKBufferBody*,u32*,s32);
s32 fn_80228530(u32,u32,TRKBufferBody*,u32*,s32);
s32 fn_8022866C(u32,u32,TRKBufferBody*,u32*,s32);
s32 fn_802287D0(u32,u32,TRKBufferBody*,u32*,s32);
u8 header[64],bad[64],err[64];
u32 size;
s32 result,id;
u8 bank=M2C_FIELD(arg0,u8*,0x14);
u16 first=M2C_FIELD(arg0,u16*,0x18);
u16 last=M2C_FIELD(arg0,u16*,0x1C);
fn_80226928(arg0,0);
if(first>last) {
fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=20;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
}
fn_80226928(arg0,64);
switch(bank) {
case 0:result=fn_80228438(first,last,(TRKBufferBody*)arg0,&size,0);break;
case 1:result=fn_80228530(first,last,(TRKBufferBody*)arg0,&size,0);break;
case 2:result=fn_8022866C(first,last,(TRKBufferBody*)arg0,&size,0);break;
case 3:result=fn_802287D0(first,last,(TRKBufferBody*)arg0,&size,0);break;
default:result=0x703;break;
}
fn_80226900((TRKMessageBuffer*)arg0,0);
if(!result) {
fn_8022502C((s32*)header,0,64);
M2C_FIELD(header,s32*,0)=64;header[4]=128;header[8]=result;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
result=fn_80226958(arg0,header,64);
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
fn_8022502C((s32*)err,0,64);id=lbl_805700D0+1;
err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=result;M2C_FIELD(err,s32*,12)=id;lbl_805700D0=id+1;
((s32(*)(void*,s32))fn_80225864)(err,64);
return 0;
success:
return fn_80226794(arg0);
}

s32 fn_80227ABC(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    s32 TRKTargetStopped(void);
    s32 TRKTargetContinue(void);
    extern s32 lbl_805700D0;
    s32 id;

    if (TRKTargetStopped() == 0) {
        s32 buf[0x10];

        fn_8022502C(buf, 0, 0x40);
        id = lbl_805700D0 + 1;
        *(u8 *) &buf[1] = 0x80;
        buf[0] = 0x40;
        *(u8 *) &buf[2] = 0x16;
        buf[3] = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
        return 0;
    } else {
        s32 buf[0x10];

        fn_8022502C(buf, 0, 0x40);
        id = lbl_805700D0 + 1;
        *(u8 *) &buf[1] = 0x80;
        buf[0] = 0x40;
        *(u8 *) &buf[2] = 0;
        buf[3] = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
        return TRKTargetContinue();
    }
}

s32 fn_80227B80(void *arg0) {
    extern s32 lbl_805700D0;
    s32 fn_80226928(void *, u32);
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80225864(s32 *, M2C_UNK, M2C_UNK, s32);
    s32 TRKTargetStopped(void);
    s32 fn_80229258(void);
    s32 fn_8022915C(s32, s32);
    s32 fn_802291E4(s32, s32, s32);
    s32 buf1[0x10], buf2[0x10], buf3[0x10], buf4[0x10], buf5[0x10];
    u8 flags;
    u8 len;
    u32 temp;
    s32 id;
    s32 result;

    fn_80226928(arg0, 0);
    flags = M2C_FIELD(arg0, u8 *, 0x14);
    {
        u32 addr, length;
        addr = M2C_FIELD(arg0, u32 *, 0x1C);
        length = M2C_FIELD(arg0, u32 *, 0x20);
        switch (flags) {
        case 0:
        case 0x10:
            len = M2C_FIELD(arg0, u8 *, 0x18);
            if (len < 1) {
                fn_8022502C(buf1, 0, 0x40);
                id = lbl_805700D0 + 1;
                *(u8 *) &buf1[1] = 0x80;
                buf1[0] = 0x40;
                *(u8 *) &buf1[2] = 0x11;
                buf1[3] = id;
                lbl_805700D0 = id; lbl_805700D0 += 1;
                ((void (*)(s32 *, s32))fn_80225864)(buf1, 0x40);
                return 0;
            }
            break;
        case 1:
        case 0x11:
            temp = fn_80229258();
            if (temp < addr || temp > length) {
                fn_8022502C(buf2, 0, 0x40);
                id = lbl_805700D0 + 1;
                *(u8 *) &buf2[1] = 0x80;
                buf2[0] = 0x40;
                *(u8 *) &buf2[2] = 0x11;
                buf2[3] = id;
                lbl_805700D0 = id; lbl_805700D0 += 1;
                ((void (*)(s32 *, s32))fn_80225864)(buf2, 0x40);
                return 0;
            }
            break;
        default:
            fn_8022502C(buf3, 0, 0x40);
            id = lbl_805700D0 + 1;
            *(u8 *) &buf3[1] = 0x80;
            buf3[0] = 0x40;
            *(u8 *) &buf3[2] = 0x12;
            buf3[3] = id;
            lbl_805700D0 = id; lbl_805700D0 += 1;
            ((void (*)(s32 *, s32))fn_80225864)(buf3, 0x40);
            return 0;
        }
        if (TRKTargetStopped() == 0) {
            fn_8022502C(buf4, 0, 0x40);
            id = lbl_805700D0 + 1;
            *(u8 *) &buf4[1] = 0x80;
            buf4[0] = 0x40;
            *(u8 *) &buf4[2] = 0x16;
            buf4[3] = id;
            lbl_805700D0 = id; lbl_805700D0 += 1;
            ((void (*)(s32 *, s32))fn_80225864)(buf4, 0x40);
            return 0;
        }
        fn_8022502C(buf5, 0, 0x40);
        id = lbl_805700D0 + 1;
        *(u8 *) &buf5[1] = 0x80;
        buf5[0] = 0x40;
        *(u8 *) &buf5[2] = 0;
        buf5[3] = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((void (*)(s32 *, s32))fn_80225864)(buf5, 0x40);
        result = 0;
        switch (flags) {
        case 0:
        case 0x10:
            result = fn_8022915C(len, flags == 0x10);
            break;
        case 1:
        case 0x11:
            result = fn_802291E4(addr, length, flags == 0x11);
            break;
        }
    }
    return result;
}

s32 fn_80227E04(void) {
    s32 fn_8022947C(void);
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    s32 buf[16];
    s32 err;
    s32 id;

    switch (fn_8022947C()) {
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
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    M2C_FIELD(buf, u8 *, 4) = 0x80;
    buf[0] = 0x40;
    M2C_FIELD(buf, u8 *, 8) = err;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    return 0;
}

s32 fn_80227EBC(void *arg0) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK OSReport(const char *, ...);
    void fn_80229938(s8);
    extern s32 lbl_805700D0;
    extern char lbl_8040C3A0[];
    u8 sp8[0x40];
    s32 temp_r6;
    u8 flag;

    flag = M2C_FIELD(arg0, u8 *, 0x18);
    if (M2C_FIELD(arg0, u8 *, 0x14) == 1) {
        OSReport("\nMetroTRK Option : SerialIO - ");
        if (flag != 0) {
            OSReport("Enable\n");
        } else {
            OSReport("Disable\n");
        }
        ((void (*)(u8)) fn_80229938)(flag);
    }
    fn_8022502C((s32 *) sp8, 0, 0x40);
    temp_r6 = lbl_805700D0 + 1;
    M2C_FIELD(sp8, u8 *, 4) = 0x80;
    M2C_FIELD(sp8, s32 *, 0) = 0x40;
    M2C_FIELD(sp8, u8 *, 8) = 0;
    M2C_FIELD(sp8, s32 *, 0xC) = temp_r6;
    lbl_805700D0 = temp_r6; lbl_805700D0 += 1;
    ((s32 (*)(s32 *,s32))fn_80225864)((s32 *) sp8, 0x40);
    return 0;
}

s32 fn_802282E8(s32 *buffer, s32 addr, s32 *size, M2C_UNK unused, M2C_UNK read);

s32 fn_80228438(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read);

s32 fn_80228530(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read);

s32 fn_8022866C(u32 first,u32 last,TRKBufferBody *buffer,u32 *size,s32 read);

s32 fn_802287D0(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read);

s32 fn_8022915C(s32 arg0, s32 arg1);
s32 fn_802291E4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80229258(void);

s32 fn_8022947C(void);

void fn_80229938(s8 arg0);

s32 lbl_805700D0 = 0;
s32 lbl_805700D4 = 0;
