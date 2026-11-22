/* Functions from 0x80055D68 to 0x800564BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6A78: vtable lbl_803E6A78 (auto/text_80055D68.c); ctor/dtor fn_80055D68; alloc size 0x50 */
#define Obj803E6A78_MEMBERS \
    u32 f0; \
    void *f4; \
    struct Obj803E5148 *f8; \
    u8 pC[0x1C]; \
    void *f28; \
    void *f2C; \
    void *f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj803E6A78 { Obj803E6A78_MEMBERS } Obj803E6A78;
extern void *lbl_803E6A78[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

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

M2C_UNK fn_80055D68(Obj803E6A78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

s32 fn_8039E1C8(s32);
void *data;
u32 kind;
u32 raw;
fn_80022978(arg0);
data = arg0->f2C;
arg0->f4 = lbl_803E6A78;
raw = **(u32 **)data;
if (ABDA_SWAP32(raw) == 0) {
arg0->f0 |= 0x40000000;
return (M2C_UNK)arg0;
}
arg0->f30 = 0;
arg0->f44 = 0.0f;
arg0->f40 = 0.0f;
arg0->f4C = 1.0f;
arg0->f48 = 1.0f;
kind = M2C_FIELD(data,u32 *,8);
if ((s32)ABDA_SWAP32(kind) == 1) {
u32 count = **(u32 **)data;
arg0->f34 = (u32)fn_8039E1C8(ABDA_SWAP32(count));
} else arg0->f34 = 0;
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
    M2C_UNK fn_80055D68(Obj803E6A78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80055D68(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80055F00(void) {
    return 0xFB;
}

void fn_80055F08(Obj803E6A78 *arg0) {
    M2C_UNK fn_800560E0();
    f32 fn_80022D94(void *);

    fn_800560E0();
    arg0->f3C = fn_80022D94(arg0);
}

void fn_80055F40(void *arg0, f32 dt) {
 M2C_UNK fn_800560E0();
 void fn_8036B2A0(s32, f32, f32);
 void *data;
 void *obj;
 if ((((Obj803E6A78 *)arg0)->f0&0x40000000) || (((Obj803E6A78 *)arg0)->f0&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=((Obj803E6A78 *)arg0)->f34; changed=0;
 while(((Obj803E6A78 *)arg0)->f3C>=((Obj803E6A78 *)arg0)->f38) {
 data=((Obj803E6A78 *)arg0)->f2C;
 if(((Obj803E6A78 *)arg0)->f34==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(M2C_FIELD(data,u32*,4))) {((Obj803E6A78 *)arg0)->f0|=0x08000000;return;}
 ((Obj803E6A78 *)arg0)->f34=0;
 } else ((Obj803E6A78 *)arg0)->f34++;
 ((Obj803E6A78 *)arg0)->f3C-=((Obj803E6A78 *)arg0)->f38;
 changed|=fn_800560E0(arg0);
 if(start==((Obj803E6A78 *)arg0)->f34&&!changed) {((Obj803E6A78 *)arg0)->f0|=0x40000000;return;}
 }
 {f32 remaining=((Obj803E6A78 *)arg0)->f38-((Obj803E6A78 *)arg0)->f3C;
 ((Obj803E6A78 *)arg0)->f3C=dt;
 obj=((Obj803E6A78 *)arg0)->f28;
 ((Obj803E6A78 *)arg0)->f38=remaining;}
 if(M2C_FIELD(obj,s32*,0x2C)==8) {
 M2C_FIELD(obj,f32*,0x3C)=((Obj803E6A78 *)arg0)->f40;
 M2C_FIELD(((Obj803E6A78 *)arg0)->f28,f32*,0x40)=((Obj803E6A78 *)arg0)->f44;
 M2C_FIELD(((Obj803E6A78 *)arg0)->f28,f32*,0x44)=((Obj803E6A78 *)arg0)->f48;
 M2C_FIELD(((Obj803E6A78 *)arg0)->f28,f32*,0x48)=((Obj803E6A78 *)arg0)->f4C;
 } else {obj=M2C_FIELD(obj,void**,0x20); if(obj) fn_8036B2A0((s32)obj,((Obj803E6A78 *)arg0)->f40,((Obj803E6A78 *)arg0)->f44);}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_800560E0(Obj803E6A78 *arg0);
s32 fn_800560E0(Obj803E6A78 *arg0) {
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
p=M2C_FIELD(M2C_FIELD(*((void**)arg0->f2C),void***,4)[((s32)arg0->f34)],void**,4);
arg0->f30=p;
raw=M2C_FIELD(p,f32*,0);bits=__lwbrx(&raw,0);
parent=arg0->f28;
arg0->f38=*(f32*)&bits;
if(M2C_FIELD(parent,s32*,0x2C)==8) {
table=M2C_FIELD(parent,void**,0x30);
idx=M2C_FIELD(p,u32*,4);count=M2C_FIELD(table,u32*,0);
if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)){arg0->f0|=0x40000000;return 0;}
id=*M2C_FIELD(table,u32***,4)[ABDA_SWAP32(idx)];
result=fn_8001FE80(arg0->f8,ABDA_SWAP32(id));
if(!result || (frame=M2C_FIELD(arg0->f30,u32*,8),(s32)ABDA_SWAP32(frame)>=M2C_FIELD(result,s32*,0x3C))) {arg0->f0|=0x40000000;return 0;}
M2C_FIELD(arg0->f28,void**,0x34)=result;
M2C_FIELD(arg0->f28,s32*,0x38)=ABDA_SWAP32(frame);
} else if(M2C_FIELD(parent,s32*,0x20)) {
table2=M2C_FIELD(parent,void**,0x30);
idx2=M2C_FIELD(p,u32*,4);count2=M2C_FIELD(table2,u32*,0x18);
if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)){arg0->f0|=0x40000000;return 0;}
id2=*M2C_FIELD(table2,u32***,0x1C)[ABDA_SWAP32(idx2)];
result2=fn_8001FE80(arg0->f8,ABDA_SWAP32(id2));
if(!result2 || (frame2=M2C_FIELD(arg0->f30,u32*,8),(s32)ABDA_SWAP32(frame2)>=M2C_FIELD(result2,s32*,0x3C))) {arg0->f0|=0x40000000;return 0;}
fn_8036AF20(M2C_FIELD(arg0->f28,s32*,0x20),(s32)result2);
fn_8036B8D0(M2C_FIELD(arg0->f28,s32*,0x20),ABDA_SWAP32(frame2));
}
data=arg0->f30;
rowBits=M2C_FIELD(data,u32*,0x10);
cols=ABDA_SWAP32(M2C_FIELD(data,u32*,0xC));
if(ABDA_SWAP32(rowBits)==0)rows=cols;else rows=ABDA_SWAP32(rowBits);
du=1.0f/fn_80381560(cols);
dv=1.0f/fn_80381560(rows);
u=fn_80381560((s32)ABDA_SWAP32(M2C_FIELD(arg0->f30,u32*,0x14))%cols);
v=fn_80381560((s32)ABDA_SWAP32(M2C_FIELD(arg0->f30,u32*,0x14))/cols);
arg0->f40=du*u;
arg0->f44=dv*v;
arg0->f48=du*(1.0f+u);
arg0->f4C=dv*(1.0f+v);
arg0->f0&=0xBFFFFFFF;
if(0.0f==arg0->f38)return 0;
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

/* .data 0x803E6A78-0x803E6AB8 */
void *lbl_803E6A78[16] = {
    0, 0, &fn_80055E48, &fn_80055F08,
    &fn_80055F40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
