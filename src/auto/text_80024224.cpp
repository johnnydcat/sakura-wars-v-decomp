/* Functions from 0x80024224 to 0x80024D4C, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"

extern "C" {
void fn_8035E898(void *, void *);
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5220: vtable lbl_803E5220 (auto/text_80024224.c); ctor/dtor fn_80024C48; alloc size 0x30 */
#define Obj803E5220_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    s32 f28;
typedef struct Obj803E5220 { Obj803E5220_MEMBERS } Obj803E5220;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_80024224_p T_fn_80024224_p;
typedef struct T_fn_80024560_ch T_fn_80024560_ch;
typedef struct T_fn_80024AA8_arg1 T_fn_80024AA8_arg1;
typedef struct T_fn_80024ABC_track T_fn_80024ABC_track;
typedef struct T_fn_80024ABC_state T_fn_80024ABC_state;
typedef struct T_80024224_6 T_80024224_6;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_80024224_p_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x8]; \
    f32 f70; \
    s32 f74;
struct T_fn_80024224_p { T_fn_80024224_p_MEMBERS };
#define T_fn_80024560_ch_MEMBERS \
    f32 f0; \
    u8 p4[0x8]; \
    f32 fC; \
    u32 f10; \
    u8 p14[0x4]; \
    f32 f18; \
    f32 f1C; \
    s32 f20;
struct T_fn_80024560_ch { T_fn_80024560_ch_MEMBERS };
#define T_fn_80024AA8_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80024AA8_arg1 { T_fn_80024AA8_arg1_MEMBERS };
#define T_fn_80024ABC_track_MEMBERS \
    u32 f0; \
    struct T_80024224_6 **f4;
struct T_fn_80024ABC_track { T_fn_80024ABC_track_MEMBERS };
#define T_fn_80024ABC_state_MEMBERS \
    u8 p0[0x54]; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    u32 f64; \
    f32 *f68; \
    f32 f6C;
struct T_fn_80024ABC_state { T_fn_80024ABC_state_MEMBERS };
#define T_80024224_6_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80024224_6 { T_80024224_6_MEMBERS };
extern void *lbl_803E51E0[16];
extern void *lbl_803E5220[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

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
s32 fn_80024224(Obj803E51E0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80024ABC(Obj803E51E0 *,s32);
s32 fn_8037D2CC(s32,s32,s32);

s32 off,i;
void *data,*p;
u32 c,a,b;
f32 zero;
s32 count,mem;
fn_80022978((void *)arg0, (void *)arg1, arg2, arg3);
arg0->f4=lbl_803E51E0;
data=arg0->f2C;
arg0->f40 = (u8 *)0;
a=((T_Obj803E51E0_2C *)data)->f4;
c=((T_Obj803E51E0_2C *)data)->f10;
b=((T_Obj803E51E0_2C *)data)->f8;
count=((((c>>24)&0xFF)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)))*(((((a>>24)&0xFF)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+((((b>>24)&0xFF)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
arg0->f34=count;
if(count>=1) {
mem=fn_8037D2CC(lbl_8056FDA0,count*16,0);
arg0->f40 = (u8 *)mem;
if(mem) {
arg0->f30=mem;
i=0;
off=0;
do {
p=(char*)arg0+off;
((T_fn_80024224_p *)p)->f64=0;
((T_fn_80024224_p *)p)->f74=0;
((T_fn_80024224_p *)p)->f70=0.0f;
fn_80024ABC(arg0,i);
i++; off+=0x24;
} while(i<4);
{
T_Obj803E51E0_2C *hdr=arg0->f2C;
if (SwapU32_80048E44(*hdr->f14)==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
if (SwapU32_80048E44(*hdr->f18)==0) goto fail;
if (SwapU32_80048E44(*hdr->f1C)==0) goto fail;
if (SwapU32_80048E44(*hdr->f20)==0) goto fail;
}
zero=0.0f;
arg0->f50=zero;
arg0->f4C=zero;
arg0->f48=zero;
arg0->f44=zero;
return (s32)arg0;
}
}
fail:
arg0->f0|=0x40000000;
return (s32)arg0;
}
/* Restore the surrounding C compilation state. */
#pragma pop

M2C_UNK fn_800243F4(Obj803E51E0 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);
    extern s32 lbl_8056FDA0;

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E51E0;
        if ((s32)arg0->f40 != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f40, 0);
        }
        arg0->f40 = (u8 *)0;
        arg0->f30 = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80024480(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80024224(Obj803E51E0 *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xE4);
    if (ptr != NULL) {
        fn_80024224((Obj803E51E0 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_800244E0(void) {
    return 0x25D;
}

typedef struct V_fn_800244E8_p {
    u8 p0[0x70];
    f32 f70;
} V_fn_800244E8_p;
void fn_800244E8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u8 *p;
    s32 i;
    u32 raw;

    i = 0;
    p = (unsigned char *)arg0;
    do {
        raw = ((Obj803E51E0 *)arg0)->f2C->f28;
        ((V_fn_800244E8_p *)p)->f70 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        i++;
        p += 0x24;
    } while (i < 4);
}

typedef struct V_fn_80024560_arg0 {
    volatile u32 f0;
} V_fn_80024560_arg0;
typedef struct V_fn_80024560_arg0_f2C_a4_e {
    u32 * f0;
} V_fn_80024560_arg0_f2C_a4_e;
typedef struct V_fn_80024560_arg0_f2C_a4 {
    u8 p0[0x14];
    V_fn_80024560_arg0_f2C_a4_e a[1];
} V_fn_80024560_arg0_f2C_a4;
void fn_80024560(Obj803E51E0 *arg0, void *arg1, f32 arg2) {
    extern s32 lbl_805709A0;
    
    M2C_UNK fn_8035E844(s32, f32 *);
   M2C_UNK fn_8039E528(f32 *, void *);
    f32 fn_803A10FC(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0(void*,void*,void*);
    void fn_80024ABC(Obj803E51E0 *, s32);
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

    if (!(((V_fn_80024560_arg0 *)arg0)->f0 & 0x40000000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        cam = ((T_lbl_805709A0 *)lbl_805709A0)->f24;
        if (cam != 0) {
            fn_8035E844(cam, d);
            fn_8035E898((void *)cam, (void *)c);
            if (abda_swap32s(*(u32 *)arg0->f2C) == 1) {
                fn_803A1240(a, c, d);
                fn_803A1100((s32)a, (s32)a);
                fn_8039E528(b, arg1);
                fn_803A1240(b, b, d);
                fn_803A12B0(a, a, fn_803A10FC(a, b));
                fn_803A11D0(c, d, a);
            }
            for (i = 0; i < 4; i++) {
                keys = ((V_fn_80024560_arg0_f2C_a4 *)arg0->f2C)->a[i].f0;
                ch = (u8 *)arg0 + 0x54 + i * 0x24;
                if (((T_fn_80024560_ch *)ch)->f20 == 0) {
                    while (1) {
                        if (((T_fn_80024560_ch *)ch)->f18 >= ((T_fn_80024560_ch *)ch)->f1C) {
                            ((T_fn_80024560_ch *)ch)->f18 -= ((T_fn_80024560_ch *)ch)->f1C;
                            ((T_fn_80024560_ch *)ch)->f0 = ((T_fn_80024560_ch *)ch)->fC * ((T_fn_80024560_ch *)ch)->f1C + ((T_fn_80024560_ch *)ch)->f0;
                            ((T_fn_80024560_ch *)ch)->f1C = arg2;
                            break;
                        }
                        ((T_fn_80024560_ch *)ch)->f1C -= ((T_fn_80024560_ch *)ch)->f18;
                        if (((T_fn_80024560_ch *)ch)->f10 == abda_swap32s(*keys) - 1) {
                            if (abda_swap32s(arg0->f2C->f24) == 0) {
                                ((T_fn_80024560_ch *)ch)->f20 = 1;
                                break;
                            }
                            ((T_fn_80024560_ch *)ch)->f10 = 0;
                        } else {
                            ((T_fn_80024560_ch *)ch)->f10++;
                        }
                        fn_80024ABC(arg0, i);
                    }
                }
            }
            arg0->f44 = arg0->f54;
            arg0->f48 = arg0->f78;
            arg0->f4C = arg0->f9C;
            arg0->f50 = arg0->fC0;
            { f32 distance=fn_80377728(d,c); f32 scale=2.0f; f32 radius=arg0->f44;
            arg0->f38 = -(distance-radius);
            arg0->f3C = arg0->f38 - scale * radius; }
            step = arg0->f38 / fn_80381560(abda_swap32s(arg0->f2C->f4));
            idx = -1;
            pos = 0.0f;
            for (i = 0; i < abda_swap32s(arg0->f2C->f4); i++) {
                pos += step;
                idx++;
                fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, arg0->f48, 0.0f);
                if (abda_swap32s(arg0->f2C->f10) > 1) {
                    idx++;
                    fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, -arg0->f48, 0.0f);
                }
                if (abda_swap32s(arg0->f2C->f10) > 2) {
                    idx++;
                    fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, 0.0f, -arg0->f4C);
                }
                if (abda_swap32s(arg0->f2C->f10) > 3) {
                    idx++;
                    fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, 0.0f, arg0->f4C);
                }
            }
            pos = arg0->f3C;
            for (i = 0; i < abda_swap32s(arg0->f2C->f8); i++) {
                idx++;
                fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, arg0->f48, 0.0f);
                if (abda_swap32s(arg0->f2C->f10) > 1) {
                    idx++;
                    fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, -arg0->f48, 0.0f);
                }
                if (abda_swap32s(arg0->f2C->f10) > 2) {
                    idx++;
                    fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, 0.0f, -arg0->f4C);
                }
                if (abda_swap32s(arg0->f2C->f10) > 3) {
                    idx++;
                    fn_80024AA8(arg0, arg0->f40 + idx*16, pos, arg0->f50, 0.0f, arg0->f4C);
                }
                pos -= ReadSwapF32(&arg0->f2C->fC);
            }
            fn_803629CC((void *)lbl_805709A0, (u8 *)arg0 + 0x30);
        } else {
            arg0->f0 |= 0x40000000;
        }
    }
}
void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    ((T_fn_80024AA8_arg1 *)arg1)->f0 = farg0;
    ((T_fn_80024AA8_arg1 *)arg1)->f4 = farg1;
    ((T_fn_80024AA8_arg1 *)arg1)->f8 = farg2;
    ((T_fn_80024AA8_arg1 *)arg1)->fC = farg3;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80024ABC(Obj803E51E0 *arg0, s32 arg1);

void fn_80024ABC(Obj803E51E0 *arg0, s32 arg1) {

u32 index;
f32 duration;
void *track=((void **)arg0->f2C)[arg1+5];
void *state=(u8 *)arg0+arg1*0x24;
f32 *data=((T_fn_80024ABC_track *)track)->f4[((T_fn_80024ABC_state *)state)->f64]->f4;
((T_fn_80024ABC_state *)state)->f68=data;
((T_fn_80024ABC_state *)state)->f6C=ReadSwapF32(data);
((T_fn_80024ABC_state *)state)->f58=ReadSwapF32(((T_fn_80024ABC_state *)state)->f68+1);
index=((T_fn_80024ABC_state *)state)->f64;
if(index==SwapU32_80048E44(((T_fn_80024ABC_track *)track)->f0)-1) {
if(SwapU32_80048E44(arg0->f2C->f24))
((T_fn_80024ABC_state *)state)->f5C=ReadSwapF32(((T_fn_80024ABC_track *)track)->f4[0]->f4+1);
else ((T_fn_80024ABC_state *)state)->f5C=((T_fn_80024ABC_state *)state)->f58;
} else ((T_fn_80024ABC_state *)state)->f5C=ReadSwapF32(((T_fn_80024ABC_track *)track)->f4[index+1]->f4+1);
duration=ReadSwapF32(((T_fn_80024ABC_state *)state)->f68);
if(duration<9.99999975e-05f)
((T_fn_80024ABC_state *)state)->f60=0.0f;
else { duration=ReadSwapF32(((T_fn_80024ABC_state *)state)->f68); ((T_fn_80024ABC_state *)state)->f60=(((T_fn_80024ABC_state *)state)->f5C-((T_fn_80024ABC_state *)state)->f58)/duration; }
((T_fn_80024ABC_state *)state)->f54=((T_fn_80024ABC_state *)state)->f58;
}
#pragma global_optimizer reset

void *fn_80024C48(Obj803E5220 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978(void *, void *, s32, s32);

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E5220;
    return arg0;
}

void *fn_80024C84(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80024CDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80024C48(Obj803E5220 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80024C48((Obj803E5220 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80024D3C(void) {
    return 0x25F;
}

void fn_80024D44(Obj803E5220 *arg0) {
    M2C_UNK fn_80372EEC(s32);
    fn_80372EEC(arg0->f28);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_80372EEC(void *);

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

} /* extern "C" */
