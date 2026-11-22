/* Functions from 0x8039FE3C to 0x803A1100, a part of text_8039FE3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S803A0718: first parameter of fn_803A0718 */
#define S803A0718_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6;
typedef struct S803A0718 { S803A0718_MEMBERS } S803A0718;
/* S803A0C68: first parameter of fn_803A0C68 */
#define S803A0C68_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S803A0C68 { S803A0C68_MEMBERS } S803A0C68;
/* S803A0F2C: first parameter of fn_803A0F2C */
#define S803A0F2C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S803A0F2C { S803A0F2C_MEMBERS } S803A0F2C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056EAF0 T_lbl_8056EAF0;
typedef struct T_fn_803A0234_rmode T_fn_803A0234_rmode;
typedef struct T_fn_803A0C68_arg1 T_fn_803A0C68_arg1;
typedef struct T_fn_803A0F2C_arg1 T_fn_803A0F2C_arg1;
typedef struct T_fn_803A0F2C_arg2 T_fn_803A0F2C_arg2;
typedef struct T_fn_803A1018_a T_fn_803A1018_a;
typedef struct T_fn_803A1018_b T_fn_803A1018_b;
#define T_lbl_8056EAF0_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C;
struct T_lbl_8056EAF0 { T_lbl_8056EAF0_MEMBERS };
#define T_fn_803A0234_rmode_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x2]; \
    u16 f8;
struct T_fn_803A0234_rmode { T_fn_803A0234_rmode_MEMBERS };
#define T_fn_803A0C68_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_803A0C68_arg1 { T_fn_803A0C68_arg1_MEMBERS };
#define T_fn_803A0F2C_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_803A0F2C_arg1 { T_fn_803A0F2C_arg1_MEMBERS };
#define T_fn_803A0F2C_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_803A0F2C_arg2 { T_fn_803A0F2C_arg2_MEMBERS };
#define T_fn_803A1018_a_MEMBERS \
    volatile f32 f0; \
    volatile f32 f4; \
    volatile f32 f8;
struct T_fn_803A1018_a { T_fn_803A1018_a_MEMBERS };
#define T_fn_803A1018_b_MEMBERS \
    volatile f32 f0; \
    f32 f4; \
    volatile f32 f8;
struct T_fn_803A1018_b { T_fn_803A1018_b_MEMBERS };

extern s32 lbl_8056E020[];

f32 fn_8039DF20(f32);
M2C_UNK fn_803A1100(f32 *, const f32 *);

typedef struct Texture05B4 { u32 unk0; u16 width, height; u8 pad8[0x24]; void *data; u8 pad30[0x1A]; u16 format; } Texture05B4;

f32 fn_8039AE80(u32 arg0);

extern u8 lbl_80570B6C;

extern const s32 lbl_803DB7A0[12];

void fn_8038ED64(void);

#pragma auto_inline off

void fn_80399D08(void);

void fn_8039AAF8(void);

void fn_8039AB58(void);

void fn_8039AE54(void);

void fn_8039B1F8(void);

M2C_UNK fn_8039B1FC(void);
void fn_8039B290(void);

void fn_8039C770(void);

void * fn_8039C840(void);

void fn_8039E234(void);

void fn_8039E28C(void);

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

void fn_8039E2BC(s32 arg0, s32 arg1);

void fn_8039E414(f32 *arg0, const f32 *arg1);

void fn_8039E528(void *arg0, const void *arg1);

void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);

void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2);

void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2);

void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2);

void fn_8039EBFC(void);

void fn_8039F828(f32 *m, const f32 *q);

s32 fn_8039FE3C(void) {
    return 1;
}

void fn_8039FE44(void) {

}

void fn_8039FE48(void) {

}

void fn_8039FE4C(void) {

}

void fn_8039FE50(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}

void fn_8039FE5C(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}

void fn_8039FE68(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA30[0x30];

    fn_8039EBFC(lbl_8056EA30, ((s32 *)lbl_803DB7A0), 0x30);
}

void fn_8039FE80(void) {

}

void fn_8039FE84(s32 arg0) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA30[0x30];

    fn_8039EBFC(lbl_8056EA30, arg0, 0x30);
}

void fn_8039FE98(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA60[0x30];

    fn_8039EBFC(lbl_8056EA60, ((s32 *)lbl_803DB7A0), 0x30);
}

void fn_8039FEB0(void) {

}

void fn_8039FEB4(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA90[0x30];
    extern u8 lbl_8056EAC0[0x30];

    fn_8039EBFC(lbl_8056EA90, ((s32 *)lbl_803DB7A0), 0x30);
    fn_8039EBFC(lbl_8056EAC0, ((s32 *)lbl_803DB7A0), 0x30);
}

void fn_8039FF04(void) {

}

void fn_8039FF08(s32 arg0) {
    void fn_8039EBFC();
    void fn_8039E414();
    extern u8 lbl_8056EA90[0x30];
    extern u8 lbl_8056EAC0[0x30];
    extern s32 lbl_8056E020[];

    fn_8039EBFC(lbl_8056EA90, arg0, 0x30);
    fn_8039E414(lbl_8056EAC0, arg0);
    lbl_8056E020[0xB0 / 4] |= 2;
}

void fn_8039FF68(void) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;
    extern u8 lbl_8056EB30[0x10];

    lbl_80570BF4 = 0;
    lbl_80570BF8 = 0;
    ((M2C_UNK *)lbl_8056EB30)[0] = 0;
    ((M2C_UNK *)lbl_8056EB30)[1] = 0;
    ((M2C_UNK *)lbl_8056EB30)[2] = 0;
    ((M2C_UNK *)lbl_8056EB30)[3] = 0;
}

void fn_8039FF90(void) {

}

void fn_8039FF94(s32 arg0, s32 arg1) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;
    lbl_80570BF4 = arg0;
    lbl_80570BF8 = arg1;
}

s32 fn_8039FFA0(u32 arg0) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;

    if (arg0 >= (u32) lbl_80570BF8) {
        return 0;
    }
    return ((s32 *) lbl_80570BF4)[arg0];
}

void fn_8039FFC4(s32 arg0, s32 arg1) {
    extern u8 lbl_8056EB30[0x10];
    ((M2C_UNK *)lbl_8056EB30)[arg0] = arg1;
}

s32 fn_8039FFD8(s32 arg0) {
    extern u8 lbl_8056EB30[0x10];
    return ((M2C_UNK *)lbl_8056EB30)[arg0];
}

void fn_8039FFEC(void) {
    void fn_8039FEB4(void);
    void fn_8039FF68(void);

    fn_8039FE48();
    fn_8039FE50();
    fn_8039FE68();
    fn_8039FEB4();
    fn_8039FE98();
    fn_8039FF68();
}

void fn_803A0020(void) {
    fn_8039FF90();
    fn_8039FEB0();
    fn_8039FF04();
    fn_8039FE80();
    fn_8039FE5C();
    fn_8039FE4C();
}

void fn_803A0054(void) {

}

void fn_803A0058(void) {
    extern u8 lbl_8056EB50[0x10];

    ((s32 *)lbl_8056EB50)[0] = 0;
    ((s32 *)lbl_8056EB50)[1] = 0;
}

void fn_803A0070(void) {
    extern u8 lbl_8056EB50[0x10];

    ((s32 *)lbl_8056EB50)[0] = 0;
    ((s32 *)lbl_8056EB50)[1] = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_803A0088(void) {
    void DVDInit();
    s32 OSGetMEM1ArenaHi(), OSGetMEM1ArenaLo(), OSGetMEM2ArenaHi(), OSGetMEM2ArenaLo();
    void OSSetMEM1ArenaLo(s32), OSSetMEM2ArenaLo(s32);
    void fn_8021AAB4(void *, ...);
    M2C_UNK VIInit(), VIWaitForRetrace();
    s32 fn_80342050(s32, u32, s32);
    s32 fn_803422B0(s32, s32);
    s32 MEMAllocFromAllocator(void *, s32);
    void MEMInitAllocatorForExpHeap(void *, s32, s32);
    u16 fn_8034F730();
    void fn_803503F0(), fn_8039C770();
    extern const u32 lbl_803DB890[10];
    extern void *lbl_80570BEC;
    extern s32 lbl_80570C10;
    extern s32 lbl_80570C14;
    extern s32 lbl_80570C18;
    extern s32 lbl_80570C1C;
    u8 sp18[16], sp8[16];
    u32 size;
    s32 lo, hi;
    s32 base, remaining, next;
    DVDInit(); VIInit(); VIWaitForRetrace();
    lo=OSGetMEM1ArenaLo(); hi=OSGetMEM1ArenaHi(); size=hi-lo;
    fn_8021AAB4(((u8 *)lbl_803DB890),lo,hi,size,size>>20);
    lo=fn_80342050(lo,size,4); OSSetMEM1ArenaLo(hi);
    MEMInitAllocatorForExpHeap(sp18,lo,32);
    lbl_80570C14=fn_803422B0(lo,4);
    lbl_80570C10=MEMAllocFromAllocator(sp18,lbl_80570C14);
    lo=OSGetMEM2ArenaLo(); hi=OSGetMEM2ArenaHi(); size=hi-lo;
    fn_8021AAB4(((u8 *)lbl_803DB890)+20,lo,hi,size,size>>20);
    lo=fn_80342050(lo,size,4); OSSetMEM2ArenaLo(hi);
    MEMInitAllocatorForExpHeap(sp8,lo,32);
    lbl_80570C1C=fn_803422B0(lo,4);
    lbl_80570C18=MEMAllocFromAllocator(sp8,lbl_80570C1C);
    if(fn_8034F730()==1) {
        base=lbl_80570C18;
        remaining=lbl_80570C1C;
        next=base+0x120000;
        lbl_80570BEC=(void *)base;
        lbl_80570C18=next+0xF00;
        remaining-=0x120000;
        lbl_80570C1C=remaining-0xF00;
    } else {
        base=lbl_80570C18;
        remaining=lbl_80570C1C;
        next=base+0x20000;
        lbl_80570BEC=(void *)base;
        lbl_80570C18=next+0x120;
        remaining-=0x20000;
        lbl_80570C1C=remaining-0x120;
    }
    fn_803503F0(); fn_8039C770();
}
#pragma global_optimizer reset

void fn_803A0234(const s32 *arg0, s32 arg1, s32 arg2) {
    struct Q16 { s32 v[4]; };
    struct Sizes { s32 ptr[3]; s32 size[3]; };
    void *fn_8039C840(void);
    M2C_UNK GXInit();
    M2C_UNK fn_803864E0();
    M2C_UNK GXCopyDisp(s32, s32);
    M2C_UNK GXSetDispCopyGamma();
    M2C_UNK VISetNextFrameBuffer(s32);
    M2C_UNK VIFlush();
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    void fn_80386300(void);
    void fn_8039AAF8(void);
    void fn_803A1754(void *);
    extern u8 lbl_8056EAF0[0x40];
    extern const u32 lbl_803DB880[4];
    extern u8 lbl_80570B6C;
    struct Q16 q;
    struct Sizes s;
    T_fn_803A0234_rmode *rmode;
    s32 addr;
    s32 size;
    s32 i;
    s32 *g;

    rmode = fn_8039C840();
    ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f14 = arg1;
    addr = ((T_lbl_8056EAF0 *)lbl_8056EAF0)->fC;
    addr = (s32)&((u8 *)arg1)[addr];
    size = ((rmode->f4 + 15) & 0xFFF0) * rmode->f8 * sizeof(u16);
    ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f0 = addr;
    ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f18 = arg2;
    addr += size;
    ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f4 = addr;
    addr += size;
    ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f20 = addr;
    addr += arg0[2];
    if (arg0[3] > 0) {
        ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f24 = addr;
        addr += arg0[3];
    } else {
        ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f24 = 0;
    }
    if (arg0[4] > 0) {
        ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f28 = addr;
        addr += arg0[4];
    } else {
        ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f28 = 0;
    }
    if (arg0[5] > 0) {
        ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f2C = addr;
        addr += arg0[5];
    } else {
        ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f2C = 0;
    }
    g = (s32 *)lbl_8056EAF0;
    g[12] = addr;
    g[13] = g[12] + 0x3000;
    g[14] = addr + 0x6000;
    g[15] = addr + 0x6400;
    g[7] = addr + 0x7400;
    GXInit(g[6], arg0[0]);
    fn_80386300();
    q = (*(const struct Q16 *)&lbl_803DB880);
    fn_803864E0(&q);
    GXCopyDisp(g[1], 1);
    GXSetDispCopyGamma(0);
    VISetNextFrameBuffer(g[1]);
    VIFlush();
    for (i = 0; i < 100; i++) {
        VIWaitForRetrace();
    }
    size = VIGetRetraceCount();
    g = (s32 *)lbl_8056EAF0;
    g[4] = size;
    fn_8039AAF8();
    s.ptr[0] = g[9];
    s.ptr[1] = g[10];
    s.ptr[2] = g[11];
    s.size[0] = arg0[3];
    s.size[1] = arg0[4];
    s.size[2] = arg0[5];
    fn_803A1754(&s);
    *(s32 *)&lbl_80570B6C = 0;
}

s32 fn_803A0434(s32 arg0, s32 arg1) {
    M2C_UNK fn_80382C88();
    M2C_UNK fn_80382DC0(s32, s32);
    void fn_8039E234(void);
    fn_80382C88();
    fn_80382DC0(arg0, arg1);
    fn_8039B1F8();
    fn_8039E234();
    return 1;
}

void fn_803A0484(void) {

}

void fn_803A0488(void) {
    void fn_803A0234();
    M2C_UNK fn_8039B1FC();
    M2C_UNK fn_80382C88();

    fn_803A0234();
    fn_8039B1F8();
    fn_8039FFEC();
    fn_8039B1FC();
    fn_80382C88();
    fn_803A0058();
    fn_80399D08();
    fn_803A0054();
}

void fn_803A04C4(void) {

}

void fn_803A04C8(void) {
    void fn_803A1350();
    void fn_803A1354();

    fn_803A0070();
    fn_80383F70();
    fn_8038ED64();
    fn_803A1350();
    fn_803A1354();
    fn_8039B290();
    fn_803A0020();
    fn_8039AB58();
}

void fn_803A0504(s32 arg0) {
    extern u8 lbl_8056EB50[0x10];
    ((s32 *)lbl_8056EB50)[1] = arg0;
}

void fn_803A0514(s32 arg0) {
    extern u8 lbl_8056EB50[0x10];
    ((s32 *)lbl_8056EB50)[0] = arg0;
}

s32 fn_803A0520(void) {
    extern u8 lbl_8056EB50[0x10];
    extern u8 lbl_80570C08[8];
    void (*cb)(s32, void *);

    cb = (void (*)(s32, void *)) ((s32 *)lbl_8056EB50)[0];
    if (cb != NULL) {
        cb(1, lbl_80570C08);
    }
    return 0;
}

s32 fn_803A0560(void) {
    extern u8 lbl_8056EB50[0x10];
    extern u8 lbl_80570C08[8];
    void (*cb)(s32, void *);

    cb = (void (*)(s32, void *)) ((s32 *)lbl_8056EB50)[1];
    if (cb != NULL) {
        cb(2, lbl_80570C08);
    }
    return 0;
}

void fn_803A05A4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, arg2, arg3 * arg4 * arg6);
}

s32 fn_803A05B4(u32 *destination, const Texture05B4 *input) {
    u32 *out=destination;
    void fn_80382D68(s32,s32);
    void *data=input->data;
    u32 format=input->format;
    u32 width=input->width;
    u32 height=input->height;
    u32 a,b,c,d,e,f,g,h,j;
    u32 size;
    u32 *end;
    u32 zero;
    if((u32)out&15) {
        fn_80382D68(3,4);
        return 0;
    }
    fn_803A05A4(out+8,format,data,width,height,0,4);
    a=0x46535448; out[0]=__lwbrx(&a,0);
    size=width*height*4;
    b=size+0x10; out[1]=__lwbrx(&b,0);
    c=0x10; out[2]=__lwbrx(&c,0);
    zero=0;
    d=zero; out[3]=__lwbrx(&d,0);
    e=0x54525650; out[4]=__lwbrx(&e,0);
    f=size+8; out[5]=__lwbrx(&f,0);
    g=0x6010; out[6]=__lwbrx(&g,0);
    h=width+(height<<16); out[7]=__lwbrx(&h,0);
    end=(u32 *)((u8 *)out+size);
    end[8]=0x43464F45;
    j=end[8]; end[8]=__lwbrx(&j,0);
    end[9]=zero; end[10]=zero; end[11]=zero;
    return 1;
}

s32 fn_803A0718(S803A0718 *arg0) {
    return (arg0->f4 * arg0->f6 * 4) + 0x30;
}

void fn_803A0730(s32 arg0) {
    void fn_803A091C(s32, s32);
    void fn_803A0AD0();
    fn_803A0AD0();
    fn_803A091C(arg0, arg0);
}

void fn_803A0768(void *arg0, void *arg1) {
    void fn_8039E28C();
    void fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(const f32 *, const f32 *);
    M2C_UNK fn_803A1100(f32 *, const f32 *);
    extern f32 lbl_803DB8B8[];
    extern f32 lbl_803DB8E8[];
    
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    fn_8039E28C(m);
    fn_8039E750(a, arg1, lbl_803DB8B8);
    fn_803A1100(a, a);
    fn_8039E528(b, arg1);
    b[1] = 0.0f;
    fn_803A1100(b, b);
    fn_8039E750(b, lbl_803DB8E8, b);
    s = fn_8039DF20(2.0f * (1.0f + fn_803A10FC(a, b)));
    if (s < 0.00999999978f) {
        fn_8039E9C0((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = 1.0f / s;
    fn_803A1018(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = 0.5f * s;
    fn_8039F828(rot, q);
    fn_8039E528(trans, arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    fn_8039E2BC((s32)m, (s32)trans);
    fn_8039E2A8((s32)m, (s32)m, (s32)rot);
    fn_8039E2BC((s32)m, (s32)neg);
    fn_8039E2A8((s32)arg0, (s32)m, (s32)arg1);
}

void fn_803A091C(s32 arg0, s32 arg1);

void fn_803A091C(s32 arg0, s32 arg1) {
    void fn_8039E28C();
    void fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(const f32 *, const f32 *);
    M2C_UNK fn_803A1100(f32 *, const f32 *);
    extern f32 lbl_803DB8D8[];
    extern f32 lbl_803DB918[];

    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    fn_8039E28C(m);
    fn_8039E750(a, (f32 *)arg1, lbl_803DB8D8);
    fn_803A1100(a, a);
    fn_8039E528(b, (void *)arg1);
    b[0] = 0.0f;
    fn_803A1100(b, b);
    fn_8039E750(b, lbl_803DB918, b);
    s = fn_8039DF20(2.0f * (1.0f + fn_803A10FC(a, b)));
    if (s < 0.00999999978f) {
        fn_8039EA04((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = 1.0f / s;
    fn_803A1018(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = 0.5f * s;
    fn_8039F828(rot, q);
    fn_8039E528(trans, (void *)arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    fn_8039E2BC((s32)m, (s32)trans);
    fn_8039E2A8((s32)m, (s32)m, (s32)rot);
    fn_8039E2BC((s32)m, (s32)neg);
    fn_8039E2A8((s32)arg0, (s32)m, (s32)arg1);
}

void fn_803A0AD0(void *arg0, void *arg1);

void fn_803A0AD0(void *arg0, void *arg1) {
    void fn_8039E28C();
    void fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(const f32 *, const f32 *);
    M2C_UNK fn_803A1100(f32 *, const f32 *);
    extern const u32 lbl_803DB8C8[4];
    
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    fn_8039E28C(m);
    fn_8039E750(a, arg1, ((f32 *)lbl_803DB8C8));
    fn_803A1100(a, a);
    fn_8039E528(b, arg1);
    fn_803A1100(b, b);
    s = fn_8039DF20(2.0f * (1.0f + fn_803A10FC(a, b)));
    if (s < 0.00999999978f) {
        fn_8039E97C((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = 1.0f / s;
    fn_803A1018(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = 0.5f * s;
    fn_8039F828(rot, q);
    fn_8039E528(trans, arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    fn_8039E2BC((s32)m, (s32)trans);
    fn_8039E2A8((s32)m, (s32)m, (s32)rot);
    fn_8039E2BC((s32)m, (s32)neg);
    fn_8039E2A8((s32)arg0, (s32)m, (s32)arg1);
}

void fn_803A0C68(S803A0C68 *arg0, const void *arg1) {
    arg0->f0 = ((T_fn_803A0C68_arg1 *)arg1)->f0;
    arg0->f4 = ((T_fn_803A0C68_arg1 *)arg1)->f4;
    arg0->f8 = ((T_fn_803A0C68_arg1 *)arg1)->f8;
    arg0->fC = ((T_fn_803A0C68_arg1 *)arg1)->fC;
}

s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0) {

f32 a,b,c,d,e,f,g,h;
s32 r,gc,bc,ac;
u32 low,high;
a=fn_8039AE80((u8)arg0);b=fn_8039AE80((u8)(arg0>>8));c=fn_8039AE80((u8)(arg0>>16));d=fn_8039AE80((u32)arg0>>24);
e=fn_8039AE80((u8)arg1);f=fn_8039AE80((u8)(arg1>>8));g=fn_8039AE80((u8)(arg1>>16));h=fn_8039AE80((u32)arg1>>24);
r=((s32 (*)(f32))fn_8039AE54)(farg0*(e-a)+a);gc=((s32 (*)(f32))fn_8039AE54)(farg0*(f-b)+b);bc=((s32 (*)(f32))fn_8039AE54)(farg0*(g-c)+c);
ac=((s32 (*)(f32))fn_8039AE54)(farg0*(h-d)+d);
low=(r&255)|((gc&255)<<8);
high=((u32)ac<<24)|((bc&255)<<16);
return low|high;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_803A0DFC(const f32 *arg0) {

u8 r=(s32)(255.0f*arg0[0]);
u8 g=(s32)(255.0f*arg0[1]);
u8 a=(s32)(255.0f*arg0[3]);
u8 b=(s32)(255.0f*arg0[2]);
u32 high = (a << 24) | (b << 16);
u32 low = r | (g << 8);
return low | high;
}
#pragma global_optimizer reset

u32 fn_803A0E70(u32 arg0, u32 arg1) {
    u32 r = (((arg0 & 0xFF) * (arg1 & 0xFF)) + 0xFF) >> 8;
    u32 g = ((((arg0 >> 8) & 0xFF) * ((arg1 >> 8) & 0xFF)) + 0xFF) >> 8;
    u32 b = ((((arg0 >> 16) & 0xFF) * ((arg1 >> 16) & 0xFF)) + 0xFF) >> 8;
    u32 a = (((arg0 >> 24) * (arg1 >> 24)) + 0xFF) >> 8;

    return r | (g << 8) | ((a << 24) | (b << 16));
}

void fn_803A0ED0(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t) {
    
    f32 inv = 1.0f - t;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    x = arg1[0] * inv + arg2[0] * t;
    y = arg1[1] * inv + arg2[1] * t;
    z = arg1[2] * inv + arg2[2] * t;
    w = arg1[3] * inv + arg2[3] * t;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    arg0[3] = w;
}

void fn_803A0F2C(S803A0F2C *arg0, const void *arg1, const void *arg2, f32 farg0) {
    
    f32 temp_f8;
    s32 z;
    s32 y;
    s32 x;

    temp_f8 = 1.0f - farg0;
    x = (s32) (((f32) ((T_fn_803A0F2C_arg1 *)arg1)->f0 * temp_f8) + ((f32) ((T_fn_803A0F2C_arg2 *)arg2)->f0 * farg0));
    y = (s32) (((f32) ((T_fn_803A0F2C_arg1 *)arg1)->f4 * temp_f8) + ((f32) ((T_fn_803A0F2C_arg2 *)arg2)->f4 * farg0));
    z = (s32) (((f32) ((T_fn_803A0F2C_arg1 *)arg1)->f8 * temp_f8) + ((f32) ((T_fn_803A0F2C_arg2 *)arg2)->f8 * farg0));
    arg0->f0 = x;
    arg0->f4 = y;
    arg0->f8 = z;
}

void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);

void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2) {
    M2C_UNK PSVECCrossProduct(f32 *, f32 *, f32 *);
    f32 a[3];
    f32 b[3];
    f32 z1, y1, x1, z0, y0, x0;
    if ((s32)arg2 != 0) {
        x0 = *(volatile f32 *)(arg1 + 0); /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
        y0 = *(volatile f32 *)(arg1 + 1);
        z0 = *(volatile f32 *)(arg1 + 2);
        x1 = *(volatile f32 *)(arg2 + 0);
        y1 = *(f32 *)(arg2 + 1);
        z1 = *(f32 *)(arg2 + 2);
        ((T_fn_803A1018_a *)a)->f0 = x0;
        ((T_fn_803A1018_a *)a)->f4 = y0;
        ((T_fn_803A1018_a *)a)->f8 = z0;
        ((T_fn_803A1018_b *)b)->f0 = x1;
        ((T_fn_803A1018_b *)b)->f4 = y1;
        ((T_fn_803A1018_b *)b)->f8 = z1;
        PSVECCrossProduct(a, b, a);
        arg0[0] = a[0]; arg0[1] = a[1]; arg0[2] = a[2];
    } else {
        a[0] = arg0[0];
        x1 = arg1[0];
        a[1] = arg0[1];
        y1 = arg1[1];
        z0 = arg0[2];
        z1 = arg1[2];
        a[2] = z0;
        b[0] = x1; b[1] = y1; b[2] = z1;
        PSVECCrossProduct(a, b, a);
        arg0[0] = a[0]; arg0[1] = a[1]; arg0[2] = a[2];
    }
}
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);

f32 fn_803A10FC(const f32 *arg0, const f32 *arg1) {
    f32 PSVECDotProduct(const f32 *, const f32 *);
    return PSVECDotProduct(arg0, arg1);
}

void fn_803A1350(void);

void fn_803A1354(void);

void fn_803A1754(void *arg0);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

  /* 0x80575C10 */
  /* 0x80575C14 */

#pragma force_active on
s32 lbl_80570BF0 = 0;  /* 0x80570BF0 */
s32 lbl_80570BF4 = 0;  /* 0x80570BF4 */
s32 lbl_80570BF8 = 0;  /* 0x80570BF8 */
u8 lbl_80570C00[0x8] = {0};  /* 0x80570C00 */
u8 lbl_80570C08[8] = {0};  /* 0x80570C08 */
s32 lbl_80570C10 = 0;  /* 0x80570C10 */
s32 lbl_80570C14 = 0;  /* 0x80570C14 */
s32 lbl_80570C18 = 0;  /* 0x80570C18 */
s32 lbl_80570C1C = 0;  /* 0x80570C1C */

const u32 lbl_803DB880[4] = {
    0, 0, 0, 0x3F800000
};  /* 0x803DB880 size 0x10 */
const u32 lbl_803DB890[10] = {
    0x4D656D31, 0x3A255820, 0x25582025, 0x58202564, 0x4D420A00, 0x4D656D32, 0x3A255820, 0x25582025,
    0x58202564, 0x4D420A00
};  /* 0x803DB890 size 0x28 */
__declspec(section ".rodata") f32 lbl_803DB8B8[4] = { 1.0f, 0.0f, 0.0f, 0.0f };  /* 0x803DB8B8 size 0x10 */
const u32 lbl_803DB8C8[4] = {
    0, 0, 0xBF800000, 0
};  /* 0x803DB8C8 size 0x10 */
__declspec(section ".rodata") f32 lbl_803DB8D8[4] = { 0.0f, 1.0f, 0.0f, 0.0f };  /* 0x803DB8D8 size 0x10 */
__declspec(section ".rodata") f32 lbl_803DB8E8[12] = { 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f };  /* 0x803DB8E8 size 0x30 */
__declspec(section ".rodata") f32 lbl_803DB918[12] = { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f };  /* 0x803DB918 size 0x30 */

u8 lbl_8056EA30[0x30] = {0};  /* 0x8056EA30 */
u8 lbl_8056EA60[0x30] = {0};  /* 0x8056EA60 */
u8 lbl_8056EA90[0x30] = {0};  /* 0x8056EA90 */
u8 lbl_8056EAC0[0x30] = {0};  /* 0x8056EAC0 */
u8 lbl_8056EAF0[0x40] = {0};  /* 0x8056EAF0 */
u8 lbl_8056EB30[0x10] = {0};  /* 0x8056EB30 */
u8 lbl_8056EB40[0x10] = {0};  /* 0x8056EB40 */
u8 lbl_8056EB50[0x10] = {0};  /* 0x8056EB50 */
