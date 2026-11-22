/* Functions from 0x80055D68 to 0x800564BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6A78[16];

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

M2C_UNK fn_80055D68(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

s32 fn_8039E1C8(s32);
void *data;
u32 kind;
u32 raw;
fn_80022978(arg0);
data = M2C_FIELD(arg0, void **, 0x2C);
M2C_FIELD(arg0, void **, 4) = lbl_803E6A78;
raw = **(u32 **)data;
if (ABDA_SWAP32(raw) == 0) {
M2C_FIELD(arg0,u32 *,0) |= 0x40000000;
return (M2C_UNK)arg0;
}
M2C_FIELD(arg0,u32 *,0x30) = 0;
M2C_FIELD(arg0,f32 *,0x44) = 0.0f;
M2C_FIELD(arg0,f32 *,0x40) = 0.0f;
M2C_FIELD(arg0,f32 *,0x4C) = 1.0f;
M2C_FIELD(arg0,f32 *,0x48) = 1.0f;
kind = M2C_FIELD(data,u32 *,8);
if ((s32)ABDA_SWAP32(kind) == 1) {
u32 count = **(u32 **)data;
M2C_FIELD(arg0,s32 *,0x34) = fn_8039E1C8(ABDA_SWAP32(count));
} else M2C_FIELD(arg0,s32 *,0x34) = 0;
return (M2C_UNK)arg0;
}

void *fn_80055E48(void *arg0, s32 arg1) {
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

void fn_80055EA0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80055D68(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80055D68(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80055F00(void) {
    return 0xFB;
}

void fn_80055F08(void *arg0) {
    M2C_UNK fn_800560E0();
    f32 fn_80022D94(void *);

    fn_800560E0();
    M2C_FIELD(arg0, f32 *, 0x3C) = fn_80022D94(arg0);
}

void fn_80055F40(void *arg0, f32 dt) {
 M2C_UNK fn_800560E0();
 void fn_8036B2A0(s32, f32, f32);
 void *data;
 void *obj;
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
 changed|=fn_800560E0(arg0);
 if(start==M2C_FIELD(arg0,u32*,0x34)&&!changed) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return;}
 }
 {f32 remaining=M2C_FIELD(arg0,f32*,0x38)-M2C_FIELD(arg0,f32*,0x3C);
 M2C_FIELD(arg0,f32*,0x3C)=dt;
 obj=M2C_FIELD(arg0,void**,0x28);
 M2C_FIELD(arg0,f32*,0x38)=remaining;}
 if(M2C_FIELD(obj,s32*,0x2C)==8) {
 M2C_FIELD(obj,f32*,0x3C)=M2C_FIELD(arg0,f32*,0x40);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),f32*,0x40)=M2C_FIELD(arg0,f32*,0x44);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),f32*,0x44)=M2C_FIELD(arg0,f32*,0x48);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),f32*,0x48)=M2C_FIELD(arg0,f32*,0x4C);
 } else {obj=M2C_FIELD(obj,void**,0x20); if(obj) fn_8036B2A0((s32)obj,M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x44));}
}
}

#pragma global_optimizer off
s32 fn_800560E0(void *arg0);
s32 fn_800560E0(void *arg0) {
void *fn_8001FE80(void*,s32);
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_8036B8D0(s32,s32);

f32 fn_80381560(s32);
u32 bits; f32 raw; f32 value,zero;
f32 u,v,du,dv; s32 cols,rows;u32 rowBits;
u32 count2,idx2,id2,frame2;
void *table2,*result2;
u32 count,idx,id,frame;
void *p,*parent,*table,*result;void *data;
p=M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0,void***,0x2C),void***,4)[M2C_FIELD(arg0,s32*,0x34)],void**,4);
M2C_FIELD(arg0,void**,0x30)=p;
raw=M2C_FIELD(p,f32*,0);bits=__lwbrx(&raw,0);
parent=M2C_FIELD(arg0,void**,0x28);
M2C_FIELD(arg0,f32*,0x38)=*(f32*)&bits;
if(M2C_FIELD(parent,s32*,0x2C)==8) {
table=M2C_FIELD(parent,void**,0x30);
idx=M2C_FIELD(p,u32*,4);count=M2C_FIELD(table,u32*,0);
if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)){M2C_FIELD(arg0,u32*,0)|=0x40000000;return 0;}
id=*M2C_FIELD(table,u32***,4)[ABDA_SWAP32(idx)];
result=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id));
if(!result || (frame=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u32*,8),(s32)ABDA_SWAP32(frame)>=M2C_FIELD(result,s32*,0x3C))) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return 0;}
M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x34)=result;
M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x38)=ABDA_SWAP32(frame);
} else if(M2C_FIELD(parent,s32*,0x20)) {
table2=M2C_FIELD(parent,void**,0x30);
idx2=M2C_FIELD(p,u32*,4);count2=M2C_FIELD(table2,u32*,0x18);
if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)){M2C_FIELD(arg0,u32*,0)|=0x40000000;return 0;}
id2=*M2C_FIELD(table2,u32***,0x1C)[ABDA_SWAP32(idx2)];
result2=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id2));
if(!result2 || (frame2=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u32*,8),(s32)ABDA_SWAP32(frame2)>=M2C_FIELD(result2,s32*,0x3C))) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return 0;}
fn_8036AF20(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x20),(s32)result2);
fn_8036B8D0(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x20),ABDA_SWAP32(frame2));
}
data=M2C_FIELD(arg0,void**,0x30);
rowBits=M2C_FIELD(data,u32*,0x10);
cols=ABDA_SWAP32(M2C_FIELD(data,u32*,0xC));
if(ABDA_SWAP32(rowBits)==0)rows=cols;else rows=ABDA_SWAP32(rowBits);
du=1.0f/fn_80381560(cols);
dv=1.0f/fn_80381560(rows);
u=fn_80381560((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u32*,0x14))%cols);
v=fn_80381560((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u32*,0x14))/cols);
M2C_FIELD(arg0,f32*,0x40)=du*u;
M2C_FIELD(arg0,f32*,0x44)=dv*v;
M2C_FIELD(arg0,f32*,0x48)=du*(1.0f+u);
M2C_FIELD(arg0,f32*,0x4C)=dv*(1.0f+v);
M2C_FIELD(arg0,u32*,0)&=0xBFFFFFFF;
if(0.0f==M2C_FIELD(arg0,f32*,0x38))return 0;
return 1;
}

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6A78-0x803E6AB8 */
void *lbl_803E6A78[16] = {
    0, 0, &fn_80055E48, &fn_80055F08,
    &fn_80055F40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
