/* Functions from 0x800558BC to 0x80055D68, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6A38_2C: what Obj803E6A38.f2C points to (struct conversion, step 5) */
#define T_Obj803E6A38_2C_MEMBERS \
    u32 *f0; \
    u32 f4;
typedef struct T_Obj803E6A38_2C { T_Obj803E6A38_2C_MEMBERS } T_Obj803E6A38_2C;
/* T_T_Obj803E6A38_28_30: what T_Obj803E6A38_28.f30 points to (struct conversion, step 5) */
#define T_T_Obj803E6A38_28_30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
typedef struct T_T_Obj803E6A38_28_30 { T_T_Obj803E6A38_28_30_MEMBERS } T_T_Obj803E6A38_28_30;
/* T_Obj803E6A38_28: what Obj803E6A38.f28 points to (struct conversion, step 5) */
#define T_Obj803E6A38_28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct T_T_Obj803E6A38_28_30 *f30; \
    void *f34; \
    s32 f38;
typedef struct T_Obj803E6A38_28 { T_Obj803E6A38_28_MEMBERS } T_Obj803E6A38_28;
/* Obj803E6A38: vtable lbl_803E6A38 (auto/text_800558BC.c); ctor/dtor fn_800558BC; alloc size 0x40 */
#define Obj803E6A38_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct T_Obj803E6A38_28 *f28; \
    struct T_Obj803E6A38_2C *f2C; \
    s32 f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E6A38 { Obj803E6A38_MEMBERS } Obj803E6A38;
extern void *lbl_803E6A38[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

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

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

M2C_UNK fn_800558BC(Obj803E6A38 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6A38;
    raw = *arg0->f2C->f0;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_8005593C(void *arg0, s32 arg1) {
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

void fn_80055994(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800558BC(Obj803E6A38 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_800558BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800559F4(void) {
    return 0xFF;
}

void fn_800559FC(Obj803E6A38 *arg0) {
    M2C_UNK fn_80055B7C(void);
    f32 fn_80022D94(void *);

    fn_80055B7C();
    arg0->f3C = fn_80022D94(arg0);
}

void fn_80055A34(Obj803E6A38 *arg0, f32 dt) {
 M2C_UNK fn_80055B7C();
 T_Obj803E6A38_2C *data;
 if ((arg0->f0&0x40000000) || (arg0->f0&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=arg0->f34; changed=0;
 while(arg0->f3C>=arg0->f38) {
 data=arg0->f2C;
 if(arg0->f34==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(data->f4)) {arg0->f0|=0x08000000;return;}
 arg0->f34=0;
 } else arg0->f34++;
 arg0->f3C-=arg0->f38;
 changed|=fn_80055B7C(arg0);
 if(start==arg0->f34&&!changed) {arg0->f0|=0x40000000;return;}
 }
 {f32 remaining=arg0->f38-arg0->f3C;
 arg0->f3C=dt;
 arg0->f38=remaining;}
 }
}

s32 fn_80055B7C(Obj803E6A38 *arg0);

s32 fn_80055B7C(Obj803E6A38 *arg0) {
 void *fn_8001FE80(void*,s32);
 M2C_UNK fn_8036AF20(s32,s32);
 u32 bits; f32 raw;
 u32 count2,idx2,id2;
 T_T_Obj803E6A38_28_30 *table2;
 u32 count,idx,id;
 void *p,*parent,*table;
 p=M2C_FIELD(M2C_FIELD(*(void**)arg0->f2C,void***,4)[(s32)arg0->f34],void**,4);
 arg0->f30 = (s32)p;
 raw=M2C_FIELD(p,f32*,0); bits=__lwbrx(&raw,0);
 parent=arg0->f28;
 arg0->f38=*(f32*)&bits;
 if(((T_Obj803E6A38_28 *)parent)->f2C==8) {
 table=((T_Obj803E6A38_28 *)parent)->f30;
 idx=M2C_FIELD(p,u32*,4); count=((T_T_Obj803E6A38_28_30 *)table)->f0;
 if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)) { arg0->f0|=0x40000000; return 0; }
 id=*((T_T_Obj803E6A38_28_30 *)table)->f4[ABDA_SWAP32(idx)];
 arg0->f28->f34=fn_8001FE80(arg0->f8,ABDA_SWAP32(id));
 arg0->f28->f38=0;
 } else if(((T_Obj803E6A38_28 *)parent)->f20) {
 table2=((T_Obj803E6A38_28 *)parent)->f30;
 idx2=M2C_FIELD(p,u32*,4); count2=table2->f18;
 if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)) { arg0->f0|=0x40000000; return 0; }
 id2=*table2->f1C[ABDA_SWAP32(idx2)];
 { void *result=fn_8001FE80(arg0->f8,ABDA_SWAP32(id2));
 fn_8036AF20(arg0->f28->f20,(s32)result); }
 }
 arg0->f0&=0xBFFFFFFF;
 return 0.0f!=arg0->f38;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6A38-0x803E6A78 */
void *lbl_803E6A38[16] = {
    0, 0, &fn_8005593C, &fn_800559FC,
    &fn_80055A34, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
