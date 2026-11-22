/* Functions from 0x80048414 to 0x80048B28, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6278[16];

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

void fn_80022C44(void);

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

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_80048414(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_80048934(void *);

    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6278;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (ABDA_SWAP32(raw) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80048934(arg0);
    return (M2C_UNK) arg0;
}

void *fn_800484B8(void *arg0, s32 arg1) {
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

void fn_80048510(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80048414(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80048414(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80048570(void) {
    return 0x30;
}

void fn_80048578(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x6C) = fn_80022DB8(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x1C);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x6C) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x6C), sum);
            M2C_FIELD(arg0, f32 *, 0x6C) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_8004869C(void *arg0,f32 dt) {
s32 fn_80048934(void *);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
M2C_UNK fn_803A1308();

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 raw,mode;
f32 remain,rawf,t,curve,duration;

if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
const u32 initial=M2C_FIELD(arg0,u32*,0x60);
s32 changed=0;
while(M2C_FIELD(arg0,f32*,0x6C)>=M2C_FIELD(arg0,f32*,0x68)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x1C);
if(ABDA_SWAP32(raw)==0) {
{f32 w,z,y,x;
x=M2C_FIELD(arg0,f32*,0x50); y=M2C_FIELD(arg0,f32*,0x54); z=M2C_FIELD(arg0,f32*,0x58); w=M2C_FIELD(arg0,f32*,0x5C);
M2C_FIELD(arg0,f32*,0x30)=x; M2C_FIELD(arg0,f32*,0x34)=y; M2C_FIELD(arg0,f32*,0x38)=z; M2C_FIELD(arg0,f32*,0x3C)=w;
}
return;
}
M2C_FIELD(arg0,f32*,0x6C)-=M2C_FIELD(arg0,f32*,0x68);
index=M2C_FIELD(arg0,u32*,0x60);
{u32 count=**(u32**)M2C_FIELD(arg0,void**,0x2C);
if(index==ABDA_SWAP32(count)-1) M2C_FIELD(arg0,u32*,0x60)=0;
else M2C_FIELD(arg0,u32*,0x60)=index+1;
}
changed|=fn_80048934(arg0);
if(initial==M2C_FIELD(arg0,u32*,0x60) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
remain=M2C_FIELD(arg0,f32*,0x68)-M2C_FIELD(arg0,f32*,0x6C);
M2C_FIELD(arg0,f32*,0x6C)=dt;
M2C_FIELD(arg0,f32*,0x68)=remain;
rawf=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),f32*,0x10);
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
{f32 w,z,y,x;
x=M2C_FIELD(arg0,f32*,0x50); y=M2C_FIELD(arg0,f32*,0x54); z=M2C_FIELD(arg0,f32*,0x58); w=M2C_FIELD(arg0,f32*,0x5C);
M2C_FIELD(arg0,f32*,0x30)=x; M2C_FIELD(arg0,f32*,0x34)=y; M2C_FIELD(arg0,f32*,0x38)=z; M2C_FIELD(arg0,f32*,0x3C)=w;
}
return;
}
v3=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),f32*,0x14); index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x18);
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0xC);
t=fn_800232F0(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
fn_803A1308((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50,t);
}
}

void fn_800488C8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80048908(void *arg0,s32 arg1) {
M2C_UNK fn_8039E3D0(s32,s32,void*);
u32 flags=M2C_FIELD(arg0,u32*,0);
if ((flags&0x40000000) || !(flags&0x10000000)) return;
fn_8039E3D0(arg1,arg1,(char*)arg0+0x30);
}

s32 fn_80048934(void *arg0);
s32 fn_80048934(void *arg0) {

    void *data;
    void *header;
    void **arr;

    data = M2C_FIELD(arg0, void **, 0x2C);
    header = M2C_FIELD(data, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x5C);
    arr = M2C_FIELD(header, void ***, 4);
    M2C_FIELD(arg0, void **, 0x64) = M2C_FIELD(arr[M2C_FIELD(arg0, s32 *, 0x60)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x68) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 0x10));
    SetVec4_80031B38((char *) arg0 + 0x50,
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 0)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 4)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 8)),
                     1.0f);
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x68)) {
        SetVec4_80031B38((char *) arg0 + 0x30,
                         M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54),
                         M2C_FIELD(arg0, f32 *, 0x58), M2C_FIELD(arg0, f32 *, 0x5C));
        return 0;
    }
    return 1;
}

#pragma opt_common_subs off

void fn_80048A20(void *arg0,s32 arg1,s32 arg2) {
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data;
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x20);
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,u32*,0x60)=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_80048934(arg0);
 return;
 from_argument:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,s32*,0x60)=arg2;
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_80048934(arg0);
 return;
 }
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

/* .data 0x803E6278-0x803E62B8 */
void *lbl_803E6278[16] = {
    0, 0, &fn_800484B8, &fn_80048578,
    &fn_8004869C, &fn_80022C44, &fn_800488C8, &fn_80048908,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80048A20, &fn_800233D8, &fn_80021C54
};
