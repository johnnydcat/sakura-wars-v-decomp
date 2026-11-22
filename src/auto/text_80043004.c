/* Functions from 0x80043004 to 0x80043300, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E5DF8_2C: what Obj803E5DF8.f2C points to (struct conversion, step 5) */
#define T_Obj803E5DF8_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct T_Obj803E5DF8_2C { T_Obj803E5DF8_2C_MEMBERS } T_Obj803E5DF8_2C;
/* T_T_Obj803E5DF8_28_20: what T_Obj803E5DF8_28.f20 points to (struct conversion, step 5) */
#define T_T_Obj803E5DF8_28_20_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8;
typedef struct T_T_Obj803E5DF8_28_20 { T_T_Obj803E5DF8_28_20_MEMBERS } T_T_Obj803E5DF8_28_20;
/* T_Obj803E5DF8_28: what Obj803E5DF8.f28 points to (struct conversion, step 5) */
#define T_Obj803E5DF8_28_MEMBERS \
    u8 p0[0x20]; \
    struct T_T_Obj803E5DF8_28_20 *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    void *f30; \
    u8 p34[0x24]; \
    u16 f58;
typedef struct T_Obj803E5DF8_28 { T_Obj803E5DF8_28_MEMBERS } T_Obj803E5DF8_28;
/* Obj803E5DF8: vtable lbl_803E5DF8 (auto/text_80043004.c); ctor/dtor fn_80043004; alloc size 0x30 */
#define Obj803E5DF8_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct T_Obj803E5DF8_28 *f28; \
    struct T_Obj803E5DF8_2C *f2C;
typedef struct Obj803E5DF8 { Obj803E5DF8_MEMBERS } Obj803E5DF8;
extern void *lbl_803E5DF8[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

extern "C" u8 lbl_803E7960[];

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
typedef void *Ret80022978;
Ret80022978 fn_80022978();

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_80043004(Obj803E5DF8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_8001FE80(void *,s32);
 
 T_Obj803E5DF8_28 *data; u32 count; void *found;
 u32 index; void *table; u32 raw;
 fn_80022978(arg0);
 data=arg0->f28;
 arg0->f4=lbl_803E5DF8;
 if(data->f2C==0) {
  index=arg0->f2C->f4;
  table=data->f30;
  count=M2C_FIELD(table,u32 *,0x18);
  if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
   raw=*M2C_FIELD(table,u32 ***,0x1C)[ABDA_SWAP32(index)];
   found=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
   raw=arg0->f2C->f8;
   if((s32)ABDA_SWAP32(raw)<M2C_FIELD(found,s32 *,0x3C)) {
    return arg0;
   }
  }
 }
 arg0->f0|=0x40000000;
 return arg0;
}
#pragma global_optimizer reset

void *fn_8004310C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80043164(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80043004(Obj803E5DF8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80043004(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800431C4(void) {
    return 0x267;
}

void fn_800431CC(Obj803E5DF8 *arg0) {

void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
void *result;
void *o;
u32 raw;
u32 raw2;
if ((arg0->f0&0x40000000) || arg0->f28->f20==0) return;
{
arg0->f28->f24=7;
o=(void *)arg0->f28->f20;
M2C_FIELD(o,f32 *,0xAC)=0.0f;
M2C_FIELD(o,f32 *,0xB0)=0.0f;
M2C_FIELD(o,f32 *,0xB4)=1.0f;
M2C_FIELD(o,f32 *,0xB8)=1.0f;
raw=*M2C_FIELD(arg0->f28->f30,u32 ***,0x1C)[ABDA_SWAP32(arg0->f2C->f4)];
result=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
raw2=arg0->f2C->f8;
raw=arg0->f2C->f0;
fn_8036AFA8((void *)arg0->f28->f20,ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(arg0->f2C->fC) != 0) {
arg0->f28->f58|=1;
}
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5DF8-0x803E5E38 */
void *lbl_803E5DF8[16] = {
    0, 0, &fn_8004310C, &fn_80022C3C,
    &fn_800431CC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
