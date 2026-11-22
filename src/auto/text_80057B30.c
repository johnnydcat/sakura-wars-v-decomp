/* Functions from 0x80057B30 to 0x800582EC, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E6B78[16];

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

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

#pragma global_optimizer off

M2C_UNK fn_80057B30(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    s32 fn_8005828C(void *);
    M2C_UNK fn_800581C8(void *);
    s32 fn_8039E1C8(s32);
    u32 end, start;
    void *p;
    u32 base, first, last;
    s32 count;
    u32 bits;
    f32 raw;
    s32 current;
    u32 end2, first2;
    void *p2, *p3;
    fn_80022978(arg0);
    M2C_FIELD(arg0,void**,4)=lbl_803E6B78;
    count=fn_8005828C(arg0);
    M2C_FIELD(arg0,s32*,0x30)=count;
    if(count!=0) {
        p=M2C_FIELD(arg0,void**,0x2C);
        end=M2C_FIELD(p,u32*,0xC);
        start=M2C_FIELD(p,u32*,4);
        if((s32)ABDA_SWAP32(start)<=(s32)ABDA_SWAP32(end)
        && (s32)ABDA_SWAP32(end)<count
        && ((s32)ABDA_SWAP32(start)!=(s32)ABDA_SWAP32(end)
        || (last=M2C_FIELD(p,u32*,0x10), first=M2C_FIELD(p,u32*,8), (s32)ABDA_SWAP32(first)<=(s32)ABDA_SWAP32(last)))) {
            if((s32)ABDA_SWAP32(M2C_FIELD(p,u32*,0x18))==1) {
                if((s32)ABDA_SWAP32(start)==(s32)ABDA_SWAP32(end)) {
                    M2C_FIELD(arg0,s32*,0x38)=ABDA_SWAP32(start);
                } else {
                    base=M2C_FIELD(p,u32*,4);
                    M2C_FIELD(arg0,s32*,0x38)=ABDA_SWAP32(base)+fn_8039E1C8(ABDA_SWAP32(end)-ABDA_SWAP32(base));
                }
                p2=M2C_FIELD(arg0,void**,0x2C);
                current=M2C_FIELD(arg0,s32*,0x38);
                end2=M2C_FIELD(p2,u32*,0xC);
                if(current==(s32)ABDA_SWAP32(end2)) {
                    M2C_FIELD(arg0,s32*,0x40)=fn_8039E1C8(ABDA_SWAP32(M2C_FIELD(p2,u32*,0x10)));
                } else {
                    fn_800581C8(arg0);
                    M2C_FIELD(arg0,s32*,0x40)=fn_8039E1C8(M2C_FIELD(arg0,s32*,0x3C));
                }
            } else {
                M2C_FIELD(arg0,s32*,0x38)=ABDA_SWAP32(start);
                M2C_FIELD(arg0,s32*,0x40)=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,8));
            }
            fn_800581C8(arg0);
            p3=M2C_FIELD(arg0,void**,0x2C);
            first2=M2C_FIELD(p3,u32*,8);
            if((s32)ABDA_SWAP32(first2)<M2C_FIELD(arg0,s32*,0x3C)) {
                raw=M2C_FIELD(p3,f32*,0);
                bits=__lwbrx(&raw,0);
                if(!(*(f32*)&bits<9.99999975e-05f)) return (M2C_UNK)arg0;
            }
        }
    }
    M2C_FIELD(arg0,u32*,0)|=0x40000000;
    return (M2C_UNK)arg0;
}

#pragma global_optimizer reset

void *fn_80057E08(void *arg0, s32 arg1) {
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

void fn_80057E60(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_80057B30(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_80057B30(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80057EC0(void) {
    return 0xFD;
}

void fn_80057EC8(void *arg0) {
    void fn_80058134();
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80058134();
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(arg0, f32 *, 0x44) - fn_80022D94(arg0));
    }
}

void fn_80057F14(void *arg0, f32 dt) {
 void fn_80058134(void *);
 M2C_UNK fn_800581C8(void *);
 u32 bits; f32 raw;
 u32 flags=M2C_FIELD(arg0,u32*,0);
 if ((flags & 0x40000000) || (flags & 0x08000000)) return;
 for (;;) {
 f32 time=M2C_FIELD(arg0,f32*,0x44);
 if ((time>=dt)!=0) { M2C_FIELD(arg0,f32*,0x44)=time-dt; return; }
 dt-=time;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 bits=__lwbrx(&raw,0);
 M2C_FIELD(arg0,f32*,0x44)=*(f32*)&bits;
 if (M2C_FIELD(arg0,s32*,0x38)>=(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC)) &&
 (M2C_FIELD(arg0,s32*,0x40)>=(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x10)) ||
 M2C_FIELD(arg0,s32*,0x40)==M2C_FIELD(arg0,s32*,0x3C)-1)) {
 if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x14)) == 0) { M2C_FIELD(arg0,u32*,0)|=0x08000000; return; }
 M2C_FIELD(arg0,s32*,0x38)=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4));
 M2C_FIELD(arg0,s32*,0x40)=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,8));
 } else {
 if (++M2C_FIELD(arg0,s32*,0x40)>=M2C_FIELD(arg0,s32*,0x3C)) {
 M2C_FIELD(arg0,s32*,0x40)=0; ++M2C_FIELD(arg0,s32*,0x38);
 }}
 fn_800581C8(arg0); fn_80058134(arg0);
 }
end:;
}

void fn_800580C4(void *arg0) {
    M2C_UNK fn_80022D84(void *);
    void *p;
    u32 raw;

    if (fn_80022D84(arg0) == 0) {
        p = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(p, u32 *, 4);
        M2C_FIELD(arg0, u32 *, 0x38) = ABDA_SWAP32(raw);
        raw = M2C_FIELD(p, u32 *, 8);
        M2C_FIELD(arg0, u32 *, 0x40) = ABDA_SWAP32(raw);
    }
}

void fn_80058134(void *arg0) {
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_8036B8D0(s32,s32);
void *v;
s32 h;
M2C_FIELD(arg0,f32 *,0x44)=SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C));
v=M2C_FIELD(arg0,void **,0x28);
if(M2C_FIELD(v,s32 *,0x2C)==8){
M2C_FIELD(v,s32 *,0x34)=M2C_FIELD(arg0,s32 *,0x34);
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x38)=M2C_FIELD(arg0,s32 *,0x40);
}else if((h=M2C_FIELD(v,s32 *,0x20))!=0){
fn_8036AF20(h,M2C_FIELD(arg0,s32 *,0x34));
fn_8036B8D0(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20),M2C_FIELD(arg0,s32 *,0x40));
}
}
M2C_UNK fn_800581C8(void *arg0);

M2C_UNK fn_800581C8(void *arg0) {
    void *fn_8001FE80(void *, s32);
    void *data;
    u32 raw;

    data = M2C_FIELD(arg0, void **, 0x28);
    switch (M2C_FIELD(data, s32 *, 0x2C)) {
    case 8:
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 4)[M2C_FIELD(arg0, s32 *, 0x38)];
        M2C_FIELD(arg0, void **, 0x34) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    case 0:
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 0x1C)[M2C_FIELD(arg0, s32 *, 0x38)];
        M2C_FIELD(arg0, void **, 0x34) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    }
    data = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(data, s32 *, 0x3C);
    return (M2C_UNK)data;
}

s32 fn_8005828C(void *arg0);

s32 fn_8005828C(void *arg0) {
    void *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = M2C_FIELD(arg0, void **, 0x28);
    type = M2C_FIELD(obj, s32 *, 0x2C);
    switch (type) {
    case 8:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0x18);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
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

/* .data 0x803E6AF8-0x803E6BF8 */

void *lbl_803E6B78[16] = {
    0, 0, &fn_80057E08, &fn_80057EC8,
    &fn_80057F14, &fn_80022C44, &fn_800580C4, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

