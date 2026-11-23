/* Functions from 0x800147A0 to 0x80015480, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80015350.h"
#include "cls/IzPadClient.h"
/* structs of this unit (struct conversion, hgen) */
/* ListNode214: first parameter of fn_80014F44 */
typedef struct ListNode214 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x1B4];
    s32 f1BC;
    s32 f1C0;
    u8 p1C4[0x24];
    s32 f1E8;
    s32 f1EC;
    s16 f1F0;
    s16 f1F2;
    s16 f1F4;
    s16 f1F6;
    s16 f1F8;
    s16 f1FA;
    s16 f1FC;
    s16 f1FE;
    u8 p200[0x10];
    struct ListNode214 *prev;
    union { struct ListNode214 *next; struct Obj803DFCB0 *f214; };
} ListNode214;
/* S80015954: first parameter of GnkPermanence_GetState */
#define S80015954_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80015954 { S80015954_MEMBERS } S80015954;
/* S80016094: first parameter of GnkRootTask_RequestChange */
#define S80016094_MEMBERS \
    u8 p0[0x44]; \
    void *f44;
typedef struct S80016094 { S80016094_MEMBERS } S80016094;
/* Obj803DFCF0: vtable GnkPermanence_vtbl (auto/text_800147A0.c); ctor/dtor GnkPermanence_ctor, GnkPermanence_dtor; base Obj803DFE00 */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct Obj803DFCF0 { Obj803DFCF0_MEMBERS } Obj803DFCF0;
/* Obj803DFD28: vtable GnkRootTask_vtbl (auto/text_800147A0.c); ctor/dtor GnkRootTask_ctor, GnkRootTask_dtor; alloc size 0x48; base Obj803DFE00 */
#define Obj803DFD28_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    void *f44;
typedef struct Obj803DFD28 { Obj803DFD28_MEMBERS } Obj803DFD28;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80014CDC_p T_fn_80014CDC_p;
typedef struct T_fn_80014FB4_entry T_fn_80014FB4_entry;
typedef struct IzPadClient IzPadClient;
#define T_fn_80014CDC_p_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    u64 f8; \
    s16 f10;
struct T_fn_80014CDC_p { T_fn_80014CDC_p_MEMBERS };
typedef struct T_fn_80014FB4_entry {
    union { void *f0; struct Vec4_8003EB0C *f0_1; };
    s16 f4;
    s16 f6;
} T_fn_80014FB4_entry;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkPermanence_vtbl[14];
extern void *GnkRootTask_vtbl[14];

f32 IzVec_Dot(void*,void*);

s32 GnkNew(s32);

extern s32 lbl_8056FDA0;

extern const s32 lbl_803B7130[6];

extern const char lbl_803B7268[];

typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 fn_8037F7C4(void *);

extern const f32 lbl_80570E98[];
typedef struct Unk80014E60Entry { f32 unk0; u32 unk4; u64 unk8; s16 unk10[8]; } Unk80014E60Entry;
typedef struct Unk80014E60 { u8 pad0[0x1C0]; s32 unk1C0; u8 pad1C4[0x14]; Unk80014E60Entry *unk1D8, *unk1DC; f32 unk1E0, unk1E4; u64 unk1E8; s16 unk1F0[8]; } Unk80014E60;
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

void *memset(void *, int, unsigned long);

void *GnkTask_New(s32);

f32 fn_8000D5EC(void);

s32 GnkNewArray(s32 arg0);

s32 GnkDelete(void *arg0);

void GnkDeleteArray(s32 arg0);

void GnkBatchUpdate(void);

void fn_8000E96C(void);

void fn_8000E998(void);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 fn_8000F1C8(void);

s32 fn_8000FBB0(s32 arg0);

s32 fn_8000FC10(void);

s32 fn_8000FC7C(s32 arg0);

s32 fn_8000FCC0(s32 arg0);

s32 fn_8000FD38(void);

void fn_800106AC(void);

void fn_800106B0(void);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);


M2C_UNK GnkPadUpdate() {
    M2C_UNK fn_80014E60(void *);
    void fn_80014F44(ListNode214 *);
    M2C_UNK IzPadServer_Update();
    extern ListNode214 *lbl_8056FD08;
    ListNode214 *p;

    for (p = lbl_8056FD08; p != NULL; p = p->next) {
        if (p->f1C0 != 0) {
            fn_80014E60(p);
        }
    }
    IzPadServer_Update();
    for (p = lbl_8056FD08; p != NULL; p = p->next) {
        fn_80014F44(p);
    }
}

void *GnkPadClient_ctor(Obj803DFCB0 *arg0, s32 arg1) {
    void fn_800148F4(Obj803DFCB0 *, void *);
    M2C_UNK IzPadClient_ctor();
    extern void *GnkPadClient_vtbl[];

    IzPadClient_ctor();
    arg0->f10 = (void *)GnkPadClient_vtbl;
    fn_800148F4(arg0, GnkPadClient_vtbl);
    return arg0;
}

void *GnkPadClient_ctor2(Obj803DFCB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK IzPadClient_ctor(void *);
    void fn_800148F4(Obj803DFCB0 *, void *);
    s32 fn_80014B68(Obj803DFCB0 *, s32, f32);
    void fn_80014B64();
    extern void *GnkPadClient_vtbl[];

    IzPadClient_ctor(arg0);
    arg0->f10 = (void *)GnkPadClient_vtbl;
    fn_800148F4(arg0, GnkPadClient_vtbl);
    if (arg2 == 0 || fn_80014B68(arg0, arg3, farg0) != 0) {
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    fn_80014B64(arg0);
    return arg0;
}

void fn_800148F4(Obj803DFCB0 *arg0,void *arg1);
void fn_800148F4(Obj803DFCB0 *arg0,void *arg1) {
extern ListNode214 *lbl_8056FD08;
extern const u8 lbl_803B70A0[];
extern T_lbl_8043B210 lbl_8043B210;
void *IzMemSet(void *,s32,u32);
ListNode214 *p; ListNode214 *next;
arg0->f1BC=0;
arg0->f1C0=0;
arg0->f1C4=0;
arg0->f1C8=0;
arg0->f1CC=0;
arg0->f1D0=0;
arg0->f1D4=0;
arg0->f1D8=0;
arg0->f1DC=0;
arg0->f1E0=0.0f;
arg0->f1EC=0;
arg0->f1E8=0;
arg0->f210=0;
arg0->f214=0;
arg0->f200=0;
arg0->f20C=0;
IzMemSet(arg0->f1F0,0,16);
p=lbl_8056FD08;
if(!p) lbl_8056FD08=(ListNode214 *)arg0;
else {
while((next=(ListNode214 *)p->f214)!=0) p=next;
arg0->f210= (s32)(p);
p->f214=arg0;
}
arg0->f38=0;
arg0->f1B0=(void *)lbl_803B70A0;
arg0->f2C=(f32)lbl_8043B210.f0;
arg0->f70[1].center=0;
arg0->f70[1].deadZone=48;
arg0->f70[1].hysteresis=2;
arg0->f70[1].threshold=64;
arg0->f70[1].maskPos_w[1]=0;
arg0->f70[1].maskPos_w[0]=8;
arg0->f70[1].maskNeg_w[1]=0;
arg0->f70[1].maskNeg_w[0]=4;
arg0->f70[0].center=0;
arg0->f70[0].deadZone=48;
arg0->f70[0].hysteresis=2;
arg0->f70[0].threshold=64;
arg0->f70[0].maskPos_w[1]=0;
arg0->f70[0].maskPos_w[0]=1;
arg0->f70[0].maskNeg_w[1]=0;
arg0->f70[0].maskNeg_w[0]=2;
arg0->f70[3].center=0;
arg0->f70[3].deadZone=48;
arg0->f70[3].hysteresis=2;
arg0->f70[3].threshold=64;
arg0->f70[3].maskPos_w[1]=0;
arg0->f70[3].maskPos_w[0]=8;
arg0->f70[3].maskNeg_w[1]=0;
arg0->f70[3].maskNeg_w[0]=4;
arg0->f70[2].center=0;
arg0->f70[2].deadZone=48;
arg0->f70[2].hysteresis=2;
arg0->f70[2].threshold=64;
arg0->f70[2].maskPos_w[1]=0;
arg0->f70[2].maskPos_w[0]=1;
arg0->f70[2].maskNeg_w[1]=0;
arg0->f70[2].maskNeg_w[0]=2;
arg0->f70[5].center=0;
arg0->f70[5].deadZone=48;
arg0->f70[5].hysteresis=2;
arg0->f70[5].threshold=64;
arg0->f70[5].maskPos_w[1]=0;
arg0->f70[5].maskPos_w[0]=128;
arg0->f70[5].maskNeg_w[1]=0;
arg0->f70[5].maskNeg_w[0]=64;
arg0->f70[4].center=0;
arg0->f70[4].deadZone=48;
arg0->f70[4].hysteresis=2;
arg0->f70[4].threshold=64;
arg0->f70[4].maskPos_w[1]=0;
arg0->f70[4].maskPos_w[0]=16;
arg0->f70[4].maskNeg_w[1]=0;
arg0->f70[4].maskNeg_w[0]=32;
}

ListNode214 *GnkPadClient_dtor(ListNode214 *arg0, s32 arg1) {
    Obj803DFCB0 *self = (Obj803DFCB0 *)arg0;
    M2C_UNK GnkDelete(void *);
    void fn_80014B64();
    M2C_UNK IzPadClient_dtor(void *, s32);
    extern void *GnkPadClient_vtbl[];
    extern ListNode214 *lbl_8056FD08;
    ListNode214 *temp_r4;
    ListNode214 *temp_r5;

    if (arg0 != NULL) {
        temp_r5 = arg0->prev;
        self->f10 = (void *)GnkPadClient_vtbl;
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
        IzPadClient_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void fn_80014B64(void);
void fn_80014B64(void) {
    M2C_UNK fn_80014C50();
    fn_80014C50();
}

s32 fn_80014B68(Obj803DFCB0 *arg0, s32 arg1, f32 farg0);
s32 fn_80014B68(Obj803DFCB0 *arg0, s32 arg1, f32 farg0) {
M2C_UNK fn_80014C50();
void *IzMemSet(void *, s32, u32);
s32 off;
u32 i;
void *p;
fn_80014C50(arg0);
arg0->f200=1;
arg0->f204=arg1;
arg0->f208=farg0;
p=(void *)GnkNewArray(0x18);
arg0->f20C=p;
if(p) {
IzMemSet(p,0,0x18);
for(i=0,off=0;i<3;i++,off+=8) {
*(s32 *)(arg0->f20C+off)=GnkNewArray(arg0->f204*16);
if(!*(void **)(arg0->f20C+off)) goto fail;
IzMemSet(*(void **)(arg0->f20C+off),0,arg0->f204*16);
}
return 1;
}
fail:
arg0->f4|=0x40000000;
fn_80014C50(arg0);
return 0;
}
M2C_UNK fn_80014C50(Obj803DFCB0 *arg0);
M2C_UNK fn_80014C50(Obj803DFCB0 *arg0) {
    typedef struct {
        s32 a;
        s32 b;
    } Entry;
    u32 i;
    s32 obj;

    arg0->f200 = 0;
    if (((Entry *)arg0->f20C) != NULL) {
        for (i = 0; i < 3 && (obj = ((Entry *)arg0->f20C)[i].a) != 0; i++) {
            GnkDeleteArray(obj);
        }
        GnkDeleteArray((s32) ((Entry *)arg0->f20C));
        arg0->f20C = 0;
    }
}

#pragma push
#pragma global_optimizer off
const f32 lbl_80570E98[1] = {1.0f};

void fn_80014CDC(Obj803DFCB0 *arg0) {
 s16 fn_8037F71C(void *,s32);
 T_fn_80014CDC_p *p;
 Unk80014E60Entry *last;
 s32 i;
 u32 head,tail;
 if(arg0->f1D4) {
 last=((Unk80014E60Entry *)arg0->f1D0)-1;
 if(last->unk8==arg0->f48) {
 p=(T_fn_80014CDC_p *)last;
 for(i=0;i<8;i++,p = (T_fn_80014CDC_p *)((u8 *)p + 2)) {
 if(p->f10!=(s16)fn_8037F71C(arg0,i)) goto append;
 }
 last->unk0+=lbl_80570E98[0];
 return;
 }
 }
append:
 if(arg0->f1D4) {
 head=arg0->f1CC;
 tail=arg0->f1D0;
 if(tail==head || tail-head==arg0->f1C8-arg0->f1C4) {
 arg0->f1CC+=0x20;
 if(arg0->f1CC>=arg0->f1C8) arg0->f1CC=arg0->f1C4;
 goto write;
 }
 }
 arg0->f1D4+=0x20;
write:
 arg0->f1D0+=0x20;
 if(arg0->f1D0>arg0->f1C8) arg0->f1D0=arg0->f1C4+0x20;
 p=(T_fn_80014CDC_p *)(((u8 *)arg0->f1D0)-0x20);
 p->f0=lbl_80570E98[0];
 p->f8=arg0->f48;
 for(i=0;i<8;i++,p = (T_fn_80014CDC_p *)((u8 *)p + 2)) p->f10=fn_8037F71C(arg0,i);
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

void fn_80014F44(ListNode214 *arg0);
void fn_80014F44(ListNode214 *arg0) {
    void fn_80014CDC();
    if (!(arg0->f4 & 0x40000000)) {
        if ((s32) arg0->f1BC != 0) {
            fn_80014CDC();
        }
        arg0->f1EC = 0;
        arg0->f1E8 = 0;
        arg0->f1F0 = 0;
        arg0->f1F2 = 0;
        arg0->f1F4 = 0;
        arg0->f1F6 = 0;
        arg0->f1F8 = 0;
        arg0->f1FA = 0;
        arg0->f1FC = 0;
        arg0->f1FE = 0;
    }
}

void fn_80014FB4(Obj803DFCB0 *arg0) {
 s32 fn_8037F914(void *,s32);
 f32 IzVec_Dot(void *,void *);
 void IzPadClient_Update(void *);
 Vec4_8003EB0C value;
 const s32 *axes;
 s32 offset;
 s32 x,y;
 s32 accept;
 Vec4_8003EB0C *dst,*src;
 u32 copyOffset;
 u32 axis,j,k;
 T_fn_80014FB4_entry *entry;
 if(arg0->f200) {
 axes=lbl_803B7130;
 axis=0;offset=0;
 do {
 x=fn_8037F914(arg0,axes[0]); y=fn_8037F914(arg0,axes[1]);
 entry=(T_fn_80014FB4_entry *)(arg0->f20C+offset);
 accept=1;
 value.x=(s16)x;value.y=(s16)y;value.z=0.0f;value.w=lbl_80570E98[0];
 if((s16)x!=0 && (s16)y!=0 && 0.0f!=entry->f0_1->x && 0.0f!=entry->f0_1->y) {
 for(j=0;j<((u32)arg0->f204);j++) {
 Vec4_8003EB0C *p=entry->f0_1+j;
 if(0.0f==p->x && 0.0f==p->y) {accept=0;break;}
 if(IzVec_Dot(&value,p)<=arg0->f208) {accept=0;break;}
 }
 }
 if(accept){entry->f4=x;entry->f6=y;}
 for(k=((u32)arg0->f204)-1,copyOffset=k*16;k!=0;k--,copyOffset-=16) {
 Vec4_8003EB0C *p=entry->f0;
 src=p+(k-1); dst=(Vec4_8003EB0C*)((u8*)p+copyOffset);
 dst->x=src->x;dst->y=src->y;dst->z=src->z;dst->w=src->w;
 }
 {
 Vec4_8003EB0C *p=entry->f0;
 p->x=value.x;p->y=value.y;p->z=value.z;p->w=value.w;
 }
 arg0->f1F0[axes[0]]=entry->f4;
 arg0->f1F0[axes[1]]=entry->f6;
 axis++;offset+=8;axes+=2;
 }while(axis<3);
 }
 IzPadClient_Update(arg0);
}

u64 fn_800152F4(Obj803DFCB0 *arg0) {
    u64 fn_8037F8F8(void *);
    return arg0->f1E8_64 | fn_8037F8F8(arg0);
}

s32 fn_80015330(Obj803DFCB0 *arg0, s32 arg1) {
    s32 fn_8037F914(void *, s32);
    s16 val;

    val = arg0->f1F0[arg1];
    if (val == 0) {
        return fn_8037F914(arg0, arg1);
    }
    return val;
}

#pragma push
#pragma opt_propagation off
f32 fn_80015350(S80015350 *arg0, s32 arg1) {
 f32 value = 0.0f;
 const Unk80015350Entry *entry = &lbl_803B7148[arg1];
 if (entry->unk4) {
  if (entry->unk8 != 0xFFFFFFFFULL && (arg0->f48 & entry->unk8)) value = lbl_80570E98[0];
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL && (arg0->f48 & entry->unk10)) value -= lbl_80570E98[0];
 } else {
  u32 low = ((IzPadClient *)entry)->fC;
 u32 high = ((IzPadClient *)entry)->f8;
 if (((low ^ -1) | high) != 0) value = fn_8037F7C4(arg0);
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL) value -= fn_8037F7C4(arg0);
 }
 return value;
}
#pragma pop

void * GnkPermanence_ctor(Obj803DFCF0 *arg0);

void * GnkPermanence_dtor(Obj803DFCF0 *arg0, s32 arg1);

void fn_80015570(void);
void fn_80015570(void);

/* .sbss of this file */
ListNode214 *lbl_8056FD08 = 0;

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
void *GnkPadClient_vtbl[6] = {
    0, 0, (void *)GnkPadClient_dtor, (void *)fn_80014FB4,
    (void *)fn_800152F4, (void *)fn_80015330
};

void GnkPermanence_Phase2Pre(Obj803DFCF0 *arg0);

s32 GnkPermanence_SetTable(Obj803DFCF0 *arg0, s32 arg1, s32 *arg2);

s32 GnkPermanence_GetState(S80015954 *arg0);

void GnkChangeSequence(void);

s32 GnkRootInit(s32 a,s32 b);

void fn_80015A54(void);

void MlSfdSystem_Exec(void);
void IzTaskSystem_RunPhase1(s32);
void IzTaskSystem_RunPhase2(s32);
void GnuText_BeginFrame(void);
void HyPerfMeter_Mark(u32);
s32 GnkRootTask_Frame(void);

void fn_80015CE4(void);

void fn_80015D90(void);

void * GnkRootTask_ctor(Obj803DFD28 *arg0, s32 arg1, s32 arg2, s32 arg3);
void * GnkRootTask_ctor(Obj803DFD28 *arg0, s32 arg1, s32 arg2, s32 arg3);

void GnkRootTask_Phase2Pre(Obj803DFD28 *arg0);
void GnkRootTask_RequestChange(S80016094 *arg0);
void GnkRootTask_RequestChange(S80016094 *arg0);

void GnkSetNextSequence(s32 arg0);
void GnkSetNextSequence(s32 arg0);

s32 GnkGetNextSequence(void);

void fn_800160B8(s32 arg0);

s32 fn_800160C0(void);

s32 fn_800160C8(void);

void fn_800160D0(s32 arg0);

void * GnkAssistPermanence_ctor(void *arg0, s32 arg1, s32 arg2);

s32 GnkGetSystemParam(void);

s32 fn_80016904(void *arg0);

void GnkAssistPermanence_RequestChange(void *arg0);

s32 fn_800169EC(void *arg0);

extern T_lbl_8043B210 lbl_8043B210;

void fn_800173EC(void);

void fn_8001741C(void);

void fn_8001743C(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803DFCC8-0x803DFD60 */
extern void *GnkPermanence_vtbl[14];
extern void *GnkRootTask_vtbl[14];

extern f32 lbl_8056EC60;
extern s32 lbl_8056EC64;

const u8 lbl_803B70A0[144] = { 0, 0, 0, 0, 0, 16, 1, 16, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 160, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
const s32 lbl_803B7130[6] = { 1, 0, 3, 2, 5, 4 };
const Unk80015350Entry lbl_803B7148[12] = { { 0, 0, 0xFFFFFFFFULL, 0xFFFFFFFFULL }, { 0, 0, 0x1ULL, 0xFFFFFFFFULL }, { 0, 0, 0x0ULL, 0xFFFFFFFFULL }, { 1, 1, 0x100010ULL, 0x200020ULL }, { 1, 1, 0x8ULL, 0x4ULL }, { 1, 1, 0x1ULL, 0x2ULL }, { 1, 1, 0x41000ULL, 0x82000ULL }, { 0, 0, 0x3ULL, 0xFFFFFFFFULL }, { 0, 0, 0x2ULL, 0xFFFFFFFFULL }, { 0, 0, 0x5ULL, 0xFFFFFFFFULL }, { 0, 0, 0x4ULL, 0xFFFFFFFFULL }, { 1, 0, 0x7ULL, 0x6ULL } };
extern const char lbl_803B7268[136];
