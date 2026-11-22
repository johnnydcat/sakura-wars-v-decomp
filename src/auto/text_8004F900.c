/* Functions from 0x8004F900 to 0x8004FE04, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E67B8[16];
extern const f32 lbl_805714C0[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805714C0[1] = {0.0f};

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
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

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

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_8004F900(void *arg0, void *arg1, s32 arg2, s32 arg3) {
 void *fn_80022978();
 void fn_8037E2BC(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E67B8;
 fn_8037E2BC((u8*)arg0+0x38);
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)<2U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x34)=lbl_805714C0[0];
 return arg0;
}

void *fn_8004F9D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x38, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004FA38(void *arg0, void *arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8004F900(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8004FA98(void) {
    return 0x2C6;
}

void fn_8004FAA0(void *arg0) {
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_8037E458(void *,void *,u32);

u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
M2C_FIELD(arg0,void**,0x30)=M2C_FIELD(arg0,void**,0x1C);
while(M2C_FIELD(arg0,void**,0x30) && fn_80022E70(M2C_FIELD(arg0,void**,0x30)))
M2C_FIELD(arg0,void**,0x30)=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void**,0x1C);
if(M2C_FIELD(arg0,void**,0x30)){
count=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,4),u32*,0));
buffer=((u8*(*)(u32))fn_8000D7B8)(count*0x58);
if(buffer){
time=lbl_805714C0[0];
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++){
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,4);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
entry=M2C_FIELD(node,f32**,4);
fn_8037ED84(out,time,SwapF32p_8004747C(entry+1),lbl_805714C0[0],lbl_805714C0[0],SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6));
time+=SwapF32p_8004747C(entry);
}
fn_8037E458((u8*)arg0+0x38,buffer,count);
((void(*)(void*))fn_8000D82C)(buffer);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
return;
}
}
M2C_FIELD(arg0,u32*,0)|=0x40000000;
}

void fn_8004FC84(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    f32 sp8[4];
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) == 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
        fn_8037EAF8((char *) arg0 + 0x38, sp8, fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        M2C_FIELD(arg0, f32 *, 0x34) = sp8[0];
    }
}

void fn_8004FCEC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004FD2C(void *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off);
        p = M2C_FIELD(p, void **, 4);
        val = M2C_FIELD(p, u32 *, 0);
        obj = M2C_FIELD(arg0, void **, 0x30);
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), M2C_FIELD(arg0, f32 *, 0x34));
        off += 4;
        i += 1;
    }
}
#pragma cplusplus reset

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E67B8-0x803E67F8 */
void *lbl_803E67B8[16] = {
    0, 0, &fn_8004F9D0, &fn_8004FAA0,
    &fn_8004FC84, &fn_80022C44, &fn_8004FCEC, &fn_8004FD2C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
