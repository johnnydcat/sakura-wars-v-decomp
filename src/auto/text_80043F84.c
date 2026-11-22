/* Functions from 0x80043F84 to 0x800447F0, a part of text_80043F84.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5F38[16];
extern void *lbl_803E5F78[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

typedef struct Unk80044218 { u32 flags; u8 pad4[0x28]; void *data; s32 angles[4]; f32 current[4], start[4], end[4]; u32 index; void *key; f32 duration, elapsed; } Unk80044218;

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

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

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation stat

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

void *fn_80043F84(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    void fn_80044504(void *);

    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5F38;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_80044504(arg0);
    return arg0;
}

void *fn_80044034(void *arg0, s32 arg1) {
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

void fn_8004408C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80043F84(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x80);
    if (ptr != NULL) {
        fn_80043F84(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800440EC(void) {
    return 0x1E;
}

void fn_800440F4(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    void *p; void *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x7C) = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x1C);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x7C) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x7C), sum);
            M2C_FIELD(arg0, f32 *, 0x7C) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_80044218(Unk80044218 *arg0, f32 farg0) {
void fn_80044504(void *);
s32 fn_80381544(f32);
M2C_UNK fn_803A1308(void *,void *,void *);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);

s32 y,z,x;
u32 n,start;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 kind,mode;
f32 dt=farg0;
f32 rawf,c,a,b;
f32 wv,zv,yv,xv;
f32 wv2,zv2,yv2,xv2;
if(!(arg0->flags&0x40000000)) {
start=arg0->index; 
while(arg0->elapsed>=arg0->duration) {
n=M2C_FIELD(arg0->key,u32 *,0x1C);
if((__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7))==0) {
{ xv=arg0->end[0];yv=arg0->end[1];zv=arg0->end[2];wv=arg0->end[3]; arg0->current[0]=xv;arg0->current[1]=yv;arg0->current[2]=zv;arg0->current[3]=wv; } goto integrate;
}
arg0->elapsed-=arg0->duration;
n=**M2C_FIELD(arg0,u32 ***,0x2C);
if(arg0->index==(__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7))-1) arg0->index=0;
else arg0->index++;
if(start==arg0->index) { arg0->flags|=0x40000000; return; }
fn_80044504(arg0);
}
farg0=arg0->duration-arg0->elapsed;
arg0->elapsed=1.0f;
arg0->duration=farg0;
rawf=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),f32 *,0x10);
v0=rawf; u0=__lwbrx(&v0,0);
c=*(f32*)&u0;
if(0.0f==c) {
{ xv2=arg0->end[0];yv2=arg0->end[1];zv2=arg0->end[2];wv2=arg0->end[3]; arg0->current[0]=xv2;arg0->current[1]=yv2;arg0->current[2]=zv2;arg0->current[3]=wv2; } goto integrate;
}
v3=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),f32 *,0x14); index=__lwbrx(&v3,0); u3=index; c=*(f32*)&u3;
mode=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),u32 *,0x18);
v2=rawf; index=__lwbrx(&v2,0); u2=index; b=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
kind=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),u32 *,0xC);
fn_800232F0(arg0,(__rlwimi((kind>>8)&0xFF00,kind,8,24,31)|__rlwimi((kind<<8)&0xFF0000,kind,24,0,7)),(__rlwimi((mode>>8)&0xFF00,mode,8,24,31)|__rlwimi((mode<<8)&0xFF0000,mode,24,0,7)),*(f32*)&u1-farg0,b,c);
fn_803A1308((u8*)arg0+0x40,(u8*)arg0+0x50,(u8*)arg0+0x60);
integrate:
z=arg0->angles[2]+fn_80381544(182.044449f*(arg0->current[2]*dt));
y=arg0->angles[1]+fn_80381544(182.044449f*(arg0->current[1]*dt));
x=fn_80381544(182.044449f*(arg0->current[0]*dt));
arg0->angles[1]=y;
arg0->angles[0]+=x;
arg0->angles[2]=z;
}
}

void fn_80044490(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_800444D0(void *arg0, s32 arg1) {
 M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
 u32 flags = M2C_FIELD(arg0, u32 *, 0);
 if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
 fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
}

void fn_80044504(void *arg0);
void fn_80044504(void *arg0) {

    void *data;
    void *header;
    void **arr;

    data = M2C_FIELD(arg0, void **, 0x2C);
    header = M2C_FIELD(data, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x6C);
    arr = M2C_FIELD(header, void ***, 4);
    M2C_FIELD(arg0, void **, 0x74) = M2C_FIELD(arr[M2C_FIELD(arg0, s32 *, 0x70)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x78) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 0x10));
    SetVec4_80031B38((char *) arg0 + 0x60,
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 0)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 4)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 8)),
                     1.0f);
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x78)) {
        SetVec4_80031B38((char *) arg0 + 0x40,
                         M2C_FIELD(arg0, f32 *, 0x60), M2C_FIELD(arg0, f32 *, 0x64),
                         M2C_FIELD(arg0, f32 *, 0x68), M2C_FIELD(arg0, f32 *, 0x6C));
    }
}

#pragma opt_common_subs off

void fn_800445E4(void *arg0,s32 arg1,u32 arg2) {
void fn_80044504(void *);
u32 n,raw;
switch(arg1) {
case 0:
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x74),u32*,0x20);
if((s32)ABDA_SWAP32(raw)<0) return;
n=**M2C_FIELD(arg0,u32***,0x2C);
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(n)) return;
M2C_FIELD(arg0,u32*,0x70)=ABDA_SWAP32(raw);
M2C_FIELD(arg0,f32*,96)=M2C_FIELD(arg0,f32*,64);
M2C_FIELD(arg0,f32*,100)=M2C_FIELD(arg0,f32*,68);
M2C_FIELD(arg0,f32*,104)=M2C_FIELD(arg0,f32*,72);
M2C_FIELD(arg0,f32*,108)=M2C_FIELD(arg0,f32*,76);
fn_80044504(arg0); return;
case 1:
if((s32)arg2<0) return;
n=**M2C_FIELD(arg0,u32***,0x2C);
if(arg2>=ABDA_SWAP32(n)) return;
M2C_FIELD(arg0,u32*,0x70)=arg2;
M2C_FIELD(arg0,f32*,96)=M2C_FIELD(arg0,f32*,64);
M2C_FIELD(arg0,f32*,100)=M2C_FIELD(arg0,f32*,68);
M2C_FIELD(arg0,f32*,104)=M2C_FIELD(arg0,f32*,72);
M2C_FIELD(arg0,f32*,108)=M2C_FIELD(arg0,f32*,76);
fn_80044504(arg0); return;
}}

/* vtable setup for lbl_803E5F78 */

void *fn_800446EC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E5F78;
    return arg0;
}

void *fn_80044728(void *arg0, s32 arg1) {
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

void fn_80044780(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800446EC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_800446EC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800447E0(void) {
    return 0x1F;
}

void fn_800447E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039E29C(s32);
    fn_8039E29C(arg1);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5F38-0x803E5FF8 */
void *lbl_803E5F38[16] = {
    0, 0, &fn_80044034, &fn_800440F4,
    &fn_80044218, &fn_80022C44, &fn_80044490, &fn_800444D0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_800445E4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E5F78[16] = {
    0, 0, &fn_80044728, &fn_80022C3C,
    &fn_800447E8, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

