/* Functions from 0x802426B8 to 0x80243A0C, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802426B8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802426B8_MEMBERS \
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
typedef struct S_criProcess8026E334_802426B8 { S_criProcess8026E334_802426B8_MEMBERS } S_criProcess8026E334_802426B8;
/* Obj80411FE8: vtable lbl_80411FE8 (CRI/text_802426B8.c) */
#define Obj80411FE8_MEMBERS \
    u8 *f0; \
    s32 f4; \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44;
typedef struct Obj80411FE8 { Obj80411FE8_MEMBERS } Obj80411FE8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8045BA20 T_lbl_8045BA20;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_802432A4_arg2 T_fn_802432A4_arg2;
typedef struct T_fn_80242D7C_arg3 T_fn_80242D7C_arg3;
#define T_lbl_8045BA20_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_lbl_8045BA20 { T_lbl_8045BA20_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_802432A4_arg2_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802432A4_arg2 { T_fn_802432A4_arg2_MEMBERS };
#define T_fn_80242D7C_arg3_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80242D7C_arg3 { T_fn_80242D7C_arg3_MEMBERS };
/* .bss of this file (0x8045BA18-0x80460220), in ROM order */
s32 lbl_8045BA18[2] = {0};
u8 lbl_8045BA20[0x4800] = {0};

M2C_UNK memcpy();

typedef struct CriRingBuffer42DE4 {
 s32 unk0, active, unk8, availableC, available10, position14, position18, data, size, extra, total28, unk2C, total30, unk34;
 void (*callback)(s32,s32);
 s32 context;
} CriRingBuffer42DE4;

s32 fn_8027E748(s32, s32);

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void SJRBF_Error(void) {
    void SJERR_CallErr(void *);
    extern u8 lbl_803CDD58[552];

    SJERR_CallErr(lbl_803CDD58);
}

void SJRBF_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (lbl_8045BA18[0] == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    lbl_8045BA18[0]++;
    SJCRS_Unlock();
}

M2C_UNK SJRBF_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SJCRS_Lock();
    temp_r0 = lbl_8045BA18[0] - 1;
    lbl_8045BA18[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    SJCRS_Unlock();
    SJCRS_Finish();
}

s32 SJRBF_Create(s32 arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_802427D0(s32, s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_802427D0(arg0, arg1, arg2);
    SJCRS_Unlock();
    return temp_r31;
}

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2) {
    void sjrbf_Reset(s32);
    extern void *lbl_80411FE8[];
    extern u8 lbl_803CDD48[];
    u8 *p;
    s32 count;
    u8 *result;

    count = 0;
    p = lbl_8045BA20;
    while (count < 0x100) {
        if (((T_lbl_8045BA20 *)p)->f4 == 0) {
            break;
        }
        p += 0x48;
        count++;
    }
    if (count == 0x100) {
        result = NULL;
    } else {
        result = lbl_8045BA20 + count * 0x48;
        ((Obj80411FE8 *)result)->f4 = 1;
        ((Obj80411FE8 *)result)->f0 = ((u8 *)lbl_80411FE8);
        ((Obj80411FE8 *)result)->f1C = arg0;
        ((Obj80411FE8 *)result)->f20 = arg1;
        ((Obj80411FE8 *)result)->f24 = arg2;
        ((Obj80411FE8 *)result)->f8 = lbl_803CDD48;
        ((Obj80411FE8 *)result)->f38 = (void *) SJRBF_Error;
        ((Obj80411FE8 *)result)->f3C = (s32)(result);
        ((Obj80411FE8 *)result)->f40 = 0;
        ((Obj80411FE8 *)result)->f44 = 0;
        sjrbf_Reset((s32) result);
    }
    return (s32) result;
}

void SJRBF_Destroy(Obj80411FE8 *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];

u8 *message;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x6B);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);

} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x97);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);

} else { memset(arg0,0,0x48); arg0->f4=0; }
SJCRS_Unlock();

}

s32 SJRBF_GetUuid(Obj80411FE8 *arg0) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    u8 *arg;

    SJCRS_Lock();
    if (!arg0) {
        message = lbl_803CDD58 + 12;
        arg = lbl_803CDD58 + 0xA3;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!arg0->f4) {
        message = lbl_803CDD58 + 0x77;
        arg = lbl_803CDD58 + 0xAF;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else {
        result = ((s32)arg0->f8);
    }
    SJCRS_Unlock();
    return result;
}

void SJRBF_EntryErrFunc(Obj80411FE8 *arg0, s32 arg1, s32 arg2) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+12;
arg=lbl_803CDD58+0xBB;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
arg=lbl_803CDD58+0xC7;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
} else {
arg0->f38= (void *)(arg1);
arg0->f3C=arg2;
}
SJCRS_Unlock();
}

M2C_UNK SJRBF_Reset(s32 arg0) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_Reset(s32);

    SJCRS_Lock();
    sjrbf_Reset(arg0);
    SJCRS_Unlock();
}

void sjrbf_Reset(s32 arg0);

void sjrbf_Reset(s32 arg0) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    s32 v;
    s32 z;

    if (!arg0) {
        message = lbl_803CDD58 + 0xC;
        arg = lbl_803CDD58 + 0xEB;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else if (!((Obj80411FE8 *)arg0)->f4) {
        message = lbl_803CDD58 + 0x77;
        arg = lbl_803CDD58 + 0xF7;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else {
        v = ((Obj80411FE8 *)arg0)->f20;
        z = 0;
        ((Obj80411FE8 *)arg0)->fC = z;
        ((Obj80411FE8 *)arg0)->f10 = v;
        ((Obj80411FE8 *)arg0)->f14 = z;
        ((Obj80411FE8 *)arg0)->f18 = z;
        ((Obj80411FE8 *)arg0)->f28 = z;
        ((Obj80411FE8 *)arg0)->f2C = z;
        ((Obj80411FE8 *)arg0)->f30 = z;
        ((Obj80411FE8 *)arg0)->f34 = z;
    }
}

typedef struct T_fn_80242C70_arg0 {
    u8 pad0[0x38];
    void (*f38)(s32,s32);
} T_fn_80242C70_arg0;
s32 SJRBF_GetNumData(Obj80411FE8 *arg0, s32 arg1) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
void (*cb)(s32, s32);
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+0xC;
fn_80249918(sp8,64,lbl_803CDD58+0x103);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x10F);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else if(arg1==1) {
result=arg0->fC;
} else if(arg1==0) {
result=arg0->f10;
} else {
cb=((T_fn_80242C70_arg0 *)arg0)->f38;
if(cb) cb(arg0->f3C,-3);
result=0;
}
SJCRS_Unlock();
return result;
}

void SJRBF_GetChunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_GetChunk(void *, s32, s32, void *);

    SJCRS_Lock();
    sjrbf_GetChunk((void *)arg0, arg1, arg2, (void *)arg3);
    SJCRS_Unlock();
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void sjrbf_GetChunk(void *arg0,s32 arg1,s32 arg2,void *arg3);

void sjrbf_GetChunk(void *arg0,s32 arg1,s32 arg2,void *arg3) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
CriRingBuffer42DE4 *state=(CriRingBuffer42DE4*)arg0;
s32 size,available,limit;
s32 oldAvailable,remainder,capacity,newPosition;
void (*cb)(s32,s32);
struct { s32 v; } oldTotal;
if(!arg0) {message=lbl_803CDD58+0xC;fn_80249918(sp88,64,lbl_803CDD58+0x11B);fn_8024992C(sp88,64,message);SJERR_CallErr(sp88);return;}
if(!state->active) {message=lbl_803CDD58+0x77;fn_80249918(sp48,64,lbl_803CDD58+0x127);fn_8024992C(sp48,64,message);SJERR_CallErr(sp48);return;}
size=state->size;
if(!size) {message=lbl_803CDD58+0x133;fn_80249918(sp8,64,lbl_803CDD58+0x14B);fn_8024992C(sp8,64,message);SJERR_CallErr(sp8);return;}
if(arg1==0) {
available=state->extra+(size-state->position14);
limit=state->available10;
if(limit<available) available=limit;
((T_fn_80242D7C_arg3 *)arg3)->f4=available;
if(available<arg2) arg2=available;
((T_fn_80242D7C_arg3 *)arg3)->f4=arg2;
((T_fn_80242D7C_arg3 *)arg3)->f0=state->data+state->position14;
newPosition=state->position14+arg2;capacity=state->size;
state->position14= (remainder=newPosition%capacity);
state->available10 -= ((T_fn_80242D7C_arg3 *)arg3)->f4;
state->total28 += ((T_fn_80242D7C_arg3 *)arg3)->f4;
}
else if(arg1==1) {
available=state->extra+(size-state->position18);
limit=state->availableC;
if(limit<available) available=limit;
((T_fn_80242D7C_arg3 *)arg3)->f4=available;
if(available<arg2) arg2=available;
((T_fn_80242D7C_arg3 *)arg3)->f4=arg2;
((T_fn_80242D7C_arg3 *)arg3)->f0=state->data+state->position18;
newPosition=state->position18+arg2;capacity=state->size;
state->position18= (remainder=newPosition%capacity);
state->availableC -= ((T_fn_80242D7C_arg3 *)arg3)->f4;
state->total30 += ((T_fn_80242D7C_arg3 *)arg3)->f4;
}
else {((T_fn_80242D7C_arg3 *)arg3)->f4=0;((T_fn_80242D7C_arg3 *)arg3)->f0=0;
cb=state->callback;
if(cb) cb(state->context,-3);
}
}
#pragma global_optimizer reset

void SJRBF_PutChunk(void *arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_PutChunk(Obj80411FE8 *, s32, void *);

    SJCRS_Lock();
    sjrbf_PutChunk(arg0, arg1, (void*)arg2);
    SJCRS_Unlock();
}

void sjrbf_PutChunk(Obj80411FE8 *arg0,s32 mode,void *arg2);

typedef struct T_fn_80243068_arg0 {
    u8 pad0[0x38];
    void (*f38)(s32,s32);
    u8 pad3C[0x4];
    void (*f40)(s32,void*);
} T_fn_80243068_arg0;
void sjrbf_PutChunk(Obj80411FE8 *arg0,s32 mode,void *arg2) {
 void fn_80249918(void*,s32,void*);void fn_8024992C(void*,s32,void*);void SJERR_CallErr(void*);M2C_UNK memcpy();
 extern u8 lbl_803CDD58[552];
 u8 first[64],second[64];u8 *message;
 s32 limit,dest,source,n,count,base,offset,end;
 void (*callback)(s32,void*);
 void (*error)(s32,s32);
 if(!arg0) {message=lbl_803CDD58+12;fn_80249918(first,64,lbl_803CDD58+0x157);fn_8024992C(first,64,message);SJERR_CallErr(first);return;}
 if(!arg0->f4) {message=lbl_803CDD58+0x77;fn_80249918(second,64,lbl_803CDD58+0x163);fn_8024992C(second,64,message);SJERR_CallErr(second);return;}
 if(((s32*)arg2)[1]<=0 || !((s32*)arg2)[0]) {return;} else {
 if(mode==1) {
 callback=((T_fn_80243068_arg0 *)arg0)->f40;
 if(callback) callback(arg0->f44,arg2);
 base=arg0->f1C;source=((s32*)arg2)[0];offset=source-base;limit=arg0->f24;
 if(offset<limit) {
 count=((s32*)arg2)[1];n=limit-offset;dest=arg0->f20+(base+offset);
 if(count<n)n=count;
 memcpy(dest,source,n);
 }
 base=arg0->f1C;count=((s32*)arg2)[1];end=count+(((s32*)arg2)[0]-base);limit=arg0->f20;
 if(end>limit) {n=end-limit;if(count<n)n=count;memcpy(base,base+(end-n),n);}
 arg0->fC+=((s32*)arg2)[1];
 arg0->f34+=((s32*)arg2)[1];
 } else if(mode==0) {
 arg0->f10+=((s32*)arg2)[1];
 arg0->f2C+=((s32*)arg2)[1];
 } else {
 ((s32*)arg2)[1]=0;((s32*)arg2)[0]=0;
 error=((T_fn_80243068_arg0 *)arg0)->f38;
 if(error) error(arg0->f3C,-3);
 }
}}

void SJRBF_UngetChunk(s32 arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_UngetChunk(s32, s32, s32);

    SJCRS_Lock();
    sjrbf_UngetChunk(arg0, arg1, arg2);
    SJCRS_Unlock();
}

void sjrbf_UngetChunk(s32 arg0, s32 arg1, s32 arg2);

typedef struct T_fn_802432A4_arg0 {
    u8 pad0[0x38];
    void (*f38)(s32,s32);
} T_fn_802432A4_arg0;
void sjrbf_UngetChunk(s32 arg0, s32 arg1, s32 arg2) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
s32 total,count,x,y;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDD58+0xc;
fn_80249918(sp88,64,lbl_803CDD58+0x16f);
fn_8024992C(sp88,64,message);
SJERR_CallErr(sp88);
return;
}
if(!((Obj80411FE8 *)arg0)->f4) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x17b);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
return;
}
count=((Obj80411FE8 *)arg0)->f20;
if(!count) {
message=lbl_803CDD58+0x133;
fn_80249918(sp8,64,lbl_803CDD58+0x187);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
return;
}
if(((T_fn_802432A4_arg2 *)arg2)->f4<=0 || !(total=((T_fn_802432A4_arg2 *)arg2)->f0)) {
return;
}
if(arg1==0) {
x=(((Obj80411FE8 *)arg0)->f14+count-((T_fn_802432A4_arg2 *)arg2)->f4)%count;
y=(total-((Obj80411FE8 *)arg0)->f1C)%count;
if(x==y) {
((Obj80411FE8 *)arg0)->f14=x;
((Obj80411FE8 *)arg0)->f10+=((T_fn_802432A4_arg2 *)arg2)->f4;
} else {
cb=((T_fn_802432A4_arg0 *)arg0)->f38;
if(cb) cb(((Obj80411FE8 *)arg0)->f3C,-3);
}
((Obj80411FE8 *)arg0)->f28-=((T_fn_802432A4_arg2 *)arg2)->f4;
} else if(arg1==1) {
x=(((Obj80411FE8 *)arg0)->f18+count-((T_fn_802432A4_arg2 *)arg2)->f4)%count;
y=(total-((Obj80411FE8 *)arg0)->f1C)%count;
if(x==y) {
((Obj80411FE8 *)arg0)->f18=x;
((Obj80411FE8 *)arg0)->fC+=((T_fn_802432A4_arg2 *)arg2)->f4;
} else {
cb=((T_fn_802432A4_arg0 *)arg0)->f38;
if(cb) cb(((Obj80411FE8 *)arg0)->f3C,-3);
}
((Obj80411FE8 *)arg0)->f30-=((T_fn_802432A4_arg2 *)arg2)->f4;
} else {
((T_fn_802432A4_arg2 *)arg2)->f4=0;
((T_fn_802432A4_arg2 *)arg2)->f0=0;
cb=((T_fn_802432A4_arg0 *)arg0)->f38;
if(cb) cb(((Obj80411FE8 *)arg0)->f3C,-3);
}
}

s32 SJRBF_IsGetChunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_8024355C(s32, s32, s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_8024355C(arg0, arg1, arg2, arg3);
    SJCRS_Unlock();
    return temp_r31;
}

s32 fn_8024355C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

typedef struct T_fn_8024355C_arg0 {
    u8 pad0[0x38];
    void (*f38)(s32,s32);
} T_fn_8024355C_arg0;
s32 fn_8024355C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result, available, limit;
u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDD58+0xC;
fn_80249918(sp48,64,lbl_803CDD58+0x193);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
return 0;
}
if(!((Obj80411FE8 *)arg0)->f4) {
message=lbl_803CDD58+0x77;
fn_80249918(sp8,64,lbl_803CDD58+0x19F);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
return 0;
}
if(arg1==0) {
available=((Obj80411FE8 *)arg0)->f24+(((Obj80411FE8 *)arg0)->f20-((Obj80411FE8 *)arg0)->f14);
limit=((Obj80411FE8 *)arg0)->f10;
if(limit<available) available=limit;
result=arg2;
if(available<arg2) result=available;
} else if(arg1==1) {
available=((Obj80411FE8 *)arg0)->f24+(((Obj80411FE8 *)arg0)->f20-((Obj80411FE8 *)arg0)->f18);
limit=((Obj80411FE8 *)arg0)->fC;
if(limit<available) available=limit;
result=arg2;
if(available<arg2) result=available;
} else {
cb=((T_fn_8024355C_arg0 *)arg0)->f38;
result=0;
if(cb) cb(((Obj80411FE8 *)arg0)->f3C,-3);
}
*(s32 *)arg3=result;
return result==arg2;
}

s32 SJRBF_GetBufPtr(Obj80411FE8 *arg0) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64],sp8[64];
s32 result;
u8 *message;
u8 *prefix;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+12;
prefix=lbl_803CDD58+0x1AB;
fn_80249918(sp8,64,prefix);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
prefix=lbl_803CDD58+0x1B7;
fn_80249918(sp48,64,prefix);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else result=arg0->f1C;
SJCRS_Unlock();
return result;
}

s32 SJRBF_GetBufSize(Obj80411FE8 *arg0) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1C3);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1CF);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else result=arg0->f20;
SJCRS_Unlock();
return result;
}

s32 SJRBF_GetXtrSize(Obj80411FE8 *arg0) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1DB);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1E7);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else { result=arg0->f24; }
SJCRS_Unlock();
return result;
}

s32 SJRBF_GetFlowCnt(S80243920 *arg0, s32 arg1, s32 arg2) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
s32 result;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDD58+12;
arg=lbl_803CDD58+0x20B;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
message=lbl_803CDD58+0x77;
arg=lbl_803CDD58+0x217;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
result=0;
} else {
result=((s32 *)((u8 *)arg0+arg1*8+0x28))[arg2];
}
SJCRS_Unlock();
return result;
}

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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_802426B8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802426B8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802426B8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_802426B8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802426B8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802426B8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802426B8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_802426B8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802426B8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    Obj803D1C28_f20AC *vt;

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
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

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

/* .rodata of this file (0x803CDD48-0x803CDF80), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CDD48[16] = { 0x3b, 0x9a, 0x9e, 0x81, 0xd, 0xbb, 0x11, 0xd2, 0xa6, 0xbf, 0x44, 0x45, 0x53, 0x54, 0, 0 };
__declspec(section ".rodata") u8 lbl_803CDD58[0x228] = "SJRBF Error\0 : NULL pointer is passed.\0E2005120201\0 : Work area size is too short.\0E2005120202\0E2005120203\0E2004090201\0 : Specified handle is invalid.\0E2004090202\0E2004090203\0E2004090204\0E2004090205\0E2004090206\0E2006120701\0E2006120702\0E2004090207\0E2004090208\0E2004090209\0E2004090210\0E2004090211\0E2004090212\0 : Illegal buffer size.\0E2004090219\0E2004090213\0E2004090214\0E2004090215\0E2004090216\0E2004090220\0E2004090217\0E2004090218\0E2004090221\0E2004090222\0E2004090223\0E2004090224\0E2004090225\0E2004090226\0E2004090227\0E2004090228\0E2004090229\0E2004090230\0\0\0\0\0";

__declspec(section ".data") void *lbl_80411FE8[12] = { 0, 0, 0, &SJRBF_Destroy, &SJRBF_GetUuid, &SJRBF_Reset, &SJRBF_GetChunk, &SJRBF_UngetChunk, &SJRBF_PutChunk, &SJRBF_GetNumData, &SJRBF_IsGetChunk, &SJRBF_EntryErrFunc };
