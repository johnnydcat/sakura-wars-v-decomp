/* Functions from 0x800147A0 to 0x80015480, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/S80015350.h"
#include "cls/IzPadClient.h"
/* structs of this unit (struct conversion, hgen) */
/* ListNode214: first parameter of GnkPadClient_PostUpdate */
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
    union { struct ListNode214 *next; struct GnkPadClient *f214; };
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
/* GnkPermanence: vtable GnkPermanence_vtbl (auto/text_800147A0.c); ctor/dtor GnkPermanence_ctor, GnkPermanence_dtor; base GnkTask */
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
typedef struct GnkPermanence { Obj803DFCF0_MEMBERS } GnkPermanence;
/* GnkRootTask: vtable GnkRootTask_vtbl (auto/text_800147A0.c); ctor/dtor GnkRootTask_ctor, GnkRootTask_dtor; alloc size 0x48; base GnkTask */
#define Obj803DFD28_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    void *f44;
typedef struct GnkRootTask { Obj803DFD28_MEMBERS } GnkRootTask;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80014CDC_p T_fn_80014CDC_p;
typedef struct IzPadClient IzPadClient;
#define T_fn_80014CDC_p_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    u64 f8; \
    s16 f10;
struct T_fn_80014CDC_p { T_fn_80014CDC_p_MEMBERS };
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

extern s32 gAbkWorkHeap;

extern const s32 lbl_803B7130[6];

extern const char lbl_803B7268[];

typedef struct Unk80015350Entry { s32 unk0, unk4; union { u64 unk8; struct { u32 hi, lo; } unk8w; }; u64 unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
#ifdef TARGET_PC
f32 IzPadClient_GetAxisF(void *, s32);
#else
f32 IzPadClient_GetAxisF(void *);
#endif

extern const f32 lbl_80570E98[];
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

void *memset(void *, int, unsigned long);

void *GnkTask_New(s32);

f32 GnkGetDefaultFrameRate(void);

s32 GnkNewArray(s32 arg0);

s32 GnkDelete(void *arg0);

void GnkDeleteArray(s32 arg0);

void GnkBatchUpdate(void);

void GnkApplyClearColor(void);

void fn_8000E998(void);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkIsPerfMeter(void);

s32 GnkEnvGet(s32 arg0);

s32 GnkEnvGetCount(void);

s32 GnkEnvIsEnabled(s32 arg0);

s32 GnkEnvGetDrawArg(s32 arg0);

s32 GnkEnvIsLastOnly(void);

void GnkFileUpdate(void);

void GnkAdxUpdate(void);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);


M2C_UNK GnkPadUpdate() {
    M2C_UNK GnkPadClient_PlaybackFrame(void *);
    void GnkPadClient_PostUpdate(ListNode214 *);
    M2C_UNK IzPadServer_Update();
    extern ListNode214 *gGnkPadClientList;
    ListNode214 *p;

    for (p = gGnkPadClientList; p != NULL; p = p->next) {
        if (p->f1C0 != 0) {
            GnkPadClient_PlaybackFrame(p);
        }
    }
    IzPadServer_Update();
    for (p = gGnkPadClientList; p != NULL; p = p->next) {
        GnkPadClient_PostUpdate(p);
    }
}

void *GnkPadClient_ctor(GnkPadClient *arg0, s32 arg1) {
    void GnkPadClient_Init(GnkPadClient *, void *);
#ifdef TARGET_PC
    M2C_UNK IzPadClient_ctor(void *, s32);
#else
    M2C_UNK IzPadClient_ctor();
#endif
    extern void *GnkPadClient_vtbl[];

#ifdef TARGET_PC
    IzPadClient_ctor(arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    IzPadClient_ctor();
#endif
    arg0->f10 = (void *)GnkPadClient_vtbl;
    GnkPadClient_Init(arg0, GnkPadClient_vtbl);
    return arg0;
}

void *GnkPadClient_ctor2(GnkPadClient *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
#ifdef TARGET_PC
    M2C_UNK IzPadClient_ctor(void *, s32);
#else
    M2C_UNK IzPadClient_ctor(void *);
#endif
    void GnkPadClient_Init(GnkPadClient *, void *);
    s32 GnkPadClient_SetupHistory(GnkPadClient *, s32, f32);
    void fn_80014B64();
    extern void *GnkPadClient_vtbl[];

#ifdef TARGET_PC
    IzPadClient_ctor(arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    IzPadClient_ctor(arg0);
#endif
    arg0->f10 = (void *)GnkPadClient_vtbl;
    GnkPadClient_Init(arg0, GnkPadClient_vtbl);
    if (arg2 == 0 || GnkPadClient_SetupHistory(arg0, arg3, farg0) != 0) {
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    fn_80014B64(arg0);
    return arg0;
}

void GnkPadClient_Init(GnkPadClient *arg0,void *arg1);
void GnkPadClient_Init(GnkPadClient *arg0,void *arg1) {
extern ListNode214 *gGnkPadClientList;
extern const u8 lbl_803B70A0[];
extern T_lbl_8043B210 gGnkSequenceParam;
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
p=gGnkPadClientList;
if(!p) gGnkPadClientList=(ListNode214 *)arg0;
else {
while((next=(ListNode214 *)p->f214)!=0) p=next;
arg0->f210= (s32)(p);
p->f214=arg0;
}
arg0->f38=0;
arg0->f1B0=(void *)lbl_803B70A0;
arg0->f2C=(f32)gGnkSequenceParam.f0;
arg0->f70[1].center=0;
arg0->f70[1].deadZone=48;
arg0->f70[1].hysteresis=2;
arg0->f70[1].threshold=64;
arg0->f70[1].maskPos_w[SWV_W64LO]=0;
arg0->f70[1].maskPos_w[SWV_W64HI]=8;
arg0->f70[1].maskNeg_w[SWV_W64LO]=0;
arg0->f70[1].maskNeg_w[SWV_W64HI]=4;
arg0->f70[0].center=0;
arg0->f70[0].deadZone=48;
arg0->f70[0].hysteresis=2;
arg0->f70[0].threshold=64;
arg0->f70[0].maskPos_w[SWV_W64LO]=0;
arg0->f70[0].maskPos_w[SWV_W64HI]=1;
arg0->f70[0].maskNeg_w[SWV_W64LO]=0;
arg0->f70[0].maskNeg_w[SWV_W64HI]=2;
arg0->f70[3].center=0;
arg0->f70[3].deadZone=48;
arg0->f70[3].hysteresis=2;
arg0->f70[3].threshold=64;
arg0->f70[3].maskPos_w[SWV_W64LO]=0;
arg0->f70[3].maskPos_w[SWV_W64HI]=8;
arg0->f70[3].maskNeg_w[SWV_W64LO]=0;
arg0->f70[3].maskNeg_w[SWV_W64HI]=4;
arg0->f70[2].center=0;
arg0->f70[2].deadZone=48;
arg0->f70[2].hysteresis=2;
arg0->f70[2].threshold=64;
arg0->f70[2].maskPos_w[SWV_W64LO]=0;
arg0->f70[2].maskPos_w[SWV_W64HI]=1;
arg0->f70[2].maskNeg_w[SWV_W64LO]=0;
arg0->f70[2].maskNeg_w[SWV_W64HI]=2;
arg0->f70[5].center=0;
arg0->f70[5].deadZone=48;
arg0->f70[5].hysteresis=2;
arg0->f70[5].threshold=64;
arg0->f70[5].maskPos_w[SWV_W64LO]=0;
arg0->f70[5].maskPos_w[SWV_W64HI]=128;
arg0->f70[5].maskNeg_w[SWV_W64LO]=0;
arg0->f70[5].maskNeg_w[SWV_W64HI]=64;
arg0->f70[4].center=0;
arg0->f70[4].deadZone=48;
arg0->f70[4].hysteresis=2;
arg0->f70[4].threshold=64;
arg0->f70[4].maskPos_w[SWV_W64LO]=0;
arg0->f70[4].maskPos_w[SWV_W64HI]=16;
arg0->f70[4].maskNeg_w[SWV_W64LO]=0;
arg0->f70[4].maskNeg_w[SWV_W64HI]=32;
}

ListNode214 *GnkPadClient_dtor(ListNode214 *arg0, s32 arg1) {
    GnkPadClient *self = (GnkPadClient *)arg0;
    M2C_UNK GnkDelete(void *);
    void fn_80014B64();
    M2C_UNK IzPadClient_dtor(void *, s32);
    extern void *GnkPadClient_vtbl[];
    extern ListNode214 *gGnkPadClientList;
    ListNode214 *temp_r4;
    ListNode214 *temp_r5;

    if (arg0 != NULL) {
        temp_r5 = arg0->prev;
        self->f10 = (void *)GnkPadClient_vtbl;
        if (temp_r5 == NULL) {
            gGnkPadClientList = arg0->next;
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

#ifdef TARGET_PC
void fn_80014B64(GnkPadClient *arg0);
void fn_80014B64(GnkPadClient *arg0) { /* PC: r3 forwarded */
    M2C_UNK GnkPadClient_FreeHistory(GnkPadClient *);
    GnkPadClient_FreeHistory(arg0);
}
#else
void fn_80014B64(void);
void fn_80014B64(void) {
    M2C_UNK GnkPadClient_FreeHistory();
    GnkPadClient_FreeHistory();
}
#endif

s32 GnkPadClient_SetupHistory(GnkPadClient *arg0, s32 arg1, f32 farg0);
s32 GnkPadClient_SetupHistory(GnkPadClient *arg0, s32 arg1, f32 farg0) {
M2C_UNK GnkPadClient_FreeHistory();
void *IzMemSet(void *, s32, u32);
u32 i;
void *p;
GnkPadClient_FreeHistory(arg0);
arg0->f200=1;
arg0->f204=arg1;
arg0->f208=farg0;
p=(void *)GnkNewArray(0x18);
arg0->f20C=p;
if(p) {
IzMemSet(p,0,0x18);
for(i=0;i<3;i++) {
arg0->f20C[i].f0=(void *)GnkNewArray(arg0->f204*16);
if(!arg0->f20C[i].f0) goto fail;
IzMemSet(arg0->f20C[i].f0,0,arg0->f204*16);
}
return 1;
}
fail:
arg0->f4|=0x40000000;
GnkPadClient_FreeHistory(arg0);
return 0;
}
M2C_UNK GnkPadClient_FreeHistory(GnkPadClient *arg0);
M2C_UNK GnkPadClient_FreeHistory(GnkPadClient *arg0) {
    u32 i;
    s32 obj;

    arg0->f200 = 0;
    if (arg0->f20C != NULL) {
        for (i = 0; i < 3 && (obj = (s32)arg0->f20C[i].f0) != 0; i++) {
            GnkDeleteArray(obj);
        }
        GnkDeleteArray((s32) arg0->f20C);
        arg0->f20C = 0;
    }
}

#pragma push
#pragma global_optimizer off
const f32 lbl_80570E98[1] = {1.0f};

void GnkPadClient_RecordFrame(GnkPadClient *arg0) {
 s16 IzPadClient_GetAxisRaw(void *,s32);
 T_fn_80014CDC_p *p;
 Obj803DFCB0_frame *last;
 s32 i;
 u32 head,tail;
 if(arg0->f1D4) {
 last=arg0->f1D0-1;
 if(last->f8==arg0->f48) {
 p=(T_fn_80014CDC_p *)last;
 for(i=0;i<8;i++,p = (T_fn_80014CDC_p *)((u8 *)p + 2)) {
 if(p->f10!=(s16)IzPadClient_GetAxisRaw(arg0,i)) goto append;
 }
 last->f0+=lbl_80570E98[0];
 return;
 }
 }
append:
 if(arg0->f1D4) {
 head=(u32)arg0->f1CC;
 tail=(u32)arg0->f1D0;
 if(tail==head || tail-head==(u32)arg0->f1C8-(u32)arg0->f1C4) {
 arg0->f1CC++;
 if(arg0->f1CC>=arg0->f1C8) arg0->f1CC=arg0->f1C4;
 goto write;
 }
 }
 arg0->f1D4+=0x20;
write:
 arg0->f1D0++;
 if(arg0->f1D0>arg0->f1C8) arg0->f1D0=arg0->f1C4+1;
 p=(T_fn_80014CDC_p *)(arg0->f1D0-1);
 p->f0=lbl_80570E98[0];
 p->f8=arg0->f48;
 for(i=0;i<8;i++,p = (T_fn_80014CDC_p *)((u8 *)p + 2)) p->f10=IzPadClient_GetAxisRaw(arg0,i);
}
#pragma pop
s32 GnkPadClient_PlaybackFrame(void *ptr);
s32 GnkPadClient_PlaybackFrame(void *ptr) {
GnkPadClient *arg0 = ptr;
Obj803DFCB0_frame *p;
f32 sum = 0.0f;
for (p=arg0->f1D8; p<arg0->f1DC; p++) {
sum += p->f0;
if(sum > arg0->f1E0) break;
}
if(p <= arg0->f1DC) {
f32 next;
f32 end = arg0->f1E4;
arg0->f1E8_64 |= p->f8;
next = arg0->f1E0 + lbl_80570E98[0];
arg0->f1F0[0]=p->f10[0];
arg0->f1F0[1]=p->f10[1];
arg0->f1F0[2]=p->f10[2];
arg0->f1F0[3]=p->f10[3];
arg0->f1F0[4]=p->f10[4];
arg0->f1F0[5]=p->f10[5];
arg0->f1F0[6]=p->f10[6];
arg0->f1F0[7]=p->f10[7];
arg0->f1E0 = next;
if(next > end) arg0->f1C0=0;
return 0;
}
arg0->f1C0=0;
return 1;
}

void GnkPadClient_PostUpdate(ListNode214 *arg0);
void GnkPadClient_PostUpdate(ListNode214 *arg0) {
#ifdef TARGET_PC
    void GnkPadClient_RecordFrame(GnkPadClient *arg0);
#else
    void GnkPadClient_RecordFrame();
#endif
    if (!(arg0->f4 & 0x40000000)) {
        if ((s32) arg0->f1BC != 0) {
#ifdef TARGET_PC
            GnkPadClient_RecordFrame((GnkPadClient *) arg0);
#else
            GnkPadClient_RecordFrame();
#endif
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

void GnkPadClient_Update(GnkPadClient *arg0) {
 s32 IzPadClient_GetRawAxis(void *,s32);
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
 Obj803DFCB0_hist *entry;
 if(arg0->f200) {
 axes=lbl_803B7130;
 axis=0;offset=0;
 do {
 x=IzPadClient_GetRawAxis(arg0,axes[0]); y=IzPadClient_GetRawAxis(arg0,axes[1]);
 entry=(Obj803DFCB0_hist *)((u8 *)arg0->f20C+offset);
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

u64 GnkPadClient_GetButtons(GnkPadClient *arg0) {
    u64 IzPadClient_GetRawButtons(void *);
    return arg0->f1E8_64 | IzPadClient_GetRawButtons(arg0);
}

s32 GnkPadClient_GetAxis(GnkPadClient *arg0, s32 arg1) {
    s32 IzPadClient_GetRawAxis(void *, s32);
    s16 val;

    val = arg0->f1F0[arg1];
    if (val == 0) {
        return IzPadClient_GetRawAxis(arg0, arg1);
    }
    return val;
}

#pragma push
#pragma opt_propagation off
f32 GnkPadClient_GetButtonAxis(S80015350 *arg0, s32 arg1) {
 f32 value = 0.0f;
 const Unk80015350Entry *entry = &lbl_803B7148[arg1];
 if (entry->unk4) {
  if (entry->unk8 != 0xFFFFFFFFULL && (arg0->f48 & entry->unk8)) value = lbl_80570E98[0];
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL && (arg0->f48 & entry->unk10)) value -= lbl_80570E98[0];
 } else {
  u32 low = entry->unk8w.lo;
 u32 high = entry->unk8w.hi;
#ifdef TARGET_PC
 /* PC: r4 = low word of entry->unk8 / entry->unk10 per asm (lwz r4,0xc / 0x14(entry)) */
 if (((low ^ -1) | high) != 0) value = IzPadClient_GetAxisF(arg0, (s32)(u32)entry->unk8);
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL) value -= IzPadClient_GetAxisF(arg0, (s32)(u32)entry->unk10);
#else
 if (((low ^ -1) | high) != 0) value = IzPadClient_GetAxisF(arg0);
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL) value -= IzPadClient_GetAxisF(arg0);
#endif
 }
 return value;
}
#pragma pop

void * GnkPermanence_ctor(GnkPermanence *arg0);

void * GnkPermanence_dtor(GnkPermanence *arg0, s32 arg1);

void fn_80015570(void);
void fn_80015570(void);

/* .sbss of this file */
ListNode214 *gGnkPadClientList = 0;

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
void *GnkPadClient_vtbl[6] = {
    0, 0, (void *)GnkPadClient_dtor, (void *)GnkPadClient_Update,
    (void *)GnkPadClient_GetButtons, (void *)GnkPadClient_GetAxis
};

void GnkPermanence_Phase2Pre(GnkPermanence *arg0);

s32 GnkPermanence_SetTable(GnkPermanence *arg0, s32 arg1, s32 *arg2);

s32 GnkPermanence_GetState(S80015954 *arg0);

void GnkChangeSequence(void);

s32 GnkRootInit(s32 a,s32 b);

void GnkBeginFrame(void);

void MlSfdSystem_Exec(void);
void IzTaskSystem_RunPhase1(s32);
void IzTaskSystem_RunPhase2(s32);
void GnuText_BeginFrame(void);
void HyPerfMeter_Mark(u32);
s32 GnkRootTask_Frame(void);

void GnkEndFrame(void);

void fn_80015D90(void);

void * GnkRootTask_ctor(GnkRootTask *arg0, s32 arg1, s32 arg2, s32 arg3);
void * GnkRootTask_ctor(GnkRootTask *arg0, s32 arg1, s32 arg2, s32 arg3);

void GnkRootTask_Phase2Pre(GnkRootTask *arg0);
void GnkRootTask_RequestChange(S80016094 *arg0);
void GnkRootTask_RequestChange(S80016094 *arg0);

void GnkSetNextSequence(s32 arg0);
void GnkSetNextSequence(s32 arg0);

s32 GnkGetNextSequence(void);

void GnkSetPrevSequenceId(s32 arg0);

s32 GnkGetPrevSequenceId(void);

s32 GnkGetSequenceId(void);

void fn_800160D0(s32 arg0);

void * GnkAssistPermanence_ctor(void *arg0, s32 arg1, s32 arg2);

s32 GnkGetSystemParam(void);

s32 GnkAssistPermanence_StartSequence(void *arg0);

void GnkAssistPermanence_RequestChange(void *arg0);

s32 fn_800169EC(void *arg0);

extern T_lbl_8043B210 gGnkSequenceParam;

void GnkSequenceUnlock(void);

void GnkSequenceLock(void);

void GnkSequenceLockHold(void);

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

extern f32 gGnkFrameRate;
extern s32 lbl_8056EC64;

#ifdef TARGET_PC
const u8 lbl_803B70A0[144] = { 16, 1, 16, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 160, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
const u8 lbl_803B70A0[144] = { 0, 0, 0, 0, 0, 16, 1, 16, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 160, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
const s32 lbl_803B7130[6] = { 1, 0, 3, 2, 5, 4 };
const Unk80015350Entry lbl_803B7148[12] = { { 0, 0, 0xFFFFFFFFULL, 0xFFFFFFFFULL }, { 0, 0, 0x1ULL, 0xFFFFFFFFULL }, { 0, 0, 0x0ULL, 0xFFFFFFFFULL }, { 1, 1, 0x100010ULL, 0x200020ULL }, { 1, 1, 0x8ULL, 0x4ULL }, { 1, 1, 0x1ULL, 0x2ULL }, { 1, 1, 0x41000ULL, 0x82000ULL }, { 0, 0, 0x3ULL, 0xFFFFFFFFULL }, { 0, 0, 0x2ULL, 0xFFFFFFFFULL }, { 0, 0, 0x5ULL, 0xFFFFFFFFULL }, { 0, 0, 0x4ULL, 0xFFFFFFFFULL }, { 1, 0, 0x7ULL, 0x6ULL } };
extern const char lbl_803B7268[136];
