/* Functions from 0x80038B54 to 0x8003C6F8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern f32 lbl_803B7B38[];
extern f32 lbl_803B7B48[];
extern u8 lbl_803B7B58[];
extern f32 lbl_803B7B68[];
extern void *lbl_803E5BE0[16];
extern char lbl_803E5C20[37];
extern char lbl_803E5C48[13];
extern const f32 lbl_805711C0[1];
extern const f32 lbl_805711C4[1];
extern const f32 lbl_805711C8[1];
extern const f32 lbl_805711CC[1];
extern const f32 lbl_805711D8[1];
extern const f32 lbl_805711DC[1];
extern const f32 lbl_805711E0[1];
extern const f32 lbl_805711E4[1];
extern const f32 lbl_805711E8[1];
extern const f32 lbl_805711EC[1];
extern const f32 lbl_805711F8[1];
extern const f32 lbl_805711FC[1];
extern const f32 lbl_80571200[1];
extern const f32 lbl_80571204[1];
extern const f32 lbl_80571208[1];
extern const f32 lbl_8057120C[1];
extern const f32 lbl_80571210[1];
extern const f32 lbl_80571214[1];
extern const f32 lbl_80571218[1];
extern const f32 lbl_8057121C[1];
extern const f32 lbl_80571220[1];
extern const f32 lbl_80571224[1];
extern const f32 lbl_80571228[1];
extern const f32 lbl_8057122C[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805711C0[1] = {0.0f};
const f32 lbl_805711C4[1] = {255.0f};
const f32 lbl_805711C8[1] = {1.0f};
const f32 lbl_805711CC[1] = {9.999999747378752e-05f};

s32 fn_8038155C();

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E5C8();

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039EBA4(),fn_8039E560(),fn_8039E750(),fn_80362420(),fn_80362408();

void fn_8003C680(void*,void*,f32);
void fn_8039EA04(void*,void*,s32);
void fn_8036E95C(s32,void*,f32,f32,f32,f32,f32);
M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);
s32 fn_8003C5A4(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32Ld_8002D3C4(u32 *p) {
    return SwapU32_80048E44(*p);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline f32 SwapF32Res_80026DE4(f32 *p) {
    f32 v;
    u32 u;
    f32 r;
    v = *p;
    u = SwapU32p_8004747C(&v);
    r = *(f32 *)&u;
    return r;
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 SwapF32_8004B150(f32 *p) {
 struct { f32 value; } v;
 u32 u;
 v.value=*p;
 u=SwapU32p_8004747C(&v.value);
 return *(f32 *)&u;
}

static inline u32 PackColor80038DA4(f32 r,f32 g,f32 a,f32 b) {
s32 fn_8038155C();
return (u8)fn_8038155C(lbl_805711C4[0]*r) | (((u8)fn_8038155C(lbl_805711C4[0]*g)<<8) | ((fn_8038155C(lbl_805711C4[0]*a)<<24) | ((u8)fn_8038155C(lbl_805711C4[0]*b)<<16)));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

static inline f32 RandAroundP_800398CC(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_805711DC[0] + fn_8039E128(range);
    return r;
}
static inline f32 AddHalfP_800398CC(const f32 *base, f32 half) {
    f32 r = *base + half * lbl_805711DC[0];
    return r;
}
static inline f32 SubHalfP_800398CC(const f32 *base, f32 half) {
    f32 r = *base - half * lbl_805711DC[0];
    return r;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

typedef struct { f32 r, g, b, a; } ColF_8003E18C;

static inline u32 PackColor8003AC5C(const ColF_8003E18C *c) {
u32 rg=(u8)(s32)(lbl_805711C4[0]*c->r);
rg=(rg&~0xFF00)|(((s32)(lbl_805711C4[0]*c->g)<<8)&0xFF00);
return rg|(((s32)(lbl_805711C4[0]*c->a)<<24)|(((s32)(lbl_805711C4[0]*c->b)<<16)&0xFF0000));
}
static inline void UnpackColor8003AC5C(ColF_8003E18C *c,u32 v) {
c->a=lbl_805711EC[0]*(f32)(v>>24);c->b=lbl_805711EC[0]*(f32)((v>>16)&255);c->g=lbl_805711EC[0]*(f32)((v>>8)&255);c->r=lbl_805711EC[0]*(f32)(v&255);
}
static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}

static inline void CombineColorShared8003AC5C(ColF_8003E18C *out,ColF_8003E18C *other, f32 a,f32 b,f32 g,f32 r,u32 packed,s32 multiply) {
UnpackColor8003AC5C(other,packed);
if(multiply) SetColF_8003E18C(out,a*other->a,r*other->r,g*other->g,b*other->b);
else SetColF_8003E18C(out,a+other->a,r+other->r,g+other->g,b+other->b);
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

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

f32 fn_80023428(void);

s32 fn_800241D8(void *arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

void *fn_80038B54(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    
    u32 raw;
    u32 raw2;
    void *obj;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5BE0;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 3;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805711C0[0];
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805711C0[0];
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_805711C0[0];
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805711C0[0];
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805711C0[0];
    raw = M2C_FIELD(obj, u32 *, 0x58);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 1) {
        goto done;
    }
    raw2 = *M2C_FIELD(obj, u32 **, 0x5C);
    if ((((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))) >= 2) {
done:
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
    return arg0;
}

void *fn_80038C3C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80038CA8(void *, void *);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5BE0;
        fn_80038CA8(arg0, lbl_803E5BE0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80038CA8(void *arg0, void *arg1) {
    DelObj10 *child;

    if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xD8), 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    child = M2C_FIELD(arg0, DelObj10 **, 0xDC);
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0xDC) = NULL;
    }
}
#pragma cplusplus reset

void fn_80038D3C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80038B54(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xE0);
    if (ptr != NULL) {
        fn_80038B54(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80038D9C(void) {
    return 0x65;
}

#pragma opt_common_subs off

void fn_80038DA4(f32 *arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    s32 fn_8038155C();
    f32 fn_80381560(s32);
    void *fn_8003A98C(void *);
    void fn_8003A9C4(void *);
    s32 fn_800398CC(void *, void *, s32);
    s32 fn_8003BB8C(void *);
    void fn_8003BE84(void *);
    void fn_8003BF30(void *, void *, f32);
    extern s32 lbl_8056FDA0;
    s32 i;
    s32 obj;
    u32 cnum;
    s32 total, mode;
    u32 sy, sx, w, h, cnt, raw2, raw;
    void *cfg;
    void *e;
    f32 s;
    f32 acc;
    f32 *q;
    void *p;
    s32 n;
    s32 offset;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) return;
    cnum = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x30), u32 *, 0);
    n = ABDA_SWAP32(cnum);
    cfg = M2C_FIELD(arg0, void **, 0x2C);
    raw2 = M2C_FIELD(cfg, u32 *, 0xDC);
    if ((s32) ABDA_SWAP32(raw2) == 1) {
        raw = M2C_FIELD(cfg, u32 *, 0xF0);
        w = ABDA_SWAP32(raw);
        M2C_FIELD(arg0, u32 *, 0x94) = w;
        h = M2C_FIELD(cfg, u32 *, 0xF4);
        if ((s32) ABDA_SWAP32(h) > 0) M2C_FIELD(arg0, u32 *, 0x98) = ABDA_SWAP32(h);
        else M2C_FIELD(arg0, u32 *, 0x98) = w;
        total = M2C_FIELD(arg0, s32 *, 0x94) * M2C_FIELD(arg0, s32 *, 0x98);
        M2C_FIELD(arg0, s32 *, 0x88) = total;
        if (n == 0) goto fail;
        p = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(p, u32 *, 0xE0);
        if ((s32) ABDA_SWAP32(raw) >= n) goto fail;
        sx = M2C_FIELD(p, u32 *, 0xF8);
        if ((s32) ABDA_SWAP32(sx) < 0) goto fail;
        if ((s32) ABDA_SWAP32(sx) >= total) goto fail;
        sy = M2C_FIELD(p, u32 *, 0xFC);
        if ((s32) ABDA_SWAP32(sy) < 0) goto fail;
        if ((s32) ABDA_SWAP32(sy) >= total) goto fail;
        switch ((s32) SwapU32Ld_8002D3C4(&M2C_FIELD(p, u32 *, 0x100))) {
        case 0:
            if ((s32) ABDA_SWAP32(sx) < (s32) ABDA_SWAP32(sy)) M2C_FIELD(arg0, s32 *, 0x8C) = 0;
            else M2C_FIELD(arg0, s32 *, 0x8C) = 1;
            break;
        case 1:
            if ((s32) ABDA_SWAP32(sx) < (s32) ABDA_SWAP32(sy)) M2C_FIELD(arg0, s32 *, 0x8C) = 2;
            else M2C_FIELD(arg0, s32 *, 0x8C) = 3;
            break;
        }
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x6C);
    if ((M2C_FIELD(arg0, s32 *, 0xCC) = fn_8037D2CC(lbl_8056FDA0, ABDA_SWAP32(raw) * 0x78, 0)) == 0) goto fail;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0);
    raw2 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x30), u32 ***, 4)[ABDA_SWAP32(raw)];
    if ((M2C_FIELD(arg0, s32 *, 0xC8) = (s32) fn_8001FE80(M2C_FIELD(arg0, void **, 8), ABDA_SWAP32(raw2))) == 0) goto fail;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE4);
    M2C_FIELD(arg0, u32 *, 0x80) = ABDA_SWAP32(raw);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0xC8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u32 *, 0x38) = M2C_FIELD(arg0, u32 *, 0x80);
    M2C_FIELD(arg0, s32 *, 0xC8) = fn_800241D8(M2C_FIELD(arg0, void **, 0x28));
    p = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(p, u32 *, 0);
    if ((s32) ABDA_SWAP32(raw) == 2) {
        raw = M2C_FIELD(p, u32 *, 0x6C);
        if ((M2C_FIELD(arg0, s32 *, 0xD8) = fn_8037D2CC(lbl_8056FDA0, ABDA_SWAP32(raw) * 0x30, 0)) == 0) goto fail;
    }
    fn_8003BE84(arg0);
    cfg = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(cfg, u32 *, 0x68);
    M2C_FIELD(arg0, u32 *, 0x84) = ABDA_SWAP32(raw);
    raw = M2C_FIELD(cfg, u32 *, 0x58);
    if (ABDA_SWAP32(raw) != 0) {
        if (fn_8003BB8C(arg0) == 0) goto fail;
    } else {
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0xD4);
    cnt = ABDA_SWAP32(raw);
    for (i = 0, offset=0; i < (s32) cnt; i++,offset+=4) {
        q = M2C_FIELD(*(void **)(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xD4), u8 **, 4)+offset), f32 **, 4);
        if (SwapF32Res_80026DE4(q) < lbl_805711C0[0]) goto fail;
        M2C_FIELD(arg0, f32 *, 0xAC) += SwapF32Res_80026DE4(q);
    }
    e = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xD4), void ***, 4)[0], void **, 4);
    M2C_FIELD(arg0, u32 *, 0xC4) = PackColor80038DA4(ReadSwapF32(&M2C_FIELD(e, f32 *, 0x4)), ReadSwapF32(&M2C_FIELD(e, f32 *, 0x8)),
                                                     ReadSwapF32(&M2C_FIELD(e, f32 *, 0x10)), ReadSwapF32(&M2C_FIELD(e, f32 *, 0xC)));
    p = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(p, u32 *, 0xDC);
    if ((s32) ABDA_SWAP32(raw) == 1) {
        s = ReadSwapF32(&M2C_FIELD(p, f32 *, 0xE8));
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) M2C_FIELD(arg0, s32 *, 0x88) * s;
    }
    M2C_FIELD(arg0, f32 *, 0xBC) = lbl_805711C8[0] / fn_80381560(M2C_FIELD(arg0, s32 *, 0x94));
    M2C_FIELD(arg0, f32 *, 0xC0) = lbl_805711C8[0] / fn_80381560(M2C_FIELD(arg0, s32 *, 0x98));
    M2C_FIELD(arg0, f32 *, 0xA0) = SwapF32Res_80026DE4(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x70));
    if (SwapF32v_800376C4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x70)) > lbl_805711CC[0] && SwapF32v_800376C4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xD0)) > lbl_805711CC[0]) {
        for (acc = lbl_805711C0[0]; acc < SwapF32_8004B150(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xD0));
             acc += SwapF32_8004B150(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x70))) {
            for (i = 0; p = M2C_FIELD(arg0, void **, 0x2C), raw = M2C_FIELD(p, u32 *, 0x74), i < (s32) ABDA_SWAP32(raw); i++) {
                raw = M2C_FIELD(p, u32 *, 0x78);
                if ((s32) ABDA_SWAP32(raw) == 1 && (f32) M2C_FIELD(arg0, s32 *, 0x90) >= SwapF32_8004B150(&M2C_FIELD(p, f32 *, 0x7C))) break;
                fn_800398CC(arg0, fn_8003A98C(arg0), 0);
            }
            for (obj = M2C_FIELD(arg0, s32 *, 0xD0); obj != 0; obj = M2C_FIELD(obj, s32 *, 0x74)) {
                s = SwapF32_8004B150(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x70));
                fn_8003BF30(arg0, (void *) obj, s);
            }
            fn_8003A9C4(arg0);
        }
    }
    return;
fail:
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
}
/* float constants named at their pool position */
const f32 lbl_805711D8[1] = {2.0f};
const f32 lbl_805711DC[1] = {0.5f};
const f32 lbl_805711E0[1] = {182.04444885253906f};
const f32 lbl_805711E4[1] = {0.02454369328916073f};
const f32 lbl_805711E8[1] = {10430.3779296875f};
const f32 lbl_805711EC[1] = {0.003921568859368563f};

#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off

void fn_80039524(void *arg0,s32 arg1,f32 dt) {
void *fn_8003A98C(void *); void fn_8003A9C4(void *);
s32 fn_800398CC(void *,void *,s32);
M2C_UNK fn_8035EAF4(); M2C_UNK fn_8039E290(); M2C_UNK fn_8039E508();
M2C_UNK fn_803A1018(); void fn_803A1100(s32,s32);
s32 fn_80381544(f32);
extern s32 lbl_805709A0;
f32 mat[12],vec[4];
u32 raw;
void *world,*data,*p;
s32 i;
f32 time,limit,initial;
if(M2C_FIELD(arg0,u32 *,0)&0x40000000) return;
world=(void*)lbl_805709A0;
time=M2C_FIELD(arg0,f32 *,0xA0)+dt;
M2C_FIELD(arg0,f32 *,0x9C)=dt;
M2C_FIELD(arg0,f32 *,0xA0)=time;
M2C_FIELD(arg0,f32 *,0xA4)+=dt;
initial=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x70));
if(time>=initial) {
for(i=0;data=M2C_FIELD(arg0,void **,0x2C), raw=M2C_FIELD(data,u32 *,0x74), i<(s32)ABDA_SWAP32(raw);i++) {
raw=M2C_FIELD(data,u32 *,0x78);
if((s32)ABDA_SWAP32(raw)==2) {
limit=ReadSwapF32(&M2C_FIELD(data,f32 *,0x7C));
if(M2C_FIELD(arg0,f32 *,0xA4)>=limit) break;
}
data=M2C_FIELD(arg0,void **,0x2C);
raw=M2C_FIELD(data,u32 *,0x78);
if((s32)ABDA_SWAP32(raw)==1) {
if(M2C_FIELD(arg0,s32 *,0x90)>=fn_80381544(ReadSwapF32(&M2C_FIELD(data,f32 *,0x7C)))) break;
}
fn_800398CC(arg0,fn_8003A98C(arg0),arg1);
M2C_FIELD(arg0,f32 *,0xA0)=lbl_805711C0[0];
}
}
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0);
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
fn_8035EAF4(M2C_FIELD(world,void **,0x24),mat);
fn_8039E290(mat);
fn_8039E508((u8*)arg0+0x30,mat);
}
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x88);
if((s32)ABDA_SWAP32(raw)>=2) {
p=M2C_FIELD((void*)lbl_805709A0,void **,0x24);
fn_803A1240(vec,(u8*)p+0xD0,(u8*)p+0xC0);
M2C_FIELD(arg0,f32 *,0x70)=lbl_805711C0[0];
M2C_FIELD(arg0,f32 *,0x74)=lbl_805711C8[0];
M2C_FIELD(arg0,f32 *,0x78)=lbl_805711C0[0];
M2C_FIELD(arg0,f32 *,0x7C)=lbl_805711C8[0];
fn_803A1018((u8*)arg0+0x60,vec,(u8*)arg0+0x70);
fn_803A1018((u8*)arg0+0x70,(u8*)arg0+0x60,vec);
fn_803A1100((s32)arg0+0x60,(s32)arg0+0x60);
fn_803A1100((s32)arg0+0x70,(s32)arg0+0x70);
}
fn_8003A9C4(arg0);
}

void fn_80039774(void *arg0, void *arg1) {
#pragma pop
    void fn_80038CA8(void *, void *);
    fn_80038CA8(arg0, arg1);
}

void fn_80039778(void *arg0, void *arg1) {
s32 fn_800241D8(void*);
void fn_8003C028(void*,void*,f32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E93C(s32);
M2C_UNK fn_8036E950(void);
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E28C(void*);
f32 matrix[12];
s32 result;
void *p;
if((M2C_FIELD(arg0,u32*,0)&0x40000000) || !M2C_FIELD(arg0,void**,0xD0)) return;
result=fn_800241D8(M2C_FIELD(arg0,void**,0x28));
M2C_FIELD(arg0,s32*,0xC8)=result;
if(!result) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x20))==1 && arg1) {
fn_8039E270(matrix,arg1);
fn_8039E28C(arg1);
}
fn_8036E2B0();
fn_8036E4CC(1,1);
fn_8036E4D0(M2C_FIELD(arg0,s32*,0xC8),M2C_FIELD(arg0,u32*,0x80));
fn_8036E664(M2C_FIELD(arg0,s32*,0x84));
fn_8036E93C(4);
for(p=M2C_FIELD(arg0,void**,0xD0);p;p=M2C_FIELD(p,void**,0x74))
fn_8003C028(arg0,p,M2C_FIELD(arg0,f32*,0x9C));
fn_8036E950();
fn_8036E3A4();
M2C_FIELD(arg0,f32*,0x9C)=lbl_805711C0[0];
if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x20))==1 && arg1)
fn_8039E270(arg1,matrix);
}

#pragma opt_common_subs off
s32 fn_800398CC(void *arg0, void *arg1, s32 arg2);
s32 fn_800398CC(void *arg0, void *arg1, s32 arg2) {
    f32 fn_8003AA50(f32, f32);
    void fn_8003AAA0(void *,f32 *,f32 *,f32 *);
    void fn_803A1100(s32,s32);
    M2C_UNK fn_8039F828();
    
    M2C_UNK fn_803A1018(), fn_803A11D0(), fn_8039EBFC();
    M2C_UNK fn_8039E5C8(f32 *,void *,f32 *);
    f32 fn_803A1194(void *), fn_8039E128(f32), fn_8039DFA8(s32), fn_8039DFF4(s32);
    s32 fn_8039E1C8(s32), fn_8003B680(void *);
    
    f32 position[4], offset[4], direction[4], rotation[4], forward[4], side[4], origin[4];
    f32 x,y,z,radius,width,height,sine,cosine;
    f32 hw, hh;
    void *camera, *cfg;
    u32 *data;
    if (!arg1) return 0;
    if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0))==2) {
        SetVec4_80031B38(direction,((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(M2C_FIELD(arg0,f32 **,0x2C)+1),SwapF32Pair_8005F35C(M2C_FIELD(arg0,f32 **,0x2C)+2)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(M2C_FIELD(arg0,f32 **,0x2C)+3),SwapF32Pair_8005F35C(M2C_FIELD(arg0,f32 **,0x2C)+4)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(M2C_FIELD(arg0,f32 **,0x2C)+5),SwapF32Pair_8005F35C(M2C_FIELD(arg0,f32 **,0x2C)+6)),lbl_805711C8[0]);
        fn_803A1100((s32)direction,(s32)direction);
        fn_8003AAA0(arg0,rotation,lbl_803B7B38,direction);
        fn_8039F828(M2C_FIELD(arg0,u8 **,0xD8)+M2C_FIELD(arg1,s32 *,0x60)*0x30,rotation);
    }

    cfg=M2C_FIELD(arg0,void **,0x2C);
    if ((s32)ABDA_SWAP32(M2C_FIELD(cfg,u32 *,0x30)) != 0) {
        camera=M2C_FIELD(lbl_805709A0,void **,0x24);
        fn_803A1240(forward,(u8 *)camera+0xD0,(u8 *)camera+0xC0);
        fn_803A1100((s32)forward,(s32)forward);
        fn_803A1018(side,forward,lbl_803B7B48);
        fn_803A1100((s32)side,(s32)side);
        fn_803A12B0(side,side,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x24)));
        fn_803A12B0(forward,forward,-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x2c)));
        fn_8039EBFC(position,(u8 *)camera+0xC0,16);
        position[0] = position[0] + side[0];
        position[1] = position[1] + side[1];
        position[2] = position[2] + side[2];
        y=SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x28));
        position[0] = position[0] + lbl_805711C0[0];
        position[1] = position[1] + y;
        position[2] = position[2] + lbl_805711C0[0];
        position[0] = position[0] + forward[0];
        position[1] = position[1] + forward[1];
        position[2] = position[2] + forward[2];
    } else {
        SetVec4_80031B38(position,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x24)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x28)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x2c)),lbl_805711C8[0]);
    }
    data=M2C_FIELD(arg0,u32 **,0x2C);
    switch ((s32)SwapU32_80048E44(data[7])) {
    default:
        radius=fn_8039E128(SwapF32Pair_8005F35C((f32 *)&data[0xD]));
        SetVec4_80031B38(offset,fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    fn_803A1100((s32)offset,(s32)offset);
        fn_803A12B0(offset,offset,radius);
        fn_803A11D0((u8 *)arg1+0x40,position,offset);
        break;
    case 1:
        SetVec4_80031B38(offset,fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    fn_803A1100((s32)offset,(s32)offset);
        fn_803A12B0(offset,offset,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x34)));
        fn_803A11D0((u8 *)arg1+0x40,position,offset);
        break;
    case 2:
        SetVec4_80031B38((u8 *)arg1+0x40,
            RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
            RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
            RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C((f32 *)&data[0x10]),SwapF32Pair_8005F35C((f32 *)&data[0x10])),lbl_805711C8[0]);
        break;
    case 3:
        switch ((u32)fn_8039E1C8(6)) {
        default:
            SetVec4_80031B38((u8 *)arg1+0x40,
                AddHalfP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40))),lbl_805711C8[0]);
            break;
        case 1:
            SetVec4_80031B38((u8 *)arg1+0x40,
                SubHalfP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40))),lbl_805711C8[0]);
            break;
        case 2:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
                AddHalfP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40))),lbl_805711C8[0]);
            break;
        case 3:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
                SubHalfP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40))),lbl_805711C8[0]);
            break;
        case 4:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
                AddHalfP_800398CC(&position[2],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40))),lbl_805711C8[0]);
            break;
        case 5:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38))),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3c))),
                SubHalfP_800398CC(&position[2],SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40))),lbl_805711C8[0]);
            break;
        }
        break;
    }
    if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x20))==1) {
        origin[0]=origin[1]=origin[2]=lbl_805711C0[0];origin[3]=lbl_805711C8[0];
        fn_8039E5C8(origin,(void *)arg2,origin);
        fn_803A11D0((u8 *)arg1+0x40,(u8 *)arg1+0x40,origin);
    }
    if ((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8c))==1) {
        fn_803A1240(offset,(u8 *)arg1+0x40,position);
        fn_803A1100((s32)offset,(s32)offset);
        radius=SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xa8))+fn_8039E128(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xac))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xa8)));
        if(fn_803A1194(offset)<lbl_805711CC[0]) { SetVec4_80031B38(offset,fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    fn_803A1100((s32)offset,(s32)offset); }
        fn_803A12B0(offset,offset,radius);
        fn_8039EBFC((u8 *)arg1+0x30,offset,16);
    } else if ((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8c))==0) {
SetVec4_80031B38((u8 *)arg1+0x30,((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x90)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x94))),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x98)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x9c))),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xa0)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xa4))),lbl_805711C8[0]);
}
SetVec4_80031B38((u8 *)arg1+0x20,((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xb0)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xb4))),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xb8)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xbc))),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xc0)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xc4))),lbl_805711C8[0]);
    width=((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x44)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x48)));
    if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x54))==0) height=((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x4c)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x50)));
    else { height=width/SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x44)); height=height*SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x4c)); }
    M2C_FIELD(arg1,s32 *,0x68)=fn_80381544(lbl_805711E0[0]*((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x80)),SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x84))));
    if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x104))==0) M2C_FIELD(arg1,f32 *,0x5c)=SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xe8));
    else M2C_FIELD(arg1,f32 *,0x5c)=fn_8039E128(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xe8)));
    if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xdc))==1) {
        if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x104))==0) M2C_FIELD(arg1,s32 *,0x64)=(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xf8));
        else M2C_FIELD(arg1,s32 *,0x64)=fn_8003B680(arg0);
    } else M2C_FIELD(arg1,s32 *,0x64)=0;
    hw=width*lbl_805711DC[0];hh=height*lbl_805711DC[0];
    M2C_FIELD(arg1,f32 *,0x10)=hw;
    M2C_FIELD(arg1,f32 *,4)=hh;
    M2C_FIELD(arg1,f32 *,0)=-hw;
    M2C_FIELD(arg1,f32 *,8)=-hw;
    M2C_FIELD(arg1,f32 *,12)=-hh;
    M2C_FIELD(arg1,f32 *,20)=hh;
    M2C_FIELD(arg1,f32 *,24)=hw;
    M2C_FIELD(arg1,f32 *,28)=-hh;
    if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x88))==1) {
        sine=fn_8039DFA8(-M2C_FIELD(arg1,s32 *,0x68));
        cosine=fn_8039DFF4(-M2C_FIELD(arg1,s32 *,0x68));
        x=M2C_FIELD(arg1,f32 *,0);y=M2C_FIELD(arg1,f32 *,4);
        M2C_FIELD(arg1,f32 *,0)=x*cosine+y*sine;
        M2C_FIELD(arg1,f32 *,4)=x*(-sine)+y*cosine;
        x=M2C_FIELD(arg1,f32 *,8);y=M2C_FIELD(arg1,f32 *,12);
        M2C_FIELD(arg1,f32 *,8)=x*cosine+y*sine;
        M2C_FIELD(arg1,f32 *,12)=x*(-sine)+y*cosine;
        x=M2C_FIELD(arg1,f32 *,16);y=M2C_FIELD(arg1,f32 *,20);
        M2C_FIELD(arg1,f32 *,16)=x*cosine+y*sine;
        M2C_FIELD(arg1,f32 *,20)=x*(-sine)+y*cosine;
        x=M2C_FIELD(arg1,f32 *,24);y=M2C_FIELD(arg1,f32 *,28);
        M2C_FIELD(arg1,f32 *,24)=x*cosine+y*sine;
        M2C_FIELD(arg1,f32 *,28)=x*(-sine)+y*cosine;
    }
    M2C_FIELD(arg1,s32 *,0x6c)=0;
    M2C_FIELD(arg1,f32 *,0x58)=SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xcc));
    M2C_FIELD(arg1,f32 *,0x50)=lbl_805711C0[0];
    M2C_FIELD(arg1,f32 *,0x54)=lbl_805711C0[0];
    M2C_FIELD(arg1,void **,0x70)=NULL;
    if (M2C_FIELD(arg0,void **,0xd0)) M2C_FIELD(M2C_FIELD(arg0,void **,0xd0),void **,0x70)=arg1;
    M2C_FIELD(arg1,void **,0x74)=M2C_FIELD(arg0,void **,0xd0);
    M2C_FIELD(arg0,void **,0xd0)=arg1;
    M2C_FIELD(arg0,s32 *,0x90)++;

    return 1;
}
#pragma opt_common_subs reset

void * fn_8003A98C(void *arg0);
void *fn_8003A98C(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r4 != NULL) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 0x74);
        if (temp_r5 != NULL) {
            M2C_FIELD(arg0, void **, 0xD4) = temp_r5;
            M2C_FIELD(temp_r5, s32 *, 0x70) = 0;
        } else {
            M2C_FIELD(arg0, void **, 0xD4) = NULL;
        }
    }
    return temp_r4;
}

void fn_8003A9C4(void *arg0);
void fn_8003A9C4(void *arg0) {
    void *p;
    void *t;
    void *cur;

    p = M2C_FIELD(arg0, void **, 0xD0);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x6C) != 0) {
            t = M2C_FIELD(p, void **, 0x70);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x74) = M2C_FIELD(p, void **, 0x74);
            }
            t = M2C_FIELD(p, void **, 0x74);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x70) = M2C_FIELD(p, void **, 0x70);
            }
            if (p == M2C_FIELD(arg0, void **, 0xD0)) {
                if (M2C_FIELD(p, void **, 0x74) != NULL) {
                    M2C_FIELD(arg0, void **, 0xD0) = M2C_FIELD(p, void **, 0x74);
                } else {
                    M2C_FIELD(arg0, void **, 0xD0) = NULL;
                }
            }
            cur = p;
            p = M2C_FIELD(p, void **, 0x74);
            M2C_FIELD(cur, void **, 0x74) = M2C_FIELD(arg0, void **, 0xD4);
            M2C_FIELD(arg0, void **, 0xD4) = cur;
        } else {
            p = M2C_FIELD(p, void **, 0x74);
        }
    }
}

f32 fn_8003AA50(f32 farg0, f32 farg1);
f32 fn_8003AA50(f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

void fn_8003AAA0(void *arg0, f32 *out, f32 *a, f32 *b);
void fn_8003AAA0(void *arg0, f32 *out, f32 *a, f32 *b) {
 M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
 f32 fn_803A10FC(void *, void *);
 f32 fn_8039DF20(f32);
 f32 fn_80293440(f32);
 M2C_UNK fn_8039E040(f32 *,f32 *,s32);
 M2C_UNK fn_8039FD14(void *,void *);
 f32 cross[4];
 s32 zero[4];
 f32 cosine,sine;
 f32 dot,scale;
 s32 angle;
 fn_803A1018(cross,a,b);
 dot=fn_803A10FC(a,b);
 if(dot<lbl_805711C8[0]) angle=(s32)(lbl_805711E8[0]*(lbl_805711E4[0]*fn_80293440(-dot/fn_8039DF20(-dot*dot+lbl_805711C8[0]))))+0x3FFF;
 else angle=0;
 fn_8039E040(&sine,&cosine,angle/2);
 scale=sine/fn_8039DF20(fn_803A10FC(cross,cross));
 out[0]=cross[0]*scale; out[1]=cross[1]*scale; out[2]=cross[2]*scale; out[3]=cosine;
 if(out[3]<lbl_805711CC[0]) {
 zero[3]=0; zero[0]=0; zero[1]=0; zero[2]=0;
 fn_8039FD14(out,zero);
 }
}

void fn_8003ABE4(void *arg0, void *arg1) {
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD8);
    if (ABDA_SWAP32(raw) != 0 && M2C_FIELD(arg0, f32 *, 0xAC) > lbl_805711CC[0]) {
        while (M2C_FIELD(arg1, f32 *, 0x54) >= M2C_FIELD(arg0, f32 *, 0xAC)) {
            M2C_FIELD(arg1, f32 *, 0x54) -= M2C_FIELD(arg0, f32 *, 0xAC);
        }
    } else if (M2C_FIELD(arg1, f32 *, 0x54) >= M2C_FIELD(arg0, f32 *, 0xAC)) {
        M2C_FIELD(arg1, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0xAC);
    }
}

#pragma push
#pragma opt_common_subs off

u32 fn_8003AC5C(void *arg0,f32 time) {
ColF_8003E18C color,other;
void *data=M2C_FIELD(arg0,void**,0x2c);
s32 count,i;
void **keys;
f32 *prev,*next;
f32 t,b,g,r,a; f32 cb,cg,cr,ca;
u32 mode;
if(abda_swap32s(M2C_FIELD(data,u32*,0x64))==1)return PackColor8003AC5C(M2C_FIELD(arg0,ColF_8003E18C**,0x28));
count=abda_swap32s(*M2C_FIELD(data,u32**,0xd4));
if(count==1||M2C_FIELD(arg0,f32*,0xac)<lbl_805711CC[0]) {
UnpackColor8003AC5C(&color,M2C_FIELD(arg0,u32*,0xc4));
}else {
i=0;count--;while(count-->0){
keys=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0xd4),void***,4)+i;
prev=M2C_FIELD(keys[0],f32**,4);
next=M2C_FIELD(keys[1],f32**,4);
if(time<ReadSwapF32(&next[0])){
t=time/ReadSwapF32(&next[0]);
SetColF_8003E18C(&color,t*(ReadSwapF32(&next[4])-ReadSwapF32(&prev[4]))+ReadSwapF32(&prev[4]),t*(ReadSwapF32(&next[1])-ReadSwapF32(&prev[1]))+ReadSwapF32(&prev[1]),t*(ReadSwapF32(&next[2])-ReadSwapF32(&prev[2]))+ReadSwapF32(&prev[2]),t*(ReadSwapF32(&next[3])-ReadSwapF32(&prev[3]))+ReadSwapF32(&prev[3]));
goto done;
}
time-=ReadSwapF32(&next[0]);i++;
}
SetColF_8003E18C(&color,ReadSwapF32(&next[4]),ReadSwapF32(&next[1]),ReadSwapF32(&next[2]),ReadSwapF32(&next[3]));
}
done:
mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0x64);
if(abda_swap32s(mode)==2){
cb=color.b;cg=color.g;cr=color.r;ca=color.a;
CombineColorShared8003AC5C(&color,&other,ca,cb,cg,cr,PackColor8003AC5C(M2C_FIELD(arg0,ColF_8003E18C**,0x28)),0);
}else if(abda_swap32s(mode)==3){
cb=color.b;cg=color.g;cr=color.r;ca=color.a;
CombineColorShared8003AC5C(&color,&other,ca,cb,cg,cr,PackColor8003AC5C(M2C_FIELD(arg0,ColF_8003E18C**,0x28)),1);
}
if(abda_swap32s(mode)!=0){
if(color.a>lbl_805711C8[0])color.a=lbl_805711C8[0];
if(color.a<lbl_805711C0[0])color.a=lbl_805711C0[0];
if(color.r>lbl_805711C8[0])color.r=lbl_805711C8[0];
if(color.r<lbl_805711C0[0])color.r=lbl_805711C0[0];
if(color.g>lbl_805711C8[0])color.g=lbl_805711C8[0];
if(color.g<lbl_805711C0[0])color.g=lbl_805711C0[0];
if(color.b>lbl_805711C8[0])color.b=lbl_805711C8[0];
if(color.b<lbl_805711C0[0])color.b=lbl_805711C0[0];
}
return PackColor8003AC5C(&color);
}
/* float constants named at their pool position */
const f32 lbl_805711F8[1] = {-1.0f};
const f32 lbl_805711FC[1] = {0.8999999761581421f};
const f32 lbl_80571200[1] = {-16384.0f};
const f32 lbl_80571204[1] = {0.800000011920929f};
const f32 lbl_80571208[1] = {-15000.0f};
const f32 lbl_8057120C[1] = {0.6000000238418579f};
const f32 lbl_80571210[1] = {-14200.0f};
const f32 lbl_80571214[1] = {0.4000000059604645f};
const f32 lbl_80571218[1] = {-15600.0f};
const f32 lbl_8057121C[1] = {0.20000000298023224f};
const f32 lbl_80571220[1] = {-21500.0f};
const f32 lbl_80571224[1] = {-27000.0f};
const f32 lbl_80571228[1] = {-23500.0f};
const f32 lbl_8057122C[1] = {-20000.0f};

#pragma pop

void fn_8003B354(void *arg0,s32 arg1,f32 *arg2,f32 *arg3) {
 f32 fn_80381560(s32);
 f32 a,b;
 a=fn_80381560(arg1 % M2C_FIELD(arg0,s32*,0x94));
 b=fn_80381560(arg1 / M2C_FIELD(arg0,s32*,0x94));
 arg2[0]=M2C_FIELD(arg0,f32*,0xBC)*a;
 arg3[0]=M2C_FIELD(arg0,f32*,0xC0)*b;
 arg2[1]=arg2[0];
 arg3[1]=M2C_FIELD(arg0,f32*,0xC0)*(lbl_805711C8[0]+b);
 arg2[2]=M2C_FIELD(arg0,f32*,0xBC)*(lbl_805711C8[0]+a);
 arg3[2]=arg3[0];
 arg2[3]=arg2[2];
 arg3[3]=arg3[1];
}

void fn_8003B430(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    s32 mode = M2C_FIELD(arg0,s32*,0x8C);
    void *data;
 u32 loop;
    switch(mode) {
case 0:
 ++M2C_FIELD(arg1,s32*,0x64);
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) > (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC)) || M2C_FIELD(arg1,s32*,0x64)>=M2C_FIELD(arg0,s32*,0x88)) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else --M2C_FIELD(arg1,s32*,0x64);
}
break;
case 1:
 ++M2C_FIELD(arg1,s32*,0x64);
if(M2C_FIELD(arg1,s32*,0x64)>=M2C_FIELD(arg0,s32*,0x88)) M2C_FIELD(arg1,s32*,0x64)=0;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) == (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC))+1) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else --M2C_FIELD(arg1,s32*,0x64);
}
break;
case 2:
 --M2C_FIELD(arg1,s32*,0x64);
if(M2C_FIELD(arg1,s32*,0x64)<0) M2C_FIELD(arg1,s32*,0x64)=M2C_FIELD(arg0,s32*,0x88)-1;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) == (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC))-1) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else ++M2C_FIELD(arg1,s32*,0x64);
}
break;
case 3:
 --M2C_FIELD(arg1,s32*,0x64);
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) < (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC))) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else ++M2C_FIELD(arg1,s32*,0x64);
}
break;
} fn_8003B354(arg0,M2C_FIELD(arg1,s32*,0x64),arg2,arg3);
}

#pragma opt_common_subs off
s32 fn_8003B680(void *arg0);
s32 fn_8003B680(void *arg0) {
    s32 fn_8039E1C8(s32);
    u32 a0, b0, a1, b1, a2, b2, a3, b3;
    s32 r, m;
    switch (*(s32 *)((u8 *)arg0 + 0x8C)) {
    case 0:
    a0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    b0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    return fn_8039E1C8(SwapU32_80048E44(b0) - SwapU32_80048E44(a0) + 1) + SwapU32_80048E44(a0);
    case 1:
    a1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    b1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    r = SwapU32_80048E44(a1) + fn_8039E1C8(SwapU32_80048E44(b1) + (*(s32 *)((u8 *)arg0 + 0x88) - SwapU32_80048E44(a1)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x88);
    if (r >= m) r -= m;
    return r;
    case 2:
    a2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    b2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    r = SwapU32_80048E44(a2) + fn_8039E1C8(SwapU32_80048E44(b2) + (*(s32 *)((u8 *)arg0 + 0x88) - SwapU32_80048E44(a2)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x88);
    if (r >= m) r -= m;
    return r;
    case 3:
    a3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    b3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    return fn_8039E1C8(SwapU32_80048E44(b3) - SwapU32_80048E44(a3) + 1) + SwapU32_80048E44(a3);
    }
    return 1;
}

s32 fn_8003B87C(void *arg0, f32 *arg1) {
 f32 fn_803A10FC(void*,void*);
 void fn_803A1100(s32,s32);
 f32 fn_8039DF18(f32);
 f64 fn_80224578(f32);
 void fn_802930B4(const char*,s32,const char*,...);
 s32 fn_80381544(f32);

 f32 sp8[4];
 f32 f29,f30,f31,f1,f2;
 s32 ok;
 f29=fn_803A10FC(arg1,(u8*)arg0+0x60);
 f30=fn_803A10FC(arg1,(u8*)arg0+0x70);
 sp8[0]=f29;
 sp8[1]=f30;
 sp8[2]=lbl_805711C0[0];
 sp8[3]=lbl_805711C8[0];
 fn_803A1100((s32)sp8,(s32)sp8);
 f31=fn_803A10FC(sp8,lbl_803B7B58);
 if(f29>lbl_805711C0[0]) f31=f31*lbl_805711F8[0];
 if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0x88))==2) {
  ok=0;
  if(f31<=lbl_805711C8[0] && f31>=lbl_805711F8[0]) ok=1;
  if(ok==0) fn_802930B4(lbl_803E5C48,0xef,lbl_803E5C20);
  return (s32)(lbl_805711E8[0]*(f32)fn_80224578(f31));
 }
 f1=fn_8039DF18(f31);
 f2=f29*f30;
 if(f2>lbl_805711C0[0]) {
  if(f1>lbl_805711FC[0]) return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_80571204[0]) return fn_80381544(lbl_80571208[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_8057120C[0]) return fn_80381544(lbl_80571210[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_80571214[0]) return fn_80381544(lbl_80571208[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_8057121C[0]) return fn_80381544(lbl_80571218[0]*(f31-lbl_805711C8[0]));
  return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
 }
 if(f1>lbl_805711FC[0]) return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_80571204[0]) return fn_80381544(lbl_80571220[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_8057120C[0]) return fn_80381544(lbl_80571224[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_80571214[0]) return fn_80381544(lbl_80571228[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_8057121C[0]) return fn_80381544(lbl_8057122C[0]*(f31-lbl_805711C8[0]));
 return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
}

s32 fn_8003BB8C(void *arg0);
s32 fn_8003BB8C(void *arg0) {
    void fn_8037ED84(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    s32 fn_8037E314(s32, s32, s32);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 fn_8000D760(s32);
    u32 count;
    s32 offset;
    u8 *out;
    u8 *buffer;
    u32 i;
    f32 *entry;
    s32 obj;

    count = ABDA_SWAP32(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0x5C));
    if (count == 2) {
        f32 *e0;
        f32 *e1;
        void **tbl;
        u32 n;
        s32 ofs;
        for (n = 0, ofs = 0; n < count; n++, ofs += 4) {
            void *table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x5C);
            entry = M2C_FIELD(M2C_FIELD((u8 *)M2C_FIELD(table, void **, 4) + ofs, void **, 0), f32 **, 4);
            M2C_FIELD(arg0, f32 *, 0xA8) += SwapF32p_8004747C(entry);
        }
        tbl = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x5C), void ***, 4);
        e0 = M2C_FIELD(tbl[0], f32 **, 4);
        e1 = M2C_FIELD(tbl[1], f32 **, 4);
        M2C_FIELD(arg0, f32 *, 0xB4) = (SwapF32p_8004747C(&e1[1]) - SwapF32p_8004747C(&e0[1])) / SwapF32p_8004747C(&e1[0]);
        M2C_FIELD(arg0, f32 *, 0xB8) = (SwapF32p_8004747C(&e1[2]) - SwapF32p_8004747C(&e0[2])) / SwapF32p_8004747C(&e1[0]);
        return 1;
    }
    buffer = (u8 *)fn_8037D2CC(lbl_8056FDA0, count * 0x58, 0);
    if (buffer == NULL) {
        return 0;
    }
    out = buffer;
    for (i = 0, offset = 0; i < count; offset += 4, out += 0x58, i++) {
        void *table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x5C);
        entry = M2C_FIELD(M2C_FIELD((u8 *)M2C_FIELD(table, void **, 4) + offset, void **, 0), f32 **, 4);
        M2C_FIELD(arg0, f32 *, 0xA8) += SwapF32p_8004747C(entry);
        fn_8037ED84(out, M2C_FIELD(arg0, f32 *, 0xA8), SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2), lbl_805711C0[0], SwapF32p_8004747C(entry + 3), SwapF32p_8004747C(entry + 4), SwapF32p_8004747C(entry + 5), SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7));
    }
    obj = fn_8000D760(0x2C);
    if (obj != 0) {
        obj = fn_8037E314(obj, (s32)buffer, count);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = obj;
    fn_8037D388(lbl_8056FDA0, (s32)buffer, 0);
    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        return 0;
    }
    return 1;
}

#pragma opt_common_subs reset
void fn_8003BE84(void *arg0);
void fn_8003BE84(void *arg0) {
    s32 off;
    s32 i;
    u8 *base;
    u32 raw;

    for (i = 0, off = 0; raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x6C), i < (s32) ABDA_SWAP32(raw); off += 0x78, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC) + off, s32 *, 0x60) = i;
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x6C);
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC) + off, s32 *, 0x74) = 0;
        } else {
            base = M2C_FIELD(arg0, u8 **, 0xCC);
            M2C_FIELD(base + off, void **, 0x74) = base + (u32) (i + 1) * 0x78;
        }
    }
    M2C_FIELD(arg0, void **, 0xD4) = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
}

#pragma global_optimizer off
void fn_8003BF30(void *arg0, void *arg1, f32 dt);
void fn_8003BF30(void *arg0, void *arg1, f32 dt) {
 s32 fn_8003C5A4(void *,void *,f32);
 void fn_803A12B0(void *,void *,f32);
 M2C_UNK fn_803A11D0();
 f32 a[4], b[4];
 f32 time;
 u32 raw;
 fn_8003C5A4(arg0,arg1,dt);
 if(M2C_FIELD(arg1,s32 *,0x6C)==0) {
 M2C_FIELD(arg1,f32 *,0x54)+=dt;
 M2C_FIELD(arg1,f32 *,0x50)+=dt;
 time=M2C_FIELD(arg1,f32 *,0x50);
 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x60);
 if((s32)ABDA_SWAP32(raw)==1 && time>=M2C_FIELD(arg0,f32 *,0xA8))
 M2C_FIELD(arg1,f32 *,0x50)=time-M2C_FIELD(arg0,f32 *,0xA8);
 else M2C_FIELD(arg1,f32 *,0x50)=M2C_FIELD(arg0,f32 *,0xA8);
 fn_803A12B0(a,(u8 *)arg1+0x20,dt);
 fn_803A11D0((u8 *)arg1+0x30,(u8 *)arg1+0x30,a);
 fn_803A12B0(b,(u8 *)arg1+0x30,dt);
 fn_803A11D0((u8 *)arg1+0x40,(u8 *)arg1+0x40,b);
 }
}
#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off
void fn_8003C028(void *arg0, void *arg1, f32 dt);
void fn_8003C028(void *arg0, void *arg1, f32 dt) {
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
void fn_803A1100(s32,s32);
M2C_UNK fn_803A1240(void*,void*,void*);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8039E2A8(s32,s32,void*);
M2C_UNK fn_803A11D0(void*,void*,void*);
M2C_UNK fn_8039EBA4(void*);
f32 v[4][4], m[12], u[4], t[4], a[4], b[4], scale[4], look[4], side[4];
 s32 color;
 void *data=M2C_FIELD(arg0,void**,0x2C);
 u32 mode;
 f32 x0,y0,sx,by,sz,y1,y2,y3,nx,nz;
 if ((s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xDC))==1) {
 if (M2C_FIELD(arg1,f32*,0x5C)>dt) { M2C_FIELD(arg1,f32*,0x5C)-=dt; fn_8003B354(arg0,M2C_FIELD(arg1,s32*,0x64),u,t); }
 else { M2C_FIELD(arg1,f32*,0x5C)=SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xE8)); fn_8003B430(arg0,arg1,u,t); }
 } else { t[2]=lbl_805711C0[0]; t[0]=lbl_805711C0[0]; u[1]=lbl_805711C0[0]; u[0]=lbl_805711C0[0]; t[3]=lbl_805711C8[0]; t[1]=lbl_805711C8[0]; u[3]=lbl_805711C8[0]; u[2]=lbl_805711C8[0]; }
 if ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x58))==1) {
 M2C_FIELD(arg1,f32*,0x50)+=dt;
 if(M2C_FIELD(arg1,f32*,0x50)>M2C_FIELD(arg0,f32*,0xA8)) {
 if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x60))==1) M2C_FIELD(arg1,f32*,0x50)=lbl_805711C0[0];
 else M2C_FIELD(arg1,f32*,0x50)=M2C_FIELD(arg0,f32*,0xA8);
 }
 if(ABDA_SWAP32(*M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32**,0x5C))==2) fn_8003C680(arg0,scale,M2C_FIELD(arg1,f32*,0x50));
 else fn_8037EAF8(M2C_FIELD(arg0,void**,0xDC),scale,M2C_FIELD(arg1,f32*,0x50));
 } else { scale[0]=lbl_805711C8[0];scale[1]=lbl_805711C8[0];scale[2]=lbl_805711C8[0];scale[3]=lbl_805711C8[0]; }
 mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0);
 if(ABDA_SWAP32(mode)==0 || (s32)ABDA_SWAP32(mode)==2) {
y0=M2C_FIELD(arg1,f32*,4)*scale[1];
y1=M2C_FIELD(arg1,f32*,12)*scale[1];
y2=M2C_FIELD(arg1,f32*,20)*scale[1];
y3=M2C_FIELD(arg1,f32*,28)*scale[1];
 x0=M2C_FIELD(arg1,f32*,0)*scale[0];
 v[0][1]=y0; v[0][0]=x0; v[0][2]=lbl_805711C0[0]; v[0][3]=lbl_805711C8[0];
v[1][0]=M2C_FIELD(arg1,f32*,8)*scale[0]; v[1][1]=y1; v[1][2]=lbl_805711C0[0]; v[1][3]=lbl_805711C8[0];
v[2][0]=M2C_FIELD(arg1,f32*,16)*scale[0]; v[2][1]=y2; v[2][2]=lbl_805711C0[0]; v[2][3]=lbl_805711C8[0];
v[3][0]=M2C_FIELD(arg1,f32*,24)*scale[0]; v[3][1]=y3; v[3][2]=lbl_805711C0[0]; v[3][3]=lbl_805711C8[0];
 } else if((s32)ABDA_SWAP32(mode)==1) {
 void *cam=M2C_FIELD((void*)lbl_805709A0,void**,0x24);
 fn_803A1240(look,(u8*)cam+0xD0,(u8*)cam+0xC0);
 fn_803A1018(side,look,lbl_803B7B68);
 fn_803A1100((s32)side,(s32)side);
 fn_803A12B0(side,side,M2C_FIELD(arg1,f32*,0));
 fn_803A12B0(side,side,scale[0]);
 by=M2C_FIELD(arg1,f32*,4)*scale[1];
 sz=side[2]; sx=side[0]; nz=-sz; nx=-sx;
 v[0][0]=sx; v[0][1]=by; v[0][2]=sz; v[0][3]=lbl_805711C8[0];
v[1][0]=sx; v[1][1]=M2C_FIELD(arg1,f32*,12)*scale[1]; v[1][2]=sz; v[1][3]=lbl_805711C8[0];
v[2][0]=nx; v[2][1]=M2C_FIELD(arg1,f32*,20)*scale[1]; v[2][2]=nz; v[2][3]=lbl_805711C8[0];
v[3][0]=nx; v[3][1]=M2C_FIELD(arg1,f32*,28)*scale[1]; v[3][2]=nz; v[3][3]=lbl_805711C8[0];
 }
 fn_803A12B0(a,(u8*)arg1+0x20,dt);
 fn_803A11D0((u8*)arg1+0x30,(u8*)arg1+0x30,a);
 fn_803A12B0(b,(u8*)arg1+0x30,dt);
 fn_803A11D0((u8*)arg1+0x40,(u8*)arg1+0x40,b);
 fn_8039EBA4(m);
 fn_8039E338((s32)m,(s32)m,(s32)arg1+0x40);
 if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x88))==0) fn_8039EA04(m,m,M2C_FIELD(arg1,s32*,0x68));
 mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0);
 if(ABDA_SWAP32(mode)==0) fn_8039E2A8((s32)m,(s32)m,(u8*)arg0+0x30);
 else if((s32)ABDA_SWAP32(mode)==2) fn_8039E2A8((s32)m,(s32)m,M2C_FIELD(arg0,u8**,0xD8)+M2C_FIELD(arg1,s32*,0x60)*0x30);
 if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x88))>=2) { s32 r=fn_8003B87C(arg0,(f32*)((u8*)arg1+0x30)); M2C_FIELD(arg1,s32*,0x68)=r; fn_8039EA04(m,m,r); }
 fn_8003C5A4(arg0,arg1,dt);
 M2C_FIELD(arg1,f32*,0x54)+=dt;
 fn_8003ABE4(arg0,arg1);
 if(M2C_FIELD(arg1,s32*,0x6C)!=0) color=0; else color=fn_8003AC5C(arg0,M2C_FIELD(arg1,f32*,0x54));
 fn_8036E95C(color,m,v[0][0],v[0][1],v[0][2],u[0],t[0]);
fn_8036E95C(color,m,v[1][0],v[1][1],v[1][2],u[1],t[1]);
fn_8036E95C(color,m,v[2][0],v[2][1],v[2][2],u[2],t[2]);
fn_8036E95C(color,m,v[3][0],v[3][1],v[3][2],u[3],t[3]);
}
#pragma pop

s32 fn_8003C5A4(void *arg0, void *arg1, f32 farg0) {
    f32 fn_803A1194();
    u32 raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC8);
    s32 type = ABDA_SWAP32(raw);
    switch (type) {
    case 0:
        M2C_FIELD(arg1, f32 *, 0x58) -= farg0;
        if (M2C_FIELD(arg1, f32 *, 0x58) <= lbl_805711C0[0]) {
            M2C_FIELD(arg1, s32 *, 0x6C) = 1;
            return 1;
        }
        break;
    case 1:
        if (fn_803A1194((u8 *)arg1 + 0x30) >= M2C_FIELD(arg1, f32 *, 0x58)) {
            M2C_FIELD(arg1, s32 *, 0x6C) = 1;
            return 1;
        }
        break;
    case 2:
        if (fn_803A1194((u8 *)arg1 + 0x30) <= M2C_FIELD(arg1, f32 *, 0x58)) {
            M2C_FIELD(arg1, s32 *, 0x6C) = 1;
            return 1;
        }
        break;
    }
    return 0;
}

void fn_8003C680(void *arg0, void *arg1, f32 farg0) {
    f32 *p;

    p = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x5C), void ***, 4), f32 **, 4);
    SetVec4_80031B38(arg1, M2C_FIELD(arg0, f32 *, 0xB4) * farg0 + SwapF32p_8004747C(&p[1]), M2C_FIELD(arg0, f32 *, 0xB8) * farg0 + SwapF32p_8004747C(&p[2]), lbl_805711C0[0], lbl_805711C8[0]);
}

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

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5BE0-0x803E5C58 */
void *lbl_803E5BE0[16] = {
    0, 0, &fn_80038C3C, &fn_80038DA4,
    &fn_80039524, &fn_80039774, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80039778, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
char lbl_803E5C20[37] = "AcosRad: Input is out of the domain.";
char lbl_803E5C48[13] = "triangular.h";

/* .rodata 0x803B7B38-0x803B7B78 */
__declspec(section ".rodata") f32 lbl_803B7B38[4] = {
    0.0f, 0.0f, 1.0f, 0.0f
};
__declspec(section ".rodata") f32 lbl_803B7B48[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};
__declspec(section ".rodata") u8 lbl_803B7B58[0x10] =
    "\0\0\0\0?\200";
__declspec(section ".rodata") f32 lbl_803B7B68[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};
