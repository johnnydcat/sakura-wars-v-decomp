/* Functions from 0x801E0474 to 0x801ED024, found by decomp-toolkit. */
#include "common.h"


#pragma push
#pragma always_inline on
static inline void *RegionEntry6AF0(void *table, s32 index) { return (u8 *)table + index * 16; }
#pragma pop


typedef struct Table6AF0 {
    u8 pad[0x438];
    f32 c0[4][4];
    f32 c2[7][4];
    f32 c1[6][4];
    f32 c3[11][4];
    f32 c4[1][4];
    f32 c5[6][4];
} Table6AF0;

typedef union ScriptWordEA510 { u64 v; struct { s32 hi,lo; } i; } ScriptWordEA510;
typedef struct ScriptPairEA510 { s32 hi,lo; } ScriptPairEA510;
static inline void SetClockState14B0(void *self, s32 state, f32 elapsed) { M2C_FIELD(self,s32*,0xBC)=state; M2C_FIELD(self,f32*,0xF0)=elapsed; }

#pragma push
#pragma always_inline on
static inline void clearRecord801EC764(u8 *p) {
    M2C_FIELD(p, s32 *, 0x48C) = -1;
    M2C_FIELD(p, s32 *, 0x490) = 0;
    M2C_FIELD(p, s32 *, 0x494) = 0;
    M2C_FIELD(p, s32 *, 0x498) = 0;
    M2C_FIELD(p, s32 *, 0x49C) = 0;
}
#pragma pop

#pragma push
#pragma always_inline on
static inline void *StringData8588(void *ref) { extern void *lbl_8056FC10; return ref?(u8*)ref+12:lbl_8056FC10; }
static inline s32 StringEquals8588(void *ref, void *str) {
 s32 fn_8021C530(void *,void *);extern void *lbl_8056FC10;
 return fn_8021C530(ref?(u8*)ref+12:lbl_8056FC10,str)==0;
}
#pragma pop
extern f32 lbl_80573EF4, lbl_80573EF8, lbl_80573EFC;

typedef struct Block6648 { s32 a,b,c,d; } Block6648;
extern const Block6648 lbl_803C6300, lbl_803C6310;

typedef struct String6010 { s32 length; s32 capacity; s32 refs; } String6010;

static inline void releaseString6010(void **self) {
 M2C_UNK fn_8037D0E8(void *, s32);
 if(self) { void *obj=*self; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}

typedef struct {
 union { f32 f; s32 i; } value;
 void *obj;
 s32 unk8;
 s32 unkC;
 s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);

#pragma push
#pragma always_inline on
static inline void releaseRef(void **slot) {
    void *ref;

    if (slot != NULL) {
        ref = *slot;
        if (ref != NULL) {
            if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

#pragma pop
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

struct VDel {
    u8 pad[0x10];
    virtual ~VDel();
};

#pragma always_inline on
extern "C" { static inline void CallVChildV3(void *p) { ((VChild *) p)->v3(); } }
#pragma always_inline reset
extern "C" void fn_801E9400(void *arg0, s32 arg1, s32 arg2);
extern "C" void fn_801EBB88(void *arg0);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" s32 fn_8000FD20();
extern "C" s32 fn_8001787C(s32);
extern "C" M2C_UNK fn_800BF600(s32, s32, s32, s32);
extern "C" M2C_UNK fn_800BF724(s32, s32, s32, f32, f32, f32);
extern "C" s32 fn_800C136C();
extern "C" s32 fn_800C11D4(void *);
extern "C" s32 fn_800C11BC(void *);
extern "C" s32 fn_800C11A4(void *);
extern "C" s32 fn_800C124C(void *, void *);
extern "C" M2C_UNK fn_800C1188(void *, s32);
extern "C" void fn_801F1C08(void *, s32, s32);
extern "C" M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
extern "C" void fn_801F5194(void *, void *);
extern "C" s32 fn_801E9438(void *, s32);
extern "C" s32 fn_801E7ABC(void *);
extern "C" s32 fn_801EDA78(void *);
extern "C" void fn_801E1258(void *, s32);
extern "C" void *fn_801E61BC(void *);
extern "C" void fn_801EC084(void *);
#pragma cplusplus off

typedef struct SlotRec {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
    u8 pad14[0x10];
} SlotRec;

typedef struct SlotOwner {
    u8 pad0[0xA0];
    void *unkA0[3];
    u8 padAC[0x3E0];
    SlotRec recs[3];
} SlotOwner;

void *fn_801E0474(void *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    extern M2C_UNK lbl_804087E0[14];
    extern const f32 lbl_80573ED0;
    extern f32 lbl_80573ED4;
    extern const f32 lbl_80573ED8;
    extern const f32 lbl_80573EDC;
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    s32 zero;
    union {
        s32 raw;
        struct {
            u32 hi : 29;
            u32 bit2 : 1;
            u32 lo : 2;
        } b;
    } flag;

    fn_80093C3C(arg0, arg1, 0x1013);
    zero = 0;
    a = lbl_80573ED0;
    b = -100.0f;
    M2C_FIELD(arg0, void **, 0x10) = lbl_804087E0;
    c = lbl_80573ED8;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x54434D41;
    d = lbl_80573EDC;
    M2C_FIELD(arg0, s32 *, 0x94) = zero;
    M2C_FIELD(arg0, s32 *, 0x98) = zero;
    M2C_FIELD(arg0, s32 *, 0x9C) = zero;
    M2C_FIELD(arg0, s32 *, 0xA0) = zero;
    M2C_FIELD(arg0, s32 *, 0xA4) = zero;
    M2C_FIELD(arg0, s32 *, 0xA8) = zero;
    M2C_FIELD(arg0, s32 *, 0xAC) = zero;
    M2C_FIELD(arg0, s32 *, 0xB0) = zero;
    M2C_FIELD(arg0, s32 *, 0xC8) = zero;
    M2C_FIELD(arg0, s32 *, 0xB4) = zero;
    M2C_FIELD(arg0, s32 *, 0xBC) = zero;
    M2C_FIELD(arg0, f32 *, 0xEC) = a;
    M2C_FIELD(arg0, s32 *, 0xB8) = zero;
    flag.raw = zero;
    flag.b.bit2 = 1;
    M2C_FIELD(arg0, s32 *, 0xE8) = flag.raw;
    M2C_FIELD(arg0, f32 *, 0xF4) = b;
    M2C_FIELD(arg0, f32 *, 0xF8) = c;
    M2C_FIELD(arg0, f32 *, 0xFC) = d;
    M2C_FIELD(arg0, f32 *, 0x100) = a;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0x80;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0x81;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0x82;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0x83;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0x84;
    return arg0;
}

void fn_801E2010(void *);

void *fn_801E0550(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_804087E0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804087E0;
        fn_801E2010(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801E05BC(void *arg0) {
s32 fn_801E0EEC(void *);
s32 fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,void*,void*,s32,s32,s32);
void *fn_800BE474(void*,u32);
void *fn_800B82D0(void*,void*,void*,void*);
void *fn_8000D760(s32);
void *fn_800B8988(void*,void*);
M2C_UNK fn_800179FC(void*,void*,...);
M2C_UNK fn_8001788C(void*,void*,...);
M2C_UNK fn_801E1018(void*);
void fn_801E1B4C(void*);
void fn_801E1954(void*);
void fn_801E14B0(void*);
extern u8 lbl_803C5B50[];
void *second,*resource,*p,*data;
s32 i;
u8 *slot;
u32 flags;
if(M2C_FIELD(arg0,s32*,0xB4)>=7 && !fn_801E0EEC(arg0))return;
switch(M2C_FIELD(arg0,s32*,0xB4)) {
default:
M2C_FIELD(arg0,u32*,4)|=0x40000000;break;
case 1:
p=(void*)fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C5B50,lbl_803C5B50+0xD,1,0,0);
M2C_FIELD(arg0,void**,0xB0)=p;M2C_FIELD(arg0,s32*,0xB4)=2;break;
case 2:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xB0),u32*,4);
if(flags&0x80000000)break;
if(flags&0x40000000) {fn_800179FC(arg0,lbl_803C5B50+0x1A);M2C_FIELD(arg0,s32*,0xB4)=-1;break;}
if(!(flags&0x20000000)){fn_800179FC(arg0,lbl_803C5B50+0x35);break;}
fn_8001788C(arg0,lbl_803C5B50+0x54);M2C_FIELD(arg0,s32*,0xB4)=3;break;
case 3:
data=M2C_FIELD(M2C_FIELD(arg0,void**,0xB0),void**,0x48);
if(!data)goto fail;
resource=(void*)fn_8001787C(0x5C);
if(resource) {second=fn_800BE474(data,1);resource=fn_800B82D0(resource,arg0,fn_800BE474(data,0),second);}
M2C_FIELD(arg0,void**,0x94)=resource;
if(!resource)goto fail;
M2C_FIELD(arg0,s32*,0xB4)=4;break;
case 4:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,4)&0x20000000)M2C_FIELD(arg0,s32*,0xB4)=5;
break;
case 5:
slot=(u8*)arg0;
for(i=0;i<6;i++,slot+=4) {
p=fn_8000D760(0x134);
if(p)p=fn_800B8988(p,M2C_FIELD(arg0,void**,0x94));
M2C_FIELD(slot,void**,0x98)=p;
M2C_FIELD(p,u32*,0xF0)|=0x1000;
}
p=M2C_FIELD(arg0,void**,0xB0);
if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus off
M2C_FIELD(arg0,void**,0xB0)=NULL;
}
M2C_FIELD(arg0,s32*,0xB4)=6;break;
fail:
fn_800179FC(arg0,lbl_803C5B50+0x6C);M2C_FIELD(arg0,s32*,0xB4)=-1;break;
case 6:
M2C_FIELD(arg0,u32*,0xE8)|=1;fn_801E1018(arg0);M2C_FIELD(arg0,s32*,0xB4)=7;break;
case 7:
fn_801E1B4C(arg0);
if(M2C_FIELD(arg0,s32*,0xB8)==6)fn_801E1954(arg0);
else fn_801E14B0(arg0);
break;
case 0:break;
}
}

#pragma push
#pragma always_inline on
static inline void StoreMaskedFlags(void *context,s32 flags,u32 mask) {
 M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42)=flags&mask;
}
#pragma global_optimizer off
#pragma opt_propagation off
void fn_801E0874(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_802065C0(void *);
s32 fn_800DB500(void);
void *fn_8000FBB0(s32);
M2C_UNK fn_8000FC28(void);
M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_80362BB0(void *);
void fn_800B6C20(void *);
M2C_UNK fn_8000FC40(void);
s32 fn_801E0EEC(void *);
extern f32 lbl_80573EE0;
void *a,*b,*p;
s32 flags,equal,kind;
u32 mask;
void *self=arg0;
if (M2C_FIELD(self,s32*,0xB4)<7 || !fn_801E0EEC(arg0) || M2C_FIELD(self,f32*,0xF4)<lbl_80573EE0) return;
{
a=(void*)fn_80095D1C(0x1000); b=(void*)fn_80095D1C(0x1003);
if((a && fn_802065C0(a)) || (b && (M2C_FIELD(b,u32*,4)&0x1000)) || fn_800DB500()) return;
{
a=fn_8000FBB0(2);
fn_8000FC28(); fn_8000FB90(2);
flags=M2C_FIELD(self,s32*,0xD4);
fn_80362BB0(a);
mask=0x10000;
M2C_FIELD(M2C_FIELD(a,void**,0x120),u16*,0x42)=flags&(mask-1);
p=M2C_FIELD(self,void**,0x9C);
kind=M2C_FIELD(p,s32*,0x114);
equal=M2C_FIELD(p,f32*,0x118)==M2C_FIELD(p,f32*,0x124);
if ((kind>=0 && kind<7)||(kind>=15 && kind<20)||((kind==7||kind==20)&&!equal)) {
if(kind==1||kind==2||kind==16) M2C_FIELD(p,u16*,0x128)|=0x4000;
else M2C_FIELD(p,u16*,0x128)&=0xBFFF;
fn_800B6C20(M2C_FIELD(self,void**,0x9C));
} else fn_800B6C20(M2C_FIELD(self,void**,0x98));
fn_800B6C20(M2C_FIELD(self,void**,0xA0));
fn_800B6C20(M2C_FIELD(self,void**,0xAC));
fn_8000FC40();
}
}
}
#pragma opt_propagation reset
#pragma global_optimizer reset
void fn_801E0A14(void *arg0,s32 arg1,s32 arg2){
s32 fn_801E0EAC(void *);
void *p;
s32 value;
M2C_FIELD(arg0,s32*,0xC0)=arg1;
M2C_FIELD(arg0,s32*,0xC4)=arg2;
M2C_FIELD(arg0,s32*,0xC8)=arg1;
if(fn_801E0EAC(arg0)!=0){
value=M2C_FIELD(arg0,s32*,0xC8);
p=M2C_FIELD(arg0,void**,0xA8);
M2C_FIELD(p,s32*,0xD4)=(((value%100)/2+(value/100)*30)<<16)/360;
M2C_FIELD(p,u32*,0xF0)|=0x80000000;
value=M2C_FIELD(arg0,s32*,0xC8);
p=M2C_FIELD(arg0,void**,0xA4);
M2C_FIELD(p,s32*,0xD4)=((value%100)*6<<16)/360;
M2C_FIELD(p,u32*,0xF0)|=0x80000000;
}
}

s32 fn_801E0B18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC8);
}

void fn_801E0B20(void *arg0,s32 arg1){
s32 fn_801E0EAC(void *);
void *p;
s32 value;
if(arg1<M2C_FIELD(arg0,s32*,0xC0) || arg1>M2C_FIELD(arg0,s32*,0xC4)) return;
M2C_FIELD(arg0,s32*,0xC8)=arg1;
if(fn_801E0EAC(arg0)!=0){
value=M2C_FIELD(arg0,s32*,0xC8);
p=M2C_FIELD(arg0,void**,0xA8);
M2C_FIELD(p,s32*,0xD4)=(((value%100)/2+(value/100)*30)<<16)/360;
M2C_FIELD(p,u32*,0xF0)|=0x80000000;
value=M2C_FIELD(arg0,s32*,0xC8);
p=M2C_FIELD(arg0,void**,0xA4);
M2C_FIELD(p,s32*,0xD4)=((value%100)*6<<16)/360;
M2C_FIELD(p,u32*,0xF0)|=0x80000000;
}
}

#pragma push
#pragma global_optimizer off
void fn_801E0C38(void *arg0,s32 arg1){
s32 fn_801E0EAC(void *);
void *p;
s32 value,sum,value2,seconds;
void *q;
seconds=M2C_FIELD(arg0,s32*,0xC8)%100+(M2C_FIELD(arg0,s32*,0xC8)/100)*60;
sum=seconds+arg1%100+(arg1/100)*60;
M2C_FIELD(arg0,s32*,0xC8)=sum%60+(sum/60)*100;
if(M2C_FIELD(arg0,s32*,0xC8)<M2C_FIELD(arg0,s32*,0xC0)) M2C_FIELD(arg0,s32*,0xC8)=M2C_FIELD(arg0,s32*,0xC0);
if(fn_801E0EAC(arg0)!=0){
value=M2C_FIELD(arg0,s32*,0xC8);
p=M2C_FIELD(arg0,void**,0xA8);
M2C_FIELD(p,s32*,0xD4)=(((value%100)/2+(value/100)*30)<<16)/360;
M2C_FIELD(p,u32*,0xF0)|=0x80000000;
value2=M2C_FIELD(arg0,s32*,0xC8);
q=M2C_FIELD(arg0,void**,0xA4);
M2C_FIELD(q,s32*,0xD4)=((value2%100)*6<<16)/360;
M2C_FIELD(q,u32*,0xF0)|=0x80000000;
}
}
#pragma pop
void fn_801E1F7C(void *, s32, s32, s32);

void fn_801E0DE8(void *arg0, s32 arg1) {
    void fn_801E124C(void *);
    void fn_801E1258(void *, s32);

    if (arg1 == 6) {
        M2C_FIELD(arg0, s32 *, 0xB8) = 6;
        fn_801E124C(arg0);
        fn_801E1F7C(arg0, 2, 0xA, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    switch (arg1) {
    default:
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0xBC) = 1;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0xBC) = 2;
        break;
    }
    fn_801E1F7C(arg0, 2, M2C_FIELD(arg0, s32 *, 0xB8) + 8, 0);
    fn_801E1258(arg0, 2);
}

s32 fn_801E0E94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8);
}

void fn_801E0E9C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
}

s32 fn_801E0EA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xBC);
}

s32 fn_801E0EAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8) & 1;
}

s32 fn_801E0EB8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8) & 2;
}

void fn_801E0EC4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) | 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) & 0xFFFFFFFB);
}

s32 fn_801E0EEC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8) & 4;
}

void fn_801E0EF8(void *arg0, s32 arg1) {
    extern void *lbl_8043B948[];
    extern const f32 lbl_80573ED0;
    extern const f32 lbl_80573ED8;
    extern const f32 lbl_80573EE4;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) |= 8;
        M2C_FIELD(lbl_8043B948[0], f32 *, 0x2C) = lbl_80573ED0;
        M2C_FIELD(lbl_8043B948[0], f32 *, 0x30) = lbl_80573ED8;
        M2C_FIELD(lbl_8043B948[0], f32 *, 0x34) = lbl_80573EE4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) &= ~8;
}

s32 fn_801E0F40(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8) & 8;
}

#pragma dont_inline on
void fn_801E0F4C(void *arg0) {
    void fn_801E1488(void *, s32);
    M2C_UNK fn_801E1018(void *);

    if (fn_801E0EB8(arg0) == 0) {
        fn_801E2010(arg0);
        M2C_FIELD(arg0, s32 *, 0xB4) = 1;
        fn_801E1488(arg0, 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    fn_801E1018(arg0);
}
#pragma dont_inline reset
void fn_801E0FB0(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_801E9438(void *, s32);
    void fn_801E1488(void *, s32);

    if (fn_801E9438((void *)fn_80095D1C(0x1014), 1) == 0) {
        fn_801E2010(arg0);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xE8) &= ~1;
        fn_801E1488(arg0, 0);
    }
}

#pragma dont_inline on
M2C_UNK fn_801E1018(void *arg0) {
 void fn_801E2308(void*,f32,f32);
 M2C_UNK fn_800B8A9C(void*,s32);
 M2C_UNK fn_800B8B6C();
 M2C_UNK fn_8036FDB8(s32,s32);
 M2C_UNK fn_8036FD1C(s32,s32);
 s32 fn_8036FEC8(s32,s32,u32);
 M2C_UNK fn_800B6BC4(void*,void*);
 extern f32 lbl_80573ED4; extern const f32 lbl_80573ED8; extern const f32 lbl_80573ED0;
 u32 tag,key;
 f32 start;
 s32 model,result;
 if(M2C_FIELD(arg0,s32*,0xB8)==6){fn_801E0DE8(arg0,6);return;}
 if(fn_801E0EAC(arg0)) {
 start=lbl_80573ED4;M2C_FIELD(arg0,f32*,0xF4)=start;
 M2C_FIELD(arg0,s32*,0xB8)=0;M2C_FIELD(arg0,s32*,0xBC)=0;M2C_FIELD(arg0,s32*,0xCC)=1;
 model=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x9C),void**,0x110),s32*,0x48);
 fn_801E2308(arg0,start,lbl_80573ED8);
fn_800B8A9C(M2C_FIELD(arg0,void**,156),7);
M2C_FIELD(M2C_FIELD(arg0,void**,156),s32*,0xE8)=M2C_FIELD(arg0,s32*,212);
M2C_FIELD(M2C_FIELD(arg0,void**,156),f32*,0x11C)=lbl_80573ED0;
M2C_FIELD(M2C_FIELD(arg0,void**,156),u16*,0x128)&=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,156),u16*,0x128)&=0xBFFF;
fn_8036FDB8(model,7);
fn_800B8B6C(M2C_FIELD(arg0,void**,156));
fn_800B8A9C(M2C_FIELD(arg0,void**,152),22);
M2C_FIELD(M2C_FIELD(arg0,void**,152),s32*,0xE8)=M2C_FIELD(arg0,s32*,208);
M2C_FIELD(M2C_FIELD(arg0,void**,152),f32*,0x11C)=lbl_80573ED0;
M2C_FIELD(M2C_FIELD(arg0,void**,152),u16*,0x128)&=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,152),u16*,0x128)&=0xBFFF;
fn_8036FDB8(model,22);
fn_800B8B6C(M2C_FIELD(arg0,void**,152));
fn_800B8A9C(M2C_FIELD(arg0,void**,160),8);
M2C_FIELD(M2C_FIELD(arg0,void**,160),s32*,0xE8)=M2C_FIELD(arg0,s32*,216);
fn_800B8A9C(M2C_FIELD(arg0,void**,172),11);
M2C_FIELD(M2C_FIELD(arg0,void**,172),s32*,0xE8)=M2C_FIELD(arg0,s32*,228);
M2C_FIELD(M2C_FIELD(arg0,void**,172),f32*,0x11C)=lbl_80573ED0;
M2C_FIELD(M2C_FIELD(arg0,void**,172),u16*,0x128)&=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,172),u16*,0x128)&=0xBFFF;
fn_8036FDB8(model,12);
fn_800B8B6C(M2C_FIELD(arg0,void**,172));
model=M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32*,0x48);
fn_8036FD1C(model,8);tag=0x41444341;
key=__lwbrx(&tag,0);
result=fn_8036FEC8(model,8,key);
M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),s32*,0xDC)=result;
M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),s32*,0xDC)=result;
fn_800B8A9C(M2C_FIELD(arg0,void**,0xA4),13);
fn_800B8A9C(M2C_FIELD(arg0,void**,0xA8),14);
M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),s32*,0xE8)=M2C_FIELD(arg0,s32*,0xDC);
M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),s32*,0xE8)=M2C_FIELD(arg0,s32*,0xE0);
fn_800B6BC4(M2C_FIELD(arg0,void**,0xA4),M2C_FIELD(arg0,void**,0xA0));
fn_800B6BC4(M2C_FIELD(arg0,void**,0xA8),M2C_FIELD(arg0,void**,0xA0));
}
}
void fn_801E124C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
}

#pragma dont_inline on
void fn_801E1258(void *arg0, s32 arg1) {
    u32 inactive;

    if (fn_801E0EEC(arg0) == 0 || (inactive = M2C_FIELD(arg0, s32 *, 0xB4) == 0, inactive == 1)) {
        return;
    }
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xE8) |= 0x10;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0xE8) &= ~0x10;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0xE8) &= ~0x10;
        M2C_FIELD(arg0, f32 *, 0xF4) = -100.0f;
        M2C_FIELD(arg0, f32 *, 0xF8) = 15.0f;
        M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x100) = 1.0f;
        break;
    }
}
#pragma dont_inline reset

void fn_801E1318(void *arg0, s32 arg1) {
    M2C_UNK fn_801E1018(void *);

    M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1 + 1;
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1 + 2;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1 + 3;
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1 + 4;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1 + 5;
    fn_801E1018(arg0);
}

#pragma dont_inline on
void fn_801E1348(void *arg0) {
    if (fn_801E0EAC(arg0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xB8) == 6) {
            M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        } else if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
            fn_801E1F7C(arg0, 5, 0xC, 1);
            M2C_FIELD(arg0, s32 *, 0xBC) = 6;
            M2C_FIELD(arg0, f32 *, 0xF0) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        }
    }
}

#pragma dont_inline on
s32 fn_801E13CC(void *arg0) {
    if (fn_801E0EAC(arg0) == 0) {
        return 1;
    }
    if (fn_801E0EEC(arg0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) == 6) {
        return M2C_FIELD(arg0, u32 *, 0xBC) != 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xBC) != 0;
}

s32 fn_801E1450(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 6) {
        return 0;
    }
    return (u32)(M2C_FIELD(arg0, s32 *, 0xB4) - 1) <= 1;
}

#pragma dont_inline reset

#pragma dont_inline reset

void fn_801E1488(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) & 0xFFFFFFFD);
}

#pragma push
#pragma global_optimizer off
void fn_801E14B0(void *arg0) {
s32 fn_80010D10(void);s32 fn_80095D1C(s32);
s32 fn_801E2234(void*);void fn_801E2260(void*,f32);
s32 fn_801E0F40(void*);void fn_801E1F7C(void*,s32,s32,s32);
s32 fn_801E2100(void);s32 fn_801E7ABC(void*);
void fn_801E8588(void*,void*);M2C_UNK fn_800A6B68(void*,s32,s32);
extern const f32 lbl_80573EDC;
extern f32 lbl_80573ED4,lbl_80573EE8,lbl_80573EEC,lbl_80573EF0;
extern const f32 lbl_80573EE4;
extern u8 lbl_803C5B50[];

    Variant v;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4_2;
    void *obj;
    f32 limit, step, current, reset;
    void *temp_r8;
    void *temp_r7;
    s32 time,angle;
    s32 temp_r4;
    void *temp_r3;

    if (fn_801E2234(arg0) != 0) {
        if (M2C_FIELD(arg0,f32*,0xF4) < lbl_80573EE8) {
            temp_f2 = (f32)(u32)fn_80010D10();
            temp_f1 = (lbl_80573EEC * temp_f2) + M2C_FIELD(arg0,f32*,0xF4);
            M2C_FIELD(arg0,f32*,0xF4) = temp_f1;
            fn_801E2260(arg0, temp_f1);
            if (M2C_FIELD(arg0,f32*,0xF4) > lbl_80573EE8) {
                fn_801E2260(arg0,lbl_80573EE8);
            }
        } else {
            goto block_8;
        }
    } else {
        temp_f0 = M2C_FIELD(arg0,f32*,0xF4);
        if (temp_f0 > lbl_80573ED4) {
            temp_f2_2 = (f32)(u32)fn_80010D10();
            temp_f1_2 = -((lbl_80573EEC * temp_f2_2) - M2C_FIELD(arg0,f32*,0xF4));
            M2C_FIELD(arg0,f32*,0xF4) = temp_f1_2;
            fn_801E2260(arg0, temp_f1_2);
            return;
        }
        if (temp_f0 < lbl_80573ED4) {
            fn_801E2260(arg0,lbl_80573ED4);
        }
block_8:
        if ((fn_801E0F40(arg0) != 0) && (M2C_FIELD(arg0,f32*,0xF4) > lbl_80573EF0)) {
            if ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x114) != 0x15) {
                fn_801E1F7C(arg0, 0, 0x15, 1);
            }
        } else if ((fn_801E0F40(arg0) == 0) && ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x114) != 0x16)) {
            fn_801E1F7C(arg0, 0, 0x16, 1);
        }
        temp_r0 = M2C_FIELD(arg0,s32*,0xBC);
        if(temp_r0==0) goto hands;
        if(temp_r0==3) goto hands;
        if(temp_r0==5) goto state5;
        if(temp_r0==6) goto state6;
        if(temp_r0==7) goto state7;
        goto tick;
hands:
            temp_r8=M2C_FIELD(arg0,void**,0xA8);
            angle=(((M2C_FIELD(arg0,s32*,0xC8)%100)/2+(M2C_FIELD(arg0,s32*,0xC8)/100)*30)<<16)/360;
            M2C_FIELD(temp_r8,s32*,0xD4)=angle;
            M2C_FIELD(temp_r8,u32*,0xF0)|=0x80000000;
            temp_r7=M2C_FIELD(arg0,void**,0xA4);
            M2C_FIELD(temp_r7,s32*,0xD4)=(((M2C_FIELD(arg0,s32*,0xC8)%100)*6)<<16)/360;
            M2C_FIELD(temp_r7,u32*,0xF0)|=0x80000000;
            goto tick;
state5:
            if (M2C_FIELD(arg0,f32*,0xF0) > lbl_80573EF4) {
                if (((s32(*)(void*))fn_801E2100)(arg0) != 0) {
                    fn_801E1F7C(arg0, 1, 7, 1);
                } else {
                    fn_801E1F7C(arg0, 1, 0x14, 1);
                }
                temp_r4_2 = M2C_FIELD(arg0,s32*,0xCC);
                if ((s32) (temp_r4_2 + 8) == (s32) M2C_FIELD(M2C_FIELD(arg0,void**,0xA0),s32*,0x114)) {
                    M2C_FIELD(arg0,s32*,0xB8) = temp_r4_2;
                    M2C_FIELD(arg0,s32*,0xBC) = temp_r4_2;
                } else {
                    fn_801E1F7C(arg0, 5, 0xC, 1);
                    M2C_FIELD(arg0,s32*,0xBC) = 6;
                }
                M2C_FIELD(arg0,f32*,0xF0) = (f32) lbl_80573EDC;
            }
            goto tick;
state6:
            if (M2C_FIELD(arg0,f32*,0xF0) > (lbl_80573EF8 * M2C_FIELD(arg0,f32*,0xEC))) {
                fn_801E1F7C(arg0, 2, M2C_FIELD(arg0,s32*,0xCC) + 8, 0);
                fn_801E1F7C(arg0, 5, 0xB, 1);
                M2C_FIELD(arg0,s32*,0xBC) = 7;
                M2C_FIELD(arg0,f32*,0xF0) = lbl_80573EDC;
            }
            goto tick;
state7:
            if (M2C_FIELD(arg0,f32*,0xF0) > lbl_80573EE4) {
                temp_r0_2 = M2C_FIELD(arg0,s32*,0xCC);
                M2C_FIELD(arg0,s32*,0xB8) = temp_r0_2;
                M2C_FIELD(arg0,s32*,0xBC) = temp_r0_2;
                M2C_FIELD(arg0,f32*,0xF0) = lbl_80573EDC;
                temp_r3 = (void*)fn_80095D1C(0x1014);
                if (temp_r3 != 0) {
                    temp_r0_3 = M2C_FIELD(arg0,s32*,0xB8);
                    if (temp_r0_3 == 2) {
                        fn_801E8588(temp_r3,lbl_803C5B50 + 0x97);
                    } else if (temp_r0_3 == 1) {
                        fn_800A6B68(&v, 1, 0xB2);
                        if (v.type == 0) {
                            var_r0 = v.value.i;
                        } else if (v.type == 1) {
                            var_r0 = (s32)v.value.f;
                        } else {
                            var_r0 = 0;
                        }
                        if (var_r0 == 1) {
                            fn_801E8588(temp_r3, lbl_803C5B50 + 0xA1);
                        } else if ((u32) (fn_801E7ABC(temp_r3) - 4) <= 1U) {
                            fn_801E8588(temp_r3, lbl_803C5B50 + 0xAE);
                        } else {
                            fn_801E8588(temp_r3, lbl_803C5B50 + 0xBC);
                        }
                        if ((s32)&v.obj != 0) {
                        obj=v.obj;
                        if(obj) {
                            temp_r0_4 = M2C_FIELD(obj,s32*,8) - 1;
                            M2C_FIELD(obj,s32*,8) = temp_r0_4;
                            if (temp_r0_4 == 0) {
                                fn_8037D0E8(obj,0);
                            }
                            }
                        }
                    }
                }
            }
            goto tick;
tick:
        current=M2C_FIELD(arg0,f32*,0xF0);
        step=M2C_FIELD(arg0,f32*,0xEC);
        limit=lbl_80573EFC;
        step=current+step;
        M2C_FIELD(arg0,f32*,0xF0) = step;
        if (step > limit) {
            M2C_FIELD(arg0,f32*,0xF0) = limit;
        }
    }
}
#pragma pop

#pragma global_optimizer off
void fn_801E1954(void *arg0) {
#pragma dont_inline on
s32 fn_80010D10(void);
s32 fn_80095D1C(s32);
s32 fn_801E7ABC(void*);
s32 fn_801E0F40(void*);
void fn_801E2260(void*,f32);
void fn_801E8588(void*,void*);
M2C_UNK fn_800179FC(void*,void*,...);
extern u8 lbl_803C5B50[];
extern f32 lbl_80573ED4,lbl_80573EE8,lbl_80573EEC,lbl_80573EF0;
void *p;
s32 flags;
f32 x;
p=(void*)fn_80095D1C(0x1014);
if(p && fn_801E7ABC(p)==6) fn_801E1258(arg0,2);
flags=M2C_FIELD(arg0,s32*,0xE8);
if((flags&0x10)&&(flags&4)&&!(flags&0x20)){
if(M2C_FIELD(arg0,f32*,0xF4)<lbl_80573EE8){
x=lbl_80573EEC*(f32)(u32)fn_80010D10()+M2C_FIELD(arg0,f32*,0xF4);
M2C_FIELD(arg0,f32*,0xF4)=x;
fn_801E2260(arg0,x);
if(M2C_FIELD(arg0,f32*,0xF4)>lbl_80573EE8)fn_801E2260(arg0,lbl_80573EE8);
return;
}
}else{
if(M2C_FIELD(arg0,f32*,0xF4)>lbl_80573ED4){
x=M2C_FIELD(arg0,f32*,0xF4)-lbl_80573EEC*(f32)(u32)fn_80010D10();
M2C_FIELD(arg0,f32*,0xF4)=x;
fn_801E2260(arg0,x);return;
}
if(M2C_FIELD(arg0,f32*,0xF4)<lbl_80573ED4)fn_801E2260(arg0,lbl_80573ED4);
}
if(fn_801E0F40(arg0)!=0 && M2C_FIELD(arg0,f32*,0xF4)>lbl_80573EF0){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x114)!=0x15)fn_801E1F7C(arg0,0,0x15,1);
}else if(fn_801E0F40(arg0)==0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x114)!=0x16)fn_801E1F7C(arg0,0,0x16,1);
if(M2C_FIELD(arg0,s32*,0xBC)==1){
fn_801E2260(arg0,lbl_80573EE8);
p=(void*)fn_80095D1C(0x1014);
if(p){fn_801E8588(p,lbl_803C5B50+0x97);M2C_FIELD(arg0,s32*,0xBC)=2;}
else fn_800179FC(arg0,lbl_803C5B50+0xC7);
}
}
#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_propagation off
void fn_801E1B4C(void *arg0) {
    s32 fn_80095D1C(s32); s32 fn_800DB500(void); s32 fn_801E0F40(void*); s32 fn_801E7994(void*); s32 fn_801E2100(void);
    M2C_UNK fn_8000CD34(); M2C_UNK fn_800B8A9C(); M2C_UNK fn_800B8B6C();
    extern void *lbl_8043B948[]; extern const f32 lbl_80573EDC; extern f32 lbl_80573EF0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4; u32 repeat, held, mask; s32 done;
    void *temp_r29;
    void *temp_r31;
    void *self = arg0;
    void *temp_r3;

    temp_r31 = lbl_8043B948[0];
    temp_r3 = (void*)fn_80095D1C(0x1003);
    if ((s32)temp_r3 == 0 || M2C_FIELD(temp_r3,s32*,0x5C)==2 || fn_800DB500()!=0) return;
    {
        if (((s32) M2C_FIELD(self,s32*,0xBC) == 2) || ((s32) M2C_FIELD(self,s32*,0xB8) == 6)) {
            if (M2C_FIELD(temp_r31,s32*,0x4C) & 0x440) {
                M2C_FIELD(self,s32*,0xE8) = (s32) (M2C_FIELD(self,s32*,0xE8) | 0x20);
            } else {
                M2C_FIELD(self,s32*,0xE8) = (s32) (M2C_FIELD(self,s32*,0xE8) & 0xFFFFFFDF);
            }
        }
        temp_r29 = (void*)fn_80095D1C(0x1014);
        if (fn_801E0F40(self)==0 || fn_801E7994(temp_r29)==0) return;
        {
            if ((s32) M2C_FIELD(self,s32*,0xB8) == 6) {
                temp_r4=M2C_FIELD(temp_r31,s32*,0x54); mask=0x10080; if ((temp_r4 & mask) && (M2C_FIELD(self,f32*,0xF4) > lbl_80573EF0) && ((s32) M2C_FIELD(self,s32*,0xBC) == 0)) {
                    M2C_FIELD(self,s32*,0xBC) = 1;
                }
            } else {
                temp_r0 = M2C_FIELD(self,s32*,0xBC);
if ((u32)temp_r0 <= 1) goto idle;
 if(temp_r0==4) goto active;
 return;
 idle: {
                    temp_r4=M2C_FIELD(temp_r31,s32*,0x54); mask=0x10080; if ((temp_r4 & mask) && (M2C_FIELD(self,f32*,0xF4) > lbl_80573EF0)) {
                        if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                            M2C_FIELD(self,s32*,0xCC) = 1;
                            fn_801E1F7C(self, 1, 0, 1);
                        } else {
                            M2C_FIELD(self,s32*,0xCC) = 2;
                            fn_801E1F7C(self, 1, 0xF, 1);
                        }
                        fn_8000CD34(0x4E7A, 0, 0);
                        M2C_FIELD(self,s32*,0xBC) = 4;
                        return;
                    }
                    if (M2C_FIELD(temp_r31,s32*,0x4C) & 0x440) {
                        M2C_FIELD(self,s32*,0xE8) = (s32) (M2C_FIELD(self,s32*,0xE8) | 0x20);
                        return;
                    }
                    M2C_FIELD(self,s32*,0xE8) = (s32) (M2C_FIELD(self,s32*,0xE8) & 0xFFFFFFDF);
                } return; active: {

                    temp_r0_2 = M2C_FIELD(M2C_FIELD(self,void**,0x9C),s32*,0x114);
                    if ((temp_r0_2 == 1) || (temp_r0_2 == 2) || (temp_r0_2 == 0x10) || (done=(M2C_FIELD(M2C_FIELD(self,void**,0x9C),f32*,0x118) == M2C_FIELD(M2C_FIELD(self,void**,0x9C),f32*,0x124)),done)) {
                        if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                            repeat=M2C_FIELD(temp_r31,u32*,0x64); held=M2C_FIELD(temp_r31,u32*,0x60);
                            if (((repeat & 1) || (held & 1)) && ((s32) M2C_FIELD(self,s32*,0xCC) != 1)) {
                                fn_8000CD34(9, 0, 0);
                                ((void(*)(void*,f32))fn_800B8B6C)(M2C_FIELD(self,void**,0x9C),lbl_80573EDC);
                                M2C_FIELD(self,s32*,0xCC) = 1;
                            }
                            repeat=M2C_FIELD(temp_r31,u32*,0x64); held=M2C_FIELD(temp_r31,u32*,0x60);
                            if (((repeat & 2) || (held & 2)) && ((s32) M2C_FIELD(self,s32*,0xCC) != 2)) {
                                fn_8000CD34(9, 0, 0);
                                ((void(*)(void*,f32))fn_800B8B6C)(M2C_FIELD(self,void**,0x9C),lbl_80573EDC);
                                M2C_FIELD(self,s32*,0xCC) = 2;
                            }
                            if ((s32) M2C_FIELD(self,s32*,0xCC) < 1) {
                                M2C_FIELD(self,s32*,0xCC) = 3;
                            }
                            if ((s32) M2C_FIELD(self,s32*,0xCC) > 3) {
                                M2C_FIELD(self,s32*,0xCC) = 1;
                            }
                            fn_800B8A9C(M2C_FIELD(self,void**,0x9C), M2C_FIELD(self,s32*,0xCC));
                        } else {
                            M2C_FIELD(self,s32*,0xCC) = 2;
                            fn_800B8A9C(M2C_FIELD(self,void**,0x9C), 0x10);
                        }
                        temp_r4 = M2C_FIELD(temp_r31,s32*,0x54);
                        if ((mask=0x200020, temp_r4 & mask) || (mask=0x10080, temp_r4 & mask)) {
                            if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                                fn_801E1F7C(self, 1, 6, 1);
                            } else {
                                fn_801E1F7C(self, 1, 0x13, 1);
                            }
                            M2C_FIELD(self,f32*,0xF0)=lbl_80573EDC;
 M2C_FIELD(self,s32*,0xBC)=5;
                            M2C_FIELD(self,s32*,0xCC) = 0;
                            fn_8000CD34(0x4E22, 0, 0);
                            return;
                        }
                        mask=0x100010; if (temp_r4 & mask) {
                            if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                                fn_801E1F7C(self, 1, M2C_FIELD(self,s32*,0xCC) + 3, 1);
                            } else {
                                fn_801E1F7C(self, 1, M2C_FIELD(self,s32*,0xCC) + 0xE, 1);
                            }
                            M2C_FIELD(self,f32*,0xF0) = (f32) lbl_80573EDC;
                            M2C_FIELD(self,s32*,0xBC) = 5;
                            fn_8000CD34(1, 0, 0);
                            if ((s32) M2C_FIELD(self,s32*,0xCC) == 3) {
                                M2C_FIELD(self,s32*,0xB8) = 0;
                                M2C_FIELD(self,s32*,0xCC) = 0;
                            }
                        }
                    }
                }

            }
        }
    }
}
#pragma pop

void fn_801E1F7C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#pragma dont_inline off
#pragma global_optimizer on
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C();
    extern const f32 lbl_80573EDC;
    void **p = (void **)arg0 + arg1;

    fn_800B8A9C(M2C_FIELD(p, void **, 0x98), arg2);
    M2C_FIELD(M2C_FIELD(p, void **, 0x98), f32 *, 0x11C) = M2C_FIELD(arg0, f32 *, 0xEC);
    fn_800B8B6C(lbl_80573EDC, M2C_FIELD(p, void **, 0x98));
    if (arg3 != 0) {
        M2C_FIELD(M2C_FIELD(p, void **, 0x98), u16 *, 0x128) |= 0x8000;
    } else {
        M2C_FIELD(M2C_FIELD(p, void **, 0x98), u16 *, 0x128) &= 0x7FFF;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8001788C(void *, void *, ...);
extern "C" void fn_801E2010(void *arg0) {
    extern u8 lbl_803C5B50[];
    VDel **slots;
    s32 i;
    VChild *child;

    if (M2C_FIELD(arg0, VDel **, 0xB0) != NULL) {
        delete M2C_FIELD(arg0, VDel **, 0xB0);
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
    slots = (VDel **)arg0;
    for (i = 0; i < 6; i++) {
        if (M2C_FIELD(slots, VDel **, 0x98) != NULL) {
            delete M2C_FIELD(slots, VDel **, 0x98);
            M2C_FIELD(slots, void **, 0x98) = NULL;
        }
        slots++;
    }
    child = M2C_FIELD(arg0, VChild **, 0x94);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    fn_8001788C(arg0, lbl_803C5B50 + 0xE3);
}

#pragma cplusplus off

s32 fn_801E2100(void) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    s32 fn_801E7B98(void *, s32, s32);
    u32 fn_801E8A44(void *);
    Variant v;
    void *mgr;
    s32 value;

    mgr = (void *)fn_80095D1C(0x1014);
    fn_800A6B68(&v, 1, 0xFD);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32)v.value.f;
    } else {
        value = 0;
    }
    if (value != 1) {
        releaseRef(&v.obj);
        return 0;
    }
    fn_801E7B98(mgr, 0, 0);
    if (fn_801E8A44(mgr) <= 1U) {
        releaseRef(&v.obj);
        return 1;
    }
    releaseRef(&v.obj);
    return 0;
}

#pragma cplusplus off

s32 fn_801E2234(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xE8);
    if ((temp_r3 & 0x10) && (temp_r3 & 4) && !(temp_r3 & 0x20)) {
        return 1;
    }
    return 0;
}

void fn_801E2260(void *arg0, f32 farg0) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x9C);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0x98);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0xA0);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0xAC);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
}

void fn_801E22B4(void *arg0, f32 farg0) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x9C);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0x98);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0xA0);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0xAC);
    M2C_FIELD(p, f32 *, 0x9C) = farg0;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
}

#pragma dont_inline on
void fn_801E2308(void *arg0, f32 farg0, f32 farg1) {
    fn_801E2260(arg0, farg0);
    fn_801E22B4(arg0, farg1);
}

void *fn_801E234C(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern M2C_UNK lbl_80408820[14];
    extern const f32 lbl_80573F08;
    extern const f32 lbl_80573F0C;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408820;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D434D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 6;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80573F0C;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    return arg0;
}

void fn_801E2A64(void *);
void fn_801E2B7C(void *);
void fn_801E2CC8(void *);
void fn_801E2D8C(void *, s32);
s32 fn_801E6190(void *);
void fn_801E68A0(s32, M2C_UNK *);
s32 fn_801E6AE8(void *);
s32 fn_801E9508(void *);

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_801E241C(void *arg0, s32 arg1) {
extern M2C_UNK lbl_80408820[14];
VDel *p;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_80408820;
fn_80010E90(M2C_FIELD(arg0,void**,0x48),0);
fn_80010E90(M2C_FIELD(arg0,void**,0x4C),0);
p=M2C_FIELD(arg0,VDel**,64); if(p) { delete p; M2C_FIELD(arg0,void**,64)=NULL; }
p=M2C_FIELD(arg0,VDel**,68); if(p) { delete p; M2C_FIELD(arg0,void**,68)=NULL; }
p=M2C_FIELD(arg0,VDel**,56); if(p) { delete p; M2C_FIELD(arg0,void**,56)=NULL; }
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}

#pragma cplusplus off
#pragma opt_common_subs off
void fn_801E2520(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_8000FBB0(s32);
    char *fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(void *, void *, ...);
    void *fn_800B0CB4(void *, s32, s32);
    void fn_800B0EC8(void *);
    void fn_800B15F8(void *, void *);
    void fn_800B167C(void *, void *);
    f32 fn_80377728(void *, s32);
    void *fn_8037E314(void *, char *, s32);
    extern const Block6648 lbl_803C5C50, lbl_803C5C60;
    extern const char lbl_803C5C70[];
    extern const f32 lbl_80573F0C, lbl_80573F10, lbl_80573F14, lbl_80573F18, lbl_80573F1C;
    M2C_UNK pos[4];
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x70)) {
    default:
        M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
        break;
    case 0: {
        u32 flags;
        s32 v;
        p = fn_8000D760(0x148);
        if (p != NULL) {
            v = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x28);
            p = fn_800B0CB4(p, M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24), v);
        }
        M2C_FIELD(arg0, void **, 0x38) = p;
        M2C_FIELD(arg0, char **, 0x48) = fn_80010E2C(0x108, 0);
        M2C_FIELD(arg0, char **, 0x4C) = fn_80010E2C(0x108, 0);
        if (M2C_FIELD(arg0, char **, 0x48) == NULL || M2C_FIELD(arg0, char **, 0x4C) == NULL) {
            fn_800179FC(arg0, (void *)lbl_803C5C70);
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
            return;
        }
        p = fn_8000D760(0x2C);
        if (p != NULL) {
            p = fn_8037E314(p, M2C_FIELD(arg0, char **, 0x48), 3);
        }
        M2C_FIELD(arg0, void **, 0x40) = p;
        p = fn_8000D760(0x2C);
        if (p != NULL) {
            p = fn_8037E314(p, M2C_FIELD(arg0, char **, 0x4C), 3);
        }
        M2C_FIELD(arg0, void **, 0x44) = p;
        if (M2C_FIELD(arg0, void **, 0x38) == NULL || M2C_FIELD(arg0, void **, 0x40) == NULL || M2C_FIELD(arg0, void **, 0x44) == NULL) {
            fn_800179FC(arg0, (void *)lbl_803C5C70);
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
            return;
        }
        flags = M2C_FIELD(arg0, u32 *, 0x4);
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
        M2C_FIELD(arg0, u32 *, 0x4) = flags | 0x20000000;
        break;
    }
    case 1:
        if (fn_801E6190(M2C_FIELD(arg0, void **, 0x34)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 2;
            fn_801E2A64(arg0);
        }
        break;
    case 2: {
        s32 t, u;
        if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
            p = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(p, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(p, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(p, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x58);
            M2C_FIELD(p, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x5C);
            p = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(p, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(p, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x64);
            M2C_FIELD(p, f32 *, 0x78) = M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(p, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x6C);
        } else if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
            fn_801E2CC8(arg0);
            M2C_FIELD(arg0, f32 *, 0x80) += lbl_80573F0C;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = fn_801E9508(M2C_FIELD(arg0, void **, 0x34));
            fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), pos);
            if (fn_801E6AE8(M2C_FIELD(arg0, void **, 0x34)) & 1) {
                Block6648 a = lbl_803C5C50;
                if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
                    if (fn_80377728(pos, (s32)&a) > lbl_80573F10) {
                        M2C_FIELD(arg0, s32 *, 0x90) = 0;
                    }
                } else if (fn_80377728(pos, (s32)&a) < lbl_80573F14) {
                    M2C_FIELD(arg0, s32 *, 0x90) = 1;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
            }
            if (fn_801E6AE8(M2C_FIELD(arg0, void **, 0x34)) & 2) {
                Block6648 b = lbl_803C5C60;
                if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                    if (fn_80377728(pos, (s32)&b) > lbl_80573F18) {
                        M2C_FIELD(arg0, s32 *, 0x94) = 0;
                    }
                } else if (fn_80377728(pos, (s32)&b) < lbl_80573F1C) {
                    M2C_FIELD(arg0, s32 *, 0x94) = 1;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x94) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
                fn_801E2D8C(arg0, M2C_FIELD(arg0, s32 *, 0x7C));
                M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            } else if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
                M2C_FIELD(arg0, s32 *, 0x7C) = 0x3EA;
                fn_801E2D8C(arg0, 0x3EA);
                M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            } else if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                M2C_FIELD(arg0, s32 *, 0x7C) = 0x3EB;
                fn_801E2D8C(arg0, 0x3EB);
                M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            } else {
                fn_801E2B7C(arg0);
            }
        }
        fn_800B15F8(M2C_FIELD(arg0, void **, 0x38), (void *)((s32)arg0 + 0x50));
        fn_800B167C(M2C_FIELD(arg0, void **, 0x38), (void *)((s32)arg0 + 0x60));
        fn_800B0EC8(M2C_FIELD(arg0, void **, 0x38));
        t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x14);
        M2C_FIELD(fn_8000FBB0(0), s32 *, 0x24) = t;
        u = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18);
        M2C_FIELD(fn_8000FBB0(0), s32 *, 0x28) = u;
        break;
    }
    }
}
#pragma opt_common_subs reset

void fn_801E2960(void *arg0) {
    M2C_UNK fn_800B1034(void *);
    void *temp;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        temp = M2C_FIELD(arg0, void **, 0x38);
        if (temp != NULL) {
            fn_800B1034(temp);
        }
    }
}

#pragma dont_inline reset

void fn_801E2980(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
}

void fn_801E2990(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
}

void fn_801E2998(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x50, arg0);
}

void fn_801E29A8(void *arg0, s32 arg1, s32 arg2) {
    void fn_801E2B7C(void *);
    M2C_UNK fn_803A1010();

    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
    fn_801E2B7C(arg0);
    fn_803A1010(arg1, (s32) arg0 + 0x50);
}

void fn_801E29F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x60, arg0);
}

s32 fn_801E2A00(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x9C);
}

void fn_801E2A08(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010();

    fn_803A1010((s32) arg0 + 0x50, arg1);
    fn_803A1010((s32) arg0 + 0x60, arg2);
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
}

void fn_801E2A58(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}

#pragma dont_inline on
void fn_801E2A64(void *arg0){
void fn_800B15F8(void *,void *);
void fn_800B167C(void *,void *);
void fn_800B0EC8(void *);
f32 fn_80381588(s32);
extern const f32 lbl_80573F0C;
void fn_801E2B7C(void *);
void *p;
if(M2C_FIELD(arg0,s32*,0x78)==1){M2C_FIELD(arg0,s32*,0x9C)=-1;fn_801E2B7C(arg0);}
fn_800B15F8(M2C_FIELD(arg0,void**,0x38),(void*)((s32)arg0+0x50));
p=M2C_FIELD(arg0,void**,0x38);
M2C_FIELD(p,f32*,48)=M2C_FIELD(arg0,f32*,80);
M2C_FIELD(p,f32*,52)=M2C_FIELD(arg0,f32*,84);
M2C_FIELD(p,f32*,56)=M2C_FIELD(arg0,f32*,88);
M2C_FIELD(p,f32*,60)=M2C_FIELD(arg0,f32*,92);
fn_800B167C(M2C_FIELD(arg0,void**,0x38),(void*)((s32)arg0+0x60));
p=M2C_FIELD(arg0,void**,0x38);
M2C_FIELD(p,f32*,112)=M2C_FIELD(arg0,f32*,96);
M2C_FIELD(p,f32*,116)=M2C_FIELD(arg0,f32*,100);
M2C_FIELD(p,f32*,120)=M2C_FIELD(arg0,f32*,104);
M2C_FIELD(p,f32*,124)=M2C_FIELD(arg0,f32*,108);
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,104)=lbl_80573F0C/fn_80381588(1);
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,168)=lbl_80573F0C/fn_80381588(1);
fn_800B0EC8(M2C_FIELD(arg0,void**,0x38));
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,104)=lbl_80573F0C/fn_80381588(10);
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,168)=lbl_80573F0C/fn_80381588(10);
fn_801E2A58(arg0);
}
#pragma dont_inline reset

void fn_801E2B7C(void *arg0) {
    void fn_801E3710(void *, M2C_UNK *);
    void fn_801E3944(void *, M2C_UNK *);
    void fn_801E3BB4(void *, M2C_UNK *);
    void fn_801E3CD0(void *, M2C_UNK *);
    void fn_801E3F30(void *, M2C_UNK *);
    M2C_UNK fn_801E3FBC(void *, M2C_UNK *);
    void fn_801E68A0(s32, M2C_UNK *);
    void fn_801E7A54(s32);
    extern const f32 lbl_80573F54;
    M2C_UNK sp8;
    s32 temp_r0;
    void *temp_r3;
    void *temp_r3_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) != -1) {
        fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x74);
        switch (temp_r0) {                          /* irregular */
        case 0:
            fn_801E3710(arg0, &sp8);
            break;
        case 1:
            fn_801E3944(arg0, &sp8);
            break;
        case 2:
            fn_801E3BB4(arg0, &sp8);
            break;
        case 3:
            fn_801E3CD0(arg0, &sp8);
            break;
        case 4:
            fn_801E3F30(arg0, &sp8);
            break;
        case 5:
            fn_801E3FBC(arg0, &sp8);
            break;
        }
        if (M2C_FIELD(arg0, f32 *, 0x54) < lbl_80573F54) {
            M2C_FIELD(arg0, f32 *, 0x54) = (f32) lbl_80573F54;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(temp_r3, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(temp_r3, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(temp_r3, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x58);
            M2C_FIELD(temp_r3, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x5C);
            temp_r3_2 = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(temp_r3_2, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(temp_r3_2, f32 *, 0x74) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
            M2C_FIELD(temp_r3_2, f32 *, 0x78) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(temp_r3_2, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
            fn_801E7A54(M2C_FIELD(arg0, s32 *, 0x34));
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        }
    }
}

void fn_801E2CC8(void *arg0) {
    typedef struct {
        u8 pad0[0x34];
        void *unk34;
        u8 pad38[8];
        void *unk40;
        void *unk44;
        u8 pad48[8];
        f32 unk50;
        f32 unk54;
        f32 unk58;
        u8 pad5C[4];
        f32 unk60;
        f32 unk64;
        f32 unk68;
        u8 pad6C[8];
        s32 unk74;
        s32 unk78;
        u8 pad7C[4];
        f32 unk80;
        f32 unk84;
    } Self;
    M2C_UNK fn_8037EB04(void *, void *, void *, void *, f32);
    void fn_801E80CC(void *);
    extern const f32 lbl_80573F0C;
    extern const f32 lbl_80573F54;
    extern f32 lbl_80573F70;
    Self *self = arg0;

    if (self->unk74 == -1 || self->unk74 == 6) {
        return;
    }
    fn_8037EB04(self->unk40, &self->unk50, &self->unk54, &self->unk58, self->unk80);
    fn_8037EB04(self->unk44, &self->unk60, &self->unk64, &self->unk68, self->unk80);
    if (self->unk80 > self->unk84 - lbl_80573F70) {
        fn_801E80CC(self->unk34);
        if (self->unk80 > self->unk84 - lbl_80573F0C) {
            self->unk78 = 1;
        }
    }
    if (self->unk54 < lbl_80573F54) {
        self->unk54 = (f32) lbl_80573F54;
    }
}

#pragma push
#pragma global_optimizer off
void fn_801E2D8C(void *arg0, s32 arg1) {
    void fn_801E68A0(s32, M2C_UNK *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_803A12B0(void *, void *, f32);
    extern const f32 lbl_80573F08, lbl_80573F0C, lbl_80573F10, lbl_80573F14, lbl_80573F1C, lbl_80573F24,
        lbl_80573F30, lbl_80573F38, lbl_80573F40, lbl_80573F44, lbl_80573F48, lbl_80573F4C, lbl_80573F50,
        lbl_80573F58, lbl_80573F5C, lbl_80573F6C, lbl_80573F74, lbl_80573F78, lbl_80573F7C, lbl_80573F80,
        lbl_80573F84, lbl_80573F88, lbl_80573F8C, lbl_80573F90, lbl_80573F94, lbl_80573F98, lbl_80573F9C,
        lbl_80573FA0, lbl_80573FA4, lbl_80573FA8, lbl_80573FAC, lbl_80573FB0, lbl_80573FB4, lbl_80573FB8,
        lbl_80573FBC, lbl_80573FC0, lbl_80573FC4, lbl_80573FC8, lbl_80573FCC, lbl_80573FD0, lbl_80573FD4,
        lbl_80573FD8, lbl_80573FDC, lbl_80573FE0, lbl_80573FE4, lbl_80573FE8, lbl_80573FEC, lbl_80573FF0,
        lbl_80573FF4, lbl_80573FF8, lbl_80573FFC, lbl_80574000, lbl_80574004, lbl_80574008, lbl_8057400C,
        lbl_80574010, lbl_80574014, lbl_80574018, lbl_8057401C, lbl_80574020, lbl_80574024, lbl_80574028,
        lbl_8057402C, lbl_80574030, lbl_80574034, lbl_80574038, lbl_8057403C, lbl_80574040, lbl_80574044,
        lbl_80574048, lbl_8057404C, lbl_80574050, lbl_80574054, lbl_80574058, lbl_8057405C, lbl_80574060,
        lbl_80574064, lbl_80574068, lbl_8057406C, lbl_80574070, lbl_80574074, lbl_80574078, lbl_8057407C,
        lbl_80574080, lbl_80574084, lbl_80574088, lbl_8057408C, lbl_80574090, lbl_80574094, lbl_80574098,
        lbl_8057409C, lbl_805740A0, lbl_805740A4, lbl_805740A8, lbl_805740AC, lbl_805740B0, lbl_805740B4,
        lbl_805740B8, lbl_805740BC, lbl_805740C0, lbl_805740C4, lbl_805740C8, lbl_805740CC, lbl_805740D0,
        lbl_805740D4, lbl_805740D8, lbl_805740DC, lbl_805740E0, lbl_805740E4, lbl_805740E8, lbl_805740EC,
        lbl_805740F0, lbl_805740F4, lbl_805740F8, lbl_805740FC, lbl_80574100, lbl_80574104;
    f32 pos[4];
    f32 delta[4];
    void *p;

#define SET(a, b, c, d, e, f) \
    M2C_FIELD(arg0, f32 *, 0x50) = a; M2C_FIELD(arg0, f32 *, 0x54) = b; \
    M2C_FIELD(arg0, f32 *, 0x58) = c; M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573F0C; \
    M2C_FIELD(arg0, f32 *, 0x60) = d; M2C_FIELD(arg0, f32 *, 0x64) = e; \
    M2C_FIELD(arg0, f32 *, 0x68) = f; M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80573F0C; \
    break;

    switch (arg1) {
    case 0x65: SET(lbl_80573F74, lbl_80573F78, lbl_80573F5C, lbl_80573F38, lbl_80573F4C, lbl_80573F7C)
    case 0x66: SET(lbl_80573F80, lbl_80573F78, lbl_80573F84, lbl_80573F88, lbl_80573F4C, lbl_80573F8C)
    case 0x67: SET(lbl_80573F90, lbl_80573F78, lbl_80573F94, lbl_80573F98, lbl_80573F4C, lbl_80573F9C)
    case 0x68: SET(lbl_80573FA0, lbl_80573F78, lbl_80573FA4, lbl_80573F24, lbl_80573F4C, lbl_80573FA8)
    case 0x69: SET(lbl_80573FAC, lbl_80573F78, lbl_80573FB0, lbl_80573FB4, lbl_80573F4C, lbl_80573FB8)
    case 0xC9: SET(lbl_80573F10, lbl_80573F78, lbl_80573FBC, lbl_80573FC0, lbl_80573F4C, lbl_80573FC4)
    case 0xCA: SET(lbl_80573FC8, lbl_80573F78, lbl_80573FCC, lbl_80573FD0, lbl_80573F4C, lbl_80573FD4)
    case 0xCB: SET(lbl_80573F6C, lbl_80573FD8, lbl_80573FDC, lbl_80573FE0, lbl_80573F50, lbl_80573FE4)
    case 0xCC: SET(lbl_80573FE8, lbl_80573F78, lbl_80573FEC, lbl_80573FF0, lbl_80573F4C, lbl_80573FF4)
    case 0xCD: SET(lbl_80573FF8, lbl_80573FFC, lbl_80574000, lbl_80574004, lbl_80573F4C, lbl_80574008)
    case 0x12D: SET(lbl_8057400C, lbl_80573F78, lbl_80574010, lbl_80574014, lbl_80573F4C, lbl_80573F40)
    case 0x12E: SET(lbl_80574018, lbl_80573F78, lbl_80573F08, lbl_8057401C, lbl_80573F4C, lbl_80574020)
    case 0x12F: SET(lbl_80574024, lbl_80573F78, lbl_80574028, lbl_8057402C, lbl_80573F4C, lbl_80574030)
    case 0x130: SET(lbl_80574034, lbl_80573F78, lbl_80574038, lbl_80573F1C, lbl_80573F4C, lbl_8057403C)
    case 0x191: SET(lbl_80574040, lbl_80573F58, lbl_80574044, lbl_80574048, lbl_80573F50, lbl_80573F10)
    case 0x192: SET(lbl_8057404C, lbl_80573FFC, lbl_80574050, lbl_80574054, lbl_80573F44, lbl_80574058)
    case 0x193: SET(lbl_8057405C, lbl_80573F78, lbl_80574060, lbl_80574064, lbl_80573F4C, lbl_80573F80)
    case 0x194: SET(lbl_80574068, lbl_80573F78, lbl_8057406C, lbl_80573F80, lbl_80573F4C, lbl_80574070)
    case 0x195: SET(lbl_80574074, lbl_80573F78, lbl_80574078, lbl_8057407C, lbl_80573F4C, lbl_80574080)
    case 0x1F6: SET(lbl_80573F90, lbl_80574084, lbl_80574088, lbl_8057408C, lbl_80574084, lbl_80573F48)
    case 0x1F7: SET(lbl_80574090, lbl_80573FFC, lbl_80574094, lbl_80574098, lbl_80573FFC, lbl_8057409C)
    case 0x1F8: SET(lbl_805740A0, lbl_80573F6C, lbl_80573F30, lbl_805740A4, lbl_80573F6C, lbl_805740A8)
    case 0x1F9: SET(lbl_80574010, lbl_80573F6C, lbl_80573F30, lbl_805740AC, lbl_80573F6C, lbl_805740B0)
    case 0x1FA: SET(lbl_80573F08, lbl_80573F78, lbl_805740A0, lbl_80573F08, lbl_80573F78, lbl_805740B4)
    case 0x259: SET(lbl_80573F14, lbl_80573F78, lbl_805740B8, lbl_805740BC, lbl_80573F4C, lbl_805740C0)
    case 0x25A: SET(lbl_805740C4, lbl_80573F78, lbl_805740C8, lbl_805740CC, lbl_80573F4C, lbl_80573FD8)
    case 0x25B: SET(lbl_805740D0, lbl_80573F78, lbl_805740D4, lbl_805740D8, lbl_80573F4C, lbl_805740DC)
    case 0x25C: SET(lbl_805740E0, lbl_80573F58, lbl_805740E4, lbl_805740E8, lbl_80573F44, lbl_805740EC)
    case 0x25D: SET(lbl_805740F0, lbl_80573F6C, lbl_805740F4, lbl_805740F8, lbl_80573F50, lbl_805740FC)
    case 0x3EA: SET(lbl_80573F90, lbl_80573F6C, lbl_80574088, lbl_8057408C, lbl_80574100, lbl_80573F48)
    case 0x3EB: SET(lbl_80574090, lbl_80573FFC, lbl_80574094, lbl_80574098, lbl_80573FFC, lbl_8057409C)
    default:
        return;
    }
#undef SET
    fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), (M2C_UNK *)pos);
    fn_803A1240(delta, pos, (u8 *)arg0 + 0x60);
    fn_803A12B0(delta, delta, lbl_80574104);
    fn_803A11D0((u8 *)arg0 + 0x50, (u8 *)arg0 + 0x50, delta);
    fn_803A11D0((u8 *)arg0 + 0x60, (u8 *)arg0 + 0x60, delta);
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(p, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(p, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(p, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x5C);
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(p, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(p, f32 *, 0x78) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(p, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
}
#pragma pop
void fn_801E3710(void *arg0, M2C_UNK *arg1) {
 extern const f32 lbl_80573F24;
 extern const f32 lbl_80573F28;
 extern const f32 lbl_80573F60;
 extern const f32 lbl_80573F0C;
 extern const f32 lbl_80573F78;
 extern const f32 lbl_80573F3C;
 extern const f32 lbl_80573F6C;
 extern const f32 lbl_80573F14;
 extern const f32 lbl_80574108;
 extern const f32 lbl_80573F68;
 extern const f32 lbl_8057410C;
 extern const f32 lbl_80574110;
 extern const f32 lbl_80573F40;
 extern const f32 lbl_80574114;
 extern const f32 lbl_80574118;
 extern const f32 lbl_805740EC;
 extern const f32 lbl_8057411C;
 extern const f32 lbl_80574120;
 extern const f32 lbl_80573FF8;
 extern const f32 lbl_80574124;
 extern const f32 lbl_80574128;
 extern const f32 lbl_8057412C;
 extern const f32 lbl_80574130;
 extern const f32 lbl_80574134;
 extern const f32 lbl_80574138;
 extern const f32 lbl_8057413C;
 extern const f32 lbl_80574098;
 extern const f32 lbl_80574140;
 extern const f32 lbl_80574144;
 extern const f32 lbl_805740F4;
 extern const f32 lbl_80574148;
 f32 x,z,d;
 s32 state=M2C_FIELD(arg0,s32*,0x9C);
 if(state==0) goto state0;
 if(state==1) goto state1;
 goto base;
state0:
 M2C_FIELD(arg0,s32*,0x9C)=0;
base:
 M2C_FIELD(arg0,f32*,0x50)=lbl_80573F24; M2C_FIELD(arg0,f32*,0x54)=lbl_80573F28; M2C_FIELD(arg0,f32*,0x58)=lbl_80573F60; M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C; M2C_FIELD(arg0,f32*,0x60)=lbl_80573F78; M2C_FIELD(arg0,f32*,0x64)=lbl_80573F3C; M2C_FIELD(arg0,f32*,0x68)=lbl_80573F6C; M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 x=M2C_FIELD(arg1,f32*,0);
 if(x>lbl_80573F14 && M2C_FIELD(arg1,f32*,8)>lbl_80574108) {
 if(x>lbl_80573F68)x=lbl_80573F68;
 d=x-lbl_80573F14;
 M2C_FIELD(arg0,f32*,0x50)+=lbl_8057410C*d; M2C_FIELD(arg0,f32*,0x58)+=lbl_80574110*d; M2C_FIELD(arg0,f32*,0x60)+=lbl_8057410C*d; return;
 }
 z=M2C_FIELD(arg1,f32*,8);
 if(z>lbl_80573F40) {
 if(z>lbl_80574114)z=lbl_80574114;
 d=z-lbl_80573F40;
 M2C_FIELD(arg0,f32*,0x58)+=lbl_80574118*d; M2C_FIELD(arg0,f32*,0x60)-=lbl_805740EC*d; M2C_FIELD(arg0,f32*,0x68)+=lbl_8057411C*d; return;
 }
 if(z<lbl_80574108) {
 if(z<lbl_80574120)z=lbl_80574120;
 d=lbl_80573FF8+z;
 M2C_FIELD(arg0,f32*,0x50)+=lbl_8057411C*d; M2C_FIELD(arg0,f32*,0x58)+=lbl_80574124*d; M2C_FIELD(arg0,f32*,0x60)+=lbl_80574128*d; M2C_FIELD(arg0,f32*,0x68)+=lbl_8057412C*d; return;
 }
 if(!(M2C_FIELD(arg1,f32*,0)<lbl_80574130))return;
 M2C_FIELD(arg0,s32*,0x8C)=1;
state1:
 M2C_FIELD(arg0,s32*,0x9C)=1;
 M2C_FIELD(arg0,f32*,0x50)=lbl_80574134; M2C_FIELD(arg0,f32*,0x54)=lbl_80574138; M2C_FIELD(arg0,f32*,0x58)=lbl_8057413C; M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C; M2C_FIELD(arg0,f32*,0x60)=lbl_80574098; M2C_FIELD(arg0,f32*,0x64)=lbl_80574138; M2C_FIELD(arg0,f32*,0x68)=lbl_80574140; M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 x=M2C_FIELD(arg1,f32*,0);
 if(x<lbl_80574144)x=lbl_80574144;
 d=lbl_805740F4+x;
 M2C_FIELD(arg0,f32*,0x50)+=d; M2C_FIELD(arg0,f32*,0x60)+=d;
 if(M2C_FIELD(arg1,f32*,0)>lbl_80574148) { M2C_FIELD(arg0,s32*,0x8C)=1; goto state0; }
}

void fn_801E3944(void *arg0, M2C_UNK *arg1) {
extern const f32 lbl_80573F08;
extern const f32 lbl_80573F0C;
extern const f32 lbl_80573F24;
extern const f32 lbl_80573F30;
extern const f32 lbl_80573F40;
extern const f32 lbl_80573F60;
extern const f32 lbl_80573F64;
extern const f32 lbl_80573FFC;
extern const f32 lbl_805740F4;
extern const f32 lbl_8057410C;
extern const f32 lbl_80574124;
extern const f32 lbl_80574130;
extern const f32 lbl_8057414C;
extern const f32 lbl_80574150;
extern const f32 lbl_80574154;
extern const f32 lbl_80574158;
extern const f32 lbl_8057415C;
extern const f32 lbl_80574160;
extern const f32 lbl_80574164;
extern const f32 lbl_80574168;
extern const f32 lbl_8057416C;
extern const f32 lbl_80574170;
extern const f32 lbl_80574174;
extern const f32 lbl_80574178;
extern const f32 lbl_8057417C;
extern const f32 lbl_80574180;
extern const f32 lbl_80574184;
extern const f32 lbl_80574188;
extern const f32 lbl_8057418C;
extern const f32 lbl_80574190;
    f32 x,d;
    s32 temp_r0;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_r0 = M2C_FIELD(arg0,s32*,0x9C);
    if (temp_r0 == 1) {
        goto block_12;
    }
    if (temp_r0 == 2) {
        goto block_16;
    }
block_2:
    M2C_FIELD(arg0,s32*,0x9C) = 0;
    M2C_FIELD(arg0,f32*,0x50) = (f32) lbl_8057414C;
    M2C_FIELD(arg0,f32*,0x54) = (f32) lbl_80573F40;
    M2C_FIELD(arg0,f32*,0x58) = (f32) lbl_80574150;
    M2C_FIELD(arg0,f32*,0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0,f32*,0x60) = (f32) lbl_80574154;
    M2C_FIELD(arg0,f32*,0x64) = (f32) lbl_80573F40;
    M2C_FIELD(arg0,f32*,0x68) = (f32) lbl_80574158;
    M2C_FIELD(arg0,f32*,0x6C) = (f32) lbl_80573F0C;
    x = M2C_FIELD(arg1,f32*,0x0);
    if (!(x > lbl_80573F24)) {
        goto block_4;
    }
    M2C_FIELD(arg0,f32*,0x50) = (f32) ((lbl_8057415C * (x-lbl_80573F24)) + M2C_FIELD(arg0,f32*,0x50));
    M2C_FIELD(arg0,f32*,0x60) = (f32) ((lbl_8057415C * (x-lbl_80573F24)) + M2C_FIELD(arg0,f32*,0x60));
    M2C_FIELD(arg0,f32*,0x58) = (f32) (M2C_FIELD(arg0,f32*,0x58) - lbl_80574160 * (x-lbl_80573F24));
    M2C_FIELD(arg0,f32*,0x68) = (f32) (M2C_FIELD(arg0,f32*,0x68) - lbl_80574160 * (x-lbl_80573F24));
    return;
block_4:
    if (!(x < lbl_80573F30)) {
        goto block_6;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_12;
block_6:
    x = M2C_FIELD(arg1,f32*,0x8);
    if (!(x < lbl_80573F30)) {
        goto block_8;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_16;
block_8:
    if (!(x > lbl_805740F4)) {
        goto block_22;
    }
    if (!(x > lbl_80574164)) {
        goto block_11;
    }
    x = lbl_80574164;
block_11:
    d = x - lbl_805740F4;
    M2C_FIELD(arg0,f32*,0x50) = M2C_FIELD(arg0,f32*,0x50) - (lbl_8057415C * d);
    M2C_FIELD(arg0,f32*,0x60) = M2C_FIELD(arg0,f32*,0x60) - (lbl_80574124 * d);
    M2C_FIELD(arg0,f32*,0x58) = (f32) (M2C_FIELD(arg0,f32*,0x58) + d);
    M2C_FIELD(arg0,f32*,0x68) = (f32) ((lbl_8057410C * d) + M2C_FIELD(arg0,f32*,0x68));
    return;
block_12:
    M2C_FIELD(arg0,s32*,0x9C) = 1;
    M2C_FIELD(arg0,f32*,0x50) = (f32) lbl_80574168;
    M2C_FIELD(arg0,f32*,0x54) = (f32) lbl_80573FFC;
    M2C_FIELD(arg0,f32*,0x58) = (f32) lbl_8057416C;
    M2C_FIELD(arg0,f32*,0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0,f32*,0x60) = (f32) lbl_80574170;
    M2C_FIELD(arg0,f32*,0x64) = (f32) lbl_80573FFC;
    M2C_FIELD(arg0,f32*,0x68) = (f32) lbl_80573F08;
    M2C_FIELD(arg0,f32*,0x6C) = (f32) lbl_80573F0C;
    x = M2C_FIELD(arg1,f32*,0x0);
    if (!(x < lbl_80574174)) {
        goto block_14;
    }
    x = lbl_80574174;
block_14:
    d = lbl_80573F64 + x;
    M2C_FIELD(arg0,f32*,0x50) = (f32) (M2C_FIELD(arg0,f32*,0x50) + d);
    M2C_FIELD(arg0,f32*,0x60) = (f32) ((lbl_80574178 * d) + M2C_FIELD(arg0,f32*,0x60));
    if (!(M2C_FIELD(arg1,f32*,0x0) > lbl_80574130)) {
        goto block_22;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_2;
block_16:
    M2C_FIELD(arg0,s32*,0x9C) = 2;
    M2C_FIELD(arg0,f32*,0x50) = (f32) lbl_80573F60;
    M2C_FIELD(arg0,f32*,0x54) = (f32) lbl_8057417C;
    M2C_FIELD(arg0,f32*,0x58) = (f32) lbl_80574180;
    M2C_FIELD(arg0,f32*,0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0,f32*,0x60) = (f32) lbl_80574184;
    M2C_FIELD(arg0,f32*,0x64) = (f32) lbl_8057417C;
    M2C_FIELD(arg0,f32*,0x68) = (f32) lbl_80574188;
    M2C_FIELD(arg0,f32*,0x6C) = (f32) lbl_80573F0C;
    x = M2C_FIELD(arg1,f32*,0x8);
    if (!(x < lbl_8057418C)) {
        goto block_18;
    }
    x = lbl_8057418C;
block_18:
    d = lbl_80573F64 + x;
    M2C_FIELD(arg0,f32*,0x50) = M2C_FIELD(arg0,f32*,0x50) - (lbl_80574160 * d);
    M2C_FIELD(arg0,f32*,0x54) = M2C_FIELD(arg0,f32*,0x54) - (lbl_80574190 * d);
    M2C_FIELD(arg0,f32*,0x58) = (f32) (M2C_FIELD(arg0,f32*,0x58) + d);
    M2C_FIELD(arg0,f32*,0x68) = (f32) (M2C_FIELD(arg0,f32*,0x68) + d);
    if (!(M2C_FIELD(arg1,f32*,0x8) > lbl_80574130)) {
        goto block_22;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_2;
block_22:
    return;
}

void fn_801E3BB4(void *arg0, s32 *arg1) {
extern const f32 lbl_80574194;
extern const f32 lbl_80574198;
extern const f32 lbl_80573F58;
extern const f32 lbl_805740F4;
extern const f32 lbl_80573F0C;
extern const f32 lbl_80573F08;
extern const f32 lbl_80573FFC;
extern const f32 lbl_805740A0;
extern const f32 lbl_8057418C;
extern const f32 lbl_80574118;
extern const f32 lbl_80573F40;
extern const f32 lbl_80573F6C;
extern const f32 lbl_80573F20;
extern const f32 lbl_80574148;
extern const f32 lbl_8057419C;
extern const f32 lbl_80573F54;
extern const f32 lbl_805741A0;
 f32 z, x;
 if (M2C_FIELD(arg0,s32*,0x9C)==1) goto state1;
state0:
 M2C_FIELD(arg0,s32*,0x9C)=0;
 if (M2C_FIELD(arg1,f32*,0)<lbl_80574194) {
 M2C_FIELD(arg0,s32*,0x8C)=1; goto state1;
 }
M2C_FIELD(arg0,f32*,0x50)=lbl_80574198;
M2C_FIELD(arg0,f32*,0x54)=lbl_80573F58;
M2C_FIELD(arg0,f32*,0x58)=lbl_805740F4;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C;
M2C_FIELD(arg0,f32*,0x60)=lbl_80573F08;
M2C_FIELD(arg0,f32*,0x64)=lbl_80573FFC;
M2C_FIELD(arg0,f32*,0x68)=lbl_805740A0;
M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 z=M2C_FIELD(arg1,f32*,8);
 if(z<lbl_8057418C) z=lbl_8057418C;
 M2C_FIELD(arg0,f32*,0x58)+=lbl_80574118*z;
 M2C_FIELD(arg0,f32*,0x68)+=lbl_80574118*z;
 return;
state1:
 M2C_FIELD(arg0,s32*,0x9C)=1;
 if(M2C_FIELD(arg1,f32*,0)>lbl_80573F08) {
 M2C_FIELD(arg0,s32*,0x8C)=1; goto state0;
 }
M2C_FIELD(arg0,f32*,0x50)=lbl_80573F40;
M2C_FIELD(arg0,f32*,0x54)=lbl_80573F6C;
M2C_FIELD(arg0,f32*,0x58)=lbl_80573F20;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C;
M2C_FIELD(arg0,f32*,0x60)=lbl_80574148;
M2C_FIELD(arg0,f32*,0x64)=lbl_80573F6C;
M2C_FIELD(arg0,f32*,0x68)=lbl_8057419C;
M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 x=M2C_FIELD(arg1,f32*,0);
x=lbl_80573F54+x;
 M2C_FIELD(arg0,f32*,0x50)=lbl_805741A0*x+lbl_80573F40;
 M2C_FIELD(arg0,f32*,0x60)=lbl_805741A0*x+lbl_80574148;
}

void fn_801E3CD0(void *arg0, M2C_UNK *arg1) {
extern const f32 lbl_80573F0C;
extern const f32 lbl_80573F14;
extern const f32 lbl_80573F2C;
extern const f32 lbl_80573F48;
extern const f32 lbl_80573F50;
extern const f32 lbl_80573F54;
extern const f32 lbl_80573F58;
extern const f32 lbl_80573F6C;
extern f32 lbl_80573F70;
extern const f32 lbl_80573FF4;
extern const f32 lbl_80573FF8;
extern const f32 lbl_80574010;
extern const f32 lbl_805740EC;
extern const f32 lbl_805740F4;
extern const f32 lbl_80574110;
extern const f32 lbl_80574118;
extern const f32 lbl_8057411C;
extern const f32 lbl_80574124;
extern const f32 lbl_8057412C;
extern const f32 lbl_80574148;
extern const f32 lbl_80574154;
extern const f32 lbl_8057415C;
extern const f32 lbl_80574190;
extern const f32 lbl_80574198;
extern const f32 lbl_805741A4;
extern const f32 lbl_805741A8;
extern const f32 lbl_805741AC;
extern const f32 lbl_805741B0;
extern const f32 lbl_805741B4;
extern const f32 lbl_805741B8;
extern const f32 lbl_805741BC;
extern const f32 lbl_805741C0;
extern const f32 lbl_805741C4;
extern const f32 lbl_805741C8;
extern const f32 lbl_805741CC;


    f32 zero, base, z, y;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f1_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f1;
    f32 temp_f4;
    register f32 var_f2;
    f32 var_f3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) == 1) {
        goto block_18;
    }
block_1:
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    if (!(M2C_FIELD(arg1, f32 *, 0x8) < lbl_805741A4)) {
        goto block_3;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    goto block_18;
block_3:
    zero=lbl_80573F0C;
    base=lbl_80573F50;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) lbl_80574154;
    y=lbl_80573FF8;
    z=lbl_80574010;
    M2C_FIELD(arg0, f32 *, 0x54) = y;
    M2C_FIELD(arg0, f32 *, 0x58) = z;
    M2C_FIELD(arg0, f32 *, 0x5C) = zero;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) lbl_80573F6C;
    M2C_FIELD(arg0, f32 *, 0x64) = base;
    M2C_FIELD(arg0, f32 *, 0x68) = base;
    M2C_FIELD(arg0, f32 *, 0x6C) = zero;
    var_f2 = M2C_FIELD(arg1, f32 *, 0x8);
    if (!(var_f2 < lbl_80573F48)) {
        goto block_5;
    }
    temp_f2 = lbl_80573F14 + var_f2;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((lbl_8057415C * temp_f2) + z);
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) ((lbl_8057411C * temp_f2) + base);
    goto block_9;
block_5:
    if (!(var_f2 > lbl_80573F6C)) {
        goto block_9;
    }
    if (!(var_f2 > lbl_805741A8)) {
        goto block_8;
    }
    var_f2 = lbl_805741A8;
block_8:
    temp_f4 = var_f2 - lbl_80573F6C;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((lbl_80574124 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x58));
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) ((lbl_80574118 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x68));
block_9:
    var_f3 = M2C_FIELD(arg1, f32 *, 0x0);
    if (!(var_f3 > lbl_805740F4)) {
        goto block_14;
    }
    if (!(M2C_FIELD(arg1, f32 *, 0x8) > lbl_80574148)) {
        goto block_14;
    }
    if (!(var_f3 > lbl_805741AC)) {
        goto block_13;
    }
    var_f3 = lbl_805741AC;
block_13:
    temp_f3 = var_f3 - lbl_805740F4;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) (M2C_FIELD(arg0, f32 *, 0x50) + temp_f3);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((lbl_805741B0 * temp_f3) + M2C_FIELD(arg0, f32 *, 0x60));
    return;
block_14:
    var_f1 = M2C_FIELD(arg1, f32 *, 0x0);
    if (!(var_f1 < lbl_80573FF4)) {
        goto block_24;
    }
    if (!(var_f1 < lbl_805741B4)) {
        goto block_17;
    }
    var_f1 = lbl_805741B4;
block_17:
    temp_f7 = lbl_80573F70 + var_f1;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) ((lbl_805741B0 * temp_f7) + M2C_FIELD(arg0, f32 *, 0x50));
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) -((lbl_805741B8 * temp_f7) - M2C_FIELD(arg0, f32 *, 0x54));
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((lbl_805741B0 * temp_f7) + M2C_FIELD(arg0, f32 *, 0x60));
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) -((lbl_805741B8 * temp_f7) - M2C_FIELD(arg0, f32 *, 0x64));
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) -((lbl_80574190 * temp_f7) - M2C_FIELD(arg0, f32 *, 0x68));
    return;
block_18:
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    if (!(M2C_FIELD(arg1, f32 *, 0x8) > lbl_80573F2C)) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    goto block_1;
block_20:
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) lbl_805741BC;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) lbl_80573F58;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) lbl_805741C0;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) lbl_805741C4;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) lbl_80573F54;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) lbl_805741C8;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) lbl_80573F0C;
    var_f1_2 = M2C_FIELD(arg1, f32 *, 0x8);
    if (!(var_f1_2 < lbl_805741CC)) {
        goto block_22;
    }
    var_f1_2 = lbl_805741CC;
block_22:
    temp_f6 = lbl_80574198 + var_f1_2;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) ((lbl_80574110 * temp_f6) + M2C_FIELD(arg0, f32 *, 0x50));
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((lbl_805740EC * temp_f6) + M2C_FIELD(arg0, f32 *, 0x58));
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) -((lbl_80574110 * temp_f6) - M2C_FIELD(arg0, f32 *, 0x60));
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) ((lbl_8057412C * temp_f6) + M2C_FIELD(arg0, f32 *, 0x68));
    return;
block_24:
    return;
}

void fn_801E3F30(void *arg0, M2C_UNK *arg1) {
    M2C_FIELD(arg0, f32 *, 0x50) = 0.4f * M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x54) = 20.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.8f * M2C_FIELD(arg1, f32 *, 8) + 70.0f;
    if (M2C_FIELD(arg0, f32 *, 0x58) > 130.0f) {
        M2C_FIELD(arg0, f32 *, 0x58) = 130.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58) < -75.0f) {
        M2C_FIELD(arg0, f32 *, 0x58) = -75.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = 0.7f * M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x64) = 20.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg1, f32 *, 8);
    if (M2C_FIELD(arg0, f32 *, 0x68) > M2C_FIELD(arg0, f32 *, 0x58)) {
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x58) - 10.0f;
    }
}

M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1) {
    extern const f32 lbl_80573F0C;
    extern const f32 lbl_80573F14;
    extern const f32 lbl_80573F1C;
    extern const f32 lbl_80573F54;
    extern const f32 lbl_80573F60;
    extern const f32 lbl_80573FF8;
    extern const f32 lbl_8057410C;
    extern const f32 lbl_80574114;
    extern const f32 lbl_80574118;
    extern const f32 lbl_80574124;
    extern const f32 lbl_80574148;
    extern const f32 lbl_80574194;
    extern const f32 lbl_805741A8;
    extern const f32 lbl_805741D0;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f1;
    f32 var_f5;

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80574114;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573F14;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573F60;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_805741A8;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573FF8;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805741D0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80573F0C;
    var_f1 = M2C_FIELD(arg1, f32 *, 0);
    var_f5 = M2C_FIELD(arg1, f32 *, 8);
    if (var_f1 < lbl_805741A8) {
        if (var_f1 < lbl_80574148) {
            var_f1 = lbl_80574148;
        }
        temp_f3 = var_f1 - lbl_805741A8;
        M2C_FIELD(arg0, f32 *, 0x50) = (lbl_8057410C * temp_f3) + M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x60) = (lbl_8057410C * temp_f3) + M2C_FIELD(arg0, f32 *, 0x60);
    }
    if (var_f5 > lbl_80573F1C) {
        temp_f4 = var_f5 - lbl_80573F1C;
        M2C_FIELD(arg0, f32 *, 0x58) = (lbl_80574124 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x68) = (lbl_80574118 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x68);
    }
    if (var_f5 < lbl_80574194) {
        if (var_f5 < lbl_80574148) {
            var_f5 = lbl_80574148;
        }
        temp_f4_2 = lbl_80573F54 + var_f5;
        M2C_FIELD(arg0, f32 *, 0x58) = (lbl_80574124 * temp_f4_2) + M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x68) = (lbl_80574118 * temp_f4_2) + M2C_FIELD(arg0, f32 *, 0x68);
    }
}

void *fn_801E40BC(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void fn_80354900(u64);
    void fn_8035F18C(s32);
    void fn_8035F19C(f32);
    void *fn_8035F4FC(void *, s32);
    void *fn_8036A7EC(void *, void *);
    void *obj;

    obj = fn_8000D760(0x98);
    if (obj != NULL) {
        obj = fn_8035F4FC(obj, arg1);
    }
    M2C_FIELD(arg0, void **, 0) = obj;
    while (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x90) != 0) {
        fn_80354900(*(u32 *) 0x800000F8 / 4 / 1000000);
    }
    obj = fn_8000D760(0x150);
    if (obj != NULL) {
        obj = fn_8036A7EC(obj, M2C_FIELD(arg0, void **, 0));
    }
    M2C_FIELD(arg0, void **, 4) = obj;
    fn_8035F18C(1);
    fn_8035F19C(1e-05f);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_801E417C(void *arg0, s32 arg1) {
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 4);
        if (child != NULL) {
            child->v3();
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        child = M2C_FIELD(arg0, VChild **, 0);
        if (child != NULL) {
            child->v3();
            M2C_FIELD(arg0, void **, 0) = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

void fn_801E4214(void *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    s32 fn_80362980(s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E338(s32, s32, s32 *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_805741DC;
    s32 v[4];
    s32 temp_r3;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80362950(lbl_805709A0);
    temp_r3 = fn_80362980(lbl_805709A0);
    v[1] = 0;
    v[0] = 0;
    v[2] = 0;
    v[3] = 0;
    *(f32 *) &v[1] = lbl_805741DC;
    fn_8039E338(temp_r3, temp_r3, v);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 4));
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}

s32 fn_801E4294(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 4) != 0)) {
        return 1;
    }
    return 0;
}

s32 fn_801E42BC(s32 *arg0, void *arg1) {
    void *fn_8035F1AC(s32, s32, f32 *, s32 *);
    extern const f32 lbl_805741DC;
    extern const f32 lbl_805741E0;
    s32 out[4];
    f32 ray[8];
    void *hit;
    f32 height;
    f32 y;
    f32 x;
    f32 low;
    f32 z;

    height = lbl_805741E0;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    y = M2C_FIELD(arg1, f32 *, 4);
    z = M2C_FIELD(arg1, f32 *, 8);
    x = M2C_FIELD(arg1, f32 *, 0);
    low = y - height;
    height = height + y;
    ray[0] = x;
    ray[1] = low;
    ray[2] = z;
    ray[3] = lbl_805741DC;
    ray[4] = x;
    ray[5] = height;
    ray[6] = z;
    ray[7] = lbl_805741DC;
    hit = fn_8035F1AC(*arg0, 0, ray, out);
    if (hit != NULL) {
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(hit, f32 *, 4);
        return M2C_FIELD(hit, s32 *, 0x28);
    }
    return -1;
}

void fn_801E4364(s32 *arg0, void *arg1) {
    M2C_UNK fn_8038DAB0(s32, void *, s32);

    if (*arg0 != 0) {
        fn_8038DAB0(*arg0 + 0x40, arg1, 4);
    }
}

void *fn_801E4380(void *arg0,s32 arg1) {
M2C_UNK fn_80093C3C(void *,s32,s32);
void fn_801EB34C(void *); void fn_801ECFA4(s32); void fn_801EAC8C(void *); void fn_8009518C(void *,void *);
extern u8 lbl_80408900[],lbl_80408858[];
s32 i;
fn_80093C3C(arg0,arg1,0x1014);
M2C_FIELD(arg0,void **,0x10)=lbl_80408900;
M2C_FIELD(arg0,s32 *,0x4F8)=0;
M2C_FIELD(arg0,s32 *,0x4FC)=0;
M2C_FIELD(arg0,s32 *,0)=0x4F434D41;
M2C_FIELD(arg0,s32 *,0xA0)=0;
M2C_FIELD(arg0,s32 *,0xA4)=0;
M2C_FIELD(arg0,s32 *,0xA8)=0;
M2C_FIELD(arg0,s32 *,0xAC)=0;
M2C_FIELD(arg0,s32 *,0xB0)=0;
M2C_FIELD(arg0,s32 *,0xB4)=0;
M2C_FIELD(arg0,s32 *,0x94)=0;
M2C_FIELD(arg0,s32 *,0x98)=0;
M2C_FIELD(arg0,s32 *,0x9C)=0;
M2C_FIELD(arg0,s32 *,0xD4)=0;
M2C_FIELD(arg0,s32 *,0xE4)=0;
M2C_FIELD(arg0,s32 *,0xE8)=0;
M2C_FIELD(arg0,s32 *,0xF4)=0;
M2C_FIELD(arg0,s32 *,0xB8)=0;
M2C_FIELD(arg0,s32 *,0xC4)=0;
M2C_FIELD(arg0,s32 *,0x500)=0;
M2C_FIELD(arg0,s32 *,0x504)=0;
M2C_FIELD(arg0,s32 *,0x560)=0;
M2C_FIELD(arg0,s32 *,0x538)=0;
M2C_FIELD(arg0,s32 *,0x514)=0;
M2C_FIELD(arg0,s32 *,0xBC)=0;
M2C_FIELD(arg0,s32 *,0xC0)=0;
M2C_FIELD(arg0,s32 *,0xC8)=0;
M2C_FIELD(arg0,s32 *,0xCC)=0;
M2C_FIELD(arg0,s32 *,0xD0)=0;
M2C_FIELD(arg0,s32 *,0x524)=0;
M2C_FIELD(arg0,s32 *,0x528)=0;
M2C_FIELD(arg0,s32 *,0x518)=-1; M2C_FIELD(arg0,s32 *,0x52C)=-1; M2C_FIELD(arg0,s32 *,0x534)=-1;
M2C_FIELD(arg0,s32 *,0x51C)=0; M2C_FIELD(arg0,s32 *,0x558)=0;
fn_801EB34C(arg0);
M2C_FIELD(arg0,s32 *,0xEC)=0; M2C_FIELD(arg0,s32 *,0xF0)=0; M2C_FIELD(arg0,s32 *,0xF8)=-1;
fn_801ECFA4((s32)arg0);
for(i=0;i<54;i++) { M2C_FIELD((u8 *)arg0+i*16,s32 *,0xFC)=0; M2C_FIELD((u8 *)arg0+i*16,s32 *,0x100)=0; }
M2C_FIELD(arg0,s32 *,0xD8)=0; M2C_FIELD(arg0,s32 *,0xDC)=0; M2C_FIELD(arg0,s32 *,0xE0)=0;
fn_801EAC8C(arg0); fn_8009518C(arg0,lbl_80408858); return arg0;
}

#pragma dont_inline on
void *fn_801E45C4(void *arg0, s32 arg1) {
extern u8 lbl_80408900[];
M2C_UNK fn_80010E90(void*,s32);
M2C_UNK fn_80017884(void*);
M2C_UNK fn_80093D04(void*,s32);
s32 fn_800A6B60(void);
s32 fn_800A3CB4(s32,s32);
M2C_UNK fn_800A3CDC(s32,s32);
void fn_801EBCCC(void*);
void fn_801EC004(void*);
s32 handle;
void *p;
void *sub;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_80408900;
M2C_FIELD(arg0,s32*,0x488)=0;
p=fn_801E61BC(arg0);
if(p) fn_801E0FB0(p);
handle=M2C_FIELD(arg0,s32*,0x464);
if(handle) { if(fn_800A3CB4(fn_800A6B60(),handle)) fn_800A3CDC(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x464)); }
fn_801EBCCC(arg0);
if(M2C_FIELD(arg0,s32*,0xF4)) {fn_80010E90(M2C_FIELD(arg0,void**,0xF4),0); M2C_FIELD(arg0,s32*,0xF4)=0;}
fn_801EC004(arg0);
p=M2C_FIELD(arg0,void**,184); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,184)=NULL;
}
p=M2C_FIELD(arg0,void**,240); if(p) {
#pragma cplusplus on
((VChild*)p)->v3();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,240)=NULL;
}
p=M2C_FIELD(arg0,void**,236); if(p) {
#pragma cplusplus on
((VChild*)p)->v3();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,236)=NULL;
}
p=M2C_FIELD(arg0,void**,212); if(p) {
#pragma cplusplus on
((VChild*)p)->v3();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,212)=NULL;
}
p=M2C_FIELD(arg0,void**,156); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,156)=NULL;
}
p=M2C_FIELD(arg0,void**,1376); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,1376)=NULL;
}
p=M2C_FIELD(arg0,void**,200); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,200)=NULL;
}
p=M2C_FIELD(arg0,void**,208); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,208)=NULL;
}
p=M2C_FIELD(arg0,void**,180); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,180)=NULL;
}
p=M2C_FIELD(arg0,void**,176); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,176)=NULL;
}
p=M2C_FIELD(arg0,void**,172); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,172)=NULL;
}
sub=(u8*)arg0+0x45C;
if(sub) {
if((s32)sub+0xA0) {p=M2C_FIELD(sub,void**,0xA0); if(p) {s32 count=M2C_FIELD(p,s32*,8)-1;M2C_FIELD(p,s32*,8)=count;if(count==0)fn_8037D0E8(p,0);}}
if((s32)sub+0x9C) {p=M2C_FIELD(sub,void**,0x9C); if(p) {s32 count=M2C_FIELD(p,s32*,8)-1;M2C_FIELD(p,s32*,8)=count;if(count==0)fn_8037D0E8(p,0);}}
}
fn_80093D04(arg0,0);
if(arg1>0)fn_80017884(arg0);
}
return arg0;
#pragma dont_inline reset
#pragma cplusplus on
}

extern "C" void fn_801ECAA8(void *);
extern "C" void fn_801EACFC(void *);
extern "C" void *fn_801ED068(void *, void *);
extern "C" void *fn_801F0194(void *, void *);
extern "C" void *fn_801E234C(void *, s32);
extern "C" void *fn_803696A4(void *);
extern "C" void *fn_8000D760(s32);
extern "C" M2C_UNK fn_800179FC(void *, void *, ...);
extern "C" void fn_801E0F4C(void *);
extern "C" s32 fn_801EEED8(s32);
extern "C" s32 fn_801EEC38(s32);
extern "C" s32 fn_801EEBE0(void*);
extern "C" s32 fn_801EEE80(void*);
extern "C" u32 fn_801EED40(void*);
extern "C" void fn_801F03B8(void*);
extern "C" void fn_801EAEB8(void*);
extern "C" void fn_801EC150(void*);
extern "C" s32 fn_801EEED8(s32);
extern "C" s32 fn_801EEC38(s32);
extern "C" s32 fn_801EEBE0(void*);
extern "C" s32 fn_801EEE80(void*);
extern "C" u32 fn_801EED40(void*);
extern "C" void fn_801F03B8(void*);
extern "C" void fn_801EAEB8(void*);
extern "C" void fn_801EC150(void*);
extern "C" s32 fn_801F0300(void*);
extern "C" s32 fn_801ECC70(void*);
extern "C" void fn_801F05E8(void*,s32,s32);
extern "C" s32 fn_801F0350(void*);
extern "C" void fn_801EB190(void*);
extern "C" s32 fn_801F4FE8(void*,s32);
extern "C" void fn_801F07CC(void*);
extern "C" s32 fn_801E6648(void*,s32,s32);
extern "C" void fn_801ECFA4(s32);
extern "C" void fn_801EC6F0(void*);
extern "C" M2C_UNK fn_801F0420(s32);
extern "C" s32 fn_801F0328(void*);
extern "C" void fn_801EB238(void*);
extern "C" void fn_801EB0B4(void*);
extern "C" s32 fn_80095D1C(s32);
extern "C" M2C_UNK fn_800943B0(s32,s32,s32*);
extern "C" void fn_801FB8AC(void*);
extern "C" void fn_801FB838(void*,s32,s32);
extern "C" s32 fn_801F1B68(void*,s32);
extern "C" void fn_801ECFD0(void*);
extern "C" s32 fn_801EBEFC(void*);
extern "C" void fn_801E7A54(s32);
extern "C" s32 fn_801FB884(void*);
extern "C" s32 fn_801EF58C(void*,s32);
extern "C" void fn_801F1BCC(s32,s32,s32);
extern "C" void fn_801EB3C4(void*);

extern "C" s32 fn_801F53F0(void*);
extern "C" void fn_801EC22C(void*);
extern "C" void fn_801EC4A0(void*);
extern "C" void fn_801ECC68(void);
extern "C" s32 fn_8008E124(void);
extern "C" void fn_801EB7A4(void*);
extern "C" s32 fn_802065C0(void*);
extern "C" s32 fn_800DB500(void);
extern "C" void fn_80094904(void*,void*,s32);
extern "C" M2C_UNK fn_80094348(s32,s32);
extern "C" void *fn_800E22D4(void*,void*);
extern "C" void *fn_800BFEDC(void*,s32,s32,s32);
extern "C" void fn_800BFF78(void*,f32);
extern "C" s32 fn_800081A4(void);
extern "C" s32 fn_800116AC(void);
extern "C" void *fn_800DA24C(void*,void*,s32,s32,s32);
extern "C" s32 fn_800DB4EC(void*);
extern "C" void fn_801EBCCC(void*);

#pragma opt_common_subs off
extern "C" void fn_801E4890(void *arg0) {
    extern u8 lbl_803C6320[];
    extern f32 lbl_805741F4;
    void *ctx;
    void *p;
    u8 *slot;
    u8 *rec;
    s32 n;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x500) >= 0xE) fn_801ECAA8(arg0);
    fn_801EACFC(arg0);
    switch (M2C_FIELD(arg0, u32 *, 0x500)) {
    default: M2C_FIELD(arg0,u32*,4)|=0x40000000;break;
    case 0:
        p = (void *)fn_8001787C(0x50);
        if (p) p = fn_801ED068(p, arg0);
        M2C_FIELD(arg0, void **, 0x560) = p;
        p = (void *)fn_8001787C(0x4C);
        if (p) p = fn_801F0194(p, arg0);
        M2C_FIELD(arg0, void **, 0xB4) = p;
        p = (void *)fn_8001787C(0xA0);
        if (p) p = fn_801E234C(p, (s32)arg0);
        M2C_FIELD(arg0, void **, 0xAC) = p;
        p = fn_8000D760(0x98);
        if (p) p = fn_803696A4(p);
        M2C_FIELD(arg0, void **, 0xEC) = p;
        p = fn_8000D760(0x98);
        if (p) p = fn_803696A4(p);
        M2C_FIELD(arg0, void **, 0xF0) = p;
        if (!M2C_FIELD(arg0, void **, 0x560) || !M2C_FIELD(arg0, void **, 0xB4) || !M2C_FIELD(arg0, void **, 0xAC) || !M2C_FIELD(arg0, void **, 0xEC) || !p) {
            fn_800179FC(arg0, lbl_803C6320);
            goto failure;
        }
        M2C_FIELD(arg0, s32 *, 0x55C) = 0;
        M2C_FIELD(arg0, s32 *, 0x500) = 1;
        break;
    case 1:
        if (fn_801E9438(arg0, 0x19)) {
            M2C_FIELD(arg0, s32 *, 0x500) = 3;
            break;
        }
        p = M2C_FIELD(arg0, void **, 0xB0);
        if (!p || !(M2C_FIELD(p, u32 *, 4) & 0x20000000)) break;
        fn_801E0F4C(fn_801E61BC(arg0));
        fn_801E9400(arg0, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x500) = 3;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),u32*,4)&0x20000000)) break;
        if(fn_801E9438(arg0,7)) {
            s32 n; void *ctx;
            ctx=fn_801E61BC(arg0);
            if(!fn_801E0EAC(ctx)) break;
            fn_801E0EC4(ctx,fn_801EEED8(M2C_FIELD(arg0,s32*,0xB0)));
            n=fn_801EEC38(M2C_FIELD(arg0,s32*,0xB0));
            fn_801E0A14(ctx,fn_801EEBE0(M2C_FIELD(arg0,void**,0xB0)),n);
            M2C_FIELD(arg0,s32*,0x538)=fn_801EEE80(M2C_FIELD(arg0,void**,0xB0));
            if(fn_801EED40(M2C_FIELD(arg0,void**,0xB0))==0x7A90F)
                fn_8001788C(arg0,lbl_803C6320+0x26,0x7A90F);
            else fn_800179FC(arg0,lbl_803C6320+0x44,0x7A90F,fn_801EED40(M2C_FIELD(arg0,void**,0xB0)));
        }
        fn_801F03B8(M2C_FIELD(arg0,void**,0xB4));
        fn_801EAEB8(arg0);
        fn_801EC150(arg0);
        M2C_FIELD(arg0,s32*,0x500)=4;

case 4:
 if(!fn_801F0300(M2C_FIELD(arg0,void**,0xB4))) break;
 fn_8001788C(arg0,lbl_803C6320+0x6C);
 if(!fn_801ECC70(arg0)) break;
 for(slot=(u8*)arg0,rec=(u8*)arg0,i=0;i<3;i++,slot+=4,rec+=36) if(!M2C_FIELD(slot,void**,0xA0)&&M2C_FIELD(rec,s32*,0x48C)!=-1) fn_801F05E8(M2C_FIELD(arg0,void**,0xB4),M2C_FIELD(rec,s32*,0x48C),i);
 M2C_FIELD(arg0,s32*,0x500)=5;
case 5:
 if(!fn_801F0350(M2C_FIELD(arg0,void**,0xB4))) break;
 fn_801EB190(arg0); M2C_FIELD(arg0,s32*,0x500)=6;
case 6: { s32 i; u8 *slot;
 for(slot=(u8*)arg0,i=0;i<3;i++,slot+=4) if(M2C_FIELD(slot,void**,0xA0)&&!fn_801F4FE8(M2C_FIELD(slot,void**,0xA0),0)) return;
 fn_801F07CC(M2C_FIELD(arg0,void**,0xB4)); fn_801E6648(arg0,M2C_FIELD(arg0,s32*,0x468),1); fn_8001788C(arg0,lbl_803C6320+0x82); break;
}
case 7:
 fn_801ECFA4((s32)arg0); fn_801EC6F0(arg0);
 for(slot=(u8*)arg0,rec=(u8*)arg0,i=0;i<3;i++,slot+=4,rec+=36) if(M2C_FIELD(slot,void**,0xA0)&&M2C_FIELD(rec,s32*,0x48C)==-1) {p=M2C_FIELD(slot,void**,0xA0);if(p) {((VChild*)p)->destroy();M2C_FIELD(slot,void**,0xA0)=0;}}
 if(fn_801E9438(arg0,4)) {if(fn_801E9438(arg0,17)) fn_801E9400(arg0,17,0);break;}
 fn_801E9400(arg0,0,0);
 if(fn_801E9438(arg0,13)) {((void(*)(void*,s32))fn_801F0420)(M2C_FIELD(arg0,void**,0xB4),M2C_FIELD(arg0,s32*,0x468));}
 M2C_FIELD(arg0,s32*,0x500)=8;break;
case 8:
 M2C_FIELD(arg0,s32*,0x500)=8;
 if(!fn_801F0328(M2C_FIELD(arg0,void**,0xB4))) break;
 if(M2C_FIELD(arg0,s32*,0x468)==6) {if(!fn_801E9438(arg0,17)) fn_801EB238(arg0);fn_801EBB88(arg0);}
 fn_801EB0B4(arg0);
 if(M2C_FIELD(arg0,s32*,0x468)!=6) {p=(void*)fn_80095D1C(0x120);if(M2C_FIELD(arg0,s32*,0x518)>=0&&p) {s32 a=M2C_FIELD(arg0,s32*,0x518);fn_800943B0((s32)p,0x1201000,&a);}}
 M2C_FIELD(arg0,s32*,0x500)=9;
case 9:
 if(M2C_FIELD(arg0,s32*,0x468)==6) {
 if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,4)&0x20000000)) break;
 p=(void*)fn_80095D1C(0x120);if(M2C_FIELD(arg0,s32*,0x518)>=0&&p) {s32 b=M2C_FIELD(arg0,s32*,0x518);fn_800943B0((s32)p,0x1201000,&b);}
 fn_801FB8AC(M2C_FIELD(arg0,void**,0x94));M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,0x18)&=0xF10F7FFF;fn_801FB838(M2C_FIELD(arg0,void**,0x94),6,1);M2C_FIELD(arg0,s32*,0x500)=13;break;
 }
 if(M2C_FIELD(arg0,void**,0x9C)) {if(!fn_801F1B68(M2C_FIELD(arg0,void**,0x9C),0)) break;if(fn_801E9438(arg0,21)) break;fn_801ECFD0(arg0);}
 else if(!fn_801F1B68(M2C_FIELD(arg0,void**,0x98),0)) break;
 if(fn_801EBEFC(arg0)==1U) fn_8001788C(arg0,lbl_803C6320+0x9E);else fn_800179FC(arg0,lbl_803C6320+0xB7);
 for(slot=(u8*)arg0,rec=(u8*)arg0,n=0;n<3;n++,slot+=4,rec+=36) if(!M2C_FIELD(slot,void**,0xA0)&&M2C_FIELD(rec,s32*,0x48C)!=-1) fn_801F05E8(M2C_FIELD(arg0,void**,0xB4),M2C_FIELD(rec,s32*,0x48C),n);
 if(!M2C_FIELD(arg0,void**,0x94)) {if(fn_801E9438(arg0,17)) fn_801E7A54((s32)arg0);else fn_801EB238(arg0);}
 M2C_FIELD(arg0,s32*,0x500)=11;break;
case 10:
 if(fn_801E9438(arg0,21)) break;
 if(!M2C_FIELD(arg0,void**,0x94)) {if(!fn_801E9438(arg0,17)) fn_801EB238(arg0);else fn_801E7A54((s32)arg0);}
 M2C_FIELD(arg0,s32*,0x500)=11;break;
case 11:
 if(!fn_801F0350(M2C_FIELD(arg0,void**,0xB4))) break;
 if(fn_801E9438(arg0,21)) break;
 if(M2C_FIELD(arg0,void**,0x94)) {
 if(M2C_FIELD(arg0,s32*,0x468)!=6&&!fn_801E9438(arg0,17)&&!fn_801E9438(arg0,18)&&!fn_801E9438(arg0,19)) {
 if(!fn_801FB884(M2C_FIELD(arg0,void**,0x94))) break;
 }
 fn_801E9400(arg0,19,0);
 if(!fn_801E9438(arg0,17)&&!fn_801E9438(arg0,18)) {fn_801EB238(arg0);}
 }
 fn_801EC084(arg0);
 fn_801EBB88(arg0);
 if(M2C_FIELD(arg0,void**,0x9C)) {M2C_FIELD(arg0,void**,0x98)=M2C_FIELD(arg0,void**,0x9C);M2C_FIELD(arg0,void**,0x9C)=0;}
 M2C_FIELD(arg0,s32*,0x51C)=0;
 if(fn_801E9438(arg0,7)&&M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x1B4)==4) {
 M2C_FIELD(arg0,s32*,0x51C)=fn_801EF58C(M2C_FIELD(arg0,void**,0xB0),fn_801E0B18(fn_801E61BC(arg0)));
 if((M2C_FIELD(arg0,s32*,0x51C)&1)||fn_801E9438(arg0,26)) fn_801F1BCC(M2C_FIELD(arg0,s32*,0x98),0,0x3F2);else fn_801F1C08(M2C_FIELD(arg0,void**,0x98),0,0x3F2);
 if((M2C_FIELD(arg0,s32*,0x51C)&2)||fn_801E9438(arg0,27)) fn_801F1BCC(M2C_FIELD(arg0,s32*,0x98),0,0x3F3);else fn_801F1C08(M2C_FIELD(arg0,void**,0x98),0,0x3F3);
 }
 fn_801EB190(arg0);M2C_FIELD(arg0,s32*,0x500)=12;break;
case 12:
 for(slot=(u8*)arg0,n=0;n<3;n++,slot+=4) if(M2C_FIELD(slot,void**,0xA0)&&!fn_801F4FE8(M2C_FIELD(slot,void**,0xA0),0)) return;
 fn_801F07CC(M2C_FIELD(arg0,void**,0xB4));M2C_FIELD(arg0,s32*,0x500)=13;break;
case 13:
 fn_801EB3C4(arg0);
 if(fn_801E9438(arg0,17)&&M2C_FIELD(arg0,s32*,0x464)) {
 if(M2C_FIELD(arg0,s32*,0x47C)==6) {fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);} else fn_801EC084(arg0);
 M2C_FIELD(arg0,s32*,0x500)=18;
 } else {fn_801EC150(arg0);M2C_FIELD(arg0,s32*,0x500)=15;}
 fn_801E9400(arg0,17,0);fn_801E9400(arg0,18,0);fn_801E9400(arg0,13,0);fn_801E9400(arg0,0,1);
 fn_8001788C(arg0,lbl_803C6320+0xD7);break;
case 14: { s32 i; 
 for(rec=(u8*)arg0,i=0;i<3;i++,rec+=4) if(M2C_FIELD(rec,void**,0xA0)&&fn_801F53F0(M2C_FIELD(rec,void**,0xA0))==4) break;
 if(M2C_FIELD(arg0,s32*,0x468)==6&&!fn_801FB884(M2C_FIELD(arg0,void**,0x94))) break;
 if(i<3) break;
 fn_801EC22C(arg0);break;
}
case 15: fn_801EC4A0(arg0);break;
case 16: break;
case 17: ((void(*)(void*))fn_801ECC68)(arg0);fn_801E9400(arg0,0,1);break;
case 18:
 if(!M2C_FIELD(arg0,s32*,0x55C)||fn_8008E124()) {M2C_FIELD(arg0,s32*,0x55C)=0;fn_801EB7A4(arg0);}
 if(M2C_FIELD(arg0,s32*,0x47C)!=6) break;
 p=(void*)fn_80095D1C(0x1000);ctx=(void*)fn_80095D1C(0x1003);
 if((p&&fn_802065C0(p))||(ctx&&(M2C_FIELD(ctx,u32*,4)&0x1000))||fn_800DB500()) fn_801EC084(arg0);
 else fn_801EC150(arg0);
 break;
case 19:
 fn_80094904(arg0,(void*)fn_80095D1C(0x1003),0x10031000);
 fn_801E1258(fn_801E61BC(arg0),1);M2C_FIELD(arg0,s32*,0x500)=20;break;
case 20:
 fn_80094348(fn_80095D1C(0x1003),2);M2C_FIELD(arg0,s32*,0x500)=21;
case 21:
 if(!(M2C_FIELD((void*)fn_80095D1C(0x1003),u32*,4)&0x1000)) break;
 fn_801EC084(arg0);M2C_FIELD(arg0,s32*,0x500)=22;break;
case 22:
 if(M2C_FIELD((void*)fn_80095D1C(0x1003),s32*,0x5C)==2) break;
 fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);M2C_FIELD(arg0,s32*,0x500)=M2C_FIELD(arg0,s32*,0x504);break;
case 23:
 fn_801E1258(fn_801E61BC(arg0),1);
 p=(void*)fn_8001787C(0x544);if(p) p=fn_800E22D4(p,arg0);M2C_FIELD(arg0,void**,0xC4)=p;
 {s32 c=1;fn_800943B0((s32)p,0x20001000,&c);}
 M2C_FIELD(arg0,s32*,0x500)=24;break;
case 24:
 n=fn_800C136C();p=(void*)fn_8001787C(0x84);if(p) p=fn_800BFEDC(p,n,fn_8000FD20(),0xFFFF);
 fn_800BFF78(p,lbl_805741F4);fn_800C124C((void*)n,p);fn_800C1188((void*)n,1);fn_800C11A4((void*)n);M2C_FIELD(arg0,s32*,0x500)=25;
case 25:
 if(fn_800C11D4((void*)fn_800C136C())) break;
 fn_801EC084(arg0);fn_80094348(M2C_FIELD(arg0,s32*,0xC4),0x20001001);M2C_FIELD(arg0,s32*,0x500)=26;
case 26:
 p=M2C_FIELD(arg0,void**,0xC4);if(M2C_FIELD(p,u32*,4)&0x80000000) break;
 if(p) {((VChild*)p)->destroy();M2C_FIELD(arg0,void**,0xC4)=0;}
 M2C_FIELD(arg0,s32*,0x500)=27;
case 27:
 fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);
 n=fn_800C136C();p=(void*)fn_8001787C(0x84);if(p) p=fn_800BFEDC(p,n,fn_8000FD20(),0xFFFF);
 fn_800BFF78(p,lbl_805741F4);fn_800C124C((void*)n,p);fn_800C11A4((void*)n);fn_800C11BC((void*)n);M2C_FIELD(arg0,s32*,0x500)=28;break;
case 28:
 if(fn_800C11D4((void*)fn_800C136C())) break;
 M2C_FIELD(arg0,s32*,0x500)=M2C_FIELD(arg0,s32*,0x504);break;
case 29:
 if(!M2C_FIELD(arg0,void**,0xB8)) {p=(void*)fn_8001787C(0xCC);if(p) {n=fn_800081A4()==0;p=fn_800DA24C(p,arg0,fn_800116AC(),1,n);}M2C_FIELD(arg0,void**,0xB8)=p;}
 if(!M2C_FIELD(arg0,void**,0xB8)||!fn_800DB4EC(M2C_FIELD(arg0,void**,0xB8))) break;
 fn_801EC084(arg0);M2C_FIELD(arg0,s32*,0x500)=30;break;
case 30:
 p=M2C_FIELD(arg0,void**,0xB8);if(!(M2C_FIELD(p,u32*,4)&0x08000000)) break;
 ((VChild*)p)->destroy();M2C_FIELD(arg0,void**,0xB8)=0;
 fn_801EC150(arg0);M2C_FIELD(arg0,s32*,0x500)=M2C_FIELD(arg0,s32*,0x504);break;
case 31:
 fn_801ECAA8(arg0);fn_801EBCCC(arg0);fn_801ECFD0(arg0);M2C_FIELD(arg0,s32*,0x45C)=-1;
 fn_801E9400(arg0,1,0);fn_801E9400(arg0,8,1);fn_801E0FB0(fn_801E61BC(arg0));M2C_FIELD(arg0,s32*,0x500)=1;break;
    }
return;
failure:
 M2C_FIELD(arg0,s32*,0x500)=-1;M2C_FIELD(arg0,u32*,4)|=0x40000000;
}
#pragma opt_common_subs reset

#pragma dont_inline reset
extern "C" s32 fn_8001787C(s32);
extern "C" void *fn_801EE264(void *, void *, s32);
extern "C" void fn_801E5770(void *arg0, s32 arg1, s32 arg2) {
    VChild *child;
    void *obj;

    child = M2C_FIELD(arg0, VChild **, 0xB0);
    M2C_FIELD(arg0, s32 *, 0x460) = arg1;
    M2C_FIELD(arg0, s32 *, 0x45C) = arg2;
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
    obj = (void *) fn_8001787C(0x68);
    if (obj != NULL) {
        obj = fn_801EE264(obj, arg0, M2C_FIELD(arg0, s32 *, 0x45C));
    }
    M2C_FIELD(arg0, void **, 0xB0) = obj;
    M2C_FIELD(arg0, u32 *, 0x18) &= 0xFF0FFFFF;
    fn_801E9400(arg0, 0xD, 1);
    fn_801E9400(arg0, 7, 1);
    fn_801E9400(arg0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x500) = 1;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801EC764(void*,s32);
#pragma use_lmw_stmw on
extern "C" void fn_801E5834(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
u32 type;
if(M2C_FIELD(arg0,s32*,0xB0)==0) {
M2C_FIELD(arg0,u32*,0x18)&=0xFF0FFFFF;
fn_801E9400(arg0,13,1);fn_801E9400(arg0,7,0);fn_801E9400(arg0,11,0);fn_801E9400(arg0,8,0);
type=arg1/100-1;M2C_FIELD(arg0,u32*,0x468)=type;
if(type>6) {M2C_FIELD(arg0,s32*,0x500)=-1;return;}
M2C_FIELD(arg0,s32*,0x478)=arg3;fn_801EC764(arg0,-1);
if(arg4!=-1) {
M2C_FIELD(arg0,s32*,0x48C)=arg4;
M2C_FIELD(arg0,s32*,0x490)=4;
M2C_FIELD(arg0,s32*,0x494)=arg1;
M2C_FIELD(arg0,s32*,0x498)=arg2;
M2C_FIELD(arg0,u32*,0x49C)|=0x82;
if(arg7) M2C_FIELD(arg0,u32*,0x49C)|=0x400;
}
if(arg5!=-1) {
M2C_FIELD(arg0,s32*,0x4b0)=arg5;
M2C_FIELD(arg0,s32*,0x4b4)=2;
M2C_FIELD(arg0,s32*,0x4b8)=arg1;
M2C_FIELD(arg0,s32*,0x4bc)=0;
M2C_FIELD(arg0,u32*,0x4E4)|=2;
}
if(arg6!=-1) {
M2C_FIELD(arg0,s32*,0x4d4)=arg6;
M2C_FIELD(arg0,s32*,0x4d8)=2;
M2C_FIELD(arg0,s32*,0x4dc)=arg1;
M2C_FIELD(arg0,s32*,0x4e0)=0;
M2C_FIELD(arg0,u32*,0x4E4)|=2;
}
fn_801E9400(arg0,4,1);fn_801E9400(arg0,25,1);M2C_FIELD(arg0,s32*,0x500)=3;
}}
#pragma use_lmw_stmw reset

#pragma cplusplus off

void fn_801E59C8(void *arg0) {
    extern u8 lbl_803C6320[];
    M2C_UNK fn_8001788C(void *, void *, ...);

    fn_801E9400(arg0, 4, 0);
    fn_8001788C(arg0, lbl_803C6320 + 0xF0);
}

void fn_801E5A14(void *arg0, s32 arg1) {
    fn_801E9400(arg0, 8, arg1);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x500) = 0x1F;
    }
}

#pragma dont_inline on
s32 fn_801E5A64(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 8);
}

#pragma dont_inline on
s32 fn_801E5A6C(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 0xB);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_801E5A74(SlotOwner *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    extern u8 lbl_803C6320[];
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_801E7AD8(void *);
    s32 fn_801F10FC(s32);
    M2C_UNK fn_801F4F70(void *, s32, s32);
    M2C_UNK fn_801F4FFC(s32, s32, s32, s32);
    M2C_UNK fn_801F50E4(void *);
    s32 fn_801F50F0(void *);
    s32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg5 < 0) {
        for (i = 0; i < 3; i++) {
            if (arg1 == arg0->recs[i].unk0) {
                arg5 = i;
                if (arg7 < 0) {
                    arg7 = arg0->recs[i].unk10 & 0x80;
                }
                break;
            }
            if (i == 2) {
                arg5 = fn_801E7AD8(arg0);
                if (arg5 < 0) {
                    fn_800179FC(arg0, lbl_803C6320 + 0x108);
                    return 0;
                }
                if (arg7 < 0) {
                    arg7 = 0;
                }
            }
        }
    }
    if (arg2 == 2 || arg2 == 3) {
        for (i = 0; i < 3; i++) {
            if (arg4 == arg0->recs[i].unk0) {
                arg4 = i;
                if (arg1 == arg0->recs[i].unk0) {
                    fn_800179FC(arg0, lbl_803C6320 + 0x121);
                    return 0;
                }
                break;
            }
            if (i == 2) {
                fn_800179FC(arg0, lbl_803C6320 + 0x142, fn_801F10FC(arg4));
                M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
                return 0;
            }
        }
    }
    if (arg2 == 4 || arg2 == 5) {
        fn_801E9400(arg0, 0xB, 0);
    }
    if (arg2 == 1) {
        if (arg7 == 0) {
            fn_800179FC(arg0, lbl_803C6320 + 0x156);
            arg7 = 1;
        }
    } else if (arg7 != 0 && (arg2 == 6 || arg2 == 2 || arg2 == 3)) {
        fn_800179FC(arg0, lbl_803C6320 + 0x180);
        arg7 = 0;
    }
    arg0->recs[arg5].unk0 = arg1;
    M2C_FIELD(&arg0->recs[arg5], s32 *, 4) = arg2;
    M2C_FIELD(&arg0->recs[arg5], s32 *, 8) = arg3;
    M2C_FIELD(&arg0->recs[arg5], s32 *, 0xC) = arg4;
    arg0->recs[arg5].unk10 = 0;
    if (arg7 != 0) {
        arg0->recs[arg5].unk10 |= 0x80;
    } else {
        arg0->recs[arg5].unk10 &= ~0x80;
    }
    arg0->recs[arg5].unk10 &= ~2;
    if (arg6 != 0) {
        arg0->recs[arg5].unk10 |= 0x400;
    } else {
        arg0->recs[arg5].unk10 &= ~0x400;
    }
    if (arg0->unkA0[arg5] == NULL) {
        return 1;
    }
    if (arg1 == fn_801F50F0(arg0->unkA0[arg5])) {
        fn_801F4FFC((s32)arg0->unkA0[arg5], arg2, arg4, 0);
        fn_801F50E4(arg0->unkA0[arg5]);
        fn_801F4F70(arg0->unkA0[arg5], 7, arg0->recs[arg5].unk10 & 0x80);
        fn_801F4F70(arg0->unkA0[arg5], 1, arg0->recs[arg5].unk10 & 2);
        fn_801F4F70(arg0->unkA0[arg5], 0xA, arg0->recs[arg5].unk10 & 0x400);
        return 1;
    }
    if (arg0->unkA0[arg5] != NULL) {
        ((VChild *)arg0->unkA0[arg5])->destroy();
        arg0->unkA0[arg5] = NULL;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5DB8(SlotOwner *arg0, s32 arg1) {
    arg0->recs[arg1].unk10 = 0;
    arg0->recs[arg1].unk0 = -1;
    if (arg0->unkA0[arg1] != NULL) {
        ((VChild *)arg0->unkA0[arg1])->destroy();
        arg0->unkA0[arg1] = NULL;
    }
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5E24(void *arg0) {
    VChild *child;

    if (M2C_FIELD(arg0, s32 *, 0x500) > 0xD) {
        fn_801EBB88(arg0);
        child = M2C_FIELD(arg0, VChild **, 0xB0);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0xB0) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x500) = 1;
        fn_801E9400(arg0, 7, 0);
        fn_801E9400(arg0, 0, 0);
    }
}
#pragma cplusplus off

void fn_801E5EA8(void *arg0, s8 *arg1) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4F8];
        void *str;
    } *self = arg0;
    void *obj;
    void *res;
    s32 len;

    obj = self->str;
    if (obj != NULL) {
        if (--M2C_FIELD(obj, s32 *, 8) == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = fn_803ACD98(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

void fn_801E5F5C(void *arg0, s8 *arg1) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4FC];
        void *str;
    } *self = arg0;
    void *obj;
    void *res;
    s32 len;

    obj = self->str;
    if (obj != NULL) {
        if (--M2C_FIELD(obj, s32 *, 8) == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = fn_803ACD98(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_801E6010(void *arg0, s8 *arg1) {
s32 fn_801E9438(void *, s32);
s32 fn_801EEF90(void *, void **);
M2C_UNK fn_8037D0E8(void *, s32);
void *fn_803ACD98(void *, s8 *, s32, s32);
s32 strlen(s8 *);
struct { void *ptr; } value;
void *copy;
String6010 *obj;
void *res;
s32 len, result, count;
value.ptr=NULL;
if(&value) { obj=(String6010*)value.ptr; if(obj) { count=obj->refs-1; obj->refs=count; if(count==0) fn_8037D0E8(obj,0); } }
if(arg1 && *arg1){
len=strlen(arg1);
if(!arg1 || len<=0) res=NULL;
else res=fn_803ACD98(&value.ptr,arg1,len,0);
value.ptr=res;
}else value.ptr=NULL;
if(fn_801E9438(arg0,7)){
obj=(String6010*)value.ptr;
if(obj) ++obj->refs;
copy=obj;
result=fn_801EEF90(M2C_FIELD(arg0,void**,0xB0),&copy);
obj=(String6010*)copy;
if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
return result;
}
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
return -1;
}
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_801E6178(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x494);
}

void fn_801E6180(void *arg0) {
    M2C_UNK fn_801F0420(s32);
    fn_801F0420(M2C_FIELD(arg0, s32 *, 0xB4));
}

void fn_801E6188(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x518) = arg1;
}

#pragma dont_inline on
s32 fn_801E6190(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 0);
}
#pragma dont_inline off

s32 fn_801E6198(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x500) - 0x12) == 0;
}

s32 fn_801E61AC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x47C);
}

M2C_UNK fn_801E61B4(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 0xE);
}

void *fn_801E61BC(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    return (void *) fn_80095D1C(0x1013);
}

#pragma push
#pragma global_optimizer off
void fn_801E61C4(void *arg0,void *arg1) {
s32 fn_801EBE6C(void*);
s32 fn_801E7A80(void*);
f32 fn_801EC7DC(void*);
s32 fn_801EC908(void*,f32*,s32);
s32 fn_801F4FE8(void*,s32);
M2C_UNK fn_801F52EC(s32,M2C_UNK*);
s32 fn_801F530C(void*);
M2C_UNK fn_80362BB0(void*);
void fn_8035E06C(void*,s32,u32);
void fn_803632F4(void*,f32*,s32,s32,s32);
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
s32 fn_80362980(s32);
M2C_UNK fn_8039E338(s32,s32,s32*);
void fn_8039E9C0(s32,s32,s32);
void fn_8036B7C0(s32);
M2C_UNK fn_803A1010();
extern s32 lbl_805709A0;
extern f32 lbl_805741F8,lbl_805741FC,lbl_80574200,lbl_80574204,lbl_80574208,lbl_8057420C,lbl_80574210,lbl_80574214,lbl_80574218,lbl_8057421C,lbl_80574220,lbl_80574224;
f32 color[4],out[4],pos[4];
s32 count,transform;
f32 *v;
u8 *p;
s32 i,j,matrix,type;
f32 alpha;
if(!M2C_FIELD(arg0,s32*,0xd4))fn_801EBE6C(arg0);
if(M2C_FIELD(arg0,void**,0x98)) {
if(fn_801E7A80(arg0)==0) {
type=M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x1b4);
if(type==0)goto color0;
if(type==1)goto color1;
if(type==4)goto color4;
if(type==5)goto color5;
goto colorDefault;
{
color0:color[3]=lbl_805741F8;color[0]=lbl_805741FC;color[1]=lbl_805741FC;color[2]=lbl_80574200;goto colorDone;
color1:color[3]=lbl_80574204;color[0]=lbl_805741FC;color[1]=lbl_805741FC;color[2]=lbl_80574200;goto colorDone;
color4:color[3]=lbl_80574208;color[0]=lbl_8057420C;color[1]=lbl_8057420C;color[2]=lbl_8057420C;goto colorDone;
color5:color[3]=lbl_80574204;color[0]=lbl_80574210;color[1]=lbl_80574210;color[2]=lbl_8057420C;goto colorDone;
colorDefault:color[3]=lbl_80574204;color[0]=lbl_80574214;color[1]=lbl_80574214;color[2]=lbl_80574214;goto colorDone;
}
} else if(fn_801E7A80(arg0)==1) {
alpha=fn_801EC7DC(arg0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x1b4)==4) {
color[3]=lbl_80574218;color[0]=lbl_8057420C;color[1]=lbl_8057420C;color[2]=lbl_8057420C;
} else {color[3]=alpha;color[0]=lbl_8057421C;color[1]=lbl_80574220;color[2]=lbl_80574224;}
} else {color[3]=lbl_80574204;color[0]=lbl_805741FC;color[1]=lbl_80574224;color[2]=lbl_805741FC;} 
colorDone:
fn_80362BB0(arg1);M2C_FIELD(M2C_FIELD(arg1,void**,0x120),u16*,0x42)=0x82;
if(M2C_FIELD(arg0,s32*,0x468)>=4) {fn_80362BB0(arg1);fn_8035E06C(M2C_FIELD(arg1,void**,0x120),-1,0x2000000);}
fn_803632F4(arg1,color,M2C_FIELD(arg0,s32*,0xd4),0,1);
p=arg0;i=0;
do {
if(M2C_FIELD(p,void**,0xa0) && fn_801F4FE8(M2C_FIELD(p,void**,0xa0),1)) {
fn_801F52EC(M2C_FIELD(p,s32*,0xa0),(M2C_UNK*)pos);
count=fn_801EC908(arg0,out,(s32)pos);
fn_80362950(lbl_805709A0);
matrix=fn_80362980(lbl_805709A0);fn_8039E338(matrix,matrix,(s32*)pos);
transform=fn_801F530C(M2C_FIELD(p,void**,0xa0));
matrix=fn_80362980(lbl_805709A0);fn_8039E9C0(matrix,matrix,transform);
v=out;for(j=0;j<count;j++) {
fn_803A1010((s32)arg1+0x2c,(s32)v);
fn_8036B7C0(M2C_FIELD(M2C_FIELD(p,void**,0xa0),s32*,0x5c));
v+=4;
}
fn_80362968(lbl_805709A0);
}
i++;p+=4;
}while(i<3);
if(M2C_FIELD(arg0,s32*,0x468)>=4){fn_80362BB0(arg1);fn_8035E06C(M2C_FIELD(arg1,void**,0x120),0xfdffffff,0);}
}
}
#pragma pop
void fn_801E64AC(void *arg0) {
    extern const f32 lbl_80574228;
    extern const f32 lbl_8057422C;
    extern const f32 lbl_80574230;
    s32 fn_8000FD20();
    s32 fn_8001787C(M2C_UNK);
    M2C_UNK fn_800BF478(s32, M2C_UNK);
    M2C_UNK fn_800BF484(s32);
    s32 fn_800BF600(s32, s32, s32, M2C_UNK);
    M2C_UNK fn_800BF724(s32, M2C_UNK, M2C_UNK, f32, f32, f32);
    s32 fn_800C136C();
    s32 temp_r31;
    s32 var_r30;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xC8) != 0 || (s32) M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        return;
    }
    var_r30 = fn_8001787C(0x94);
    if (var_r30 != 0) {
        temp_r31 = fn_8000FD20();
        var_r30 = fn_800BF600(var_r30, fn_800C136C(), temp_r31, 0xFFFF);
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r30;
    fn_800BF724(var_r30, 3, 1, lbl_80574228, lbl_8057422C, lbl_80574230);
    fn_800BF478(M2C_FIELD(arg0, s32 *, 0xC8), 1);
    fn_800BF484(M2C_FIELD(arg0, s32 *, 0xC8));
    fn_801E9400(arg0, 9, 1);
}

void fn_801E6580(void *arg0, s32 arg1) {
    s32 fn_8000FD20();
    s32 fn_8001787C(M2C_UNK);
    M2C_UNK fn_800BF478(s32, M2C_UNK);
    M2C_UNK fn_800BF484(s32);
    s32 fn_800C0510(s32, s32, s32, M2C_UNK);
    M2C_UNK fn_800C05D8(s32, s32, M2C_UNK, M2C_UNK);
    s32 fn_800C136C();
    s32 temp_r31;
    s32 var_r30;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xD0) != 0 || (s32) M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        return;
    }
    var_r30 = fn_8001787C(0x90);
    if (var_r30 != 0) {
        temp_r31 = fn_8000FD20();
        var_r30 = fn_800C0510(var_r30, fn_800C136C(), temp_r31, 0xFFFF);
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = var_r30;
    fn_800C05D8(var_r30, arg1, 0xF, 8);
    fn_800BF478(M2C_FIELD(arg0, s32 *, 0xD0), 1);
    fn_800BF484(M2C_FIELD(arg0, s32 *, 0xD0));
}

#pragma use_lmw_stmw off
s32 fn_801E6648(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_801E67EC(void*,s32,s32);
s32 fn_801E6820(s32);
s32 fn_801E9438(void*,s32);
s32 fn_801F50DC(s32);
M2C_UNK fn_801F4FFC(s32,s32,s32,s32);
#pragma dont_inline on
s32 obj;
if(arg2==0) {
if(arg1==M2C_FIELD(arg0,s32*,0x468)) return 1;
if(M2C_FIELD(arg0,s32*,0x47C)>0) {fn_801E67EC(arg0,arg1,0);return 0;}
}
fn_801E9400(arg0,13,1);
M2C_FIELD(arg0,s32*,0x500)=7;
M2C_FIELD(arg0,s32*,0x510)=M2C_FIELD(arg0,s32*,0x468);
M2C_FIELD(arg0,s32*,0x468)=arg1;
M2C_FIELD(arg0,s32*,0x50C)=-1;
fn_801E9400(arg0,0,0);
if(((fn_801E9438(arg0,20)!=0 || M2C_FIELD(arg0,s32*,0x520)==1) && M2C_FIELD(arg0,s32*,0x510)==5 && M2C_FIELD(arg0,s32*,0x468)==4) || (M2C_FIELD(arg0,s32*,0x510)==4 && M2C_FIELD(arg0,s32*,0x468)==5)) {
obj=fn_801E6820((s32)arg0);
if(obj) {
if(fn_801F50DC(obj)==1) fn_801F4FFC(obj,5,0,0);
if(M2C_FIELD(arg0,s32*,0x510)==5) {
Block6648 a=lbl_803C6300;
Block6648 b=lbl_803C6310;
fn_801E2A08(M2C_FIELD(arg0,void**,0xAC),(s32)&a,(s32)&b);
fn_801E9400(arg0,21,1);
}}}
return 1;
}
M2C_UNK fn_801E67EC(void *arg0, s32 arg1, s32 arg2) {
    void fn_801E9698(void *, s32);
    void *obj;

    obj = M2C_FIELD(arg0, void **, 0x98);
    if (obj == NULL || arg1 != M2C_FIELD(obj, s32 *, 0x1B4)) {
        M2C_FIELD(arg0, s32 *, 0x50C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x558) = arg2;
        M2C_FIELD(arg0, s32 *, 0x47C) = 3;
        fn_801E9698(arg0, 0);
    }
}

#pragma dont_inline on
s32 fn_801E6820(s32 arg0) {
    s32 fn_801F4FE8(void *, s32);
    s32 i;
    SlotOwner *self;

    self = (SlotOwner *) arg0;
    for (i = 0; i < 3; i++) {
        if ((self->unkA0[i] != 0) && (fn_801F4FE8(self->unkA0[i], 7) != 0)) {
            return (s32) self->unkA0[i];
        }
    }
    return 0;
}
#pragma dont_inline off

void fn_801E68A0(s32 arg0, M2C_UNK *arg1) {
    s32 fn_801E6820(s32);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    extern const f32 lbl_80574234;
    extern const f32 lbl_80574238;
    s32 temp;

    temp = fn_801E6820(arg0);
    if (temp != 0) {
        fn_801F52EC(temp, arg1);
        return;
    }
    M2C_FIELD(arg1, f32 *, 0) = lbl_80574234;
    M2C_FIELD(arg1, f32 *, 4) = lbl_80574234;
    M2C_FIELD(arg1, f32 *, 8) = lbl_80574234;
    M2C_FIELD(arg1, f32 *, 0xC) = lbl_80574238;
}

s32 fn_801E68F8(void) {
    s32 fn_801E6820();
    s32 fn_801F50F0();
    if (fn_801E6820() != 0) {
        return fn_801F50F0();
    }
    return -1;
}

s32 fn_801E692C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

void *fn_801E6934(struct { u8 pad[0xFC]; u8 unkFC[0x36][0x10]; } *arg0, s32 arg1) {
    if (arg1 < 0x36) {
        return arg0->unkFC[arg1];
    }
    return NULL;
}

s32 fn_801E6954(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA0);
}

s32 fn_801E6964(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1) {
    s32 fn_801F50F0(void *);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((arg0->unkA0[i] != 0) && (arg1 == fn_801F50F0(arg0->unkA0[i]))) {
            return (s32)arg0->unkA0[i];
        }
    }
    return 0;
}

s32 fn_801E69EC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xAC);
}

s32 fn_801E69F4(s32 arg0) {
    s32 fn_801E6820(s32);
    s32 fn_801F5314(s32);
    s32 temp;

    temp = fn_801E6820(arg0);
    if (temp != 0) {
        return fn_801F5314(temp);
    }
    return 0;
}

void *fn_801E6A28(void *arg0, s32 arg1) {
    void *temp;

    if (arg1 != 0) {
        temp = M2C_FIELD(arg0, void **, 0x98);
        if (temp != NULL) {
            return temp;
        }
    }
    temp = M2C_FIELD(arg0, void **, 0x9C);
    if (temp != NULL) {
        return temp;
    }
    temp = M2C_FIELD(arg0, void **, 0x98);
    if (temp != NULL) {
        return temp;
    }
    return NULL;
}

s32 fn_801E6A6C(s32 arg0) {
    return arg0 + 0x45C;
}

s32 fn_801E6A74(void *arg0) {
    s32 fn_801EECE8(void *);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xB0);
    if ((temp_r4 == NULL) || !(M2C_FIELD(temp_r4, s32 *, 4) & 0x20000000)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x468) = (s32) ((fn_801EECE8(temp_r4) / 100) - 1);
    return 1;
}

s32 fn_801E6AE8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x51C);
}

#pragma push
#pragma cplusplus on
extern const s32 lbl_803C5C98[6] = { 0x00000032, 0x0000003C, 0x0000001E, 0x0000012C, 0x00000000, 0x000000FA };
extern const u8 lbl_803C5CB0[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xD8, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x0C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803C5D10[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x58, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x8C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803C5D70[0x360] = { 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x1E, 0xB8, 0x52, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xE6, 0x66, 0x66, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xEC, 0xCC, 0xCD, 0xBF, 0xB9, 0x99, 0x9A, 0xBE, 0xB3, 0x33, 0x33, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x1E, 0xB8, 0x52, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x51, 0xEB, 0x85, 0x3F, 0x54, 0x7A, 0xE1, 0x3F, 0x45, 0x1E, 0xB8, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x80, 0x00, 0x00, 0xBF, 0x4C, 0xCC, 0xCD, 0x3F, 0x5C, 0x28, 0xF6, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x80, 0x00, 0x00, 0xBF, 0x40, 0x00, 0x00, 0x3E, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xBE, 0x4C, 0xCC, 0xCD, 0x3E, 0x19, 0x99, 0x9A, 0xBE, 0x19, 0x99, 0x9A, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0xBD, 0xCC, 0xCC, 0xCD, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x33, 0x33, 0x33, 0xBE, 0x99, 0x99, 0x9A, 0xBF, 0x33, 0x33, 0x33, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x00, 0x00, 0x00, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x59, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x1E, 0xB8, 0x52, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0xCC, 0xCC, 0xCD, 0x3E, 0xE6, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x0C, 0xCC, 0xCD, 0xBF, 0xC0, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xE6, 0x66, 0x66, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x0C, 0xCC, 0xCD, 0x3F, 0xC0, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xE6, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xE6, 0x66, 0x66, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x20, 0x00, 0x00, 0x3F, 0xC0, 0x00, 0x00, 0x3F, 0x33, 0x33, 0x33, 0x3E, 0xCC, 0xCC, 0xCD, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x13, 0x33, 0x33, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x00, 0x00, 0x00, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x59, 0x99, 0x9A, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xE6, 0x66, 0x66, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x20, 0x00, 0x00, 0x3F, 0xC0, 0x00, 0x00 };
extern const u32 lbl_803C60D0[4][4] = { 0xC2960000, 0x42700000, 0xC2960000, 0x00000000, 0xC2960000, 0x42700000, 0x428C0000, 0x00000000, 0x42C80000, 0x420C0000, 0xC22C0000, 0x00000000, 0x43250000, 0x420C0000, 0xC2480000, 0x00000000 };
extern const u32 lbl_803C6110[7][4] = { 0xC29A0000, 0x420C0000, 0x42280000, 0x00000000, 0xC1700000, 0x420C0000, 0xC28C0000, 0x00000000, 0x41600000, 0x42200000, 0x42F00000, 0x00000000, 0x428C0000, 0x42200000, 0x41900000, 0x00000000, 0x41600000, 0x42200000, 0xC3240000, 0x00000000, 0x428C0000, 0x42200000, 0xC39B0000, 0x00000000, 0xC0A00000, 0x420C0000, 0xC39B0000, 0x00000000 };
extern const u32 lbl_803C6180[6][4] = { 0xC3700000, 0x41F00000, 0xC2480000, 0x00000000, 0xC2300000, 0x41C80000, 0x42CC0000, 0x00000000, 0xC1F00000, 0x41F00000, 0x42280000, 0x00000000, 0x42FA0000, 0x41F00000, 0x42480000, 0x00000000, 0x43070000, 0x42340000, 0xC20C0000, 0x00000000, 0xC1F00000, 0x41F00000, 0xC38C0000, 0x00000000 };
extern const u32 lbl_803C61E0[11][4] = { 0x42FA0000, 0x420C0000, 0xC2280000, 0x00000000, 0xC28C0000, 0x42200000, 0xC1400000, 0x00000000, 0x420C0000, 0x42200000, 0xC30C0000, 0x00000000, 0xC1A00000, 0x420C0000, 0xC2C80000, 0x00000000, 0xC3480000, 0x42200000, 0xC1700000, 0x00000000, 0xC31D0000, 0x41F00000, 0x41400000, 0x00000000, 0xC3370000, 0x42200000, 0x42F00000, 0x00000000, 0x433D0000, 0x41A00000, 0x42A40000, 0x00000000, 0x42340000, 0x41A00000, 0x42A40000, 0x00000000, 0xC1800000, 0x41A00000, 0x42A40000, 0x00000000, 0xC2DC0000, 0x41A00000, 0x42A40000, 0x00000000 };
extern const u32 lbl_803C6290[4] = { 0x00000000, 0x42F00000, 0xC1F00000, 0x00000000 };
extern const u32 lbl_803C62A0[6][4] = { 0x43070000, 0x42200000, 0xC1C80000, 0x00000000, 0x42280000, 0x41F00000, 0xC1C80000, 0x00000000, 0x42480000, 0x41F00000, 0xC1D80000, 0x00000000, 0x00000000, 0x41F00000, 0xC2200000, 0x00000000, 0xC2280000, 0x41F00000, 0xC1C80000, 0x00000000, 0xC2A00000, 0x42200000, 0x42700000, 0x00000000 };
#pragma pop

#pragma push
s32 fn_801E6AF0(u8 *a0, const f32 *a1, f32 *a2, f32 *a3) {
    s32 fn_801E7ABC(void *);
    void fn_8039EBFC(void *, const void *, s32);
    extern f32 lbl_805741F8, lbl_805741FC, lbl_80574204, lbl_80574210;
    extern f32 lbl_80574290, lbl_805742A4, lbl_805742D8, lbl_80574354;
    extern const f32 lbl_80574234, lbl_80574238, lbl_8057423C, lbl_80574240;
    extern const f32 lbl_80574244, lbl_80574248, lbl_8057424C, lbl_80574250;
    extern const f32 lbl_80574254, lbl_80574258, lbl_8057425C, lbl_80574260;
    extern const f32 lbl_80574264, lbl_80574268, lbl_8057426C, lbl_80574270;
    extern const f32 lbl_80574274, lbl_80574278, lbl_8057427C, lbl_80574280;
    extern const f32 lbl_80574284, lbl_80574288, lbl_8057428C, lbl_80574294;
    extern const f32 lbl_80574298, lbl_8057429C, lbl_805742A0, lbl_805742A8;
    extern const f32 lbl_805742AC, lbl_805742B0, lbl_805742B4, lbl_805742B8;
    extern const f32 lbl_805742BC, lbl_805742C0, lbl_805742C4, lbl_805742C8;
    extern const f32 lbl_805742CC, lbl_805742D0, lbl_805742D4, lbl_805742DC;
    extern const f32 lbl_805742E0, lbl_805742E4, lbl_805742E8, lbl_805742EC;
    extern const f32 lbl_805742F0, lbl_805742F4, lbl_805742F8, lbl_805742FC;
    extern const f32 lbl_80574300, lbl_80574304, lbl_80574308, lbl_8057430C;
    extern const f32 lbl_80574310, lbl_80574314, lbl_80574318, lbl_8057431C;
    extern const f32 lbl_80574320, lbl_80574324, lbl_80574328, lbl_8057432C;
    extern const f32 lbl_80574330, lbl_80574334, lbl_80574338, lbl_8057433C;
    extern const f32 lbl_80574340, lbl_80574344, lbl_80574348, lbl_8057434C;
    extern const f32 lbl_80574350, lbl_80574358, lbl_8057435C, lbl_80574360;
    extern const f32 lbl_80574364, lbl_80574368;
    s32 r31;
    f32 f1;
    f32 x, y;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    r31 = 1;
    switch (fn_801E7ABC(a0)) {
    case 0:
        if (a1[0] < lbl_80574234 && a1[2] < lbl_8057423C) {
            fn_8039EBFC(a2, lbl_803C60D0[0], 0x10);
            f1 = a1[0];
            if (f1 < a2[0]) {
                a2[0] = f1;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574204;
            if (a3 != NULL) {
                a3[0] = lbl_80574240;
            }
        } else if (a1[0] > lbl_80574244 && a1[0] < lbl_80574248 && a1[2] > lbl_8057423C) {
            fn_8039EBFC(a2, lbl_803C60D0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 < lbl_80574240) {
                a2[2] = lbl_80574240;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741F8;
            if (a3 != NULL) {
                a3[0] = lbl_8057424C;
            }
        } else if (a1[0] > lbl_80574250 && a1[0] < lbl_80574254 && a1[2] > lbl_80574258) {
            fn_8039EBFC(a2, lbl_803C60D0[2], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < lbl_8057425C) {
                a2[0] = lbl_8057425C;
            }
            if (a2[0] > lbl_80574260) {
                a2[0] = lbl_80574260;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574264;
            if (a3 != NULL) {
                a3[0] = lbl_80574268;
            }
        } else if (a1[0] >= lbl_80574254) {
            fn_8039EBFC(a2, lbl_803C60D0[3], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < lbl_8057426C) {
                a2[0] = lbl_8057426C;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574264;
            if (a3 != NULL) {
                a3[0] = lbl_80574270;
            }
        } else {
            r31 = 0;
            a2[2] = lbl_80574234;
            a2[1] = lbl_80574234;
            a2[0] = lbl_80574234;
            a2[3] = lbl_80574238;
        }
        break;
    case 1:
        if (a1[0] < lbl_80574274 && a1[2] < lbl_80574250 && a1[2] > lbl_80574244) {
            fn_8039EBFC(a2, lbl_803C6180[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 > lbl_80574278) {
                a2[0] = lbl_80574278;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574264;
            if (a3 != NULL) {
                a3[0] = lbl_80574248;
            }
        } else if (a1[0] < lbl_8057424C && a1[2] > lbl_8057425C) {
            fn_8039EBFC(a2, lbl_803C6180[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > lbl_8057427C) {
                a2[2] = lbl_8057427C;
            }
            if (a2[2] < lbl_80574280) {
                a2[2] = lbl_80574280;
            }
            x = lbl_80574284;
            y = a2[2];
            x = x * y - lbl_80574288;
            y = lbl_8057428C * y - lbl_80574290;
            a2[0] = x;
            a2[1] = y;
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574294;
            if (a3 != NULL) {
                a3[0] = lbl_80574248;
            }
        } else if (a1[0] < lbl_8057424C && a1[2] <= lbl_8057425C && a1[2] > lbl_80574298) {
            fn_8039EBFC(a2, lbl_803C6180[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[0] > lbl_8057425C && a1[2] > lbl_805742A0) {
            fn_8039EBFC(a2, lbl_803C6180[3], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_8057423C;
            }
        } else if (a1[0] > lbl_8057425C && a1[2] <= lbl_805742A0) {
            fn_8039EBFC(a2, lbl_803C6180[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < lbl_805742A8) {
                a2[0] = lbl_805742A8;
            }
            if (a2[0] > lbl_805742AC) {
                a2[0] = lbl_805742AC;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_805742B0;
            }
        } else if (a1[2] < lbl_805742B4) {
            fn_8039EBFC(a2, lbl_803C6180[5], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > lbl_805742B8) {
                a2[2] = lbl_805742B8;
            }
            if (a2[2] < lbl_805742BC) {
                a2[2] = lbl_805742BC;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574264;
            if (a3 != NULL) {
                a3[0] = lbl_805742C0;
            }
        } else {
            r31 = 0;
            a2[2] = lbl_80574234;
            a2[1] = lbl_80574234;
            a2[0] = lbl_80574234;
            a2[3] = lbl_80574238;
        }
        break;
    case 2:
        f1 = a1[0];
        if (f1 < lbl_80574274) {
            fn_8039EBFC(a2, lbl_803C6110[0], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (f1 > lbl_805742C4 && f1 < lbl_805742C8 && a1[2] < lbl_80574234 && a1[2] > lbl_805742CC) {
            fn_8039EBFC(a2, lbl_803C6110[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > lbl_805742D0) {
                a2[2] = lbl_805742D0;
            }
            if (a2[2] < lbl_805742D4) {
                a2[2] = lbl_805742D4;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574264;
            if (a3 != NULL) {
                a3[0] = lbl_805742D8;
            }
        } else if (a1[2] > lbl_80574288) {
            fn_8039EBFC(a2, lbl_803C6110[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[0] > lbl_80574248 && a1[2] >= lbl_805742DC && a1[2] <= lbl_80574288) {
            fn_8039EBFC(a2, lbl_803C6110[3], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742E0;
            if (a3 != NULL) {
                a3[0] = lbl_805742E4;
            }
        } else if (a1[2] < lbl_805742E8 && a1[2] > lbl_805742EC) {
            fn_8039EBFC(a2, lbl_803C6110[4], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742F0;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[0] > lbl_8057424C && a1[2] < lbl_805742F4 && a1[2] > lbl_805742F8) {
            fn_8039EBFC(a2, lbl_803C6110[5], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[2] < lbl_805742FC) {
            fn_8039EBFC(a2, lbl_803C6110[6], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > lbl_80574300) {
                a2[2] = lbl_80574300;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_80574250;
            }
        } else {
            r31 = 0;
            a2[2] = lbl_80574234;
            a2[1] = lbl_80574234;
            a2[0] = lbl_80574234;
            a2[3] = lbl_80574238;
        }
        break;
    case 3:
        if (a1[0] > lbl_80574250 && a1[2] < lbl_80574304 && a1[2] > lbl_80574274) {
            fn_8039EBFC(a2, lbl_803C61E0[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < lbl_80574288) {
                a2[0] = lbl_80574288;
            }
            if (a2[0] > lbl_80574308) {
                a2[0] = lbl_80574308;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574264;
            if (a3 != NULL) {
                a3[0] = lbl_805742B0;
            }
        } else if (a1[0] < lbl_80574258 && a1[0] > lbl_8057430C && a1[2] < lbl_80574304) {
            fn_8039EBFC(a2, lbl_803C61E0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > lbl_80574310) {
                a2[2] = lbl_80574310;
            }
            if (a2[2] < lbl_80574314) {
                a2[2] = lbl_80574314;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574318;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[0] > lbl_8057431C && a1[2] < lbl_80574314 && a1[2] > lbl_805742B4) {
            fn_8039EBFC(a2, lbl_803C61E0[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574320;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[2] < lbl_80574274) {
            fn_8039EBFC(a2, lbl_803C61E0[3], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > lbl_80574314) {
                a2[2] = lbl_80574314;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_8057431C;
            }
        } else if (a1[0] < lbl_80574324 && a1[2] < lbl_80574328) {
            fn_8039EBFC(a2, lbl_803C61E0[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < lbl_8057432C) {
                a2[0] = lbl_8057432C;
            }
            if (a2[0] > lbl_80574330) {
                a2[0] = lbl_80574330;
            }
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_80574334;
            }
        } else if (a1[0] >= lbl_80574324 && a1[0] <= lbl_8057430C && a1[2] < lbl_80574328) {
            fn_8039EBFC(a2, lbl_803C61E0[5], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_80574210;
            if (a3 != NULL) {
                a3[0] = lbl_80574334;
            }
        } else if (a1[0] < lbl_80574338 && a1[2] > lbl_80574278) {
            fn_8039EBFC(a2, lbl_803C61E0[6], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_8057429C;
            }
        } else if (a1[0] >= lbl_8057433C && a1[0] <= lbl_80574340 && a1[2] > lbl_80574304) {
            fn_8039EBFC(a2, lbl_803C61E0[7], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742F0;
            if (a3 != NULL) {
                a3[0] = lbl_80574334;
            }
        } else if (a1[0] >= lbl_8057431C && a1[0] <= lbl_80574278 && a1[2] > lbl_80574304) {
            fn_8039EBFC(a2, lbl_803C61E0[8], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742F0;
            if (a3 != NULL) {
                a3[0] = lbl_80574334;
            }
        } else if (a1[0] >= lbl_80574344 && a1[0] < lbl_8057431C && a1[2] > lbl_80574304) {
            fn_8039EBFC(a2, lbl_803C61E0[9], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742F0;
            if (a3 != NULL) {
                a3[0] = lbl_80574334;
            }
        } else if (a1[0] >= lbl_80574348 && a1[0] <= lbl_8057434C && a1[2] > lbl_80574304) {
            fn_8039EBFC(a2, lbl_803C61E0[10], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742F0;
            if (a3 != NULL) {
                a3[0] = lbl_80574334;
            }
        } else {
            r31 = 0;
            a2[2] = lbl_80574234;
            a2[1] = lbl_80574234;
            a2[0] = lbl_80574234;
            a2[3] = lbl_80574238;
        }
        break;
    case 4:
        fn_8039EBFC(a2, lbl_803C6290, 0x10);
        break;
    case 5:
        f1 = a1[0];
        if (f1 > lbl_80574350) {
            fn_8039EBFC(a2, lbl_803C62A0[0], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_805742B0;
            }
        } else if (f1 > lbl_80574354 && f1 < lbl_80574358 && a1[2] < lbl_8057424C) {
            fn_8039EBFC(a2, lbl_803C62A0[1], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_805742B0;
            }
        } else if (a1[0] > lbl_8057435C && a1[2] < lbl_8057423C && a1[2] > lbl_805742D0) {
            fn_8039EBFC(a2, lbl_803C62A0[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_805742B0;
            }
        } else if (a1[0] > lbl_80574360 && a1[0] < lbl_8057431C && a1[2] < lbl_8057424C) {
            fn_8039EBFC(a2, lbl_803C62A0[3], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805742A4;
            if (a3 != NULL) {
                a3[0] = lbl_80574304;
            }
        } else if (a1[0] > lbl_80574364 && a1[0] < lbl_80574368 && a1[2] < lbl_80574248) {
            fn_8039EBFC(a2, lbl_803C62A0[4], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_805742B0;
            }
        } else if (a1[0] < lbl_80574258 && a1[2] >= lbl_80574248) {
            fn_8039EBFC(a2, lbl_803C62A0[5], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = lbl_805741FC;
            if (a3 != NULL) {
                a3[0] = lbl_80574248;
            }
        } else {
            r31 = 0;
            a2[2] = lbl_80574234;
            a2[1] = lbl_80574234;
            a2[0] = lbl_80574234;
            a2[3] = lbl_80574238;
        }
        break;
    default:
        a2[2] = lbl_80574234;
        a2[1] = lbl_80574234;
        a2[0] = lbl_80574234;
        a2[3] = lbl_80574238;
        break;
    }
    return r31;
}
#pragma pop

s32 fn_801E7994(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x500) - 0x11) == 0;
}

s32 fn_801E79A8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x500);
    if (0x13 <= temp_r0 && 0x16 >= temp_r0) {
        return 1;
    }
    return 0;
}

s32 fn_801E79CC(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x500) - 0x1E) == 0;
}

s32 fn_801E79E0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x500);
    if (0x17 <= temp_r0 && 0x1B >= temp_r0) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
s32 fn_801E7A04(void *arg0) {
    s32 fn_801E6198(void *);
    s32 fn_801E61AC(void *);

    if ((fn_801E6198(arg0) != 0) && (fn_801E61AC(arg0) == 6)) {
        return 1;
    }
    return 0;
}

void fn_801E7A54(s32 arg0) {
    void fn_801F1BCC(s32, s32, s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp == 0) {
        return;
    }
    fn_801F1BCC(temp, 0, 0x64);
}

#pragma dont_inline off
void fn_801E7A70(void *arg0) {
    M2C_UNK fn_801F077C(s32);
    fn_801F077C(M2C_FIELD(arg0, s32 *, 0xB4));
}

s32 fn_801E7A78(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x514);
}

s32 fn_801E7A80(void *arg0) {
    s32 fn_801EEB88(void *);
    void *temp = M2C_FIELD(arg0, void **, 0xB0);

    if (temp != NULL) {
        return fn_801EEB88(temp);
    }
    return M2C_FIELD(arg0, s32 *, 0x478);
}

u32 fn_801E7A9C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x514) / 10;
}

s32 fn_801E7ABC(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_r4 != NULL) {
        return M2C_FIELD(temp_r4, s32 *, 0x1B4);
    }
    return M2C_FIELD(arg0, s32 *, 0x468);
}

s32 fn_801E7AD8(void *arg0) {
    s32 i;
    u8 *slot = (u8 *) arg0;

    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(slot + i * 0x24, s32 *, 0x48C) == -1) {
            return i;
        }
    }
    return -1;
}

s32 fn_801E7B1C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801E5A74();
    void fn_801E8040(s32, s32, s32);

    fn_801E5A74(arg0, arg1, 6, arg2, 0, -1, 0, -1);
    fn_801E8040(arg0, arg2, 0);
    return 1;
}

s32 fn_801E7B80(void *arg0) {
    s32 fn_801F1B7C();
    void *temp = M2C_FIELD(arg0, void **, 0x98);

    if (temp != NULL) {
        return fn_801F1B7C(temp);
    }
    return -1;
}

#pragma dont_inline on
s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2) {
 s32 fn_801E6820(s32);
 s32 fn_801F1B7C();
 s32 fn_801E7FD8(void *,s32);
 s32 fn_801E8A34(s32,s32);
 s32 fn_801F50DC(s32);
 s32 fn_801F50F0(void *);
 s32 fn_801F4FE8(void *,s32);
 M2C_UNK fn_801F4F70(void *,s32,s32);
 M2C_UNK fn_801F52EC(s32,M2C_UNK *);
 M2C_UNK fn_801F5130(s32,void *);
 f32 fn_80377728(void *,s32);
 M2C_UNK fn_803A1100(void *,void *);
 M2C_UNK fn_803A1240(void *,void *,void *);
 M2C_UNK fn_803A11D0(void *,void *,void *);
 M2C_UNK fn_803A12B0(void *,void *,f32);
 extern f32 lbl_80574290, lbl_805742A4, lbl_805742D8, lbl_80574354, lbl_8057436C, lbl_80574370, lbl_80574374;
 f32 other[4], pos[4], delta[4];
 f32 dist, limit;
 u8 *p;
 s32 code, selected, result, i;
 f32 *point;
 void *scene;
 arg1=arg1; point=(f32*)arg2; selected=-1;
 if(arg1==0) arg1=fn_801E6820((s32)arg0);
 if(point==NULL) {fn_801F52EC(arg1,(M2C_UNK *)pos);point=pos;}
 result=fn_801F1B7C(M2C_FIELD(arg0,void**,0x98),point);
 if(fn_801F50DC(arg1)==4 || fn_801F50DC(arg1)==5 || fn_801F50DC(arg1)==2) {
 scene=M2C_FIELD(arg0,void**,0x98);
 if(scene && M2C_FIELD(scene,s32*,0x1b4)==4 && point[0]>lbl_8057436C && point[2]<lbl_80574370)result=0;
 }
 p=arg0;i=0;code=9000;
 do {
 if(M2C_FIELD(p,s32*,0xa0)!=0 && fn_801F4FE8(M2C_FIELD(p,void**,0xa0),1)!=0 && (u32)arg1!=M2C_FIELD(p,u32*,0xa0)){
 fn_801F52EC(M2C_FIELD(p,s32*,0xa0),(M2C_UNK *)other);
 dist=fn_80377728(point,(s32)other);
 fn_803A1240(delta,other,point);
 if(fn_801F4FE8((void*)arg1,7)!=0 && fn_801F50DC(arg1)==1 && fn_801F50DC(M2C_FIELD(p,s32*,0xa0))==6){
 limit=fn_801E9438(arg0,16)!=0?lbl_805742D8:lbl_80574354;
 if(dist<limit){selected=i;M2C_FIELD(arg0,s32*,0x514)=code;}
 }
 limit=fn_801F50F0((void*)arg1)==2?lbl_80574290:lbl_80574374;
 if(dist<limit){
 if(fn_801F4FE8((void*)arg1,7)!=0 && (fn_801E8A34((s32)arg0,i)==2 || fn_801E8A34((s32)arg0,i)==3)){
 fn_803A1100(delta,delta);
 fn_803A12B0(delta,delta,lbl_805742A4);
 fn_803A11D0(delta,delta,other);
 if(fn_801E7B98(arg0,M2C_FIELD(p,s32*,0xa0),(s32)delta)>=0){
 fn_801F5130(M2C_FIELD(p,s32*,0xa0),delta);
 if(fn_801F50DC(arg1)==1)fn_801F4F70((void*)arg1,9,1);
 }
 }
 result=-1;
 }
 if(fn_801F4FE8((void*)arg1,7)!=0){
 if(selected>-1)fn_801E9400(arg0,16,1);
 else fn_801E9400(arg0,16,0);
 }
 }
 i++;p+=4;code+=10;
 }while(i<3);
 if(result!=-1 && selected==-1 && fn_801F50DC(arg1)==1){
 M2C_FIELD(arg0,s32*,0x514)=result;
 if(fn_801E7FD8(arg0,result/10)==0)M2C_FIELD(arg0,s32*,0x514)=0;
 }
 if(fn_801E9438(arg0,12)==0 && result==-1)result=1;
 return result;
}
s32 fn_801E7EE8(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1, void *arg2) {
    s32 fn_801F4FE8(void *, s32);
    s32 fn_801F50F0(void *);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    f32 fn_80377728(void *, s32);
    extern f32 lbl_80574290;
    extern f32 lbl_80574374;
    s32 sp8[3];
    f32 limit;
    s32 i;

    if (arg2 == 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->unkA0[i] != 0 && fn_801F4FE8(arg0->unkA0[i], 1) != 0 && i != arg1) {
            fn_801F52EC((s32) arg0->unkA0[i], (M2C_UNK *) sp8);
            if (fn_801F50F0(arg0->unkA0[i]) == 2 || fn_801F50F0(arg0->unkA0[arg1]) == 2) {
                limit = lbl_80574290;
            } else {
                limit = lbl_80574374;
            }
            if (fn_80377728(arg2, (s32) sp8) < limit) {
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_801E7FD8(void *arg0, s32 arg1) {
    s32 bit;
    s32 idx;

    idx = arg1 / 100 - 1;
    bit = arg1 % 100;
    if (bit >= 0x5A) {
        return 1;
    }
    return (M2C_FIELD((u8 *) arg0 + idx * 4, s32 *, 0x53C) & (1 << bit)) != 0;
}

void fn_801E8040(s32 arg0, s32 arg1, s32 arg2) {
    s32 idx;

    idx = arg1 / 100 - 1;
    if (arg2 != 0) {
        M2C_FIELD(arg0 + idx * 4, s32 *, 0x53C) |= 1 << (arg1 % 100);
    } else {
        M2C_FIELD(arg0 + idx * 4, s32 *, 0x53C) &= ~(1 << (arg1 % 100));
    }
}

void fn_801E80CC(void *arg0) {
    M2C_UNK fn_801F4F70(void *, s32, s32);
    u8 *p;
    s32 i;

    p = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, void **, 0xA0) != NULL) {
            fn_801F4F70(M2C_FIELD(p, void **, 0xA0), 1, 1);
        }
        p += 4;
    }
}

#pragma dont_inline on
s32 fn_801E8128(void *arg0, s32 arg1) {
 void fn_801ECFA4(s32);
 u32 fn_801E7A9C(void*);
 s32 fn_801EE7A8(s32,void**,s32,s32);
 s32 fn_800A6B60(void);
 s32 fn_800A3B68(s32,s32,s32,s32,s32);
 M2C_UNK fn_8001788C(void*,void*,...);
 s32 fn_801F1B68(void*,s32);
 void fn_801EF154(s32,void**);
 void fn_803AC2D4(void**,void**,s32);
 s32 fn_8021C530(void*,void*);
 void fn_801ECF10(void*,s32);
 extern u8 lbl_803C6320[];
 extern void *lbl_8056FC10;
 void *sp10; void *spC; void *sp8;
 void *manager; void *str; s32 equal; s32 rem; s32 i;
 sp10=0;
 manager=fn_801E61BC(arg0);
 if(fn_801E9438(arg0,2)||fn_801E9438(arg0,3)){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 if(fn_801E1450(manager)){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 if(arg1==-1){
 arg1=fn_801E7A9C(arg0);rem=arg1%100;
 if(rem==0||rem==50){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 if(M2C_FIELD(arg0,void**,0x98)&&!fn_801F1B68(M2C_FIELD(arg0,void**,0x98),7)){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 }
 if(arg1>=900){
 M2C_FIELD(arg0,s32*,0x47C)=4;
 rem=arg1%100;M2C_FIELD(arg0,s32*,0x508)=rem;
 arg1=M2C_FIELD((u8*)arg0+rem*0x24,s32*,0x494);
 fn_801ECFA4((s32)arg0);
 }else M2C_FIELD(arg0,s32*,0x47C)=1;
 if(fn_801EE7A8(M2C_FIELD(arg0,s32*,0xB0),&sp10,arg1,fn_801E0B18(manager))<0){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 {void *ref=sp10;if(ref)++M2C_FIELD(ref,s32*,8);spC=ref;}fn_801EF154(M2C_FIELD(arg0,s32*,0xB0),&spC);{void *ref=spC;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
 str=sp10?(u8*)sp10+12:lbl_8056FC10;
 M2C_FIELD(arg0,s32*,0x464)=fn_800A3B68(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x460),(s32)str,1,0);
 if(arg1==150)arg1=106;else if(arg1==250)arg1=206;else if(arg1==590)arg1=500;
 for(i=0;i<3;i++){
 void *p=(u8*)arg0+i*0x24;
 if(M2C_FIELD(p,s32*,0x48C)!=-1&&(u32)(M2C_FIELD(p,s32*,0x490)-1)<=4)M2C_FIELD(p,s32*,0x494)=arg1;
 }
 fn_803AC2D4(&sp8,&sp10,2);
 str=lbl_803C6320+0x1AA;
 equal=fn_8021C530(sp8?(u8*)sp8+12:lbl_8056FC10,str)==0;
 {void *ref=sp8;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
 if(equal){fn_801E9400(arg0,20,1);M2C_FIELD(arg0,s32*,0x534)=2;M2C_FIELD(arg0,s32*,0x500)=18;}
 else{fn_801E9400(arg0,20,0);if(M2C_FIELD(arg0,s32*,0x98))fn_801ECF10(arg0,arg1);M2C_FIELD(arg0,s32*,0x500)=14;}
 fn_8001788C(arg0,lbl_803C6320+0x1AD,sp10?(u8*)sp10+12:lbl_8056FC10);
 {void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 1;
}

extern s32 fn_801F1B7C();
#pragma cplusplus on
#pragma dont_inline on
#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma opt_common_subs off
extern "C" void fn_801E8588(void *arg0,void *arg1){
M2C_UNK fn_8001788C(void*,void*,...);
M2C_UNK fn_803AC664(void*,void*,...);
void fn_801EF154(s32,void**);
s32 fn_8021C530(void*,void*);
s32 fn_800A6B60(void);
s32 fn_800A3B68(s32,s32,s32,s32,s32);
extern u8 lbl_803C6320[];
extern void *lbl_8056FC10;
s32 pos[4];
void *text;
void *copy;
void *ref;
s32 length=0;
s32 value;
void *name;
text=0;
fn_803AC664(&text,arg1);
if(fn_801E9438(arg0,2)){fn_8001788C(arg0,lbl_803C6320+0x1D1,arg1);{void *ref=text;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return;}
ref=text;
length=ref?M2C_FIELD(ref,s32*,4):0;
if(!length){fn_8001788C(arg0,lbl_803C6320+0x1F1);{void *ref=text;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return;}
if((name=lbl_803C6320+0x206, ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))||(name=lbl_803C6320+0x210, ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))||(name=lbl_803C6320+0x21E, ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))||((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),(M2C_FIELD(arg0,void**,0x4F8)?(u8*)M2C_FIELD(arg0,void**,0x4F8)+12:lbl_8056FC10)))>>5)){
if(((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),(M2C_FIELD(arg0,void**,0x4F8)?(u8*)M2C_FIELD(arg0,void**,0x4F8)+12:lbl_8056FC10)))>>5))fn_803AC664((void**)((u8*)arg0+0x4F8),lbl_803C6320+0x22B);
else{void *p=text;if(p)++M2C_FIELD(p,s32*,8);copy=p;fn_801EF154(M2C_FIELD(arg0,s32*,0xB0),&copy);{void *ref=copy;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}}
M2C_FIELD(arg0,s32*,0x47C)=6;M2C_FIELD(arg0,s32*,0x500)=18;
value=fn_801E7A9C(arg0);{s32 i;for(i=0;i<3;i++){void *p=(u8*)arg0+i*0x24;if(M2C_FIELD(p,s32*,0x48C)!=-1 && M2C_FIELD(p,s32*,0x490)!=6)M2C_FIELD(p,s32*,0x494)=value;}}
}else if((name=lbl_803C6320+0x22C, ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))){
M2C_FIELD(arg0,s32*,0x47C)=7;
fn_801E68A0((s32)arg0,pos);
value=fn_801F1B7C(M2C_FIELD(arg0,s32*,0x98),pos)/10;
{s32 i;for(i=0;i<3;i++){void *p=(u8*)arg0+i*0x24;if(M2C_FIELD(p,s32*,0x48C)!=-1 && M2C_FIELD(p,s32*,0x490)!=6)M2C_FIELD(p,s32*,0x494)=value;}}
M2C_FIELD(arg0,s32*,0x500)=14;
}else{
if(((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),(M2C_FIELD(arg0,void**,0x4FC)?(u8*)M2C_FIELD(arg0,void**,0x4FC)+12:lbl_8056FC10)))>>5))fn_803AC664((void**)((u8*)arg0+0x4FC),lbl_803C6320+0x22B);
M2C_FIELD(arg0,s32*,0x47C)=1;M2C_FIELD(arg0,s32*,0x500)=14;
}
length=(s32)(text?(u8*)text+12:lbl_8056FC10);
M2C_FIELD(arg0,s32*,0x464)=fn_800A3B68(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x460),length,1,0);
fn_8001788C(arg0,lbl_803C6320+0x237,(text?(u8*)text+12:lbl_8056FC10));
{void *ref=text;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_801E8A24(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x24) + 0x48C;
}

s32 fn_801E8A34(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x24)), s32 *, 0x490);
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline on
u32 fn_801E8A44(void *arg0) {
M2C_UNK fn_800179FC(void *,void *,...);
M2C_UNK fn_801E8128(void *,s32);
void fn_801E8588(void *,void *);
s32 fn_801ECF74(void *,s32);
s32 fn_801EE7A8(s32,void **,s32,s32);
s32 fn_801EEAF0(s32,void **);
s32 fn_801F50F0(void *);
M2C_UNK fn_801F5328(void *,s32);
M2C_UNK fn_8037D0E8(void *,s32);
extern u8 lbl_803C6320[];
extern void *lbl_8056FC10;
    void *spC;
    void *sp8;
    void *obj;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    void *var_r29_2;
    s32 var_r29;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r28;
    s32 var_r27;
    void *temp_r4;
    void *temp_r27;
    void *var_r4;

    var_r29 = 0;
    spC = NULL;
    temp_r27 = fn_801E61BC(arg0);
    temp_r3 = fn_801E7A9C(arg0);
    temp_r31 = temp_r3;
    if (M2C_FIELD(arg0, s32 *, 0x4) & 0x40000000) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return -1;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x4F8);
    if ((s32)temp_r4 != 0) {
        var_r29 = M2C_FIELD(temp_r4,s32 *,4);
    }
    if (var_r29 != 0) {
        fn_801E8588(arg0, (s32)temp_r4 != 0 ? (u8 *)temp_r4+0xC : lbl_8056FC10);
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_2 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_2;
            if (temp_r0_2 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return 6;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0xB0) == 0) || (temp_r28 = temp_r3 % 100, ((temp_r28 == 0) != 0))) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_3 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_3;
            if (temp_r0_3 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return -1;
    }
    if (temp_r3 >= 0x384) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_4 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_4;
            if (temp_r0_4 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return 2;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x500) != 0x11) {
        var_r29 = M2C_FIELD(arg0, s32 *, 0x528);
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_5 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_5;
            if (temp_r0_5 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return var_r29;
    }
    if (fn_801EE7A8(M2C_FIELD(arg0, s32 *, 0xB0), &spC, temp_r31, fn_801E0B18(temp_r27)) < 0) {
        if (temp_r28 != 0x32) {
            temp_r27 = fn_801E61BC(arg0);
            fn_800179FC(arg0, lbl_803C6320 + 0x24D, temp_r31, fn_801E0B18(temp_r27));
            M2C_FIELD(arg0, s32 *, 0x4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4) | 0x40000000);
        }
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_6 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_6;
            if (temp_r0_6 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return -1;
    }
    if (fn_801ECF74(arg0, temp_r31) != 0) {
        M2C_FIELD(arg0, s32 *, 0x528) = 6;
    } else {
        temp_r4=spC;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4,s32 *,8) = (s32) (M2C_FIELD(temp_r4,s32 *,8) + 1);
        }
        sp8 = temp_r4;
        M2C_FIELD(arg0, s32 *, 0x528) = fn_801EEAF0(M2C_FIELD(arg0, s32 *, 0xB0), &sp8);
        obj=sp8;
        if ((s32)obj != 0) {
            temp_r0_7 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_7;
            if (temp_r0_7 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x528) >= 5) {
        var_r29_2 = arg0;
        var_r27 = 0;
        do {
            if (((s32) M2C_FIELD(var_r29_2,void **,0xA0) != 0) && (fn_801F50F0(M2C_FIELD(var_r29_2,void **,0xA0)) >= 0) && (fn_801F50F0(M2C_FIELD(var_r29_2,void **,0xA0)) <= 2)) {
                fn_801F5328(M2C_FIELD(var_r29_2,void **,0xA0), 4);
            }
            var_r27 += 1;
            var_r29_2 = (u8 *)var_r29_2 + 4;
        } while (var_r27 < 3);
        fn_801E8128(arg0, temp_r31);
    }
    if ((temp_r28 >= 0x5A) && ((s32) M2C_FIELD(arg0, s32 *, 0x528) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x528) = 3;
    }
    var_r29 = M2C_FIELD(arg0, s32 *, 0x528);
    obj=spC;
        if ((s32)obj != 0) {
        temp_r0_8 = M2C_FIELD(obj,s32 *,8) - 1;
        M2C_FIELD(obj,s32 *,8) = temp_r0_8;
        if (temp_r0_8 == 0) {
            fn_8037D0E8(obj,0);
        }
    }
    return var_r29;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_801E8D98(void *arg0) {
#pragma dont_inline on
s32 fn_801ECF74(void*,s32);
s32 fn_801EE7A8(s32,void**,s32,s32);
s32 fn_801EEAF0(s32,void**);
M2C_UNK fn_8037D0E8(void*,s32);
void *value=0;
void *copy;
void *manager;
s32 id,result;
String6010 *obj;
manager=fn_801E61BC(arg0);
id=fn_801E7A9C(arg0);
if(!M2C_FIELD(arg0,s32*,0xB0) || id%100==0) {
obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 0;
}
if(fn_801EE7A8(M2C_FIELD(arg0,s32*,0xB0),&value,id,fn_801E0B18(manager))<0) {
obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 0;
}
if(fn_801ECF74(arg0,id)) result=6;
else {
obj=(String6010*)value; if(obj) ++obj->refs;
copy=obj;
result=fn_801EEAF0(M2C_FIELD(arg0,s32*,0xB0),&copy);
obj=(String6010*)copy; if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
}
if(result>=5) { obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 1; }
obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 0;
}

#pragma push
#pragma dont_inline on
void fn_801E8F64(void *arg0, f32 *arg1) {
    typedef struct {
        u8 pad0[0xA0];
        s32 unkA0[3];
    } Self;
    void fn_801E68A0(s32, M2C_UNK *);
    s32 fn_801F50DC(s32);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    f32 fn_80377728(void *, s32);
    M2C_UNK fn_803A1010();
    extern const f32 lbl_80574234;
    extern const f32 lbl_80574238;
    extern const f32 lbl_80574378;
    M2C_UNK pos[4];
    M2C_UNK other[4];
    f32 best;
    f32 dist;
    s32 i;

    best = lbl_80574378;
    fn_801E68A0((s32) arg0, pos);
    arg1[2] = lbl_80574234;
    arg1[1] = lbl_80574234;
    arg1[0] = lbl_80574234;
    arg1[3] = lbl_80574238;
    for (i = 0; i < 3; i++) {
        if (((Self *) arg0)->unkA0[i] != 0 && fn_801F50DC(((Self *) arg0)->unkA0[i]) == 6) {
            fn_801F52EC(((Self *) arg0)->unkA0[i], other);
            dist = fn_80377728(pos, (s32) other);
            if (dist < best) {
                best = dist;
                fn_803A1010(arg1, other);
            }
        }
    }
}

#pragma dont_inline on
void fn_801E9030(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
s32 fn_801E9438(void *,s32);
Variant v;
void *obj;
s32 result;
s32 count;
fn_800A6B68(&v,2,7);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=v.obj;
if(obj) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
if(result!=0) { fn_8000CD34(3,0,0); return; }
if(fn_801E7994(arg0)==0) return;
if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
M2C_FIELD(arg0,s32*,0x504)=M2C_FIELD(arg0,s32*,0x500);
M2C_FIELD(arg0,s32*,0x500)=0x13;
}
#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);
extern "C" M2C_UNK fn_8037D0E8(void *,s32);
extern "C" M2C_UNK fn_8000CD34(s32,s32,s32);
extern "C" void fn_801E916C(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
s32 fn_801E9438(void *,s32);
Variant v;
void *obj;
s32 result;
s32 count;
fn_800A6B68(&v,2,0x1C);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=v.obj;
if(obj) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
if(result!=0) { fn_8000CD34(3,0,0); return; }
if(fn_801E7994(arg0)==0) return;
if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
M2C_FIELD(arg0,s32*,0x504)=M2C_FIELD(arg0,s32*,0x500);
M2C_FIELD(arg0,s32*,0x500)=0x17;
}
#pragma cplusplus on
extern "C" void fn_801E92A8(void *arg0) {
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    M2C_UNK fn_8000CD34(s32,s32,s32);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32,s32);
    s32 fn_801E9438(void *,s32);
    Variant v;
    s32 result,count,handle;
    void *obj;
    fn_800A6B68(&v,2,6);
    if(v.type==0) result=v.value.i;
    else if(v.type==1) result=(s32)v.value.f;
    else result=0;
    if(&v.obj != 0) {
        obj=v.obj;
        if(obj != 0) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
    if(result != 0) {
        fn_8000CD34(3,0,0);
        return;
    }
    if(fn_801E7994(arg0)==0) return;
    if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
    if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
    handle=fn_80095D1C(0x100B);
    if(handle!=0) {
        fn_80094348(handle,0x100B1000);
        M2C_FIELD(arg0,s32 *,0x504)=M2C_FIELD(arg0,s32 *,0x500);
        M2C_FIELD(arg0,s32 *,0x500)=0x1D;
    }
}
#pragma cplusplus reset

#pragma pop
void fn_801E9400(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x488) = (s32) (M2C_FIELD(arg0, s32 *, 0x488) | (1 << arg1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x488) = (s32) (M2C_FIELD(arg0, s32 *, 0x488) & ~(1 << arg1));
}

s32 fn_801E9438(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x488) & (1 << arg1);
}

#pragma dont_inline on
s32 fn_801E944C(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_801E8D98(void *);
    s32 fn_801E9438(void *, s32);
    void *mgr;
    void *p;
    s32 state;
    s32 result;

    mgr = (void *) fn_80095D1C(0x1003);
    state = M2C_FIELD(arg0, s32 *, 0x500);
    if (state == 0x11 || state == 0xF) {
        result = 1;
    } else {
        result = 0;
    }
    if (M2C_FIELD(mgr, s32 *, 0x5C) == 2 || fn_801E8D98(arg0) != 0 || fn_801E9438(arg0, 3) != 0
        || M2C_FIELD(arg0, s32 *, 0x47C) != 0
        || ((p = M2C_FIELD(arg0, void **, 0x4F8)) != NULL ? M2C_FIELD(p, s32 *, 4) : 0) != 0) {
        result = 0;
    }
    return result;
}

s32 fn_801E9508(void *arg0) {
    s32 fn_801F50DC(s32);
    s32 fn_801F52FC(s32);
    f32 fn_80377728(void *, s32);
    extern f32 lbl_805742D8;
    s32 sp8[6];
    f32 limit;
    u8 *p;
    s32 i;

    fn_801E68A0((s32) arg0, sp8);
    limit = lbl_805742D8;
    p = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, s32 *, 0xA0) != 0 && fn_801F50DC(M2C_FIELD(p, s32 *, 0xA0)) == 6 &&
            fn_80377728(sp8, fn_801F52FC(M2C_FIELD(p, s32 *, 0xA0))) < limit && fn_801E9438(arg0, 0x10) != 0) {
            return M2C_FIELD((u8 *) arg0 + i * 0x24, s32 *, 0x494);
        }
        p += 4;
    }
    return 0;
}

s32 fn_801E95D0(void *arg0) {
    s32 fn_801F50DC(s32);
    s32 fn_801F52FC(s32);
    f32 fn_80377728(void *, s32);
    extern f32 lbl_805742D8;
    s32 sp8[6];
    f32 limit;
    u8 *p;
    s32 i;

    fn_801E68A0((s32) arg0, sp8);
    limit = lbl_805742D8;
    p = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, s32 *, 0xA0) != 0 && fn_801F50DC(M2C_FIELD(p, s32 *, 0xA0)) == 6 &&
            fn_80377728(sp8, fn_801F52FC(M2C_FIELD(p, s32 *, 0xA0))) < limit && fn_801E9438(arg0, 0x10) != 0) {
            return M2C_FIELD((u8 *) arg0 + i * 0x24, s32 *, 0x48C);
        }
        p += 4;
    }
    return -1;
}

#pragma dont_inline off
void fn_801E9698(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x520) = arg1;
}

#pragma dont_inline on
s32 fn_801E96A0(void *arg0) {
    s32 fn_801E2A00(void *);
    void *p;

    p = M2C_FIELD(arg0, void **, 0xAC);
    if (p != NULL) {
        return fn_801E2A00(p);
    }
    return -1;
}

void fn_801E96B8(void *arg0, s32 arg1, s32 arg2) {
    void fn_801E8588(void *, void *);
    M2C_UNK fn_801E6648(void *, s32, s32);
    M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
    void fn_801EB238(void *);
    extern void *lbl_8056FC10;
    s32 subtype;
    s32 i;
    s32 v;

    subtype = fn_801E7ABC(arg0);
    if (arg1 == 0x25D || (arg2 == 1 && subtype == 5)) {
        fn_801F1B84(M2C_FIELD(arg0, void **, 0x98), 1, 0, 0, 1);
    }
    switch (arg2) {
    case 0:
        fn_801E9400(arg0, 0xB, 1);
        if (fn_801E9438(arg0, 0xA) != 0) {
            fn_801E9400(arg0, 0xA, 0);
            return;
        }
        for (i = 0; i < 3; i++) {
            u8 *p = (u8 *) arg0 + i * 0x24;
            if (M2C_FIELD(p, s32 *, 0x48C) != -1) {
                M2C_FIELD(p, s32 *, 0x494) = arg1;
            }
        }
        if (fn_801E9438(arg0, 7) != 0) {
            v = M2C_FIELD(arg0, s32 *, 0x4FC);
            fn_801E8588(arg0, v != 0 ? (void *) (v + 0xC) : lbl_8056FC10);
        } else {
            M2C_FIELD(arg0, s32 *, 0x500) = 0xE;
        }
        return;
    case 1:
        fn_801E9698(arg0, 1);
        fn_801E6648(arg0, arg1 / 100 - 1, 0);
        if (subtype != 5 && (subtype != 4 || arg1 < 0x258)) {
            fn_801EB238(arg0);
        }
        return;
    default:
        return;
    }
}

#pragma dont_inline on
void fn_801E9850(void *arg0, f32 *arg1) {
    s32 fn_801E7A80();
    M2C_UNK fn_803A1010(s32, s32, s32);
    extern const u8 lbl_803C5CB0[];
    extern const u8 lbl_803C5D10[];
    extern const f32 lbl_80574234;
    extern const f32 lbl_80574238;
    void *p;

    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        if (fn_801E7A80() == 0) {
            p = M2C_FIELD(arg0, void **, 0x98);
            fn_803A1010((s32) arg1, (s32) (lbl_803C5CB0 + M2C_FIELD(p, s32 *, 0x1B4) * 0x10), (s32) p);
        } else {
            p = M2C_FIELD(arg0, void **, 0x98);
            fn_803A1010((s32) arg1, (s32) (lbl_803C5D10 + M2C_FIELD(p, s32 *, 0x1B4) * 0x10), (s32) p);
        }
    } else {
        arg1[0] = lbl_80574234;
        arg1[1] = lbl_80574234;
        arg1[2] = lbl_80574234;
        arg1[3] = lbl_80574238;
    }
}
#pragma dont_inline off

#pragma use_lmw_stmw on
s32 fn_801E98FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_801F50F0(void *);
    extern u8 lbl_803C6320[];
    s32 found;
    s32 i;
    void *p;

    found = -1;
    for (i = 0; i < 3; i++) {
        p = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0xA0);
        if (p != NULL && arg1 == fn_801F50F0(p)) {
            found = i;
        }
    }
    if (found < 0) {
        fn_800179FC(arg0, lbl_803C6320 + 0x26F);
        return 0;
    }
    M2C_FIELD((u8 *) arg0 + found * 0x24, s32 *, 0x490) = arg2;
    if (arg3 > -1) {
        M2C_FIELD((u8 *) arg0 + found * 0x24, s32 *, 0x498) = arg3;
    }
    return 1;
}

#pragma dont_inline on
void fn_801E99AC(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80362C34(void *);
M2C_UNK fn_80369938(s32,void *,void *);
M2C_UNK fn_803699FC(s32,void *);
M2C_UNK fn_80369E98(s32,s32);
M2C_UNK fn_80369EA0(s32,s32,s32);
extern const u8 lbl_803C5D70[];
extern const f32 lbl_80574238;
f32 color[4], pos[4], params[4];
s32 type, handle, handle2, index;
s32 subtype;
f32 *p;
f32 w2,z2,y2,x2,c,b,a;
f32 w,z,y,x;
f32 scale;
f32 size;
type=fn_801E7A80(arg0)*6;
subtype=fn_801E7ABC(arg0);
index=subtype+type;
if(arg2){
size=M2C_FIELD(lbl_803C5D70,f32*,index*0x30);
fn_80362BB0(arg1);
M2C_FIELD(M2C_FIELD(arg1,void**,0x120),f32*,0x3C)=size;
}
index *= 0x30;
p=(f32 *)(lbl_803C5D70+index);
scale=lbl_80574238;
x=scale*p[1];y=scale*p[2];z=scale*p[3];w=scale*p[4];
color[0]=x;color[1]=y;color[2]=z;color[3]=w;
fn_803699FC(M2C_FIELD(arg0,s32*,0xEC),color);
handle=M2C_FIELD(arg0,s32*,0xEC);
fn_80362C34(arg1);
fn_80369E98(M2C_FIELD(arg1,s32*,0x180),handle);
p=(f32 *)(index+(s32)lbl_803C5D70);
x2=p[5];y2=p[6];z2=p[7];w2=p[8];
M2C_FIELD(pos,s32*,0)=0;
a=p[9];
M2C_FIELD(pos,s32*,4)=0;
b=p[10];
M2C_FIELD(pos,s32*,8)=0;
c=p[11];
M2C_FIELD(pos,s32*,12)=0;
pos[0]=a;pos[1]=b;pos[2]=c;
params[0]=x2;params[1]=y2;params[2]=z2;params[3]=w2;
fn_80369938(M2C_FIELD(arg0,s32*,0xF0),pos,params);
handle2=M2C_FIELD(arg0,s32*,0xF0);
fn_80362C34(arg1);
fn_80369EA0(M2C_FIELD(arg1,s32*,0x180),0,handle2);
}
#pragma dont_inline reset
void fn_801E9B14(void *arg0, s32 arg1) {
    void fn_801E9B78(void *);
    s32 fn_80011C84(s32, s32, s32);
    M2C_UNK fn_8001788C(void *, void *, ...);
    extern u8 lbl_803C6320[];

    fn_801E9B78(arg0);
    M2C_FIELD(arg0, s32 *, 0xF8) = fn_80011C84(arg1, 0, 0);
    fn_8001788C(arg0, lbl_803C6320 + 0x297);
}

#pragma use_lmw_stmw reset

void fn_801E9B78(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    }
}

void fn_801E9BBC(void *arg0) {
    M2C_UNK fn_80011CDC(s32);
    fn_80011CDC(M2C_FIELD(arg0, s32 *, 0xF8));
}

#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
void fn_801E9BC4(void *arg0,void *arg1,s8 *arg2) {
void *fn_803AF448(void*);
void *fn_803ACD98(void*,s8*,s32,s32);
s32 strlen(s8*);
s32 fn_801E0B18(void*);s32 fn_801E0E94(void*);s32 fn_801E0EA4(void*);
M2C_UNK fn_801F52EC(s32,M2C_UNK*);
s32 fn_801EEF38(s32);s32 fn_801EF138(s32,s32);
extern const f32 lbl_80574234,lbl_80574238;
u8 *pos,*b;
s32 count,i;
void *root;
root=fn_803AF448(arg1);
M2C_FIELD(root,s32*,4)=1;M2C_FIELD(root,s32*,16)=2;
{void *ref=M2C_FIELD(root,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
if(arg2 && *arg2) {s32 len=strlen(arg2);void *str;if(!arg2 || len<=0)str=0;else str=fn_803ACD98((u8*)root+8,arg2,len,0);M2C_FIELD(root,void**,8)=str;}
else M2C_FIELD(root,void**,8)=0;
arg1=(void*)fn_801E61BC(arg0);
if(arg1) {M2C_FIELD(arg0,s32*,0x46C)=fn_801E0B18(arg1);M2C_FIELD(arg0,s32*,0x470)=fn_801E0E94(arg1);M2C_FIELD(arg0,s32*,0x474)=fn_801E0EA4(arg1);}
else {M2C_FIELD(arg0,s32*,0x46C)=0;M2C_FIELD(arg0,s32*,0x470)=0;M2C_FIELD(arg0,s32*,0x474)=0;}
arg2=(s8*)arg0;b=(u8*)arg0;pos=(u8*)arg0+0x4A0;i=0;
do {s32 obj=M2C_FIELD(arg2,s32*,0xA0);if(obj)fn_801F52EC(obj,(s32*)pos);
else {M2C_FIELD(b,f32*,0x4A8)=lbl_80574234;M2C_FIELD(b,f32*,0x4A4)=lbl_80574234;M2C_FIELD(b,f32*,0x4A0)=lbl_80574234;M2C_FIELD(b,f32*,0x4AC)=lbl_80574238;}
i++;arg2+=4;pos+=0x24;b+=0x24;
}while(i<3);
{s32 value=1;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x460);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
if(M2C_FIELD(arg0,s32*,0xB0)) {{s32 value=M2C_FIELD(arg0,s32*,0x45C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}} else {{s32 value=-1;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}}
{s32 value=M2C_FIELD(arg0,s32*,0x468);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x46C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x470);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x474);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x478);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x47C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x480);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x488);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
b=(u8*)arg0;i=0;
do {
{s32 value=M2C_FIELD(b,s32*,0x48C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x490);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x494);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x498);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x49C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{f32 value=M2C_FIELD(b,f32*,0x4A0);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=1;M2C_FIELD(node,f32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{f32 value=M2C_FIELD(b,f32*,0x4A4);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=1;M2C_FIELD(node,f32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{f32 value=M2C_FIELD(b,f32*,0x4A8);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=1;M2C_FIELD(node,f32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
i++;b+=0x24;
}while(i<3);
{s32 value=M2C_FIELD(arg0,s32*,0x464);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{void *node=fn_803AF448(root);void *str;M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=2;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}str=M2C_FIELD(arg0,void**,0x4FC);if(str)M2C_FIELD(str,s32*,8)++;M2C_FIELD(node,void**,8)=str;}
{void *node=fn_803AF448(root);void *str;M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=2;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}str=M2C_FIELD(arg0,void**,0x4F8);if(str)M2C_FIELD(str,s32*,8)++;M2C_FIELD(node,void**,8)=str;}
if(M2C_FIELD(arg0,s32*,0xB0)) {
s32 j;
count=fn_801EEF38(M2C_FIELD(arg0,s32*,0xB0));
{s32 value=count;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
for(j=0;j<count;j++){{s32 value=fn_801EF138(M2C_FIELD(arg0,s32*,0xB0),j);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}}
} else {{s32 value=0;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}}
}
#pragma pop
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off
void fn_801EA510(void *arg0){
u64 fn_803AD5E0(void*,s32);u64 fn_803AD394(void*);u64 fn_803AD7F8(void*);
void fn_8009429C(void*,s32*);char *fn_80010E2C(s32,s32);M2C_UNK fn_8001788C(void*,void*,...);M2C_UNK fn_800179FC(void*,void*,...);void *fn_803ACD98(void*,s8*,s32,s32);s32 strlen(s8*);
extern u8 lbl_803C6320[];
ScriptPairEA510 src;ScriptWordEA510 x;
ScriptWordEA510 t0;
ScriptWordEA510 t1;
ScriptWordEA510 t2;
ScriptWordEA510 t3;
ScriptWordEA510 t4;
ScriptWordEA510 t5;
ScriptWordEA510 t6;
ScriptWordEA510 t7;
ScriptWordEA510 t8;
ScriptWordEA510 t9;
ScriptWordEA510 t10;
ScriptWordEA510 t11;
ScriptWordEA510 t12;
ScriptWordEA510 t13;
ScriptWordEA510 t14;
ScriptWordEA510 t15;
ScriptWordEA510 t16;
ScriptWordEA510 t17;
ScriptWordEA510 t18;
ScriptWordEA510 t19;
ScriptWordEA510 t20;
ScriptWordEA510 t21;
ScriptWordEA510 t22;
ScriptWordEA510 t23;
ScriptWordEA510 t24;
ScriptWordEA510 t25;
ScriptWordEA510 t26;
ScriptWordEA510 t27;
ScriptWordEA510 t28;
ScriptWordEA510 t29;
ScriptWordEA510 t30;
ScriptWordEA510 t31;
ScriptWordEA510 t32;
ScriptWordEA510 t33;
ScriptWordEA510 t34;
ScriptWordEA510 t35;
ScriptWordEA510 t36;
ScriptWordEA510 t37;
ScriptWordEA510 t38;
ScriptWordEA510 t39;
ScriptWordEA510 t40;
ScriptWordEA510 t41;
ScriptWordEA510 t42;
ScriptWordEA510 t43;
ScriptWordEA510 t44;
ScriptWordEA510 t45;
ScriptWordEA510 t46;
ScriptWordEA510 t47;
ScriptWordEA510 t48;
s32 zero0,zero1,zero2,zero3;
s32 j;s8 *str;u8 *p; s32 i;void *obj,*res;s32 len;
ScriptPairEA510 *input=M2C_FIELD(arg0,ScriptPairEA510**,0x38);
src.hi=input->hi;src.lo=input->lo;
t0.v=fn_803AD5E0(&src,0);x=t0;t1.v=fn_803AD394(&x);
if(t1.i.lo){t2.v=fn_803AD7F8(&x);x=t2;}else{zero0=0;fn_8009429C(arg0,&zero0);return;}
if(M2C_FIELD(arg0,s32*,0x58)==0)goto stage0;if(M2C_FIELD(arg0,s32*,0x58)==1)goto stage1;return;{
stage0:
t3.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1120)=t3.i.lo;
t4.v=fn_803AD7F8(&x);x=t4;
t5.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1116)=t5.i.lo;
t6.v=fn_803AD7F8(&x);x=t6;
t7.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1128)=t7.i.lo;
t8.v=fn_803AD7F8(&x);x=t8;
t9.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1132)=t9.i.lo;
t10.v=fn_803AD7F8(&x);x=t10;
t11.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1136)=t11.i.lo;
t12.v=fn_803AD7F8(&x);x=t12;
t13.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1140)=t13.i.lo;
t14.v=fn_803AD7F8(&x);x=t14;
t15.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1144)=t15.i.lo;
t16.v=fn_803AD7F8(&x);x=t16;
t17.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1148)=t17.i.lo;
t18.v=fn_803AD7F8(&x);x=t18;
t19.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1152)=t19.i.lo;
t20.v=fn_803AD7F8(&x);x=t20;
t21.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1160)=t21.i.lo;
t22.v=fn_803AD7F8(&x);x=t22;
p=arg0;i=0;do {
t23.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1164)=t23.i.lo;
t24.v=fn_803AD7F8(&x);x=t24;
t25.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1168)=t25.i.lo;
t26.v=fn_803AD7F8(&x);x=t26;
t27.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1172)=t27.i.lo;
t28.v=fn_803AD7F8(&x);x=t28;
t29.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1176)=t29.i.lo;
t30.v=fn_803AD7F8(&x);x=t30;
t31.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1180)=t31.i.lo;
t32.v=fn_803AD7F8(&x);x=t32;
t33.v=fn_803AD394(&x);M2C_FIELD(p,f32*,1184)=*(f32*)&t33.i.lo;
t34.v=fn_803AD7F8(&x);x=t34;
t35.v=fn_803AD394(&x);M2C_FIELD(p,f32*,1188)=*(f32*)&t35.i.lo;
t36.v=fn_803AD7F8(&x);x=t36;
t37.v=fn_803AD394(&x);M2C_FIELD(p,f32*,1192)=*(f32*)&t37.i.lo;
t38.v=fn_803AD7F8(&x);x=t38;
i++;p+=0x24;}while(i<3);
t39.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1124)=t39.i.lo;
t40.v=fn_803AD7F8(&x);x=t40;
t41.v=fn_803AD394(&x);str=(s8*)t41.i.lo;obj=M2C_FIELD(arg0,void**,1276);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=fn_803ACD98((u8*)arg0+1276,str,len,0);M2C_FIELD(arg0,void**,1276)=res;}else M2C_FIELD(arg0,void**,1276)=0;
t42.v=fn_803AD7F8(&x);x=t42;
t43.v=fn_803AD394(&x);str=(s8*)t43.i.lo;obj=M2C_FIELD(arg0,void**,1272);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=fn_803ACD98((u8*)arg0+1272,str,len,0);M2C_FIELD(arg0,void**,1272)=res;}else M2C_FIELD(arg0,void**,1272)=0;
t44.v=fn_803AD7F8(&x);x=t44;
t45.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1156)=t45.i.lo;
t46.v=fn_803AD7F8(&x);x=t46;
if(M2C_FIELD(arg0,s32*,0x484)>0){M2C_FIELD(arg0,char**,0xF4)=fn_80010E2C(M2C_FIELD(arg0,s32*,0x484),0);if(!M2C_FIELD(arg0,char**,0xF4))goto fail;
for(j=0;j<M2C_FIELD(arg0,s32*,0x484);j++){t47.v=fn_803AD394(&x);M2C_FIELD(arg0,char**,0xF4)[j]=t47.i.lo;t48.v=fn_803AD7F8(&x);x=t48;
}}
fn_801E9400(arg0,0x11,1);fn_801E9400(arg0,0x12,1);
if(M2C_FIELD(arg0,s32*,0x468)==6)fn_801E9400(arg0,0x13,1);
if(M2C_FIELD(arg0,s32*,0x45C)>=0)fn_801E5770(arg0,M2C_FIELD(arg0,s32*,0x460),M2C_FIELD(arg0,s32*,0x45C));
M2C_FIELD(arg0,s32*,0x55C)=1;M2C_FIELD(arg0,s32*,0x58)++;
stage1:
if(M2C_FIELD(arg0,s32*,0x45C)<0 && !fn_801E9438(arg0,4)){
fn_801E9400(arg0,0x11,0);fn_801E9400(arg0,0x12,0);fn_8001788C(arg0,lbl_803C6320+0x2AC);zero1=0;fn_8009429C(arg0,&zero1);}
if(!fn_801E9438(arg0,0x11)){fn_8001788C(arg0,lbl_803C6320+0x2AC);zero2=0;fn_8009429C(arg0,&zero2);}return;
}return;
fail:fn_800179FC(arg0,lbl_803C6320+0x2C2);M2C_FIELD(arg0,s32*,0x500)=-1;M2C_FIELD(arg0,u32*,4)|=0x40000000;zero3=0;fn_8009429C(arg0,&zero3);
}
#pragma pop

#pragma dont_inline on
void fn_801EAC8C(void *arg0) {
    s32 fn_8000F1B8();
    s32 fn_800160C8();

    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x488) |= 0x1000;
    if (fn_800160C8() == 0xFA0 && fn_8000F1B8() == 0) {
        fn_801E9400(arg0, 0xE, 1);
    } else {
        fn_801E9400(arg0, 0xE, 0);
    }
}

void fn_801EACFC(void *arg0) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_80095D1C(s32);
    s32 fn_800DB500(void);
    void fn_801E0EF8(void *, s32);
    s32 fn_801E13CC(void *);
    s32 fn_801F50DC(s32);
    extern u8 lbl_803C6320[];
    void *mgr;
    void *obj;
    s32 state;
    s32 i;
    u8 *p;

    mgr = fn_801E61BC(arg0);
    if (mgr == NULL) {
        fn_800179FC(arg0, lbl_803C6320 + 0x2D6);
        M2C_FIELD(arg0, s32 *, 0x500) = -1;
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
    obj = (void *) fn_80095D1C(0x1003);
    if (obj == NULL) {
        fn_800179FC(arg0, lbl_803C6320 + 0x300);
        M2C_FIELD(arg0, s32 *, 0x500) = -1;
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x500);
    if (state == 1 || (u32) (state - 0x10) <= 1) {
        fn_801E9400(arg0, 2, 0);
    } else {
        fn_801E9400(arg0, 2, 1);
    }
    if (M2C_FIELD(obj, s32 *, 0x5C) == 2 || fn_800DB500() != 0 || M2C_FIELD(arg0, s32 *, 0x47C) != 0) {
        fn_801E9400(arg0, 2, 1);
    }
    if (fn_801E13CC(mgr) != 0) {
        fn_801E9400(arg0, 3, 1);
    } else {
        fn_801E9400(arg0, 3, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x500) == 0x11 && M2C_FIELD(obj, s32 *, 0x5C) != 2) {
        fn_801E0EF8(mgr, 1);
    } else {
        fn_801E0EF8(mgr, 0);
    }
    i = 0;
    p = arg0;
    while (i < 3) {
        s32 o = M2C_FIELD(p, s32 *, 0xA0);
        if (o != 0 && fn_801F50DC(o) == 4) {
            fn_801E0EF8(mgr, 0);
        }
        i++;
        p += 4;
    }
}

void fn_801EAEB8(void *arg0) {
#pragma dont_inline on
s32 fn_801EECE8(void*); s32 fn_801EEDB0(s32,s32);
M2C_UNK fn_801EF864(s32,s32); 
extern const f32 lbl_80574234,lbl_80574238;
s32 value,other;void *p;
M2C_FIELD(arg0,s32*,0x50C)=-1;
M2C_FIELD(arg0,s32*,0x510)=4;
M2C_FIELD(arg0,s32*,0x514)=0;
M2C_FIELD(arg0,s32*,0x520)=3;
M2C_FIELD(arg0,s32*,0x52C)=-1;
M2C_FIELD(arg0,s32*,0x534)=-1;
if(fn_801E9438(arg0,17)!=0 && fn_801E9438(arg0,24)==0) {
p=fn_801E61BC(arg0);if(p) fn_801E0B20(p,M2C_FIELD(arg0,s32*,0x46C));
if(M2C_FIELD(arg0,s32*,0xB0)!=0 && M2C_FIELD(arg0,s32*,0xF4)!=0) {fn_801EF864(M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xF4));fn_80010E90(M2C_FIELD(arg0,void**,0xF4),0);M2C_FIELD(arg0,s32*,0xF4)=0;}
} else {M2C_FIELD(arg0,s32*,0x464)=0;M2C_FIELD(arg0,s32*,0x47C)=0;M2C_FIELD(arg0,s32*,0x480)=0;}
fn_801E9400(arg0,13,1);
if(fn_801E9438(arg0,7)!=0 && (fn_801E9438(arg0,17)==0 || fn_801E9438(arg0,24)!=0)) {
value=fn_801EECE8(M2C_FIELD(arg0,void**,0xB0));
M2C_FIELD(arg0,s32*,0x468)=value/100-1;
fn_801EC764(arg0,-1);
M2C_FIELD(arg0,s32*,0x494)=value;
M2C_FIELD(arg0,s32*,0x48C)=fn_801EEDB0(M2C_FIELD(arg0,s32*,0xB0),0);
M2C_FIELD(arg0,s32*,0x490)=1;
M2C_FIELD(arg0,u32*,0x49C)|=0x82;
M2C_FIELD(arg0,f32*,0x4A0)=M2C_FIELD(arg0,f32*,0x4A4)=M2C_FIELD(arg0,f32*,0x4A8)=lbl_80574234;
M2C_FIELD(arg0,f32*,0x4AC)=lbl_80574238;
other=fn_801EEDB0(M2C_FIELD(arg0,s32*,0xB0),1);
M2C_FIELD(arg0,s32*,0x4B0)=other;
if(other!=-1) {
M2C_FIELD(arg0,s32*,0x4B8)=value;
M2C_FIELD(arg0,s32*,0x4B4)=2;
M2C_FIELD(arg0,s32*,0x4BC)=0;
M2C_FIELD(arg0,u32*,0x4C0)|=2;
M2C_FIELD(arg0,f32*,0x4C4)=M2C_FIELD(arg0,f32*,0x4C8)=M2C_FIELD(arg0,f32*,0x4CC)=lbl_80574234;
M2C_FIELD(arg0,f32*,0x4D0)=lbl_80574238;
}
fn_801E9400(arg0,24,0);
}}

#pragma cplusplus on
extern "C" s32 fn_801E9438(void *, s32);
extern "C" void *fn_801F0698(void *);
extern "C" void *fn_801FB044(void *, void *, void *, s32, s32);
extern "C" void *fn_801F11C8(void *, void *, void *, s32);
extern "C" void fn_801EB0B4(void *arg0) {
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0x468) == 6) {
        if (M2C_FIELD(arg0, void **, 0x94) == NULL) {
            obj = (void *) fn_8001787C(0xC8);
            if (obj != NULL) {
                obj = fn_801FB044(obj, arg0, fn_801F0698(M2C_FIELD(arg0, void **, 0xB4)),
                                  M2C_FIELD(arg0, s32 *, 0x510), M2C_FIELD(arg0, s32 *, 0x538));
            }
            M2C_FIELD(arg0, void **, 0x94) = obj;
        }
    } else if (M2C_FIELD(arg0, void **, 0x9C) == NULL && fn_801E9438(arg0, 0xD) != 0) {
        obj = (void *) fn_8001787C(0x400);
        if (obj != NULL) {
            obj = fn_801F11C8(obj, arg0, fn_801F0698(M2C_FIELD(arg0, void **, 0xB4)),
                              M2C_FIELD(arg0, s32 *, 0x468));
        }
        M2C_FIELD(arg0, void **, 0x9C) = obj;
    }
}
#pragma cplusplus off

#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_801EB190(void *arg0) {
    s32 fn_8001787C(s32);
    s32 fn_801F06B8(s32, s32);
    s32 fn_801F3EF4(s32, void *, s32, void *, s32);
    s32 obj;
    u8 *child;
    u8 *entry;
    u8 *info;
    s32 i;

    info = (u8 *) arg0 + 0x48C;
    i = 0;
    child = arg0;
    entry = arg0;
    do {
        if (M2C_FIELD(child, s32 *, 0xA0) == 0 && M2C_FIELD(entry, s32 *, 0x48C) != -1) {
            obj = fn_8001787C(0x118);
            if (obj != 0) {
                obj = fn_801F3EF4(obj, arg0, fn_801F06B8(M2C_FIELD(arg0, s32 *, 0xB4), i), info, i);
            }
            M2C_FIELD(child, s32 *, 0xA0) = obj;
        }
        i++;
        child += 4;
        entry += 0x24;
        info += 0x24;
    } while (i < 3);
}

#pragma push
#pragma dont_inline on
void fn_801EB238(void *arg0) {
    extern const s32 lbl_803C5C98[];
    s32 fn_801F50DC(s32);
    void fn_801E64AC(void *);
    s32 obj;
    s32 kind;
    obj = fn_801E6820((s32)arg0);
    if (obj != 0) kind = fn_801F50DC(obj);
    else kind = -1;
    if (fn_801E9438(arg0, 0xD) != 0 && obj != 0 &&
        ((M2C_FIELD(arg0,s32 *,0x510) == 6 && M2C_FIELD(arg0,s32 *,0x468) != 6) ||
         (M2C_FIELD(arg0,s32 *,0x510) == 4 && M2C_FIELD(arg0,s32 *,0x468) == 5 && kind != 4) ||
         (M2C_FIELD(arg0,s32 *,0x510) == 5 && M2C_FIELD(arg0,s32 *,0x468) == 4 && kind != 4))) {
        if (M2C_FIELD(arg0,s32 *,0x510) == 5 && M2C_FIELD(arg0,s32 *,0x468) == 4) {
            fn_801E6580(arg0, 0xB4);
        } else {
            fn_801E6580(arg0, lbl_803C5C98[M2C_FIELD(arg0,s32 *,0x468)]);
        }
        fn_801E9698(arg0, 0);
    } else {
        fn_801E64AC(arg0);
    }
}
#pragma pop

void fn_801EB34C(void *arg0) {
    M2C_UNK fn_803AC664(void *, void *, ...);
    extern u8 lbl_803C6320[];

    M2C_FIELD(arg0, s32 *, 0x460) = 0;
    M2C_FIELD(arg0, s32 *, 0x45C) = -1;
    M2C_FIELD(arg0, s32 *, 0x478) = 0;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    fn_801EC764(arg0, -1);
    fn_803AC664((u8 *) arg0 + 0x4FC, &lbl_803C6320[0x22B]);
    fn_803AC664((u8 *) arg0 + 0x4F8, &lbl_803C6320[0x22B]);
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_801EB3C4(void *arg0){
s32 fn_801EBE6C(void*);s32 fn_801F083C(s32);void *fn_801F0ED0(s32,s32);
s32 fn_801F0F1C(s32);s32 fn_801F0F54(s32);void *fn_801F0F8C(s32);
s32 fn_801F4FE8(void*,s32);M2C_UNK fn_801F4FFC(s32,s32,s32,s32);
s32 fn_801F50DC(s32);M2C_UNK fn_801F5130(s32,void*);
void fn_801F5304(s32,s32);void fn_801F5408(s32,s32);void fn_801F54A4(s32,void*,s32);
s32 fn_801F7A94(s32);
u8 sp8[12];u8 *p,*q,*r;s32 i,n,id;
fn_801E2980(M2C_FIELD(arg0,void**,0xAC),M2C_FIELD(arg0,s32*,0x468));
if(fn_801E9438(arg0,17)){
fn_801E0DE8(fn_801E61BC(arg0),M2C_FIELD(arg0,s32*,0x470));
fn_801E0E9C(fn_801E61BC(arg0),M2C_FIELD(arg0,s32*,0x474));
}
M2C_FIELD(arg0,s32*,0x514)=0;
fn_801EBE6C(arg0);
if(M2C_FIELD(arg0,s32*,0x94)!=0)return;
switch(M2C_FIELD(arg0,s32*,0x520)){
case 0:{
s32 i,n;u8 *p,*q;
n=(M2C_FIELD(arg0,s32*,0x468)+1)*100;
fn_801E9400(arg0,10,1);
for(i=0,p=arg0,q=arg0;i<3;i++,p+=4,q+=36){
if(M2C_FIELD(p,s32*,0xA0)&&fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6&&(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7)||fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=4)){
if(M2C_FIELD(arg0,s32*,0x558)){
fn_801F5194(M2C_FIELD(p,void**,0xA0),M2C_FIELD(q,void**,0x494));
fn_801E9400(arg0,10,0);
}else if(M2C_FIELD(arg0,s32*,0x510)==5&&M2C_FIELD(arg0,s32*,0x468)==4){
fn_801F5130(M2C_FIELD(p,s32*,0xA0),fn_801F0ED0(51,fn_801F50DC(M2C_FIELD(p,s32*,0xA0))));
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7))fn_801F4FFC(M2C_FIELD(p,s32*,0xA0),4,507,0);
}else{
fn_801F5194(M2C_FIELD(p,void**,0xA0),fn_801F0F8C(M2C_FIELD(arg0,s32*,0x468)));
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7))fn_801F4FFC(M2C_FIELD(p,s32*,0xA0),4,n,0);
}}}break;}
case 1:{
s32 id,i;u8 *p;
id=fn_801F7A94(fn_801E69F4((s32)arg0));
for(i=0,p=arg0;i<3;i++,p+=4){
if(M2C_FIELD(p,s32*,0xA0)&&fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6){
if(M2C_FIELD(arg0,s32*,0x510)==5&&M2C_FIELD(arg0,s32*,0x468)==4)fn_801F5194(M2C_FIELD(p,void**,0xA0),(void*)42);
else fn_801F5194(M2C_FIELD(p,void**,0xA0),fn_801F0F8C(M2C_FIELD(arg0,s32*,0x468)));
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7))fn_801F4FFC(M2C_FIELD(p,s32*,0xA0),4,id,0);
}}break;}
case 3:{
s32 id,i;u8 *p,*q;
for(i=0,p=arg0,q=arg0;i<3;i++,p+=4,q+=36){
if(M2C_FIELD(p,s32*,0xA0)&&fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6){
id=fn_801F083C(M2C_FIELD(q,s32*,0x494));
fn_801F5194(M2C_FIELD(p,void**,0xA0),M2C_FIELD(q,void**,0x494));
fn_801F5304(M2C_FIELD(p,s32*,0xA0),fn_801F0F1C(id));
}}break;}
}
for(i=0,p=arg0,q=arg0,r=(u8*)arg0+0x4A0;i<3;i++,p+=4,q+=36,r+=36){
if(M2C_FIELD(p,s32*,0xA0)){
if(fn_801F50DC(M2C_FIELD(p,s32*,0xA0))==2)fn_801F5408(M2C_FIELD(p,s32*,0xA0),1);
else if(fn_801F50DC(M2C_FIELD(p,s32*,0xA0))==6){
id=fn_801F083C(M2C_FIELD(q,s32*,0x494));
fn_801F5130(M2C_FIELD(p,s32*,0xA0),fn_801F0ED0(id,1));
fn_801F5304(M2C_FIELD(p,s32*,0xA0),fn_801F0F54(id));
}
if(fn_801E9438(arg0,17)){
fn_801F5130(M2C_FIELD(p,s32*,0xA0),r);
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7)){
fn_801E29A8(M2C_FIELD(arg0,void**,0xAC),(s32)sp8,M2C_FIELD(arg0,s32*,0x468));
fn_801F54A4(M2C_FIELD(p,s32*,0xA0),sp8,0);
}}}}
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
void fn_801EB7A4(void *arg0) {
s32 fn_800A6B60(void);
s32 fn_800A3CB4(s32,s32);
s32 fn_80095D1C(s32);
s32 fn_801EEED8(s32);
s32 fn_801EEC38(s32);
s32 fn_801EEC90(s32);
s32 fn_800A3B68(s32,s32,s32,s32,s32);
M2C_UNK fn_8001788C(void*,void*,...);
M2C_UNK fn_800179FC(void*,void*,...);
M2C_UNK fn_800A6B68(void*,s32,s32);
void fn_8009442C(void*,s32,void*,void*);
void fn_801F1C40(void*);
void fn_801F53F8(void*,s32);
void fn_801ECA0C(void*);
M2C_UNK fn_801EC764(void*,s32);
extern u8 lbl_803C6320[];
Variant v;
s32 command;
f32 value;
void *p,*manager,*owner;
s32 threshold,id;
s32 i; struct {s32 value;} j,k;struct {u8 *p;} rec,child; u8 *q;
p=(void*)fn_800A3CB4(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x464));
manager=(void*)fn_80095D1C(0x1000);
owner=fn_801E61BC(arg0);
if(p) {M2C_FIELD(p,u32*,4)|=0x1000;return;}
for(;;) {
if(fn_801E9438(arg0,15)) {
if(M2C_FIELD(manager,u32*,4)&0x80000000) return;
break;
}
M2C_FIELD(arg0,s32*,0x480)=M2C_FIELD(arg0,s32*,0x47C);
M2C_FIELD(arg0,s32*,0x47C)=0;
M2C_FIELD(arg0,s32*,0x464)=0;
if(fn_801EEED8(M2C_FIELD(arg0,s32*,0xB0)) && !fn_801E9438(arg0,23)) {
threshold=fn_801EEC38(M2C_FIELD(arg0,s32*,0xB0));
if(fn_801E0B18(owner)>=threshold) {
id=fn_801EEC90(M2C_FIELD(arg0,s32*,0xB0));
if(id) {
M2C_FIELD(arg0,s32*,0x464)=fn_800A3B68(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x460),id,1,0);
M2C_FIELD(arg0,s32*,0x47C)=2;
fn_8001788C(arg0,lbl_803C6320+0x1AD,id);
} else {fn_800179FC(arg0,lbl_803C6320+0x32D);M2C_FIELD(arg0,s32*,0x500)=-1;}
return;
}
}
fn_800A6B68(&v,2,1);
{ f32 result;
if(v.type==0) result=(f32)v.value.i;
else if(v.type==1) result=v.value.f;
else result=0.0f;
value=result; }
command=0;
fn_8009442C(manager,0x10001001,&command,&value);
if(&v.obj != NULL) { void *ref=v.obj; if(ref != NULL) {s32 count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0) fn_8037D0E8(ref,0);}}
fn_801E9400(arg0,15,1);
}
if(M2C_FIELD(arg0,void**,0x98)) {
M2C_FIELD(arg0,s32*,0x528)=-1;
fn_801F1C40(M2C_FIELD(arg0,void**,0x98));
}
fn_801E9400(arg0,15,0);
{q=(u8*)arg0;for(i=0;i<3;i++,q+=4) if(M2C_FIELD(q,void**,0xA0)) fn_801F53F8(M2C_FIELD(q,void**,0xA0),0);}
switch(M2C_FIELD(arg0,s32*,0x480)) {
case 4: {
rec.p=arg0;child.p=arg0;
for(j.value=0;j.value<3;j.value++,rec.p+=0x24,child.p+=4) {
if(M2C_FIELD(rec.p,s32*,0x490)==6) {
fn_801EC764(arg0,j.value);
#pragma cplusplus on
if(M2C_FIELD(child.p,VChild**,0xA0)) {
M2C_FIELD(child.p,VChild**,0xA0)->destroy();
M2C_FIELD(child.p,void**,0xA0)=0;
}
#pragma cplusplus reset
}
}
break; }
case 6:
fn_801ECA0C(arg0);
fn_801E1348(owner);
M2C_FIELD(arg0,s32*,0x500)=17;
return;
default: {
rec.p=arg0;
for(k.value=0;k.value<3;k.value++,rec.p+=0x24) if(M2C_FIELD(rec.p,s32*,0x490)==6) fn_801EC764(arg0,k.value);
break; }
}
if(fn_801E0E94(owner)) fn_801E1018(owner);
if(M2C_FIELD(arg0,s32*,0x50C)==-1 || (M2C_FIELD(arg0,s32*,0x468)!=6 && M2C_FIELD(arg0,s32*,0x50C)==6)) fn_801E64AC(arg0);
if(M2C_FIELD(arg0,s32*,0x50C)==-1) {
if((u32)(M2C_FIELD(arg0,s32*,0x480)-3)<=1) fn_801E9698(arg0,4);
else fn_801E9698(arg0,3);
fn_801E9400(arg0,13,0);
M2C_FIELD(arg0,s32*,0x500)=7;
} else fn_801E6648(arg0,M2C_FIELD(arg0,s32*,0x50C),0);
}
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801F531C(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EBB88(void *arg0) {
    u8 *p;
    u8 *q;
    s32 i;
    if (fn_801E9438(arg0, 0xD) != 0) {
        if (M2C_FIELD(arg0, VChild **, 0x98) != 0) {
            M2C_FIELD(arg0, VChild **, 0x98)->destroy();
            M2C_FIELD(arg0, VChild **, 0x98) = 0;
        }
        if (M2C_FIELD(arg0, VChild **, 0x94) != 0) {
            M2C_FIELD(arg0, VChild **, 0x94)->destroy();
            M2C_FIELD(arg0, VChild **, 0x94) = 0;
        }
    }
    p = (u8 *)arg0;
    q = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, s32 *, 0xA0) != 0) {
            if ((M2C_FIELD(q, s32 *, 0x49C) & 0x80) || fn_801E9438(arg0, 0xD) == 0) {
                fn_801F531C(M2C_FIELD(p, void **, 0xA0));
            } else if (M2C_FIELD(q, s32 *, 0x490) == 2) {
                fn_801F531C(M2C_FIELD(p, void **, 0xA0));
            } else if (fn_801E9438(arg0, 0x11) == 0 && fn_801E9438(arg0, 0x12) == 0) {
                M2C_FIELD(q, s32 *, 0x48C) = -1;
                if (M2C_FIELD(p, VChild **, 0xA0) != 0) {
                    M2C_FIELD(p, VChild **, 0xA0)->destroy();
                    M2C_FIELD(p, VChild **, 0xA0) = 0;
                }
            }
        }
        p += 4;
        q += 0x24;
    }
}

#pragma cplusplus on
extern "C" void fn_801EAC8C(void*);
extern "C" M2C_UNK fn_80010E90(void*,s32);
#pragma cplusplus on
extern "C" void fn_801EBCCC(void *arg0) {
s32 j;
u8 *iter;
s32 i;
u8 *base=(u8*)arg0;
VChild *p;
VDel *owned;
p=M2C_FIELD(base,VChild**,0xE4); if(p) {p->v3(); M2C_FIELD(base,void**,0xE4)=NULL;}
p=M2C_FIELD(base,VChild**,0xE8); if(p) {p->v3(); M2C_FIELD(base,void**,0xE8)=NULL;}
p=M2C_FIELD(base,VChild**,0x98); if(p) {p->destroy(); M2C_FIELD(base,void**,0x98)=NULL;}
p=M2C_FIELD(base,VChild**,0x94); if(p) {p->destroy(); M2C_FIELD(base,void**,0x94)=NULL;}
p=M2C_FIELD(base,VChild**,0xB0); if(p) {p->destroy(); M2C_FIELD(base,void**,0xB0)=NULL;}
fn_801EAC8C(base);
iter=base;
for(i=0;i<3;i++,iter+=4) {
p=M2C_FIELD(iter,VChild**,0xA0); if(p) {p->destroy(); M2C_FIELD(iter,void**,0xA0)=NULL;}
}
fn_801EC764(base,-1);
for(j=0;j<0x36;j++,base+=0x10) {
owned=M2C_FIELD(base,VDel**,0xFC);
if(owned) {delete owned; M2C_FIELD(base,void**,0xFC)=NULL;}
if(M2C_FIELD(base,void**,0x100)) {fn_80010E90(M2C_FIELD(base,void**,0x100),0); M2C_FIELD(base,void**,0x100)=NULL;}
}
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off
#pragma use_lmw_stmw reset

s32 fn_801EBE6C(void *arg0) {
    void *fn_8000D760(s32);
    s32 fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK fn_8037204C(s32 *, s32 *, s32);
    s32 spC;
    s32 sp8;
    void *obj;
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
        fn_8037204C(&spC, &sp8, 0x11);
        obj = fn_8000D760(0x40);
        var_r3 = (s32) obj;
        if (obj != NULL) {
            var_r3 = fn_80370B34(obj, spC, sp8, 0xF3000011, 0, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xD4) = var_r3;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_801EBEFC(void *arg0) {
void *fn_8000D760(s32);
s32 fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
void fn_801EC004(void *);
M2C_UNK fn_8001BA88(s32,s32,s32);
void *p;
s32 a,b,c;
fn_801EC004(arg0);
p=fn_8000D760(0x40);
a=(s32)p;
if(p) a=fn_80370B34(p,0x40,0x40,0xF3000002,0,0,0);
M2C_FIELD(arg0,s32*,0xD8)=a;
if(a){
p=fn_8000D760(0x40);b=(s32)p;
if(p)b=fn_80370B34(p,0x40,0x40,0xF3000002,0,0,0);
M2C_FIELD(arg0,s32*,0xDC)=b;
if(b){
p=fn_8000D760(0x40);c=(s32)p;
if(p)c=fn_80370B34(p,0x40,0x40,0xF3000002,0,0,1);
M2C_FIELD(arg0,s32*,0xE0)=c;
if(c){fn_8001BA88(M2C_FIELD(arg0,s32*,0xD8),M2C_FIELD(arg0,s32*,0xDC),c);return 1;}
}}
fn_801EC004(arg0);return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_801EC004(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0xD8) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0xD8)->v3();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0xD8) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

extern "C" M2C_UNK fn_801F4F70(void *, s32, s32);
extern "C" void fn_801EC084(void *arg0) {
    void *p;
    void *q;
    s32 i;

    p = M2C_FIELD(arg0, void **, 0xAC);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(arg0, void **, 0xB0);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(arg0, void **, 0x98);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(arg0, void **, 0x94);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(q, void **, 0xA0) != NULL) {
            fn_801F4F70(M2C_FIELD(q, void **, 0xA0), 1, 0);
        }
        q = (u8 *) q + 4;
    }
}

extern "C" void fn_801EC150(void *arg0) {
    void *obj;
    u8 *p;
    s32 i;

    obj = M2C_FIELD(arg0, void **, 0xAC);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    obj = M2C_FIELD(arg0, void **, 0xB0);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    obj = M2C_FIELD(arg0, void **, 0x98);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    obj = M2C_FIELD(arg0, void **, 0x94);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    p = (u8 *) arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, void **, 0xA0) != NULL) {
            fn_801F4F70(M2C_FIELD(p, void **, 0xA0), 1, 1);
        }
        p += 4;
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EC22C(void *arg0) {
    extern const f32 lbl_80574228;
    extern const f32 lbl_8057422C;
    extern const f32 lbl_8057423C;
    s32 i;
    u8 *base;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s32 *, 0x524)) {
    case 0:
        p = (void *)fn_8001787C(0x94);
        if (p != NULL) {
            p = (void *)fn_800BF600((s32)p, fn_800C136C(), fn_8000FD20(), 0xFFFF);
        }
        M2C_FIELD(arg0, void **, 0xCC) = p;
        fn_800BF724((s32)p, 3, 0, lbl_80574228, lbl_8057422C, lbl_8057423C);
        fn_800C124C((void *)fn_800C136C(), M2C_FIELD(arg0, void **, 0xCC));
        fn_800C1188((void *)fn_800C136C(), 1);
        fn_801E9400(arg0, 0x1C, 1);
        if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
            fn_801F1C08(M2C_FIELD(arg0, void **, 0x98), 0, 0x64);
        }
        q = M2C_FIELD(arg0, void **, 0xD4);
        if (q != NULL) {
            ((VChild *)q)->v3();
            M2C_FIELD(arg0, void **, 0xD4) = NULL;
        }
        fn_801EC084(arg0);
        p = fn_801E61BC(arg0);
        if (p != NULL) {
            fn_801E1258(p, 2);
        }
        if (fn_801E9438(arg0, 0xE) != 0) {
            M2C_FIELD(arg0, s32 *, 0x524) = 3;
            return;
        }
        if (M2C_FIELD(arg0, void **, 0x560) != NULL && fn_801EDA78(M2C_FIELD(arg0, void **, 0x560)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x524) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x524) = 3;
        }
        if (M2C_FIELD(arg0, s32 *, 0x524) == 1) {
            fn_800C11A4((void *)fn_800C136C());
        }
        return;
    case 1:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            return;
        }
        fn_800C11BC((void *)fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x524) = 3;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x524) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        fn_801E9400(arg0, 0x1C, 0);
        if (M2C_FIELD(arg0, void **, 0x98) != NULL && fn_801E7ABC(arg0) == 5) {
            fn_801F1B84(M2C_FIELD(arg0, void **, 0x98), 1, 0, 0, 0);
        }
        if (fn_801E9438(arg0, 7) != 0) {
            M2C_FIELD(arg0, s32 *, 0x500) = 0x12;
            base = (u8 *)arg0;
            for (i = 0; i < 3; i++) {
                if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
                    fn_801F5194(M2C_FIELD(arg0, void **, 0xA0), M2C_FIELD(base, void **, 0x494));
                }
                arg0 = (void *)((u8 *)arg0 + 4);
                base += 0x24;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x500) = 0x1F;
        }
        return;
    }
}

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 fn_800BF544(void *);
extern "C" void fn_800BF4E8(void *);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_801ECA0C(void *);
#pragma dont_inline on
extern "C" void fn_801EC4A0(void *arg0) {
void *obj=M2C_FIELD(arg0,void **,0xC8);
if(!obj && !M2C_FIELD(arg0,void **,0xD0)) {
fn_801E1258(fn_801E61BC(arg0),0);
if(M2C_FIELD(arg0,s32 *,0x468)==6) M2C_FIELD(arg0,s32 *,0x500)=16;
else { fn_801E7A54((s32)arg0); M2C_FIELD(arg0,s32 *,0x500)=17; } return;
}
switch(M2C_FIELD(arg0,s32 *,0x524)) {
case 0: fn_801E7A54((s32)arg0); M2C_FIELD(arg0,s32 *,0x524)=1;
case 1:
obj=M2C_FIELD(arg0,void **,0xC8); if(obj && fn_800BF544(obj)) return;
obj=M2C_FIELD(arg0,void **,0xD0); if(obj && fn_800BF544(obj)) return;
fn_801ECA0C(arg0); M2C_FIELD(arg0,s32 *,0x524)=2;
case 2:
M2C_FIELD(arg0,void **,0xBC)=(void *)fn_80095D1C(0x105);
obj=(void *)fn_80095D1C(0x1000); M2C_FIELD(arg0,void **,0xC0)=obj;
if(M2C_FIELD(M2C_FIELD(arg0,void **,0xBC),u32 *,4)&0x80000000) return;
if(M2C_FIELD(obj,u32 *,4)&0x80000000) return;
obj=M2C_FIELD(arg0,void **,0xC8);
if(obj) fn_800BF4E8(obj);
else { obj=M2C_FIELD(arg0,void **,0xD0); if(obj) fn_800BF4E8(obj); }
M2C_FIELD(arg0,s32 *,0x524)=3; break;
case 3:
if(obj && fn_800BF544(obj)) return;
obj=M2C_FIELD(arg0,void **,0xD0); if(obj && fn_800BF544(obj)) return;
obj=(void *)fn_80095D1C(0x120);
if(M2C_FIELD(arg0,s32 *,0x518)>=0) {
if(obj && (M2C_FIELD(obj,u32 *,4)&0x80000000)) return;
M2C_FIELD(arg0,s32 *,0x518)=-1;
}
if(M2C_FIELD(arg0,void **,0xC8)) fn_801E9400(arg0,9,0);
obj=M2C_FIELD(arg0,void **,0xC8);
if(obj) {
((VChild *)obj)->destroy();
M2C_FIELD(arg0,void **,0xC8)=0;
}
obj=M2C_FIELD(arg0,void **,0xD0);
if(obj) {
((VChild *)obj)->destroy();
M2C_FIELD(arg0,void **,0xD0)=0;
}
M2C_FIELD(arg0,s32 *,0x524)=0;
fn_801E1258(fn_801E61BC(arg0),0);
if(M2C_FIELD(arg0,s32 *,0x468)==6) M2C_FIELD(arg0,s32 *,0x500)=16;
else M2C_FIELD(arg0,s32 *,0x500)=17;
break;
}
}

#pragma cplusplus off

#pragma dont_inline on
void fn_801EC6F0(void *arg0) {
    M2C_UNK fn_801EF350(s32, s32, s32);
    void *mgr;
    s32 id;

    if (fn_801E9438(arg0, 7) == 0) {
        return;
    }
    mgr = fn_801E61BC(arg0);
    if (mgr == NULL) {
        return;
    }
    id = M2C_FIELD(arg0, s32 *, 0x468);
    if (id == -1 || id == 6) {
        return;
    }
    fn_801EF350(M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, s32 *, 0x468), fn_801E0B18(mgr));
}
#pragma opt_common_subs off
M2C_UNK fn_801EC764(void *arg0, s32 arg1) {
    s32 i;
    u8 *slot;

    if (arg1 < 0) {
        for (i = 0; i < 3; i++) {
            slot = (u8 *) arg0 + i * 0x24;
            M2C_FIELD(slot, s32 *, 0x48C) = -1;
            M2C_FIELD(slot, s32 *, 0x490) = 0;
            M2C_FIELD(slot, s32 *, 0x494) = 0;
            M2C_FIELD(slot, s32 *, 0x498) = 0;
            M2C_FIELD(slot, s32 *, 0x49C) = 0;
        }
        return (M2C_UNK) arg0;
    }
    slot = (u8 *) arg0 + arg1 * 0x24;
    M2C_FIELD(slot, s32 *, 0x48C) = -1;
    M2C_FIELD(slot, s32 *, 0x490) = 0;
    M2C_FIELD(slot, s32 *, 0x494) = 0;
    M2C_FIELD(slot, s32 *, 0x498) = 0;
    M2C_FIELD(slot, s32 *, 0x49C) = 0;
    return (M2C_UNK) slot;
}
#pragma opt_common_subs reset
f32 fn_801EC7DC(void *arg0) {
s32 fn_801E6AF0();
s32 fn_801F50DC(s32);
M2C_UNK fn_801F52EC(s32,M2C_UNK *);
f32 fn_80377728(void *,s32);
extern const f32 lbl_80574238;
extern const f32 lbl_80574388;
extern const f32 lbl_8057438C;
f32 pos[4], hit[4];
f32 high, low, scale, result;
f32 value;
void *p;
s32 i;
low=lbl_80574388;
scale=lbl_8057438C;
result=lbl_80574238;
high=result;
i=0;
p=arg0;
do {
if(M2C_FIELD(p,s32*,0xA0)!=0 && fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6){
fn_801F52EC(M2C_FIELD(p,s32*,0xA0),(M2C_UNK *)pos);
if(fn_801E6AF0(arg0,(s32)pos,hit,0)!=0){
hit[1]=pos[1];
value=scale*fn_80377728(hit,(s32)pos)+low-M2C_FIELD(arg0,f32*,0x554);
if(value>high) value=high;
else if(value<low) value=low;
if(value<result) result=value;
}}
i++;p=(u8 *)p+4;
}while(i<3);
return result;
}

#pragma dont_inline on
s32 fn_801EC908(void *arg0,f32 *arg1,s32 arg2) {
s32 fn_801E6AF0();
M2C_UNK fn_803A1010();
M2C_UNK fn_803A1100(void *,void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_803A12B0(void *,void *,f32);
extern const f32 lbl_8057429C,lbl_8057424C;
f32 v[4],hit[4]; s32 count; s32 type;
type=fn_801E7A80(arg0);
if(type==0) { fn_801E9850(arg0,arg1); return 1; }
if(type==1) {
count=0; fn_803A1010((s32)v,arg2);
v[1]+=lbl_8057429C;
if(fn_801E6AF0(arg0,arg2,hit,0)!=0) {
fn_803A1240(arg1,v,hit); fn_803A1100(arg1,arg1); fn_803A12B0(arg1,arg1,lbl_8057424C);
count++; if(count>=1) return 1;
}
return count;
}
fn_801E9850(arg0,arg1); return 1;
}
#pragma dont_inline reset
void fn_801ECA0C(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    M2C_UNK fn_800944BC(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    f32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0xBC) = fn_80095D1C(0x105);
    spC = 1;
    sp10 = 2;
    sp14 = 1.0f;
    fn_800944BC(M2C_FIELD(arg0, s32 *, 0xBC), 0x01051002, &sp14, &sp10, &spC);
    fn_80094348(M2C_FIELD(arg0, s32 *, 0xBC), 0x01051005);
    M2C_FIELD(arg0, s32 *, 0xC0) = fn_80095D1C(0x1000);
    sp8 = 0;
    fn_800943B0(M2C_FIELD(arg0, s32 *, 0xC0), 0x10001001, &sp8);
}

#pragma use_lmw_stmw off
void fn_801ECAA8(void *arg0) {
#pragma dont_inline on
M2C_UNK fn_80010CC0(s32);
s32 fn_80010D10(void);
s32 fn_80095D1C(s32);
s32 fn_800DB500(void);
s32 fn_802065C0(void*);
extern u8 lbl_803C6320[];
s32 state,mode,kind,timer;
void *a,*b;
mode=fn_80010D10();
timer=M2C_FIELD(arg0,s32*,0x534);
if(timer>0) {M2C_FIELD(arg0,s32*,0x534)=timer-1;return;}
state=M2C_FIELD(arg0,s32*,0x500);
if(state==16 || state==22 || state==27 || state==30 || state==31 || ((kind=M2C_FIELD(arg0,s32*,0x47C))>0 && kind!=6)) {
if(state==14 && fn_801E9438(arg0,28)==0) {
if(mode!=2) {fn_80010CC0(2);fn_8001788C(arg0,lbl_803C6320+0x354);}
} else if(mode!=1) {fn_80010CC0(1);fn_8001788C(arg0,lbl_803C6320+0x36F);}
} else if(kind==6 && (((a=(void*)fn_80095D1C(0x1000),b=(void*)fn_80095D1C(0x1003),a!=0) && fn_802065C0(a)!=0) || (b!=0 && (M2C_FIELD(b,u32*,4)&0x1000)) || fn_800DB500()!=0)) {
if(mode!=1) {fn_80010CC0(1);fn_8001788C(arg0,lbl_803C6320+0x36F);}
} else if(mode!=2) {fn_80010CC0(2);fn_8001788C(arg0,lbl_803C6320+0x354);}
}

#pragma dont_inline reset

void fn_801ECC68(void) {
    M2C_UNK fn_80372D98(M2C_UNK);
    fn_80372D98(1);
}

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_801ECC70(void *arg0) {
    void *fn_8000D760(s32);
    char *fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(void *, void *, ...);
    void *fn_800B071C(void *, s32);
    char *fn_800B09F4(void *, s32);
    void *fn_800B9868(void *, s32, s32);
    M2C_UNK fn_800BA7A4(s32);
    M2C_UNK fn_800BC29C(void *, s32, s32);
    M2C_UNK fn_800BC65C(void *, s32, s32);
    s32 fn_800BE474(s32, s32);
    void *fn_801F0678(void *);
    M2C_UNK fn_801F072C(void *);
    void *fn_8036FC04(void *, s32, void *);
    void *fn_80370FFC(void *, s32, s32);
    s32 fn_803718D8(void *);
    s32 fn_80381440(char *);
    extern u8 lbl_803C6320[];
    s32 data;
    void *p;
    u8 *slot;
    s32 res;
    void *reader;
    s32 i;
    char *src;
    char *dst;
    VChild *c;
    s32 w, h;
    char ch;

    data = M2C_FIELD(fn_801F0678(M2C_FIELD(arg0, void **, 0xB4)), s32 *, 0x48);
    if (data == 0) goto fail;
    if (M2C_FIELD(arg0, void **, 0xE8) == NULL) {
        p = fn_8000D760(0x48);
        if (p != NULL) {
            p = fn_80370FFC(p, fn_800BE474(data, 2), 0);
        }
        M2C_FIELD(arg0, void **, 0xE8) = p;
    }
    if (M2C_FIELD(arg0, void **, 0xE8) == NULL) goto fail;
    if (fn_803718D8(M2C_FIELD(arg0, void **, 0xE8)) == 0) {
        return 0;
    }
    p = fn_8000D760(0x80);
    if (p != NULL) {
        p = fn_8036FC04(p, fn_800BE474(data, 1), M2C_FIELD(arg0, void **, 0xE8));
    }
    M2C_FIELD(arg0, void **, 0xE4) = p;
    if (p == NULL) goto fail;
    res = fn_800BE474(data, 0);
    reader = fn_8000D760(8);
    if (reader != NULL) {
        reader = fn_800B071C(reader, res);
    }
    if (reader == NULL) goto fail;
    slot = (u8 *)arg0;
    for (i = 0; i < 0x36; i++, slot += 0x10) {
        p = fn_8000D760(0xA0);
        if (p != NULL) {
            p = fn_800B9868(p, 1, 1);
        }
        M2C_FIELD(slot, void **, 0xFC) = p;
        if (p == NULL) goto fail;
        fn_800BA7A4((s32)p);
        fn_800BC29C(M2C_FIELD(slot, void **, 0xFC), res, i);
        fn_800BC65C(M2C_FIELD(slot, void **, 0xFC), res, i);
        w = M2C_FIELD(M2C_FIELD(slot, void **, 0xFC), s32 *, 0x1C);
        h = M2C_FIELD(M2C_FIELD(slot, void **, 0xFC), s32 *, 0x20);
        M2C_FIELD(slot, s32 *, 0x108) = h;
        M2C_FIELD(slot, s32 *, 0x104) = w / 2;
        src = fn_800B09F4(reader, i);
        dst = fn_80010E2C(fn_80381440(src) + 1, 0);
        M2C_FIELD(slot, char **, 0x100) = dst;
        if (dst == NULL) goto fail;
        while ((ch = *src) != 0) {
            if (ch != '\r' && ch != '\n') {
                *dst++ = ch;
            }
            src++;
        }
        *dst = 0;
    }
    if (reader != NULL) {
        fn_8000D810(reader);
    }
    fn_801F072C(M2C_FIELD(arg0, void **, 0xB4));
    return 1;
fail:
    c = M2C_FIELD(arg0, VChild **, 0xE8);
    if (c != NULL) {
        c->v3();
        M2C_FIELD(arg0, void **, 0xE8) = NULL;
    }
    c = M2C_FIELD(arg0, VChild **, 0xE4);
    if (c != NULL) {
        c->v3();
        M2C_FIELD(arg0, void **, 0xE4) = NULL;
    }
    if (reader != NULL) {
        fn_8000D810(reader);
    }
    fn_800179FC(arg0, lbl_803C6320 + 0x38A);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return 0;
}
#pragma pop

void fn_801ECF10(void *arg0, s32 arg1) {
    s32 fn_801F0B34(s32, s32);
    M2C_UNK fn_802054BC(s32);
    s32 temp_r0;
    s32 idx;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x52C);
    if (temp_r0 < 0) {
        idx = fn_801F0B34(arg1, M2C_FIELD(arg0, s32 *, 0x45C));
    } else {
        idx = fn_801F0B34(arg1, temp_r0);
    }
    if (idx > -1) {
        fn_802054BC(M2C_FIELD((u8 *) arg0 + idx * 0x10, s32 *, 0x100));
    }
}

s32 fn_801ECF74(void *arg0, s32 arg1) {
    return (arg1 % 100) == 50;
}

#pragma dont_inline on
void fn_801ECFA4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x53C) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x540) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x544) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x548) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x54C) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x550) = 0xFFFFFF;
    fn_801E8040(arg0, 0x1F5, 0);
}
#pragma dont_inline off

void fn_801ECFD0(void *arg0) {
    M2C_UNK fn_800BA7A4(s32);
    u8 *p;
    s32 i;

    p = arg0;
    for (i = 0; i < 0x36; i++) {
        if (M2C_FIELD(p, s32 *, 0xFC) != 0) {
            fn_800BA7A4(M2C_FIELD(p, s32 *, 0xFC));
        }
        p += 0x10;
    }
}

