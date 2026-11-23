/* Functions from 0x80243A0C to 0x802449D0, a part of text_80243A0C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80243A0C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80243A0C_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80243A0C { S_criProcess8026E334_80243A0C_MEMBERS } S_criProcess8026E334_80243A0C;
/* S802448E0: first parameter of fn_802448E0 */
#define S802448E0_MEMBERS \
    u8 p0[0x4]; \
    s8 f4;
typedef struct S802448E0 { S802448E0_MEMBERS } S802448E0;
/* Obj80412018: vtable lbl_80412018 (CRI/text_80243A0C.c) */
#define Obj80412018_MEMBERS \
    void *f0; \
    s8 f4; \
    u8 f5; \
    u8 p6[0x2]; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    void *f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    void *f28; \
    s32 f2C;
typedef struct Obj80412018 { Obj80412018_MEMBERS } Obj80412018;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80243B24_e T_fn_80243B24_e;
typedef struct T_fn_80244058_node T_fn_80244058_node;
typedef struct T_fn_802441C8_arg3 T_fn_802441C8_arg3;
typedef struct T_fn_802441C8_slot T_fn_802441C8_slot;
typedef struct T_fn_802441C8_slot_f18 T_fn_802441C8_slot_f18;
typedef struct T_fn_802443B4_arg2 T_fn_802443B4_arg2;
typedef struct T_fn_802443B4_node T_fn_802443B4_node;
typedef struct T_fn_802445A4_arg2 T_fn_802445A4_arg2;
typedef struct T_fn_802445A4_slot T_fn_802445A4_slot;
typedef struct T_fn_802445A4_node T_fn_802445A4_node;
typedef struct T_fn_802447A0_node T_fn_802447A0_node;
typedef struct T_fn_802443B4_link T_fn_802443B4_link;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80243B24_e_MEMBERS \
    u8 p0[0x8]; \
    const void *f8;
struct T_fn_80243B24_e { T_fn_80243B24_e_MEMBERS };
#define T_fn_80244058_node_MEMBERS \
    struct T_fn_80244058_node *f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_fn_80244058_node { T_fn_80244058_node_MEMBERS };
#define T_fn_802441C8_arg3_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802441C8_arg3 { T_fn_802441C8_arg3_MEMBERS };
#define T_fn_802441C8_slot_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_802441C8_slot_f18 *f18;
struct T_fn_802441C8_slot { T_fn_802441C8_slot_MEMBERS };
#define T_fn_802441C8_slot_f18_MEMBERS \
    struct T_fn_802441C8_slot_f18 *f0;
struct T_fn_802441C8_slot_f18 { T_fn_802441C8_slot_f18_MEMBERS };
#define T_fn_802443B4_arg2_MEMBERS \
    u32 f0; \
    s32 f4;
struct T_fn_802443B4_arg2 { T_fn_802443B4_arg2_MEMBERS };
#define T_fn_802443B4_node_MEMBERS \
    struct T_fn_802443B4_node *f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC;
struct T_fn_802443B4_node { T_fn_802443B4_node_MEMBERS };
#define T_fn_802445A4_arg2_MEMBERS \
    u8 *f0; \
    s32 f4;
struct T_fn_802445A4_arg2 { T_fn_802445A4_arg2_MEMBERS };
#define T_fn_802445A4_slot_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_802445A4_node *f18;
struct T_fn_802445A4_slot { T_fn_802445A4_slot_MEMBERS };
#define T_fn_802445A4_node_MEMBERS \
    struct T_fn_802445A4_node *f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    s32 fC;
struct T_fn_802445A4_node { T_fn_802445A4_node_MEMBERS };
#define T_fn_802447A0_node_MEMBERS \
    u8 unused;
struct T_fn_802447A0_node { T_fn_802447A0_node_MEMBERS };
#define T_fn_802443B4_link_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8; \
    s32 fC;
struct T_fn_802443B4_link { T_fn_802443B4_link_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802441C8_node T_fn_802441C8_node;
typedef struct T_fn_802441C8_arg3_2 T_fn_802441C8_arg3_2;
#define T_fn_802441C8_node_MEMBERS \
    u8 unused;
struct T_fn_802441C8_node { T_fn_802441C8_node_MEMBERS };
#define T_fn_802441C8_arg3_2_MEMBERS \
    u8 unused;
struct T_fn_802441C8_arg3_2 { T_fn_802441C8_arg3_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802441C8_node_2 T_fn_802441C8_node_2;
typedef struct T_fn_802441C8_arg3_3 T_fn_802441C8_arg3_3;
#define T_fn_802441C8_node_2_MEMBERS \
    u8 unused;
struct T_fn_802441C8_node_2 { T_fn_802441C8_node_2_MEMBERS };
#define T_fn_802441C8_arg3_3_MEMBERS \
    u8 unused;
struct T_fn_802441C8_arg3_3 { T_fn_802441C8_arg3_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802441C8_node_3 T_fn_802441C8_node_3;
typedef struct T_fn_802441C8_arg3_4 T_fn_802441C8_arg3_4;
#define T_fn_802441C8_node_3_MEMBERS \
    u8 unused;
struct T_fn_802441C8_node_3 { T_fn_802441C8_node_3_MEMBERS };
#define T_fn_802441C8_arg3_4_MEMBERS \
    u8 unused;
struct T_fn_802441C8_arg3_4 { T_fn_802441C8_arg3_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802441C8_node_4 T_fn_802441C8_node_4;
typedef struct T_fn_802441C8_arg3_5 T_fn_802441C8_arg3_5;
#define T_fn_802441C8_node_4_MEMBERS \
    u8 unused;
struct T_fn_802441C8_node_4 { T_fn_802441C8_node_4_MEMBERS };
#define T_fn_802441C8_arg3_5_MEMBERS \
    u8 unused;
struct T_fn_802441C8_arg3_5 { T_fn_802441C8_arg3_5_MEMBERS };
/* .bss of this file (0x80460220-0x80460E28), in ROM order */
#pragma sdata_threshold 0
s32 lbl_80460220[2] = {0};
u8 lbl_80460228[0xC00] = {0};

s32 fn_8027E748(s32, s32);

typedef struct { s32 unk0; s32 unk4; } Unk8027E224Sub;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct T_ReleaseSlot_8026FE60_deref_obj {
    u8 pad0[0xC];
    void (*fC)(void *);
} T_ReleaseSlot_8026FE60_deref_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((T_ReleaseSlot_8026FE60_deref_obj *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

  ;

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void SJUNI_Error(void) {
    void SJERR_CallErr(void *);
    extern u8 lbl_803CDF90[336];

    SJERR_CallErr(lbl_803CDF90);
}

void SJUNI_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    lbl_80460220[0]++;
    SJCRS_Unlock();
}

void SJUNI_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Lock();
    if (--lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    SJCRS_Unlock();
    SJCRS_Finish();
}

s32 SJUNI_Create(s32 arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_80243B24(s32, s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_80243B24(arg0, arg1, arg2);
    SJCRS_Unlock();
    return temp_r31;
}

s32 fn_80243B24(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80243B24(s32 arg0, s32 arg1, s32 arg2) {
void sjuni_Reset(s32);
extern void *lbl_80412018[];
extern const u8 lbl_803CDF80[16];
s32 i;
u8 *e;
for (i = 0; i < 64; i++) {
if (*(s8 *)(lbl_80460228 + i * 0x30 + 4) == 0) break;
}
if (i == 64) return 0;
e = lbl_80460228 + i * 0x30;
((Obj80412018 *)e)->f4 = 1;
((Obj80412018 *)e)->f0 = ((u8 *)lbl_80412018);
((Obj80412018 *)e)->f5 = arg0;
((T_fn_80243B24_e *)e)->f8 = lbl_803CDF80;
((Obj80412018 *)e)->fC = arg1;
((Obj80412018 *)e)->f10 = arg2 / 16;
((Obj80412018 *)e)->f28 = SJUNI_Error;
((Obj80412018 *)e)->f2C = (s32)e;
sjuni_Reset((s32)e);
return (s32)e;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void SJUNI_Destroy(Obj80412018 *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64];
u8 *msg;
SJCRS_Lock();
if(!arg0) {
msg=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x27);
fn_8024992C(sp8,64,msg);
SJERR_CallErr(sp8);
} else if(!arg0->f4) {
msg=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x53);
fn_8024992C(sp48,64,msg);
SJERR_CallErr(sp48);
} else {
memset(arg0,0,0x30);
arg0->f4=0;
}
SJCRS_Unlock();
}

s32 SJUNI_GetUuid(Obj80412018 *arg0) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x5F);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x6B);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else result=(s32)arg0->f8;
SJCRS_Unlock();
return result;
}

void SJUNI_EntryErrFunc(Obj80412018 *arg0,s32 arg1,s32 arg2) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64];
u8 *message;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x77);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
} else if(!arg0->f4) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x83);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
} else {
arg0->f28=(void *)arg1;
arg0->f2C=arg2;
}
SJCRS_Unlock();
}

M2C_UNK SJUNI_Reset(s32 arg0) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjuni_Reset(s32);

    SJCRS_Lock();
    sjuni_Reset(arg0);
    SJCRS_Unlock();
}

void sjuni_Reset(s32 arg0);

typedef struct T_fn_80243EF0_offset {
    u8 pad0[0x8];
    s32 f8;
    s32 fC;
} T_fn_80243EF0_offset;
void sjuni_Reset(s32 arg0) {
    struct Entry { void *next; s32 unk4; s32 unk8; s32 unkC; };
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDF90[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    struct Entry *cur;
    s32 i;
    u32 offset;
    struct Entry *ptr;

    if (!arg0) {
        message = lbl_803CDF90 + 12;
        fn_80249918(sp48, 64, lbl_803CDF90 + 0x8F);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    } else if (!((Obj80412018 *)arg0)->f4) {
        message = lbl_803CDF90 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDF90 + 0x9B);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        return;
    }
    ptr = (struct Entry *)((Obj80412018 *)arg0)->fC;
    i = 0;
    ((Obj80412018 *)arg0)->f14 = (void *)ptr;
    cur = ptr;
    for (; i < ((Obj80412018 *)arg0)->f10 - 1; i++) {
        cur->next = &ptr[i + 1];
        cur->unk8 = 0;
        cur->unkC = 0;
        cur++;
    }
    offset = i * sizeof(struct Entry);
    M2C_FIELD(ptr, void **, offset) = 0;
    ((T_fn_80243EF0_offset *)((u8 *)ptr + offset))->f8 = 0;
    ((T_fn_80243EF0_offset *)((u8 *)ptr + offset))->fC = 0;
    ((Obj80412018 *)arg0)->f18 = 0;
    ((Obj80412018 *)arg0)->f1C = 0;
    ((Obj80412018 *)arg0)->f20 = 0;
    ((Obj80412018 *)arg0)->f24 = 0;
}

s32 SJUNI_GetNumData(s32 arg0, s32 arg1) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK fn_80244058(s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_80244058(arg0, arg1);
    SJCRS_Unlock();
    return temp_r31;
}

M2C_UNK fn_80244058(s32 arg0, s32 arg1);

typedef struct T_fn_80244058_arg0 {
    u8 pad0[0x18];
    void * f18[1];
} T_fn_80244058_arg0;
M2C_UNK fn_80244058(s32 arg0, s32 arg1) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDF90[336];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    T_fn_80244058_node *node;

    if (!arg0) {
        message = lbl_803CDF90 + 12;
        fn_80249918(sp48, 64, lbl_803CDF90 + 0xA7);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        return 0;
    } else if (!((Obj80412018 *)arg0)->f4) {
        message = lbl_803CDF90 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDF90 + 0xB3);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        return 0;
    } else if (arg1 > 3U) {
        if (((Obj80412018 *)arg0)->f28 != 0) {
            ((void (*)(void *, s32)) ((Obj80412018 *)arg0)->f28)((void *)((Obj80412018 *)arg0)->f2C, -3);
        }
        return 0;
    } else {
        result = 0;
        node = (((T_fn_80244058_arg0 *)arg0)->f18[arg1]);
        while (node) {
            result += node->fC;
            node = node->f0;
        }
    }
    return result;
}

void SJUNI_GetChunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802441C8(s32, s32, s32, s32);

    SJCRS_Lock();
    fn_802441C8(arg0, arg1, arg2, arg3);
    SJCRS_Unlock();
}

void fn_802441C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

typedef struct T_fn_802441C8_node_5 {
    u8 pad0[0x8];
    BufRange f8;
} T_fn_802441C8_node_5;

typedef struct T_fn_802441C8_arg3_6 {
    BufRange f0;
} T_fn_802441C8_arg3_6;
void fn_802441C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void SJ_SplitChunk(BufRange *,s32,BufRange *,BufRange *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
void SJERR_CallErr(void *);
extern u8 lbl_803CDF90[336];
u8 sp58[64],sp18[64];
BufRange range,rest;
u8 *message;
void *node;
void *slot;
s32 size,start;
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp58,64,lbl_803CDF90+0xBF);
fn_8024992C(sp58,64,message);
SJERR_CallErr(sp58);
return;
}
if(!((Obj80412018 *)arg0)->f4) {
message=lbl_803CDF90+0x33;
fn_80249918(sp18,64,lbl_803CDF90+0xCB);
fn_8024992C(sp18,64,message);
SJERR_CallErr(sp18);
return;
}
if((u32)arg1>3) {
if(((Obj80412018 *)arg0)->f28) ((void(*)(void*,s32))((Obj80412018 *)arg0)->f28)((void *)((Obj80412018 *)arg0)->f2C,-3);
((T_fn_802441C8_arg3 *)arg3)->f0=0; ((T_fn_802441C8_arg3 *)arg3)->f4=0; return;
}
slot=(u8*)arg0+arg1*4;
node=((T_fn_802441C8_slot *)slot)->f18;
if(!node) { ((T_fn_802441C8_arg3 *)arg3)->f0=0; ((T_fn_802441C8_arg3 *)arg3)->f4=0; return; }
range=((T_fn_802441C8_node_5 *)node)->f8;
if(range.size<=arg2) {
((T_fn_802441C8_arg3_6 *)arg3)->f0=range;
((T_fn_802441C8_slot *)slot)->f18=((T_fn_802441C8_slot_f18 *)node)->f0;
((T_fn_802441C8_slot_f18 *)node)->f0=((Obj80412018 *)arg0)->f14;
((Obj80412018 *)arg0)->f14=node;
return;
}
if((s32)((Obj80412018 *)arg0)->f5==1) {
SJ_SplitChunk(&range,arg2,&range,&rest);
start=range.start; size=range.size;
((T_fn_802441C8_arg3 *)arg3)->f4=size;
((T_fn_802441C8_arg3 *)arg3)->f0=start;
((T_fn_802441C8_node_5 *)node)->f8=rest;
return;
}
((T_fn_802441C8_arg3 *)arg3)->f0=0; ((T_fn_802441C8_arg3 *)arg3)->f4=0;
}

void SJUNI_PutChunk(s32 arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802443B4(s32, s32, s32);

    SJCRS_Lock();
    fn_802443B4(arg0, arg1, arg2);
    SJCRS_Unlock();
}

void fn_802443B4(s32 arg0,s32 arg1,s32 arg2);

typedef struct T_fn_802443B4_arg0 {
    u8 pad0[0x28];
    void (*f28)(s32,s32);
} T_fn_802443B4_arg0;
void fn_802443B4(s32 arg0,s32 arg1,s32 arg2) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64]; u8 *message;
u32 data; s32 count; T_fn_802443B4_link *prev; void **link; void *next; T_fn_802443B4_node *node;
s32 size; u8 *start; s32 length; s32 address;
void (*cb)(s32,s32);
if(!arg0) { message=lbl_803CDF90+12; fn_80249918(sp48,64,lbl_803CDF90+0xD7); fn_8024992C(sp48,64,message); SJERR_CallErr(sp48); return; }
if(!((Obj80412018 *)arg0)->f4) { message=lbl_803CDF90+0x33; fn_80249918(sp8,64,lbl_803CDF90+0xE3); fn_8024992C(sp8,64,message); SJERR_CallErr(sp8); return; }
if((u32)arg1>3) { cb=((T_fn_802443B4_arg0 *)arg0)->f28; if(cb) cb(((Obj80412018 *)arg0)->f2C,-3); }
else {
count=((T_fn_802443B4_arg2 *)arg2)->f4;
if(count<=0 || (data=((T_fn_802443B4_arg2 *)arg2)->f0)==0) return;
{
prev=0; link=(void**)((u8*)arg0+arg1*4+0x18);
while((next=*link)!=0) { prev=next; link=(void**)next; }
if((s32)((Obj80412018 *)arg0)->f5==1 && prev) {
start=prev->f8; size=prev->fC;
if(start+size==(u8*)data) { prev->fC=size+count; return; }
}
node=((Obj80412018 *)arg0)->f14;
if(!node) { cb=((T_fn_802443B4_arg0 *)arg0)->f28; if(cb) cb(((Obj80412018 *)arg0)->f2C,-3); }
else {
((Obj80412018 *)arg0)->f14=node->f0;
node->f0=0;
length=((T_fn_802443B4_arg2 *)arg2)->f4;
address=((s32)((T_fn_802443B4_arg2 *)arg2)->f0);
node->f8=address;
node->fC=length;
*link=node;
}
}
}
}

void SJUNI_UngetChunk(s32 arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802445A4(s32, s32, s32);

    SJCRS_Lock();
    fn_802445A4(arg0, arg1, arg2);
    SJCRS_Unlock();
}

void fn_802445A4(s32 arg0,s32 arg1,s32 arg2);

typedef struct T_fn_802445A4_arg0 {
    u8 pad0[0x28];
    void (*f28)(s32,s32);
} T_fn_802445A4_arg0;

typedef struct T_fn_802445A4_node_2 {
    u8 pad0[0x8];
    Unk8027E224Sub f8;
} T_fn_802445A4_node_2;
void fn_802445A4(s32 arg0,s32 arg1,s32 arg2) {
void SJERR_CallErr(void *); void fn_80249918(void *,s32,void *); void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[];
u8 sp48[64],sp8[64]; void *message; void *slot,*node; s32 size; u8 *data; T_fn_802445A4_node *head;
if(!arg0) {message=lbl_803CDF90+0xC;fn_80249918(sp48,64,lbl_803CDF90+0xEF);fn_8024992C(sp48,64,message);SJERR_CallErr(sp48);return;}
if(((Obj80412018 *)arg0)->f4==0) {message=lbl_803CDF90+0x33;fn_80249918(sp8,64,lbl_803CDF90+0xFB);fn_8024992C(sp8,64,message);SJERR_CallErr(sp8);return;}
if((u32)arg1>3) {if(((T_fn_802445A4_arg0 *)arg0)->f28)((T_fn_802445A4_arg0 *)arg0)->f28(((Obj80412018 *)arg0)->f2C,-3);}
else {
size=((T_fn_802445A4_arg2 *)arg2)->f4;
if(size<=0 || (data=((T_fn_802445A4_arg2 *)arg2)->f0)==0) return;
{
slot=(u8*)arg0+arg1*4;head=((T_fn_802445A4_slot *)slot)->f18;
if((s32)((Obj80412018 *)arg0)->f5==1 && head && data+size==head->f8) {
head->f8=data;head->fC+=((T_fn_802445A4_arg2 *)arg2)->f4;return;
}
node=((Obj80412018 *)arg0)->f14;
if(!node) {if(((T_fn_802445A4_arg0 *)arg0)->f28)((T_fn_802445A4_arg0 *)arg0)->f28(((Obj80412018 *)arg0)->f2C,-3);}
else {
((Obj80412018 *)arg0)->f14=((T_fn_802445A4_node *)node)->f0;
((T_fn_802445A4_node *)node)->f0=0;
((T_fn_802445A4_node_2 *)node)->f8=*(Unk8027E224Sub*)arg2;
((T_fn_802445A4_node *)node)->f0=((T_fn_802445A4_slot *)slot)->f18;
((T_fn_802445A4_slot *)slot)->f18=node;
}
}
}
}

s32 SJUNI_IsGetChunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_802447A0(s32, s32, s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_802447A0(arg0, arg1, arg2, arg3);
    SJCRS_Unlock();
    return temp_r31;
}

s32 fn_802447A0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

typedef struct T_fn_802447A0_arg0 {
    u8 pad0[0x18];
    void * f18[1];
} T_fn_802447A0_arg0;

typedef struct T_fn_802447A0_node_2 {
    u8 pad0[0x8];
    BufRange f8;
} T_fn_802447A0_node_2;
s32 fn_802447A0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 buf1[64],buf2[64];
BufRange range;
u8 *message;
T_fn_802447A0_node *node;
if(!arg0) {
message=lbl_803CDF90+0xC;
fn_80249918(buf1,64,lbl_803CDF90+0x107);
fn_8024992C(buf1,64,message);
SJERR_CallErr(buf1);
return 0;
}
if(!((Obj80412018 *)arg0)->f4) {
message=lbl_803CDF90+0x33;
fn_80249918(buf2,64,lbl_803CDF90+0x113);
fn_8024992C(buf2,64,message);
SJERR_CallErr(buf2);
return 0;
}
*(s32*)arg3=0;
if((u32)arg1>3) {
if(((Obj80412018 *)arg0)->f28!=0)
((void (*)(void *,s32))((Obj80412018 *)arg0)->f28)((void *)((Obj80412018 *)arg0)->f2C,-3);
return 0;
}
node=(((T_fn_802447A0_arg0 *)arg0)->f18[arg1]);
if(!node) return 0;
range= ((T_fn_802447A0_node_2 *)node)->f8;
*(s32*)arg3=range.size;
if((s32)((Obj80412018 *)arg0)->f5==1) return arg2<=range.size;
return range.size==arg2;
}

typedef struct T_fn_802448E0_arg0 {
    u8 pad0[0x18];
    void * f18[1];
} T_fn_802448E0_arg0;
s32 fn_802448E0(S802448E0 *arg0, s32 arg1) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
void *node;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x11F);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x12B);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else {
result=0;
node=(((T_fn_802448E0_arg0 *)arg0)->f18[arg1]);
while(node) {node=*(void **)node;result++;}
}
SJCRS_Unlock();
return result;
}
void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

void SJCRS_Init(void);

void SJCRS_Finish(void);

void SJCRS_Lock(void);

void SJCRS_Unlock(void);

void SJERR_CallErr(void *arg0);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_8024992C(void *arg0, s32 arg1, void *arg2);

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80243A0C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80243A0C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80243A0C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80243A0C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80243A0C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80243A0C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80243A0C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80243A0C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80243A0C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CDF80-0x803CE0E0), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803CDF80[16] = { 0x2e, 0x53, 0x4f, 0xa3, 0xaf, 0x97, 0x11, 0xd2, 0xa5, 0x27, 0, 0x60, 8, 0x94, 0x48, 0xbc };
__declspec(section ".rodata") u8 lbl_803CDF90[0x150] = "SJUNI Error\0 : NULL pointer is passed.\0E2004090261\0 : Specified handle is invalid.\0E2004090262\0E2004090263\0E2004090264\0E2004090265\0E2004090266\0E2004090267\0E2004090268\0E2004090269\0E2004090270\0E2004090271\0E2004090272\0E2004090273\0E2004090274\0E2004090275\0E2004090276\0E2004090277\0E2004090278\0E2004090279\0E2004090280\0E2004090281\0E2004090282\0";

__declspec(section ".data") void *lbl_80412018[12] = { 0, 0, 0, &SJUNI_Destroy, &SJUNI_GetUuid, &SJUNI_Reset, &SJUNI_GetChunk, &SJUNI_UngetChunk, &SJUNI_PutChunk, &SJUNI_GetNumData, &SJUNI_IsGetChunk, &SJUNI_EntryErrFunc };
