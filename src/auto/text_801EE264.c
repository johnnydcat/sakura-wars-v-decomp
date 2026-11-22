/* Functions from 0x801EE264 to 0x801F0194, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* lbl_803C7708[0..0x35F], kept only so the colours below stay at their original
   offsets (0x370/0x380) from lbl_803C76F8; nothing reads this. */

extern u8 lbl_803C6B18[];

typedef union { u64 v; struct { s32 hi; s32 lo; } i; } Word;

static inline s32 StringEquals(s32 a, s32 b) {
    s32 fn_8021C530(s32, s32);
    return fn_8021C530(a, b) == 0;
}

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK lbl_80408AB8[14];

extern "C" M2C_UNK fn_8001169C(s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);
#pragma cplusplus off

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

static inline s32 VariantInt2E3C(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

extern void *lbl_80408A00[14];

void *fn_801EE264(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8();
    M2C_UNK fn_803AD26C(void *);

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408A00;
    fn_803AD26C((u8 *)arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0x56454D41;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    if (arg2 == 0x63) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0x15;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_801EE31C(void *arg0, s32 arg1) {
    VChild *child;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80408A00;
        if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
            fn_8001169C(M2C_FIELD(arg0, s32 *, 0x64));
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
        }
        child = M2C_FIELD(arg0, VChild **, 0x38);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_80010E90(M2C_FIELD(arg0, s32 *, 0x3C), 0);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_80010E90(M2C_FIELD(arg0, s32 *, 0x40), 0);
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
extern unsigned char lbl_803C69B8[];
extern unsigned char lbl_803C69C8[];
extern unsigned char lbl_803C69D8[];
extern unsigned char lbl_803C69E8[];
extern unsigned char lbl_803C69F8[];
extern unsigned char lbl_803C6A08[];
extern unsigned char lbl_803C6A18[];
extern unsigned char lbl_803C6A28[];
extern unsigned char lbl_803C6A38[];
extern unsigned char lbl_803C6A48[];
extern unsigned char lbl_803C6A58[];
extern unsigned char lbl_803C6A68[];
extern unsigned char lbl_803C6A78[];
extern unsigned char lbl_803C6A88[];
extern unsigned char lbl_803C6A98[];
extern unsigned char lbl_803C6AA8[];
extern unsigned char lbl_803C6AB8[];
extern unsigned char lbl_803C6AC8[];
extern unsigned char lbl_803C6AD8[];
extern unsigned char lbl_803C6AE8[];
extern unsigned char lbl_803C6AF8[];
extern unsigned char lbl_803C6B08[];
void *lbl_80408988[22] = {
    &lbl_803C69B8, &lbl_803C69C8, &lbl_803C69D8, &lbl_803C69E8,
    &lbl_803C69F8, &lbl_803C6A08, &lbl_803C6A18, &lbl_803C6A28,
    &lbl_803C6A38, &lbl_803C6A48, &lbl_803C6A58, &lbl_803C6A68,
    &lbl_803C6A78, &lbl_803C6A88, &lbl_803C6A98, &lbl_803C6AA8,
    &lbl_803C6AB8, &lbl_803C6AC8, &lbl_803C6AD8, &lbl_803C6AE8,
    &lbl_803C6AF8, &lbl_803C6B08
};  /* 0x80408988 size 0x58 */

#pragma cplusplus off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801EE3FC(void *arg0) {
 s32 fn_801E61B4(s32); s32 fn_801E6190(s32); void *fn_800119B4(void);
 void strncpy(void*,s32,s32); void fn_8021C4B8(void*,void*);
 s32 strlen(const char*); s32 fn_8000D848(void*,s32); s32 fn_8000D860(s32);
 void fn_8000D858(s32,s32,s32); void fn_8000D850(s32);
 s32 fn_8001167C(s32,s32); s32 fn_8001787C(s32);
 s32 fn_800AEEC0(s32,void*,void*,s32,s32,s32,s32);
 M2C_UNK fn_800179FC(void*,void*,...);
 s32 fn_80010E2C(s32,s32); void fn_8037EDD0(s32,s32,s32);
 void fn_803AD27C(void*,s32); void fn_803AD31C(void*,s32);
 u32 fn_801EEF38(s32);
 u8 path[256];
 s32 size,handle,p,i;
 s32 copySize, copySize2;
 s32 end;
 u32 a,b;
 switch(M2C_FIELD(arg0,s32*,0x50)) {
 case -1: M2C_FIELD(arg0,u32*,4)|=0x40000000; break;
 case 0:
 if(fn_801E61B4(M2C_FIELD(arg0,s32*,0x34))){
 u8 *buf;
 strncpy(path,M2C_FIELD(fn_800119B4(),s32*,0xC),256);
 end=strlen((char*)M2C_FIELD(fn_800119B4(),s32*,0xC));
 buf=path;
 if((s32)M2C_FIELD(end+(s32)buf,u8*,-1)!='\\') fn_8021C4B8(buf,lbl_803C6B18);
 fn_8021C4B8(path,(void*)lbl_80408988[M2C_FIELD(arg0,s32*,0x44)]);
 handle=fn_8000D848(path,2); size=fn_8000D860(handle);
 p=fn_8001167C(size,0); M2C_FIELD(arg0,s32*,0x64)=p;
 if(!p) goto error;
 fn_8000D858(handle,p,size); fn_8000D850(handle);
 }else{
 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6B18+2,(s32)lbl_80408988[M2C_FIELD(arg0,s32*,0x44)],1,0,0);
 M2C_FIELD(arg0,s32*,0x38)=p;
 if(!p){fn_800179FC(arg0,lbl_803C6B18+0x15);M2C_FIELD(arg0,s32*,0x50)=-1;break;}
 }
 M2C_FIELD(arg0,s32*,0x50)=1;break;
 case 1:
 if(fn_801E61B4(M2C_FIELD(arg0,s32*,0x34))){
 p=M2C_FIELD(arg0,s32*,0x64);a=M2C_FIELD(p,u32*,4);b=M2C_FIELD(p,u32*,8);
 copySize=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 p=fn_80010E2C(copySize,0);M2C_FIELD(arg0,s32*,0x3C)=p;
 if(!p) goto error;
 fn_8037EDD0(p,M2C_FIELD(arg0,s32*,0x64),copySize);
 if(M2C_FIELD(arg0,s32*,0x64)){fn_8001169C(M2C_FIELD(arg0,s32*,0x64));M2C_FIELD(arg0,s32*,0x64)=0;}
 }else{
 p=M2C_FIELD(arg0,s32*,0x38);
 if(M2C_FIELD(p,u32*,4)&0x80000000) break;
 p=M2C_FIELD(p,s32*,0x48);a=M2C_FIELD(p,u32*,4);b=M2C_FIELD(p,u32*,8);
 copySize2=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 p=fn_80010E2C(copySize2,0);M2C_FIELD(arg0,s32*,0x3C)=p;
 if(!p) goto error;
 fn_8037EDD0(p,M2C_FIELD(M2C_FIELD(arg0,s32*,0x38),s32*,0x48),copySize2);
 p=M2C_FIELD(arg0,s32*,0x38);
 if(p){
#pragma cplusplus on
 ((VChild*)p)->destroy();
 M2C_FIELD(arg0,s32*,0x38)=0;
 }
 }
 if(M2C_FIELD(M2C_FIELD(arg0,s32*,0x3C),u32*,0)==0x4748534C){
 fn_803AD27C((u8*)arg0+0x48,M2C_FIELD(arg0,s32*,0x3C));fn_803AD31C((u8*)arg0+0x48,M2C_FIELD(arg0,s32*,0x3C));
 }else{M2C_FIELD(arg0,s32*,0x50)=-1;fn_800179FC(arg0,lbl_803C6B18+0x3B);}
 p=fn_80010E2C(fn_801EEF38((s32)arg0),0);M2C_FIELD(arg0,s32*,0x40)=p;
 if(!p) goto error;
 for(i=0;i<(s32)fn_801EEF38((s32)arg0);i++) M2C_FIELD(arg0,u8**,0x40)[i]=0;
 {u32 flags=M2C_FIELD(arg0,u32*,4);M2C_FIELD(arg0,s32*,0x50)=2;M2C_FIELD(arg0,u32*,4)=flags|0x20000000;}break;
 case 2: if(fn_801E6190(M2C_FIELD(arg0,s32*,0x34))) M2C_FIELD(arg0,s32*,0x50)=3;break;
 }
 return;
 error:M2C_FIELD(arg0,s32*,0x50)=-1;fn_800179FC(arg0,lbl_803C6B18+0x57);
}
#pragma pop

extern "C" s32 fn_801EE7A8(void *arg0, void **arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_803AD26C(void *);
u64 fn_803AD5E0(s32,s32);
u64 fn_803AD7F8(u64 *);
u64 fn_803ADAB8(u64 *,void *);
s32 fn_803AD4A0(u64 *);
u32 fn_801EFBF8(void *, Word *);
M2C_UNK fn_8037D0E8(void *,s32);
void *fn_803ACD98(void **, char *, s32, s32);
s32 strlen(const char *);
extern u8 lbl_803C6B18[];
Word root, year, month, item;
Word t1,t2,t3,t4,t5,t6,t7,t8,copy,t9,t10,t11,t12,t13,t14;
s32 count;
s32 y;
s32 n;
s32 prio;
s32 result;
s32 i;
s32 len;
void *p;
void *q;
fn_803AD26C(&root); fn_803AD26C(&year); fn_803AD26C(&month); fn_803AD26C(&item);
y=arg2/100;
arg2=arg2%100;
if(arg2>=90)arg2=90;
t1.v=fn_803AD5E0((s32)arg0+0x48,0); root=t1;
t2.v=fn_803AD5E0((s32)&root,0); year=t2;
n=0;
while(t4.v=fn_803ADAB8(&year.v,lbl_803C6B18+0x78), y!=t4.i.lo){
t3.v=fn_803AD7F8(&year.v); n++; year=t3;
if(n==fn_803AD4A0(&root.v)) return -1;
}
t5.v=fn_803AD5E0((s32)&year,0); month=t5;
n=0;
while(t7.v=fn_803ADAB8(&month.v,lbl_803C6B18+0x7E), arg2!=t7.i.lo){
t6.v=fn_803AD7F8(&month.v); n++; month=t6;
if(n==fn_803AD4A0(&year.v)) return -1;
}
count=fn_803AD4A0(&month.v);
prio=-1;
result=-1;
for(i=0;i<count;i++){
t8.v=fn_803AD5E0((s32)&month,i); item=t8; copy=t8;
if(fn_801EFBF8(arg0,&copy)){
y=0; n=0;
t9.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x85);
if(t9.i.lo<=arg3){t10.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x8C);if(t10.i.lo>=arg3)n=1;}
if(n){t11.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x91);if(t11.i.lo>prio)y=1;}
if(y){
t12.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x96); result=t12.i.lo;
t13.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x91); prio=t13.i.lo;
t14.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x9B); y=t14.i.lo;
p=*arg1;
if(p && (M2C_FIELD(p,s32*,8)-=1)==0) fn_8037D0E8(p,0);
if(y && *(char *)y){
len=strlen((char *)y);
if(y==0 || len<=0) q=NULL; else q=fn_803ACD98(arg1,(char *)y,len,0);
*arg1=q;
} else *arg1=NULL;
}
}
}
return result;
}

#pragma cplusplus off
u32 fn_801EEAF0(void *arg0, void **arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_801EFA84(void *, void **);
    M2C_UNK fn_8037D0E8(void *, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;
    void *ref;
    void *p;

    p = *arg1;
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 8) += 1;
    }
    ref = p;
    t1.v = fn_801EFA84(arg0, &ref);
    x = t1;
    p = ref;
    if (p != NULL) {
        if ((M2C_FIELD(p, s32 *, 8) -= 1) == 0) {
            fn_8037D0E8(p, 0);
        }
    }
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xA0);
    return t2.i.lo;
}

u32 fn_801EEB88(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xA5);
    return t2.i.lo;
}

u32 fn_801EEBE0(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xAE);
    return t2.i.lo;
}

u32 fn_801EEC38(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xB5);
    return t2.i.lo;
}

u32 fn_801EEC90(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xBD);
    return t2.i.lo;
}

u32 fn_801EECE8(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xCB);
    return t2.i.lo;
}

u32 fn_801EED40(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    s32 fn_803ADA40(u64 *);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    if (fn_803ADA40(&x.v) != 0xB) {
        return -1;
    }
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xD7);
    return t2.i.lo;
}

s32 fn_801EEDB0(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    s32 fn_803ADB7C(u64 *, void *);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;
    Word t3;
    s32 result;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    result = t1.i.lo;
    switch (arg1) {
    case 0:
        if (fn_803ADB7C(&x.v, lbl_803C6B18 + 0xE0) != 0) {
            t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xE0);
            result = t2.i.lo;
        } else {
            result = 0;
        }
        break;
    case 1:
        if (fn_803ADB7C(&x.v, lbl_803C6B18 + 0xE6) != 0) {
            t3.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xE6);
            result = t3.i.lo;
        } else {
            result = -1;
        }
        break;
    }
    return result;
}

u32 fn_801EEE80(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xF1);
    return t2.i.lo;
}

s32 fn_801EEED8(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0xFB);
    return t2.i.lo != 0;
}

u32 fn_801EEF38(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    extern u8 lbl_803C6B18[];
    Word x;
    Word t1;
    Word t2;

    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    x = t1;
    t2.v = fn_803ADAB8(&x.v, lbl_803C6B18 + 0x102);
    return t2.i.lo;
}

s32 fn_801EEF90(void *arg0, void **arg1) {
typedef union { u64 v; struct { s32 hi; u32 lo; } i; } Word;
u64 fn_801EFA84(void *, void **);
M2C_UNK fn_8037D0E8(void *, s32);
u64 fn_803ADAB8(u64 *, void *);
extern u8 lbl_803C6B18[];
extern void *lbl_8056FC10;
Word x, t1, t2;
void *ref;
void *p = *arg1;
s32 key;
key=(s32)(lbl_803C6B18+265);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) return M2C_FIELD(arg0,s32*,84);
key=(s32)(lbl_803C6B18+275);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) return M2C_FIELD(arg0,s32*,88);
key=(s32)(lbl_803C6B18+286);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) return M2C_FIELD(arg0,s32*,92);
key=(s32)(lbl_803C6B18+299);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) return M2C_FIELD(arg0,s32*,96);
if (!M2C_FIELD(arg0,void**,0x40)) return 0;
if(p) M2C_FIELD(p,s32*,8) += 1;
ref=p;
t1.v=fn_801EFA84(arg0,&ref);
x=t1;
p=ref;
if(p && (M2C_FIELD(p,s32*,8)-=1)==0) fn_8037D0E8(p,0);
t2.v=fn_803ADAB8(&x.v,lbl_803C6B18+0x96);
return M2C_FIELD(arg0,u8**,0x40)[t2.i.lo];
}

u8 fn_801EF138(void *arg0, s32 arg1) {
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 0x40);
    if (p != NULL) {
        return p[arg1];
    }
    return 0;
}

void fn_801EF154(void *arg0, void **arg1) {
typedef union { u64 v; struct { s32 hi; u32 lo; } i; } Word;
u64 fn_801EFA84(void *, void **);
M2C_UNK fn_8037D0E8(void *, s32);
u64 fn_803ADAB8(u64 *, void *);
extern u8 lbl_803C6B18[];
extern void *lbl_8056FC10;
Word x, t1, t2;
void *ref;
void *p = *arg1;
s32 key;
key=(s32)(lbl_803C6B18+265);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) { if (++M2C_FIELD(arg0,s32*,84)>100) M2C_FIELD(arg0,s32*,84)=100; return; }
key=(s32)(lbl_803C6B18+275);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) { if (++M2C_FIELD(arg0,s32*,88)>100) M2C_FIELD(arg0,s32*,88)=100; return; }
key=(s32)(lbl_803C6B18+286);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) { if (++M2C_FIELD(arg0,s32*,92)>100) M2C_FIELD(arg0,s32*,92)=100; return; }
key=(s32)(lbl_803C6B18+299);
if (StringEquals(p ? (s32)((u8*)p+12) : (s32)lbl_8056FC10, key)) { if (++M2C_FIELD(arg0,s32*,96)>100) M2C_FIELD(arg0,s32*,96)=100; return; }
if(p) M2C_FIELD(p,s32*,8) += 1;
ref=p;
t1.v=fn_801EFA84(arg0,&ref);
x=t1;
p=ref;
if(p && (M2C_FIELD(p,s32*,8)-=1)==0) fn_8037D0E8(p,0);
t2.v=fn_803ADAB8(&x.v,lbl_803C6B18+0x96);
M2C_FIELD(arg0,u8**,0x40)[t2.i.lo]++;
}

void fn_801EF350(void *arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_803AD26C(void *);
u64 fn_803AD5E0(s32,s32);
u64 fn_803ADAB8(u64 *,void *);
s32 fn_803AD4A0(u64 *);
u64 fn_801EF9A0(s32, s32);
u32 fn_801EFBF8(void *, Word *);
s32 fn_801F0184(s32, s32, s32);
M2C_UNK fn_801E7B1C(s32, s32, s32);
extern u8 lbl_803C6B18[];
Word list, group, item, best;
Word t1,t2,t3,t4,t5,t6,copy,t7,t8,t9,t10;
s32 ok, better, inRange;
s32 go;
s32 i;
s32 j;
s32 bestPrio;
s32 found;
s32 id;
fn_803AD26C(&list); fn_803AD26C(&group); fn_803AD26C(&item); fn_803AD26C(&best);
t1.v=fn_801EF9A0((s32)arg0,arg1); list=t1;
for(i=0;i<fn_803AD4A0(&list.v);i++){
t2.v=fn_803AD5E0((s32)&list,i); group=t2;
bestPrio=-1;
found=0;
for(j=0;j<fn_803AD4A0(&group.v);j++){
t3.v=fn_803AD5E0((s32)&group,j); item=t3;
ok=0; better=0; inRange=0;
t4.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x85);
if(t4.i.lo<=arg2){
t5.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x8C);
if(t5.i.lo>=arg2) inRange=1;
}
if(inRange){
t6.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x91);
if(t6.i.lo>bestPrio) better=1;
}
if(better){
copy=item;
if(fn_801EFBF8(arg0,&copy)==1) ok=1;
}
if(ok){
t7.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x91);
bestPrio=t7.i.lo;
found=1;
best=item;
}
}
go=0;
if(found){
t8.v=fn_803ADAB8(&best.v,lbl_803C6B18+0xA0);
if(t8.i.lo==2) go=1;
}
if(go){
t9.v=fn_803ADAB8(&group.v,lbl_803C6B18+0x7E);
id=fn_801F0184((s32)arg0,arg1,t9.i.lo);
t10.v=fn_803ADAB8(&best.v,lbl_803C6B18+0x139);
fn_801E7B1C(M2C_FIELD(arg0,s32*,0x34),t10.i.lo,id);
}
}
}

s32 fn_801EF58C(void *arg0, s32 arg1) {
u32 fn_801EFBF8(void *,Word *);
M2C_UNK fn_803AD26C(void *);
u64 fn_803AD5E0(s32,s32);
u64 fn_803ADAB8(u64 *,void *);
s32 fn_803AD4A0(u64 *);
u64 fn_801EF9A0(s32,s32);
s32 fn_801F0184(s32,s32,s32);
M2C_UNK fn_800A6B68(Variant *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
extern u8 lbl_803C6B18[];
Variant v;
Word list,group,item,best;
Word t1,t2,t3,t4,t5,t6,t7,copy,t8,t9;
s32 ok,better,inRange;
s32 j;
s32 bestPrio;
s32 found;
s32 i;
s32 id;
s32 flags;
s32 value;
s32 kind;
void *obj;
fn_803AD26C(&list); fn_803AD26C(&group); fn_803AD26C(&item); fn_803AD26C(&best);
flags=0;
t1.v=fn_801EF9A0((s32)arg0,4);list=t1;
for(i=0;i<fn_803AD4A0(&list.v);i++){
t2.v=fn_803AD5E0((s32)&list,i);group=t2;
bestPrio=-1;found=0;
t3.v=fn_803ADAB8(&group.v,lbl_803C6B18+0x7E);
id=fn_801F0184((s32)arg0,4,t3.i.lo);
if(id==0x1F6)goto process;
if(id!=0x1F7)continue;
process: {
for(j=0;j<fn_803AD4A0(&group.v);j++){
t4.v=fn_803AD5E0((s32)&group,j);item=t4;
ok=0;better=0;inRange=0;
t5.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x85);
if(t5.i.lo<=arg1){t6.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x8C);if(t6.i.lo>=arg1)inRange=1;}
if(inRange){t7.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x91);if(t7.i.lo>bestPrio)better=1;}
if(better){copy=item;if(fn_801EFBF8(arg0,(void *)&copy)==1)ok=1;}
if(ok){t8.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x91);bestPrio=t8.i.lo;found=1;best=item;}
}
if(found){t9.v=fn_803ADAB8(&best.v,lbl_803C6B18+0x139);
kind=t9.i.lo;
if(id==0x1F6 && kind==10)flags|=1;
if(id==0x1F7 && kind==11)flags|=2;
}
}
}
if(M2C_FIELD(arg0,s32*,0x44)==20){
fn_800A6B68(&v,4,0);
if(v.type==0)value=v.value.i;else if(v.type==1)value=(s32)v.value.f;else value=0;
value=-(value==0);
flags=(flags|3)&value;
if(&v.obj!=NULL){obj=v.obj;if(obj && (M2C_FIELD(obj,s32*,8)-=1)==0)fn_8037D0E8(obj,0);}
}
return flags;
}

void fn_801EF864(void *arg0,u8 *arg1) {
s32 size=fn_801EEF38((s32)arg0);
s32 i;
for(i=0;i<size;i++) M2C_FIELD(arg0,u8**,0x40)[i]=arg1[i];
}
u64 fn_801EF9A0(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    M2C_UNK fn_803AD26C(void *);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803ADAB8(u64 *, void *);
    s32 fn_803AD4A0(u64 *);
    extern u8 lbl_803C6B18[];
    Word list;
    Word item;
    Word result;
    Word t1;
    Word t2;
    Word t3;
    s32 i;

    fn_803AD26C(&list);
    fn_803AD26C(&item);
    fn_803AD26C(&result);
    t1.v = fn_803AD5E0(arg0 + 0x48, 0);
    list = t1;
    for (i = 0; i < fn_803AD4A0(&list.v); i++) {
        t2.v = fn_803AD5E0((s32) &list, i);
        item = t2;
        t3.v = fn_803ADAB8(&item.v, lbl_803C6B18 + 0x78);
        if (arg1 + 1 == t3.i.lo) {
            return item.v;
        }
    }
    return result.v;
}

u64 fn_801EFA84(void *arg0, void **arg1) {
typedef union { u64 v; struct { s32 hi; s32 lo; } i; } Word;
M2C_UNK fn_803AD26C(void *);
u64 fn_803AD5E0(s32,s32);
u64 fn_803ADAB8(u64 *,void *);
s32 fn_803AD4A0(u64 *);
s32 fn_8021C530(s32,s32);
extern u8 lbl_803C6B18[];
extern void *lbl_8056FC10;
Word list, group, entries, item, result;
Word t1,t2,t3,t4,t5;
s32 i,j,k;
s32 str;
fn_803AD26C(&list); fn_803AD26C(&group); fn_803AD26C(&entries); fn_803AD26C(&item); fn_803AD26C(&result);
t1.v=fn_803AD5E0((s32)arg0+0x48,0); list=t1;
for(i=0;i<fn_803AD4A0(&list.v);i++){
t2.v=fn_803AD5E0((s32)&list,i);group=t2;
for(j=0;j<fn_803AD4A0(&group.v);j++){
t3.v=fn_803AD5E0((s32)&group,j);entries=t3;
for(k=0;k<fn_803AD4A0(&entries.v);k++){
t4.v=fn_803AD5E0((s32)&entries,k);item=t4;
t5.v=fn_803ADAB8(&item.v,lbl_803C6B18+0x9B);
str=*arg1 ? (s32)*arg1+0xC : (s32)lbl_8056FC10;
if(StringEquals(t5.i.lo,str)) return item.v;
}}}
return result.v;
}

u32 fn_801EFBF8(void *arg0, Word *arg1) {
u64 fn_803AD5E0(s32,s32);
u64 fn_803AD394(Word *);
u64 fn_803ADAB8(u64 *,void *);
M2C_UNK fn_800A6B68(Variant *,s32,s32);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,s32);
extern u8 lbl_803C6B18[];
Variant v,v0,v1,v2;
Word w1,t1,w2,t2,w3,t3,w4,t4,entry;
s32 major,i,val,cond,operand,mode;
u32 result;
void *obj;
v.obj=0;
v.value.i=0;
v.type=0;
result=1;
i=0;
while(entry.v=fn_803ADAB8((u64 *)arg1,lbl_803C6B18+0x13E),i<entry.i.lo){
t1.v=fn_803AD5E0((s32)arg1,i*4);
w1.v=fn_803AD394(&t1);
val=w1.i.lo;
t2.v=fn_803AD5E0((s32)arg1,i*4+1);
w2.v=fn_803AD394(&t2);
cond=w2.i.lo;
t3.v=fn_803AD5E0((s32)arg1,i*4+2);
w3.v=fn_803AD394(&t3);
operand=w3.i.lo;
t4.v=fn_803AD5E0((s32)arg1,i*4+3);
w4.v=fn_803AD394(&t4);
mode=w4.i.lo;
major=val/1000;
val=val%1000;
switch(major){
case 0:
fn_800A6B68(&v0,0,val);
fn_8009AE54((s32)&v,&v0);
if(&v0.obj!=NULL){obj=v0.obj;if(obj && (M2C_FIELD(obj,s32*,8)-=1)==0)fn_8037D0E8(obj,0);}
break;
case 1:
fn_800A6B68(&v1,1,val);
fn_8009AE54((s32)&v,&v1);
if(&v1.obj!=NULL){obj=v1.obj;if(obj && (M2C_FIELD(obj,s32*,8)-=1)==0)fn_8037D0E8(obj,0);}
break;
case 2:
fn_800A6B68(&v2,4,val);
fn_8009AE54((s32)&v,&v2);
if(&v2.obj!=NULL){obj=v2.obj;if(obj && (M2C_FIELD(obj,s32*,8)-=1)==0)fn_8037D0E8(obj,0);}
break;
}
switch(major){
case 0:
case 1:
case 2:
switch(cond){
case 0: if(operand==VariantInt2E3C(&v)) result=1; else result=0; break;
case 1: if(VariantInt2E3C(&v)>operand) result=1; else result=0; break;
case 2: if(VariantInt2E3C(&v)<operand) result=1; else result=0; break;
case 3: if(operand!=VariantInt2E3C(&v)) result=1; else result=0; break;
case 4: if((operand|VariantInt2E3C(&v))!=0) result=1; else result=0; break;
case 5: if((operand&VariantInt2E3C(&v))!=0) result=1; else result=0; break;
case 6: if((operand|VariantInt2E3C(&v))!=0) result=0; else result=1; break;
case 7: if((operand&VariantInt2E3C(&v))!=0) result=0; else result=1; break;
}
break;
case 3:
if((operand==0 && M2C_FIELD(arg0,u8**,0x40)[val]==0) || (operand==1 && M2C_FIELD(arg0,u8**,0x40)[val]!=0)) result=1; else result=0;
break;
}
switch(mode){
case 0: goto done;
case 1: if(result==0) goto done; break;
case 2: if(result==1) goto done; break;
}
i++;
}
done:
if(&v.obj!=NULL){obj=v.obj;if(obj && (M2C_FIELD(obj,s32*,8)-=1)==0)fn_8037D0E8(obj,0);}
return result;
}

s32 fn_801F0184(s32 arg0, s32 arg1, s32 arg2) {
    return arg2 + ((arg1 + 1) * 0x64);
}

extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80408A00[14] = {
    0, 0, &fn_801EE31C, &fn_803ABC60,
    &fn_803ABC64, &fn_801EE3FC, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80408A00 size 0x38 */

__declspec(section ".rodata") unsigned char lbl_803C69B8[16] = "AM_EVENT_00.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69C8[16] = "AM_EVENT_01.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69D8[16] = "AM_EVENT_02.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69E8[16] = "AM_EVENT_03.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69F8[16] = "AM_EVENT_04.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A08[16] = "AM_EVENT_05.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A18[16] = "AM_EVENT_06.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A28[16] = "AM_EVENT_07.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A38[16] = "AM_EVENT_08.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A48[16] = "AM_EVENT_09.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A58[16] = "AM_EVENT_10.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A68[16] = "AM_EVENT_11.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A78[16] = "AM_EVENT_12.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A88[16] = "AM_EVENT_13.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A98[16] = "AM_EVENT_14.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AA8[16] = "AM_EVENT_15.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AB8[16] = "AM_EVENT_16.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AC8[16] = "AM_EVENT_17.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AD8[16] = "AM_EVENT_18.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AE8[16] = "AM_EVENT_19.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AF8[16] = "AM_EVENT_20.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6B08[16] = "AM_EVENT_99.BIN";
__declspec(section ".rodata") u8 lbl_803C6B18[328] = 
    "\\\0"
    "def+ADV/MOVE/EVENT\0"
    "[AMV] AMEvent Error (_PHASE_LOAD_TAG)\0"
    "[AMV] EVENT  ...CHUNK ERROR\0"
    "[AMV] EVENT  GnkHeapAlloc Failed\0"
    "nArea\0"
    "nPlace\0"
    "nStart\0"
    "nEnd\0"
    "nPri\0"
    "nEve\0"
    "sMod\0"
    "nTag\0"
    "nMapType\0"
    "nBegin\0"
    "nFinish\0"
    "sTimeUpModule\0"
    "nStartPlace\0"
    "nVersion\0"
    "nHost\0"
    "nCompanion\0"
    "nAreaFlag\0"
    "bWatch\0"
    "nEvent\0"
    "RadioShow\0"
    "CameraTron\0"
    "CameraFinish\0"
    "CameraTheater\0"
    "nPup\0"
    "nCon\0\0\0\0\0";
