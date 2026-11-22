/* Functions from 0x80024224 to 0x80024D4C, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E51E0[16];
extern void *lbl_803E5220[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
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

s32 fn_8037D2CC(s32, s32, s32);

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

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

#pragma push
#pragma opt_strength_reduction off
/* Constructor uses the offset loop form. */
s32 fn_80024224(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80024ABC(void *,s32);
s32 fn_8037D2CC(s32,s32,s32);

s32 off,i;
void *data,*p;
u32 c,a,b;
f32 zero;
s32 count,mem;
fn_80022978(arg0);
M2C_FIELD(arg0,void**,4)=lbl_803E51E0;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x40)=0;
a=M2C_FIELD(data,u32*,4);
c=M2C_FIELD(data,u32*,0x10);
b=M2C_FIELD(data,u32*,8);
count=((((c>>24)&0xFF)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)))*(((((a>>24)&0xFF)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+((((b>>24)&0xFF)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
M2C_FIELD(arg0,s32*,0x34)=count;
if(count>=1) {
mem=fn_8037D2CC(lbl_8056FDA0,count*16,0);
M2C_FIELD(arg0,s32*,0x40)=mem;
if(mem) {
M2C_FIELD(arg0,s32*,0x30)=mem;
i=0;
off=0;
do {
p=(char*)arg0+off;
M2C_FIELD(p,s32*,0x64)=0;
M2C_FIELD(p,s32*,0x74)=0;
M2C_FIELD(p,f32*,0x70)=0.0f;
fn_80024ABC(arg0,i);
i++; off+=0x24;
} while(i<4);
{
void *hdr=M2C_FIELD(arg0,void**,0x2C);
if (SwapU32_80048E44(*M2C_FIELD(hdr,u32**,0x14))==0) goto fail;
if (SwapU32_80048E44(*M2C_FIELD(hdr,u32**,0x18))==0) goto fail;
if (SwapU32_80048E44(*M2C_FIELD(hdr,u32**,0x1C))==0) goto fail;
if (SwapU32_80048E44(*M2C_FIELD(hdr,u32**,0x20))==0) goto fail;
}
zero=0.0f;
M2C_FIELD(arg0,f32*,0x50)=zero;
M2C_FIELD(arg0,f32*,0x4C)=zero;
M2C_FIELD(arg0,f32*,0x48)=zero;
M2C_FIELD(arg0,f32*,0x44)=zero;
return (s32)arg0;
}
}
fail:
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return (s32)arg0;
}
/* Restore the surrounding C compilation state. */
#pragma pop

M2C_UNK fn_800243F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E51E0;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80024480(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80024224(void *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xE4);
    if (ptr != NULL) {
        fn_80024224(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800244E0(void) {
    return 0x25D;
}

void fn_800244E8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u8 *p;
    s32 i;
    u32 raw;

    i = 0;
    p = arg0;
    do {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x28);
        M2C_FIELD(p, f32 *, 0x70) = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        i++;
        p += 0x24;
    } while (i < 4);
}

void fn_80024560(void *arg0, void *arg1, f32 arg2) {
    extern s32 lbl_805709A0;
    
    M2C_UNK fn_8035E844(s32, f32 *);
   M2C_UNK fn_8039E528(f32 *, void *);
    f32 fn_803A10FC(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0(void*,void*,void*);
    void fn_80024ABC(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_80381560(s32);
    void fn_80024AA8(void *, void *, f32, f32, f32, f32);
    void fn_803629CC(void *, void *);
    f32 d[4];
    f32 c[4];
    f32 b[4];
    f32 a[4];
    s32 cam;
    s32 idx;
    s32 i;
    s32 off, off2;
    s32 j;
    u32 *keys;
    u8 *ch;
    f32 step, pos;

    if (!(M2C_FIELD(arg0, volatile u32 *, 0) & 0x40000000)) {
        cam = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
        if (cam != 0) {
            fn_8035E844(cam, d);
            fn_8035E898(cam, c);
            if (abda_swap32s(*M2C_FIELD(arg0, u32 **, 0x2C)) == 1) {
                fn_803A1240(a, c, d);
                fn_803A1100((s32)a, (s32)a);
                fn_8039E528(b, arg1);
                fn_803A1240(b, b, d);
                fn_803A12B0(a, a, fn_803A10FC(a, b));
                fn_803A11D0(c, d, a);
            }
            for (i = 0; i < 4; i++) {
                keys = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C) + i * 4, u32 **, 0x14);
                ch = (u8 *)arg0 + 0x54 + i * 0x24;
                if (M2C_FIELD(ch, s32 *, 0x20) == 0) {
                    while (1) {
                        if (M2C_FIELD(ch, f32 *, 0x18) >= M2C_FIELD(ch, f32 *, 0x1C)) {
                            M2C_FIELD(ch, f32 *, 0x18) -= M2C_FIELD(ch, f32 *, 0x1C);
                            M2C_FIELD(ch, f32 *, 0) = M2C_FIELD(ch, f32 *, 0xC) * M2C_FIELD(ch, f32 *, 0x1C) + M2C_FIELD(ch, f32 *, 0);
                            M2C_FIELD(ch, f32 *, 0x1C) = arg2;
                            break;
                        }
                        M2C_FIELD(ch, f32 *, 0x1C) -= M2C_FIELD(ch, f32 *, 0x18);
                        if (M2C_FIELD(ch, u32 *, 0x10) == abda_swap32s(*keys) - 1) {
                            if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24)) == 0) {
                                M2C_FIELD(ch, s32 *, 0x20) = 1;
                                break;
                            }
                            M2C_FIELD(ch, u32 *, 0x10) = 0;
                        } else {
                            M2C_FIELD(ch, u32 *, 0x10)++;
                        }
                        fn_80024ABC(arg0, i);
                    }
                }
            }
            M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x78);
            M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x9C);
            M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0xC0);
            { f32 distance=fn_80377728(d,c); f32 scale=2.0f; f32 radius=M2C_FIELD(arg0,f32*,0x44);
            M2C_FIELD(arg0, f32 *, 0x38) = -(distance-radius);
            M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x38) - scale * radius; }
            step = M2C_FIELD(arg0, f32 *, 0x38) / fn_80381560(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4)));
            idx = -1;
            pos = 0.0f;
            for (i = 0; i < abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4)); i++) {
                pos += step;
                idx++;
                fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x48), 0.0f);
                if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) > 1) {
                    idx++;
                    fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), -M2C_FIELD(arg0, f32 *, 0x48), 0.0f);
                }
                if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) > 2) {
                    idx++;
                    fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), 0.0f, -M2C_FIELD(arg0, f32 *, 0x4C));
                }
                if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) > 3) {
                    idx++;
                    fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), 0.0f, M2C_FIELD(arg0, f32 *, 0x4C));
                }
            }
            pos = M2C_FIELD(arg0, f32 *, 0x3C);
            for (i = 0; i < abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8)); i++) {
                idx++;
                fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x48), 0.0f);
                if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) > 1) {
                    idx++;
                    fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), -M2C_FIELD(arg0, f32 *, 0x48), 0.0f);
                }
                if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) > 2) {
                    idx++;
                    fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), 0.0f, -M2C_FIELD(arg0, f32 *, 0x4C));
                }
                if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) > 3) {
                    idx++;
                    fn_80024AA8(arg0, M2C_FIELD(arg0, u8 **, 0x40) + idx*16, pos, M2C_FIELD(arg0, f32 *, 0x50), 0.0f, M2C_FIELD(arg0, f32 *, 0x4C));
                }
                pos -= ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC));
            }
            fn_803629CC((void *)lbl_805709A0, (u8 *)arg0 + 0x30);
        } else {
            M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        }
    }
}
void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg1, f32 *, 0) = farg0;
    M2C_FIELD(arg1, f32 *, 4) = farg1;
    M2C_FIELD(arg1, f32 *, 8) = farg2;
    M2C_FIELD(arg1, f32 *, 0xC) = farg3;
}

#pragma global_optimizer off
void fn_80024ABC(void *arg0, s32 arg1);

void fn_80024ABC(void *arg0, s32 arg1) {

u32 index;
f32 duration;
void *track=M2C_FIELD(arg0,void ***,0x2c)[arg1+5];
void *state=(u8 *)arg0+arg1*0x24;
f32 *data=M2C_FIELD(M2C_FIELD(track,void ***,4)[M2C_FIELD(state,u32 *,0x64)],f32 **,4);
M2C_FIELD(state,f32 **,0x68)=data;
M2C_FIELD(state,f32 *,0x6c)=ReadSwapF32(data);
M2C_FIELD(state,f32 *,0x58)=ReadSwapF32(M2C_FIELD(state,f32 **,0x68)+1);
index=M2C_FIELD(state,u32 *,0x64);
if(index==SwapU32_80048E44(M2C_FIELD(track,u32 *,0))-1) {
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x24)))
M2C_FIELD(state,f32 *,0x5c)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[0],f32 **,4)+1);
else M2C_FIELD(state,f32 *,0x5c)=M2C_FIELD(state,f32 *,0x58);
} else M2C_FIELD(state,f32 *,0x5c)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[index+1],f32 **,4)+1);
duration=ReadSwapF32(M2C_FIELD(state,f32 **,0x68));
if(duration<9.99999975e-05f)
M2C_FIELD(state,f32 *,0x60)=0.0f;
else { duration=ReadSwapF32(M2C_FIELD(state,f32 **,0x68)); M2C_FIELD(state,f32 *,0x60)=(M2C_FIELD(state,f32 *,0x5c)-M2C_FIELD(state,f32 *,0x58))/duration; }
M2C_FIELD(state,f32 *,0x54)=M2C_FIELD(state,f32 *,0x58);
}
#pragma global_optimizer reset

void *fn_80024C48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5220;
    return arg0;
}

void *fn_80024C84(void *arg0, s32 arg1) {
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

void fn_80024CDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80024C48(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80024C48(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80024D3C(void) {
    return 0x25F;
}

void fn_80024D44(void *arg0) {
    M2C_UNK fn_80372EEC(s32);
    fn_80372EEC(M2C_FIELD(arg0, s32 *, 0x28));
}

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

/* vtable setup for lbl_803E6F38 */

#pragma cplusplus on

void fn_80372EEC(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E51E0-0x803E5260 */
void *lbl_803E51E0[16] = {
    0, 0, &fn_800243F4, &fn_800244E8,
    &fn_80024560, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E5220[16] = {
    0, 0, &fn_80024C84, &fn_80022C3C,
    &fn_80024D44, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
