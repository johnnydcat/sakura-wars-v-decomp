/* Functions from 0x802A8310 to 0x802A8C94, split off text_802A7B18.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_StreamHeaderValid_802A8310: first parameter of StreamHeaderValid */
#define S_StreamHeaderValid_802A8310_MEMBERS \
    u32 f0; \
    u8 p4[0x2]; \
    u16 f6;
typedef struct S_StreamHeaderValid_802A8310 { S_StreamHeaderValid_802A8310_MEMBERS } S_StreamHeaderValid_802A8310;
/* S802A8310: first parameter of fn_802A8310 */
#define S802A8310_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S802A8310 { S802A8310_MEMBERS } S802A8310;
/* S802A8320: first parameter of fn_802A8320 */
#define S802A8320_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S802A8320 { S802A8320_MEMBERS } S802A8320;
/* S802A8430: first parameter of fn_802A8430 */
#define S802A8430_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
typedef struct S802A8430 { S802A8430_MEMBERS } S802A8430;
/* S802A86F0: first parameter of fn_802A86F0 */
#define S802A86F0_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8;
typedef struct S802A86F0 { S802A86F0_MEMBERS } S802A86F0;
/* S802A88C0: first parameter of fn_802A88C0 */
#define S802A88C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8;
typedef struct S802A88C0 { S802A88C0_MEMBERS } S802A88C0;
/* S802A8990: first parameter of fn_802A8990 */
#define S802A8990_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    char *f8;
typedef struct S802A8990 { S802A8990_MEMBERS } S802A8990;
/* S802A8AE0: first parameter of fn_802A8AE0 */
#define S802A8AE0_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S802A8AE0 { S802A8AE0_MEMBERS } S802A8AE0;
#pragma cplusplus on
extern "C" const f32 lbl_80575170;

#pragma cplusplus reset

#pragma cplusplus on
struct StreamReader {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual u32 read(void*,u32);
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual void slot8();
virtual void slot9();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void seek(s32,s32);
};

#pragma cplusplus reset

static inline s32 StreamHeaderValid(void *p) {
    if (((S_StreamHeaderValid_802A8310 *)p)->f0 != 0x5253544D) return 0;
    if (((S_StreamHeaderValid_802A8310 *)p)->f6 < 0x100) return 0;
    return ((S_StreamHeaderValid_802A8310 *)p)->f6 <= 0x100;
}

u8 *fn_802AFB70(u8, s32, void *);
typedef struct { u32 w[8]; } Blk32;

#pragma cplusplus on

extern "C" {
void *fn_802939F0(void);
void fn_80294060(void *, void *, void *);
void fn_802940D0(void *, void *);
void FrameProcess__Q44nw4r3snd6detail11SoundThreadFv(void *);
void OSReceiveMessage(void *, u32 *, s32);
void AxCallbackFunc__Q44nw4r3snd6detail11SoundThreadFv();
}
#pragma cplusplus reset
#pragma cplusplus on

struct SoundTypeNode { SoundTypeNode *parent; u32 unk4; };

extern "C" SoundTypeNode typeInfo__Q34nw4r2ut13DvdFileStream;

struct VStream {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual u32 read(void *, s32);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void seek(s32, s32);
};

#pragma cplusplus reset

void AxCallbackFunc__Q44nw4r3snd6detail11SoundThreadFv(void);

void FrameProcess__Q44nw4r3snd6detail11SoundThreadFv(void *arg0);

void fn_802A8310(S802A8310 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

s32 fn_802A8320(const void *arg0, void *arg1) {
u8 *fn_802AFB70(u8, s32, void *);
u8 *q = (u8*)((S802A8320 *)arg0)->f4 + 8;
u8 *r = fn_802AFB70(q[0], M2C_FIELD(q,s32*,4), q);
s32 type;
switch (r[0]) {
case 2: type=3; break;
case 1: type=1; break;
case 0: type=2; break;
default: type=3; break;
}
M2C_FIELD(arg1,s32*,0)=type;
M2C_FIELD(arg1,u8*,4)=r[1]!=0;
M2C_FIELD(arg1,s32*,8)=r[2];
M2C_FIELD(arg1,s32*,12)=(r[3]<<16)+M2C_FIELD(r,u16*,4);
M2C_FIELD(arg1,u16*,16)=M2C_FIELD(r,u16*,6);
M2C_FIELD(arg1,s32*,20)=M2C_FIELD(r,s32*,8);
M2C_FIELD(arg1,s32*,24)=M2C_FIELD(r,s32*,12);
M2C_FIELD(arg1,s32*,28)=M2C_FIELD(r,s32*,16);
M2C_FIELD(arg1,s32*,32)=M2C_FIELD(r,s32*,20);
M2C_FIELD(arg1,s32*,36)=M2C_FIELD(r,s32*,24);
M2C_FIELD(arg1,s32*,40)=M2C_FIELD(r,s32*,28);
M2C_FIELD(arg1,s32*,44)=M2C_FIELD(r,s32*,32);
M2C_FIELD(arg1,s32*,48)=M2C_FIELD(r,s32*,36);
M2C_FIELD(arg1,s32*,52)=M2C_FIELD(r,s32*,40);
M2C_FIELD(arg1,s32*,56)=M2C_FIELD(r,s32*,44);
M2C_FIELD(arg1,s32*,60)=M2C_FIELD(r,s32*,48);
return 1;
}

s32 fn_802A8430(const void *arg0,void *arg1,s32 arg2){
u8 *fn_802AFB70(u8,s32,void*);
u8 *base=((S802A8430 *)arg0)->f4;
u8 *p=fn_802AFB70(base[0x10],M2C_FIELD(base,s32*,0x14),base+8);
s32 count,i;
if(arg2>=p[0])return 0;
switch(p[1]){
case 0:
p+=arg2*8;
p=fn_802AFB70(p[4],M2C_FIELD(p,s32*,8),((S802A8430 *)arg0)->f4+8);
if(!p)return 0;
M2C_FIELD(arg1,u8*,0)=127;M2C_FIELD(arg1,u8*,1)=64;
count=p[0];
M2C_FIELD(arg1,s32*,4)=count;
count=count>32?32:count;
for(i=0;i<count;i++){u8 *dst=(u8*)arg1+i;u8 *src=p+i;dst[8]=src[1];}
break;
case 1:
p+=arg2*8;
p=fn_802AFB70(p[4],M2C_FIELD(p,s32*,8),((S802A8430 *)arg0)->f4+8);
if(!p)return 0;
M2C_FIELD(arg1,u8*,0)=p[0];M2C_FIELD(arg1,u8*,1)=p[1];
count=p[8];
M2C_FIELD(arg1,s32*,4)=count;
count=count>32?32:count;
for(i=0;i<count;i++){u8 *dst=(u8*)arg1+i;u8 *src=p+i;dst[8]=src[9];}
break;
}
return 1;
#pragma cplusplus on
}
extern "C" s32 fn_802A86F0(S802A86F0 *arg0, void *arg1, u32 arg2) {
u8 buffer[0x60];
void *header;
void *stream;
u32 size;
u32 actual;
void *data;
stream=arg0->f0;
((StreamReader*)stream)->seek(0,0);
header=(void*)(((u32)buffer+31)&~31);
stream=arg0->f0;
if(((StreamReader*)stream)->read(header,0x40)!=0x40) return 0;
if(!StreamHeaderValid(header)) return 0;
if(M2C_FIELD(header,u32*,0x18)>arg2) return 0;
size=M2C_FIELD(header,u32*,0x10)+M2C_FIELD(header,u32*,0x14);
stream=arg0->f0;
((StreamReader*)stream)->seek(0,0);
stream=arg0->f0;
actual=((StreamReader*)stream)->read(arg1,size);
if(actual!=size) return 0;
if(StreamHeaderValid(arg1)){
arg0->f4=arg1;
data=(void*)(M2C_FIELD(arg1,u32*,0x10)+(u32)arg1);
arg0->f8=data;
data=(u8*)data+8;
fn_802AFB70(*(u8*)data,M2C_FIELD(data,s32*,4),data);
}
return 1;
}
#pragma cplusplus reset
s32 fn_802A88C0(S802A88C0 *arg0) {
    u8 *fn_802AFB70(u8, s32, void *);
    void *temp_r4;

    if (arg0->f4 == 0) {
        return 0;
    }
    temp_r4 = arg0->f8;
    return *fn_802AFB70(M2C_FIELD(temp_r4, u8 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C), (char *) temp_r4 + 8);
}

s32 fn_802A8910(void *arg0, void *arg1) {
    M2C_UNK fn_802A8320();
    s32 *p;

    p = (s32 *)arg0;
    if (p[1] == 0) {
        return 0;
    }
    fn_802A8320(p + 1);
    return 1;
}

s32 fn_802A8950(void *arg0,void *arg1,s32 arg2) {
    M2C_UNK fn_802A8430();
    s32 *p;

    p = (s32 *)arg0;
    if (p[1] == 0) {
        return 0;
    }
    fn_802A8430(p + 1,arg1,arg2);
    return 1;
}

s32 fn_802A8990(const void *arg0, void *arg1, u16 *arg2, s32 arg3) {
    u8 *p;
    u8 *q;
    char *b;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    b = M2C_FIELD(arg0, char **, 8) + 8;
    if (*fn_802AFB70(*(u8 *)b, M2C_FIELD(b, s32 *, 4), b) == 2) {
        p = fn_802AFB70(M2C_FIELD(arg0, u8 **, 8)[0x18], M2C_FIELD(M2C_FIELD(arg0, char **, 8), s32 *, 0x1C), M2C_FIELD(arg0, char **, 8) + 8);
        if (arg3 < *p) {
            p += arg3 * 8;
            q = fn_802AFB70(p[4], M2C_FIELD(p, s32 *, 8), M2C_FIELD(arg0, char **, 8) + 8);
            q = fn_802AFB70(q[0], M2C_FIELD(q, s32 *, 4), M2C_FIELD(arg0, char **, 8) + 8);
            *(Blk32 *)arg1 = *(Blk32 *)q;
            M2C_FIELD(arg1, u16 *, 0x20) = M2C_FIELD(q, u16 *, 0x20);
            M2C_FIELD(arg1, u16 *, 0x22) = M2C_FIELD(q, u16 *, 0x22);
            M2C_FIELD(arg1, u16 *, 0x24) = M2C_FIELD(q, u16 *, 0x24);
            M2C_FIELD(arg1, u16 *, 0x26) = M2C_FIELD(q, u16 *, 0x26);
            arg2[0] = M2C_FIELD(q, u16 *, 0x28);
            arg2[1] = M2C_FIELD(q, u16 *, 0x2A);
            arg2[2] = M2C_FIELD(q, u16 *, 0x2C);
        }
    }
    return 1;
}
#pragma cplusplus on
extern "C" s32 fn_802A8AE0(S802A8AE0 *arg0, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4) {
    u16 buf[16] __attribute__((aligned(32)));
    void *p;
    BOOL ok;
    s32 base;
    s32 i;

    p = arg0->f4;
    ok = p != NULL;
    if (!ok) {
        return 0;
    }
    base = ok ? M2C_FIELD(p, s32 *, 0x18) : 0;
    M2C_FIELD(arg0, VStream **, 0)->seek(base + arg3 * arg4 * 4 + 8, 0);
    if (M2C_FIELD(arg0, VStream **, 0)->read(buf, 0x20) != 0x20) {
        return 0;
    }
    for (i = 0; i < arg4; i++) {
        arg1[i] = buf[i * 2];
        arg2[i] = buf[i * 2 + 1];
    }
    return 1;
}

                          /* extern */
                         /* extern */
                       /* extern */
                       /* extern */
                            /* extern */
                            /* extern */
                            /* extern */
                            /* extern */
                            /* extern */
                        /* extern */
                                     /* extern */
                            /* extern */
                            /* extern */
                       /* extern */
                       /* extern */
                    /* extern */

