/* Functions from 0x800AF588 to 0x800B065C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803EC328[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

#pragma cplusplus reset

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void *fn_800AF588(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_800AF6DC(void *, s32 *, s32 *);

    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC328;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x334F5247;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    if (arg1 != NULL || arg2 != NULL) {
        fn_800AF6DC(arg0, arg1, arg2);
    }
    return arg0;
}

void *fn_800AF65C(void *arg0, s32 arg1) {
    void fn_800AF8A8(void *);
    M2C_UNK fn_8000D810(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC328;
        fn_800AF8A8(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800AF76C(void *, s32 *);
s32 fn_800AF6DC(void *arg0, s32 *arg1, s32 *arg2);
s32 fn_800AF6DC(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_800AF76C(void *, s32 *);

    if ((arg1 == NULL || (*arg1 == 0x47524F33 && fn_800AF76C(arg0, arg1) != 0))
        && (arg2 == NULL || (*arg2 == 0x47524F33 &&
 fn_800AF76C(arg0, arg2)
 != 0))) {
        return 1;
    }
    return 0;
}

s32 fn_800AF76C(void *arg0,s32 *arg1) {
s32 fn_800AFD60(void*,s32*);
s32 fn_800AFEDC(void*,s32*);
s32 fn_800B0058(void*,s32*);
s32 fn_800B01D4(void*,s32*);
s32 fn_800B035C(void*,s32*);
s32 fn_800B04DC(void*,s32*);
s32 *fn_800BE5A4(s32*);
s32 result;
u32 a=arg1[1];
u32 b=arg1[2];
u32 offsetHigh, offset;
u32 size;
u32 end;
s32 *p;
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offsetHigh=((b<<8)&0xff0000)|(b<<24);
offset=offsetHigh;
offset=(offset&0xffff00ff)|((b>>8)&0xff00);
offset=(offset&0xffffff00)|(b>>24);
p=(s32*)((u8*)arg1+offset);
end=size+(u32)p;

while(p && (u32)p<end) {
result=0;
switch((u32)*p) {
case 0x47334d44: result=fn_800AFD60(arg0,p); break;
case 0x47334d54: result=fn_800AFEDC(arg0,p); break;
case 0x47334d4f: result=fn_800B0058(arg0,p); break;
case 0x47335458: result=fn_800B01D4(arg0,p); break;
case 0x47334552: result=fn_800B035C(arg0,p); break;
case 0x4733454e: result=fn_800B04DC(arg0,p); break;
}
if(!result) return 0;
p=fn_800BE5A4(p);
}
return 1;
}
void fn_800AF8A8(void *arg0);
void fn_800AF8A8(void *arg0) {
    void fn_800AF908(void *);
    void fn_800AF9D4(void *);
    void fn_800AFAA0(void *);
    void fn_800AFB6C(void *);
    void fn_800AFC38(void *);
    void fn_800AFCCC(void *);

    fn_800AF908(arg0);
    fn_800AF9D4(arg0);
    fn_800AFAA0(arg0);
    fn_800AFB6C(arg0);
    fn_800AFC38(arg0);
    fn_800AFCCC(arg0);
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

#pragma cplusplus on
extern "C" void fn_800AF908(void *arg0) {
s32 ofs;
u32 i;
VChild *p;
if(M2C_FIELD(arg0,s32 *,0x18)) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u32 *,0x14) && (p=M2C_FIELD(M2C_FIELD(arg0,void **,0x18),VChild **,ofs))!=0;ofs+=4,i++) {
p->v03();
}
fn_8000D82C(M2C_FIELD(arg0,s32 *,0x18));
M2C_FIELD(arg0,s32 *,0x18)=0;
}
if(M2C_FIELD(arg0,s32 *,0x1C)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x1C));M2C_FIELD(arg0,s32 *,0x1C)=0;}
if(M2C_FIELD(arg0,s32 *,0x20)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x20));M2C_FIELD(arg0,s32 *,0x20)=0;}
M2C_FIELD(arg0,s32 *,0x14)=0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AF9D4(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 ofs;
    u32 i;
    VChild *p;
    if (M2C_FIELD(arg0, s32 *, 0x28)) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u32 *, 0x24) && (p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), VChild **, ofs)) != 0; ofs += 4, i++) {
            p->v03();
        }
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x24) = 0;
}
extern "C" void fn_800AFAA0(void *arg0) {
M2C_UNK fn_8000D82C(s32);
s32 ofs;
u32 i;
VChild *p;
if(M2C_FIELD(arg0,s32 *,0x38)) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u32 *,0x34) && (p=M2C_FIELD(M2C_FIELD(arg0,void **,0x38),VChild **,ofs))!=0;ofs+=4,i++) {
p->v03();
}
fn_8000D82C(M2C_FIELD(arg0,s32 *,0x38));
M2C_FIELD(arg0,s32 *,0x38)=0;
}
if(M2C_FIELD(arg0,s32 *,0x3C)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x3C));M2C_FIELD(arg0,s32 *,0x3C)=0;}
if(M2C_FIELD(arg0,s32 *,0x40)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x40));M2C_FIELD(arg0,s32 *,0x40)=0;}
M2C_FIELD(arg0,u32 *,0x34)=0;
}
extern "C" void fn_800AFB6C(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x44); i++) {
            if (M2C_FIELD(arg0, VTask ***, 0x48)[i] != NULL) {
                M2C_FIELD(arg0, VTask ***, 0x48)[i]->v03();
            }
        }
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x50));
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x44) = 0;
}

#pragma cplusplus reset

void fn_800AFC38(void *arg0);
void fn_800AFC38(void *arg0) {
    M2C_UNK fn_8000D82C(s32);

    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x60));
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}

void fn_800AFCCC(void *arg0);
void fn_800AFCCC(void *arg0) {
    M2C_UNK fn_8000D82C(s32);

    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x6C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x74));
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}

static inline u32 SwapSize800AF588(u32 v) {
return ((v>>24)|((v>>8)&0xff00))|((v<<24)|((v<<8)&0xff0000));
}
static inline u32 SwapOfs800AF588(u32 v) {
u32 r=v<<24;
r=((v<<8)&0xff0000)|(r&0xff00ffff);
r=((v>>8)&0xff00)|(r&0xffff00ff);
return (v>>24)|(r&0xffffff00);
}

s32 fn_800AFD60(void *arg0,s32 *arg1);
s32 fn_800AFD60(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F4FC(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
void *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x14)=count;
if(!count) return 1;
if(!(M2C_FIELD(arg0,s32 *,0x18)=fn_8000D7B8(count*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x1c)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x14)*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x20)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x14)*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x1c),(s32)table,M2C_FIELD(arg0,s32 *,0x14)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x20),(s32)table+M2C_FIELD(arg0,s32 *,0x14)*4,M2C_FIELD(arg0,s32 *,0x14)*4);
size=SwapSize800AF588(arg1[1]);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1[2]));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) M2C_FIELD(arg0,void ***,0x18)[i]=NULL;
else {
p=fn_8000D760(0x98);
if(p) p=fn_8035F4FC(p,cur);
M2C_FIELD(arg0,void ***,0x18)[i]=p;
p=M2C_FIELD(arg0,void ***,0x18)[i];
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

s32 fn_800AFEDC(void *arg0,s32 *arg1);
s32 fn_800AFEDC(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F900(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
void *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x24)=count;
if(!count) return 1;
if(!(M2C_FIELD(arg0,s32 *,0x28)=fn_8000D7B8(count*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x2c)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x24)*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x30)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x24)*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x2c),(s32)table,M2C_FIELD(arg0,s32 *,0x24)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x30),(s32)table+M2C_FIELD(arg0,s32 *,0x24)*4,M2C_FIELD(arg0,s32 *,0x24)*4);
size=SwapSize800AF588(arg1[1]);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1[2]));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) M2C_FIELD(arg0,void ***,0x18)[i]=NULL;
else {
p=fn_8000D760(0x48);
if(p) p=fn_8035F900(p,cur);
M2C_FIELD(arg0,void ***,0x28)[i]=p;
p=M2C_FIELD(arg0,void ***,0x28)[i];
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

s32 fn_800B0058(void *arg0,s32 *arg1);
s32 fn_800B0058(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8036F634(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
void *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x34)=count;
if(!count) return 1;
if(!(M2C_FIELD(arg0,s32 *,0x38)=fn_8000D7B8(count*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x3c)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x34)*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x40)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x34)*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x3c),(s32)table,M2C_FIELD(arg0,s32 *,0x34)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x40),(s32)table+M2C_FIELD(arg0,s32 *,0x34)*4,M2C_FIELD(arg0,s32 *,0x34)*4);
size=SwapSize800AF588(arg1[1]);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1[2]));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) M2C_FIELD(arg0,void ***,0x18)[i]=NULL;
else {
p=fn_8000D760(0x150);
if(p) p=fn_8036F634(p,cur);
M2C_FIELD(arg0,void ***,0x38)[i]=p;
p=M2C_FIELD(arg0,void ***,0x38)[i];
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

s32 fn_800B01D4(void *arg0,s32 *arg1);
s32 fn_800B01D4(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_80370FFC(void *,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
void *p;
u32 offset;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x44)=count;
if(!count) return 1;
if(!(M2C_FIELD(arg0,s32 *,0x48)=fn_8000D7B8(count*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x4c)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x44)*4))) goto fail;
if(!(M2C_FIELD(arg0,s32 *,0x50)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x44)*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x4c),(s32)table,M2C_FIELD(arg0,s32 *,0x44)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x50),(s32)table+M2C_FIELD(arg0,s32 *,0x44)*4,M2C_FIELD(arg0,s32 *,0x44)*4);
size=SwapSize800AF588(arg1[1]);
offset=((u32)arg1[2])<<24;
offset=((((u32)arg1[2])<<8)&0xff0000)|(offset&0xff00ffff);
offset=((((u32)arg1[2])>>8)&0xff00)|(offset&0xffff00ff);
offset=(((u32)arg1[2])>>24)|(offset&0xffffff00);
cur=(s32 *)((u8 *)arg1+offset);
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) M2C_FIELD(arg0,void ***,0x18)[i]=NULL;
else {
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)cur,M2C_FIELD(arg0,u32 **,0x50)[i]&1);
M2C_FIELD(arg0,void ***,0x48)[i]=p;
p=M2C_FIELD(arg0,void ***,0x48)[i];
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

#pragma opt_lifetimes off
s32 fn_800B035C(void *arg0,s32 *arg1);
s32 fn_800B035C(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x54)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x5C)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x5C)) goto fail;
M2C_FIELD(arg0,s32 *,0x58)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
if(!M2C_FIELD(arg0,s32 *,0x58)) goto fail;
M2C_FIELD(arg0,s32 *,0x60)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
if(!M2C_FIELD(arg0,s32 *,0x60)) goto fail;
M2C_FIELD(arg0,s32 *,0x64)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
if(!M2C_FIELD(arg0,s32 *,0x64)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x60),(s32)table,M2C_FIELD(arg0,s32 *,0x54)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x64),(s32)table+M2C_FIELD(arg0,s32 *,0x54)*4,M2C_FIELD(arg0,s32 *,0x54)*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u32)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),void **,index)=0;
M2C_FIELD(M2C_FIELD(arg0,void **,0x58),void **,index)=0;
} else {
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),void **,index)=p;
M2C_FIELD(M2C_FIELD(arg0,void **,0x58),void **,index)=p;
}
index+=4;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}

s32 fn_800B04DC(void *arg0,s32 *arg1);
s32 fn_800B04DC(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x68)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x70)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x70)) goto fail;
M2C_FIELD(arg0,s32 *,0x6C)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x68)*4);
if(!M2C_FIELD(arg0,s32 *,0x6C)) goto fail;
M2C_FIELD(arg0,s32 *,0x74)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x68)*4);
if(!M2C_FIELD(arg0,s32 *,0x74)) goto fail;
M2C_FIELD(arg0,s32 *,0x78)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x68)*4);
if(!M2C_FIELD(arg0,s32 *,0x78)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x74),(s32)table,M2C_FIELD(arg0,s32 *,0x68)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x78),(s32)table+M2C_FIELD(arg0,s32 *,0x68)*4,M2C_FIELD(arg0,s32 *,0x68)*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u8 *)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,index)=0;
M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,index)=0;
} else {
M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,index)=p;
M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,index)=p;
}
index+=4;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

s32 * fn_800BE5A4(s32 *arg0);

s32 fn_800BE65C(s32 *arg0);

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

/* .data 803EC328-803EC338 */
void *lbl_803EC328[4] = {
    0, 0, &fn_800AF65C, 0
};
