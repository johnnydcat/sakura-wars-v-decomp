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
/* S802A8320: first parameter of fn_802A8320, fn_802A86F0 (merged: same object) */
#define S802A8320_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8;
typedef struct S802A8320 { S802A8320_MEMBERS } S802A8320;
/* S802A8430: first parameter of fn_802A8430 */
#define S802A8430_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
typedef struct S802A8430 { S802A8430_MEMBERS } S802A8430;
/* S802A88C0: first parameter of fn_802A88C0 */
#define S802A88C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S802A88C0_f8 *f8;
typedef struct S802A88C0 { S802A88C0_MEMBERS } S802A88C0;
/* S802A8990: first parameter of fn_802A8990 */
#define S802A8990_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    char *f8;
typedef struct S802A8990 { S802A8990_MEMBERS } S802A8990;
/* S802A8AE0: first parameter of fn_802A8AE0 */
#define S802A8AE0_MEMBERS \
    void *f0; \
    struct S802A8AE0_f4 *f4;
typedef struct S802A8AE0 { S802A8AE0_MEMBERS } S802A8AE0;
/* pointee structs (pointer analysis, s58) */
typedef struct S802A88C0_f8 S802A88C0_f8;
typedef struct S802A8AE0_f4 S802A8AE0_f4;
typedef struct S802A8320_f4 S802A8320_f4;
typedef struct S802A8320_f8 S802A8320_f8;
typedef struct T_fn_802A8320_q T_fn_802A8320_q;
typedef struct T_fn_802A8320_arg1 T_fn_802A8320_arg1;
typedef struct T_fn_802A8320_r T_fn_802A8320_r;
typedef struct T_fn_802A8430_base T_fn_802A8430_base;
typedef struct T_fn_802A8430_p T_fn_802A8430_p;
typedef struct T_fn_802A8990_b T_fn_802A8990_b;
typedef struct T_fn_802A8990_arg0 T_fn_802A8990_arg0;
typedef struct T_fn_802A8990_arg0_f8 T_fn_802A8990_arg0_f8;
typedef struct T_fn_802A8990_p T_fn_802A8990_p;
typedef struct T_fn_802A8990_q T_fn_802A8990_q;
typedef struct T_fn_802A8990_arg1 T_fn_802A8990_arg1;
typedef struct T_fn_802A8950_arg1 T_fn_802A8950_arg1;
#define S802A88C0_f8_MEMBERS \
    u8 p0[0x18]; \
    u8 f18; \
    u8 p19[0x3]; \
    s32 f1C;
struct S802A88C0_f8 { S802A88C0_f8_MEMBERS };
#define S802A8AE0_f4_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct S802A8AE0_f4 { S802A8AE0_f4_MEMBERS };
#define S802A8320_f4_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u32 f14; \
    u32 f18;
struct S802A8320_f4 { S802A8320_f4_MEMBERS };
#define S802A8320_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S802A8320_f8 { S802A8320_f8_MEMBERS };
#define T_fn_802A8320_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_802A8320_q { T_fn_802A8320_q_MEMBERS };
#define T_fn_802A8320_arg1_MEMBERS \
    s32 f0; \
    u8 f4; \
    u8 p5[0x3]; \
    s32 f8; \
    s32 fC; \
    u16 f10; \
    u8 p12[0x2]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
struct T_fn_802A8320_arg1 { T_fn_802A8320_arg1_MEMBERS };
#define T_fn_802A8320_r_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30;
struct T_fn_802A8320_r { T_fn_802A8320_r_MEMBERS };
#define T_fn_802A8430_base_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_802A8430_base { T_fn_802A8430_base_MEMBERS };
#define T_fn_802A8430_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_802A8430_p { T_fn_802A8430_p_MEMBERS };
#define T_fn_802A8990_b_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_802A8990_b { T_fn_802A8990_b_MEMBERS };
#define T_fn_802A8990_arg0_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_802A8990_arg0_f8 *f8;
struct T_fn_802A8990_arg0 { T_fn_802A8990_arg0_MEMBERS };
#define T_fn_802A8990_arg0_f8_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_802A8990_arg0_f8 { T_fn_802A8990_arg0_f8_MEMBERS };
#define T_fn_802A8990_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_802A8990_p { T_fn_802A8990_p_MEMBERS };
#define T_fn_802A8990_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x18]; \
    u16 f20; \
    u16 f22; \
    u16 f24; \
    u16 f26; \
    u16 f28; \
    u16 f2A; \
    u16 f2C;
struct T_fn_802A8990_q { T_fn_802A8990_q_MEMBERS };
#define T_fn_802A8990_arg1_MEMBERS \
    u8 p0[0x20]; \
    u16 f20; \
    u16 f22; \
    u16 f24; \
    u16 f26;
struct T_fn_802A8990_arg1 { T_fn_802A8990_arg1_MEMBERS };
#define T_fn_802A8950_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    s32 f4;
struct T_fn_802A8950_arg1 { T_fn_802A8950_arg1_MEMBERS };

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
u8 *r = fn_802AFB70(q[0], ((T_fn_802A8320_q *)q)->f4, q);
s32 type;
switch (r[0]) {
case 2: type=3; break;
case 1: type=1; break;
case 0: type=2; break;
default: type=3; break;
}
((T_fn_802A8320_arg1 *)arg1)->f0=type;
((T_fn_802A8320_arg1 *)arg1)->f4=r[1]!=0;
((T_fn_802A8320_arg1 *)arg1)->f8=r[2];
((T_fn_802A8320_arg1 *)arg1)->fC=(r[3]<<16)+((T_fn_802A8320_r *)r)->f4;
((T_fn_802A8320_arg1 *)arg1)->f10=((T_fn_802A8320_r *)r)->f6;
((T_fn_802A8320_arg1 *)arg1)->f14=((T_fn_802A8320_r *)r)->f8;
((T_fn_802A8320_arg1 *)arg1)->f18=((T_fn_802A8320_r *)r)->fC;
((T_fn_802A8320_arg1 *)arg1)->f1C=((T_fn_802A8320_r *)r)->f10;
((T_fn_802A8320_arg1 *)arg1)->f20=((T_fn_802A8320_r *)r)->f14;
((T_fn_802A8320_arg1 *)arg1)->f24=((T_fn_802A8320_r *)r)->f18;
((T_fn_802A8320_arg1 *)arg1)->f28=((T_fn_802A8320_r *)r)->f1C;
((T_fn_802A8320_arg1 *)arg1)->f2C=((T_fn_802A8320_r *)r)->f20;
((T_fn_802A8320_arg1 *)arg1)->f30=((T_fn_802A8320_r *)r)->f24;
((T_fn_802A8320_arg1 *)arg1)->f34=((T_fn_802A8320_r *)r)->f28;
((T_fn_802A8320_arg1 *)arg1)->f38=((T_fn_802A8320_r *)r)->f2C;
((T_fn_802A8320_arg1 *)arg1)->f3C=((T_fn_802A8320_r *)r)->f30;
return 1;
}

s32 fn_802A8430(const void *arg0,void *arg1,s32 arg2){
u8 *fn_802AFB70(u8,s32,void*);
u8 *base=((S802A8430 *)arg0)->f4;
u8 *p=fn_802AFB70(base[0x10],((T_fn_802A8430_base *)base)->f14,base+8);
s32 count,i;
if(arg2>=p[0])return 0;
switch(p[1]){
case 0:
p+=arg2*8;
p=fn_802AFB70(p[4],((T_fn_802A8430_p *)p)->f8,((S802A8430 *)arg0)->f4+8);
if(!p)return 0;
((T_fn_802A8950_arg1 *)arg1)->f0=127;((T_fn_802A8950_arg1 *)arg1)->f1=64;
count=p[0];
((T_fn_802A8950_arg1 *)arg1)->f4=count;
count=count>32?32:count;
for(i=0;i<count;i++){u8 *dst=(u8*)arg1+i;u8 *src=p+i;dst[8]=src[1];}
break;
case 1:
p+=arg2*8;
p=fn_802AFB70(p[4],((T_fn_802A8430_p *)p)->f8,((S802A8430 *)arg0)->f4+8);
if(!p)return 0;
((T_fn_802A8950_arg1 *)arg1)->f0=p[0];((T_fn_802A8950_arg1 *)arg1)->f1=p[1];
count=p[8];
((T_fn_802A8950_arg1 *)arg1)->f4=count;
count=count>32?32:count;
for(i=0;i<count;i++){u8 *dst=(u8*)arg1+i;u8 *src=p+i;dst[8]=src[9];}
break;
}
return 1;
#pragma cplusplus on
}
extern "C" s32 fn_802A86F0(S802A8320 *arg0, void *arg1, u32 arg2) {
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
if(((S802A8320_f4 *)header)->f18>arg2) return 0;
size=((S802A8320_f4 *)header)->f10+((S802A8320_f4 *)header)->f14;
stream=arg0->f0;
((StreamReader*)stream)->seek(0,0);
stream=arg0->f0;
actual=((StreamReader*)stream)->read(arg1,size);
if(actual!=size) return 0;
if(StreamHeaderValid(arg1)){
arg0->f4=arg1;
data=(void*)(((S802A8320_f4 *)arg1)->f10+(u32)arg1);
arg0->f8=data;
data=(u8*)data+8;
fn_802AFB70(*(u8*)data,((S802A8320_f8 *)data)->f4,data);
}
return 1;
}
#pragma cplusplus reset
s32 fn_802A88C0(S802A88C0 *arg0) {
    u8 *fn_802AFB70(u8, s32, void *);
    S802A88C0_f8 *temp_r4;

    if (arg0->f4 == 0) {
        return 0;
    }
    temp_r4 = arg0->f8;
    return *fn_802AFB70(temp_r4->f18, temp_r4->f1C, (char *) temp_r4 + 8);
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

    if (((S802A8990 *)arg0)->f4 == 0) {
        return 0;
    }
    b = ((S802A8990 *)arg0)->f8 + 8;
    if (*fn_802AFB70(*(u8 *)b, ((T_fn_802A8990_b *)b)->f4, b) == 2) {
        p = fn_802AFB70(((u8 *)((T_fn_802A8990_arg0 *)arg0)->f8)[0x18], ((T_fn_802A8990_arg0_f8 *)((char *)((T_fn_802A8990_arg0 *)arg0)->f8))->f1C, ((char *)((T_fn_802A8990_arg0 *)arg0)->f8) + 8);
        if (arg3 < *p) {
            p += arg3 * 8;
            q = fn_802AFB70(p[4], ((T_fn_802A8990_p *)p)->f8, ((S802A8990 *)arg0)->f8 + 8);
            q = fn_802AFB70(q[0], ((T_fn_802A8990_q *)q)->f4, ((S802A8990 *)arg0)->f8 + 8);
            *(Blk32 *)arg1 = *(Blk32 *)q;
            ((T_fn_802A8990_arg1 *)arg1)->f20 = ((T_fn_802A8990_q *)q)->f20;
            ((T_fn_802A8990_arg1 *)arg1)->f22 = ((T_fn_802A8990_q *)q)->f22;
            ((T_fn_802A8990_arg1 *)arg1)->f24 = ((T_fn_802A8990_q *)q)->f24;
            ((T_fn_802A8990_arg1 *)arg1)->f26 = ((T_fn_802A8990_q *)q)->f26;
            arg2[0] = ((T_fn_802A8990_q *)q)->f28;
            arg2[1] = ((T_fn_802A8990_q *)q)->f2A;
            arg2[2] = ((T_fn_802A8990_q *)q)->f2C;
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
    base = ok ? ((S802A8AE0_f4 *)p)->f18 : 0;
    ((VStream *)arg0->f0)->seek(base + arg3 * arg4 * 4 + 8, 0);
    if (((VStream *)arg0->f0)->read(buf, 0x20) != 0x20) {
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

