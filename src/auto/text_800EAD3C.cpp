/* Functions from 0x800EAD3C to 0x800EB9F4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* LdPotIssue: vtable LdPotIssue_vtbl (auto/text_800EAD3C.c); ctor/dtor LdPotIssue_ctor; alloc size 0x5C; base GnkTask */
typedef struct LdPotIssue {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    struct Obj803F7748_f38 *f38;
    struct DelObj4 *f3C;
    struct GnkPadClient *f40;
    s32 f44;
    GnkTaskV *f48;
    s8 f4C[0x10]; /* digits (LdPotIssue_MakePassword) */
} LdPotIssue;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F7748_f38 Obj803F7748_f38;
typedef struct T_LdPotIssue_Phase2Pre_v T_LdPotIssue_Phase2Pre_v;
typedef struct T_LdPotIssue_Phase3Pre_self T_LdPotIssue_Phase3Pre_self;
typedef struct T_LdPotIssue_MakePassword_obj T_LdPotIssue_MakePassword_obj;
typedef struct Obj803F7748_f38 {
    u8 p0[0x44];
    struct T_LdPotIssue_Phase2Pre_v *f44;
    u32 f48;
    u8 p4C[0x4];
    s32 f50;
    u8 p54[0x4];
    struct T_LdPotIssue_Phase2Pre_v *f58;
} Obj803F7748_f38;
typedef struct T_LdPotIssue_Phase2Pre_v {
    u8 p0[0x8];
    T_LdPotIssue_Phase2Pre_v *f8;
} T_LdPotIssue_Phase2Pre_v;
#define T_LdPotIssue_Phase3Pre_self_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x8]; \
    void *f48;
struct T_LdPotIssue_Phase3Pre_self { T_LdPotIssue_Phase3Pre_self_MEMBERS };
#define T_LdPotIssue_MakePassword_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_LdPotIssue_MakePassword_obj { T_LdPotIssue_MakePassword_obj_MEMBERS };

extern u8 lbl_803B9758[];

extern void *LdPotIssue_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void * LdPotIssue_dtor(void *arg0, s32 arg1);
void LdPotIssue_Kill(LdPotIssue *arg0);
void LdPotIssue_Phase2Pre(LdPotIssue *arg0);
void LdPotIssue_Phase3Pre(T_LdPotIssue_Phase3Pre_self *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdPotIssue_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPotIssue_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdPotIssue_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdPotIssue_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)LdPotIssue_Kill };

void IzFree(void *, s32);

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

#include "cls/Variant.h"

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

M2C_UNK AbkPlayer_ChangeCurrentTexture(s32, s32, s32, s8);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkPadClient_ctor(void *,s32);

void ScrReadFlag(void *arg0, s32 arg1, s32 arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnuTextBuf_Draw(void *arg0);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

M2C_UNK GnuTextGtpaPrint(s32 arg0, s32 arg1, s32 arg2);

extern u8 GnuMovie_vtbl[];

#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }

#undef FREE_VAR

void *LdPotIssue_ctor(LdPotIssue *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkNew(M2C_UNK);
    void *GnkPadClient_ctor(void *, s32);
    M2C_UNK IzMemSet(s32, u8, s32);

    GnkPadClient *temp_r3;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)LdPotIssue_vtbl);
    arg0->f34 = 1;
    arg0->f38 = (Obj803F7748_f38 *)(arg2);
    arg0->f3C = 0;
    temp_r3 = (GnkPadClient *)GnkNew(0x218);
    if (temp_r3 != NULL) {
        temp_r3 = (GnkPadClient *)GnkPadClient_ctor(temp_r3, 0);
    }
    arg0->f40 = temp_r3;
    arg0->f44 = 0;
    arg0->f48 = 0;
    IzMemSet((s32) arg0->f4C, 0, sizeof(arg0->f4C));
    temp_r3 = arg0->f40;
    temp_r3->f30 = 26.0f;
    temp_r3->f34 = 12.0f;
    return arg0;
}

void *LdPotIssue_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdPotIssue_Kill(LdPotIssue *arg0) {
    if (arg0->f40 != NULL) {
        SWV_VDELETE(((GnkTaskV *)arg0->f40));
        arg0->f40 = 0;
    }
    if (arg0->f3C != NULL) {
        SWV_VDELETE(arg0->f3C);
        arg0->f3C = 0;
    }
    if (arg0->f48 != NULL) {
        SWV_VDELETE((arg0->f48));
        arg0->f48 = 0;
    }
    arg0->f18 |= 0x80000000;
}

void LdPotIssue_Phase2Pre(LdPotIssue *arg0) {    volatile LdPotIssue *varg0 = arg0;

#ifdef TARGET_PC
void *AbkPlayer_ctor(void *, f32);
#else
void *AbkPlayer_ctor(f32);
#endif
M2C_UNK AbkPlayer_Start(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *AbkNew(M2C_UNK);
void *GnkNew(s32);
M2C_UNK GnuTextBuf_ctor(void *, s32, s32);
M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
M2C_UNK GnuTextGtpaPrint(s32, s32, s32);
void GnuTextBuf_Restart(void *, s32);
void LdPotIssue_MakePassword(LdPotIssue *);
void fn_800EB24C(LdPotIssue *);
M2C_UNK AbkPlayer_Calc(s32,f32);

extern T_lbl_8043B210 gGnkSequenceParam;
void *p;
Obj803F7748_f38 *o;
T_LdPotIssue_Phase2Pre_v *v;
s32 i;
u32 bits;
DelObj4 *owned;
if(!(varg0->f4&0x40000000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
switch(arg0->f34) {
case 1:
p=AbkNew(0xD0);
#ifdef TARGET_PC
if(p) p=AbkPlayer_ctor(p,1.0f); /* r3 = AbkNew result */
#else
if(p) p=AbkPlayer_ctor(1.0f);
#endif
arg0->f3C= (DelObj4 *)((s32)(p));
o=arg0->f38;
v=o->f44;
if(v==0 || o->f48<=2) v=0;
else v=v->f8;
AbkPlayer_Start(((void*)arg0->f3C),(s32)v,0,0,0,0);
p=GnkNew(0xA0);
if(p) p=(void*)GnuTextBuf_ctor(p,1,1);
arg0->f48= (GnkTaskV *)((s32)(p));
o=arg0->f38;
v=o->f58;
if(v==0 || o->f50==0) v=0;
GnuTextGtpaInitParam((s32)arg0->f48,(s32)v,4);
o=arg0->f38;
v=o->f58;
if(v==0 || o->f50==0) v=0;
GnuTextGtpaPrint((s32)arg0->f48,(s32)v,4);
LdPotIssue_MakePassword(arg0);
fn_800EB24C(arg0);
arg0->f34=2;
arg0->f44=0x1E;
case 2:
if(arg0->f44>0) {
arg0->f44-=1;
} else {
bits=arg0->f40->f50_w[SWV_W64LO];
if((bits&0x01000000) || (bits&0x02000000)) {
SysRequestAdvSE(1,0,0);
AbkPlayer_SetCurrentMomlistId(((s32)arg0->f3C),1,1,1);
for(i=0;i<16;i++) AbkPlayer_SetCurrentMomlistId(((s32)arg0->f3C),2,i+1,1);
GnuTextBuf_Restart(((void*)arg0->f48),0);
arg0->f34=3;
arg0->f44=0;
}
}
break;
case 3:
arg0->f34=4;
arg0->f44=0x1E;
break;
case 4:
if(arg0->f44>0) {
arg0->f44-=1;
} else {
owned=arg0->f3C;
arg0->f4|=0x08000000;
if(owned) { SWV_VDELETE(owned); arg0->f3C= 0; }
arg0->f34=0;
}
break;
}
if(((void*)arg0->f3C)) {
GnkEnvPush();
GnkEnvSelectLast();
AbkPlayer_Calc(((s32)arg0->f3C),(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
GnkEnvPop();
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void LdPotIssue_Phase3Pre(T_LdPotIssue_Phase3Pre_self *arg0) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK GnkEnvSelectLast();
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    M2C_UNK GnuTextBuf_Draw(void *);
    M2C_UNK HyEnv_CommitAttr(void *, void *);
    u64 saved;
    S80362BB0 *ptr;
    S80362BB0_f120 *temp_r4;
    S80362BB0 *ptr2;
    T_LdPotIssue_Phase3Pre_self *self = arg0;
    if (self->f3C != 0) {
        GnkEnvPush();
        GnkEnvSelectLast();
        AbkPlayer_Draw(self->f3C);
        AbkPlayer_Update(self->f3C);
        ptr = gHyCurrentEnv;
        temp_r4 = ptr->f120;
        saved = temp_r4->f42;
        HyEnv_CommitAttr(ptr, temp_r4);
        ptr->f120->f42 = 0xFFFF;
        GnuTextBuf_Draw(self->f48);
        ptr2 = gHyCurrentEnv;
        ((M2C_UNK (*)(void *))HyEnv_CommitAttr)(ptr2);
        ptr2->f120->f42 = saved & 0xFFFF;
        GnkEnvPop();
    }
}
#pragma global_optimizer reset

void fn_800EB24C(LdPotIssue *arg0);

void fn_800EB24C(LdPotIssue *arg0) {
 M2C_UNK AbkPlayer_ChangeCurrentTexture(s32,s32,s32,s8);
 s32 i=0;
 do {
 AbkPlayer_ChangeCurrentTexture(((s32)arg0->f3C),2,i+1,arg0->f4C[i]);
 i++;
 }while(i<16);
}

void LdPotIssue_MakePassword(LdPotIssue *arg0);

void LdPotIssue_MakePassword(LdPotIssue *arg0) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
    s32 LdPotPassword_GetCodeLength(s32);
    s32 LdPotPassword_GetLength(s32);
    void *LdPotPassword_GetKey(s32);
    void LdPotPassword_SetField(s32, s32, s32, u32);
    s32 LdPotPassword_InitMarker(s32, s32);
    void LdPotPassword_WriteChecksum(s32, s32);
    void LdPotPassword_BytesToLetters(u8 *, s32, u8 *, s32);
    void LdPotPassword_ShiftBytesLeft(u8 *, u32, u32, u8);
    void LdPotPassword_Encrypt(u8 *, u32, void *);
    M2C_UNK IzMemSet(s32, u8, s32);
    void ScrReadFlag(void *, s32, s32);
    void IzFree(void *, s32);
    u8 key[0x20];
    u8 digits[0x20];
    Variant v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    s32 value;
    u16 id;
    T_LdPotIssue_MakePassword_obj *obj;
    s32 total;
    u32 count;
    u8 *p;
    u32 i;

    IzMemSet((s32)key, 0, LdPotPassword_GetDataSize(0));

    ScrReadFlag(&v0, 0, 0xB0);
    if (v0.type == 0) value = v0.value.i; else if (v0.type == 1) value = (s32)v0.value.f; else value = 0;
    id = value;
    if (&v0.obj != NULL) { obj = (T_LdPotIssue_MakePassword_obj *)v0.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }
    LdPotPassword_SetField((s32)key, 0, 1, id);

#define READ_VAR(v, k) ScrReadFlag(&v, 0, k); if (v.type == 0) value = v.value.i; else if (v.type == 1) value = (s32)v.value.f; else value = 0;
#define FREE_VAR(v) if (&v.obj != NULL) { obj = (T_LdPotIssue_MakePassword_obj *)v.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }
    READ_VAR(v1, 0x38) LdPotPassword_SetField((s32)key, 0, 5, value != 0); FREE_VAR(v1)
    READ_VAR(v2, 0x11) LdPotPassword_SetField((s32)key, 0, 6, value & 1); FREE_VAR(v2)
    READ_VAR(v3, 0x11) LdPotPassword_SetField((s32)key, 0, 7, (value >> 1) & 1); FREE_VAR(v3)
    READ_VAR(v4, 0x11) LdPotPassword_SetField((s32)key, 0, 8, (value >> 2) & 1); FREE_VAR(v4)
    READ_VAR(v5, 0x11) LdPotPassword_SetField((s32)key, 0, 9, (value >> 3) & 1); FREE_VAR(v5)
    READ_VAR(v6, 0x11) LdPotPassword_SetField((s32)key, 0, 10, (value >> 4) & 1); FREE_VAR(v6)
    READ_VAR(v7, 0x11) LdPotPassword_SetField((s32)key, 0, 11, (value >> 5) & 1); FREE_VAR(v7)
    READ_VAR(v8, 0x11) LdPotPassword_SetField((s32)key, 0, 12, (value >> 6) & 1); FREE_VAR(v8)
    READ_VAR(v9, 0x11) LdPotPassword_SetField((s32)key, 0, 13, (value >> 7) & 1); FREE_VAR(v9)
    READ_VAR(v10, 0x11) LdPotPassword_SetField((s32)key, 0, 14, (value >> 8) & 1); FREE_VAR(v10)
    READ_VAR(v11, 0x14) LdPotPassword_SetField((s32)key, 0, 15, value >= 9); FREE_VAR(v11)
#undef READ_VAR
#undef FREE_VAR

    LdPotPassword_InitMarker((s32)key, 0);
    LdPotPassword_WriteChecksum((s32)key, 0);
    total = LdPotPassword_GetCodeLength(0);
    count = LdPotPassword_GetLength(0);
    LdPotPassword_BytesToLetters(key, LdPotPassword_GetDataSize(0), digits, total);
    LdPotPassword_ShiftBytesLeft(digits, total, total - count, 0);
    LdPotPassword_Encrypt(digits, count, LdPotPassword_GetKey(0));
    p = digits;
    for (i = 0; i < count; i++) {
        s32 d = 9;
        if (*p != 0) d = *p - 1;
        arg0->f4C[i] = d;
        p++;
    }
}

M2C_UNK LdPotPassword_GetDataSize(s32 arg0);

s32 LdPotPassword_GetCodeLength(s32 arg0);

s32 LdPotPassword_GetLength(s32 arg0);

void LdPotPassword_SetField(s32 arg0, s32 arg1, s32 arg2, u32 arg3);

void LdPotPassword_WriteChecksum(s32 arg0, s32 arg1);

s32 LdPotPassword_InitMarker(s32 arg0, s32 arg1);

void * LdPotPassword_GetKey(s32);

void LdPotPassword_ShiftBytesLeft(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);

void LdPotPassword_BytesToLetters(u8 *src, s32 count, u8 *dst, s32 dstLen);

void LdPotPassword_Encrypt(u8 *arg0, u32 arg1, void *arg2);

} /* extern "C" */
