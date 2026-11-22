/* Functions from 0x80161938 to 0x80163DF0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct { s32 v; } W80162FC8; static inline W80162FC8 Zero80162FC8(void) { W80162FC8 w; w.v = 0; return w; }
#include "stdarg.h"

extern void *lbl_8056FFC8;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline s32 GetResource2816(void *obj, u32 n) {
    s32 *a;
    void *l;
    l = M2C_FIELD(obj, void **, 0x194);
    a = M2C_FIELD(l, s32 **, 0x4C);
    if (a == NULL || n >= M2C_FIELD(l, u32 *, 0x50)) return 0;
    return a[n];
}
extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

static inline void *FindStageEntry2816(void) {
    void *t;
    s32 key;
    u32 i;
    key = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    for (i = 0; i < M2C_FIELD(t, u32 *, 0xB7C); i++) {
        u8 *e = M2C_FIELD(t, u8 **, 0xB80);
        if (key == *(s32 *)(e + i * 16)) return e + i * 16;
    }
    return NULL;
}

s32 fn_8019F8C0(void *);

extern void *lbl_8056FF40;
s32 fn_80188764();

static inline s32 PadHeld61E40(u32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & mask) != 0;
}

M2C_UNK fn_801C8D28(void *);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
struct DelBase4 { u8 pad[4]; };

struct DelBase10 { u8 pad[0x10]; };

extern "C" M2C_UNK fn_8000ED4C(const char *, ...);

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};
extern "C" M2C_UNK fn_8019C7D0(void *, s32, s32);

struct VSlot1 {
    virtual void slot0();
    virtual void slot1(s32);
};
struct VMotion4 : DelBase4 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void set(s32, s32);
};

extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);

extern "C" void fn_80186400(void *, f32, f32);
extern "C" void fn_801C3994(void *, f32, f32);

#pragma cplusplus reset

extern void *lbl_8056FF88;

void fn_80161938(s32 arg0, s32 arg1) {
    M2C_UNK fn_8015FBE0(s32, s32);
    fn_8015FBE0(arg0 - 0x34, arg1);
}

void fn_80161940(s32 arg0, u32 arg1) {
    M2C_UNK fn_80160178(s32, u32);
    fn_80160178(arg0 - 0x34, arg1);
}

#pragma opt_common_subs off
void *fn_80161948(void *arg0) {
 void fn_8014B41C(void*);M2C_UNK fn_8037EEDC(s32,s32,s32);
 void *fn_8001787C(s32);void *fn_80147DFC(void*,void*,void*);
 void fn_8014BD4C(void*);void fn_80186400(void*,f32,f32);void fn_801C3994(void*,f32,f32);
 void fn_801CBF44(void*);s32 fn_801CC6C0(s32);s32 fn_801CC724(s32);
 extern void *lbl_80403380[];extern const char lbl_803C0790[];
 extern const f32 lbl_80573120; extern const f32 lbl_80573124;
 extern void *lbl_8056FF68;
 void *entry; s32 id,off; u32 count,i; s32 type,zero; void *obj,*p,*mgr;
 fn_8014B41C(arg0);
 zero=0;
 M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_80403380);
 M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_80403380)+0x38;
 M2C_FIELD(arg0,u32*,0)=0x54534153;
 M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
 M2C_FIELD(arg0,s32*,0x1A8)=zero;M2C_FIELD(arg0,s32*,0x1B0)=zero;M2C_FIELD(arg0,s32*,0x1B4)=zero;
 fn_8037EEDC((s32)arg0+0x198,0,0x10);
 M2C_FIELD(arg0,s32*,0x1B8)=zero;
 M2C_FIELD(arg0,f32*,0x1BC)=lbl_80573120;M2C_FIELD(arg0,f32*,0x1C0)=lbl_80573120;
 type=M2C_FIELD(lbl_8056FF68,s32*,8);
 M2C_FIELD(arg0,s32*,0x1C8)=type;M2C_FIELD(arg0,s32*,0x1CC)=type;M2C_FIELD(arg0,s32*,0x1C4)=zero;
 fn_8037EEDC((s32)arg0+0x1D4,0,0x28);
 M2C_FIELD(arg0,s32*,0x1FC)=zero;
 count=M2C_FIELD(lbl_8056FFBC,u32*,0x224);
 for(i=0,off=0;i<count;off+=4,i++) {
 void *manager=(u8*)lbl_8056FFBC+0x64;
 if(i>=M2C_FIELD(manager,u32*,0x1C0))entry=NULL;
 else entry=M2C_FIELD((u8*)manager+off,void**,0x34);
 if(entry && (!(M2C_FIELD(entry,u32*,0xAC)&1) || (M2C_FIELD(entry,u32*,0x54)&0x800))) {
 id=M2C_FIELD(entry,s32*,0x94);type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6) {
 if(fn_801CC6C0(id)) {
 M2C_FIELD(entry,s32*,0x1E8)=M2C_FIELD(entry,s32*,0xB0);
 M2C_FIELD(entry,f32*,0x1E4)=M2C_FIELD(entry,f32*,0x1C8);
 }
 fn_801CBF44(entry);
 }
 }
 }
 obj=fn_8001787C(0x1A4);
 if(obj) {p=arg0;if(arg0)p=(void*)((s32)arg0+0x34);obj=fn_80147DFC(obj,arg0,p);}
 M2C_FIELD(arg0,void**,0x1FC)=obj;
 if(obj) {
 fn_8014BD4C(arg0);
 mgr=lbl_8056FF88;p=mgr?M2C_FIELD(mgr,void**,0x80):NULL;
 if(p)fn_80186400(mgr?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,lbl_80573120,lbl_80573124);
 mgr=lbl_8056FF88;p=mgr?M2C_FIELD(mgr,void**,0x88):NULL;
 if(p)fn_801C3994(mgr?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,lbl_80573120,lbl_80573124);
 fn_8000ECA8(((char *)lbl_803C0790));return arg0;
 }
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 fn_8000ED4C(((char *)lbl_803C0790)+0x22);
 return arg0;
}
#pragma opt_common_subs reset

void *fn_80161BC0(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_80162DF4(void*);
#pragma global_optimizer off
void fn_80161C18(void *arg0) {
 void fn_80186400(void*,f32,f32); void fn_801C3994(void*,f32,f32); void fn_8019CE94(void*,f32,f32);
 void fn_801CBFB4(void*); s32 fn_801CC724(s32); s32 fn_801CC6C0(s32);
 extern const f32 lbl_80573120; extern const f32 lbl_80573128; extern const f32 lbl_8057312C;
 extern const char lbl_803C0790[];
 void *p; void *entry; s32 offset; u32 n,i; void *mgr,*mgr2; s32 sub80,sub88; s32 id,type;
 mgr=lbl_8056FF88;sub80=mgr?M2C_FIELD(mgr,s32*,0x80):0;
 if(sub80) fn_80186400(mgr?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,lbl_80573128,lbl_8057312C);
 mgr2=lbl_8056FF88;sub88=mgr2?M2C_FIELD(mgr2,s32*,0x88):0;
 if(sub88) fn_801C3994(mgr2?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,lbl_80573128,lbl_8057312C);
 if(lbl_8056FF88)fn_8019CE94(lbl_8056FF88,lbl_80573128,lbl_80573120);
 p=M2C_FIELD(arg0,void**,0x1FC);
 if(p){
 #pragma cplusplus on
 ((VChild*)p)->destroy();
 #pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x1FC)=NULL;
 }
 fn_80162DF4(arg0);
 if(M2C_FIELD(arg0,u32*,0x1CC)!=M2C_FIELD(arg0,u32*,0x1C8))
 fn_8019C7D0(lbl_8056FF88,M2C_FIELD(arg0,s32*,0x1CC),0);
 n=M2C_FIELD(lbl_8056FFBC,u32*,0x224);
 for(i=0,offset=0;i<n;offset+=4,i++){
 p=(u8*)lbl_8056FFBC+0x64;
 if(i>=M2C_FIELD(p,u32*,0x1C0))entry=NULL;
 else entry=M2C_FIELD((u8*)p+offset,void**,0x34);
 if(entry && (!(M2C_FIELD(entry,u32*,0xAC)&1)||(M2C_FIELD(entry,u32*,0x54)&0x800))){
 id=M2C_FIELD(entry,s32*,0x94);type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6){
 if(fn_801CC6C0(id)){
 M2C_FIELD(entry,f32*,0x1C8)=M2C_FIELD(entry,f32*,0x1E4);
 M2C_FIELD(entry,s32*,0xB0)=M2C_FIELD(entry,s32*,0x1E8);
 }
 M2C_FIELD(entry,u32*,0xB4)&=~4;
 fn_801CBFB4(entry);
 }
 if(id==0x4E21 && M2C_FIELD(arg0,u32*,0x1C8)==3) M2C_FIELD(entry,u32*,0xB4)&=~4;
 }}
 fn_8000ECA8(((char *)lbl_803C0790)+0x56);
 M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80161E40(void *arg0){
void fn_803ABC60(void*);
s32 fn_801661D0(s32);
s32 fn_80166244(s32);
s32 fn_8016281C(void*);
void fn_8016233C(void*);
void fn_801625E8(void*);
void fn_801635C0(void*,s32,s32);
s32 fn_80168D1C(void*);
void fn_80184268(void*,s32,s32);
void fn_8019CE94(void*,f32,f32);
extern void *lbl_8056FF88;
extern const f32 lbl_80573120; extern const f32 lbl_80573124; extern const f32 lbl_80573128;
fn_803ABC60(arg0);
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
{s32 state=M2C_FIELD(arg0,s32*,0x4c);
if(state==0)goto state0;
if(state==2)goto state2;
if(state==3)goto state3;
if(state==4)goto state4;
if(state==5)goto state5;
if(state==6)goto state6;
return;
state0:
if(fn_801661D0(1)){
void *a,*b,*mgr;
M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
M2C_FIELD(arg0,s32*,0x194)=fn_80166244(1);
if(M2C_FIELD(arg0,s32*,4)&1){
*(volatile u32*)((u8*)arg0+4)&=~1;
M2C_FIELD(arg0,s32*,0x4c)=2;
}else M2C_FIELD(arg0,s32*,0x4c)=1;
mgr=lbl_8056FF88;
a=mgr?M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
b=mgr?M2C_FIELD(lbl_8056FF88,void**,0x7c):NULL;
fn_80184268(a,fn_80168D1C(b),0);
}return;
state2:
if(!fn_8016281C(arg0))goto failed;
#pragma cplusplus on
((VSlot1*)((u8*)arg0+0x34))->slot1(0x57);
fn_8016233C(arg0);
{
void *p=M2C_FIELD(arg0,void**,0x194);
void **list=M2C_FIELD(p,void***,0x44);
void *entry;
if(!list || !M2C_FIELD(p,s32*,0x48))entry=NULL;
else entry=*list;
if(entry){
s32 *data=M2C_FIELD(entry,s32**,0x48);
s32 value;
if(!data || !M2C_FIELD(entry,s32*,0x44))value=0;
else value=*data;
M2C_FIELD(lbl_8056FFBC,s32*,0x94)=value;
}
}
fn_8019CE94(lbl_8056FF88,lbl_80573120,lbl_80573120);
fn_8019CE94(lbl_8056FF88,lbl_80573128,lbl_80573124);
M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
M2C_FIELD(arg0,s32*,0x4c)++;
state3:
if(M2C_FIELD(arg0,f32*,0x200)<lbl_80573124)return;
M2C_FIELD(arg0,s32*,0x4c)++;
state4:
if(!(M2C_FIELD(arg0,u32*,4)&2)){
void *p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
if(M2C_FIELD(p,s32*,0x64)==0)M2C_FIELD(arg0,u32*,4)|=2;
}
if((M2C_FIELD(arg0,u32*,4)&2) && PadHeld61E40(0x300030)){
M2C_FIELD(arg0,s32*,0x4c)=5;return;
}
if(PadHeld61E40(4)){fn_801635C0(arg0,-1,0);return;}
if(PadHeld61E40(8)){fn_801635C0(arg0,1,0);}
return;
state5:
fn_801625E8(arg0);
fn_8019CE94(lbl_8056FF88,lbl_80573120,lbl_80573124);
M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
M2C_FIELD(arg0,s32*,0x4c)++;
state6:
if(M2C_FIELD(arg0,f32*,0x200)<lbl_80573124)return;
M2C_FIELD(lbl_8056FFBC,s32*,0x94)=0;
((VSlot1*)((u8*)arg0+0x34))->slot1(0x5b);
M2C_FIELD(arg0,s32*,0x4c)++;
return;
failed:
M2C_FIELD(arg0,u32*,4)|=0x40000000;
}
}
#pragma global_optimizer off
#pragma pop

void fn_801621D8(void *arg0) {
#pragma global_optimizer reset
    void fn_80162FC8(void *);
    M2C_UNK fn_803ABC68(void *);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (((u32) (temp_r4 - 3) <= 1U) || (temp_r4 == 6)) {
        fn_80162FC8(arg0);
    }
    fn_803ABC68(arg0);
}

void fn_80162228(void *arg0) {
    void fn_8014B6A0(void *);
    fn_8014B6A0(arg0);
}

void fn_8016222C(void *arg0) {
    M2C_UNK fn_8014B7F0(void *);
    fn_8014B7F0(arg0);
}

void fn_80162230(void *arg0) {
    M2C_UNK fn_803ABC78();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573120;
    extern const f32 lbl_80573128;
    u32 masked;
    f32 step;
    f32 v;

    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    step = masked == 0x0ED00000 ? lbl_80573120 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x200) += step;
    if (M2C_FIELD(arg0, f32 *, 0x1C0) > lbl_80573120) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x1C0) * step + M2C_FIELD(arg0, f32 *, 0x1BC);
        M2C_FIELD(arg0, f32 *, 0x1BC) = v;
        if (v > lbl_80573128) {
            M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573128;
            M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573120;
        }
    } else if (M2C_FIELD(arg0, f32 *, 0x1C0) < lbl_80573120) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x1C0) * step + M2C_FIELD(arg0, f32 *, 0x1BC);
        M2C_FIELD(arg0, f32 *, 0x1BC) = v;
        if (v < lbl_80573120) {
            M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573120;
            M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573120;
        }
    }
    fn_803ABC78();
}

void fn_80162314(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
}

void fn_8016233C(void *arg0)
{
  s32 fn_8001B480(void *, s32, s32, s32);
  s32 fn_80148040(s32);
  void fn_801635C0(void *, s32, s32);
  extern const f32 lbl_80573130;
  s32 n;
  void *model;
  fn_80148040(M2C_FIELD(arg0, s32 *, 0x1FC));
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), u32 *, 0x18) &= 0xF10F7FFF;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0x44) = 0;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), u32 *, 0x18) &= 0xF10F7FFF;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), s32 *, 0x44) = 2;
  model = M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34);
  n = 0;
#pragma cplusplus on
  if (M2C_FIELD(arg0, s32 *, 0x1D4) != 0) {
    ((VMotion4 *)model)->set(0xB, 1);
    fn_8001B480(model, 0xB, 0, 0);
    n = 1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1D8) != 0) {
    ((VMotion4 *)model)->set(0xC, 1);
    fn_8001B480(model, 0xC, 0, n * 2);
    n++;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1DC) != 0) {
    ((VMotion4 *)model)->set(0xD, 1);
    fn_8001B480(model, 0xD, 0, n * 2);
    n++;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
    ((VMotion4 *)model)->set(0xE, 1);
    fn_8001B480(model, 0xE, 0, n * 2);
    n++;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1E4) != 0) {
    ((VMotion4 *)model)->set(0xF, 1);
    fn_8001B480(model, 0xF, 0, n * 2);
  }
  if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) ((VMotion4 *)model)->set(0x10, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) ((VMotion4 *)model)->set(0x11, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) ((VMotion4 *)model)->set(0x15, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) ((VMotion4 *)model)->set(0x16, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) ((VMotion4 *)model)->set(0x17, 1);
#pragma cplusplus reset
  fn_801635C0(arg0, 0, 1);
  M2C_FIELD(arg0, f32 *, 0x1BC) = M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573130;
}

void fn_801625E8(void *arg0) {
    s32 fn_8001B480(void *, s32, s32, s32);
    M2C_UNK fn_801480E8(s32, f32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573120; extern const f32 lbl_80573128; extern const f32 lbl_80573134;
    void *handle;
    void *obj;
    s32 i;

    fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), void **, 0x34), 0, 0, 1);
    handle = M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34);
    fn_8001B480(handle, 0, 0, 1);
    fn_8001B480(handle, 1, 0, 1);
    i = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1D4) != 0) {
        fn_8001B480(handle, 0xB, 0, 1);
        i = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1D8) != 0) {
        fn_8001B480(handle, 0xC, 0, i * 2 + 1);
        i += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1DC) != 0) {
        fn_8001B480(handle, 0xD, 0, i * 2 + 1);
        i += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
        fn_8001B480(handle, 0xE, 0, i * 2 + 1);
        i += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E4) != 0) {
        fn_8001B480(handle, 0xF, 0, i * 2 + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
        fn_8001B480(handle, 0x10, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) {
        fn_8001B480(handle, 0x11, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) {
        fn_8001B480(handle, 0x15, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        fn_8001B480(handle, 0x16, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_8001B480(handle, 0x17, 0, 1);
    }
    M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573134;
    M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573128 + lbl_80573134;
    fn_801480E8(M2C_FIELD(arg0, s32 *, 0x1FC), lbl_80573134);
    obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
    fn_801A0C20(M2C_FIELD(obj, s32 *, 0x48), 3, 0, 1, -1, lbl_80573120);
}

s32 fn_8016281C(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_8014796C(void *, void *);
    M2C_UNK fn_80147AE4(void *, s32, s32, s32);
    s32 fn_8001ED38(s32);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    s32 fn_801CC804(s32);
    s32 fn_8019F8C0(void *);
    extern const u32 lbl_803C0780[];
    s32 res0;
    s32 i;
    s32 res;
    void *p;
    void *ent;
    void *mgr;
    s32 id;
    u32 n;
    u32 *list;
    u32 key;
    s32 flag;
    s32 state;
    u8 *found;
    u8 *e2;
    u32 i2;
    s32 key2;
    void *t2;
    u32 o2;
    void *gs;
    u32 cur;

    res = GetResource2816(arg0, 0);
    {
        u8 *q;
        u32 *ids;
        for (q = arg0, ids = ((u32 *)lbl_803C0780), i = 0; i < 4; i++, q += 4, ids++) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            M2C_FIELD(q, void **, 0x198) = p;
            if (p == NULL) goto fail;
            fn_80147AE4(p, res, *ids, 0);
        }
    }
    res = GetResource2816(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x1AC) = fn_8001ED38(res);
    if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0) {
        s32 koff;
        u32 k;
        M2C_FIELD(arg0, s32 *, 0x1A8) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x1AC) << 2);
        if (M2C_FIELD(arg0, s32 *, 0x1A8) == 0) goto fail;
        fn_8037EEDC(M2C_FIELD(arg0, s32 *, 0x1A8), 0, M2C_FIELD(arg0, s32 *, 0x1AC) << 2);
        for (k = 0, koff = 0; k < M2C_FIELD(arg0, u32 *, 0x1AC); koff += 4, k++) {
            if (fn_8001ED08(res, k)) {
                p = fn_8001787C(0x4C);
                if (p != NULL) {
                    p = fn_8014796C(p, arg0);
                }
                *(void **)(M2C_FIELD(arg0, u8 **, 0x1A8) + koff) = p;
                if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1A8) + koff) == NULL) goto fail;
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1A8) + koff), res, k, 0);
            }
        }
    }
    res0 = GetResource2816(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x1B8) = M2C_FIELD(lbl_8056FFBC, s32 *, 0x224);
    M2C_FIELD(arg0, s32 *, 0x1B0) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    if (M2C_FIELD(arg0, s32 *, 0x1B0) == 0) goto fail;
    fn_8037EEDC(M2C_FIELD(arg0, s32 *, 0x1B0), 0, M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    M2C_FIELD(arg0, s32 *, 0x1B4) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    if (M2C_FIELD(arg0, s32 *, 0x1B4) == 0) goto fail;
    fn_8037EEDC(M2C_FIELD(arg0, s32 *, 0x1B4), 0, M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    {
        s32 off;
        u32 j;
        s32 kind;
    for (j = 0, off = 0; j < M2C_FIELD(arg0, u32 *, 0x1B8); off += 4, j++) {
        mgr = (u8 *)lbl_8056FFBC + 0x64;
        if (j >= M2C_FIELD(mgr, u32 *, 0x1C0)) {
            ent = NULL;
        } else {
            ent = M2C_FIELD((u8 *)mgr + off, void **, 0x34);
        }
        if (ent == NULL) continue;
        if ((M2C_FIELD(ent, u32 *, 0xAC) & 1) && !(M2C_FIELD(ent, u32 *, 0x54) & 0x800)) continue;
        id = M2C_FIELD(ent, s32 *, 0x94);
        kind = -1;
        switch (fn_801CC084(id)) {
        case 0:
            if (!(M2C_FIELD(ent, u32 *, 0xAC) & 0x100)) {
                kind = M2C_FIELD(ent, s32 *, 0x94) + 2;
                M2C_FIELD(arg0, s32 *, 0x1D4) = 1;
            }
            break;
        case 1:
        case 2:
            M2C_FIELD(arg0, s32 *, 0x1D8) = 1;
            kind = 10;
            break;
        case 3:
        case 7:
            if (fn_801CC724(id) == 5) {
                M2C_FIELD(arg0, s32 *, 0x1D8) = 1;
                kind = 10;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
                kind = 11;
            }
            break;
        case 4:
            if (M2C_FIELD(ent, s32 *, 0x94) != 10025) {
                M2C_FIELD(arg0, s32 *, 0x1DC) = 1;
                kind = 12;
            }
            break;
        case 5:
            if (id == 20044) {
                kind = 12;
            } else if (id == 20003 || (u32)(id - 20032) <= 7) {
                kind = 13;
            }
            break;
        }
        if (fn_801CC804(id)) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) = p;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) != NULL) {
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off), GetResource2816(arg0, 0), 14, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x1E8) = 1;
        } else if (id == 20003) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) = p;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) != NULL) {
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off), GetResource2816(arg0, 0), 14, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x1EC) = 1;
        }
        if (kind >= 0) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off) = p;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off) != NULL) {
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off), res0, kind, 0);
            }
        }
    }
    }
    {
        found = FindStageEntry2816();
        if (found) n = M2C_FIELD(found, u32 *, 4); else n = 0;
        if (n >= 2) {
            state = fn_8019F8C0((u8 *)arg0 + 0x34);
            flag = 1;
            if (state == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
                flag = 0;
            }
            if (flag) {
                M2C_FIELD(arg0, s32 *, 0x1F0) = 1;
                M2C_FIELD(arg0, s32 *, 0x1F4) = 1;
                M2C_FIELD(arg0, s32 *, 0x1F8) = 1;
            }
        }
        gs = *(void * const *)&lbl_8056FF68;
        key2 = M2C_FIELD(gs, s32 *, 0xC);
        t2 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        for (i2 = 0, o2 = 0; i2 < M2C_FIELD(t2, u32 *, 0xB7C); o2 += 16, i2++) {
            e2 = M2C_FIELD(t2, u8 **, 0xB80);
            if (key2 == *(s32 *)(e2 + o2)) { found = e2 + i2 * 16; goto got2; }
        }
        found = NULL;
got2:
        list = found ? M2C_FIELD(found, u32 **, 8) : NULL;
        key = M2C_FIELD(gs, u32 *, 8);
        for (M2C_FIELD(arg0, u32 *, 0x1C4) = 0; (cur = M2C_FIELD(arg0, u32 *, 0x1C4)) < n; M2C_FIELD(arg0, u32 *, 0x1C4)++) {
            if (key == list[cur]) break;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x1C8) = list[cur];
    return 1;
fail:
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_80162DF4(void *arg0) {
if(M2C_FIELD(arg0,VChild***,432)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,440);++i) {
VChild *p=M2C_FIELD(arg0,VChild***,432)[i];
if(p) {p->destroy(); M2C_FIELD(arg0,VChild***,432)[i]=0;}
}
if(M2C_FIELD(arg0,VChild***,432)) {fn_8000D82C((s32)M2C_FIELD(arg0,VChild***,432)); M2C_FIELD(arg0,VChild***,432)=0;}
}
if(M2C_FIELD(arg0,VChild***,436)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,440);++i) {
VChild *p=M2C_FIELD(arg0,VChild***,436)[i];
if(p) {p->destroy(); M2C_FIELD(arg0,VChild***,436)[i]=0;}
}
if(M2C_FIELD(arg0,VChild***,436)) {fn_8000D82C((s32)M2C_FIELD(arg0,VChild***,436)); M2C_FIELD(arg0,VChild***,436)=0;}
}
M2C_FIELD(arg0,u32*,0x1B8)=0;
if(M2C_FIELD(arg0,VChild***,424)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,428);++i) {
VChild *p=M2C_FIELD(arg0,VChild***,424)[i];
if(p) {p->destroy(); M2C_FIELD(arg0,VChild***,424)[i]=0;}
}
if(M2C_FIELD(arg0,VChild***,424)) {fn_8000D82C((s32)M2C_FIELD(arg0,VChild***,424)); M2C_FIELD(arg0,VChild***,424)=0;}
}
M2C_FIELD(arg0,u32*,0x1AC)=0;
for(s32 i=0;i<4;++i) { VChild *p=M2C_FIELD(arg0,VChild**,0x198); if(p) {p->destroy(); M2C_FIELD(arg0,VChild**,0x198)=0;} arg0=(u8*)arg0+4; }
return 1;
}
extern "C" void *fn_8000FBB0(s32);
extern "C" s32 fn_801C113C(void *);
extern "C" M2C_UNK fn_801C8F18(void *);
extern "C" s32 fn_801CC084(s32);
extern "C" s32 fn_801CC6C0(s32);
extern "C" s32 fn_801CC724(s32);
extern "C" void fn_8039E270(void *, s32);
extern "C" M2C_UNK fn_8039E28C(void *);
extern "C" M2C_UNK fn_8039E338(void *, void *, void *);
extern "C" M2C_UNK fn_8039E3D0(void *, void *, void *);
extern "C" M2C_UNK fn_8039E544(void *, void *);
extern "C" M2C_UNK fn_803A0ED0(void *, void *, void *, f32);
extern "C" void fn_803A11D0(void *, void *, void *);
extern "C" void fn_803A1100(void *, void *);
extern "C" void fn_803A12B0(void *, void *, f32);
extern "C" M2C_UNK fn_803A1240(void *, void *, void *);

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_strength_reduction off
extern "C" void fn_80162FC8(void *arg0) {
extern QuatA040 lbl_803C4968, lbl_803C4958;
extern const f32 lbl_80573138; extern const f32 lbl_8057313C; extern const f32 lbl_80573140; extern const f32 lbl_80573144; extern const f32 lbl_80573148;
f32 mtx148[12], mtx118[12], mtxE8[12];
QuatA040 rot, cC8, vB8, cA8, c98, c88, t78, t68, v58, v48, t38, t28, v18, v8;
struct {f32 value;} factor;
u32 z18, z48;
s32 type;
u8 *entry;
void *data;
void *obj;
void *cam;
u32 count;
void *actor;
s32 model;
u8 *mp;
s32 idx;
BOOL ok;
QuatA040 *a;
QuatA040 *b;
QuatA040 *c;
u32 i;
void *self;
s32 off;
u32 one;
u32 z8;
s32 tt;
self = 0; if (!Zero80162FC8().v) self = arg0;
{f32 inputScale=M2C_FIELD(self, f32 *, 0x1BC); f32 gain=lbl_8057313C; factor.value=inputScale*gain+lbl_80573138;
fn_803A0ED0(&rot, &lbl_803C4968, &lbl_803C4958, inputScale);}
data = lbl_8056FFBC;
idx = M2C_FIELD(self, s32 *, 0x1C8);
data = M2C_FIELD(data, void **, 0x50);
if (data) entry = M2C_FIELD(data, u8 **, 0x20) + idx * 0x17C; else entry = 0;
fn_803A11D0(&t78, entry + 0x4C, entry + 0x5C); c98 = t78;
fn_803A12B0(&t68, &c98, lbl_80573140); cC8 = t68;
fn_8039E28C(mtx148);
if (M2C_FIELD(self, s32 *, 0x1D0) != 0) fn_8039E544(mtx148, &cC8);
*(u32 *)&v58.x = 0; *(u32 *)&v58.y = 0; *(u32 *)&v58.z = 0; *(u32 *)&v58.w = 0;
v58.x = factor.value; v58.y = factor.value; v58.z = factor.value;
fn_8039E3D0(mtx148, mtx148, &v58);
if (M2C_FIELD(self, void ***, 0x1A8) != NULL) {
    obj = M2C_FIELD(self, void ***, 0x1A8)[M2C_FIELD(self, s32 *, 0x1C4)];
    if (obj != NULL) {
        a = M2C_FIELD(obj, QuatA040 **, 0x34);
        fn_8039E270(&a[1], (s32)mtx148);
        M2C_FIELD(a, s32 *, 0x90) = 1;
        a = (QuatA040 *)((u8 *)a + 0x94);
        { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; a->w = w; a->x = x; a->y = y; a->z = z; }
    }
}
cam = M2C_FIELD(fn_8000FBB0(1), void **, 0x24);
count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
i = 1; if (!Zero80162FC8().v) i = 0; z18 = i; z48 = i; z8 = i;
for (off = 0, one = 1; i < count; i++, off += 4) {
    if (*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + off) == NULL) continue;
    {
        u8 *list = (u8 *)lbl_8056FFBC + 0x64;
        if (i >= M2C_FIELD(list, u32 *, 0x1C0)) actor = NULL; else actor = M2C_FIELD(list + off, void **, 0x34);
    }
    if (actor == NULL) continue;
    model = M2C_FIELD(actor, s32 *, 0x94);
    tt = fn_801CC724(model); type = 0; if (!Zero80162FC8().v) type = tt;
    if ((M2C_FIELD(actor, u32 *, 0xAC) & 1) && !(M2C_FIELD(actor, u32 *, 0x54) & 0x800)) continue;
    if (M2C_FIELD(self, u32 *, 0x1C8) != M2C_FIELD(actor, u32 *, 0x454) && tt != 1 && tt != 6) continue;
    b = M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + off), QuatA040 **, 0x34);
    if (b == NULL) continue;
    obj = *(void **)(M2C_FIELD(self, u8 **, 0x1B4) + off);
    if (obj != NULL) c = M2C_FIELD(obj, QuatA040 **, 0x34); else c = 0;
    if (fn_801CC6C0(model) != 0) {
        switch (type) {
        case 0:
            goto common62FC8;
        case 1:
            if (M2C_FIELD(self, u32 *, 0x1C8) == 3) {
                M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
                break;
            }
            goto common62FC8;
        case 3:
        case 4:
        case 6:
        common62FC8:
            M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
            fn_8039E28C(mtxE8);
            fn_8039E544(mtxE8, &cC8);
            fn_801C8D28(actor);
            fn_8039E2A8((u8 *)actor + 0x150, mtxE8, (u8 *)actor + 0x150);
            *(u32 *)&v48.x = z48; *(u32 *)&v48.y = z48; *(u32 *)&v48.z = z48; *(u32 *)&v48.w = z48;
            v48.x = factor.value; v48.y = factor.value; v48.z = factor.value;
            mp = (u8 *)actor + 0x150; fn_8039E3D0(mp, mp, &v48);
            fn_801C8F18(actor);
            break;
        }
    }
    ok = fn_801CC084(M2C_FIELD(actor, s32 *, 0x94)) == 3;
    if (!ok) goto normal_transform;
    ok = fn_801C113C(actor) == 1;
    if (ok) {
        QuatA040 *src;
        fn_801C8D28(actor);
        src = (QuatA040 *)((u8 *)actor + 0x29C);
        vB8.x = src->x; vB8.y = src->y; vB8.z = src->z; vB8.w = src->w;
        fn_803A1240(&t38, (u8 *)cam + 0xC0, &vB8); cA8 = t38;
        fn_803A1100(&cA8, &cA8);
        fn_803A12B0(&t28, &cA8, M2C_FIELD(actor, f32 *, 0x264)); c88 = t28;
        vB8.x += c88.x; vB8.y += c88.y; vB8.z += c88.z;
        fn_8039E28C(mtx118);
        fn_8039E544(mtx118, &vB8);
    } else {
normal_transform:
        fn_8039E270(mtx118, (s32)mtx148);
        if (M2C_FIELD(self, s32 *, 0x1D0) == 0) {
            f32 y,x,z;
 y=lbl_80573144 + M2C_FIELD(actor, f32 *, 0xC0);
 z=M2C_FIELD(actor, f32 *, 0xC4);
 x=M2C_FIELD(actor, f32 *, 0xBC);
            *(u32 *)&v18.x = z18; *(u32 *)&v18.y = z18; *(u32 *)&v18.z = z18; *(u32 *)&v18.w = z18;
            v18.x = x;
            v18.y = y;
            v18.z = z;
            fn_8039E338(mtx118, mtx118, &v18);
        } else {
            fn_801C8D28(actor);
            fn_8039E338(mtx118, mtx118, (u8 *)actor + 0x4AC);
        }
    }
    fn_8039E270(&b[1], (s32)mtx118);
    M2C_FIELD(b, s32 *, 0x90) = one;
    {
        QuatA040 *d = (QuatA040 *)((u8 *)b + 0x94);
        f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
    }
    if (c != NULL) {
        ok = fn_801C113C(actor) == 0;
        if (ok) {
            *(u32 *)&v8.x = z8; *(u32 *)&v8.y = z8; *(u32 *)&v8.z = z8; *(u32 *)&v8.w = z8;
            v8.y = lbl_80573148;
            fn_8039E338(mtx118, mtx118, &v8);
        }
        fn_8039E270(&c[1], (s32)mtx118);
        M2C_FIELD(c, s32 *, 0x90) = one;
        {
            QuatA040 *d = (QuatA040 *)((u8 *)c + 0x94);
            f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
        }
    }
    if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == actor) {
        c = M2C_FIELD(M2C_FIELD(self, void **, 0x1A4), QuatA040 **, 0x34);
        if (c != NULL) {
            QuatA040 *d;
            fn_8039E270(&c[1], (s32)mtx118);
            d = (QuatA040 *)((u8 *)c + 0x94);
            M2C_FIELD(c, s32 *, 0x90) = one;
            { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z; }
        }
    }
}
}
#pragma pop

extern "C" s32 fn_8001B480(void *, s32, s32, s32);
extern "C" M2C_UNK fn_8001AE30(void *);
extern "C" M2C_UNK fn_801C0370(void *);
extern "C" M2C_UNK fn_801480E4(s32, s32);

extern "C" void fn_801635C0(void *self, s32 arg1, s32 arg2) {
    extern void *lbl_8056FF88;
    s32 mode;
    void *model;
    void *e;
    void *p;
    s32 id;
    void *m;
    u32 n;
    void *base;
    void *u;
    struct { void *p; } m1s;
    void *m2;
    s32 old;
    void *m3;
    u32 i;
    s32 k;
    u32 idx;
    BOOL ok;
    u32 n2;

    old = M2C_FIELD(self, s32 *, 0x1C4);
    mode = fn_8019F8C0((void *)((s32)self + 0x34));
    if (mode == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
        arg1 = 0;
    }
    model = M2C_FIELD(M2C_FIELD(self, void **, 0x19C), void **, 0x34);
    if (arg1 < 0) {
        if (model != NULL && M2C_FIELD(self, s32 *, 0x1F0) != 0) fn_8001B480(model, 0x15, 0, 2);
        if (model != NULL && M2C_FIELD(self, s32 *, 0x1F8) != 0) fn_8001B480(model, 0x17, 0, 2);
        if (M2C_FIELD(self, s32 *, 0x1C4) == 0) {
            e = FindStageEntry2816();
            M2C_FIELD(self, s32 *, 0x1C4) = (e != NULL ? M2C_FIELD(e, s32 *, 4) : 0) - 1;
        } else {
            M2C_FIELD(self, s32 *, 0x1C4) = M2C_FIELD(self, s32 *, 0x1C4) - 1;
        }
    } else if (arg1 > 0) {
        if (model != NULL && M2C_FIELD(self, s32 *, 0x1F4) != 0) fn_8001B480(model, 0x16, 0, 2);
        if (model != NULL && M2C_FIELD(self, s32 *, 0x1F8) != 0) fn_8001B480(model, 0x17, 0, 2);
        e = FindStageEntry2816();
        if ((u32)(M2C_FIELD(self, s32 *, 0x1C4) + 1) >= (e != NULL ? M2C_FIELD(e, u32 *, 4) : 0)) {
            M2C_FIELD(self, s32 *, 0x1C4) = 0;
        } else {
            M2C_FIELD(self, s32 *, 0x1C4) = M2C_FIELD(self, s32 *, 0x1C4) + 1;
        }
    }
    if ((u32)old != M2C_FIELD(self, u32 *, 0x1C4) || arg2 != 0) {
    e = FindStageEntry2816();
    M2C_FIELD(self, u32 *, 0x1C8) = (e != NULL ? M2C_FIELD(e, u32 **, 8) : (u32 *)0)[M2C_FIELD(self, u32 *, 0x1C4)];
    if (M2C_FIELD(self, u32 *, 0x1C8) != M2C_FIELD(lbl_8056FF68, u32 *, 8)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(self, s32 *, 0x1C8), 0);
    }
    p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    idx = M2C_FIELD(self, u32 *, 0x1C8);
    M2C_FIELD(self, s32 *, 0x1D0) = *(p != NULL ? (s32 *)(M2C_FIELD(p, u8 **, 0x20) + idx * 0x17C) : (s32 *)0);
    if (M2C_FIELD(self, void ***, 0x1A8) != NULL && M2C_FIELD(self, void ***, 0x1A8)[old] != NULL) {
        M2C_FIELD(M2C_FIELD(self, void ***, 0x1A8)[old], u32 *, 0x18) |= 0x0EF08000;
    }
    if (M2C_FIELD(self, void ***, 0x1A8) != NULL && M2C_FIELD(self, void ***, 0x1A8)[M2C_FIELD(self, u32 *, 0x1C4)] != NULL) {
        M2C_FIELD(M2C_FIELD(self, void ***, 0x1A8)[M2C_FIELD(self, u32 *, 0x1C4)], u32 *, 0x18) &= 0xF10F7FFF;
        m = M2C_FIELD(M2C_FIELD(self, void ***, 0x1A8)[M2C_FIELD(self, u32 *, 0x1C4)], void **, 0x34);
        if (m != NULL) fn_8001AE30(m);
        if (M2C_FIELD(self, s32 *, 0x1D0) == 0) {
            M2C_FIELD(M2C_FIELD(self, void ***, 0x1A8)[M2C_FIELD(self, u32 *, 0x1C4)], s32 *, 0x48) = 3000;
        } else {
            M2C_FIELD(M2C_FIELD(self, void ***, 0x1A8)[M2C_FIELD(self, u32 *, 0x1C4)], s32 *, 0x48) = 7000;
        }
        if (mode == 0x12 && M2C_FIELD(self, u32 *, 0x1C8) == 3) {
            n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
            for (i = 0; i < n; i++) {
                base = (u8 *)lbl_8056FFBC + 0x64;
                u = i >= M2C_FIELD(base, u32 *, 0x1C0) ? NULL : M2C_FIELD((u8 *)base + i * 4, void **, 0x34);
                if (u == NULL) continue;
                ok = fn_801CC084(M2C_FIELD(u, s32 *, 0x94)) == 0;
                if (ok && M2C_FIELD(self, u32 *, 0x1C8) == M2C_FIELD(u, u32 *, 0x454)) {
                    ((VMotion4 *)m)->set(M2C_FIELD(u, s32 *, 0x94) - 1, 1);
                }
            }
        }
    }
    if (M2C_FIELD(self, void **, 0x1A4) != NULL) {
        M2C_FIELD(M2C_FIELD(self, void **, 0x1A4), u32 *, 0x18) |= 0x0EF08000;
    }
    n2 = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
    for (arg2 = 0; (u32)arg2 < n2; arg2++) {
        base = (u8 *)lbl_8056FFBC + 0x64;
        u = (u32)arg2 >= M2C_FIELD(base, u32 *, 0x1C0) ? NULL : M2C_FIELD((u8 *)base + arg2 * 4, void **, 0x34);
        if (u == NULL) continue;
        if (*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + arg2 * 4) == NULL) continue;
        m1s.p = M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + arg2 * 4), void **, 0x34);
        id = M2C_FIELD(u, s32 *, 0x94);
        if (m1s.p == NULL) continue;
        if (*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4) != NULL) m2 = M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4), void **, 0x34); else m2 = NULL;
        if ((!(M2C_FIELD(u, u32 *, 0xAC) & 1) || (M2C_FIELD(u, u32 *, 0x54) & 0x800)) &&
            (M2C_FIELD(self, u32 *, 0x1C8) == M2C_FIELD(u, u32 *, 0x454) || (k = fn_801CC724(id)) == 1 || k == 6)) {
            M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + arg2 * 4), u32 *, 0x18) &= 0xF10F7FFF;
            fn_8001AE30(m1s.p);
            if (*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4) != NULL) {
                M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4), u32 *, 0x18) &= 0xF10F7FFF;
                if (m2 != NULL) fn_8001AE30(m2);
            }
            if (M2C_FIELD(self, s32 *, 0x1D0) == 0) {
                fn_8001B480(m1s.p, 0, 0, 0);
                if (m2 != NULL) fn_8001B480(m2, 0, 0, 0);
            } else {
                fn_8001B480(m1s.p, 0, 0, 1);
                if (m2 != NULL) fn_8001B480(m2, 0, 0, 1);
            }
            if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == u) {
                M2C_FIELD(M2C_FIELD(self, void **, 0x1A4), u32 *, 0x18) &= 0xF10F7FFF;
                m3 = M2C_FIELD(M2C_FIELD(self, void **, 0x1A4), void **, 0x34);
                if (m3 != NULL) {
                    fn_8001AE30(m3);
                    if (M2C_FIELD(self, s32 *, 0x1D0) == 0) {
                        fn_8001B480(m3, 0, 0, 0);
                    } else {
                        fn_8001B480(m3, 0, 0, 1);
                    }
                }
            }
            k = fn_801CC724(id);
            if (k == 0 || k == 1 || k == 3 || k == 4 || k == 6) {
                M2C_FIELD(u, u32 *, 0xB4) |= 4;
                if (fn_801CC6C0(id) != 0) {
                    fn_801C0370(u);
                    M2C_FIELD(u, u32 *, 0xB0) |= 0x04000000;
                }
            }
            if (id == 0x4E21 && M2C_FIELD(self, u32 *, 0x1C8) == 3) {
                M2C_FIELD(u, u32 *, 0xB4) |= 4;
            }
            if ((M2C_FIELD(u, u32 *, 0xAC) & 1) || (!(M2C_FIELD(u, u32 *, 0x54) & 0x2000) && id != 0x4E23)) {
                M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
                if (*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4) != NULL) {
                    M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
                }
            }
        } else {
            M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B0) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
            if (*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4) != NULL) {
                M2C_FIELD(*(void **)(M2C_FIELD(self, u8 **, 0x1B4) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
            }
            M2C_FIELD(u, u32 *, 0xB4) &= ~4;
        }
    }
    fn_801480E4(M2C_FIELD(self, s32 *, 0x1FC), M2C_FIELD(self, u32 *, 0x1C8));
    switch (M2C_FIELD(self, s32 *, 0x1D0)) {
    case 0:
        ((VSlot1 *)((u8 *)self + 0x34))->slot1(0x58);
        break;
    case 1:
        ((VSlot1 *)((u8 *)self + 0x34))->slot1(0x59);
        break;
    case 2:
        ((VSlot1 *)((u8 *)self + 0x34))->slot1(0x5A);
        break;
    }
    }
}

#pragma cplusplus reset

void fn_80163DE8(s32 self, s32 arg1) {
    void *fn_80161BC0(void *, s32);
    fn_80161BC0((void *) (self - 0x34), arg1);
}

s32 fn_801661D0(s32 self);

s32 fn_80166244(s32 self);

void *fn_8001787C(s32);
void *fn_8014796C(void *, void *);
M2C_UNK fn_80147AE4(void *, s32, s32, s32);

s32 fn_80168D1C(void *self);

/* data (moved from auto_data/data_80403330.c) */
extern void fn_803ABC64();
extern void fn_8014B5B4();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80403380[20] = {
    0, 0, &fn_80161BC0, &fn_80161E40,
    &fn_803ABC64, &fn_801621D8, &fn_8014B5B4, &fn_80162228,
    &fn_8016222C, &fn_80162230, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80161C18, 0, 0,
    &fn_80163DE8, &fn_8019A3D0, &fn_800F0240, 0
};

/* data (moved from auto_data/sdata2_80573120.c) */
const f32 lbl_80573120 = 0.0f;
const f32 lbl_80573124 = 10.0f;
const f32 lbl_80573128 = 1.0f;
const f32 lbl_8057312C = 5.0f;
const f32 lbl_80573130 = 0.1f;
const f32 lbl_80573134 = -0.1f;
const f32 lbl_80573138 = 0.8f;
const f32 lbl_8057313C = 0.19999999f;
const f32 lbl_80573140 = -0.5f;
const f32 lbl_80573144 = 23.0f;
const f32 lbl_80573148 = -22.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
const u32 lbl_803C0780[4] = { 0, 1, 2, 0xF };
const char lbl_803C0790[120] = "[SLG][ArmsSituation] Initialized.\000[Error][SLG][ArmsSituation] Fail in initialization.\000[SLG][ArmsSituation] Release.";
