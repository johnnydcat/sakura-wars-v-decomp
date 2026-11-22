/* Functions from 0x8005E3B4 to 0x8005E9F0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6EF8[16];

    M2C_UNK fn_8039E270();

M2C_UNK fn_8037EAF8(void*,void*,f32);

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

s32 fn_8000D7B8(s32 arg0);

void fn_8000D82C(s32 arg0);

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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

s32 fn_80022E30(void *arg0);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

void fn_8002346C(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struc

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#pragma opt_common_subs off
#pragma opt_propagation off

s32 fn_8005E3B4(void *arg0, void *arg1, s32 arg2, s32 arg3) {
void *fn_80022978(void *);
void fn_8037E2BC(void *);

void *data;
u32 raw;
s32 kind;
fn_80022978(arg0);
M2C_FIELD(arg0,void **,4)=lbl_803E6EF8;
fn_8037E2BC((u8 *)arg0+0x30);
data=M2C_FIELD(arg0,void**,0x2C);
raw=**(u32 **)data;
if(ABDA_SWAP32(raw)<2) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return (s32)arg0;
}
M2C_FIELD(arg0,f32*,0x64)=0.0f;
M2C_FIELD(arg0,f32*,0x60)=0.0f;
M2C_FIELD(arg0,f32*,0x5C)=0.0f;
M2C_FIELD(arg0,f32*,0x68)=1.0f;
if((ABDA_SWAP32(M2C_FIELD(data,u32*,8))-5)<=1) {
M2C_FIELD(arg0,u32*,0)|=1;
M2C_FIELD(arg0,u32*,0x14)|=0x40;
}
if(fn_80022E30(arg0)!=0) M2C_FIELD(arg0,u32*,0x14)|=0x40;
data=M2C_FIELD(arg0,void**,0x2C);
kind=(s32)ABDA_SWAP32(M2C_FIELD(data,u32*,8));
switch(kind) {
case -1: M2C_FIELD(arg0,s32*,0x9C)=0; break;
case 0: M2C_FIELD(arg0,s32*,0x9C)=2; break;
case 1: M2C_FIELD(arg0,s32*,0x9C)=1; break;
default: M2C_FIELD(arg0,s32*,0x9C)=(s32)ABDA_SWAP32(M2C_FIELD(data,u32*,8)); break;
}
return (s32)arg0;
}
#pragma opt_common_subs reset

void *fn_8005E518(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x30, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005E580(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005E3B4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xA0);
    if (ptr != NULL) {
        fn_8005E3B4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005E5E0(void) {
    return 9;
}

void fn_8005E5E8(void *arg0,s32 arg1) {
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_8037E458(void *,void *,u32);
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E29C();
u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
count=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0));
buffer=((u8*(*)(u32))fn_8000D7B8)(count*0x58);
if(buffer) {
time=0.0f;
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
entry=M2C_FIELD(node,f32**,4);
time+=SwapF32p_8004747C(entry);
fn_8037ED84(out,time,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7),SwapF32p_8004747C(entry+8));
}
fn_8037E458((u8*)arg0+0x30,buffer,count);
((void(*)(void*))fn_8000D82C)(buffer);
if(fn_80022E30(arg0)) {
fn_8039E270((u8*)arg0+0x6C,arg1);
if(M2C_FIELD(arg0,s32*,0x9C)==1) fn_8039E29C((s32)arg0+0x6C);
}
M2C_FIELD(arg0,u32*,0)|=0x10000000;
} else M2C_FIELD(arg0,u32*,0)|=0x40000000;
}
}

void fn_8005E7F8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) == 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        fn_8037EAF8((char *) arg0 + 0x30, (char *) arg0 + 0x5C, fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    }
}

void fn_8005E858(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005E898(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 0x40000000) {
        return;
    }
    if ((flags & 0x10000000) == 0 || (flags & 1) != 0) {
        return;
    }
    fn_80022F6C(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x9C), (void *) ((char *) arg0 + 0x5C), 0);
}

void fn_8005E8CC(void *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    void fn_8002346C(void *, void *, u32, s32, f32);
    
    extern char lbl_804396A0[];
    u32 ofs;
    void *p;
    u32 raw;
    f32 sum;
    u32 u0;
    f32 v0;
    u32 i;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x10000000) == 0) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    fn_800230DC(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x9C), (u8 *) arg0 + 0x5C, ABDA_SWAP32(raw));
    if (fn_80022E30(arg0) != 0) {
        sum = 0.0f;
        for (i = 0, ofs = 0; p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0), i < ABDA_SWAP32(M2C_FIELD(p, u32 *, 0)); ofs += 4, i++) {
            v0 = *M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(p, void **, 4) + ofs, void **, 0), f32 **, 4);
            u0 = __lwbrx(&v0, 0);
            sum += *(f32 *) &u0;
        }
        if (M2C_FIELD(arg0, u32 *, 0x9C) <= 1) {
            fn_8002346C((u8 *) arg0 + 0x30, (u8 *) arg0 + 0x6C, 100, -1, sum);
        } else if (M2C_FIELD(arg0, s32 *, 0x9C) == 2) {
            fn_8002346C((u8 *) arg0 + 0x30, lbl_804396A0, 100, -1, sum);
        }
    }
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6EF8-0x803E6F38 */
void *lbl_803E6EF8[16] = {
    0, 0, &fn_8005E518, &fn_8005E5E8,
    &fn_8005E7F8, &fn_80022C44, &fn_8005E858, &fn_8005E898,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005E8CC, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
