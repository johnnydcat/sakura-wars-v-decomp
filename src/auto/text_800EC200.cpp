/* Functions from 0x800EC200 to 0x800ED830, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/LdPot.h"
#include "cls/GnkTask.h"
#include "cls/GnuFile.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803BBC90 {
    /* 0x000 */ char s0[0x31]; /* "[Ld][Pot][Res] Retry!! A memory is insufficient." */
    /* 0x031 */ char s31[0x23]; /* "[Ld][Pot][Res] Retry!! Read error." */
    /* 0x054 */ char s54[0xB]; /* "ld_pot.gtp" */
    /* 0x05F */ char s5F[0x27]; /* "[Ld][Pot][Res] Resource create failed." */
    /* 0x086 */ u8 pad86[0x2];
} Str803BBC90;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* LdPotRes: vtable LdPotRes_vtbl (auto/text_800EC200.c); ctor/dtor LdPotRes_ctor; alloc size 0x5C; base GnkTask */
#define Obj803F77B8_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    GnkTaskV *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    GnkTaskV *f54; \
    union { s32 *f58; u32 f58_u; };
typedef struct LdPotRes { Obj803F77B8_MEMBERS } LdPotRes;
/* S800EC740_sp8: pointer type inferred from use (tinf): LdPotPassword_CheckChecksum:sp8, LdPotPassword_CalcChecksum:arg2, LdPotPassword_SetChecksum:arg2, LdPotPassword_VerifyChecksum:arg2 */
#define S800EC740_sp8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800EC740_sp8 { S800EC740_sp8_MEMBERS } S800EC740_sp8;
/* S800ECD8C_obj: pointer type inferred from use (tinf): LdPotRes_CreateResource:obj */
#define S800ECD8C_obj_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    struct T_800EC200_0 **f28;
typedef struct S800ECD8C_obj { S800ECD8C_obj_MEMBERS } S800ECD8C_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_800EC200_0 T_800EC200_0;
#define T_800EC200_0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_800EC200_0 { T_800EC200_0_MEMBERS };
extern const u8 LdPotPasswordLayout0[];
extern const u8 LdPotPasswordLayout1[];
extern const u8 LdPotPasswordKey[];
extern const Str803BBC90 lbl_803BBC90;

extern u8 lbl_803B9758[];

extern void *LdPotRes_vtbl[];

void LdPotRes_Kill(LdPotRes *arg0);
void LdPotRes_Phase2Pre(LdPotRes *arg0);
void * LdPotRes_dtor(void *arg0, s32 arg1);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdPotRes_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPotRes_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdPotRes_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)LdPotRes_Kill };

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);
void *GnkTask_New(s32);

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

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void OSSleepTicks(u64);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

s32 AbkData_IsResourceReady(s32 *,s32,s32);

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

s32 * GnuChunk_Next(s32 *arg0);

void fn_800EC334(LdPot *);

s32 LdPot_MoveCursor(void *obj, s32 arg1) {
    struct StateEC200 { u8 pad[0x38]; s32 unk38; };
    struct StateEC200 *arg0 = (struct StateEC200 *)obj;
    M2C_UNK SysRequestAdvSE(s32, s32, s32);

    SysRequestAdvSE(7, 0, 0);
    if (arg1 != 0) {
        if (--arg0->unk38 <= -1) {
            arg0->unk38 = 3;
        }
    } else {
        if (++arg0->unk38 >= 4) {
            arg0->unk38 = 0;
        }
    }
    return arg0->unk38;
}

void LdPot_SetCursor(LdPot *arg0, s32 arg1) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

    if (arg0->f3C != arg1) {
        AbkPlayer_SetCurrentMomlistId(arg0->f44, 2, 1, arg1 + 5);
        AbkPlayer_SetCurrentMomlistId(arg0->f44, arg1 + 0xA, 1, 2);
        AbkPlayer_SetCurrentMomlistId(arg0->f44, arg0->f3C + 0xA, 1, 3);
        arg0->f3C = arg1;
    }
}

void fn_800EC3D4(LdPot *);

void fn_800EC310(LdPot *arg0) {
    switch (arg0->f38) {
    case 0:
    case 1:
    case 2:
        fn_800EC3D4(arg0);
        break;
    case 3:
        fn_800EC334(arg0);
        break;
    }
}

void fn_800EC334(LdPot *arg0) {
    s32 i;

    AbkPlayer_SetCurrentMomlistId(arg0->f44, 1, 1, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f44, 2, 1, 9);
    for (i = 0; i < 4; i++) {
        AbkPlayer_SetCurrentMomlistId(arg0->f44, i + 0xA, 1, 1);
    }
    AbkPlayer_SetCurrentMomlistId(arg0->f44, 0x63, 1, 1);
    arg0->f34 = 4;
    arg0->f4C = 0x3A;
}

void fn_800EC3D4(LdPot *arg0) {
    s32 i;

    AbkPlayer_SetCurrentMomlistId(arg0->f44, 1, 1, 4);
    AbkPlayer_SetCurrentMomlistId(arg0->f44, 2, 1, 9);
    for (i = 0; i < 4; i++) {
        if (i == arg0->f38) {
            AbkPlayer_SetCurrentMomlistId(arg0->f44, i + 0xA, 1, 5);
        } else {
            AbkPlayer_SetCurrentMomlistId(arg0->f44, i + 0xA, 1, 4);
        }
    }
    if (arg0->f38 == 2) {
        AbkPlayer_SetCurrentMomlistId(arg0->f44, 0x63, 1, 1);
    }
    arg0->f34 = 5;
    arg0->f4C = 0x1C;
}

const void *LdPotPassword_GetLayout(s32 arg0) {

    switch (arg0) {
    case 0:
        return LdPotPasswordLayout0;
    case 1:
        return LdPotPasswordLayout1;
    }
    return NULL;
}

s32 LdPotPassword_GetFieldCount(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        return 0x2A;
    case 1:
        return 0x16;
    default:
        return 0;
    }
}

M2C_UNK LdPotPassword_FindField(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK LdPotPassword_FindLayoutField(const void *, s32, s32, s32, void *);
    const void *temp_r31;

    temp_r31 = LdPotPassword_GetLayout(arg0);
    return LdPotPassword_FindLayoutField(temp_r31, LdPotPassword_GetFieldCount(arg0), arg1, arg2, arg3);
}

M2C_UNK LdPotPassword_GetDataSize(s32 arg0) {
    M2C_UNK LdPotPassword_CalcLayoutSize(const void *, s32);
    const void *temp_r31;

    temp_r31 = LdPotPassword_GetLayout(arg0);
    return LdPotPassword_CalcLayoutSize(temp_r31, LdPotPassword_GetFieldCount(arg0));
}

s32 LdPotPassword_GetCodeLength(s32 arg0) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
#ifdef TARGET_PC
    s32 LdPotPassword_GetDigitCount(s32);

    return LdPotPassword_GetDigitCount(LdPotPassword_GetDataSize(arg0)); /* PC: r3 = GetDataSize result */
#else
    M2C_UNK LdPotPassword_GetDigitCount(void);

    LdPotPassword_GetDataSize(arg0);
    return LdPotPassword_GetDigitCount();
#endif
}

s32 LdPotPassword_GetLength(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xC;
    default:
        return 0;
    }
}

#ifdef TARGET_PC
void * LdPotPassword_GetField(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void LdPotPassword_GetField(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK LdPotPassword_GetDataSize(s32);
    M2C_UNK LdPotPassword_GetFieldValue(s32, M2C_UNK, const void *, s32, s32);
    const void *temp_r31;
    s32 temp_r30;

    temp_r31 = LdPotPassword_GetLayout(arg1);
    temp_r30 = LdPotPassword_GetFieldCount(arg1);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)LdPotPassword_GetFieldValue(arg0, LdPotPassword_GetDataSize(arg1), temp_r31, temp_r30, arg2); /* PC: the PPC returned its r3 */
#else
    LdPotPassword_GetFieldValue(arg0, LdPotPassword_GetDataSize(arg1), temp_r31, temp_r30, arg2);
#endif
}

void LdPotPassword_SetField(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
    s32 LdPotPassword_SetFieldValue(s32, s32, const void *, s32, s32, u32);
    const void *temp_r31;
    s32 temp_r30;

    temp_r31 = LdPotPassword_GetLayout(arg1);
    temp_r30 = LdPotPassword_GetFieldCount(arg1);
    LdPotPassword_SetFieldValue(arg0, LdPotPassword_GetDataSize(arg1), temp_r31, temp_r30, arg2, arg3);
}

void LdPotPassword_WriteChecksum(s32 arg0, s32 arg1) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
    M2C_UNK LdPotPassword_FindField(s32, s32, s32, void *);
    M2C_UNK LdPotPassword_SetChecksum(s32, M2C_UNK, S800EC740_sp8 *);
    u8 sp8[0xC];
    M2C_UNK temp_r31;

    temp_r31 = LdPotPassword_GetDataSize(arg1);
    LdPotPassword_FindField(arg1, 2, 0, sp8);
    LdPotPassword_SetChecksum(arg0, temp_r31, (S800EC740_sp8 *)sp8);
}

#ifdef TARGET_PC
void * LdPotPassword_CheckChecksum(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void LdPotPassword_CheckChecksum(s32 arg0, s32 arg1) {
#endif
    M2C_UNK LdPotPassword_GetDataSize(s32);
    M2C_UNK LdPotPassword_FindField(s32, s32, s32, void *);
    M2C_UNK LdPotPassword_VerifyChecksum(s32, M2C_UNK, S800EC740_sp8 *);
    u8 sp8[0xC];
    M2C_UNK temp_r31;

    temp_r31 = LdPotPassword_GetDataSize(arg1);
    LdPotPassword_FindField(arg1, 2, 0, sp8);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)LdPotPassword_VerifyChecksum(arg0, temp_r31, (S800EC740_sp8 *)sp8); /* PC: the PPC returned its r3 */
#else
    LdPotPassword_VerifyChecksum(arg0, temp_r31, (S800EC740_sp8 *)sp8);
#endif
}

s32 LdPotPassword_InitMarker(s32 arg0, s32 arg1) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
    s32 LdPotPassword_SetFieldValue(s32, s32, const void *, s32, s32, u32);
    s32 LdPotPassword_GetFieldWidth(const void *, s32, s32);
    s32 LdPotPassword_MakeMask(u32);
    const void *temp_r31;
    s32 temp_r30;
    M2C_UNK temp_r29;

    temp_r31 = LdPotPassword_GetLayout(arg1);
    temp_r30 = LdPotPassword_GetFieldCount(arg1);
    temp_r29 = LdPotPassword_GetDataSize(arg1);
    LdPotPassword_SetFieldValue(arg0, temp_r29, temp_r31, temp_r30, 3, 0);
    LdPotPassword_SetFieldValue(arg0, temp_r29, temp_r31, temp_r30, 4, LdPotPassword_MakeMask(LdPotPassword_GetFieldWidth(temp_r31, temp_r30, 4)));
    return 1;
}

s32 LdPotPassword_CheckMarker(s32 arg0, s32 arg1) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
    M2C_UNK LdPotPassword_GetFieldValue(s32, M2C_UNK, const void *, s32, s32);
    s32 LdPotPassword_GetFieldWidth(const void *, s32, s32);
    s32 LdPotPassword_MakeMask(u32);
    s32 temp_r31;
    const void *temp_r30;
    s32 temp_r29;
    M2C_UNK temp_r28;

    temp_r30 = LdPotPassword_GetLayout(arg1);
    temp_r29 = LdPotPassword_GetFieldCount(arg1);
    temp_r28 = LdPotPassword_GetDataSize(arg1);
    if (LdPotPassword_GetFieldValue(arg0, temp_r28, temp_r30, temp_r29, 3) != 0) {
        return 0;
    }
    temp_r31 = LdPotPassword_MakeMask(LdPotPassword_GetFieldWidth(temp_r30, temp_r29, 4));
    return temp_r31 == LdPotPassword_GetFieldValue(arg0, temp_r28, temp_r30, temp_r29, 4);
}

void *LdPotPassword_GetKey(void) {

    return (void *)&LdPotPasswordKey;
}

void *LdPotRes_ctor(LdPotRes *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void LdPotRes_Init(LdPotRes *);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = ((u8 *)LdPotRes_vtbl);
    LdPotRes_Init(arg0);
    arg0->f34 = 0;
    arg0->f3C = arg2;
    arg0->f40 = arg3;
    return arg0;
}

void LdPotRes_Init(LdPotRes *arg0);

void LdPotRes_Init(LdPotRes *arg0) {
    arg0->f0 = 0x5352444C;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
}

void LdPotRes_Kill(LdPotRes *arg0) {
u32 i;
DelObj4 *obj;
if((void *)arg0->f44) {
for(i=0;i<(u32)arg0->f48;i++){
obj=((DelObj4 * *)arg0->f44)[i];
if(obj){SWV_VDELETE(obj); ((DelObj4 * *)arg0->f44)[i]=0;}
}
if((void *)arg0->f44){
GnkDeleteArray(arg0->f44); arg0->f44=0;
}
arg0->f48=0;
}
if((void *)arg0->f4C){
if((void *)arg0->f4C){
GnkDeleteArray(arg0->f4C); arg0->f4C=0;
}
arg0->f50=0;
}
if(arg0->f38){
arg0->f38->m800074F8();
arg0->f38=0;
}
if(arg0->f58){GnkDelete(arg0->f58);arg0->f58=0;}
if(arg0->f54){
arg0->f54->m800074F8();
arg0->f54=0;
}
arg0->f18|=0x80000000;
}

void LdPotRes_Phase2Pre(LdPotRes *arg0) {
s32 *GnuChunk_Next(s32 *);
s32 LdPotRes_CreateResource(LdPotRes *,s32);
GnkTaskV *p;
u32 flags;
s32 *chunk;
    GnuFile *self;
if(arg0->f4&0x40000000) return;
switch(arg0->f34) {
case 0:
p=arg0->f38;
if(p) {
p->m800074F8();
arg0->f38=0;
}
p=(GnkTaskV *)(GnkTask_New(0x168));
if(p) p=(GnkTaskV *)(GnuFile_ctor(p,(s32)arg0,arg0->f3C,arg0->f40,0,0,0));
arg0->f38=p;
if(!p) { GnkErrorf((char*)lbl_803BBC90.s0); arg0->f34=0; return; }
arg0->f34++;
case 1:
flags=arg0->f38->f4;
if(flags&0x40000000) { GnkErrorf((char*)lbl_803BBC90.s31); arg0->f34=0; return; }
if(flags&0x80000000) return;
arg0->f34++;
case 2:
p=arg0->f54;
if(p) {
p->m800074F8();
arg0->f54=0;
}
p=(GnkTaskV *)(GnkTask_New(0x168));
if(p) p=(GnkTaskV *)(GnuFile_ctor(p,(s32)arg0,arg0->f3C,(s32)(lbl_803BBC90.s54),0,0,0));
arg0->f54=p;
if(!p) { GnkErrorf((char*)lbl_803BBC90.s0); arg0->f34=0; return; }
arg0->f34++;
case 3:
p=arg0->f54;
flags=p->f4;
if(flags&0x40000000) { GnkErrorf((char*)lbl_803BBC90.s31); arg0->f34=0; return; }
if(flags&0x80000000) return;
{
GnuFile *vGnuFile = (GnuFile *)p;
arg0->f58=((s32 *)vGnuFile->f48);
}
while((chunk=arg0->f58)!=0) {
if((u32)*chunk==SWV_FOURCC(0x47545041)) break;
arg0->f58=GnuChunk_Next((s32*)arg0->f58_u);
}
    self = (GnuFile *)arg0->f38;
if(!LdPotRes_CreateResource(arg0,self->f48)) {
arg0->f4|=0x40000000;
return;
}
arg0->f34++;
case 4:
arg0->f4|=0x20000000;
arg0->f34++;
}
}

s32 LdPotRes_CreateResource(LdPotRes *arg0, s32 arg1);

s32 LdPotRes_CreateResource(LdPotRes *arg0, s32 arg1) {
s32 *GnuChunk_Next(s32 *);
s32 GnkNewArray(s32);
M2C_UNK IzMemSet(s32, u8, s32);
void *AbkNew(s32);
s32 *AbkData_ctor(void *, u32 *);
s32 AbkLoadResource(s32 *, u32 *, s32);
s32 LdPotRes_IsAbdaReady(LdPotRes *, s32 *);
void *AbkSetupABDA(s32 *);
void *AbkGetABDASubChunk(void *, s32);
M2C_UNK GnkErrorf(char *, ...);
s32 *p; s32 *next; s32 i; s32 j; S800ECD8C_obj *obj; s32 k;
p=(s32*)arg1;
while(p) {
switch(*p) {
case SWV_FOURCC(0x41424441): p=GnuChunk_Next(p); arg0->f48++; break;
case SWV_FOURCC(0x47545041): arg0->f50++; break;
}
p=GnuChunk_Next(p);
}
if(arg0->f48) {
if(!(arg0->f44=GnkNewArray(arg0->f48*4))) goto fail;
IzMemSet(arg0->f44,0,arg0->f48*4);
}
if(arg0->f50) {
if(!(arg0->f4C=GnkNewArray(arg0->f50*4))) goto fail;
IzMemSet(arg0->f4C,0,arg0->f50*4);
}
p=(s32*)arg1; i=0; j=0;
while(p) {
switch(*p) {
case SWV_FOURCC(0x41424441):
next=GnuChunk_Next(p);
obj=(S800ECD8C_obj *)(AbkNew(0x3C));
if(obj) obj=(S800ECD8C_obj *)(AbkData_ctor(obj,(u32*)p));
((void * *)arg0->f44)[i]=obj;
if(!((s32 * *)arg0->f44)[i]) goto fail;
AbkLoadResource(((s32 * *)arg0->f44)[i],(u32*)next,0);
p=next; i++;
break;
case SWV_FOURCC(0x47545041):
((s32 * *)arg0->f4C)[j]=p; j++;
break;
}
p=GnuChunk_Next(p);
}
while(!LdPotRes_IsAbdaReady(arg0,(s32*)arg1)) OSSleepTicks((u64)((*(u32*)0x800000F8/4)/1000000));
obj=(S800ECD8C_obj *)(AbkGetABDASubChunk(AbkSetupABDA((s32*)arg1),0));
for(k=0;k<obj->f24;k++) {
if(k==1||k==2||(u32)(k-9)<=1) obj->f28[k]->f4=0xD;
}
return 1;
fail:
GnkErrorf((char*)lbl_803BBC90.s5F);
return 0;
}

s32 LdPotRes_IsAbdaReady(LdPotRes *arg0, s32 *p);

s32 LdPotRes_IsAbdaReady(LdPotRes *arg0, s32 *p) {
s32 *GnuChunk_Next(s32 *);
s32 AbkData_IsResourceReady(s32 *,s32,s32);
s32 i=0; void *next;
while(p) {
if(*p==SWV_FOURCC(0x41424441)) {
next=GnuChunk_Next(p);
if(!AbkData_IsResourceReady(((s32 **)arg0->f44)[i],(s32)next,1)) return 0;
p=(long *)next; ++i;
}
p=GnuChunk_Next(p);
}
return 1;
}

void *LdPotRes_dtor(void *arg0, s32 arg1) {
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

s32 LdPotPassword_MakeMask(u32 arg0);

s32 LdPotPassword_MakeMask(u32 arg0) {
    s32 i;
    s32 mask;

    mask = 0;
    for (i = 0; i < arg0; i++) {
        mask <<= 1;
        mask |= 1;
    }
    return mask;
}

void LdPotPassword_ShiftBytesLeft(u8 *arg0, u32 arg1, u32 arg2, u8 arg3) {
    u32 i;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < arg1; i++) {
        j = i + arg2;
        if (j < arg1) {
            arg0[i] = arg0[j];
        } else {
            arg0[i] = arg3;
        }
    }
}

void LdPotPassword_ShiftBytesRight(u8 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 i;
    s32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = arg1 - 1; i >= 0; i--) {
        j = i - arg2;
        if (j >= 0) {
            arg0[i] = arg0[j];
        } else {
            arg0[i] = arg3;
        }
    }
}

s32 LdPotPassword_ReadBits(u8 *arg0, u32 arg1, const u32 *arg2) {
    s32 LdPotPassword_MakeMask(u32);
    u32 pos;
    u32 value;
    u32 width;
    s32 shift;
    u32 mask;
    s32 i;

    pos = arg2[0];
    arg0 += pos;
    value = 0;
    for (i = 0; i < 4; i++) {
        value <<= 8;
        if (pos < arg1) {
            value |= arg0[i];
        }
        pos++;
    }
    width = arg2[2];
    shift = arg2[1] + 0x18 - (width - 1);
    mask = LdPotPassword_MakeMask(width);
    return mask & (value >> shift);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 LdPotPassword_WriteBits(s32 base,s32 size,const void *info,u32 arg3) {
s32 LdPotPassword_MakeMask(u32);
u8 *arg0=(u8 *)base;
u32 arg1=(u32)size;
const u32 *arg2=(const u32 *)info;
u32 word;
u32 shift,mask;
u32 writePos;
s32 k;
u32 pos=arg2[0];
u8 *p=arg0+pos;
u32 i;
word=0;
for(k=0,i=pos;k<4;k++,i++){
word<<=8;
if(i<arg1) word|=p[k];
}
shift=(arg2[1]+24)-(arg2[2]-1);
mask=LdPotPassword_MakeMask(arg2[2]);
word &= ~(mask<<shift);
word |= (arg3&mask)<<shift;
writePos=arg2[0];
if(writePos+3<arg1) *(arg0+writePos+3)=word;
word>>=8;
writePos=arg2[0];
if(writePos+2<arg1) *(arg0+writePos+2)=word;
word>>=8;
writePos=arg2[0];
if(writePos+1<arg1) *(arg0+writePos+1)=word;
word>>=8;
writePos=arg2[0];
if(writePos<arg1) arg0[writePos]=word;
return 1;
}
#pragma global_optimizer reset

M2C_UNK LdPotPassword_CalcLayoutSize(const void *arg0, s32 arg1);

M2C_UNK LdPotPassword_CalcLayoutSize(const void *arg0, s32 arg1) {
    struct Entry { u32 id; u32 size; };
    const struct Entry *p;
    s32 i;
    u32 n;
    u32 total;

    total = 0;
    p = (const Entry *)arg0;
    n = (u32)arg1;
    for (i = 0; i < n; i++) {
        total += p->size;
        p++;
    }
    return (total + 7) >> 3;
}

M2C_UNK LdPotPassword_FindLayoutField(const void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK LdPotPassword_FindLayoutField(const void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    struct Entry { u32 id; u32 size; };
    u32 bit;
    u32 i;

    bit = 0;
    for (i = 0; i < arg1; i++) {
        if (arg2 == ((const struct Entry *) arg0)[i].id) {
            if (arg3 == 0) {
                if (arg4 != NULL) {
                    struct FieldPos { u32 byte; u32 bit; u32 size; } *pos = (struct FieldPos *) arg4;
                    pos->byte = bit >> 3;
                    pos->bit = 7 - (bit & 7);
                    pos->size = ((const struct Entry *) arg0)[i].size;
                }
                return 1;
            }
            arg3--;
        }
        bit += ((const struct Entry *) arg0)[i].size;
    }
    return 0;
}

s32 LdPotPassword_GetFieldWidth(const void *arg0, s32 arg1, s32 arg2);

s32 LdPotPassword_GetFieldWidth(const void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK LdPotPassword_FindLayoutField(const void *, s32, s32, s32, void *);
    u32 sp8[3];
    s32 total;
    s32 i;

    total = 0;
    i = 0;
    for (;;) {
        if (LdPotPassword_FindLayoutField(arg0, arg1, arg2, i, sp8) == 0) {
            break;
        }
        i++;
        total += sp8[2];
    }
    return total;
}

s32 LdPotPassword_GetFieldValue(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4);

s32 LdPotPassword_GetFieldValue(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4) {
    M2C_UNK LdPotPassword_FindLayoutField(const void *, s32, s32, s32, void *);
    s32 LdPotPassword_GetFieldWidth(const void *, s32, s32);
    u32 sp8[3];
    s32 value;
    s32 remaining;
    s32 i;

    value = 0;
    remaining = LdPotPassword_GetFieldWidth(arg2, arg3, arg4);
    if (remaining == 0) {
        return 0;
    }
    for (i = 0; remaining != 0; i++) {
        LdPotPassword_FindLayoutField(arg2, arg3, arg4, i, sp8);
        remaining -= sp8[2];
        value = (value << sp8[2]) | LdPotPassword_ReadBits((u8 *) arg0, arg1, sp8);
    }
    return value;
}

s32 LdPotPassword_SetFieldValue(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4, u32 arg5);

s32 LdPotPassword_SetFieldValue(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4, u32 arg5) {
    M2C_UNK LdPotPassword_WriteBits(s32 base,s32 size,const void *info,u32 arg3);
    M2C_UNK LdPotPassword_FindLayoutField(const void *, s32, s32, s32, void *);
    s32 LdPotPassword_GetFieldWidth(const void *, s32, s32);
    u32 sp8[3];
    s32 remaining;
    s32 i;

    remaining = LdPotPassword_GetFieldWidth(arg2, arg3, arg4);
    if (remaining == 0) {
        return 0;
    }
    for (i = 0; remaining != 0; i++) {
        LdPotPassword_FindLayoutField(arg2, arg3, arg4, i, sp8);
        remaining -= sp8[2];
        LdPotPassword_WriteBits(arg0, arg1, sp8, arg5 >> remaining);
    }
    return 1;
}

s32 LdPotPassword_CalcChecksum(s32 arg0, s32 arg1,const S800EC740_sp8 *arg2) {
    s32 LdPotPassword_MakeMask(u32);
    s32 sum;
    s32 mask;
    s32 sp8[3];

    sum = 0;
    sp8[0] = 0;
    sp8[1] = 7;
    sp8[2] = arg2->f8;
    while ((u32)sp8[0] < (u32)arg1) {
        sum += LdPotPassword_ReadBits((u8 *)arg0, arg1, (u32 *)sp8);
        sp8[1] -= sp8[2];
        if (sp8[1] < 0) {
            sp8[1] += 8;
            sp8[0]++;
        }
    }
    mask = LdPotPassword_MakeMask(arg2->f8);
    sum = (sum & mask) + ((u32)sum >> arg2->f8);
    return (sum & mask) + ((u32)sum >> arg2->f8);
}

M2C_UNK LdPotPassword_SetChecksum(s32 arg0, M2C_UNK arg1, S800EC740_sp8 *arg2);

M2C_UNK LdPotPassword_SetChecksum(s32 arg0, M2C_UNK arg1,S800EC740_sp8 *arg2) {
    M2C_UNK LdPotPassword_WriteBits(s32 base,s32 size,const void *info,u32 arg3);
    s32 LdPotPassword_CalcChecksum(s32, s32, const S800EC740_sp8 *);
    s32 LdPotPassword_VerifyChecksum(s32, s32, S800EC740_sp8 *);
    s32 temp;

    LdPotPassword_WriteBits(arg0, arg1, arg2, 0);
    temp = LdPotPassword_CalcChecksum(arg0, arg1, arg2);
    LdPotPassword_WriteBits(arg0, arg1, arg2, temp ^ 0xFF);
    return LdPotPassword_VerifyChecksum(arg0, arg1, arg2);
}

s32 LdPotPassword_VerifyChecksum(s32 arg0, s32 arg1, S800EC740_sp8 *arg2);

s32 LdPotPassword_VerifyChecksum(s32 arg0, s32 arg1,S800EC740_sp8 *arg2) {
    s32 LdPotPassword_MakeMask(u32);
    s32 LdPotPassword_CalcChecksum(s32, s32, const S800EC740_sp8 *);
    s32 temp_r31;

    temp_r31 = LdPotPassword_MakeMask(arg2->f8);
    return temp_r31 == LdPotPassword_CalcChecksum(arg0, arg1, arg2);
}

#ifdef TARGET_PC
s32 LdPotPassword_GetDigitCount(s32);
#else
s32 LdPotPassword_GetDigitCount();
#endif

/* .rodata 803BBA80-803BBD18 */
#ifdef TARGET_PC
extern const u8 LdPotPasswordLayout0[336] = { 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 9, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x0A, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0x0B, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x0C, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0D, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0E, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0F, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 LdPotPasswordLayout0[336] = {
    0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 8, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x0A, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0x0B, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x0C, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0D, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0E, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 0x0F, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2
};
#endif
#ifdef TARGET_PC
extern const u8 LdPotPasswordLayout1[176] = { 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0x10, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0x11, 0, 0, 0, 1, 0, 0, 0, 0x12, 0, 0, 0, 1, 0, 0, 0, 0x13, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 0x14, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 0x15, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0x16, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x17, 0, 0, 0, 1, 0, 0, 0, 0x18, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x19, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x1A, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 LdPotPasswordLayout1[176] = {
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x10, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x11, 0, 0, 0, 1, 0, 0, 0, 0x12, 0, 0, 0, 1,
    0, 0, 0, 0x13, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 4,
    0, 0, 0, 0x14, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 8,
    0, 0, 0, 0x15, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x16, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x17, 0, 0, 0, 1, 0, 0, 0, 0x18, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x19, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x1A, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2
};
#endif
#ifdef TARGET_PC
extern const u8 LdPotPasswordKey[16] = { 7, 0, 0, 0, 0x0B, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 LdPotPasswordKey[16] = {
    0, 0, 0, 7, 0, 0, 0, 0x0B, 0, 0, 0, 3, 0, 0, 0, 0
};
#endif
extern const Str803BBC90 lbl_803BBC90 = {
    "[Ld][Pot][Res] Retry!! A memory is insufficient.",
    "[Ld][Pot][Res] Retry!! Read error.",
    "ld_pot.gtp",
    "[Ld][Pot][Res] Resource create failed."
};

} /* extern "C" */
