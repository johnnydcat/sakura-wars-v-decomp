/* Functions from 0x801EE264 to 0x801FABD8, found by decomp-toolkit. */
#include "common.h"
typedef void *Arg801F7588;
extern const f32 lbl_80574488;

static inline void SetEffectPosition(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 12) = w;
}

static inline void SetEffectPositionW(void *p, f32 x, f32 z, f32 w, f32 y) {
    f32 *v = (f32 *)p;
    v[1] = y;
    v[0] = x;
    v[2] = z;
    v[3] = w;
}

typedef struct RouteNode7ADC { f32 x,z,radius; s32 unkC; s32 links[6]; } RouteNode7ADC;


typedef struct { s32 x, y, z, w; } MoveVector3848;
extern s32 lbl_80408988[];
extern u8 lbl_803C6B18[];
extern f32 lbl_805743D8, lbl_805743FC, lbl_80574418, lbl_8057441C, lbl_80574420, lbl_80574424, lbl_80574428, lbl_8057442C, lbl_80574430, lbl_80574434, lbl_80574438, lbl_8057443C, lbl_80574440, lbl_80574444, lbl_80574448, lbl_8057444C, lbl_80574450;
const f64 lbl_80574458 = 4503599627370496.0;
extern f32 lbl_805743DC, lbl_805743F0, lbl_80574460, lbl_80574464, lbl_80574468, lbl_8057446C, lbl_80574470, lbl_80574474;
static inline u32 SwapLoadE3FC(u32 x) { return ((x>>8)&0xFF00)|(x>>24)|(((x<<8)&0xFF0000)|(x<<24)); }
typedef union { u64 v; struct { s32 hi; s32 lo; } i; } Word;
typedef union { f64 d; u32 words[2]; } FloatBits3848;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 UnsignedFloat3848(u32 value) {
    FloatBits3848 bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = value;
    return (f32)(bits.d - lbl_80574458);
}
#pragma pop
static inline s32 F0420TableEntry(const s32 *table, s32 index) { return table[index]; }
typedef struct F0420Tables { s32 a[7], b[7], c[7], tail; } F0420Tables;
typedef struct AnimData7708 { f32 f[12]; } AnimData7708;
typedef struct AnimEntry7708 { f32 scale; f32 a[4]; f32 b[4]; f32 pos[3]; } AnimEntry7708;
typedef struct AnimVec4_7708 { f32 x, y, z, w; } AnimVec4_7708;
typedef struct AnimVec3_7708 { f32 x, y, z; } AnimVec3_7708;
typedef struct AnimRow7708 { f32 scale; AnimVec4_7708 a; AnimVec4_7708 b; AnimVec3_7708 pos; } AnimRow7708;
extern u8 lbl_803C6C70[];
extern u8 lbl_803C6C84[];
extern u8 lbl_803C6C98[];
extern u8 lbl_803C6CAC[];
extern u8 lbl_803C6CC0[];
extern u8 lbl_803C6CD4[];
extern u8 lbl_803C6CE8[];
extern u8 lbl_803C6CFC[];
extern u8 lbl_803C6D10[];
extern u8 lbl_803C6D24[];
extern u8 lbl_803C6D38[];
extern u8 lbl_803C6D4C[];
extern u8 lbl_803C6D60[];
extern u8 lbl_803C6D74[];
extern u8 lbl_803C6D88[];
extern u8 lbl_803C6D9C[];
extern u8 lbl_803C6DB0[];
extern u8 lbl_803C6DC4[];
extern u8 lbl_803C6DD8[];
extern u8 lbl_803C6DEC[];
static s32 lbl_80408A38[7] = {(s32)lbl_803C6C70,(s32)lbl_803C6C84,(s32)lbl_803C6C98,(s32)lbl_803C6CAC,(s32)lbl_803C6CC0,(s32)lbl_803C6CD4,(s32)lbl_803C6CE8};
static s32 lbl_80408A54[7] = {(s32)lbl_803C6CFC,(s32)lbl_803C6D10,(s32)lbl_803C6D24,(s32)lbl_803C6D38,(s32)lbl_803C6D4C,(s32)lbl_803C6D60,(s32)lbl_803C6D74};
static s32 lbl_80408A70[8] = {(s32)lbl_803C6D88,(s32)lbl_803C6D9C,(s32)lbl_803C6DB0,(s32)lbl_803C6DC4,(s32)lbl_803C6D4C,(s32)lbl_803C6DD8,(s32)lbl_803C6DEC,0};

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

struct VSlot {
    u8 pad[0x4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(s32 arg0, s32 arg1);
    virtual void v4();
    virtual void v5();
    virtual void set(s32 arg);
};

struct DelObj4 {
    u8 pad[0x4];
    virtual ~DelObj4();
};

extern "C" { static inline void CallVChildV3(void *p) { ((VChild *) p)->v3(); } }
extern "C" { static inline void DeleteObj4(void *p) { delete (DelObj4 *) p; } }

extern "C" void fn_801E417C(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK lbl_80408AB8[14];
extern "C" M2C_UNK lbl_80408A00[14];
extern "C" M2C_UNK fn_8001169C(s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);
#pragma cplusplus off
typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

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

#define VARIANT_INT(v) ((v)->type == 0 ? (v)->value.i : ((v)->type == 1 ? (s32)(v)->value.f : 0))

static inline s32 VariantInt2E3C(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

static inline s32 VariantIntOfType93E8(const Variant *v, s32 type) {
    if (type == 0) return v->value.i;
    if (type == 1) return (s32)v->value.f;
    return 0;
}




void *fn_801EE264(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8();
    M2C_UNK fn_803AD26C(void *);
    extern M2C_UNK lbl_80408A00[14];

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
        M2C_FIELD(arg0, s32 **, 0x10) = lbl_80408A00;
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
#pragma cplusplus off
#pragma dont_inline on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801EE3FC(void *arg0) {
 s32 fn_801E61B4(s32); s32 fn_801E6190(s32); void *fn_800119B4(void);
 void fn_8021C474(void*,s32,s32); void fn_8021C4B8(void*,void*);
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
 fn_8021C474(path,M2C_FIELD(fn_800119B4(),s32*,0xC),256);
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
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6B18+2,lbl_80408988[M2C_FIELD(arg0,s32*,0x44)],1,0,0);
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
#pragma cplusplus off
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
#pragma cplusplus on
#pragma pop

#pragma use_lmw_stmw on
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
#pragma use_lmw_stmw reset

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

#pragma use_lmw_stmw on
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

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_801EF864(void *arg0,u8 *arg1) {
s32 size=fn_801EEF38((s32)arg0);
s32 i;
for(i=0;i<size;i++) M2C_FIELD(arg0,u8**,0x40)[i]=arg1[i];
}
#pragma dont_inline reset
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

#pragma use_lmw_stmw on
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

#pragma use_lmw_stmw reset

s32 fn_801F0184(s32 arg0, s32 arg1, s32 arg2) {
    return arg2 + ((arg1 + 1) * 0x64);
}

void *fn_801F0194(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8();
    extern M2C_UNK lbl_80408AB8[14];

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408AB8;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C464D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void *fn_801F0210(void *arg0, s32 arg1) {
    VChild *obj;
    s32 offset;
    s32 i;
    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VChild **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80408AB8;
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        obj = M2C_FIELD(arg0, VChild **, 0x3C);
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            obj = M2C_FIELD((u8 *)arg0 + offset, VChild **, 0x40);
            if (obj != NULL) {
                obj->destroy();
                M2C_FIELD((u8 *)arg0 + offset, VChild **, 0x40) = 0;
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_801F0300(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    if ((temp_r3 == NULL) || (M2C_FIELD(temp_r3, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

s32 fn_801F0328(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x3C);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

s32 fn_801F0350(void *arg0) {
    typedef struct {
        u8 pad[0x40];
        void *child[3];
    } Obj;
    Obj *self = arg0;
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((self->child[i] != NULL) && (M2C_FIELD(self->child[i], s32 *, 4) & 0x80000000)) {
            return 0;
        }
    }
    return 1;
}

void fn_801F03B8(void *arg0) {
    s32 fn_8001787C(s32);
    s32 fn_800AEEC0(s32, void *, void *, s32, s32, s32, s32);
    extern u8 lbl_803C6EC8[];
    extern s32 lbl_8056F560;
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        var_r3 = fn_8001787C(0x168);
        if (var_r3 != 0) {
            var_r3 = fn_800AEEC0(var_r3, arg0, lbl_803C6EC8, lbl_8056F560, 0, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r3;
    }
}

#pragma opt_propagation off
void fn_801F0420(void *arg0,s32 arg1){
 s32 fn_8001787C(s32);
 s32 fn_800AEEC0(s32,void*,void*,s32,s32,s32,s32);
 s32 fn_801E7A80(s32);
 M2C_UNK fn_800179FC(void*,void*,...);
 M2C_UNK fn_8001788C(void*,void*,...);
 extern u8 lbl_803C6EC8[];
 s32 kind;
 if(M2C_FIELD(arg0,s32*,0x3C)){fn_800179FC(arg0,lbl_803C6EC8+13);return;}
 kind=fn_801E7A80(M2C_FIELD(arg0,s32*,0x34));
 switch(kind){
 case 0:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A38[arg1],0,0,0);
 M2C_FIELD(arg0,s32*,0x3C)=p;break;}
case 1:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A54[arg1],0,0,0);
 M2C_FIELD(arg0,s32*,0x3C)=p;break;}
case 2:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A70[arg1],0,0,0);
 M2C_FIELD(arg0,s32*,0x3C)=p;break;}
 default:M2C_FIELD(arg0,s32*,0x3C)=0;fn_800179FC(arg0,lbl_803C6EC8+0x2E);break;
 }
 if(M2C_FIELD(arg0,s32*,0x3C))fn_8001788C(arg0,lbl_803C6EC8+0x41,arg1,kind);
 else fn_800179FC(arg0,lbl_803C6EC8+0x6F,arg1,kind);
}
#pragma opt_propagation reset
void fn_801F05E8(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8001787C(s32);
    s32 fn_800AEEC0(s32, void *, void *, s32, s32, s32, s32);
    extern u8 lbl_803C6EC8[];
    extern s32 lbl_80408A90[];
    s32 *slot;
    s32 var_r3;

    slot = (s32 *) ((u8 *) arg0 + arg2 * 4);
    if (M2C_FIELD(slot, s32 *, 0x40) == 0) {
        var_r3 = fn_8001787C(0x168);
        if (var_r3 != 0) {
            var_r3 = fn_800AEEC0(var_r3, arg0, lbl_803C6EC8, lbl_80408A90[arg1], 0, 0, 0);
        }
        M2C_FIELD(slot, s32 *, 0x40) = var_r3;
    }
}

void *fn_801F0678(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    if ((temp_r3 == NULL) || !(M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

void *fn_801F0698(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x3C);
    if ((temp_r3 == NULL) || !(M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

void *fn_801F06B8(void *arg0, s32 arg1) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    extern u8 lbl_803C6EC8[];
    void *temp_r3;

    temp_r3 = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0x40);
    if (temp_r3 != NULL && (M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000)) {
        return temp_r3;
    }
    fn_800179FC(arg0, lbl_803C6EC8 + 0xA4);
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_801F072C(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x38);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801F077C(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x3C);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_801F07CC(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0x40) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0x40)->destroy();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x40) = zero;
        }
    }
}
#pragma cplusplus off

#pragma cplusplus off

s32 fn_801F083C(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x64:
        return 1;
    case 0x65:
        return 3;
    case 0x66:
        return 4;
    case 0x67:
        return 5;
    case 0x68:
        return 6;
    case 0x69:
        return 7;
    case 0x6A:
        return 2;
    case 0xBE:
        return 8;
    case 0xBF:
        return 9;
    case 0xC0:
        return 0xA;
    case 0xC8:
        return 0xC;
    case 0xC9:
        return 0xE;
    case 0xCA:
        return 0xF;
    case 0xCB:
        return 0x10;
    case 0xCC:
        return 0x11;
    case 0xCD:
        return 0x12;
    case 0xCE:
        return 0xD;
    case 0x122:
        return 0x13;
    case 0x123:
        return 0x14;
    case 0x124:
        return 0x15;
    case 0x12C:
        return 0x17;
    case 0x12D:
        return 0x18;
    case 0x12E:
        return 0x19;
    case 0x12F:
        return 0x1A;
    case 0x130:
        return 0x1B;
    case 0x190:
        return 0x1D;
    case 0x191:
        return 0x1E;
    case 0x192:
        return 0x1F;
    case 0x193:
        return 0x20;
    case 0x194:
        return 0x21;
    case 0x195:
        return 0x22;
    case 0x1F4:
        return 0x24;
    case 0x1F5:
        return 0x25;
    case 0x1F6:
        return 0x26;
    case 0x1F7:
        return 0x27;
    case 0x1F8:
        return 0x28;
    case 0x1F9:
        return 0x29;
    case 0x1FA:
        return 0x2B;
    case 0x258:
        return 0x2D;
    case 0x259:
        return 0x2E;
    case 0x25A:
        return 0x2F;
    case 0x25B:
        return 0x30;
    case 0x25C:
        return 0x31;
    case 0x25D:
        return 0x32;
    default:
        return -1;
    }
}

s32 fn_801F0B34(s32 arg0,s32 arg1) {
 s32 value;
 switch(arg0) {
 case 100: return -1;
case 101: value=0;break;
case 102: value=1;break;
case 103: value=2;break;
case 104: value=3;break;
case 105: value=4;break;
case 106: return -1;
case 200: return -1;
case 201: value=5;break;
case 202: value=6;break;
case 203: value=7;break;
case 204: value=8;break;
case 205: value=9;break;
case 300: return -1;
case 301: value=10;break;
case 302: value=11;break;
case 303: value=12;break;
case 304: value=13;break;
case 400: return -1;
case 401: value=14;break;
case 402: value=15;break;
case 403: value=16;break;
case 404: value=17;break;
case 405: value=18;break;
case 500: return -1;
case 501: value=19;break;
case 502: value=20;break;
case 503: value=21;break;
case 504: value=22;break;
case 505: value=23;break;
case 506: value=24;break;
case 600: return -1;
case 601: value=25;break;
case 602: value=26;break;
case 603: value=27;break;
case 604: value=28;break;
case 605: value=29;break;
 default:return -1;
 }
 switch(arg1) {
 case 0:case 1:case 99:
 if(value==7)return 30;
 if(value==9)return 31;
 if(value==13)return 32;
 break;
 case 2:case 3:
 if(value==9)return 31;
 if(value==13)return 32;
 break;
 case 4:
 if(value==9)return 31;
 if(value==18)return 33;
 break;
 case 5:case 6:case 7:
 if(value==9)return 31;
 break;
 case 20:
 switch(value) {
 case 19:return 34;case 20:return 35;case 21:return 36;case 22:return 37;
 case 24:return 38;case 25:return 39;case 26:return 40;case 27:return 41;case 28:return 42;
 }
 break;
 }
 return value;
}

void *fn_801F0ED0(s32 arg0, s32 arg1) {
    s32 fn_801F083C();
    extern u8 lbl_80408AF0[][0x30];
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
        idx = fn_801F083C();
    }
    return lbl_80408AF0[idx] + arg1 * 0x10;
}

s32 fn_801F0F1C(s32 arg0) {
    s32 fn_801F083C();
    extern s32 lbl_804094B0[52];
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
        idx = fn_801F083C();
    }
    return lbl_804094B0[idx];
}

s32 fn_801F0F54(s32 arg0) {
    s32 fn_801F083C();
    extern s32 lbl_80409580[52];
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
        idx = fn_801F083C();
    }
    return lbl_80409580[idx];
}

s32 fn_801F0F8C(s32 arg0) {
    extern M2C_UNK lbl_803C6F90[4];
    return lbl_803C6F90[arg0];
}

s32 fn_801F0FA0(s32 arg0) {
    extern M2C_UNK lbl_803C6FA8[4];
    return lbl_803C6FA8[arg0];
}

s32 fn_801F0FB4(f32 *arg0) {
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_8039DF20(f32);
    f32 fn_80293440(f32);
    extern const f32 lbl_805743C8;
    extern const f32 lbl_805743CC;
    extern const f32 lbl_805743D0;
    extern const f32 lbl_805743D4;
    f32 cross[4];
    f32 v[4];
    f32 dot;
    s32 angle;

    v[0] = lbl_805743CC;
    v[1] = lbl_805743CC;
    v[2] = lbl_805743C8;
    v[3] = lbl_805743C8;
    fn_803A1018(cross, v, arg0);
    dot = fn_803A10FC(v, arg0);
    if (dot < lbl_805743C8) {
        angle = (s32) (lbl_805743D4 * (lbl_805743D0 * fn_80293440(-dot / fn_8039DF20(-dot * dot + lbl_805743C8)))) + 0x3FFF;
    } else {
        return 0;
    }
    if (cross[1] < lbl_805743CC) {
        angle = -angle;
    }
    return angle;
}

#pragma push
#pragma dont_inline on
void fn_801F1088(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(f32 *);
    M2C_UNK fn_8039E750(void *, f32 *, void *);
    M2C_UNK fn_8039E9C0(f32 *, f32 *, s32);
    extern const f32 lbl_805743C8;
    extern const f32 lbl_805743CC;
    f32 mtx[12];

    M2C_FIELD(arg0, f32 *, 0) = lbl_805743CC;
    M2C_FIELD(arg0, f32 *, 4) = lbl_805743CC;
    M2C_FIELD(arg0, f32 *, 8) = lbl_805743C8;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_805743C8;
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, arg1);
    fn_8039E750(arg0, mtx, arg0);
}
#pragma pop

char *fn_801F10FC(u32 arg0) {
    extern char lbl_803C6FC0[];

    switch (arg0) {
    case 0:
        return lbl_803C6FC0;
    case 1:
        return lbl_803C6FC0 + 0x6;
    case 2:
        return lbl_803C6FC0 + 0xD;
    case 3:
        return lbl_803C6FC0 + 0x14;
    case 4:
        return lbl_803C6FC0 + 0x1B;
    case 5:
        return lbl_803C6FC0 + 0x23;
    case 6:
        return lbl_803C6FC0 + 0x2B;
    case 7:
        return lbl_803C6FC0 + 0x30;
    case 8:
        return lbl_803C6FC0 + 0x36;
    case 9:
        return lbl_803C6FC0 + 0x3D;
    default:
        return lbl_803C6FC0 + 0x45;
    }
}

#pragma use_lmw_stmw on
void *fn_801F11C8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_800177E8();
M2C_UNK fn_800179FC(void *, void *, ...);
s32 fn_801E7A80(s32);
void fn_801F1B30(void *,s32,s32);
extern s32 lbl_804096C8[];
extern s32 lbl_803C7360[];
extern char lbl_803C7628[];
s32 value;
fn_800177E8(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_804096C8;
M2C_FIELD(arg0,s32*,0)=0x504D4D41;
M2C_FIELD(arg0,s32*,0x34)=arg1;
M2C_FIELD(arg0,s32*,0x38)=arg2;
M2C_FIELD(arg0,s32*,108)=0;
M2C_FIELD(arg0,s32*,112)=0;
M2C_FIELD(arg0,s32*,448)=0;
M2C_FIELD(arg0,s32*,444)=-1;
M2C_FIELD(arg0,s32*,460)=0;
M2C_FIELD(arg0,s32*,456)=0;
fn_801F1B30(arg0,5,1);
M2C_FIELD(arg0,s32*,76)=0;
M2C_FIELD(arg0,s32*,60)=0;
M2C_FIELD(arg0,s32*,92)=0;
M2C_FIELD(arg0,s32*,420)=0;
M2C_FIELD(arg0,s32*,80)=0;
M2C_FIELD(arg0,s32*,64)=0;
M2C_FIELD(arg0,s32*,96)=0;
M2C_FIELD(arg0,s32*,424)=0;
M2C_FIELD(arg0,s32*,84)=0;
M2C_FIELD(arg0,s32*,68)=0;
M2C_FIELD(arg0,s32*,100)=0;
M2C_FIELD(arg0,s32*,428)=0;
M2C_FIELD(arg0,s32*,88)=0;
M2C_FIELD(arg0,s32*,72)=0;
M2C_FIELD(arg0,s32*,104)=0;
M2C_FIELD(arg0,s32*,432)=0;
value=lbl_803C7360[arg3+fn_801E7A80(M2C_FIELD(arg0,s32*,0x34))*6];
M2C_FIELD(arg0,s32*,0x1B8)=value;
if(value>4) { fn_800179FC(arg0,lbl_803C7628); M2C_FIELD(arg0,s32*,0x1C0)=-1; M2C_FIELD(arg0,u32*,4)|=0x40000000; }
M2C_FIELD(arg0,s32*,0x1B4)=arg3;
M2C_FIELD(arg0,s32*,452)=0;
M2C_FIELD(arg0,s32*,480)=0;
M2C_FIELD(arg0,s32*,464)=0;
M2C_FIELD(arg0,s32*,468)=0;
M2C_FIELD(arg0,s32*,472)=0;
M2C_FIELD(arg0,s32*,476)=0;
if(arg2==0) { fn_800179FC(arg0,lbl_803C7628+0x17); M2C_FIELD(arg0,s32*,0x1C0)=-1; M2C_FIELD(arg0,u32*,4)|=0x40000000; }
return arg0;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
void *fn_801F1338(void *arg0, s32 arg1) {
    void fn_801E417C(void *, s32);
    extern s32 lbl_804096C8[];
    void *p;
    s32 off3;
    s32 k;
    s32 j;
    s32 off;
    s32 i;
    s32 offset;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804096C8;
        p = M2C_FIELD(arg0, void **, 0x1E0);
        if (p != NULL) {
            CallVChildV3(p);
            M2C_FIELD(arg0, void **, 0x1E0) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x1D0);
        if (p != NULL) {
            CallVChildV3(p);
            M2C_FIELD(arg0, void **, 0x1D0) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x1D4);
        if (p != NULL) {
            CallVChildV3(p);
            M2C_FIELD(arg0, void **, 0x1D4) = NULL;
        }
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            p = M2C_FIELD((u8 *) arg0 + offset, void **, 0x1D8);
            if (p != NULL) {
                CallVChildV3(p);
                M2C_FIELD((u8 *) arg0 + offset, void **, 0x1D8) = NULL;
            }
        }
        p = M2C_FIELD(arg0, void **, 0x6C);
        if (p != NULL) {
            fn_801E417C(p, 1);
            M2C_FIELD(arg0, void **, 0x6C) = NULL;
        }
        for (j = 0, off = 0; j < 4; j++, off += 4) {
            u8 *base = (u8 *) arg0 + off;
            p = M2C_FIELD(base, void **, 0x5C);
            if (p != NULL) {
                DeleteObj4(p);
                base = (u8 *) arg0 + off;
                M2C_FIELD(base, void **, 0x5C) = NULL;
            }
            p = M2C_FIELD(base, void **, 0x3C);
            if (p != NULL) {
                DeleteObj4(p);
                M2C_FIELD((u8 *) arg0 + off, void **, 0x3C) = NULL;
            }
        }
        for (k = 0, off3 = 0; k < 4; k++, off3 += 4) {
            p = M2C_FIELD((u8 *) arg0 + off3, void **, 0x4C);
            if (p != NULL) {
                fn_80010E90((s32) p, 0);
                M2C_FIELD((u8 *) arg0 + off3, void **, 0x4C) = NULL;
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma opt_common_subs off
void fn_801F151C(void *arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000FB90(s32);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_8001A024(s32, f32);
    void fn_8001A7F8(s32, f32);
    s32 fn_8001AC78(s32, s32, s32, s32, s32, s32);
    void fn_8001B53C(s32, void *);
    s32 fn_8001BB14(s32);
    s32 fn_8001E1F0(s32, s32);
    void fn_8001FB40(s32, s32, s32);
    s32 fn_80020690(s32, s32, s32);
    s32 fn_80095D1C(s32);
    void fn_800BA7A4(s32);
    void fn_800BA7B4(s32);
    s32 fn_800BE474(s32, s32);
    s32 fn_801E40BC(void *, s32);
    s32 fn_801E4294(s32);
    void fn_801E4364(s32, s32);
    s32 fn_801E6190(s32);
    void *fn_801E6820(s32);
    s32 fn_801E692C(s32);
    s32 *fn_801E6934(s32, s32);
    s32 fn_801E79A8(s32);
    s32 fn_801E79CC(s32);
    s32 fn_801E79E0(s32);
    void fn_801E7A70(s32);
    s32 fn_801E7A9C(s32);
    s32 fn_801E8A44(s32);
    s32 fn_801E9438(s32, s32);
    void fn_801F1B30(void *, s32, s32);
    s32 fn_801F1CEC(void *, s32);
    s32 fn_801F2124(void *, s32);
    void fn_801F2E3C(void *);
    void fn_801F32E8(void *, s32);
    void fn_801F37E4(void *);
    s32 fn_801F50F0(void *);
    void fn_8037EDD0(s32, s32, s32);
    void fn_801F3280(u32, s32);
    extern char lbl_803C7628[];
    extern void *lbl_8043B948[4];
    u8 *cursor;


    switch (M2C_FIELD(arg0, s32 *, 0x1C0)) {
    default:
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return;
    case 0: {
        struct {u8 *p;} q;
        s32 i;
        s32 r;
        for (q.p = arg0, i = 0; i < M2C_FIELD(arg0, s32 *, 0x1B8); q.p += 4, i++) {
            r = fn_8001BB14(0xD0);
            if (r != 0) {
                r = fn_8001A024(r, lbl_805743D8);
            }
            M2C_FIELD(q.p, s32 *, 0x5C) = r;
            if (r == 0) goto error;
        }
        M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C0) = 1;
    }
    case 1: {
        s32 data;
        u8 *q;
        s32 j;
        s32 i;
        s32 r;
        s32 k;
        s32 readyIndex;
        data = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x48);
        if (data == 0) goto error;
        if (M2C_FIELD(arg0, s32 *, 0x1CC) == 0) {
            {
                u32 size;
                u32 x;
                for (q = arg0, j = 0, i = M2C_FIELD(arg0, s32 *, 0x1B8) + 1; j < M2C_FIELD(arg0, s32 *, 0x1B8); q += 4, j++, i++) {
                    size = M2C_FIELD(fn_800BE474(data, i), u32 *, 8);
                    x = M2C_FIELD(fn_800BE474(data, i), u32 *, 4);
                    size = (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))) +
                           (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)));
                    r = fn_80010E2C(size, 0);
                    M2C_FIELD(q, s32 *, 0x4C) = r;
                    if (r == 0) goto error;
                    fn_8037EDD0(M2C_FIELD(q, s32 *, 0x4C), fn_800BE474(data, i), size);
                    r = fn_8001BB14(0x3C);
                    if (r != 0) {
                        r = fn_8001E1F0(r, M2C_FIELD(q, s32 *, 0x4C));
                    }
                    M2C_FIELD(q, s32 *, 0x3C) = r;
                }
            }
            cursor = fn_8000D760(8);
            if (cursor != 0) {
                cursor = (u8 *)fn_801E40BC(cursor, fn_800BE474(data, 0));
            }
            M2C_FIELD(arg0, void **, 0x6C) = cursor;
            if (cursor == 0) goto error;
            for (cursor = arg0, k = 0; k < M2C_FIELD(arg0, s32 *, 0x1B8); cursor += 4, k++) {
                if (M2C_FIELD(cursor, s32 *, 0x3C) == 0) goto error;
                fn_8001FB40(M2C_FIELD(cursor, s32 *, 0x3C), fn_800BE474(data, k + 1), 0);
            }
            fn_801F32E8(arg0, data);
            r = fn_801E692C(M2C_FIELD(arg0, s32 *, 0x34));
            M2C_FIELD(arg0, s32 *, 0x70) = r;
            if (r == 0) goto error;
            fn_801F1CEC(arg0, -1);
            M2C_FIELD(arg0, s32 *, 0x1CC) = 1;
            return;
        }
        for (cursor = arg0, readyIndex = 0; readyIndex < M2C_FIELD(arg0, s32 *, 0x1B8); cursor += 4, readyIndex++) {
            if (fn_80020690(M2C_FIELD(cursor, s32 *, 0x3C), fn_800BE474(data, readyIndex + 1), 1) == 0) return;
        }
        M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
        fn_801E7A70(M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x1C0) = 4;
        return;
    }
    case 4: {
        u8 *q;
        s32 i;
        for (q = arg0, i = 0; i < M2C_FIELD(arg0, s32 *, 0x1B8); q += 4, i++) {
            if (*M2C_FIELD(q, u32 **, 0x3C) & 0x80000000) return;
        }
        if (fn_801E4294(M2C_FIELD(arg0, s32 *, 0x6C)) == 0) return;
        for (cursor = arg0, i = 0; i < M2C_FIELD(arg0, s32 *, 0x1B8); cursor += 4, i++) {
            if (fn_8001AC78(M2C_FIELD(cursor, s32 *, 0x5C), M2C_FIELD(cursor, s32 *, 0x3C), 0, 0, 0, 0) == 0) {
                fn_800179FC(arg0, lbl_803C7628 + 0x37);
                M2C_FIELD(arg0, s32 *, 0x1C0) = -1;
                return;
            }
        }
        fn_801F1B30(arg0, 0, 1);
        if (M2C_FIELD(arg0, s32 *, 0x1B4) == 5) {
            fn_8001B53C(M2C_FIELD(arg0, s32 *, 0x60), fn_801F3280);
        }
        M2C_FIELD(arg0, s32 *, 0x1C0) = 5;
        return;
    }
    case 5: {
        void *o;
        if (fn_801E6190(M2C_FIELD(arg0, s32 *, 0x34)) == 0) return;
        fn_801F2E3C(arg0);
        o = fn_801E6820(M2C_FIELD(arg0, s32 *, 0x34));
        if (o != 0 && fn_801F50F0(o) == 2 && M2C_FIELD(arg0, s32 *, 0x1B4) == 5) {
            fn_801E4364(M2C_FIELD(arg0, s32 *, 0x6C), 2);
        }
        M2C_FIELD(arg0, s32 *, 0x1C0) = 6;
        return;
    }
    case 6: {
        s32 finalIndex;
        s32 r;
        s32 k;
        if (M2C_FIELD(arg0, s32 *, 0x1B4) >= 4) {
            fn_8000FB90(0);
        } else {
            fn_8000FB90(1);
        }
        for (cursor = arg0, k = 0; k < M2C_FIELD(arg0, s32 *, 0x1B8); cursor += 4, k++) {
            fn_8001A7F8(M2C_FIELD(cursor, s32 *, 0x5C), lbl_805743D8);
        }
        fn_801F37E4(arg0);
        cursor = lbl_8043B948[0];
        fn_80095D1C(0x1003);
        if (fn_801E9438(M2C_FIELD(arg0, s32 *, 0x34), 3) || fn_801E79CC(M2C_FIELD(arg0, s32 *, 0x34)) ||
            fn_801E79A8(M2C_FIELD(arg0, s32 *, 0x34)) || fn_801E79E0(M2C_FIELD(arg0, s32 *, 0x34))) {
            M2C_FIELD(arg0, s32 *, 0x1BC) = -1;
        } else {
            s32 data = fn_801E8A44(M2C_FIELD(arg0, s32 *, 0x34));
            r = fn_801F2124(arg0, fn_801E7A9C(M2C_FIELD(arg0, s32 *, 0x34)));
            M2C_FIELD(arg0, s32 *, 0x1BC) = r;
            if (r >= 0) {
                M2C_FIELD((u8 *)arg0 + r * 16, s32 *, 0x78) = data;
                if (M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x1BC) * 16, s32 *, 0x78) < 5 &&
                    (M2C_FIELD(cursor, u32 *, 0x4C) & 0x440)) {
                    M2C_FIELD(arg0, s32 *, 0x1BC) = -1;
                }
            }
        }
        cursor = arg0;
        finalIndex = 0;
        do {
            r = *fn_801E6934(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(cursor, s32 *, 0x74));
            if (r != 0) {
                if (M2C_FIELD(cursor, s32 *, 0x7C) > 0) {
                    fn_800BA7B4(r);
                } else {
                    fn_800BA7A4(r);
                }
            }
            finalIndex++;
            cursor += 16;
        } while (finalIndex < 19);
        return;
    }
    }
    return;
error:
    fn_800179FC(arg0, lbl_803C7628 + 0x5B);
    M2C_FIELD(arg0, s32 *, 0x1C0) = -1;
}
#pragma opt_common_subs reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_801F1A94(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_801E4214(s32);
    void *fn_801E6820(s32);
    s32 fn_801F1B68(void *, s32);
    void fn_801F1C40(void *);
    void fn_801F2204(void *);
    void fn_801F260C(void *);
    s32 fn_801F50DC(void *);

    if (M2C_FIELD(arg0, s32 *, 0x1C0) == 6) {
        fn_8000FC28();
        if (fn_801F1B68(arg0, 5) != 0) {
            fn_801F2204(arg0);
        }
        if (fn_801F1B68(arg0, 6) != 0) {
            fn_801E4214(M2C_FIELD(arg0, s32 *, 0x6C));
        }
        if (fn_801F50DC(fn_801E6820(M2C_FIELD(arg0, s32 *, 0x34))) == 1) {
            fn_801F260C(arg0);
        } else {
            fn_801F1C40(arg0);
        }
        fn_8000FC40();
    }
}

void fn_801F1B30(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C8) | (1 << arg1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C8) & ~(1 << arg1));
}

s32 fn_801F1B68(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x1C8) & (1 << arg1);
}

void fn_801F1B7C(void *arg0) {
    M2C_UNK fn_801E42BC(s32);
    fn_801E42BC(M2C_FIELD(arg0, s32 *, 0x6C));
}

void fn_801F1B84(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    u8 *p;

    if (arg1 < M2C_FIELD(arg0, s32 *, 0x1B8)) {
        p = (u8 *) arg0 + arg1 * 4;
        if (M2C_FIELD(p, s32 *, 0x5C) != 0) {
            if (arg4 != M2C_FIELD(p, s32 *, 0x1A4)) {
                M2C_FIELD(p, s32 *, 0x1A4) = arg4;
                fn_8001B480(M2C_FIELD(p, s32 *, 0x5C), arg2, arg3, arg4);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801F1BCC(void *arg0, s32 arg1, s32 arg2) {
    VSlot *child;

    if (arg1 >= M2C_FIELD(arg0, s32 *, 0x1B8)) {
        return;
    }
    child = M2C_FIELD((u8 *) arg0 + arg1 * 4, VSlot **, 0x5C);
    if (child != NULL) {
        child->v3(arg2, 1);
    }
}

#pragma cplusplus on
extern "C" void fn_801F1C08(void *arg0, s32 arg1, s32 arg2) {
    VSlot *child;

    if (arg1 < M2C_FIELD(arg0, s32 *, 0x1B8)) {
        child = M2C_FIELD((s32 *) arg0 + arg1, VSlot **, 0x5C);
        if (child != NULL) {
            child->set(arg2);
        }
    }
}
#pragma cplusplus off

#pragma cplusplus off

void fn_801F1C40(void *arg0) {
    struct Slot {
        s32 unk0;
        f32 unk4;
        u8 pad8[8];
    } *slots;
    s32 i;

    slots = (struct Slot *) ((u8 *) arg0 + 0x7C);
    for (i = 0; i < 19; i++) {
        slots[i].unk0 = 0;
        slots[i].unk4 = 0.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x1BC) = -1;
}

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_common_subs on
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
s32 fn_801F1CEC(void *arg0, s32 arg1) {
    s32 base;
    s32 i;
    u8 *slot;

    switch (M2C_FIELD(arg0, s32 *, 0x1B4)) {
    case 0: base = 0; break;
    case 1: base = 5; break;
    case 2: base = 10; break;
    case 3: base = 14; break;
    case 4: base = 19; break;
    case 5: base = 25; break;
    default: base = 0; break;
    }
    if (arg1 < 0) {
        void *p = M2C_FIELD(arg0, void **, 0x34);
        arg1 = M2C_FIELD(p, s32 *, 0x52C);
        if (arg1 < 0) {
            arg1 = M2C_FIELD(p, s32 *, 0x45C);
        }
    }
    for (i = 0; i < fn_801F0FA0(M2C_FIELD(arg0, s32 *, 0x1B4)); i++) {
        M2C_FIELD((u8 *) arg0 + i * 16, f32 *, 0x80) = 0.0f;
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = i + base;
        switch (arg1) {
        case 0:
        case 1:
        case 99:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 7) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 30;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 13) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 32;
            }
            break;
        case 2:
        case 3:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 13) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 32;
            }
            break;
        case 4:
        case 16:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            } else if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 18) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 33;
            }
            break;
        case 5:
        case 6:
        case 7:
            if (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) == 9) {
                M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 31;
            }
            break;
        case 20:
            switch (M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74)) {
            case 19: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 34; break;
            case 20: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 35; break;
            case 21: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 36; break;
            case 22: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 37; break;
            case 24: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 38; break;
            case 25: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 39; break;
            case 26: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 40; break;
            case 27: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 41; break;
            case 28: M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = 42; break;
            }
            break;
        }
    }
    i = fn_801F0FA0(M2C_FIELD(arg0, s32 *, 0x1B4));
    for (slot = (u8 *) arg0 + i * 16; i < 9; i++, slot += 16) {
        M2C_FIELD(slot, s32 *, 0x74) = 43;
        M2C_FIELD(slot, s32 *, 0x78) = 3;
    }
    for (i = 9; i < 19; i++) {
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x74) = i + 35;
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x78) = 2;
    }
    for (i = 0; i < 19; i++) {
        M2C_FIELD((u8 *) arg0 + i * 16, s32 *, 0x7C) = 0;
        M2C_FIELD((u8 *) arg0 + i * 16, f32 *, 0x80) = 0.0f;
    }
    return 1;
}
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs off
#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma push
#pragma dont_inline on
s32 fn_801F2124(void *arg0, s32 arg1) {
    u8 *fn_801E6A6C(s32);
    s32 temp_r4;

    if (arg1 >= 0x384) {
        return M2C_FIELD((fn_801E6A6C(M2C_FIELD(arg0, s32 *, 0x34)) + ((arg1 % 100) * 0x24)), s32 *, 0x30) + 9;
    }
    temp_r4 = arg1 % 100;
    if (temp_r4 >= 0x5A) {
        return (arg1 % 10) + fn_801F0FA0(M2C_FIELD(arg0, s32 *, 0x1B4));
    }
    if ((temp_r4 == 0) || (temp_r4 == 0x32)) {
        return -1;
    }
    return temp_r4 - 1;
}

void fn_801F2204(void *arg0) {
    typedef struct { f32 r, g, b, a; } Col;
    s32 fn_801E7A80(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    void *fn_8000FBB0(s32);
    void fn_80362BB0(void *);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_800179FC(void *, void *, ...);
    f32 fn_8036AF70(s32);
    extern char lbl_803C7628[];
    extern f32 lbl_805743DC;
    extern f32 lbl_805743D8;
    M2C_UNK fn_8000FC9C(s32, s32);
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_801E99AC(s32, void *, s32);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_803630F4(void *);
    M2C_UNK fn_80363164(void *);
    M2C_UNK fn_80363074(void *);
    void fn_801F2CC0(void *, void *);
    M2C_UNK fn_80362950(s32);
    f32 *fn_80362980(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8039E2A8(f32 *, f32 *, void *);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    s32 fn_801E96A0(s32);
    M2C_UNK fn_801E61C4(s32, void *, s32);
    M2C_UNK fn_8036AEF4(s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036B730(s32);
    extern s32 lbl_805709A0;
    extern f32 lbl_805743E0;
    Col c;
    u8 *p;
    s32 i;
    s32 mode;
    f32 *m;
    f32 lim;
    u8 *obj;
    u8 *self = arg0;

    fn_801E7A80(M2C_FIELD(self, s32 *, 0x34));
    fn_8000FC28();
    mode = M2C_FIELD(self, s32 *, 0x1B4);
    if (mode == 4 || (mode == 5 && fn_801E7A80(M2C_FIELD(self, s32 *, 0x34)) != 1)) {
        fn_8000FC9C(1, 0);
        fn_8000FB90(0);
        obj = fn_8000FBB0(0);
        fn_801E99AC(M2C_FIELD(self, s32 *, 0x34), obj, 1);
    } else {
        fn_8000FB90(1);
        obj = fn_8000FBB0(1);
    }
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), s16 *, 0x42) = 0x81;
    fn_80363004(obj);
    fn_803630F4(obj);
    fn_801F2CC0(self, obj);
    fn_80362950(lbl_805709A0);
    fn_8039E28C(fn_80362980(lbl_805709A0));
    fn_801E99AC(M2C_FIELD(self, s32 *, 0x34), obj, 1);
    fn_8001A974(M2C_FIELD(self, s32 *, 0x5C));
    switch (M2C_FIELD(self, s32 *, 0x1B4)) {
    case 0:
        p = M2C_FIELD(self, u8 **, 0x60);
        c.a = lbl_805743E0;
        c.r = lbl_805743D8;
        c.g = lbl_805743D8;
        c.b = lbl_805743D8;
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x90) = 1;
            M2C_FIELD(p, f32 *, 0xA0) = c.a;
            M2C_FIELD(p, f32 *, 0x94) = c.r;
            M2C_FIELD(p, f32 *, 0x98) = c.g;
            M2C_FIELD(p, f32 *, 0x9C) = c.b;
            fn_8001A974(M2C_FIELD(self, s32 *, 0x60));
        }
        if (M2C_FIELD(self, s32 *, 0x64) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x64));
        }
        break;
    case 1:
        if (M2C_FIELD(self, s32 *, 0x68) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x68));
        }
        if (fn_801E96A0(M2C_FIELD(self, s32 *, 0x34)) != 1) {
            if (M2C_FIELD(self, s32 *, 0x64) != 0) {
                fn_8001A974(M2C_FIELD(self, s32 *, 0x64));
            }
            p = M2C_FIELD(self, u8 **, 0x60);
            c.a = lbl_805743E0;
            c.r = lbl_805743D8;
            c.g = lbl_805743D8;
            c.b = lbl_805743D8;
            if (p != NULL) {
                M2C_FIELD(p, s32 *, 0x90) = 1;
                M2C_FIELD(p, f32 *, 0xA0) = c.a;
                M2C_FIELD(p, f32 *, 0x94) = c.r;
                M2C_FIELD(p, f32 *, 0x98) = c.g;
                M2C_FIELD(p, f32 *, 0x9C) = c.b;
                fn_8001A974(M2C_FIELD(self, s32 *, 0x60));
            }
        }
        break;
    case 2:
        if (M2C_FIELD(self, s32 *, 0x60) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x60));
        }
        if (M2C_FIELD(self, s32 *, 0x64) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x64));
        }
        break;
    case 3:
        if (fn_801E7A80(M2C_FIELD(self, s32 *, 0x34)) == 1) {
            fn_801F1B84(self, 0, 100, 0, fn_801E96A0(M2C_FIELD(self, s32 *, 0x34)));
        }
        if (M2C_FIELD(self, s32 *, 0x60) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x60));
        }
        if (M2C_FIELD(self, s32 *, 0x64) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x64));
        }
        break;
    case 4:
        if (M2C_FIELD(self, s32 *, 0x60) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x60));
        }
        break;
    case 5:
        if (M2C_FIELD(self, s32 *, 0x60) != 0) {
            fn_8001A974(M2C_FIELD(self, s32 *, 0x60));
        }
        break;
    default:
        fn_800179FC(self, lbl_803C7628 + 0x84);
        break;
    }
    fn_80362968(lbl_805709A0);
    fn_80363164(obj);
    fn_80363074(obj);
    fn_80363004(obj);
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), s16 *, 0x42) = 0x82;
    fn_801E61C4(M2C_FIELD(self, s32 *, 0x34), obj, 0);
    if (M2C_FIELD(self, s32 *, 0x1E0) != 0) {
        lim = lbl_805743DC;
        for (i = 0; i < M2C_FIELD(self, s32 *, 0x1C4); i++) {
            if (M2C_FIELD(self, s32 *, 0x1B4) == 1) {
                if (M2C_FIELD(self + i * 0x6C, s32 *, 0x240) == 1) {
                    fn_8036AEF4(M2C_FIELD(self, s32 *, 0x1E0), M2C_FIELD(self, s32 *, 0x1DC));
                } else {
                    fn_8036AEF4(M2C_FIELD(self, s32 *, 0x1E0), M2C_FIELD(self, s32 *, 0x1D8));
                }
            }
            fn_80362950(lbl_805709A0);
            m = fn_80362980(lbl_805709A0);
            fn_8039E2A8(m, m, self + 0x204 + i * 0x6C);
            if (M2C_FIELD(self + i * 0x6C, f32 *, 0x238) > fn_8036AF70(M2C_FIELD(self, s32 *, 0x1E0))) {
                M2C_FIELD(self + i * 0x6C, f32 *, 0x238) = lim;
            }
            fn_8036AF3C(M2C_FIELD(self, s32 *, 0x1E0), M2C_FIELD(self + i * 0x6C, f32 *, 0x238));
            fn_8036B730(M2C_FIELD(self, s32 *, 0x1E0));
            fn_80362968(lbl_805709A0);
        }
    }
    fn_80363074(obj);
    fn_8000FC40();
    for (i = 0; i < M2C_FIELD(self, s32 *, 0x1B8); i++) {
        fn_8001AAF0(((s32 *)self)[i + 0x17]);
    }
}

void fn_801F260C(void *arg0) {

s32 fn_8000FB90(s32);                                   
void *fn_8000FBB0(s32);           
M2C_UNK fn_800179FC(void *, void *, ...);                      
s32 fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);          
s32 fn_800BA014(void *);                              
s32 fn_800BBAC0(void *, s32);                           
s32 *fn_801E6934(s32, s32);                        
void *fn_801E69EC(s32);                             
s32 fn_801E7994(s32);                               
s32 fn_801E7A04(s32);                               
s32 fn_801E8F64(s32, void *);                            
s32 fn_801E95D0(s32);                               
void fn_801F1B30(void *, s32, s32);                        
s32 fn_8035E06C(s32, s32, s32);                           
s32 fn_8035EB38(s32);                               
s32 fn_80362950(s32);                                 
s32 fn_80362968(s32);                                 
f32 *fn_80362980(s32);                               
void fn_80362BB0(void *);                                    
s32 fn_8036ED9C(void *, s32, void *, f32 *, f32 *);         
s32 fn_8036FD1C(void *, s32);                         
f32 fn_8036FD98(void *);                            
s32 fn_8036FDD4(void *, f32);                         
s32 fn_8036FED8(void *, s32);                           
f32 fn_80381560(s32);                               
s32 fn_8039E28C();                                    
void fn_8039E338(void *, void *, void *);                          
extern u8 lbl_803C7010[];
extern f32 lbl_803C75E8[];
extern char lbl_803C7628[];
extern s32 lbl_805709A0;
extern f32 lbl_805743DC;
extern f32 lbl_805743E4;
extern f32 lbl_805743E8;
extern f32 lbl_805743EC;
extern f32 lbl_805743F0;
extern f32 lbl_805743F4;
extern const f32 lbl_805743F8;
extern f32 lbl_805743FC;
extern f32 lbl_80574400;
extern f32 lbl_80574404;
extern f32 lbl_80574408;


    f32 sp20[4];
    MoveVector3848 pos;
    f32 spC;
    f32 sp8;
    f32 temp_f30, temp_f31, temp_f28, temp_f27, temp_f26, temp_f25, temp_f24, temp_f23, temp_f22, temp_f21, temp_f20;
    f32 x, y;
    f32 temp_f0;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f17;
    f32 temp_f16;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    void *camera;
    f32 *temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    void *var_r19;
    u32 temp_r0_4;
    void *temp_r16;
    void *temp_r16_2;
    void *temp_r16_3;
    void *temp_r16_4;
    struct { void *p; } temp_r18;
    void *temp_r24;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    s32 var_r18;

    temp_r18.p = fn_8000FBB0(1);
    fn_80362BB0(temp_r18.p);
    fn_8035E06C(M2C_FIELD(temp_r18.p, s32 *, 0x120), -1, 0x800);
    fn_8000FB90(2);
    fn_80362950(lbl_805709A0);
    camera = M2C_FIELD(fn_8000FBB0(1), void **, 0x28);
    temp_f23 = lbl_805743EC;
    var_r19 = arg0;
    temp_f24 = lbl_805743F0;
    temp_f21 = lbl_805743E4;
    temp_f22 = lbl_805743E8;
    temp_f25 = lbl_805743F4;
    var_r18 = 0;
    temp_f26 = lbl_805743F8;
    temp_f27 = lbl_805743FC;
    temp_f28 = lbl_805743DC;
    temp_f31 = lbl_80574404;
    temp_f30 = lbl_80574400;
    temp_f20 = lbl_80574408;
    do {
        if (fn_801E7994(M2C_FIELD(arg0, s32 *, 0x34)) != 0) {
            if ((var_r18 == (s32) M2C_FIELD(arg0, s32 *, 0x1BC)) && ((u32) M2C_FIELD(var_r19, s32 *, 0x78) <= 4U)) {
                if ((s32) M2C_FIELD(var_r19, s32 *, 0x7C) < 0x96) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0x78;
                }
                temp_r0 = M2C_FIELD(var_r19, s32 *, 0x7C) + 0x1E;
                M2C_FIELD(var_r19, s32 *, 0x7C) = temp_r0;
                if (temp_r0 >= 0xFF) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0xFF;
                    fn_801F1B30(arg0, 7, 1);
                } else {
                    fn_801F1B30(arg0, 7, 0);
                }
            } else {
                M2C_FIELD(var_r19, s32 *, 0x7C) = (s32) (M2C_FIELD(var_r19, s32 *, 0x7C) - 0x1E);
                if (((s32) M2C_FIELD(var_r19, s32 *, 0x78) == 2) || (temp_r0_2 = M2C_FIELD(var_r19, s32 *, 0x7C), ((temp_r0_2 < 0) != 0))) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0;
                } else if (temp_r0_2 > 0x78) {
                    M2C_FIELD(var_r19, s32 *, 0x7C) = 0x78;
                }
            }
        } else if (fn_801E7A04(M2C_FIELD(arg0, s32 *, 0x34)) != 0) {
            temp_r0_3 = M2C_FIELD(var_r19, s32 *, 0x7C) - 0x1E;
            M2C_FIELD(var_r19, s32 *, 0x7C) = temp_r0_3;
            if (temp_r0_3 < 0) {
                M2C_FIELD(var_r19, s32 *, 0x7C) = 0;
            }
        }
        temp_r24 = fn_801E6934(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(var_r19, s32 *, 0x74));
        if ((s32) M2C_FIELD(var_r19, s32 *, 0x7C) > 0) {
            if ((s32) M2C_FIELD(var_r19, s32 *, 0x78) == 2) {
                fn_801E8F64(M2C_FIELD(arg0, s32 *, 0x34), sp20);
                temp_f1 = lbl_803C75E8[fn_801E95D0(M2C_FIELD(arg0, s32 *, 0x34))];
                sp20[1] += temp_f1;
                fn_8036ED9C(camera, fn_8035EB38(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24)), sp20, &spC, &sp8);
            } else if (((s32) M2C_FIELD(arg0, s32 *, 0x1B4) == 4) && ((s32) M2C_FIELD(fn_801E69EC(M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x90) != 0)) {
                spC = temp_f21;
                sp8 = temp_f22;
            } else if (((s32) M2C_FIELD(arg0, s32 *, 0x1B4) == 4) && ((s32) M2C_FIELD(fn_801E69EC(M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x94) != 0)) {
                spC = temp_f23;
                sp8 = temp_f24;
            } else {
                fn_8036ED9C(camera, fn_8035EB38(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24)), lbl_803C7010 + ((var_r18 + (M2C_FIELD(arg0, s32 *, 0x1B4) * 9)) * 0x10), &spC, &sp8);
            }
            fn_8039E28C(fn_80362980(lbl_805709A0));
            y = sp8;
            x = spC;
            temp_r3 = fn_80362980(lbl_805709A0);
            M2C_FIELD(&pos, s32 *, 0) = 0;
            M2C_FIELD(&pos, s32 *, 4) = 0;
            M2C_FIELD(&pos, s32 *, 8) = 0;
            M2C_FIELD(&pos, s32 *, 12) = 0;
            M2C_FIELD(&pos, f32 *, 0) = x;
            M2C_FIELD(&pos, f32 *, 4) = y;
            M2C_FIELD(&pos, f32 *, 8) = temp_f25;
            fn_8039E338(temp_r3, temp_r3, &pos);
            temp_r16 = fn_8000FBB0(2);
    fn_80362BB0(temp_r16);
            M2C_FIELD(M2C_FIELD(temp_r16, void **, 0x120), u16 *, 0x42) = 0xA3;
            temp_r0_4 = M2C_FIELD(var_r19, s32 *, 0x78);
 if(temp_r0_4 <= 1U) goto low_state;
 switch((s32)temp_r0_4) {
                case 2:
                    temp_r4 = M2C_FIELD(temp_r24, s32 *, 0x8);
                    if (temp_r4 > 1) {
                        fn_8036FD1C(M2C_FIELD(arg0, void * *, 0x70), temp_r4 + 0xE);
                    } else {
                        fn_8036FD1C(M2C_FIELD(arg0, void * *, 0x70), 0x10);
                    }
                    fn_8036FDD4(M2C_FIELD(arg0, void * *, 0x70), M2C_FIELD(var_r19, f32 *, 0x80));
                    goto state_done;
                case 3:
                    fn_8036FD1C(M2C_FIELD(arg0, void * *, 0x70), 0x1A);
                    fn_8036FDD4(M2C_FIELD(arg0, void * *, 0x70), lbl_805743DC);
                    goto state_done;
default: goto bad_state;
}
low_state:

                if ((s32) M2C_FIELD(temp_r24, s32 *, 0xC) == 1) {
                    temp_r4_2 = M2C_FIELD(temp_r24, s32 *, 0x8);
                    if (temp_r4_2 > 1) {
                        fn_8036FD1C(M2C_FIELD(arg0, void * *, 0x70), temp_r4_2 + 6);
                    } else {
                        fn_8036FD1C(M2C_FIELD(arg0, void * *, 0x70), 8);
                    }
                } else {
                    fn_8036FD1C(M2C_FIELD(arg0, void * *, 0x70), 0x19);
                }
                fn_8036FDD4(M2C_FIELD(arg0, void * *, 0x70), M2C_FIELD(var_r19, f32 *, 0x80));
 goto state_done;
bad_state:
                    fn_800179FC(arg0, lbl_803C7628 + 0xAA);
state_done:
            temp_f0 = fn_80381560(M2C_FIELD(var_r19, s32 *, 0x7C)) / temp_f26;
            temp_r3_2 = M2C_FIELD(arg0, void * *, 0x70);
            M2C_FIELD(temp_r3_2, s32 *, 0x74) = 1;
            M2C_FIELD(temp_r3_2, f32 *, 0x68) = temp_f0;
            fn_8036FED8(M2C_FIELD(arg0, void * *, 0x70), 1);
            M2C_FIELD(var_r19, f32 *, 0x80) = (f32) (M2C_FIELD(var_r19, f32 *, 0x80) + temp_f27);
            if (M2C_FIELD(var_r19, f32 *, 0x80) > fn_8036FD98(M2C_FIELD(arg0, void * *, 0x70))) {
                M2C_FIELD(var_r19, f32 *, 0x80) = temp_f28;
            }
            if ((s32) M2C_FIELD(var_r19, s32 *, 0x78) != 3) {
                temp_r0_5 = M2C_FIELD(temp_r24, s32 *, 0x8);
                temp_r5 = M2C_FIELD(temp_r24, s32 *, 0xC);
                temp_f3 = temp_f30 * (f32) temp_r0_5;
                temp_f2 = temp_f30 * (f32) temp_r5;
                temp_f1_2 = (f32) temp_r0_5;
                temp_f18 = temp_f3 * temp_f31;
                temp_f19 = temp_f2 * temp_f31;
                temp_f17 = temp_f20 * temp_f1_2;
                temp_f16 = temp_f20 * (f32) temp_r5;
                temp_r16_2 = fn_8000FBB0(2);
    fn_80362BB0(temp_r16_2);
                M2C_FIELD(M2C_FIELD(temp_r16_2, void **, 0x120), u16 *, 0x42) = 0xA4;
                fn_800BBAC0(M2C_FIELD(temp_r24, void * *, 0x0), 1);
                temp_r3_3 = M2C_FIELD(temp_r24, void * *, 0x0);
                M2C_FIELD(temp_r3_3, f32 *, 0x24) = temp_f18;
                M2C_FIELD(temp_r3_3, f32 *, 0x28) = temp_f19;
                M2C_FIELD(temp_r3_3, f32 *, 0x2C) = temp_f17;
                M2C_FIELD(temp_r3_3, f32 *, 0x30) = temp_f16;
                fn_800B9CC8(M2C_FIELD(temp_r24, void * *, 0x0), 0, 0, 0x14, 2, M2C_FIELD(var_r19, s32 *, 0x7C) << 0x18, 0);
                fn_800BA014(M2C_FIELD(temp_r24, void * *, 0x0));
                temp_r16_3 = fn_8000FBB0(2);
    fn_80362BB0(temp_r16_3);
                M2C_FIELD(M2C_FIELD(temp_r16_3, void **, 0x120), u16 *, 0x42) = 0xA6;
                fn_800BBAC0(M2C_FIELD(temp_r24, void * *, 0x0), 1);
                temp_r3_4 = M2C_FIELD(temp_r24, void * *, 0x0);
                M2C_FIELD(temp_r3_4, f32 *, 0x24) = temp_f18;
                M2C_FIELD(temp_r3_4, f32 *, 0x28) = temp_f19;
                M2C_FIELD(temp_r3_4, f32 *, 0x2C) = temp_f17;
                M2C_FIELD(temp_r3_4, f32 *, 0x30) = temp_f16;
                fn_800B9CC8(M2C_FIELD(temp_r24, void * *, 0x0), 0, 0, 0x14, 2, (M2C_FIELD(var_r19, s32 *, 0x7C) << 0x18) | 0xCA0000 | 0xD4ED, 0);
                fn_800BA014(M2C_FIELD(temp_r24, void * *, 0x0));
            }
        }
        var_r18 += 1;
        var_r19 = (u8 *)var_r19 + 0x10;
    } while (var_r18 < 0x13);
    fn_80362968(lbl_805709A0);
    temp_r16_4 = fn_8000FBB0(1);
    fn_80362BB0(temp_r16_4);
    fn_8035E06C(M2C_FIELD(temp_r16_4, s32 *, 0x120), -0x801, 0);
}

#pragma global_optimizer off
void fn_801F2CC0(void *arg0, void *arg1) {
    s32 fn_801E7A80(s32);
    void fn_80362BB0(void *);
    u8 fn_802158B4(f32);
    extern const u8 lbl_803C73A8[];
    extern const f32 lbl_805743F8;
    f32 color[4];
    f32 f31;
    f32 f30;
    f32 f29;
    f32 f28;
    s32 index;
    u8 *entry;
    void *obj;

    fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34));
    index = M2C_FIELD(arg0, s32 *, 0x1B4);
    index += fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) * 6;
    fn_80362BB0(arg1);
    obj = M2C_FIELD(arg1, void **, 0x120);
    index <<= 5;
    entry = (u8 *) lbl_803C73A8 + index;
    f31 = M2C_FIELD(lbl_803C73A8, f32 *, index);
    M2C_FIELD(obj, u32 *, 0x10) |= 0x40;
    f28 = M2C_FIELD(entry, f32 *, 0xC);
    f29 = M2C_FIELD(entry, f32 *, 8);
    f30 = M2C_FIELD(entry, f32 *, 4);
    fn_80362BB0(arg1);
    obj = M2C_FIELD(arg1, void **, 0x120);
    entry = (u8 *) lbl_803C73A8 + index;
    M2C_FIELD(obj, f32 *, 0x28) = f31;
    M2C_FIELD(obj, f32 *, 0x24) = f30;
    M2C_FIELD(obj, f32 *, 0x2C) = f29;
    M2C_FIELD(obj, f32 *, 0x30) = f28;
    color[0] = M2C_FIELD(entry, f32 *, 0x14);
    color[1] = M2C_FIELD(entry, f32 *, 0x18);
    color[2] = M2C_FIELD(entry, f32 *, 0x1C);
    color[3] = M2C_FIELD(entry, f32 *, 0x10);
    fn_80362BB0(arg1);
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x120), u32 *, 0x34) = fn_802158B4(lbl_805743F8 * color[0]) | (fn_802158B4(lbl_805743F8 * color[1]) << 8) | ((fn_802158B4(lbl_805743F8 * color[3]) << 24) | (fn_802158B4(lbl_805743F8 * color[2]) << 16));
}
#pragma global_optimizer reset
void fn_801F2E3C(void *arg0) {
s32 fn_801E7A80(s32);
M2C_UNK fn_800A6B68(Variant*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
extern s32 lbl_803C7360[];
Variant v;
s32 kind, index, value, stage, minor, n, type, major;
kind=fn_801E7A80(M2C_FIELD(arg0,s32*,0x34));
stage=M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x45C);
value=0;
index=lbl_803C7360[M2C_FIELD(arg0,s32*,0x1B4)+kind*6]-1;
fn_800A6B68(&v,1,3);
type=v.type;
if(type==0)n=v.value.i;else if(type==1)n=(s32)v.value.f;else n=0;
major=n/100;
if(type==0)n=v.value.i;else if(type==1)n=(s32)v.value.f;else n=0;
minor=n%100;
if(stage==20 || kind==2){if (&v.obj != NULL) { void *obj = v.obj; if (obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return;}
switch(M2C_FIELD(arg0,s32*,0x1B4)){
case 0:
if(kind==0){
if(major<=1 || major==4 || (major==7 && minor<3))value=100;
else if(major==2 || major==5)value=200;
else if(major==3 || major==6 || major==8)value=300;
else value=400;
}else if(major<7){switch(major){default:value=100;break;case 2:case 5:value=200;break;case 3:case 6:value=300;break;}}
break;
case 1:
if(kind==0){
if(major<=1 || major==3 || major==5 || (major==7 && minor<3))value=100;
else if(major==2 || major==4 || major==6 || major==8)value=200;
else value=300;
}else if(major<7){switch(major){default:value=100;break;case 2:case 5:value=200;break;case 3:case 6:value=300;break;}}
break;
case 2:
if(kind==0){
if(major<9){switch(major){
case 3:case 8:value=100;break;
case 5:goto v300;
default:value=200;break;
case 7:if(minor>=3)goto high;
v300:value=300;break;
}}else {high:value=400;}
}else {if (&v.obj != NULL) { void *obj = v.obj; if (obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return;}
break;
case 3:
if(kind==0){
if(major<=3 || major==6 || (major==7 && minor>=3))value=100;
else if(major==4 || (major==7 && minor<3))value=200;
else value=300;
}else if(major<=3 || major==5)value=100;else value=200;
break;
default:if (&v.obj != NULL) { void *obj = v.obj; if (obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return;
}
fn_801F1BCC(arg0,index,value);
if (&v.obj != NULL) { void *obj = v.obj; if (obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
}

#pragma pop
void fn_801F3280(u32 arg0, s32 arg1) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    s32 fn_80095D1C(s32);
    void fn_801E9400(s32, s32, s32);
    s32 temp;

    if (arg0 == 3) {
        switch (arg1) {
        case 0:
            fn_8000CD34(0x4E57, 0, 0);
            break;
        case 1:
            temp = fn_80095D1C(0x1014);
            if (temp != 0) {
                fn_801E9400(temp, 0x15, 0);
            }
            break;
        }
    }
}

#pragma push
#pragma opt_loop_invariants off
void fn_801F32E8(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    s32 fn_800BE474(s32, s32);
    s32 fn_801E7A80(s32);
    s32 fn_80354900(s32, s32);
    void *fn_8035F4FC(void *, s32);
    void *fn_8035F900(void *, s32);
    void *fn_8036A87C(void *, void *);
    void *fn_8036A9B4(void *, void *, void *);
    f32 fn_8036AF70(s32);
    void *fn_80370FFC(void *, s32, s32);
    s32 fn_803718D8(void *);
    s32 fn_80381544(f32);
    f32 fn_8039E128(f32);
    s32 fn_8039E1C8(s32);
    u8 *ep;
    void *obj;
    s32 mode, idx, i, a, b, j;
    f32 f29, f30, f28, x, wv;

    if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) != 0) return;
    mode = M2C_FIELD(arg0, s32 *, 0x1B4);
    idx = M2C_FIELD(arg0, s32 *, 0x1B8) * 2 + 1;
    switch (mode) {
    case 1: {
        f32 z, x;
        M2C_FIELD(arg0, s32 *, 0x1C4) = 2;
        obj = fn_8000D760(0x98);
        if (obj != NULL) obj = fn_8035F4FC(obj, fn_800BE474(arg1, idx));
        M2C_FIELD(arg0, void **, 0x1D0) = obj;
        obj = fn_8000D760(0x48);
        if (obj != NULL) obj = fn_80370FFC(obj, fn_800BE474(arg1, idx + 1), 0);
        M2C_FIELD(arg0, void **, 0x1D4) = obj;
        while (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1D0), u32 *, 0x90) != 0) {
            fn_80354900(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
        }
        while (fn_803718D8(M2C_FIELD(arg0, void **, 0x1D4)) == 0) {
            fn_80354900(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
        }
        ep = (u8 *)arg0;
        for (i = 0; i < 2; i++) {
            obj = fn_8000D760(0x48);
            if (obj != NULL) obj = fn_8035F900(obj, fn_800BE474(arg1, idx + i + 2));
            M2C_FIELD(ep, void **, 0x1D8) = obj;
            ep += 4;
        }
        obj = fn_8000D760(0x150);
        if (obj != NULL) {
            obj = ((void *(*)(void *, void *, void *, void *))fn_8036A9B4)(obj, M2C_FIELD(arg0, void **, 0x1D0), M2C_FIELD(arg0, void **, 0x1D8), M2C_FIELD(arg0, void **, 0x1D4));
        }
        M2C_FIELD(arg0, void **, 0x1E0) = obj;
        z = lbl_80574418 + fn_8039E128(lbl_8057441C);
        f30 = lbl_80574420 + fn_8039E128(lbl_8057441C);
        wv = lbl_805743D8;
        SetEffectPosition((u8 *)arg0 + 0x1E4, f30, lbl_805743FC, z, wv);
        z = lbl_80574424 + fn_8039E128(lbl_8057441C);
        f30 = lbl_80574428 + fn_8039E128(lbl_8057441C);
        wv = lbl_805743D8;
        SetEffectPosition((u8 *)arg0 + 0x250, f30, lbl_805743FC, z, wv);
        ep = (u8 *)arg0;
        for (j = 0; j < 2; j++) {
            a = fn_80381544((f32) (u32) fn_8039E1C8(0x168)) - 0xB4;
            M2C_FIELD(ep, s32 *, 0x234) = (a << 16) / 360;
            M2C_FIELD(ep, f32 *, 0x238) = (f32) (u32) fn_8039E1C8(0x1E);
            M2C_FIELD(ep, s32 *, 0x248) = fn_80381544((f32) (u32) fn_8039E1C8(0x28)) + 0x1E;
            ep += 0x6C;
        }
        return;
    }
    case 3:
        M2C_FIELD(arg0, s32 *, 0x1C4) = 3;
        obj = fn_8000D760(0x98);
        if (obj != NULL) obj = fn_8035F4FC(obj, fn_800BE474(arg1, idx));
        M2C_FIELD(arg0, void **, 0x1D0) = obj;
        while (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1D0), u32 *, 0x90) != 0) {
            fn_80354900(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
        }
        obj = fn_8000D760(0x48);
        if (obj != NULL) obj = fn_8035F900(obj, fn_800BE474(arg1, idx + 1));
        M2C_FIELD(arg0, void **, 0x1D8) = obj;
        obj = fn_8000D760(0x150);
        if (obj != NULL) {
            obj = ((void *(*)(void *, void *, void *))fn_8036A87C)(obj, M2C_FIELD(arg0, void **, 0x1D0), M2C_FIELD(arg0, void **, 0x1D8));
        }
        M2C_FIELD(arg0, void **, 0x1E0) = obj;
        f29 = lbl_8057441C + fn_8039E128(lbl_8057442C);
        f30 = lbl_80574430 + fn_8039E128(lbl_80574434);
        SetEffectPosition((u8 *)arg0 + 0x1E4, f30, lbl_80574438, f29, lbl_805743D8);
        f29 = lbl_8057443C + fn_8039E128(lbl_8057442C);
        f30 = lbl_80574440 + fn_8039E128(lbl_80574434);
        SetEffectPosition((u8 *)arg0 + 0x250, f30, lbl_80574444, f29, lbl_805743D8);
        f28 = lbl_80574448 + fn_8039E128(lbl_8057442C);
        f29 = lbl_805743D8;
        f30 = lbl_8057442C;
        x = lbl_8057444C + fn_8039E128(lbl_80574434);
        M2C_FIELD(arg0, f32 *, 0x2C0) = lbl_80574424;
        M2C_FIELD(arg0, f32 *, 0x2BC) = x;
        M2C_FIELD(arg0, f32 *, 0x2C4) = f28;
        M2C_FIELD(arg0, f32 *, 0x2C8) = f29;
        ep = (u8 *)arg0;
        for (i = 0; i < 3; i++) {
            M2C_FIELD(ep, f32 *, 0x1F4) = f29 + fn_8039E128(lbl_80574450);
            M2C_FIELD(ep, s32 *, 0x234) = 0xC16;
            M2C_FIELD(ep, f32 *, 0x238) = fn_8039E128(fn_8036AF70((s32) M2C_FIELD(arg0, void **, 0x1E0)));
            M2C_FIELD(ep, f32 *, 0x23C) = f30 + fn_8039E128(lbl_80574434);
            M2C_FIELD(ep, f32 *, 0x24C) = M2C_FIELD(ep, f32 *, 0x1E8);
            M2C_FIELD(ep, s32 *, 0x248) = fn_80381544((f32) (u32) fn_8039E1C8(0x168));
            ep += 0x6C;
        }
        break;
    }
}
#pragma pop

void fn_801F37E4(void *arg0) {
    s32 fn_801E7A80(s32);
    void fn_801F3848(void *);
    M2C_UNK fn_801F3D18(void *);

    if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x1B4)) {
        case 1:
            fn_801F3848(arg0);
            break;
        case 3:
            fn_801F3D18(arg0);
            break;
        }
    }
}

#pragma push
#pragma opt_common_subs off
#pragma push
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void RetargetMovement3848(u8 *var_r24,u8 *var_r23) {
 M2C_UNK fn_803A1100(f32*,f32*); M2C_UNK fn_803A12B0(s32,f32);
 s32 fn_80381544(f32); s32 fn_8039E1C8(s32);
 s32 temp_r0_2,var_r4; f32 temp_f0;
            temp_r0_2 = fn_80381544((f32)(u32)fn_8039E1C8(0x5A)) - 45;
            M2C_FIELD(var_r24,s32*,0x234) += (s32)(temp_r0_2 << 16) / 360;
            temp_r0_2 = M2C_FIELD(var_r24,s32*,0x234);
            var_r4 = (u16) temp_r0_2 | 0xFFFF0000;
            if (temp_r0_2 >= 0) {
                var_r4 = (u16) temp_r0_2;
            }
            if ((s32) var_r4 >= 0x8000) {
                var_r4 += 0xFFFF0001;
            } else if ((s32) var_r4 < -0x8000) {
                var_r4 += 0xFFFF;
            }
            M2C_FIELD(var_r24, s32 *, 0x234) = (s32) var_r4;
            fn_801F1088(var_r23, var_r4 - 0x4000);
            M2C_FIELD(var_r24, f32 *, 0x1F8) = 0.0f;
            fn_803A1100((f32*)var_r23, (f32*)var_r23);
            ((M2C_UNK (*)(void *,void *,f32))fn_803A12B0)(var_r23, var_r23, 0.1f);
            M2C_FIELD(var_r24, s32 *, 0x244) = (s32) M2C_FIELD(var_r24, s32 *, 0x240);
            temp_f0 = (f32) (u32)fn_8039E1C8(0x64);
            if (temp_f0 < 70.0f) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 0;
            } else if (temp_f0 < 90.0f) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 1;
            } else {
                M2C_FIELD(var_r24, s32 *, 0x240) = 2;
            }
            M2C_FIELD(var_r24, f32 *, 0x238) = 0.0f;
            if (((s32) M2C_FIELD(var_r24, s32 *, 0x244) == 2) && ((s32) M2C_FIELD(var_r24, s32 *, 0x240) == 2)) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 0;
            }
            M2C_FIELD(var_r24, s32 *, 0x248) = (s32) (fn_80381544((f32) (u32)fn_8039E1C8(0x28)) + 0x1E);
}
#pragma pop

void fn_801F3848(void *arg0) {
M2C_UNK fn_8039E28C(f32*); M2C_UNK fn_8039E9C0(f32*,f32*,s32); M2C_UNK fn_803A12B0(s32,f32); M2C_UNK fn_803A1010(); M2C_UNK fn_803A1100(f32*,f32*); void fn_8039E338(void*,void*,void*);
f32 fn_80377728(void*,void*); s32 fn_80381544(f32); f32 fn_8039E128(f32); s32 fn_8039E1C8(s32); M2C_UNK fn_803A11D0(void*,void*,void*);
extern MoveVector3848 lbl_803C7618;
    f32 sp28[4];
    MoveVector3848 sp18;
    MoveVector3848 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *var_r24;
    u8 *var_r23;
    u8 *var_r22;
    u8 *var_r21;
    u8 *var_r20;
    s32 var_r19;
    s32 var_r4;
    f32 step=1.0f;

    var_r23 = (u8 *)arg0 + 0x1F4;
    var_r24 = arg0;
    var_r21 = var_r23;
    var_r22 = (u8 *)arg0 + 0x1E4;
    sp8 = lbl_803C7618;
    var_r20 = (u8 *)arg0 + 0x204;
    for (var_r19 = 0; var_r19 < 2; var_r19++) {
        temp_r0 = M2C_FIELD(var_r24, s32 *, 0x248) - 1;
        M2C_FIELD(var_r24, s32 *, 0x248) = temp_r0;
        if (temp_r0 < 0) {
            temp_r0_2 = fn_80381544((f32)(u32)fn_8039E1C8(0x5A)) - 45;
            M2C_FIELD(var_r24,s32*,0x234) += (s32)(temp_r0_2 << 16) / 360;
            temp_r0_2 = M2C_FIELD(var_r24,s32*,0x234);
            var_r4 = (u16) temp_r0_2 | 0xFFFF0000;
            if (temp_r0_2 >= 0) {
                var_r4 = (u16) temp_r0_2;
            }
            if ((s32) var_r4 >= 0x8000) {
                var_r4 += 0xFFFF0001;
            } else if ((s32) var_r4 < -0x8000) {
                var_r4 += 0xFFFF;
            }
            M2C_FIELD(var_r24, s32 *, 0x234) = (s32) var_r4;
            fn_801F1088(var_r23, var_r4 - 0x4000);
            M2C_FIELD(var_r24, f32 *, 0x1F8) = 0.0f;
            fn_803A1100((f32*)var_r23, (f32*)var_r23);
            ((M2C_UNK (*)(void *,void *,f32))fn_803A12B0)(var_r23, var_r23, 0.1f);
            M2C_FIELD(var_r24, s32 *, 0x244) = (s32) M2C_FIELD(var_r24, s32 *, 0x240);
            temp_f0 = (f32) (u32)fn_8039E1C8(0x64);
            if (temp_f0 < 70.0f) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 0;
            } else if (temp_f0 < 90.0f) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 1;
            } else {
                M2C_FIELD(var_r24, s32 *, 0x240) = 2;
            }
            M2C_FIELD(var_r24, f32 *, 0x238) = 0.0f;
            if (((s32) M2C_FIELD(var_r24, s32 *, 0x244) == 2) && ((s32) M2C_FIELD(var_r24, s32 *, 0x240) == 2)) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 0;
            }
            M2C_FIELD(var_r24, s32 *, 0x248) = (s32) (fn_80381544((f32) (u32)fn_8039E1C8(0x28)) + 0x1E);
        }
        temp_r0_3 = M2C_FIELD(var_r24, s32 *, 0x240);
        if(temp_r0_3 == 0) goto moving;
if(temp_r0_3 == 1) goto idle;
goto other;
moving: {
            M2C_FIELD(var_r24, f32 *, 0x238) = (f32) (M2C_FIELD(var_r24, f32 *, 0x238) + step);
            ((M2C_UNK (*)(void *,void *))fn_803A1010)(sp28, var_r22);
            fn_803A11D0(var_r22, var_r22, var_r21);
            if (fn_80377728((u8 *)arg0 + 0x1E4, (u8 *)arg0 + 0x250) < 3.0f) {
                M2C_FIELD(var_r24, s32 *, 0x240) = 2;
                M2C_FIELD(var_r24, s32 *, 0x248) = 0;
                ((M2C_UNK (*)(void *,void *))fn_803A1010)(var_r22, sp28);
            } else {
                sp18 = sp8;
                if (fn_80377728(var_r22, &sp18) < 2.0f) {
                    M2C_FIELD(var_r24, s32 *, 0x240) = 2;
                    M2C_FIELD(var_r24, s32 *, 0x248) = 0;
                    ((M2C_UNK (*)(void *,void *))fn_803A1010)(var_r22, sp28);
                }
            }
            temp_f0_2 = M2C_FIELD(var_r24, f32 *, 0x1E4);
            if (temp_f0_2 < 86.0f) {
                M2C_FIELD(var_r24, f32 *, 0x1E4) = 86.0f;
                M2C_FIELD(var_r24, s32 *, 0x248) = 0;
                if (fn_8039E128(100.0f) < 50.0f) {
                    M2C_FIELD(var_r24, s32 *, 0x234) = 0x4000;
                } else {
                    M2C_FIELD(var_r24, s32 *, 0x234) = 0xC000;
                }
            } else if (temp_f0_2 > 150.0f) {
                M2C_FIELD(var_r24, f32 *, 0x1E4) = 150.0f;
                M2C_FIELD(var_r24, s32 *, 0x248) = 0;
                if (fn_8039E128(100.0f) < 50.0f) {
                    M2C_FIELD(var_r24, s32 *, 0x234) = 0x4000;
                } else {
                    M2C_FIELD(var_r24, s32 *, 0x234) = 0xC000;
                }
            } else {
                temp_f0_3 = M2C_FIELD(var_r24, f32 *, 0x1EC);
                if (temp_f0_3 < 44.0f) {
                    M2C_FIELD(var_r24, f32 *, 0x1EC) = 44.0f;
                    M2C_FIELD(var_r24, s32 *, 0x248) = 0;
                    if (fn_8039E128(100.0f) < 50.0f) {
                        M2C_FIELD(var_r24, s32 *, 0x234) = 0;
                    } else {
                        M2C_FIELD(var_r24, s32 *, 0x234) = 0x8000;
                    }
                } else if (temp_f0_3 > 90.0f) {
                    M2C_FIELD(var_r24, f32 *, 0x1EC) = 90.0f;
                    M2C_FIELD(var_r24, s32 *, 0x248) = 0;
                    if (fn_8039E128(100.0f) < 50.0f) {
                        M2C_FIELD(var_r24, s32 *, 0x234) = 0;
                    } else {
                        M2C_FIELD(var_r24, s32 *, 0x234) = 0x8000;
                    }
                }
            }
        goto done;
}
idle: {
            M2C_FIELD(var_r24, f32 *, 0x1FC) = 0.0f;
            M2C_FIELD(var_r24, f32 *, 0x1F8) = 0.0f;
            M2C_FIELD(var_r24, f32 *, 0x1F4) = 0.0f;
            M2C_FIELD(var_r24, f32 *, 0x200) = step;
            M2C_FIELD(var_r24, f32 *, 0x238) = (f32) (M2C_FIELD(var_r24, f32 *, 0x238) + 0.65f);
            M2C_FIELD(var_r24, s32 *, 0x248) = (s32) (M2C_FIELD(var_r24, s32 *, 0x248) - 1);
goto done;
}
other: {
            M2C_FIELD(var_r24, s32 *, 0x248) = (s32) (M2C_FIELD(var_r24, s32 *, 0x248) - 2);
        }
done:
        M2C_FIELD(var_r24, f32 *, 0x1E8) = 2.0f;
        fn_8039E28C((f32*)var_r20);
        fn_8039E338(var_r20, var_r20, var_r22);
        fn_8039E9C0((f32*)var_r20, (f32*)var_r20, M2C_FIELD(var_r24, s32 *, 0x234));
        var_r23 += 0x6C;
        var_r22 += 0x6C;
        var_r21 += 0x6C;
        var_r20 += 0x6C;
        var_r24 += 0x6C;
    }
}
#pragma pop

#pragma global_optimizer off
M2C_UNK fn_801F3D18(void *arg0) {
f32 fn_8036AF70(s32);
s32 fn_80381544(f32);
f32 fn_8039E128(f32);
M2C_UNK fn_8039E28C(f32*);
void fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E9C0(f32*,f32*,s32);
void fn_8039EA04(void*,void*,s32);
extern f32 lbl_80574478,lbl_80574480,lbl_8057447C,lbl_80574484,lbl_805743DC,lbl_805743D8,lbl_80574450;
f32 v[4];
f32 x;
u8 *p=arg0,*m=(u8*)arg0+0x204,*pos=(u8*)arg0+0x1E4;
s32 i=0,t;
f32 f,e,d,b,c,a;
a=lbl_80574478;b=lbl_80574480;c=lbl_8057447C;d=lbl_80574484;e=lbl_805743DC;f=lbl_805743D8;
do {
if(M2C_FIELD(p,f32*,0x238)<a) M2C_FIELD(p,f32*,0x1E8)+=c;
else M2C_FIELD(p,f32*,0x1E8)-=b;
M2C_FIELD(p,f32*,0x238)+=d;
if(M2C_FIELD(p,f32*,0x238)>fn_8036AF70(M2C_FIELD(arg0,s32*,0x1E0))){
M2C_FIELD(p,f32*,0x238)=e;
M2C_FIELD(p,f32*,0x1E8)=M2C_FIELD(p,f32*,0x24C);
}
t=M2C_FIELD(p,s32*,0x248)-fn_80381544(M2C_FIELD(p,f32*,0x1F4));
M2C_FIELD(p,s32*,0x248)=t;
if(t<0){M2C_FIELD(p,s32*,0x248)=360;M2C_FIELD(p,f32*,0x1F4)=f+fn_8039E128(lbl_80574450);}
fn_8039E28C((f32*)m);
fn_8039E338(m,m,pos);
fn_8039E9C0((f32*)m,(f32*)m,(M2C_FIELD(p,s32*,0x248)<<16)/360);
x=-M2C_FIELD(p,f32*,0x23C);
((s32*)v)[0]=0;((s32*)v)[1]=0;((s32*)v)[2]=0;((s32*)v)[3]=0;
v[0]=x;
fn_8039E338(m,m,v);
fn_8039EA04(m,m,M2C_FIELD(p,s32*,0x234));
i++;p+=0x6C;m+=0x6C;pos+=0x6C;
}while(i<3);
}
#pragma global_optimizer reset
#pragma global_optimizer off
void *fn_801F3EF4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
#pragma dont_inline on
M2C_UNK fn_800177E8(void *);
s32 fn_8001787C(s32);
s32 fn_801F0F54(s32);
void fn_801F4F70(void *,s32,s32);
void fn_801F65D0(void *);
void *fn_801F72B8(void *,s32);
extern u8 lbl_80409700[];
extern const f32 lbl_80574488, lbl_8057448C;
void *p;
s32 temp;
fn_800177E8(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_80409700;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x0)=0x50504D41;
M2C_FIELD(arg0,s32*,0x34)=arg1;
M2C_FIELD(arg0,s32*,0x64)=arg2;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(arg0,s32*,0x40)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x44)=0;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4C)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x5C)=0;
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x7C)=M2C_FIELD(arg3,s32*,0);
temp=M2C_FIELD(arg3,s32*,4);
M2C_FIELD(arg0,s32*,0x74)=temp;
M2C_FIELD(arg0,s32*,0x78)=-1;
M2C_FIELD(arg0,s32*,0x8C)=M2C_FIELD(arg3,s32*,0xC);
M2C_FIELD(arg0,s32*,0x90)=arg4;
M2C_FIELD(arg0,s32*,0x80)=-1;
M2C_FIELD(arg0,f32*,0xD0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xD4)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0x94)=-1;
M2C_FIELD(arg0,f32*,0xB4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xB8)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0xBC)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0xC0)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0xC4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xC8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xCC)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xDC)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0x9C)=0;
M2C_FIELD(arg0,s32*,0xA0)=0;
M2C_FIELD(arg0,s32*,0xA4)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
if(temp==6) M2C_FIELD(arg0,s32*,0x110)=fn_801F0F54(M2C_FIELD(arg3,s32*,8)); else M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,f32*,0xF0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xF4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xF8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xFC)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0x100)=lbl_80574488;
M2C_FIELD(arg0,f32*,0x104)=lbl_80574488;
M2C_FIELD(arg0,f32*,0x108)=lbl_80574488;
M2C_FIELD(arg0,f32*,0x10C)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,s32*,0x114)=0;
M2C_FIELD(arg0,f32*,0xAC)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xB0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xE0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xE4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xE8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xEC)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0xA8)=0;
fn_801F4F70(arg0,1,M2C_FIELD(arg3,s32*,0x10)&2);
fn_801F4F70(arg0,7,M2C_FIELD(arg3,s32*,0x10)&0x80);
fn_801F4F70(arg0,10,M2C_FIELD(arg3,s32*,0x10)&0x400);
fn_801F65D0(arg0);
p=(void *)fn_8001787C(0x94);
if(p) p=fn_801F72B8(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x60)=p;
return arg0;
}
#pragma global_optimizer reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800121FC(void*);
extern "C" void fn_802A6B00(void*);
#pragma push
#pragma global_optimizer off
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_801F40D8(void *arg0,s32 arg1) {
 extern u8 lbl_80409700[];
 VChild *p;
 s32 offset,i;
 VChild *child;
 if(arg0){
 p=M2C_FIELD(arg0,VChild**,0x60);
 M2C_FIELD(arg0,void**,0x10)=lbl_80409700;
 if(p){p->destroy();M2C_FIELD(arg0,void**,0x60)=0;}
 for(i=0,offset=0;i<5;i++,offset+=4){
 child=M2C_FIELD((u8*)arg0+offset,VChild**,0x44);
 if(child){child->v3();M2C_FIELD((u8*)arg0+offset,void**,0x44)=0;}
 }
 child=M2C_FIELD(arg0,VChild**,104);if(child){child->v3();M2C_FIELD(arg0,void**,104)=0;}
child=M2C_FIELD(arg0,VChild**,108);if(child){child->v3();M2C_FIELD(arg0,void**,108)=0;}
child=M2C_FIELD(arg0,VChild**,88);if(child){child->v3();M2C_FIELD(arg0,void**,88)=0;}
child=M2C_FIELD(arg0,VChild**,64);if(child){child->v3();M2C_FIELD(arg0,void**,64)=0;}
child=M2C_FIELD(arg0,VChild**,56);if(child){child->v3();M2C_FIELD(arg0,void**,56)=0;}
child=M2C_FIELD(arg0,VChild**,92);if(child){child->v3();M2C_FIELD(arg0,void**,92)=0;}
child=M2C_FIELD(arg0,VChild**,60);if(child){child->v3();M2C_FIELD(arg0,void**,60)=0;}
 fn_800121FC((u8*)arg0+0x84);
 if((u8*)arg0+0x84)fn_802A6B00((u8*)arg0+0x84);
 fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
 }
 return arg0;
}

#pragma push
#pragma cplusplus off
#pragma use_lmw_stmw off
#pragma dont_inline on
#pragma global_optimizer off
void fn_801F42B4(void *arg0) {
void *fn_8000D760(s32);M2C_UNK fn_800179FC(void*,void*,...);s32 fn_800BE474(s32,s32);
s32 fn_801E6190(s32);s32 fn_801E7ABC(s32);void *fn_801E8A24(s32,s32);
void fn_801E96B8(s32,s32,s32);M2C_UNK fn_801E98FC(s32,s32,s32,s32);
s32 fn_801F0FB4(f32*);void fn_801F4F70(void*,s32,s32);s32 fn_801F4FE8(void*,s32);void fn_801F4FFC(void*,s32,s32,s32);
void fn_801F552C(s32);
void fn_801F50B4(void*);void fn_801F5328(void*,s32);void fn_801F5564(void*);void fn_801F56C8(void*);void fn_801F5948(void*,f32*);void fn_801F6468(void*);
s32 fn_801F7A94(void*);s32 fn_801F7AC4(void*);s32 fn_80354900(s32,s32);
void *fn_8035F4FC(void*,s32);void *fn_8035F900(void*,s32);void *fn_803696A4(void*);void *fn_8036A7EC(void*,void*);void *fn_8036A918(void*,void*,void*);void *fn_80370FFC(void*,s32,s32);s32 fn_803718D8(void*);
M2C_UNK fn_803A1100(f32*,f32*);extern u8 lbl_803C7A98[];extern const f32 lbl_80574488,lbl_80574490;
    f32 sp8[4];
    f32 temp_f1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r31;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r5; s32 previous;
    s32 temp_r6;
    s32 temp_r6_2;
    void *var_r28;
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *var_r27;
    s32 var_r26;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;

    fn_801F5564(arg0);
    temp_r0 = M2C_FIELD(arg0,s32*,0x70);
    if(temp_r0==0)goto state0;if(temp_r0==1)goto state1;if(temp_r0==2)goto state2;if(temp_r0==3)goto state3;if(temp_r0==4)goto state4;
{
        M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) | 0x40000000);
        return;
    state0:
        temp_r31 = M2C_FIELD(M2C_FIELD(arg0,void**,0x64),s32*,0x48);
        if (temp_r31 != 0) {
            var_r3 = fn_8000D760(0x98);
            if ((s32)var_r3 != 0) {
                var_r3 = fn_803696A4(var_r3);
            }
            M2C_FIELD(arg0,void**,0x68) = var_r3;
            var_r3_2 = fn_8000D760(0x98);
            if ((s32)var_r3_2 != 0) {
                var_r3_2 = fn_803696A4(var_r3_2);
            }
            M2C_FIELD(arg0,void**,0x6C) = var_r3_2;
            temp_r3 = fn_8000D760(0x98);
            var_r28 = temp_r3;
            if ((s32)temp_r3 != 0) {
                var_r28 = fn_8035F4FC(var_r28, fn_800BE474(temp_r31, 0));
            }
            M2C_FIELD(arg0,void**,0x38) = var_r28;
            temp_r3_2 = fn_8000D760(0x48);
            var_r28 = temp_r3_2;
            if ((s32)temp_r3_2 != 0) {
                var_r28 = fn_80370FFC(var_r28, fn_800BE474(temp_r31, 1), 0);
            }
            M2C_FIELD(arg0,void**,0x40) = var_r28;
            temp_r3_3 = fn_8000D760(0x98);
            var_r28 = temp_r3_3;
            if ((s32)temp_r3_3 != 0) {
                var_r28 = fn_8035F4FC(var_r28, fn_800BE474(temp_r31, 2));
            }
            M2C_FIELD(arg0,void**,0x3C) = var_r28;
            if (((s32) M2C_FIELD(arg0,void**,0x68) == 0) || ((s32) M2C_FIELD(arg0,void**,0x6C) == 0) || ((s32) M2C_FIELD(arg0,void**,0x38) == 0) || ((s32) M2C_FIELD(arg0,void**,0x40) == 0) || ((s32)var_r28 == 0)) {
                fn_800179FC(arg0, lbl_803C7A98);
                goto block_49;
            }
while ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x90) != 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
while ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x90) != 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
while (fn_803718D8(M2C_FIELD(arg0,void**,0x40)) == 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
            var_r29 = 3;
            if ((s32) M2C_FIELD(arg0,s32*,0x7C) <= 2) {
                var_r29 = 5;
            }
            var_r27 = arg0;
            var_r26 = 0;
while(var_r26<var_r29) {
            temp_r3_4 = fn_8000D760(0x48);
            var_r28 = temp_r3_4;
            if ((s32)temp_r3_4 != 0) {
                var_r28 = fn_8035F900(var_r28, fn_800BE474(temp_r31, var_r26 + 3));
            }
            M2C_FIELD(var_r27,void**,0x44) = var_r28;
            if ((s32)var_r28 == 0) {
                fn_800179FC(arg0, lbl_803C7A98 + 0x1E);
                goto block_49;
            }
            var_r27 = (u8*)var_r27+4;
            var_r26 += 1;
}
                var_r3_3 = fn_8000D760(0x150);
                if ((s32)var_r3_3 != 0) {
                    var_r3_3 = fn_8036A918(var_r3_3, M2C_FIELD(arg0,void**,0x38), M2C_FIELD(arg0,void**,0x40));
                }
                M2C_FIELD(arg0,void**,0x58) = var_r3_3;
                var_r3_4 = fn_8000D760(0x150);
                if ((s32)var_r3_4 != 0) {
                    var_r3_4 = fn_8036A7EC(var_r3_4, M2C_FIELD(arg0,void**,0x3C));
                }
                M2C_FIELD(arg0,void**,0x5C) = var_r3_4;
                if (((s32) M2C_FIELD(arg0,void**,0x58) == 0) || ((s32)var_r3_4 == 0)) {
                    fn_800179FC(arg0, lbl_803C7A98 + 0x3C);
                    goto block_49;
                }
                M2C_FIELD(arg0,s32*,0x70) = 1;
                return;

        }
block_49:
        M2C_FIELD(arg0,s32*,0x70) = -1;
        return;
    state1:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4) & 0x20000000))return;
            if (fn_801E7ABC(M2C_FIELD(arg0,s32*,0x34)) != 6) {
                ((void(*)(void*,s32))fn_801F552C)(arg0, M2C_FIELD(fn_801E8A24(M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x90)),s32*,8));
            }
        state2:
            fn_801F5328(arg0, 0);
            if ((s32) M2C_FIELD(arg0,s32*,0x74) == 4) {
                fn_801F4FFC(arg0, 4, M2C_FIELD(arg0,s32*,0x8C), M2C_FIELD(fn_801E8A24(M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x90)),u32*,0x10) & 0x400);
            }
            fn_801F4F70(arg0, 0, 1);
            M2C_FIELD(arg0,s32*,0x70) = 3;
            return;
    state3:
        if ((fn_801E7ABC(M2C_FIELD(arg0,s32*,0x34)) != 6) && (fn_801E6190(M2C_FIELD(arg0,s32*,0x34)) != 0)) {
            fn_801F50B4(arg0);
            M2C_FIELD(arg0,f32*,0xC4) = (f32) lbl_80574488;
            M2C_FIELD(arg0,f32*,0xC8) = (f32) lbl_80574488;
            M2C_FIELD(arg0,s32*,0x70) = 4;
            return;
        }
        goto done;
    state4:
        if (fn_801F4FE8(arg0, 1) != 0) {
            temp_r0_2 = M2C_FIELD(arg0,s32*,0xA0) - 1;
            M2C_FIELD(arg0,s32*,0xA0) = temp_r0_2;
            if (temp_r0_2 < 0) {
                M2C_FIELD(arg0,s32*,0xA0) = 0;
            }
            if ((fn_801F4FE8(arg0, 7) != 0) && (fn_801F4FE8(arg0, 6) != 0) && ((s32) M2C_FIELD(arg0,s32*,0xA0) < 1)) {
                fn_801F6468(arg0);
            }
            if ((s32) M2C_FIELD(arg0,s32*,0x80) < 4) {
                fn_801F5948(arg0, sp8);
                if ((u32) (M2C_FIELD(arg0,s32*,0x80) - 1) <= 1U) {
                    M2C_FIELD(arg0,s32*,0x114) = (s32) M2C_FIELD(arg0,s32*,0x110);
                    fn_803A1100(sp8, sp8);
                    temp_r3_5 = fn_801F0FB4(sp8);
                    M2C_FIELD(arg0,s32*,0x110) = temp_r3_5;
                    if (((temp_r3_5 >= 0) && ((previous=M2C_FIELD(arg0,s32*,0x114)) >= 0)) || ((temp_r3_5 < 0) && ((previous=M2C_FIELD(arg0,s32*,0x114)) < 0))) {
                        temp_r3_6 = temp_r3_5 - previous;
                        if ((s32) M2C_FIELD(arg0,s32*,0x74) == 6) {
                            if (temp_r3_6 > 0x5DC) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous + 0x5DC);
                            } else if (temp_r3_6 < -0x5DC) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous - 0x5DC);
                            }
                        } else if ((s32) M2C_FIELD(arg0,s32*,0x7C) == 2) {
                            if (temp_r3_6 > 0x7D0) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous + 0x7D0);
                            } else if (temp_r3_6 < -0x7D0) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous - 0x7D0);
                            }
                        } else if (temp_r3_6 > 0xFA0) {
                            M2C_FIELD(arg0,s32*,0x110) = (s32) (previous + 0xFA0);
                        } else if (temp_r3_6 < -0xFA0) {
                            M2C_FIELD(arg0,s32*,0x110) = (s32) (previous - 0xFA0);
                        }
                    } else {
                        temp_r5 = M2C_FIELD(arg0,s32*,0x114);
                        if (temp_r5 < 0) {
                            temp_r6 = temp_r3_5 - temp_r5;
                            temp_r0_3 = (temp_r5 + 0xFFFE) - temp_r3_5;
                            if ((temp_r0_3 < temp_r6) && (temp_r0_3 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r6 < temp_r0_3) && (temp_r6 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 + 0xFA0);
                            }
                        } else {
                            temp_r6_2 = temp_r5 - temp_r3_5;
                            temp_r0_4 = (0xFFFE - temp_r5) + temp_r3_5;
                            if ((temp_r6_2 < temp_r0_4) && (temp_r6_2 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r0_4 < temp_r6_2) && (temp_r0_4 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 + 0xFA0);
                            }
                        }
                    }
                    temp_r3_7 = M2C_FIELD(arg0,s32*,0x110);
                    if (temp_r3_7 > 0x7FFF) {
                        M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r3_7 + 0xFFFF0001);
                    } else if (temp_r3_7 < -0x7FFF) {
                        M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r3_7 + 0xFFFF);
                    }
                }
            }
            if (((s32) M2C_FIELD(arg0,s32*,0x74) == 4) && (fn_801F7AC4(M2C_FIELD(arg0,void**,0x60)) != 0)) {
                if (fn_801F4FE8(arg0, 7) != 0) {
                    fn_801F7A94(M2C_FIELD(arg0,void**,0x60));
                    if ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x60),s32*,0x8C) == 0) {
                        fn_801F4FFC(arg0, 1, 0, 0);
                        fn_801F4F70(arg0, 0xA, 0);
                        fn_801E98FC(M2C_FIELD(arg0,s32*,0x34), M2C_FIELD(arg0,s32*,0x7C), M2C_FIELD(arg0,s32*,0x74), -1);
                        fn_801E96B8(M2C_FIELD(arg0,s32*,0x34), fn_801F7A94(M2C_FIELD(arg0,void**,0x60)), 0);
                    } else {
                        fn_801E96B8(M2C_FIELD(arg0,s32*,0x34), fn_801F7A94(M2C_FIELD(arg0,void**,0x60)), 1);
                    }
                } else {
                    fn_801F4FFC(arg0, 0, 0, 0);
                    fn_801F4F70(arg0, 0xB, 1);
                    fn_801E98FC(M2C_FIELD(arg0,s32*,0x34), M2C_FIELD(arg0,s32*,0x7C), M2C_FIELD(arg0,s32*,0x74), -1);
                }
            }
            fn_801F56C8(arg0);
            if (fn_801F4FE8(arg0, 0xB) != 0) {
                temp_f1 = M2C_FIELD(arg0,f32*,0xDC) - lbl_80574490;
                M2C_FIELD(arg0,f32*,0xDC) = temp_f1;
                if (temp_f1 < lbl_80574488) {
                    M2C_FIELD(arg0,f32*,0xDC) = (f32) lbl_80574488;
                    M2C_FIELD(arg0,s32*,0x7C) = -1;
                    fn_801F4F70(arg0, 1, 0);
                }
            }
        }
        goto done;
    }
done:;
}
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop

#pragma cplusplus off
#pragma push
#pragma opt_propagation off
void fn_801F4A54(void *arg0) {
    typedef struct { f32 v[4]; } V4;
    s32 fn_801F4FE8(void *, s32);
    M2C_UNK fn_8036AEF4(s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362950(s32);
    f32 *fn_80362980(s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E9C0(f32 *, f32 *, s32);
    M2C_UNK fn_8036B320(s32, s32, f32, f32);
    M2C_UNK fn_8036B3BC(s32);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_803630F4(void *);
    void fn_801F7020(void *, void *);
    void fn_80362BB0(void *);
    s32 fn_8035E06C(s32, s32, s32);
    s32 fn_801E7A80(s32);
    s32 fn_801E7B80(s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_80363164(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8000FC40();
    void *fn_801E6A28(void *, s32);
    M2C_UNK fn_8039E3D0(void *, void *, void *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_8057448C, lbl_80574494, lbl_80574498, lbl_8057449C, lbl_805744A0;
    extern const f32 lbl_803C76F8[];
    const u8 *tbl;
    s32 v;
    void *obj;
    f32 *m;
    f32 *d;
struct { f32 *p; } d2;
    V4 col;
    V4 col2;
    V4 t1;
    V4 t2;
    V4 t3;

    tbl = (const u8 *) lbl_803C76F8;
    if (M2C_FIELD(arg0, s32 *, 0x70) != 4 || !fn_801F4FE8(arg0, 1)) return;
    fn_8036AEF4(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x80) * 4, s32 *, 0x44));
    fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, f32 *, 0xD0));
    fn_8036AEF4(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x80) * 4, s32 *, 0x44));
    fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0xD0));
    obj = fn_8000FBB0(1);
    fn_8000FC28();
    fn_8000FB90(1);
    fn_80362950(lbl_805709A0);
    col = *(const V4 *) (tbl + 0x370);
    m = fn_80362980(lbl_805709A0);
    fn_8039E338(m, m, (u8 *) arg0 + 0xE0);
    v = M2C_FIELD(arg0, s32 *, 0x110);
    m = fn_80362980(lbl_805709A0);
    fn_8039E9C0(m, m, v);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 2) {
        m = fn_80362980(lbl_805709A0);
        ((s32 *)&t1)[0] = 0;
        ((s32 *)&t1)[1] = 0;
        ((s32 *)&t1)[2] = 0;
        ((s32 *)&t1)[3] = 0;
        t1.v[2] = lbl_80574494;
        fn_8039E338(m, m, &t1);
    }
    if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_8057448C && M2C_FIELD(arg0, s32 *, 0x94) != -1) {
        fn_8036B320(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x94) * 4, s32 *, 0x44), M2C_FIELD(arg0, f32 *, 0xB4), M2C_FIELD(arg0, f32 *, 0xBC));
        M2C_FIELD(arg0, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xBC) + lbl_80574498;
    } else {
        fn_8036B3BC(M2C_FIELD(arg0, s32 *, 0x58));
    }
    fn_80363004(obj);
    fn_803630F4(obj);
    fn_801F7020(arg0, obj);
    fn_80362BB0(obj);
    fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 0x400000);
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), s16 *, 0x42) = 0x83;
    fn_80362BB0(obj);
    d = M2C_FIELD(obj, f32 **, 0x120);
    d[0] = col.v[0];
    d[1] = col.v[1];
    d[2] = col.v[2];
    d[3] = col.v[3];
    if (fn_801F4FE8(arg0, 0xB)) {
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 2);
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 8);
        col2 = *(const V4 *) (tbl + 0x380);
        col2.v[3] = M2C_FIELD(arg0, f32 *, 0xDC);
        fn_80362BB0(obj);
        d2.p = M2C_FIELD(obj, f32 **, 0x120);
        d2.p[0] = col2.v[0];
        d2.p[1] = col2.v[1];
        d2.p[2] = col2.v[2];
        d2.p[3] = col2.v[3];
    } else if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) != 1) {
        if ((((s32 (*)(s32, void *)) fn_801E7B80)(M2C_FIELD(arg0, s32 *, 0x34), (u8 *) arg0 + 0xE0) % 10) & 4) {
            fn_80362BB0(obj);
            fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 0x10);
            if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
                fn_80362BB0(obj);
                M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), f32 *, 0x3C) = lbl_8057449C;
            } else if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 2) {
                fn_80362BB0(obj);
                M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), f32 *, 0x3C) = lbl_8057449C;
            }
        }
    }
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x58));
    if (fn_801F4FE8(arg0, 0xB)) {
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -9, 0);
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -2, 0);
    }
    fn_80363164(obj);
    fn_80363074(obj);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
    if (M2C_FIELD(fn_801E6A28(M2C_FIELD(arg0, void **, 0x34), 1), s32 *, 0x1B4) != 4) return;
    fn_8000FC28();
    fn_8000FB90(0);
    obj = fn_8000FBB0(0);
    fn_80362950(lbl_805709A0);
    m = fn_80362980(lbl_805709A0);
    fn_8039E338(m, m, (u8 *) arg0 + 0xE0);
    v = M2C_FIELD(arg0, s32 *, 0x110);
    m = fn_80362980(lbl_805709A0);
    fn_8039E9C0(m, m, v);
    if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_8057448C && M2C_FIELD(arg0, s32 *, 0x94) != -1) {
        fn_8036B320(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x94) * 4, s32 *, 0x44), M2C_FIELD(arg0, f32 *, 0xB4), M2C_FIELD(arg0, f32 *, 0xBC));
    } else {
        fn_8036B3BC(M2C_FIELD(arg0, s32 *, 0x58));
    }
    fn_80363004(obj);
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), s16 *, 0x42) = 0x80;
    m = fn_80362980(lbl_805709A0);
    ((s32 *)&t2)[0] = 0;
    ((s32 *)&t2)[1] = 0;
    ((s32 *)&t2)[2] = 0;
    ((s32 *)&t2)[3] = 0;
    t2.v[1] = lbl_805744A0;
    fn_8039E338(m, m, &t2);
    m = fn_80362980(lbl_805709A0);
    t3 = *(const V4 *) tbl;
    t3.v[1] = lbl_80574494;
    fn_8039E3D0(m, m, &t3);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x58));
    fn_80363074(obj);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}
#pragma pop
#pragma cplusplus on

#pragma use_lmw_stmw reset
#pragma pop
#pragma cplusplus off

#pragma dont_inline on
void fn_801F4F70(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) |= 1 << arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0xA8) &= ~(1 << arg1);
    }
    if (arg1 == 9 && arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 3;
        fn_801F4F70(arg0, 10, 0);
    } else if (arg1 == 10 && arg2 != 0) {
        fn_801F4F70(arg0, 9, 0);
    }
}
#pragma dont_inline off
s32 fn_801F4FE8(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xA8) & (1 << arg1);
}

void fn_801F4FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80095D1C(s32);
    void fn_801E0EC4(s32, s32);
    s32 fn_801E61AC(s32);
    s32 fn_801E7ABC(s32);
    void fn_801E9400(s32, s32, s32);
    void fn_801F7588(Arg801F7588, s32, s32);
    s32 temp;

    M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg2;
    if (arg1 == 4 && arg2 >= 0) {
        if (arg3 != 0) {
            fn_801F4F70(arg0, 10, 1);
        }
        fn_801F7588((Arg801F7588)M2C_FIELD(arg0, s32 *, 0x60), arg2, fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34)));
        if (fn_801E61AC(M2C_FIELD(arg0, s32 *, 0x34)) == 2) {
            fn_801E9400(M2C_FIELD(arg0, s32 *, 0x34), 0x17, 1);
            temp = fn_80095D1C(0x1013);
            if (temp != 0) {
                fn_801E0EC4(temp, 0);
            }
        }
    }
}

void fn_801F50B4(void *arg0) {
    s32 temp_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) == 5) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_r4 != -1) {
            M2C_FIELD(arg0, s32 *, 0x74) = temp_r4;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        }
    }
}

s32 fn_801F50DC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x74);
}

void fn_801F50E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
}

s32 fn_801F50F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x7C);
}

void fn_801F50F8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    void fn_801F5130(void *, void *);
    f32 pos[4];

    pos[0] = farg0;
    pos[1] = farg1;
    pos[2] = farg2;
    pos[3] = 1.0f;
    fn_801F5130(arg0, pos);
}

void fn_801F5130(void *arg0, void *arg1) {
    s32 fn_801E7B80(s32);
    void fn_801F7570();
    M2C_UNK fn_803A1010();

    if (fn_801E7B80(M2C_FIELD(arg0, s32 *, 0x34)) < 0) {
        M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    }
    fn_803A1010((u8 *)arg0 + 0xE0, arg1);
    fn_801F7570(M2C_FIELD(arg0, s32 *, 0x60), arg1);
}

#pragma dont_inline on
M2C_UNK fn_801F5194(void *arg0, s32 arg1) {
    s32 fn_801F083C(s32);
    s32 fn_801F4FE8(void *, s32);
    void *fn_801F0ED0(s32, s32);
    s32 fn_801F0F1C(s32);
    void fn_801F5130(void *, void *);
    void fn_801F5304(void *, s32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    f32 fn_8039E128(f32);
    s32 fn_80381544(f32);
    s32 fn_801E7EE8(s32, s32, void *);
    extern const f32 lbl_805744A4;
    extern const f32 lbl_805744A8;
    u8 pos[0x10];
    s32 id;

    if (arg1 >= 0x64) {
        id = fn_801F083C(arg1);
        if (id < 0) {
            return;
        }
    } else {
        id = arg1;
    }
    if (fn_801F4FE8(arg0, 7) != 0) {
        fn_801F5130(arg0, fn_801F0ED0(id, 0));
        fn_801F5304(arg0, fn_801F0F1C(id));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) == 6) {
        fn_801F5130(arg0, fn_801F0ED0(id, 1));
        return;
    }
    fn_8039EBFC(pos, fn_801F0ED0(id, 2), 0x10);
    fn_801F5304(arg0, fn_80381544(lbl_805744A8 * fn_8039E128(lbl_805744A4)));
    if (fn_801E7EE8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x90), pos) != 0
        || (M2C_FIELD(arg0, s32 *, 0x90) == 2 && (u32) (M2C_FIELD(arg0, s32 *, 0x74) - 2) <= 1)) {
        fn_801F5130(arg0, fn_801F0ED0(id, 1));
        return;
    }
    fn_801F5130(arg0, pos);
}
#pragma dont_inline reset
void fn_801F52EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0xE0, arg0);
}

s32 fn_801F52FC(s32 arg0) {
    return arg0 + 0xE0;
}

void fn_801F5304(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
}

s32 fn_801F530C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x110);
}

s32 fn_801F5314(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x60);
}

void fn_801F531C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x70) = 3;
}

void fn_801F5328(void *arg0, s32 arg1) {
    f32 fn_8035FA74(s32);
    s32 prev;

    if (arg1 >= 3 && M2C_FIELD(arg0, s32 *, 0x7C) > 2) {
        arg1 = 0;
    }
    prev = M2C_FIELD(arg0, s32 *, 0x80);
    if (arg1 != prev) {
        M2C_FIELD(arg0, s32 *, 0x94) = prev;
        M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(arg0, f32 *, 0xD0);
        M2C_FIELD(arg0, f32 *, 0xB8) = M2C_FIELD(arg0, f32 *, 0xD4);
        M2C_FIELD(arg0, s32 *, 0x80) = arg1;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xD4) = fn_8035FA74(((s32 *) ((char *) arg0 + 0x44))[arg1]);
        M2C_FIELD(arg0, f32 *, 0xBC) = 0.2f;
    }
}

#pragma scheduling 7450
M2C_UNK fn_801F53B0(s32 arg0, M2C_UNK arg1) {
    fn_801F5328((void *) arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
}
#pragma scheduling reset

s32 fn_801F53F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80);
}

void fn_801F53F8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
}

f32 fn_801F5400(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0xD8);
}

#pragma dont_inline on
void fn_801F5408(void *arg0, s32 arg1) {
    M2C_UNK fn_801E68A0(s32, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    s32 fn_801F0FB4(f32 *);
    s32 fn_8039E1C8(s32);
    f32 v[3];
    s32 angle;

    if (fn_801F4FE8(arg0, 7) == 0) {
        fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), v);
        fn_803A1240(v, v, (s32) arg0 + 0xE0);
        fn_803A1100(v, v);
        angle = fn_801F0FB4(v);
        if (arg1 != 0) {
            angle = (fn_8039E1C8(0xE38) - 0x71C) + angle;
        }
        fn_801F5304(arg0, angle);
    }
}
#pragma dont_inline on
void fn_801F54A4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    s32 fn_801F0FB4(f32 *);
    s32 fn_8039E1C8(s32);
    f32 v[3];
    s32 angle;

    fn_803A1010((s32) v, arg1, arg2);
    fn_803A1240(v, v, arg0 + 0xE0);
    fn_803A1100(v, v);
    angle = fn_801F0FB4(v);
    if (arg2 != 0) {
        angle = (fn_8039E1C8(0xE38) - 0x71C) + angle;
    }
    fn_801F5304((void *) arg0, angle);
}
#pragma dont_inline reset

void fn_801F552C(s32 arg0) {
    M2C_UNK fn_801F5194();
    fn_801F5194();
    fn_801F53B0(arg0, 1);
}

void fn_801F5564(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_800DB500(void);
s32 fn_801E13CC(s32);
s32 fn_801E79A8(s32);
s32 fn_801E79CC(s32);
s32 fn_801E79E0(s32);
s32 fn_801E944C(s32);
s32 temp_r0;
s32 temp_r30;
void *temp_r31;
temp_r30=fn_80095D1C(0x1013);
temp_r31=(void *)fn_80095D1C(0x1003);
if (fn_801E13CC(temp_r30)!=0 || (temp_r31!=NULL && M2C_FIELD(temp_r31,s32*,0x5C)==2) || fn_800DB500()!=0 || fn_801E944C(M2C_FIELD(arg0,s32*,0x34))==0) {
fn_801F4F70(arg0,6,0);
} else if(fn_801F4FE8(arg0,7)!=0) { fn_801F4F70(arg0,6,1); }
else { fn_801F4F70(arg0,6,0); }
if(fn_801F4FE8(arg0,4)!=0) M2C_FIELD(arg0,s32*,0x9C)=0;
if(fn_801E79A8(M2C_FIELD(arg0,s32*,0x34))!=0 || fn_801E79CC(M2C_FIELD(arg0,s32*,0x34))!=0 || fn_801E79E0(M2C_FIELD(arg0,s32*,0x34))!=0) M2C_FIELD(arg0,s32*,0xA0)=5;
if(fn_801F4FE8(arg0,9)!=0) {
temp_r0=M2C_FIELD(arg0,s32*,0xA4)-1;
M2C_FIELD(arg0,s32*,0xA4)=temp_r0;
if(temp_r0<0) fn_801F4F70(arg0,9,0);
}
}

#pragma global_optimizer off
#pragma dont_inline on
void fn_801F56C8(void *arg0) {
 M2C_UNK fn_8000CD34(M2C_UNK,M2C_UNK,M2C_UNK);
 s32 fn_801E61AC(s32);
 void fn_801F7280(void *);
 s32 fn_8036B1F4(s32,s32,s32,s32);
 f32 fn_8039DF18(f32);
 void fn_8039E97C(s32,s32,s32);
 extern const f32 lbl_805744AC,lbl_805744B0,lbl_805744B4,lbl_805744B8;
 s32 obj,limit;
 if(!fn_801F4FE8(arg0,4)) M2C_FIELD(arg0,f32*,0xD0)+=M2C_FIELD(arg0,f32*,0xC0);
 if(M2C_FIELD(arg0,s32*,0x80)==1 && (fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744AC)<lbl_805744B0 || fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744B4)<lbl_805744B0)) {
 fn_8000CD34(0x4E46,0,0);
 } else if(M2C_FIELD(arg0,s32*,0x80)==2 && (fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744B8)<lbl_805744B0 || fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744B4)<lbl_805744B0)) {
 fn_8000CD34(0x4E47,0,0);
 }
 if(M2C_FIELD(arg0,s32*,0x7C)==2) {
 if(M2C_FIELD(arg0,s32*,0x80)==1) {
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),6,0,0);fn_8039E97C(obj,obj,0x18444);
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),7,0,0);fn_8039E97C(obj,obj,0x18444);
 } else if(M2C_FIELD(arg0,s32*,0x80)==2) {
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),6,0,0);fn_8039E97C(obj,obj,0x2871C);
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),7,0,0);fn_8039E97C(obj,obj,0x2871C);
 }
 if((u32)(M2C_FIELD(arg0,s32*,0x80)-1)<=1 && !fn_801E61AC(M2C_FIELD(arg0,s32*,0x34))) {
 limit=30;if(M2C_FIELD(arg0,s32*,0x80)==1)limit=50;
 M2C_FIELD(arg0,s32*,0x88)++;
 if(!M2C_FIELD(arg0,s32*,0x84) || M2C_FIELD(arg0,s32*,0x88)>limit) {
 fn_801F7280(arg0);fn_8000CD34(0x238A,(s32)((u8*)arg0+0x84),0);M2C_FIELD(arg0,s32*,0x88)=0;
 }
 } else fn_801F7280(arg0);
 }
 if(M2C_FIELD(arg0,s32*,0x80)<3) {
 while(M2C_FIELD(arg0,f32*,0xD0)>M2C_FIELD(arg0,f32*,0xD4))M2C_FIELD(arg0,f32*,0xD0)-=M2C_FIELD(arg0,f32*,0xD4);
 } else if(M2C_FIELD(arg0,f32*,0xD0)>=M2C_FIELD(arg0,f32*,0xD4)) {
 M2C_FIELD(arg0,f32*,0xD0)=M2C_FIELD(arg0,f32*,0xD4);fn_801F5328(arg0,0);
 }
}

#pragma global_optimizer reset
#pragma opt_propagation off
void fn_801F5948(void *arg0, f32 *arg1) {
    void *fn_801E6954(s32, s32);
    s32 fn_801E7ABC(s32);
    s32 fn_801E9438(s32, s32);
    void fn_801E96B8(s32, s32, s32);
    s32 fn_801F4FE8(void *, s32);
    void fn_801F50B4(void *);
    void fn_801F52EC(s32, s32);
    void fn_801F5FDC(void *);
    void fn_801F60A8(void *, f32 *, f32 *);
    s32 fn_801F6620(void *, void *, s32);
    void fn_801F6B6C(void *, f32 *);
    void fn_801F6DBC(void *, f32 *);
    void fn_801F6F5C(void *, s32);
    void fn_801F73D8(void *, s32);
    void fn_801F7578(s32, s32);
    s32 fn_801F7A94(void *);
    s32 fn_801F7ABC(void *);
    s32 fn_801F7AC4(void *);
    void fn_801F7ACC(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A1100(f32 *, f32 *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A12B0(s32, f32);
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574490;
    extern const f32 lbl_80574498;
    extern const f32 lbl_805744B4;
    extern const f32 lbl_805744BC;
    extern const f32 lbl_805744C0;
    extern const f32 lbl_805744C4;
    extern const f32 lbl_805744C8;
    extern const f32 lbl_805744CC;
    extern const f32 lbl_805744D0;
    extern const f32 lbl_805744D4;
    extern const f32 lbl_805744D8;
    extern const f32 lbl_805744DC;
    extern const f32 lbl_805744E0;
    extern const f32 lbl_805744E4;
    extern const f32 lbl_805744E8;
    f32 pos[4];
    f32 vecA[4];
    f32 vecB[4];
    f32 vecC[4];
    f32 dist;
    s32 state;
    s32 mode;
    s32 v28;
    s32 v29;

    state = M2C_FIELD(arg0, s32 *, 0x74);
    if ((u32) (state - 2) <= 1) goto state23;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 4) goto state4;
    if (state == 5) goto state5;
    return;

state0:
    fn_801F6F5C(arg0, (s32) arg1);
    return;

state1:
    if (fn_801F4FE8(arg0, 6) == 0 || fn_801F4FE8(arg0, 4) != 0) {
        M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80574488;
        M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80574488;
    }
    if (fn_8039DF18(M2C_FIELD(arg0, f32 *, 0xAC) - M2C_FIELD(arg0, f32 *, 0xC4)) > lbl_80574490
        || fn_8039DF18(M2C_FIELD(arg0, f32 *, 0xB0) - M2C_FIELD(arg0, f32 *, 0xC8)) > lbl_80574490) {
        fn_801F60A8(arg0, (f32 *) ((u8 *) arg0 + 0xF0), (f32 *) ((u8 *) arg0 + 0x100));
        M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xAC);
        M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0xB0);
    }
    ((M2C_UNK (*)(f32 *, f32 *, f32)) fn_803A12B0)(vecA, (f32 *) ((u8 *) arg0 + 0xF0), M2C_FIELD(arg0, f32 *, 0xAC));
    ((M2C_UNK (*)(f32 *, f32 *, f32)) fn_803A12B0)(vecB, (f32 *) ((u8 *) arg0 + 0x100), M2C_FIELD(arg0, f32 *, 0xB0));
    fn_803A11D0(arg1, vecA, vecB);
    dist = fn_803A1194(arg1);
    fn_803A1100(arg1, arg1);
    if (dist >= lbl_805744BC) {
        fn_801F6B6C(arg0, arg1);
    } else if (dist >= lbl_80574498) {
        fn_801F6DBC(arg0, arg1);
    } else {
        fn_801F6F5C(arg0, (s32) arg1);
    }
    M2C_FIELD(arg0, f32 *, 0xD8) = fn_803A1194(arg1);
    return;

state23:
    fn_801F52EC((s32) fn_801E6954(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x8C)), (s32) pos);
    dist = fn_80377728((u8 *) arg0 + 0xE0, pos);
    v28 = fn_801F6620(arg0, pos, (s32) arg1);
    if (v28 == 0) {
        fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
    }
    fn_803A1100(arg1, arg1);
    mode = M2C_FIELD(arg0, s32 *, 0x80);
    if (mode == 2) goto mode2;
    if (mode == 1) goto mode1;
    if (mode == 0) goto mode03;
    if (mode == 3) goto mode03;
    return;

mode2:
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
    } else {
        fn_801F6B6C(arg0, arg1);
    }
    return;

mode1:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

mode03:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist >= lbl_805744B4 || v28 != 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801F6F5C(arg0, (s32) arg1);
    return;

state4:
    v28 = fn_801F7A94((void *) M2C_FIELD(arg0, s32 *, 0x60));
    v29 = fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34));
    if (fn_801E9438(M2C_FIELD(arg0, s32 *, 0x34), 9) != 0 && v29 != 4) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    if (fn_801F7AC4((void *) M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        if (v28 / 100 - 1 == 5 && v29 == 4) {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
            fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
            fn_803A1100(arg1, arg1);
            if (fn_801F4FE8(arg0, 8) != 0) {
                fn_801F6B6C(arg0, arg1);
                return;
            }
            fn_801F6DBC(arg0, arg1);
            return;
        }
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F73D8((void *) M2C_FIELD(arg0, s32 *, 0x60), fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34)));
    fn_801F7578(M2C_FIELD(arg0, s32 *, 0x60), (s32) pos);
    fn_803A1010(vecC, (u8 *) arg0 + 0xE0);
    vecC[1] = lbl_80574488;
    fn_803A1240(arg1, pos, (s32) vecC);
    dist = fn_803A1194(arg1);
    fn_803A1100(arg1, arg1);
    fn_801F5FDC(arg0);
    v29 = fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0;
    fn_801F7ACC((void *) M2C_FIELD(arg0, s32 *, 0x60), v29);
    if (dist < lbl_805744D0 && fn_801F7ABC((void *) M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    if (fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

state5:
    v29 = fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34));
    fn_801F5FDC(arg0);
    if (v29 == 5) {
        v28 = 0x25D;
        pos[0] = lbl_805744D4;
        pos[1] = lbl_80574488;
        pos[2] = lbl_805744D8;
        pos[3] = lbl_8057448C;
    } else if (v29 == 4) {
        v28 = 0x1F9;
        if (M2C_FIELD(arg0, f32 *, 0xE8) > lbl_805744DC) {
            pos[0] = lbl_805744E0;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744E4;
            pos[3] = lbl_8057448C;
        } else {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
        return;
    }
    if (fn_80377728((u8 *) arg0 + 0xE0, pos) > lbl_805744E8) {
        fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
        fn_803A1100(arg1, arg1);
        if (fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0) {
            fn_801F6B6C(arg0, arg1);
            return;
        }
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801E96B8(M2C_FIELD(arg0, s32 *, 0x34), v28, 2);
    fn_801F50B4(arg0);
    fn_801F6F5C(arg0, (s32) arg1);
    return;
}
#pragma opt_propagation reset
void fn_801F5FDC(void *arg0) {
#pragma global_optimizer reset
    extern void *lbl_8043B948[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_805744B8;
    extern const f32 lbl_805744EC;

    if (M2C_FIELD(arg0, f32 *, 0xCC) > lbl_80574488) {
        if (fn_801F4FE8(arg0, 4) == 0) {
            M2C_FIELD(arg0, f32 *, 0xCC) -= lbl_8057448C;
        }
    } else if (M2C_FIELD(lbl_8043B948[0], u64 *, 0x48) & 0x200020) {
        if (fn_801F4FE8(arg0, 8) == 0) {
            M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805744EC;
        }
        fn_801F4F70(arg0, 8, 1);
    } else {
        if (fn_801F4FE8(arg0, 8) != 0) {
            M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805744B8;
        }
        fn_801F4F70(arg0, 8, 0);
    }
}

void fn_801F60A8(void *arg0, f32 *arg1, f32 *arg2) {
    typedef struct {
        f32 v[4];
    } Vec4;
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern const Vec4 lbl_803C7A88;
    extern const f32 lbl_80574488;
    Vec4 c;
    Vec4 b;
    Vec4 a;

    a = lbl_803C7A88;
    fn_8035E844(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24), c.v);
    fn_8035E898(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24), b.v);
    fn_803A1240(arg2, b.v, (s32) c.v);
    fn_803A1018(arg1, arg2, a.v);
    arg1[1] = lbl_80574488;
    arg2[1] = lbl_80574488;
    fn_803A1100(arg1, arg1);
    fn_803A1100(arg2, arg2);
}

#pragma global_optimizer off
s32 fn_801F616C(void *arg0, f32 *arg1) {
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A11D0();
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039E9C0();
    M2C_UNK fn_801E7B98();
    f32 mtx[12];
    f32 dir[4];
    f32 pos[4];
    s32 angle;

    fn_803A1010(dir, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        M2C_FIELD(arg0, f32 *, 0xE4) = pos[1];
        return 1;
    }
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, 0x1388);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        angle = 0x1F4;
    } else {
        fn_8039E28C(mtx);
        fn_8039E9C0(mtx, mtx, -0x1388);
        fn_8039E750(dir, mtx, arg1);
        fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
        if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
            angle = 0x1F4;
        } else {
            fn_8039E28C(mtx);
            fn_8039E9C0(mtx, mtx, 0x2710);
            fn_8039E750(dir, mtx, arg1);
            fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
            if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
                angle = 0x157C;
            } else {
                fn_8039E28C(mtx);
                fn_8039E9C0(mtx, mtx, -0x2710);
                fn_8039E750(dir, mtx, arg1);
                fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
                if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
                    angle = 0x157C;
                } else {
                    angle = 0x2904;
                }
            }
        }
    }
    goto check;
loop:
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, angle);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        M2C_FIELD(arg0, f32 *, 0xE4) = pos[1];
        fn_803A1010(arg1, dir);
        return 1;
    }
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, -angle);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        M2C_FIELD(arg0, f32 *, 0xE4) = pos[1];
        fn_803A1010(arg1, dir);
        return 1;
    }
    angle += 0x1F4;
check:
    if (angle < 0x3A98) goto loop;
    return 0;
}
#pragma global_optimizer reset
void fn_801F6468(void *self) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_801E8128(s32, M2C_UNK);
    M2C_UNK fn_801E9030(s32);
    M2C_UNK fn_801E916C(s32);
    M2C_UNK fn_801E92A8(s32);
    
    void fn_801F7280(void *);
    f32 fn_8037F78C(void *, M2C_UNK);
    extern void *lbl_8043B948[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574494;
    void *temp_r31;
void *arg0=self;

    temp_r31 = lbl_8043B948[0];
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_80574488;
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) lbl_80574488;
    fn_801F5FDC(arg0);
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 8) {
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_8057448C;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 4) {
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_80574494;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 1) {
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) lbl_8057448C;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 2) {
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) lbl_80574494;
    }
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0xAC) + fn_8037F78C(temp_r31, 1));
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(arg0, f32 *, 0xB0) + fn_8037F78C(temp_r31, 0));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) == 1) {
        if ((M2C_FIELD(temp_r31, u64 *, 0x50) & 0x100010) && (fn_801E8128(M2C_FIELD(arg0, s32 *, 0x34), -1) != 0)) {
            fn_8000CD34(0xF, 0, 0);
            fn_801F7280(arg0);
        }
        if (M2C_FIELD(temp_r31, u64 *, 0x50) & 0x82000) {
            fn_801E9030(M2C_FIELD(arg0, s32 *, 0x34));
        }
        if (M2C_FIELD(temp_r31, u64 *, 0x50) & 0x20100) {
            fn_801E916C(M2C_FIELD(arg0, s32 *, 0x34));
        }
        if (M2C_FIELD(temp_r31, u64 *, 0x50) & 0x41000) {
            fn_801E92A8(M2C_FIELD(arg0, s32 *, 0x34));
        }
    }
}
#pragma dont_inline reset

void fn_801F65D0(void *arg0) {
    f32 fn_8039E128(f32);

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (400.0f + fn_8039E128(200.0f));
}

s32 fn_801F6620(void *arg0, void *arg1, s32 arg2) {
s32 fn_801E7ABC(s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_803A1240(f32 *,f32 *,s32);
extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
extern const f32 lbl_805744B0;
extern const f32 lbl_805744E8;
extern const f32 lbl_805744EC;
extern const f32 lbl_805744F8;
extern const f32 lbl_805744FC;
extern const f32 lbl_80574500;
extern const f32 lbl_80574504;
extern const f32 lbl_80574508;
extern const f32 lbl_8057450C;
extern const f32 lbl_80574510;
extern const f32 lbl_80574514;
extern const f32 lbl_80574518;
extern const f32 lbl_8057451C;
extern const f32 lbl_80574520;
extern const f32 lbl_80574524;
extern const f32 lbl_80574528;
extern const f32 lbl_8057452C;
extern const f32 lbl_80574530;
extern const f32 lbl_80574534;
extern const f32 lbl_80574538;
extern const f32 lbl_8057453C;
extern const f32 lbl_80574540;
extern const f32 lbl_80574544;
extern const f32 lbl_80574548;
extern const f32 lbl_8057454C;
extern const f32 lbl_80574550;
extern const f32 lbl_80574554;
extern const f32 lbl_80574558;
    f32 pos[4];
    f32 temp_f1;
    f32 threshold;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    s32 temp_r3;

    temp_f3 = M2C_FIELD(arg1,f32 *,0x0);
    temp_f2 = M2C_FIELD(arg0,f32 *,0xE0);
    temp_f1 = M2C_FIELD(arg1,f32 *,0x8);
    temp_f31 = temp_f3 - temp_f2;
    temp_f30 = temp_f1 - M2C_FIELD(arg0,f32 *,0xE8);
    temp_r3 = fn_801E7ABC(M2C_FIELD(arg0,s32 *,0x34));
    switch (temp_r3) {                              /* irregular */
    case 3:
        if (fn_8039DF18(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((M2C_FIELD(arg1,f32 *,0x8) > lbl_805744F8) && (M2C_FIELD(arg0,f32 *,0xE8) < lbl_805744F8)) || ((M2C_FIELD(arg0,f32 *,0xE8) > lbl_805744F8) && (M2C_FIELD(arg1,f32 *,0x8) < lbl_805744F8))) {
            temp_f4 = temp_f31 / temp_f30;
            temp_f1 = M2C_FIELD(arg0,f32 *,0xE8);
            threshold = lbl_805744FC;
            temp_f4_2 = (lbl_805744F8 * temp_f4) + -((temp_f4 * temp_f1) - M2C_FIELD(arg0,f32 *,0xE0));
            if ((threshold < temp_f4_2) && (temp_f4_2 < lbl_80574500)) {
                temp_f1_2 = M2C_FIELD(arg1,f32 *,0x0);
                if (temp_f1_2 > threshold) {
                    if (temp_f1_2 < lbl_80574504) {
                        pos[0] = lbl_80574508;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_8057450C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                    return 1;
                }
            }
            if ((lbl_80574510 < temp_f4_2) && (temp_f4_2 < lbl_80574514)) {
                temp_f1_3 = M2C_FIELD(arg1,f32 *,0x0);
                if (temp_f1_3 < lbl_80574514) {
                    if (temp_f1_3 > lbl_80574518) {
                        pos[0] = lbl_8057451C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_80574520;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                    return 1;
                }
            }
            goto block_63;
        }
        break;
    case 4:
        if (fn_8039DF18(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((M2C_FIELD(arg1,f32 *,0x0) > lbl_80574524) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574524)) || ((M2C_FIELD(arg0,f32 *,0xE0) > lbl_80574524) && (M2C_FIELD(arg1,f32 *,0x0) < lbl_80574524))) {
            temp_f4_3 = temp_f30 / temp_f31;
            temp_f1_4 = (lbl_80574524 * temp_f4_3) + -((temp_f4_3 * M2C_FIELD(arg0,f32 *,0xE0)) - M2C_FIELD(arg0,f32 *,0xE8));
            if ((lbl_80574528 < temp_f1_4) && (temp_f1_4 < lbl_8057452C)) {
                if (M2C_FIELD(arg1,f32 *,0x8) < lbl_80574530) {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                return 1;
            }
            goto block_63;
        }
        if (((M2C_FIELD(arg1,f32 *,0x0) > lbl_80574538) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574538)) || ((M2C_FIELD(arg0,f32 *,0xE0) > lbl_80574538) && (M2C_FIELD(arg1,f32 *,0x0) < lbl_80574538))) {
            temp_f4_4 = temp_f30 / temp_f31;
            temp_f1_5 = (lbl_80574538 * temp_f4_4) + -((temp_f4_4 * M2C_FIELD(arg0,f32 *,0xE0)) - M2C_FIELD(arg0,f32 *,0xE8));
            if ((lbl_80574528 < temp_f1_5) && (temp_f1_5 < lbl_8057452C)) {
                if (M2C_FIELD(arg1,f32 *,0x8) < lbl_80574530) {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                return 1;
            }
        }
        goto block_63;
    case 5:
        if ((lbl_8057453C < M2C_FIELD(arg1,f32 *,0x0)) && (M2C_FIELD(arg1,f32 *,0x0) < lbl_80574540) && (M2C_FIELD(arg1,f32 *,0x8) < lbl_805744E8) && (M2C_FIELD(arg0,f32 *,0xE0) > lbl_80574544)) {
            pos[0] = lbl_80574548;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        if ((lbl_8057453C < M2C_FIELD(arg0,f32 *,0xE0)) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574540) && (M2C_FIELD(arg0,f32 *,0xE8) < lbl_8057454C) && (M2C_FIELD(arg1,f32 *,0x0) > lbl_80574544)) {
            pos[0] = lbl_80574550;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574554;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        if ((M2C_FIELD(arg1,f32 *,0x0) < lbl_80574558) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574558) && (((M2C_FIELD(arg1,f32 *,0x8) > lbl_80574554) && (M2C_FIELD(arg0,f32 *,0xE8) < lbl_8057454C)) || ((M2C_FIELD(arg0,f32 *,0xE8) > lbl_80574554) && (M2C_FIELD(arg1,f32 *,0x8) < lbl_8057454C)))) {
            pos[0] = lbl_80574524;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        goto block_63;
    }
block_63:
 return 0;
}

#pragma global_optimizer off
void fn_801F6B6C(void *arg0,f32 *arg1) {
void fn_801F6DBC(void*,f32*);s32 fn_801F616C(void*,f32*);
void *fn_801E6820(s32);s32 fn_801E68F8(s32);
M2C_UNK fn_803A12B0(s32,f32);M2C_UNK fn_803A1010();M2C_UNK fn_803A1100(f32*,f32*);
extern const f32 lbl_8057455C,lbl_80574560,lbl_80574564,lbl_80574568,lbl_8057449C,lbl_80574488;
f32 z[4];f32 x[4];f32 speed;
if(fn_801F4FE8(arg0,9)){fn_801F6DBC(arg0,arg1);return;}
M2C_FIELD(arg0,s32*,0x9C)=0;
if(M2C_FIELD(arg0,s32*,0x7C)==2 || (M2C_FIELD(arg0,s32*,0x74)==2 && fn_801E68F8(M2C_FIELD(arg0,s32*,0x34))==2))
M2C_FIELD(arg0,f32*,0xD8)=lbl_8057455C;
else if(M2C_FIELD(arg0,s32*,0x7C)==9) M2C_FIELD(arg0,f32*,0xD8)=lbl_80574560;
else if((u32)(M2C_FIELD(arg0,s32*,0x7C)-6)<=1) M2C_FIELD(arg0,f32*,0xD8)=lbl_80574564;
else M2C_FIELD(arg0,f32*,0xD8)=lbl_80574568;
if(fn_801F50DC(arg0)==2){
speed=fn_801F5400(fn_801E6820(M2C_FIELD(arg0,s32*,0x34)));
if(speed>lbl_8057449C && speed<M2C_FIELD(arg0,f32*,0xD8))
M2C_FIELD(arg0,f32*,0xD8)=fn_801F5400(fn_801E6820(M2C_FIELD(arg0,s32*,0x34)));
}
((M2C_UNK (*)(f32*,f32*,f32))fn_803A12B0)(arg1,arg1,M2C_FIELD(arg0,f32*,0xD8));
if(M2C_FIELD(arg0,s32*,0x74)==2){
if(fn_801F616C(arg0,arg1)){fn_801F5328(arg0,2);return;}
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];fn_803A1100(z,z);
if(fn_801F616C(arg0,z)){fn_803A1010(arg1,z);fn_801F5328(arg0,2);return;}
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];fn_803A1100(x,x);
if(fn_801F616C(arg0,x)){fn_803A1010(arg1,x);fn_801F5328(arg0,2);return;}
M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;fn_801F5328(arg0,0);return;
}
if(fn_801F616C(arg0,arg1)){fn_801F5328(arg0,2);return;}
M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;fn_801F5328(arg0,0);
}
#pragma global_optimizer reset
void fn_801F6DBC(void *arg0,f32 *arg1) {
void fn_801F6B6C(void*,f32*);s32 fn_801F616C(void*,f32*);
M2C_UNK fn_803A12B0(s32,f32);M2C_UNK fn_803A1010();M2C_UNK fn_803A1100(f32*,f32*);f32 fn_803A1194(void*);
extern const f32 lbl_8057449C,lbl_80574488;
f32 z[4]; f32 x[4];
if(fn_801F4FE8(arg0,10)){fn_801F6B6C(arg0,arg1);return;}
M2C_FIELD(arg0,s32*,0x9C)=0;
((M2C_UNK (*)(f32*,f32*,f32))fn_803A12B0)(arg1,arg1,lbl_8057449C);
if(M2C_FIELD(arg0,s32*,0x74)==2){
if(fn_801F616C(arg0,arg1))fn_801F5328(arg0,1);
else {
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];fn_803A1100(z,z);
if(fn_801F616C(arg0,z)){fn_803A1010(arg1,z);fn_801F5328(arg0,1);}
else {
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];fn_803A1100(x,x);
if(fn_801F616C(arg0,x)){fn_803A1010(arg1,x);fn_801F5328(arg0,1);}
else {M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;fn_801F5328(arg0,0);}
}
}
}else if(fn_801F616C(arg0,arg1))fn_801F5328(arg0,1);
else fn_801F5328(arg0,0);
M2C_FIELD(arg0,f32*,0xD8)=fn_803A1194(arg1);
}

void fn_801F6F5C(void *arg0, s32 arg1) {
    M2C_UNK fn_801E7B98(s32, void *, M2C_UNK);
    M2C_UNK fn_803A12B0(s32, f32);
    extern const f32 lbl_80574488;
    s32 temp_r0;

    M2C_FIELD(arg0, f32 *, 0xD8) = lbl_80574488;
    fn_803A12B0(arg1, lbl_80574488);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 3) {
        if (M2C_FIELD(arg0, s32 *, 0x9C) < M2C_FIELD(arg0, s32 *, 0x98)) {
            if (fn_801F4FE8(arg0, 4) == 0 && fn_801F4FE8(arg0, 6) != 0) {
                temp_r0 = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
                M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0;
                if (temp_r0 > 0x3C) {
                    fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, 0);
                }
            }
            fn_801F5328(arg0, 0);
        } else {
            fn_801F65D0(arg0);
            fn_801F5328(arg0, 3);
        }
    }
}

#pragma global_optimizer off
#pragma fp_contract off
#pragma scheduling on
void fn_801F7020(void *arg0, void *arg1) {
    s32 fn_801E7A80(s32);
    s32 fn_801E7ABC(s32);
    s32 fn_801E6AF0(s32, void *, void *, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    f32 fn_80377728(void *, void *);
    void fn_80362BB0(void *);
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_803699FC(s32, void *);
    M2C_UNK fn_80369938(s32, void *, void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    extern const AnimEntry7708 lbl_803C7708[];
    extern const f32 lbl_8057448C, lbl_8057456C, lbl_80574570, lbl_80574574;
    AnimEntry7708 d;
    f32 params[8];
    f32 pos[4];
    f32 sp10[4];
    f32 sp8;
    s32 r31;
    f32 f31;
    s32 handle;
    s32 i;
 f32 pz,py,px;
 f32 az,ay,ax,aw,bz,by,bx,bw;

    i = fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) * 6 + fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34));
    *(AnimVec4_7708 *)d.a=*(const AnimVec4_7708 *)lbl_803C7708[i].a;
    *(u32 *)&d.scale=*(const u32 *)&lbl_803C7708[i].scale;
    *(AnimVec4_7708 *)d.b=*(const AnimVec4_7708 *)lbl_803C7708[i].b;
    *(AnimVec3_7708 *)d.pos=*(const AnimVec3_7708 *)lbl_803C7708[i].pos;
    r31 = 1;
    bx=d.b[0]; by=d.b[1]; bz=d.b[2]; bw=d.b[3];
    ax=d.a[0]; ay=d.a[1]; az=d.a[2]; aw=d.a[3];
    params[7] = aw;
    f31 = d.scale;
    params[4] = ax;
    params[5] = ay;
    params[6] = az;
    params[3] = bw;
    params[0] = bx;
    params[1] = by;
    params[2] = bz;
    if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 1) {
        r31 = fn_801E6AF0(M2C_FIELD(arg0, s32 *, 0x34), (u8 *)arg0 + 0xE0, sp10, &sp8);
        if (r31 != 0) {
            fn_803A1240(pos, (f32 *)((u8 *)arg0 + 0xE0), (s32)sp10);
            sp10[1] = M2C_FIELD(arg0, f32 *, 0xE4);
            if (fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34)) == 4) {
                f31 = lbl_8057456C;
            } else {
                f31 = lbl_8057448C - lbl_80574570 * (fn_80377728((u8 *)arg0 + 0xE0, sp10) - sp8);
            }
        } else {
            f31 = lbl_80574574;
        }
        if (f31 < lbl_80574574) {
            f31 = lbl_80574574;
        } else if (f31 > lbl_8057448C) {
            f31 = lbl_8057448C;
        }
    } else {
        pz=d.pos[2]; py=d.pos[1]; px=d.pos[0];
        pos[0]=px; pos[1]=py; pos[2]=pz;
        pos[3] = lbl_8057448C;
    }
    fn_80362BB0(arg1);
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x120), f32 *, 0x3C) = f31;
    fn_803699FC(M2C_FIELD(arg0, s32 *, 0x68), &params[4]);
    handle = M2C_FIELD(arg0, s32 *, 0x68);
    fn_80362C34(arg1);
    fn_80369E98(M2C_FIELD(arg1, s32 *, 0x180), handle);
    if (r31 != 0) {
        fn_80369938(M2C_FIELD(arg0, s32 *, 0x6C), pos, params);
        handle = M2C_FIELD(arg0, s32 *, 0x6C);
        fn_80362C34(arg1);
        fn_80369EA0(M2C_FIELD(arg1, s32 *, 0x180), 0, handle);
    }
}
#pragma scheduling reset
#pragma fp_contract reset
#pragma global_optimizer reset
void fn_801F7280(void *arg0) {
    M2C_UNK fn_80011F78(s32);

    fn_80011F78((s32) arg0 + 0x84);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

void *fn_801F72B8(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern M2C_UNK lbl_80409738[14];
    extern const f32 lbl_80574578;
    extern const f32 lbl_8057457C;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409738;
    M2C_FIELD(arg0, s32 *, 0) = 0x54524D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_8057457C;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_8057457C;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_801F7380(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma global_optimizer off
void fn_801F73D8(void *arg0,s32 arg1){
 void fn_801F7ADC(void*,s32);void fn_801F7FE8(void*);
 f32 fn_80377728(void*,void*);f32 fn_803A1194(void*);
 M2C_UNK fn_803A11D0(void*,void*,void*);
 M2C_UNK fn_803A1240(f32*,f32*,s32);M2C_UNK fn_803A1100(f32*,f32*);
 M2C_UNK fn_803A12B0(s32,f32);
 extern const f32 lbl_80574578,lbl_8057457C,lbl_80574580,lbl_80574584,lbl_80574588;
 extern const f32 lbl_803C7AF8[];
 f32 pos[3],delta[4];
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
 fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)pos);pos[1]=lbl_80574578;
 fn_801F7ADC(arg0,arg1);
 fn_803A1240(delta,(f32*)((u8*)arg0+0x4C),(s32)arg0+0x3C);
 if(fn_803A1194(delta)>lbl_8057457C){
 fn_803A1100(delta,delta);
 if(M2C_FIELD(arg0,s32*,0x88))((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_80574580);
 else ((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_80574584);
 }
 fn_803A11D0((u8*)arg0+0x3C,(u8*)arg0+0x3C,delta);
 fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)pos);pos[1]=lbl_80574578;
 if(fn_80377728((u8*)arg0+0x3C,pos)<lbl_80574588 && M2C_FIELD(arg0,s32*,0x7C)==0){
 ((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_803C7AF8[M2C_FIELD(arg0,s32*,0x78)]);
 if(++M2C_FIELD(arg0,s32*,0x78)>2)M2C_FIELD(arg0,s32*,0x78)=0;
 fn_803A11D0((u8*)arg0+0x3C,(u8*)arg0+0x3C,delta);
 if(++M2C_FIELD(arg0,s32*,0x74)>99){
 M2C_FIELD(arg0,s32*,0x70)=-1;M2C_FIELD(arg0,s32*,0x6C)=-1;M2C_FIELD(arg0,s32*,0x68)=-1;fn_801F7FE8(arg0);
 }
 fn_801F73D8(arg0,arg1);
 }
 M2C_FIELD(arg0,s32*,0x74)=0;
}
#pragma pop
void fn_801F756C(void) {

}

void fn_801F7570(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg0 + 0x3C, arg1, arg2);
}

void fn_801F7578(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x3C, arg0);
}

extern f32 lbl_8057458C;
extern f32 lbl_80574590;
extern f32 lbl_80574594;
extern f32 lbl_80574598;
void fn_801F7FE8(void *);
void fn_801F7A9C(void *);
#pragma opt_propagation on
void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2) {
    f32 pos[3];

    fn_801F7A9C((void *)arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    switch (arg1) {
    case 0x64: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x65: M2C_FIELD(arg0, s32 *, 0x64) = 8; break;
    case 0x66: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0x67: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
    case 0x68: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x69: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0x6A: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0xC8: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0xC9: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0xCA: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0xCB: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0xCC: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0xCD: M2C_FIELD(arg0, s32 *, 0x64) = 2; break;
    case 0x12C: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x12D: M2C_FIELD(arg0, s32 *, 0x64) = 4; break;
    case 0x12E: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x12F: M2C_FIELD(arg0, s32 *, 0x64) = 0xD; break;
    case 0x130: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x190: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x191: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x192: M2C_FIELD(arg0, s32 *, 0x64) = 3; break;
    case 0x193: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x194: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x195: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0x1F4: M2C_FIELD(arg0, s32 *, 0x64) = 0x10; break;
    case 0x1F6: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x1F7: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x1F8: M2C_FIELD(arg0, s32 *, 0x64) = 0xE; break;
    case 0x1F9: M2C_FIELD(arg0, s32 *, 0x64) = 0xF; break;
    case 0x1FA: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0x1FB: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x258: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
    case 0x259: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0x25A: M2C_FIELD(arg0, s32 *, 0x64) = 0x10; break;
    case 0x25B: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x25C: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0x25D: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    default: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) / 100 - 1 == arg2) {
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x64);
    } else {
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
        fn_801F52EC(M2C_FIELD(arg0, s32 *, 0x34), (s32)pos);
        switch (arg2) {
        case 0:
            if (pos[0] < lbl_8057458C) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xC;
            } else if (pos[0] > lbl_80574590) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xD;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xB;
            }
            break;
        case 1:
            if (pos[0] < lbl_80574594) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xD;
            } else if (pos[2] < lbl_80574598) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xB;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 3;
            }
            break;
        case 2:
            if (pos[2] > lbl_80574594) {
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xF;
            }
            break;
        case 3:
            if (pos[2] > lbl_80574594) {
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0x13;
            }
            break;
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x5C) / 100 - 1 == 5) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xF;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0;
            }
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            break;
        default:
            M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
            break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    fn_801F7FE8((void *)arg0);
}

s32 fn_801F7A94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma dont_inline on
void fn_801F7A9C(void *arg0) {
    void fn_801F52EC(s32, s32);

    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    fn_801F52EC(M2C_FIELD(arg0, s32 *, 0x34), (s32) arg0 + 0x3C);
}
#pragma dont_inline reset
s32 fn_801F7ABC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80);
}

s32 fn_801F7AC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84);
}

void fn_801F7ACC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
}

void fn_801F7AD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
}

#pragma scheduling 750
void fn_801F7ADC(void *arg0,s32 arg1) {
s32 fn_801E7ABC(s32); void fn_801F52EC(s32,s32);
f32 fn_80377728(void*,void*); M2C_UNK fn_803A1010();
extern const f32 lbl_803C7AF8[];
extern const f32 lbl_80574578,lbl_8057457C,lbl_8057459C,lbl_805745A0;
RouteNode7ADC node,other;
f32 point[4],position[4],goal[4],candidate[4];
const RouteNode7ADC *table; s32 i,index,current,newGoal; f32 distance,best,x,z;
const RouteNode7ADC *np;
const u8 *base=(const u8*)lbl_803C7AF8;
switch(arg1) {
case 0: table=(const RouteNode7ADC*)(base+16); break;
case 1: table=(const RouteNode7ADC*)(base+576); break;
case 2: table=(const RouteNode7ADC*)(base+1176); break;
case 3: table=(const RouteNode7ADC*)(base+1816); break;
case 4: table=(const RouteNode7ADC*)(base+2616); break;
case 5: table=(const RouteNode7ADC*)(base+3336); break;
default: M2C_FIELD(arg0,u32*,4)|=0x40000000; return;
}
node=table[M2C_FIELD(arg0,s32*,0x68)];
*(u32*)&point[0]=0; *(u32*)&point[2]=0; *(u32*)&point[1]=0; *(u32*)&point[3]=0;
point[0]=node.x; point[2]=node.z;
((M2C_UNK(*)(void*,void*))fn_803A1010)((u8*)arg0+0x4C,point);
if(fn_80377728((u8*)arg0+0x3C,(u8*)arg0+0x4C)>lbl_8057459C) { M2C_FIELD(arg0,s32*,0x7C)=0; return; }
M2C_FIELD(arg0,s32*,0x7C)=1; if(M2C_FIELD(arg0,s32*,0x68)==M2C_FIELD(arg0,s32*,0x60)) M2C_FIELD(arg0,s32*,0x80)=1;
fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)position);
distance=fn_80377728((u8*)arg0+0x3C,position);
if(distance<node.radius) {
if(distance<lbl_8057459C && M2C_FIELD(arg0,s32*,0x68)==M2C_FIELD(arg0,s32*,0x60)) {
newGoal=M2C_FIELD(arg0,s32*,0x64); M2C_FIELD(arg0,s32*,0x84)=1; if(newGoal!=M2C_FIELD(arg0,s32*,0x60)) M2C_FIELD(arg0,s32*,0x60)=newGoal; return;
}
if(M2C_FIELD(arg0,s32*,0x80)==0) {
*(u32*)&goal[0]=0; *(u32*)&goal[1]=0; *(u32*)&goal[2]=0; *(u32*)&goal[3]=0;
{ const RouteNode7ADC *dest=table+M2C_FIELD(arg0,s32*,0x60); goal[0]=dest->x; goal[2]=dest->z; }
best=lbl_805745A0;
M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x6C); M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68); M2C_FIELD(arg0,s32*,0x68)=-1;
np=&node;
for(i=0;i<6;i++) {
index=np->links[i];
switch(fn_801E7ABC(M2C_FIELD(M2C_FIELD(arg0,void **,0x34),s32*,0x34))) {
case 0:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==7 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
if(current==5 && M2C_FIELD(arg0,s32*,0x6C)==4) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
break;
case 3:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==2) { M2C_FIELD(arg0,s32*,0x68)=4; return; }
if(current==7 && M2C_FIELD(arg0,s32*,0x6C)==13) { M2C_FIELD(arg0,s32*,0x68)=14; return; }
break;
case 5:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==0 && M2C_FIELD(arg0,s32*,0x6C)==10) { M2C_FIELD(arg0,s32*,0x68)=7; return; }
if(current==5 && M2C_FIELD(arg0,s32*,0x6C)==3 && M2C_FIELD(arg0,s32*,0x70)==2) { M2C_FIELD(arg0,s32*,0x68)=5; return; }
if(current!=5 && M2C_FIELD(arg0,s32*,0x6C)==4) { M2C_FIELD(arg0,s32*,0x68)=3; return; }
if(current==0 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=2; return; }
if(current!=5 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==6) { M2C_FIELD(arg0,s32*,0x68)=7; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==16) { M2C_FIELD(arg0,s32*,0x68)=15; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==15) { M2C_FIELD(arg0,s32*,0x68)=13; return; }
break;
}
if(index==M2C_FIELD(arg0,s32*,0x60)) { M2C_FIELD(arg0,s32*,0x68)=M2C_FIELD(arg0,s32*,0x60); return; }
if(index<0) { if(M2C_FIELD(arg0,s32*,0x68)<0) M2C_FIELD(arg0,u32*,4)|=0x40000000; return; }
if(index!=M2C_FIELD(arg0,s32*,0x70)) {
other=table[index];
candidate[0]=other.x; candidate[1]=lbl_80574578; candidate[2]=other.z; candidate[3]=lbl_8057457C;
distance=fn_80377728(candidate,goal);
if(distance<best) { best=distance; M2C_FIELD(arg0,s32*,0x68)=index; }
}
}
}
}
}
#pragma scheduling reset

#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
void fn_801F7FE8(void *arg0){
 s32 fn_801E7ABC(s32);
 M2C_UNK fn_803A1240(f32*,f32*,s32);
 f32 fn_80377728(void*,void*);
 f32 fn_803A10FC(f32*,f32*);
 extern const f32 lbl_803C7AF8[];
 extern const f32 lbl_80574578,lbl_8057457C,lbl_805745A0,lbl_805745A4;
 f32 a[4],b[4],c[4]; f32 dist,best; s32 mode; const f32 *table=lbl_803C7AF8; s32 n; const f32 *p; s32 i; const f32 *entry; s32 offset; f32 w,y,x,z; f32 px,pz; volatile f32 *cp;
 mode=fn_801E7ABC(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x34));
 best=lbl_805745A0;
 if(mode==0)goto stage0;
 if(mode==1)goto stage1;
 if(mode==2)goto stage2;
 if(mode==3)goto stage3;
 if(mode==4)goto stage4;
 if(mode==5)goto stage5;
 goto invalid;
 stage0:p=table+0x10/4;n=14;goto selected;
 stage1:p=table+0x240/4;n=15;goto selected;
 stage2:p=table+0x498/4;n=16;goto selected;
 stage3:p=table+0x718/4;n=20;goto selected;
 stage4:p=table+0xA38/4;n=18;goto selected;
 stage5:p=table+0xD08/4;n=19;goto selected;
 invalid:M2C_FIELD(arg0,u32*,4)|=0x40000000;return;
 selected:
 offset=M2C_FIELD(arg0,s32*,0x60)*0x28;
 entry=(const f32*)((u8*)p+offset);
 y=lbl_80574578;w=lbl_8057457C;x=entry[0];z=entry[1];
 cp=c;
 cp[2]=z;cp[0]=x;cp[1]=y;cp[3]=w;
 fn_803A1240(a,(f32*)((u8*)a-0x20),(s32)arg0+0x3C);
 for(i=0;i<n;p+=10,i++){
 pz=p[1];px=p[0];b[0]=px;b[1]=lbl_80574578;b[2]=pz;b[3]=lbl_8057457C;
 fn_803A1240(c,b,(s32)arg0+0x3C);
 dist=fn_80377728((u8*)arg0+0x3C,b);
 if(fn_803A10FC(a,c)>=lbl_805745A4 && dist<best){best=dist;M2C_FIELD(arg0,s32*,0x68)=i;}
 }
 if(mode==3)goto adjust3;
 if(mode==5)goto adjust5;
 goto adjusted;
 adjust3: {if(M2C_FIELD(arg0,s32*,0x60)!=7 && M2C_FIELD(arg0,s32*,0x68)==13)M2C_FIELD(arg0,s32*,0x68)=11;}
 goto adjusted;
 adjust5: {if(M2C_FIELD(arg0,s32*,0x60)==17 && (u32)(M2C_FIELD(arg0,s32*,0x68)-4)<=1)M2C_FIELD(arg0,s32*,0x68)=3;}
 
 adjusted:
 M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68);
 M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x68);
}
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset

void fn_801F8238(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_801E9438(s32,s32);
void fn_8000ECA8(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_801E5770(s32,s32,s32);
void fn_801E9400(s32,s32,s32);
s32 fn_801E6A74(s32);
extern char lbl_803C8CB8[];
Variant v,v2;
s32 manager,value,count;
void *obj;
manager=fn_80095D1C(0x1014);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if(fn_801E9438(manager,0x16)) {
fn_8000ECA8(lbl_803C8CB8);
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
break;
}
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E5770(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x294),s32*,0x14),value);
fn_801E9400(manager,4,1);
fn_801E9400(manager,0x16,1);
fn_801E9400(manager,0x18,1);
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
if(fn_801E6A74(manager)) {
v2.obj=NULL; v2.value.i=0; v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_801F83E8(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
void fn_801E5834(s32,s32,s32,s32,s32,s32,s32,s32);
void fn_801E9400(s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=-1;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,124)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<7) {
obj=M2C_FIELD(arg0,void**,144);
M2C_FIELD(arg0,s32*,140)=0;
M2C_FIELD(arg0,s32*,156)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,144)=NULL;
}
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20); else a=0;
if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40); else b=0;
if(M2C_FIELD(arg0,s32*,76)==0) c=M2C_FIELD(arg0,s32*,60); else if(M2C_FIELD(arg0,s32*,76)==1) c=(s32)M2C_FIELD(arg0,f32*,60); else c=0;
if(M2C_FIELD(arg0,s32*,96)==0) d=M2C_FIELD(arg0,s32*,80); else if(M2C_FIELD(arg0,s32*,96)==1) d=(s32)M2C_FIELD(arg0,f32*,80); else d=0;
if(M2C_FIELD(arg0,s32*,116)==0) e=M2C_FIELD(arg0,s32*,100); else if(M2C_FIELD(arg0,s32*,116)==1) e=(s32)M2C_FIELD(arg0,f32*,100); else e=0;
if(M2C_FIELD(arg0,s32*,136)==0) f=M2C_FIELD(arg0,s32*,120); else if(M2C_FIELD(arg0,s32*,136)==1) f=(s32)M2C_FIELD(arg0,f32*,120); else f=0;
if(M2C_FIELD(arg0,s32*,156)==0) g=M2C_FIELD(arg0,s32*,140); else if(M2C_FIELD(arg0,s32*,156)==1) g=(s32)M2C_FIELD(arg0,f32*,140); else g=0;
fn_801E5834(p,a,b,c,d,e,f,g);
fn_801E9400(p,4,1);
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}

void fn_801F86D0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E59C8();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    fn_801E59C8();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8758(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E5A64();
    M2C_UNK fn_801E5E24(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *mgr;
    Variant v;
    void *obj;
    s32 count;

    mgr = (void *) fn_80095D1C(0x1014);
    if (fn_801E5A64() != 0) {
        fn_801E5E24(mgr);
        M2C_FIELD(mgr, s32 *, 0x18) |= 0xF00000;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_801F8808(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E5A6C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    if (fn_801E5A6C(fn_80095D1C(0x1014)) != 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_801F8898(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5A14(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_801E5A14(fn_80095D1C(0x1014), 1);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8924(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E0B20(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    param = fn_80095D1C(0x1013);
    fn_801E0B20(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F89EC(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E0B18(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_801E0B18(fn_80095D1C(0x1013));
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8A74(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E0C38(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    param = fn_80095D1C(0x1013);
    fn_801E0C38(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8B3C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5F5C(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_801E5F5C(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8BF0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5EA8(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_801E5EA8(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8CA4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E6010(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    v.value.i = fn_801E6010(param, p);
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8D58(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E6178();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E6178();
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8DE0(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801E67EC(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    if(M2C_FIELD(arg0,s32*,0x10)<2) {
obj=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
if(obj != NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
M2C_FIELD(arg0,void**,0x2C)=NULL;
}
    p = fn_80095D1C(0x1014);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801E67EC(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F8F18(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801E8040(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x1014);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801E8040(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F9008(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
u32 fn_801E5A74(s32,s32,s32,s32,s32,s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<4) {
obj=M2C_FIELD(arg0,void**,84);
M2C_FIELD(arg0,s32*,80)=0;
M2C_FIELD(arg0,s32*,96)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,84)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=0;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,124)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<7) {
obj=M2C_FIELD(arg0,void**,144);
M2C_FIELD(arg0,s32*,140)=-1;
M2C_FIELD(arg0,s32*,156)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,144)=NULL;
}
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20); else a=0;
if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40); else b=0;
if(M2C_FIELD(arg0,s32*,76)==0) c=M2C_FIELD(arg0,s32*,60); else if(M2C_FIELD(arg0,s32*,76)==1) c=(s32)M2C_FIELD(arg0,f32*,60); else c=0;
if(M2C_FIELD(arg0,s32*,96)==0) d=M2C_FIELD(arg0,s32*,80); else if(M2C_FIELD(arg0,s32*,96)==1) d=(s32)M2C_FIELD(arg0,f32*,80); else d=0;
if(M2C_FIELD(arg0,s32*,116)==0) e=M2C_FIELD(arg0,s32*,100); else if(M2C_FIELD(arg0,s32*,116)==1) e=(s32)M2C_FIELD(arg0,f32*,100); else e=0;
if(M2C_FIELD(arg0,s32*,136)==0) f=M2C_FIELD(arg0,s32*,120); else if(M2C_FIELD(arg0,s32*,136)==1) f=(s32)M2C_FIELD(arg0,f32*,120); else f=0;
if(M2C_FIELD(arg0,s32*,156)==0) g=M2C_FIELD(arg0,s32*,140); else if(M2C_FIELD(arg0,s32*,156)==1) g=(s32)M2C_FIELD(arg0,f32*,140); else g=0;
if(fn_801E5A74(p,a,b,c,d,e,f,g)==1) {
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}
}

void fn_801F932C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5DB8(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_801E5DB8(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma push
#pragma dont_inline off
#pragma auto_inline off
void fn_801F93E8(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801E6964(s32, s32);
    M2C_UNK fn_801E98FC(s32, s32, s32, s32);
    void *fn_801E8A24(s32, s32);
    Variant v1;
    Variant v2;
    Variant v3;
    s32 mgr;
    void *tgt;
    void *obj;
    s32 count;

    mgr = fn_80095D1C(0x1014);
    tgt = fn_801E6964(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)));
    if (tgt == NULL) {
        v1.obj = NULL;
        v1.value.i = -1;
        v1.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v1);
        if (&v1.obj != NULL) {
            obj = v1.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) < 4) {
        obj = ((Variant *)((u8 *)arg0 + 0x50))->obj;
        ((Variant *)((u8 *)arg0 + 0x50))->value.i = 0;
        ((Variant *)((u8 *)arg0 + 0x50))->type = 0;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        ((Variant *)((u8 *)arg0 + 0x50))->obj = NULL;
    }
    if (tgt != NULL) {
        s32 kind = ((Variant *)((u8 *)arg0 + 0x28))->type;
        switch (VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind)) {
        case 2:
        case 3:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)));
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)), 0);
            break;
        case 4:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)));
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x50)));
            if (VariantInt2E3C((Variant *)((u8 *)arg0 + 0x50)) != 0) {
                M2C_FIELD(fn_801E8A24(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14))), u32 *, 0x10) |= 0x400;
                fn_801F4F70(tgt, 0xA, 1);
            }
            break;
        case 6:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), -1);
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), 0, 0);
            break;
        }
        v2.obj = NULL;
        v2.value.i = 1;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        v3.obj = NULL;
        v3.value.i = 0;
        v3.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v3);
        if (&v3.obj != NULL) {
            obj = v3.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_801F99C4(void *arg0) {
s32 fn_80095D1C(s32);
void *fn_801E6954(s32,s32);
void fn_801F50F8(void*,f32,f32,f32);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2;
s32 p,a,type,count;
f32 x,z;
void *target,*obj;
p=fn_80095D1C(0x1014);
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
target=fn_801E6954(p,a);
if(target!=NULL){
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0) x=(f32)M2C_FIELD(arg0,s32*,0x28);
else if(type==1) x=M2C_FIELD(arg0,f32*,0x28);
else x=0.0f;
type=M2C_FIELD(arg0,s32*,0x4C);
if(type==0) z=(f32)M2C_FIELD(arg0,s32*,0x3C);
else if(type==1) z=M2C_FIELD(arg0,f32*,0x3C);
else z=0.0f;
fn_801F50F8(target,x,0.0f,z);
v.obj=NULL;v.value.i=1;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}else{
v2.obj=NULL;v2.value.i=0;v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

void fn_801F9B74(void *arg0) {
s32 fn_80095D1C(s32);
void *fn_801E6954(s32,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2;
s32 p,a,b,type,count;
void *target,*obj;
p=fn_80095D1C(0x1014);
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
target=fn_801E6954(p,a);
if(target!=NULL){
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0) b=M2C_FIELD(arg0,s32*,0x28);
else if(type==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
fn_801F5304(target,(b<<16)/360);
v.obj=NULL;
v.value.i=1;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}else{
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

void fn_801F9CEC(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E6180(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_801E6180(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F9DA8(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F9E18(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E6188(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_801E6188(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F9ED4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E7A80();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E7A80();
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma global_optimizer off
void fn_801F9F5C(void *arg0) {
    s32 fn_80095D1C(s32);
    u8 *fn_801E6A6C(s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant found;
    Variant v;
    void *p;
    s32 i;
    s32 a, count;
    void *obj;
    p=fn_801E6A6C(fn_80095D1C(0x1014));
    for(i=0;i<3;i++,p=(u8 *)p+0x24) {
        if(M2C_FIELD(arg0,s32 *,0x24)==0) a=M2C_FIELD(arg0,s32 *,0x14);
        else if(M2C_FIELD(arg0,s32 *,0x24)==1) a=(s32)M2C_FIELD(arg0,f32 *,0x14);
        else a=0;
        if(M2C_FIELD(p,s32 *,0x30)==a) {
            found.obj=NULL; found.value.i=i; found.type=0;
            M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
            fn_8009AE54((s32)((u8 *)arg0+0x29C),&found);
            if((s32)&found.obj != 0) {
                obj=found.obj;
                if((s32)obj != 0) {
                    count=M2C_FIELD(obj,s32 *,8)-1;
                    M2C_FIELD(obj,s32 *,8)=count;
                    if(count==0) fn_8037D0E8(obj,0);
                }
            }
        }
    }
    v.obj=NULL; v.value.i=-1; v.type=0;
    M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)((u8 *)arg0+0x29C),&v);
    if((s32)&v.obj != 0) {
        obj=v.obj;
        if((s32)obj != 0) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}
#pragma global_optimizer reset
void fn_801FA0A0(void *arg0) {
s32 fn_80095D1C(s32); u8 *fn_801E6A6C(s32);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2; void *obj; u8 *p; s32 type; s32 value,count;
p=fn_801E6A6C(fn_80095D1C(0x1014));
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
if(value<0)goto invalid;
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
if(value>=3)goto invalid;
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
v.value.i=M2C_FIELD(p+value*0x24,s32*,0x30);v.obj=NULL;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
return;
invalid:
v2.obj=NULL;v2.value.i=-1;v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}

void fn_801FA234(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void *fn_801E6A28(void *, s32);
    M2C_UNK fn_801F1CEC(void *, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v, v2;
    void *obj;
    void *p;
    void *q;
    s32 value;
    s32 count;

    p = (void *) fn_80095D1C(0x1014);
    q = fn_801E6A28(p, 0);
    if (q != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        M2C_FIELD(p, s32 *, 0x52C) = value;
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        fn_801F1CEC(q, value);
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        v2.obj = NULL;
        v2.value.i = 0;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_801FA3A0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void fn_801E0F4C();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1013);
    fn_801E0F4C();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801FA428(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void fn_801E0FB0();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1013);
    fn_801E0FB0();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801FA4B0(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_801E0EB8(void);
s32 fn_801E0EAC(s32);
void fn_801E0F4C(s32);
void fn_801E0DE8(s32,s32);
void fn_801E1258(s32,s32);
void fn_801E0EC4(s32,s32);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
Variant v;
void *obj;
s32 count, value, type;
s32 p = fn_80095D1C(0x1013);
switch (M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if (!fn_801E0EB8()) fn_801E0F4C(p);
if (!fn_801E0EAC(p)) break;
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
switch(value) { case 0: case 1: case 2: case 6:
if(type==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E0DE8(p,value); fn_801E1258(p,0);
break;
case 3: fn_801E1258(p,1); break;
case 4: fn_801E0EC4(p,1); break;
case 5: fn_801E0EC4(p,0); break;
}
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
break;
}
}

void fn_801FA65C(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_80009CB8(s32);
void fn_801E9B14(s32,s32);
void fn_801E9B78(s32);
s32 fn_801E9BBC(s32);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a,b;
void *obj;
s32 count,value,type;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<1) {
obj=M2C_FIELD(arg0,void**,24);
M2C_FIELD(arg0,s32*,20)=0;
M2C_FIELD(arg0,s32*,36)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,24)=0;
}
if(M2C_FIELD(arg0,s32*,0x10)<2) {
obj=M2C_FIELD(arg0,void**,44);
M2C_FIELD(arg0,s32*,40)=0;
M2C_FIELD(arg0,s32*,56)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,44)=0;
}
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E9B14(p,fn_80009CB8(value));
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0)value=M2C_FIELD(arg0,s32*,0x28);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x28);
else value=0;
if(value==0) {M2C_FIELD(arg0,s32*,0x2C0)++;return;}
a.obj=0;a.value.i=0;a.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;
case 1:
if(fn_801E9BBC(p)) {
fn_801E9B78(p);
b.obj=0;b.value.i=0;b.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_801FA88C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E7ABC();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E7ABC();
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801FA914(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_801E9400(s32,s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant v;
    s32 handle, a, type, count;
    void *obj;
    handle=fn_80095D1C(0x1014);
    type=M2C_FIELD(arg0,s32 *,0x24);
    if(type==0) a=M2C_FIELD(arg0,s32 *,0x14);
    else if(type==1) a=(s32)M2C_FIELD(arg0,f32 *,0x14);
    else a=0;
    fn_801E9400(handle,0x1A,a);
    type=M2C_FIELD(arg0,s32 *,0x38);
    if(type==0) a=M2C_FIELD(arg0,s32 *,0x28);
    else if(type==1) a=(s32)M2C_FIELD(arg0,f32 *,0x28);
    else a=0;
    fn_801E9400(handle,0x1B,a);
    v.obj=NULL; v.value.i=0; v.type=0;
    M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if(&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

void *fn_801FAA24(void) {
    extern u8 lbl_80409770[720];

    return &lbl_80409770;
}

void *fn_801FAA30(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern M2C_UNK lbl_80409B3C[];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2C4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        M2C_FIELD(temp_r3, void **, 0) = lbl_80409B3C;
        M2C_FIELD(temp_r3, s32 *, 0x2C0) = 0;
    }
    return temp_r3;
}

void fn_801FAABC(void) {

}

void fn_801FAAC0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
}

void *fn_801FAACC(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (void **) ((char *) arg0 + 0x29C);
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_801FAB98(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}
#pragma dont_inline off

#pragma dont_inline reset
