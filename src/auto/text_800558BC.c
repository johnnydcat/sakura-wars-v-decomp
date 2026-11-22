/* Functions from 0x800558BC to 0x80055D68, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6A38[16];

extern s32 lbl_8056FDA0;

#include "stdarg.h"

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_800558BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6A38;
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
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
    M2C_UNK fn_800558BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_800558BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800559F4(void) {
    return 0xFF;
}

void fn_800559FC(void *arg0) {
    M2C_UNK fn_80055B7C(void);
    f32 fn_80022D94(void *);

    fn_80055B7C();
    M2C_FIELD(arg0, f32 *, 0x3C) = fn_80022D94(arg0);
}

void fn_80055A34(void *arg0, f32 dt) {
 M2C_UNK fn_80055B7C();
 void *data;
 if ((M2C_FIELD(arg0,u32*,0)&0x40000000) || (M2C_FIELD(arg0,u32*,0)&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=M2C_FIELD(arg0,u32*,0x34); changed=0;
 while(M2C_FIELD(arg0,f32*,0x3C)>=M2C_FIELD(arg0,f32*,0x38)) {
 data=M2C_FIELD(arg0,void**,0x2C);
 if(M2C_FIELD(arg0,u32*,0x34)==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(M2C_FIELD(data,u32*,4))) {M2C_FIELD(arg0,u32*,0)|=0x08000000;return;}
 M2C_FIELD(arg0,u32*,0x34)=0;
 } else M2C_FIELD(arg0,u32*,0x34)++;
 M2C_FIELD(arg0,f32*,0x3C)-=M2C_FIELD(arg0,f32*,0x38);
 changed|=fn_80055B7C(arg0);
 if(start==M2C_FIELD(arg0,u32*,0x34)&&!changed) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return;}
 }
 {f32 remaining=M2C_FIELD(arg0,f32*,0x38)-M2C_FIELD(arg0,f32*,0x3C);
 M2C_FIELD(arg0,f32*,0x3C)=dt;
 M2C_FIELD(arg0,f32*,0x38)=remaining;}
 }
}

#pragma opt_common_subs off
s32 fn_80055B7C(void *arg0);

s32 fn_80055B7C(void *arg0) {
 void *fn_8001FE80(void*,s32);
 M2C_UNK fn_8036AF20(s32,s32);
 u32 bits; f32 raw;
 u32 count2,idx2,id2;
 void *table2;
 u32 count,idx,id;
 void *p,*parent,*table;
 p=M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0,void***,0x2C),void***,4)[M2C_FIELD(arg0,s32*,0x34)],void**,4);
 M2C_FIELD(arg0,void**,0x30)=p;
 raw=M2C_FIELD(p,f32*,0); bits=__lwbrx(&raw,0);
 parent=M2C_FIELD(arg0,void**,0x28);
 M2C_FIELD(arg0,f32*,0x38)=*(f32*)&bits;
 if(M2C_FIELD(parent,s32*,0x2C)==8) {
 table=M2C_FIELD(parent,void**,0x30);
 idx=M2C_FIELD(p,u32*,4); count=M2C_FIELD(table,u32*,0);
 if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return 0; }
 id=*M2C_FIELD(table,u32***,4)[ABDA_SWAP32(idx)];
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x34)=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id));
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x38)=0;
 } else if(M2C_FIELD(parent,s32*,0x20)) {
 table2=M2C_FIELD(parent,void**,0x30);
 idx2=M2C_FIELD(p,u32*,4); count2=M2C_FIELD(table2,u32*,0x18);
 if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return 0; }
 id2=*M2C_FIELD(table2,u32***,0x1C)[ABDA_SWAP32(idx2)];
 { void *result=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id2));
 fn_8036AF20(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x20),(s32)result); }
 }
 M2C_FIELD(arg0,u32*,0)&=0xBFFFFFFF;
 return 0.0f!=M2C_FIELD(arg0,f32*,0x38);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6A38-0x803E6A78 */
void *lbl_803E6A38[16] = {
    0, 0, &fn_8005593C, &fn_800559FC,
    &fn_80055A34, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
