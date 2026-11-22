/* Functions from 0x800147A0 to 0x800160D8, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
extern void *lbl_803DFCF0[14];
extern void *lbl_803DFD28[14];

f32 fn_803A10FC(void*,void*);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

extern const s32 lbl_803B7130[6];

extern const char lbl_803B7268[];
typedef struct Entry80015574 { const char *name; void *(*create)(void *); } Entry80015574;

#include "stdarg.h"

typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 fn_8037F7C4(void *);

extern const f32 lbl_80570E98[];
typedef struct Unk80014E60Entry { f32 unk0; u32 unk4; u64 unk8; s16 unk10[8]; } Unk80014E60Entry;
typedef struct Unk80014E60 { u8 pad0[0x1C0]; s32 unk1C0; u8 pad1C4[0x14]; Unk80014E60Entry *unk1D8, *unk1DC; f32 unk1E0, unk1E4; u64 unk1E8; s16 unk1F0[8]; } Unk80014E60;
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

void *memset(void *, int, unsigned long);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};
struct VObjTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(s32 arg);
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void *fn_8001787C(s32);

f32 fn_8000D5EC(void);

s32 fn_8000D7B8(s32 arg0);

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

void fn_8000DFA8(void);

void fn_8000E96C(void);

void fn_8000E998(void);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F1C8(void);

s32 fn_8000FBB0(s32 arg0);

s32 fn_8000FC10(void);

s32 fn_8000FC7C(s32 arg0);

s32 fn_8000FCC0(s32 arg0);

s32 fn_8000FD38(void);

void fn_800106AC(void);

void fn_800106B0(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus reset

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

M2C_UNK fn_800147A0() {
    M2C_UNK fn_80014E60(void *);
    void fn_80014F44(void *);
    M2C_UNK fn_8037FAA4();
    extern ListNode214 *lbl_8056FD08;
    ListNode214 *p;

    for (p = lbl_8056FD08; p != NULL; p = M2C_FIELD(p, ListNode214 **, 0x214)) {
        if (M2C_FIELD(p, s32 *, 0x1C0) != 0) {
            fn_80014E60(p);
        }
    }
    fn_8037FAA4();
    for (p = lbl_8056FD08; p != NULL; p = M2C_FIELD(p, ListNode214 **, 0x214)) {
        fn_80014F44(p);
    }
}

void *fn_8001480C(void *arg0, s32 arg1) {
    void fn_800148F4(void *, void *);
    M2C_UNK fn_8037EF38();
    extern void *lbl_803DFCB0[];

    fn_8037EF38();
    M2C_FIELD(arg0, u8 **, 0x10) = (void *)lbl_803DFCB0;
    fn_800148F4(arg0, lbl_803DFCB0);
    return arg0;
}

void *fn_80014850(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_8037EF38(void *);
    void fn_800148F4(void *, void *);
    s32 fn_80014B68(void *, s32, f32);
    void fn_80014B64();
    extern void *lbl_803DFCB0[];

    fn_8037EF38(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = (void *)lbl_803DFCB0;
    fn_800148F4(arg0, lbl_803DFCB0);
    if (arg2 == 0 || fn_80014B68(arg0, arg3, farg0) != 0) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    fn_80014B64(arg0);
    return arg0;
}

void fn_800148F4(void *arg0,void *arg1);
void fn_800148F4(void *arg0,void *arg1) {
extern ListNode214 *lbl_8056FD08;
extern const u8 lbl_803B70A0[];
extern s32 lbl_8043B210[24];
void *fn_8037EEDC(void *,s32,u32);
void *p,*next;
M2C_FIELD(arg0,s32 *,444)=0;
M2C_FIELD(arg0,s32 *,448)=0;
M2C_FIELD(arg0,s32 *,452)=0;
M2C_FIELD(arg0,s32 *,456)=0;
M2C_FIELD(arg0,s32 *,460)=0;
M2C_FIELD(arg0,s32 *,464)=0;
M2C_FIELD(arg0,s32 *,468)=0;
M2C_FIELD(arg0,s32 *,472)=0;
M2C_FIELD(arg0,s32 *,476)=0;
M2C_FIELD(arg0,f32 *,0x1e0)=0.0f;
M2C_FIELD(arg0,s32 *,492)=0;
M2C_FIELD(arg0,s32 *,488)=0;
M2C_FIELD(arg0,s32 *,528)=0;
M2C_FIELD(arg0,s32 *,532)=0;
M2C_FIELD(arg0,s32 *,512)=0;
M2C_FIELD(arg0,s32 *,524)=0;
fn_8037EEDC((u8 *)arg0+0x1f0,0,16);
p=lbl_8056FD08;
if(!p) lbl_8056FD08=(ListNode214 *)arg0;
else {
while((next=M2C_FIELD(p,void **,0x214))!=0) p=next;
M2C_FIELD(arg0,void **,0x210)=p;
M2C_FIELD(p,void **,0x214)=arg0;
}
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,const void **,0x1b0)=lbl_803B70A0;
M2C_FIELD(arg0,f32 *,0x2c)=(f32)(u32)lbl_8043B210[0];
M2C_FIELD(arg0,u16 *,152)=0;
M2C_FIELD(arg0,u16 *,154)=48;
M2C_FIELD(arg0,u16 *,156)=2;
M2C_FIELD(arg0,u16 *,158)=64;
M2C_FIELD(arg0,u32 *,164)=0;
M2C_FIELD(arg0,u32 *,160)=8;
M2C_FIELD(arg0,u32 *,172)=0;
M2C_FIELD(arg0,u32 *,168)=4;
M2C_FIELD(arg0,u16 *,112)=0;
M2C_FIELD(arg0,u16 *,114)=48;
M2C_FIELD(arg0,u16 *,116)=2;
M2C_FIELD(arg0,u16 *,118)=64;
M2C_FIELD(arg0,u32 *,124)=0;
M2C_FIELD(arg0,u32 *,120)=1;
M2C_FIELD(arg0,u32 *,132)=0;
M2C_FIELD(arg0,u32 *,128)=2;
M2C_FIELD(arg0,u16 *,232)=0;
M2C_FIELD(arg0,u16 *,234)=48;
M2C_FIELD(arg0,u16 *,236)=2;
M2C_FIELD(arg0,u16 *,238)=64;
M2C_FIELD(arg0,u32 *,244)=0;
M2C_FIELD(arg0,u32 *,240)=8;
M2C_FIELD(arg0,u32 *,252)=0;
M2C_FIELD(arg0,u32 *,248)=4;
M2C_FIELD(arg0,u16 *,192)=0;
M2C_FIELD(arg0,u16 *,194)=48;
M2C_FIELD(arg0,u16 *,196)=2;
M2C_FIELD(arg0,u16 *,198)=64;
M2C_FIELD(arg0,u32 *,204)=0;
M2C_FIELD(arg0,u32 *,200)=1;
M2C_FIELD(arg0,u32 *,212)=0;
M2C_FIELD(arg0,u32 *,208)=2;
M2C_FIELD(arg0,u16 *,312)=0;
M2C_FIELD(arg0,u16 *,314)=48;
M2C_FIELD(arg0,u16 *,316)=2;
M2C_FIELD(arg0,u16 *,318)=64;
M2C_FIELD(arg0,u32 *,324)=0;
M2C_FIELD(arg0,u32 *,320)=128;
M2C_FIELD(arg0,u32 *,332)=0;
M2C_FIELD(arg0,u32 *,328)=64;
M2C_FIELD(arg0,u16 *,272)=0;
M2C_FIELD(arg0,u16 *,274)=48;
M2C_FIELD(arg0,u16 *,276)=2;
M2C_FIELD(arg0,u16 *,278)=64;
M2C_FIELD(arg0,u32 *,284)=0;
M2C_FIELD(arg0,u32 *,280)=16;
M2C_FIELD(arg0,u32 *,292)=0;
M2C_FIELD(arg0,u32 *,288)=32;
}

ListNode214 *fn_80014AC0(ListNode214 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80014B64();
    M2C_UNK fn_8037F1A8(void *, s32);
    extern void *lbl_803DFCB0[];
    extern ListNode214 *lbl_8056FD08;
    ListNode214 *temp_r4;
    ListNode214 *temp_r5;

    if (arg0 != NULL) {
        temp_r5 = arg0->prev;
        M2C_FIELD(arg0, u8 **, 0x10) = (void *)lbl_803DFCB0;
        if (temp_r5 == NULL) {
            lbl_8056FD08 = arg0->next;
        } else {
            temp_r5->next = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        }
        fn_80014B64(arg0);
        fn_8037F1A8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80014B64(void);
void fn_80014B64(void) {
    M2C_UNK fn_80014C50();
    fn_80014C50();
}

s32 fn_80014B68(void *arg0, s32 arg1, f32 farg0);
s32 fn_80014B68(void *arg0, s32 arg1, f32 farg0) {
M2C_UNK fn_80014C50();
void *fn_8037EEDC(void *, s32, u32);
s32 off;
u32 i;
void *p;
fn_80014C50(arg0);
M2C_FIELD(arg0,s32 *,0x200)=1;
M2C_FIELD(arg0,s32 *,0x204)=arg1;
M2C_FIELD(arg0,f32 *,0x208)=farg0;
p=(void *)fn_8000D7B8(0x18);
M2C_FIELD(arg0,void **,0x20C)=p;
if(p) {
fn_8037EEDC(p,0,0x18);
for(i=0,off=0;i<3;i++,off+=8) {
*(s32 *)(M2C_FIELD(arg0,u8 **,0x20C)+off)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x204)*16);
if(!*(void **)(M2C_FIELD(arg0,u8 **,0x20C)+off)) goto fail;
fn_8037EEDC(*(void **)(M2C_FIELD(arg0,u8 **,0x20C)+off),0,M2C_FIELD(arg0,s32 *,0x204)*16);
}
return 1;
}
fail:
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
fn_80014C50(arg0);
return 0;
}
M2C_UNK fn_80014C50(void *arg0);
M2C_UNK fn_80014C50(void *arg0) {
    typedef struct {
        s32 a;
        s32 b;
    } Entry;
    u32 i;
    s32 obj;

    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    if (M2C_FIELD(arg0, Entry **, 0x20C) != NULL) {
        for (i = 0; i < 3 && (obj = M2C_FIELD(arg0, Entry **, 0x20C)[i].a) != 0; i++) {
            fn_8000D82C(obj);
        }
        fn_8000D82C((s32) M2C_FIELD(arg0, Entry **, 0x20C));
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    }
}

#pragma push
#pragma global_optimizer off
const f32 lbl_80570E98[1] = {1.0f};

void fn_80014CDC(void *arg0) {
 s16 fn_8037F71C(void *,s32);
 u8 *p;
 Unk80014E60Entry *last;
 s32 i;
 u32 head,tail;
 if(M2C_FIELD(arg0,s32*,0x1D4)) {
 last=M2C_FIELD(arg0,Unk80014E60Entry**,0x1D0)-1;
 if(last->unk8==M2C_FIELD(arg0,u64*,0x48)) {
 p=(u8*)last;
 for(i=0;i<8;i++,p+=2) {
 if(M2C_FIELD(p,s16*,0x10)!=(s16)fn_8037F71C(arg0,i)) goto append;
 }
 last->unk0+=lbl_80570E98[0];
 return;
 }
 }
append:
 if(M2C_FIELD(arg0,s32*,0x1D4)) {
 head=M2C_FIELD(arg0,u32*,0x1CC);
 tail=M2C_FIELD(arg0,u32*,0x1D0);
 if(tail==head || tail-head==M2C_FIELD(arg0,u32*,0x1C8)-M2C_FIELD(arg0,u32*,0x1C4)) {
 M2C_FIELD(arg0,u32*,0x1CC)+=0x20;
 if(M2C_FIELD(arg0,u32*,0x1CC)>=M2C_FIELD(arg0,u32*,0x1C8)) M2C_FIELD(arg0,u32*,0x1CC)=M2C_FIELD(arg0,u32*,0x1C4);
 goto write;
 }
 }
 M2C_FIELD(arg0,s32*,0x1D4)+=0x20;
write:
 M2C_FIELD(arg0,u32*,0x1D0)+=0x20;
 if(M2C_FIELD(arg0,u32*,0x1D0)>M2C_FIELD(arg0,u32*,0x1C8)) M2C_FIELD(arg0,u32*,0x1D0)=M2C_FIELD(arg0,u32*,0x1C4)+0x20;
 p=M2C_FIELD(arg0,u8**,0x1D0)-0x20;
 M2C_FIELD(p,f32*,0)=lbl_80570E98[0];
 M2C_FIELD(p,u64*,8)=M2C_FIELD(arg0,u64*,0x48);
 for(i=0;i<8;i++,p+=2) M2C_FIELD(p,s16*,0x10)=fn_8037F71C(arg0,i);
}
#pragma pop
s32 fn_80014E60(void *ptr);
s32 fn_80014E60(void *ptr) {
Unk80014E60 *arg0 = ptr;
Unk80014E60Entry *p;
f32 sum = 0.0f;
for (p=arg0->unk1D8; p<arg0->unk1DC; p++) {
sum += p->unk0;
if(sum > arg0->unk1E0) break;
}
if(p <= arg0->unk1DC) {
f32 next;
f32 end = arg0->unk1E4;
arg0->unk1E8 |= p->unk8;
next = arg0->unk1E0 + lbl_80570E98[0];
arg0->unk1F0[0]=p->unk10[0];
arg0->unk1F0[1]=p->unk10[1];
arg0->unk1F0[2]=p->unk10[2];
arg0->unk1F0[3]=p->unk10[3];
arg0->unk1F0[4]=p->unk10[4];
arg0->unk1F0[5]=p->unk10[5];
arg0->unk1F0[6]=p->unk10[6];
arg0->unk1F0[7]=p->unk10[7];
arg0->unk1E0 = next;
if(next > end) arg0->unk1C0=0;
return 0;
}
arg0->unk1C0=0;
return 1;
}

void fn_80014F44(void *arg0);
void fn_80014F44(void *arg0) {
    void fn_80014CDC();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
            fn_80014CDC();
        }
        M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F0) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F2) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F4) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F6) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F8) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FA) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FC) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FE) = 0;
    }
}

void fn_80014FB4(void *arg0) {
 s32 fn_8037F914(void *,s32);
 f32 fn_803A10FC(void *,void *);
 void fn_8037F260(void *);
 Vec4_8003EB0C value;
 const s32 *axes;
 s32 offset;
 s32 x,y;
 s32 accept;
 Vec4_8003EB0C *dst,*src;
 u32 copyOffset;
 u32 axis,j,k;
 void *entry;
 if(M2C_FIELD(arg0,s32*,0x200)) {
 axes=lbl_803B7130;
 axis=0;offset=0;
 do {
 x=fn_8037F914(arg0,axes[0]); y=fn_8037F914(arg0,axes[1]);
 entry=M2C_FIELD(arg0,u8**,0x20c)+offset;
 accept=1;
 value.x=(s16)x;value.y=(s16)y;value.z=0.0f;value.w=lbl_80570E98[0];
 if((s16)x!=0 && (s16)y!=0 && 0.0f!=M2C_FIELD(entry,Vec4_8003EB0C**,0)->x && 0.0f!=M2C_FIELD(entry,Vec4_8003EB0C**,0)->y) {
 for(j=0;j<M2C_FIELD(arg0,u32*,0x204);j++) {
 Vec4_8003EB0C *p=M2C_FIELD(entry,Vec4_8003EB0C**,0)+j;
 if(0.0f==p->x && 0.0f==p->y) {accept=0;break;}
 if(fn_803A10FC(&value,p)<=M2C_FIELD(arg0,f32*,0x208)) {accept=0;break;}
 }
 }
 if(accept){M2C_FIELD(entry,s16*,4)=x;M2C_FIELD(entry,s16*,6)=y;}
 for(k=M2C_FIELD(arg0,u32*,0x204)-1,copyOffset=k*16;k!=0;k--,copyOffset-=16) {
 Vec4_8003EB0C *p=M2C_FIELD(entry,Vec4_8003EB0C**,0);
 src=p+(k-1); dst=(Vec4_8003EB0C*)((u8*)p+copyOffset);
 dst->x=src->x;dst->y=src->y;dst->z=src->z;dst->w=src->w;
 }
 {
 Vec4_8003EB0C *p=M2C_FIELD(entry,Vec4_8003EB0C**,0);
 p->x=value.x;p->y=value.y;p->z=value.z;p->w=value.w;
 }
 M2C_FIELD((u8*)arg0+axes[0]*2,s16*,0x1f0)=M2C_FIELD(entry,s16*,4);
 M2C_FIELD((u8*)arg0+axes[1]*2,s16*,0x1f0)=M2C_FIELD(entry,s16*,6);
 axis++;offset+=8;axes+=2;
 }while(axis<3);
 }
 fn_8037F260(arg0);
}

u64 fn_800152F4(void *arg0) {
    u64 fn_8037F8F8(void *);
    return M2C_FIELD(arg0, u64 *, 0x1E8) | fn_8037F8F8(arg0);
}

s32 fn_80015330(void *arg0, s32 arg1) {
    s32 fn_8037F914(void *, s32);
    s16 val;

    val = *(s16 *) ((char *) arg0 + arg1 * 2 + 0x1F0);
    if (val == 0) {
        return fn_8037F914(arg0, arg1);
    }
    return val;
}

#pragma push
#pragma opt_propagation off
f32 fn_80015350(void *arg0, s32 arg1) {
 f32 value = 0.0f;
 const Unk80015350Entry *entry = &lbl_803B7148[arg1];
 if (entry->unk4) {
  if (entry->unk8 != 0xFFFFFFFFULL && (M2C_FIELD(arg0,u64 *,0x48) & entry->unk8)) value = lbl_80570E98[0];
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL && (M2C_FIELD(arg0,u64 *,0x48) & entry->unk10)) value -= lbl_80570E98[0];
 } else {
  u32 low = M2C_FIELD(entry,u32 *,0xC);
 u32 high = M2C_FIELD(entry,u32 *,8);
 if (((low ^ -1) | high) != 0) value = fn_8037F7C4(arg0);
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL) value -= fn_8037F7C4(arg0);
 }
 return value;
}
#pragma pop

void *fn_80015480(void *arg0) {
    M2C_UNK fn_800177E8(void *);

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFCF0;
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
    M2C_FIELD(arg0, s32 *, 0) = 0x52455053;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    return arg0;
}

void *fn_80015504(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80015570();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803DFCF0;
        fn_80015570(arg0, lbl_803DFCF0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80015570(void);
void fn_80015570(void) {

}

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
void *lbl_803DFCB0[6] = {
    0, 0, (void *)fn_80014AC0, (void *)fn_80014FB4,
    (void *)fn_800152F4, (void *)fn_80015330
};

void fn_80015574(void *arg0) {
void fn_8001741C(void);
void fn_800173EC(void);
M2C_UNK fn_8000ECA8(const void *, ...);
void fn_80010E90(s32,s32);
void *fn_803ABBE4(void *, u32, void *);

 u32 index;
 if (M2C_FIELD(arg0,s32*,0x34)==0 && M2C_FIELD(arg0,s32*,0x38)==0) return;
 if (!M2C_FIELD(arg0,void**,0x40)) return;
 if (M2C_FIELD(arg0,u32*,0x54)==2) return;
 index=M2C_FIELD(arg0,u32*,0x5C);
 switch(M2C_FIELD(arg0,u32*,0x50)) {
 case 0: fn_8001741C(); M2C_FIELD(arg0,u32*,0x50)=1;
 case 1:
 if(M2C_FIELD(arg0,Entry80015574**,0x40)[index].name)
 fn_8000ECA8(lbl_803B7268,M2C_FIELD(arg0,Entry80015574**,0x40)[index].name);
 else fn_8000ECA8(lbl_803B7268+0x15);
 if(M2C_FIELD(arg0,Entry80015574**,0x40)[index].create) {
 M2C_FIELD(arg0,void***,0x48)[index]=M2C_FIELD(arg0,Entry80015574**,0x40)[index].create(M2C_FIELD(arg0,void**,0x3C));
 M2C_FIELD(arg0,u32**,0x4C)[index]=M2C_FIELD(M2C_FIELD(arg0,void***,0x48)[index],u32*,0x14);
 } else { fn_8000ECA8(lbl_803B7268+0x2F); M2C_FIELD(arg0,u32*,0x50)=3; break; }
 M2C_FIELD(arg0,u32*,0x50)=2;
 case 2:
 if(M2C_FIELD(M2C_FIELD(arg0,void***,0x48)[index],u32*,4)&0x20000000) {
 fn_8000ECA8(lbl_803B7268+0x4F); M2C_FIELD(arg0,u32*,0x50)=3;
 } break;
 case 3:
 if((M2C_FIELD(arg0,u32*,0x5C)=index+1)>=M2C_FIELD(arg0,u32*,0x44)) {
 M2C_FIELD(arg0,u32*,0x54)=1; fn_800173EC(); M2C_FIELD(arg0,u32*,0x50)=4;
 } else M2C_FIELD(arg0,u32*,0x50)=1;
 break;
 case 5:
 if(!M2C_FIELD(arg0,u32*,0x44)) {M2C_FIELD(arg0,u32*,0x50)=8; break;}
 M2C_FIELD(arg0,s32*,0x64)=M2C_FIELD(arg0,u32*,0x44)-1;
 M2C_FIELD(arg0,u32*,0x50)=6;
 case 6:
 #pragma cplusplus on
 ((VTask**)M2C_FIELD(arg0,void***,0x48))[M2C_FIELD(arg0,s32*,0x64)]->v11();
 #pragma cplusplus reset
 if(M2C_FIELD(arg0,Entry80015574**,0x40)[M2C_FIELD(arg0,s32*,0x64)].name)
 fn_8000ECA8(lbl_803B7268,M2C_FIELD(arg0,Entry80015574**,0x40)[M2C_FIELD(arg0,s32*,0x64)].name);
 else fn_8000ECA8(lbl_803B7268+0x15);
 M2C_FIELD(arg0,u32*,0x50)=7;
 case 7:
 if(fn_803ABBE4(M2C_FIELD(arg0,void**,0x3C),M2C_FIELD(arg0,u32**,0x4C)[M2C_FIELD(arg0,s32*,0x64)],M2C_FIELD(arg0,void**,0x3C))) break;
 fn_8000ECA8(lbl_803B7268+0x6A);
 if(--M2C_FIELD(arg0,s32*,0x64)>=0) {M2C_FIELD(arg0,u32*,0x50)=6; break;}
 if(M2C_FIELD(arg0,s32*,0x48)) fn_80010E90(M2C_FIELD(arg0,s32*,0x48),0);
 M2C_FIELD(arg0,s32*,0x48)=0;
 if(M2C_FIELD(arg0,s32*,0x4C)) fn_80010E90(M2C_FIELD(arg0,s32*,0x4C),0);
 M2C_FIELD(arg0,s32*,0x4C)=0;
 M2C_FIELD(arg0,u32*,0x50)=8;
 case 8:
 #pragma cplusplus on
 ((VTask*)arg0)->v11();
 #pragma cplusplus reset
 M2C_FIELD(arg0,u32*,0x50)=9; break;
 }
}

s32 fn_80015868(void *arg0, s32 arg1, s32 *arg2) {
if (M2C_FIELD(arg0,s32*,0x34) && arg2 && arg1 && !M2C_FIELD(arg0,s32*,0x38)) {
M2C_FIELD(arg0,s32*,0x3C)=arg1;
M2C_FIELD(arg0,s32**,0x40)=arg2;
while(*arg2) {
arg2+=2;
M2C_FIELD(arg0,s32*,0x44)++;
}
if(M2C_FIELD(arg0,s32*,0x44)) {
M2C_FIELD(arg0,s32*,0x48)=fn_80010E2C(M2C_FIELD(arg0,s32*,0x44)*4,0);
memset(M2C_FIELD(arg0,void**,0x48),0,M2C_FIELD(arg0,s32*,0x44)*4);
M2C_FIELD(arg0,s32*,0x4C)=fn_80010E2C(M2C_FIELD(arg0,s32*,0x44)*4,0);
memset(M2C_FIELD(arg0,void**,0x4C),0,M2C_FIELD(arg0,s32*,0x44)*4);
} else {
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4C)=0;
}
M2C_FIELD(arg0,s32*,0x38)=1;
return 1;
}
return 0;
}

s32 fn_80015954(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

void fn_8001595C(void) {
    void fn_80016094(void *);
    extern s32 lbl_8056FD14;

    if (lbl_8056FD14 != 0) {
        fn_80016094((void *) lbl_8056FD14);
    }
}

s32 fn_80015970(s32 a,s32 b) {
s32 fn_803AB584(s32);
void *fn_8001787C(s32);
void *fn_80015DA8(void *,s32,s32,s32);
extern f32 lbl_8056EC60;
extern s32 lbl_8056EC64,lbl_8056FD10,lbl_8056FD14,lbl_8056FD18,lbl_8056FD1C,lbl_8056FD20,lbl_8056FD24,lbl_8056FD28,lbl_8056FD2C;
extern char lbl_803B72F0[];
s32 p; void *q;
lbl_8056FD10=0;lbl_8056FD14=0;
lbl_8056EC60=fn_8000D5EC();lbl_8056EC64=a;
p=fn_8000D760(0x24);if(p) p=fn_803AB584(p);
lbl_8056FD10=p;
if(p) {
q=fn_8001787C(0x48);if(q) q=fn_80015DA8(q,lbl_8056FD10,a,b);
lbl_8056FD14=(s32)q;
if(q) {
lbl_8056FD1C=0;lbl_8056FD18=0;lbl_8056FD24=0;lbl_8056FD20=0;lbl_8056FD28=0;lbl_8056FD2C=0;
fn_8000ECA8(lbl_803B72F0);return 1;
}}
fn_8000ED4C(lbl_803B72F0+0x20);return 0;
}

void fn_80015A54(void) {
    void fn_8000E998();
    M2C_UNK fn_800147A0();
    M2C_UNK fn_8035FCAC();
    M2C_UNK fn_8035FDFC();
    M2C_UNK fn_8035FE0C();
    M2C_UNK fn_80372DA8();

    fn_8000E998();
    fn_80372DA8();
    if (fn_8000F1C8() != 0) {
        fn_8035FE0C();
        fn_8035FCAC();
    } else {
        fn_8035FDFC();
    }
    fn_800147A0();
    fn_800106AC();
}

void fn_803B0F10(void);
void fn_803AB6AC(s32);
void fn_803AB704(s32);
void fn_800BC71C(void);
void fn_8035FCF4(u32);
s32 fn_80015A9C(void) {
    void fn_8000E96C(void);
    void fn_803AB75C(s32);
    void fn_800BC730(void);
    void fn_8038C2B0(void);
    void fn_8038C740(void);
    void fn_803AB7BC(s32);
    s32 fn_803AB6A4(s32);
    void fn_803AB814(s32);
    void fn_803819B0(void);
    extern s32 lbl_8056FD10;
    extern s32 lbl_8056FD14;
    extern s32 lbl_8056FD28;
    extern s32 lbl_8056FD2C;
    s32 result = 1;
    u32 i;
    void *obj;
    struct VTask *task;

    if (lbl_8056FD10 != 0) {
        fn_8000E96C();
        fn_803B0F10();
        fn_803AB6AC(lbl_8056FD10);
        fn_803AB704(lbl_8056FD10);
        fn_800BC71C();
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFFFF0000);
        }
        fn_803AB75C(lbl_8056FD10);
        fn_800BC730();
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFF00FF00);
        }
        fn_8038C2B0();
        fn_8038C740();
        if (fn_8000FD38() != 0) {
            i = fn_8000FC10() - 1;
            obj = (void *) fn_8000FBB0(i);
            if (obj != 0) {
                ((struct VObjTask *) obj)->v01(fn_8000FCC0(i));
            }
        } else {
            for (i = 0; i < (u32) fn_8000FC10(); i++) {
                if (fn_8000FC7C(i) != 0) {
                    obj = (void *) fn_8000FBB0(i);
                    if (obj != 0) {
                        ((struct VObjTask *) obj)->v01(fn_8000FCC0(i));
                    }
                }
            }
        }
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFF0000FF);
        }
        fn_803AB7BC(lbl_8056FD10);
        task = (struct VTask *) lbl_8056FD14;
        if (task != 0 && !(M2C_FIELD(task, u32 *, 4) & 0x80000000)) {
            lbl_8056FD28 = 1;
        }
        if (lbl_8056FD28 != 0) {
            switch (*(u32 *) &lbl_8056FD2C) {
            case 0:
                task->v11();
                lbl_8056FD14 = 0;
                lbl_8056FD2C = 1;
                /* fallthrough */
            case 1:
                if (fn_803AB6A4(lbl_8056FD10) == 0) {
                    lbl_8056FD2C = 2;
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                lbl_8056FD2C = lbl_8056FD2C + 1;
                break;
            case 6:
                lbl_8056FD2C = lbl_8056FD2C + 1;
                break;
            case 7:
                result = 0;
                break;
            }
        }
        fn_803AB814(lbl_8056FD10);
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFFFFFFFF);
        }
        fn_8000DFA8();
        fn_803819B0();
    }
    return result;
}

void fn_80015CE4(void) {
    M2C_UNK fn_8035FD5C();
    M2C_UNK fn_80372E6C();
    fn_8035FD5C();
    fn_800106B0();
    fn_80372E6C();
}

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" s32 fn_80015D0C(void) {
    VTask *task = (VTask *) lbl_8056FD14;
    DelObj10 *obj = (DelObj10 *) lbl_8056FD10;

    if (task != NULL) {
        task->v11();
        lbl_8056FD14 = 0;
    }
    obj = (DelObj10 *) lbl_8056FD10;
    if (obj != NULL) {
        delete obj;
        lbl_8056FD10 = 0;
    }
    fn_8000ECA8(lbl_803B72F0 + 0x44);
    return 1;
}
#pragma cplusplus reset

void fn_80015D90(void) {
    extern s32 lbl_8056FD18;
    extern s32 lbl_8056FD1C;
    extern s32 lbl_8056FD20;
    extern s32 lbl_8056FD24;
    lbl_8056FD1C = 0;
    lbl_8056FD18 = 0;
    lbl_8056FD24 = 0;
    lbl_8056FD20 = 0;
}

void * fn_80015DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void *fn_80015DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800177AC(void *);
    M2C_UNK fn_8000ECA8(const void *, ...);
    
    extern char lbl_803B72F0[];

    fn_800177AC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFD28;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x44) | 0x80000000;
    M2C_FIELD(arg0, s32 *, 0) = 0x544F5247;
    fn_8000ECA8(lbl_803B72F0 + 0x61);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80015E3C(void *arg0, s32 arg1) {
    
    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x44);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803DFD28;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x40);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        fn_8000ECA8(lbl_803B72F0 + 0x77);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset

void fn_80015F04(void *arg0) {
void *fn_8001787C(s32);
s32 fn_80017BB0(void);
void fn_8001743C(void);
void fn_800173EC(void);
void fn_800160A8(s32);
void *fn_800160D8(void *,s32,s32);
s32 fn_80016904(void *);
s32 fn_800169EC(void *);
extern char lbl_803B72F0[];
void *p;
void *entry;
u32 state=M2C_FIELD(arg0,u32*,0x34);
switch(state) {
case 0:
p=fn_8001787C(0x68);
if(p) p=((void *(*)(void*,void*))fn_80015480)(p,arg0);
M2C_FIELD(arg0,void**,0x40)=p;
if(!p) {
M2C_FIELD(arg0,u32*,4)|=0x40000000;
M2C_FIELD(arg0,s32*,0x34)=5;
fn_8000ED4C((char*)lbl_803B72F0+0x8B);return;
}
fn_8001743C();
entry=M2C_FIELD(fn_80017BB0(),void**,8);
while(M2C_FIELD(entry,s32*,0)!=-1) {
if(M2C_FIELD(entry,s32*,0)==M2C_FIELD(arg0,s32*,0x38))break;
entry=(u8*)entry+0x1C;
}
fn_80015868(M2C_FIELD(arg0,void**,0x40),(s32)arg0,M2C_FIELD(entry,s32**,0x10));
M2C_FIELD(arg0,s32*,0x34)=1;
case 1:
if(!fn_80015954(M2C_FIELD(arg0,void**,0x40)))return;
M2C_FIELD(arg0,s32*,0x34)=2;
case 2:
M2C_FIELD(arg0,s32*,0x34)=3;
fn_800160A8(M2C_FIELD(arg0,s32*,0x38));
fn_800173EC();
p=fn_8001787C(0x84);
if(p)p=fn_800160D8(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C));
M2C_FIELD(arg0,void**,0x44)=p;
if(!p){
M2C_FIELD(arg0,u32*,4)|=0x40000000;
M2C_FIELD(arg0,s32*,0x34)=5;
fn_8000ED4C((char*)lbl_803B72F0+0xAF);return;
}
fn_80016904(p);return;
case 3:
if(fn_800169EC(M2C_FIELD(arg0,void**,0x44))) {
u32 flags=M2C_FIELD(arg0,u32*,4);
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,u32*,4)=flags&0x7FFFFFFF;
}
}
}
void fn_80016094(void *arg0);
void fn_80016094(void *arg0) {
    void fn_800169C8(void *);
    void *temp;

    temp = M2C_FIELD(arg0, void **, 0x44);
    if (temp == NULL) {
        return;
    }
    fn_800169C8(temp);
}

void fn_800160A8(s32 arg0);
void fn_800160A8(s32 arg0) {
    extern s32 lbl_8056EC68;
    lbl_8056EC68 = arg0;
}

s32 fn_800160B0(void) {
    extern s32 lbl_8056EC68;
    return lbl_8056EC68;
}

void fn_800160B8(s32 arg0) {
    extern s32 lbl_8056EC6C;
    lbl_8056EC6C = arg0;
}

s32 fn_800160C0(void) {
    extern s32 lbl_8056EC6C;
    return lbl_8056EC6C;
}

s32 fn_800160C8(void) {
    extern s32 lbl_8056EC70;
    return lbl_8056EC70;
}

void fn_800160D0(s32 arg0) {
    extern s32 lbl_8056FD34;
    lbl_8056FD34 = arg0;
}

void * fn_800160D8(void *arg0, s32 arg1, s32 arg2);

s32 fn_80017BB0(void);

s32 fn_80016904(void *arg0);

void fn_800169C8(void *arg0);

s32 fn_800169EC(void *arg0);

extern s32 lbl_8043B210[24];

void fn_800173EC(void);

void fn_8001741C(void);

void fn_8001743C(void);

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

void * fn_800177AC(void *arg0);

M2C_UNK fn_800177E8(void *arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803

structNode80060E50 { u8 pad[0x6C]; 

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803DFCC8-0x803DFD60 */
void *lbl_803DFCF0[14] = {
    0, 0, &fn_80015504, &fn_803ABC60,
    &fn_803ABC64, &fn_80015574, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803DFD28[14] = {
    0, 0, &fn_80015E3C, &fn_803ABC60,
    &fn_803ABC64, &fn_80015F04, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

f32 lbl_8056EC60 = 60.0f;
s32 lbl_8056EC64 = -1;
s32 lbl_8056EC68 = -1;
s32 lbl_8056EC6C = -1;
s32 lbl_8056EC70 = -1;

/* used by text_800160D8 (whose .sdata can't start at 4 mod 8) */
extern u8 lbl_803B73C8[];
s32 lbl_8056EC74 = (s32)&lbl_803B73C8;

const u8 lbl_803B70A0[144] = { 0, 0, 0, 0, 0, 16, 1, 16, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 160, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
const s32 lbl_803B7130[6] = { 1, 0, 3, 2, 5, 4 };
const Unk80015350Entry lbl_803B7148[12] = { { 0, 0, 0xFFFFFFFFULL, 0xFFFFFFFFULL }, { 0, 0, 0x1ULL, 0xFFFFFFFFULL }, { 0, 0, 0x0ULL, 0xFFFFFFFFULL }, { 1, 1, 0x100010ULL, 0x200020ULL }, { 1, 1, 0x8ULL, 0x4ULL }, { 1, 1, 0x1ULL, 0x2ULL }, { 1, 1, 0x41000ULL, 0x82000ULL }, { 0, 0, 0x3ULL, 0xFFFFFFFFULL }, { 0, 0, 0x2ULL, 0xFFFFFFFFULL }, { 0, 0, 0x5ULL, 0xFFFFFFFFULL }, { 0, 0, 0x4ULL, 0xFFFFFFFFULL }, { 1, 0, 0x7ULL, 0x6ULL } };
const char lbl_803B7268[136] = 
    "[Gnk]Permanence : %s\0"
    "[Gnk]Permanence : unknown\0"
    "[Gnk]No startup function, skip.\0"
    "[Gnk]Permanence...Started.\0"
    "[Gnk]Permanence...Finished.\0\0";
__declspec(section ".rodata") char lbl_803B72F0[216] = 
    "[Gnk]Root sequence initialized.\0"
    "[Gnk][Err]Root sequence init error.\0"
    "[Gnk]Root sequence released.\0"
    "[Gnk]Root task start.\0"
    "[Gnk]Root task end.\0"
    "[Gnk][Err]Permanence Create Error.\n\0"
    "[Gnk][Err]Sequence Create Error.\n\0\0\0\0\0\0\0";
__declspec(section ".rodata") u8 lbl_803B73C8[50] = "-------------------------------------------------";
