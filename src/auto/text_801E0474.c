/* Functions from 0x801E0474 to 0x801E234C, a part of text_801E0474.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on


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

extern void *lbl_804087E0[16];

void *fn_801E0474(void *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    
    
    
    
    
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
    a = 1.0f;
    b = -100.0f;
    M2C_FIELD(arg0, void **, 0x10) = lbl_804087E0;
    c = 15.0f;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x54434D41;
    d = 0.0f;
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
if(p)p=fn_800AEEC0(p,arg0,"def+ADV/MOVE","AM_CTRON.AMF",1,0,0);
M2C_FIELD(arg0,void**,0xB0)=p;M2C_FIELD(arg0,s32*,0xB4)=2;break;
case 2:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xB0),u32*,4);
if(flags&0x80000000)break;
if(flags&0x40000000) {fn_800179FC(arg0,"[AMV] CTRON  ...FILE ERROR");M2C_FIELD(arg0,s32*,0xB4)=-1;break;}
if(!(flags&0x20000000)){fn_800179FC(arg0,"[AMV] CTRON  ...FILE NOT READY");break;}
fn_8001788C(arg0,"[AMV] CTRON  ...FILE OK");M2C_FIELD(arg0,s32*,0xB4)=3;break;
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
fn_800179FC(arg0,"[AMV] AMCTron Error (_PHASE_CREATE_OBJECT)");M2C_FIELD(arg0,s32*,0xB4)=-1;break;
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

void *a,*b,*p;
s32 flags,equal,kind;
u32 mask;
void *self=arg0;
if (M2C_FIELD(self,s32*,0xB4)<7 || !fn_801E0EEC(arg0) || M2C_FIELD(self,f32*,0xF4)<-99.0f) return;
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
    
    
    

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) |= 8;
        M2C_FIELD(lbl_8043B948[0], f32 *, 0x2C) = 1.0f;
        M2C_FIELD(lbl_8043B948[0], f32 *, 0x30) = 15.0f;
        M2C_FIELD(lbl_8043B948[0], f32 *, 0x34) = 8.0f;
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
   
 u32 tag,key;
 f32 start;
 s32 model,result;
 if(M2C_FIELD(arg0,s32*,0xB8)==6){fn_801E0DE8(arg0,6);return;}
 if(fn_801E0EAC(arg0)) {
 start=-100.0f;M2C_FIELD(arg0,f32*,0xF4)=start;
 M2C_FIELD(arg0,s32*,0xB8)=0;M2C_FIELD(arg0,s32*,0xBC)=0;M2C_FIELD(arg0,s32*,0xCC)=1;
 model=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x9C),void**,0x110),s32*,0x48);
 fn_801E2308(arg0,start,15.0f);
fn_800B8A9C(M2C_FIELD(arg0,void**,156),7);
M2C_FIELD(M2C_FIELD(arg0,void**,156),s32*,0xE8)=M2C_FIELD(arg0,s32*,212);
M2C_FIELD(M2C_FIELD(arg0,void**,156),f32*,0x11C)=1.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,156),u16*,0x128)&=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,156),u16*,0x128)&=0xBFFF;
fn_8036FDB8(model,7);
fn_800B8B6C(M2C_FIELD(arg0,void**,156));
fn_800B8A9C(M2C_FIELD(arg0,void**,152),22);
M2C_FIELD(M2C_FIELD(arg0,void**,152),s32*,0xE8)=M2C_FIELD(arg0,s32*,208);
M2C_FIELD(M2C_FIELD(arg0,void**,152),f32*,0x11C)=1.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,152),u16*,0x128)&=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,152),u16*,0x128)&=0xBFFF;
fn_8036FDB8(model,22);
fn_800B8B6C(M2C_FIELD(arg0,void**,152));
fn_800B8A9C(M2C_FIELD(arg0,void**,160),8);
M2C_FIELD(M2C_FIELD(arg0,void**,160),s32*,0xE8)=M2C_FIELD(arg0,s32*,216);
fn_800B8A9C(M2C_FIELD(arg0,void**,172),11);
M2C_FIELD(M2C_FIELD(arg0,void**,172),s32*,0xE8)=M2C_FIELD(arg0,s32*,228);
M2C_FIELD(M2C_FIELD(arg0,void**,172),f32*,0x11C)=1.0f;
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
        if (M2C_FIELD(arg0,f32*,0xF4) < 64.0f) {
            temp_f2 = (f32)(u32)fn_80010D10();
            temp_f1 = (16.0f * temp_f2) + M2C_FIELD(arg0,f32*,0xF4);
            M2C_FIELD(arg0,f32*,0xF4) = temp_f1;
            fn_801E2260(arg0, temp_f1);
            if (M2C_FIELD(arg0,f32*,0xF4) > 64.0f) {
                fn_801E2260(arg0,64.0f);
            }
        } else {
            goto block_8;
        }
    } else {
        temp_f0 = M2C_FIELD(arg0,f32*,0xF4);
        if (temp_f0 > -100.0f) {
            temp_f2_2 = (f32)(u32)fn_80010D10();
            temp_f1_2 = -((16.0f * temp_f2_2) - M2C_FIELD(arg0,f32*,0xF4));
            M2C_FIELD(arg0,f32*,0xF4) = temp_f1_2;
            fn_801E2260(arg0, temp_f1_2);
            return;
        }
        if (temp_f0 < -100.0f) {
            fn_801E2260(arg0,-100.0f);
        }
block_8:
        if ((fn_801E0F40(arg0) != 0) && (M2C_FIELD(arg0,f32*,0xF4) > 63.0f)) {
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
            if (M2C_FIELD(arg0,f32*,0xF0) > 6.0f) {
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
                M2C_FIELD(arg0,f32*,0xF0) = (f32) 0.0f;
            }
            goto tick;
state6:
            if (M2C_FIELD(arg0,f32*,0xF0) > (12.0f * M2C_FIELD(arg0,f32*,0xEC))) {
                fn_801E1F7C(arg0, 2, M2C_FIELD(arg0,s32*,0xCC) + 8, 0);
                fn_801E1F7C(arg0, 5, 0xB, 1);
                M2C_FIELD(arg0,s32*,0xBC) = 7;
                M2C_FIELD(arg0,f32*,0xF0) = 0.0f;
            }
            goto tick;
state7:
            if (M2C_FIELD(arg0,f32*,0xF0) > 8.0f) {
                temp_r0_2 = M2C_FIELD(arg0,s32*,0xCC);
                M2C_FIELD(arg0,s32*,0xB8) = temp_r0_2;
                M2C_FIELD(arg0,s32*,0xBC) = temp_r0_2;
                M2C_FIELD(arg0,f32*,0xF0) = 0.0f;
                temp_r3 = (void*)fn_80095D1C(0x1014);
                if (temp_r3 != 0) {
                    temp_r0_3 = M2C_FIELD(arg0,s32*,0xB8);
                    if (temp_r0_3 == 2) {
                        fn_801E8588(temp_r3,"RadioShow");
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
                            fn_801E8588(temp_r3, "CameraFinish");
                        } else if ((u32) (fn_801E7ABC(temp_r3) - 4) <= 1U) {
                            fn_801E8588(temp_r3, "CameraTheater");
                        } else {
                            fn_801E8588(temp_r3, "CameraTron");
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
        limit=100.0f;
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


void *p;
s32 flags;
f32 x;
p=(void*)fn_80095D1C(0x1014);
if(p && fn_801E7ABC(p)==6) fn_801E1258(arg0,2);
flags=M2C_FIELD(arg0,s32*,0xE8);
if((flags&0x10)&&(flags&4)&&!(flags&0x20)){
if(M2C_FIELD(arg0,f32*,0xF4)<64.0f){
x=16.0f*(f32)(u32)fn_80010D10()+M2C_FIELD(arg0,f32*,0xF4);
M2C_FIELD(arg0,f32*,0xF4)=x;
fn_801E2260(arg0,x);
if(M2C_FIELD(arg0,f32*,0xF4)>64.0f)fn_801E2260(arg0,64.0f);
return;
}
}else{
if(M2C_FIELD(arg0,f32*,0xF4)>-100.0f){
x=M2C_FIELD(arg0,f32*,0xF4)-16.0f*(f32)(u32)fn_80010D10();
M2C_FIELD(arg0,f32*,0xF4)=x;
fn_801E2260(arg0,x);return;
}
if(M2C_FIELD(arg0,f32*,0xF4)<-100.0f)fn_801E2260(arg0,-100.0f);
}
if(fn_801E0F40(arg0)!=0 && M2C_FIELD(arg0,f32*,0xF4)>63.0f){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x114)!=0x15)fn_801E1F7C(arg0,0,0x15,1);
}else if(fn_801E0F40(arg0)==0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x114)!=0x16)fn_801E1F7C(arg0,0,0x16,1);
if(M2C_FIELD(arg0,s32*,0xBC)==1){
fn_801E2260(arg0,64.0f);
p=(void*)fn_80095D1C(0x1014);
if(p){fn_801E8588(p,"RadioShow");M2C_FIELD(arg0,s32*,0xBC)=2;}
else fn_800179FC(arg0,"[AMV] Can't Get AmConductor");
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
    extern void *lbl_8043B948[];  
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
                temp_r4=M2C_FIELD(temp_r31,s32*,0x54); mask=0x10080; if ((temp_r4 & mask) && (M2C_FIELD(self,f32*,0xF4) > 63.0f) && ((s32) M2C_FIELD(self,s32*,0xBC) == 0)) {
                    M2C_FIELD(self,s32*,0xBC) = 1;
                }
            } else {
                temp_r0 = M2C_FIELD(self,s32*,0xBC);
if ((u32)temp_r0 <= 1) goto idle;
 if(temp_r0==4) goto active;
 return;
 idle: {
                    temp_r4=M2C_FIELD(temp_r31,s32*,0x54); mask=0x10080; if ((temp_r4 & mask) && (M2C_FIELD(self,f32*,0xF4) > 63.0f)) {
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
                                ((void(*)(void*,f32))fn_800B8B6C)(M2C_FIELD(self,void**,0x9C),0.0f);
                                M2C_FIELD(self,s32*,0xCC) = 1;
                            }
                            repeat=M2C_FIELD(temp_r31,u32*,0x64); held=M2C_FIELD(temp_r31,u32*,0x60);
                            if (((repeat & 2) || (held & 2)) && ((s32) M2C_FIELD(self,s32*,0xCC) != 2)) {
                                fn_8000CD34(9, 0, 0);
                                ((void(*)(void*,f32))fn_800B8B6C)(M2C_FIELD(self,void**,0x9C),0.0f);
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
                            M2C_FIELD(self,f32*,0xF0)=0.0f;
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
                            M2C_FIELD(self,f32*,0xF0) = (f32) 0.0f;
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
    
    void **p = (void **)arg0 + arg1;

    fn_800B8A9C(M2C_FIELD(p, void **, 0x98), arg2);
    M2C_FIELD(M2C_FIELD(p, void **, 0x98), f32 *, 0x11C) = M2C_FIELD(arg0, f32 *, 0xEC);
    ((M2C_UNK (*)(f32, void *)) fn_800B8B6C)(0.0f, M2C_FIELD(p, void **, 0x98));
    if (arg3 != 0) {
        M2C_FIELD(M2C_FIELD(p, void **, 0x98), u16 *, 0x128) |= 0x8000;
    } else {
        M2C_FIELD(M2C_FIELD(p, void **, 0x98), u16 *, 0x128) &= 0x7FFF;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8001788C(void *, void *, ...);
extern "C" void fn_801E2010(void *arg0) {
    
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
    fn_8001788C(arg0, "[AMV] AMCTron Released.");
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

void * fn_801E234C(void *arg0, s32 arg1);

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
extern "C" void * fn_801E241C(void *arg0, s32 arg1);

#pragma cplusplus off
#pragma opt_common_subs off
void fn_801E2520(void *arg0);
#pragma opt_common_subs reset

void fn_801E2960(void *arg0);

#pragma dont_inline reset

void fn_801E2980(void *arg0, s32 arg1);

void fn_801E2990(void *arg0, s32 arg1);

void fn_801E2998(s32 arg0, s32 arg1);

void fn_801E29A8(void *arg0, s32 arg1, s32 arg2);

void fn_801E29F0(s32 arg0, s32 arg1);

s32 fn_801E2A00(void *arg0);

void fn_801E2A08(void *arg0, s32 arg1, s32 arg2);

void fn_801E2A58(void *arg0);

#pragma dont_inline on
void fn_801E2A64(void *arg0);
#pragma dont_inline reset

void fn_801E2B7C(void *arg0);

void fn_801E2CC8(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_801E2D8C(void *arg0, s32 arg1);
#define SET(a, b, c, d, e, f) \
#undef SET
#pragma pop
void fn_801E3710(void *arg0, M2C_UNK *arg1);

void fn_801E3944(void *arg0, M2C_UNK *arg1);

void fn_801E3BB4(void *arg0, s32 *arg1);

void fn_801E3CD0(void *arg0, M2C_UNK *arg1);

void fn_801E3F30(void *arg0, M2C_UNK *arg1);

M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1);

void * fn_801E40BC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_801E417C(void *arg0, s32 arg1);
#pragma cplusplus off

void fn_801E4214(void *arg0);

s32 fn_801E4294(void *arg0);

s32 fn_801E42BC(s32 *arg0, void *arg1);

void fn_801E4364(s32 *arg0, void *arg1);

void * fn_801E4380(void *arg0,s32 arg1);

#pragma dont_inline on
void * fn_801E45C4(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on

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
extern "C" void fn_801E4890(void *arg0);
#pragma opt_common_subs reset

#pragma dont_inline reset
extern "C" s32 fn_8001787C(s32);
extern "C" void *fn_801EE264(void *, void *, s32);
extern "C" void fn_801E5770(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_801EC764(void*,s32);
#pragma use_lmw_stmw on
extern "C" void fn_801E5834(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);
#pragma use_lmw_stmw reset

#pragma cplusplus off

void fn_801E59C8(void *arg0);

void fn_801E5A14(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E5A64(void *arg0);

#pragma dont_inline on
s32 fn_801E5A6C(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_801E5A74(SlotOwner *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5DB8(SlotOwner *arg0, s32 arg1);
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5E24(void *arg0);
#pragma cplusplus off

void fn_801E5EA8(void *arg0, s8 *arg1);

void fn_801E5F5C(void *arg0, s8 *arg1);

#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_801E6010(void *arg0, s8 *arg1);
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_801E6178(void *arg0);

void fn_801E6180(void *arg0);

void fn_801E6188(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E6190(void *arg0);
#pragma dont_inline off

s32 fn_801E6198(void *arg0);

s32 fn_801E61AC(void *arg0);

M2C_UNK fn_801E61B4(void *arg0);

void * fn_801E61BC(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_801E61C4(void *arg0,void *arg1);
#pragma pop
void fn_801E64AC(void *arg0);

void fn_801E6580(void *arg0, s32 arg1);

#pragma use_lmw_stmw off
s32 fn_801E6648(void *arg0,s32 arg1,s32 arg2);
#pragma dont_inline on
M2C_UNK fn_801E67EC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
s32 fn_801E6820(s32 arg0);
#pragma dont_inline off

void fn_801E68A0(s32 arg0, M2C_UNK *arg1);

s32 fn_801E68F8(void);

s32 fn_801E692C(void *arg0);

void * fn_801E6934(struct { u8 pad[0xFC]; u8 unkFC[0x36][0x10]; } *arg0, s32 arg1);

s32 fn_801E6954(s32 arg0, s32 arg1);

s32 fn_801E6964(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1);

s32 fn_801E69EC(void *arg0);

s32 fn_801E69F4(s32 arg0);

void * fn_801E6A28(void *arg0, s32 arg1);

s32 fn_801E6A6C(s32 arg0);

s32 fn_801E6A74(void *arg0);

s32 fn_801E6AE8(void *arg0);

#pragma push
#pragma cplusplus on
extern const s32 lbl_803C5C98[6];
extern const u8 lbl_803C5CB0[0x60];
extern const u8 lbl_803C5D10[0x60];
extern const u8 lbl_803C5D70[0x360];
extern const u32 lbl_803C60D0[4][4];
extern const u32 lbl_803C6110[7][4];
extern const u32 lbl_803C6180[6][4];
extern const u32 lbl_803C61E0[11][4];
extern const u32 lbl_803C6290[4];
extern const u32 lbl_803C62A0[6][4];
#pragma pop

#pragma push
s32 fn_801E6AF0(u8 *a0, const f32 *a1, f32 *a2, f32 *a3);
#pragma pop

s32 fn_801E7994(void *arg0);

s32 fn_801E79A8(void *arg0);

s32 fn_801E79CC(void *arg0);

s32 fn_801E79E0(void *arg0);

#pragma dont_inline on
s32 fn_801E7A04(void *arg0);

void fn_801E7A54(s32 arg0);

#pragma dont_inline off
void fn_801E7A70(void *arg0);

s32 fn_801E7A78(void *arg0);

s32 fn_801E7A80(void *arg0);

u32 fn_801E7A9C(void *arg0);

s32 fn_801E7ABC(void *arg0);

s32 fn_801E7AD8(void *arg0);

s32 fn_801E7B1C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_801E7B80(void *arg0);

#pragma dont_inline on
s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2);
s32 fn_801E7EE8(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1, void *arg2);

s32 fn_801E7FD8(void *arg0, s32 arg1);

void fn_801E8040(s32 arg0, s32 arg1, s32 arg2);

void fn_801E80CC(void *arg0);

#pragma dont_inline on
s32 fn_801E8128(void *arg0, s32 arg1);

extern s32 fn_801F1B7C();
#pragma cplusplus on
#pragma dont_inline on
#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma opt_common_subs off
extern "C" void fn_801E8588(void *arg0,void *arg1);
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_801E8A24(s32 arg0, s32 arg1);

s32 fn_801E8A34(s32 arg0, s32 arg1);

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline on
u32 fn_801E8A44(void *arg0);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_801E8D98(void *arg0);
#pragma dont_inline on

#pragma push
#pragma dont_inline on
void fn_801E8F64(void *arg0, f32 *arg1);

#pragma dont_inline on
void fn_801E9030(void *arg0);
#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);
extern "C" M2C_UNK fn_8037D0E8(void *,s32);
extern "C" void fn_801E916C(void *arg0);
#pragma cplusplus on
extern "C" void fn_801E92A8(void *arg0);
#pragma cplusplus reset

#pragma pop
void fn_801E9400(void *arg0, s32 arg1, s32 arg2);

s32 fn_801E9438(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E944C(void *arg0);

s32 fn_801E9508(void *arg0);

s32 fn_801E95D0(void *arg0);

#pragma dont_inline off
void fn_801E9698(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E96A0(void *arg0);

void fn_801E96B8(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void fn_801E9850(void *arg0, f32 *arg1);
#pragma dont_inline off

#pragma use_lmw_stmw on
s32 fn_801E98FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
void fn_801E99AC(void *arg0, void *arg1, s32 arg2);
#pragma dont_inline reset
void fn_801E9B14(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

void fn_801E9B78(void *arg0);

void fn_801E9BBC(void *arg0);

#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
void fn_801E9BC4(void *arg0,void *arg1,s8 *arg2);
#pragma pop
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off
void fn_801EA510(void *arg0);
#pragma pop

#pragma dont_inline on
void fn_801EAC8C(void *arg0);

void fn_801EACFC(void *arg0);

void fn_801EAEB8(void *arg0);
#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 fn_801E9438(void *, s32);
extern "C" void *fn_801F0698(void *);
extern "C" void *fn_801FB044(void *, void *, void *, s32, s32);
extern "C" void *fn_801F11C8(void *, void *, void *, s32);
extern "C" void fn_801EB0B4(void *arg0);
#pragma cplusplus off

#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_801EB190(void *arg0);

#pragma push
#pragma dont_inline on
void fn_801EB238(void *arg0);
#pragma pop

void fn_801EB34C(void *arg0);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_801EB3C4(void *arg0);
#pragma pop
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
void fn_801EB7A4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801F531C(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EBB88(void *arg0);

#pragma cplusplus on
extern "C" void fn_801EAC8C(void*);
extern "C" M2C_UNK fn_80010E90(void*,s32);
#pragma cplusplus on
extern "C" void fn_801EBCCC(void *arg0);
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off
#pragma use_lmw_stmw reset

s32 fn_801EBE6C(void *arg0);

s32 fn_801EBEFC(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_801EC004(void *arg0);

extern "C" M2C_UNK fn_801F4F70(void *, s32, s32);
extern "C" void fn_801EC084(void *arg0);

extern "C" void fn_801EC150(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EC22C(void *arg0);

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 fn_800BF544(void *);
extern "C" void fn_800BF4E8(void *);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_801ECA0C(void *);
#pragma dont_inline on
extern "C" void fn_801EC4A0(void *arg0);

#pragma cplusplus off

#pragma dont_inline on
void fn_801EC6F0(void *arg0);
#pragma opt_common_subs off
M2C_UNK fn_801EC764(void *arg0, s32 arg1);
#pragma opt_common_subs reset
f32 fn_801EC7DC(void *arg0);

#pragma dont_inline on
s32 fn_801EC908(void *arg0,f32 *arg1,s32 arg2);
#pragma dont_inline reset
void fn_801ECA0C(void *arg0);

#pragma use_lmw_stmw off
void fn_801ECAA8(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

void fn_801ECC68(void);

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_801ECC70(void *arg0);
#pragma pop

void fn_801ECF10(void *arg0, s32 arg1);

s32 fn_801ECF74(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_801ECFA4(s32 arg0);
#pragma dont_inline off

void fn_801ECFD0(void *arg0);

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804087E0[16] = {
    0, 0, &fn_801E0550, &fn_80093E54,
    &fn_803ABC64, &fn_801E05BC, &fn_803ABC6C, &fn_801E0874,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};  /* 0x804087E0 size 0x40 */

