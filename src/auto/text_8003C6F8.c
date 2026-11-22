/* Functions from 0x8003C6F8 to 0x8003FA48, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern f32 lbl_803B7B78[];
extern const f32 lbl_803B7B88[];
extern void *lbl_803E5C58[16];
extern const f32 lbl_80571230[1];
extern const f32 lbl_80571234[1];
extern const f32 lbl_80571238[1];
extern const f32 lbl_80571248[1];
extern const f32 lbl_8057124C[1];
extern const f32 lbl_80571250[1];
extern const f32 lbl_80571254[1];
extern const f32 lbl_80571258[1];
extern const f32 lbl_80571268[1];
extern const f32 lbl_8057126C[1];
extern const f32 lbl_80571270[1];
extern const f32 lbl_80571274[1];
extern const f32 lbl_80571278[1];
extern const f32 lbl_8057127C[1];
extern const f32 lbl_80571280[1];
extern const f32 lbl_80571284[1];
extern const f32 lbl_80571288[1];
extern const f32 lbl_8057128C[1];
extern const f32 lbl_80571290[1];
extern const f32 lbl_80571294[1];
extern const f32 lbl_80571298[1];
extern const f32 lbl_8057129C[1];
extern const f32 lbl_805712A0[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_80571230[1] = {0.0f};
const f32 lbl_80571234[1] = {1.0f};
const f32 lbl_80571238[1] = {9.999999747378752e-05f};

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E5C8();

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E28C(void*);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern const char lbl_803E5C48[], lbl_803E5C20[];

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

typedef struct Unk8003EB0C { Vec4_8003EB0C pos, vel, acc; f32 unk30, unk34; u8 pad38[0x18]; s32 unk50; } Unk8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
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
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

static inline f32 RandAroundP_8003D2D0(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_8057124C[0] + fn_8039E128(range);
    return r;
}
static inline f32 AddHalfP_8003D2D0(const f32 *base, f32 half) {
    f32 r = *base + half * lbl_8057124C[0];
    return r;
}
static inline f32 SubHalfP_8003D2D0(const f32 *base, f32 half) {
    f32 r = *base - half * lbl_8057124C[0];
    return r;
}

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

typedef struct { f32 r, g, b, a; } ColF_8003E18C;

static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}

static inline u32 PackColor8003E18C(const ColF_8003E18C *c) {
u32 rg=(u8)(s32)(lbl_80571254[0]*c->r);
rg=(rg&~0xFF00)|(((s32)(lbl_80571254[0]*c->g)<<8)&0xFF00);
return rg|(((s32)(lbl_80571254[0]*c->a)<<24)|(((s32)(lbl_80571254[0]*c->b)<<16)&0xFF0000));
}
static inline void UnpackColor8003E18C(ColF_8003E18C *c,u32 v) {
c->a=lbl_80571258[0]*(f32)(v>>24);c->b=lbl_80571258[0]*(f32)((v>>16)&255);c->g=lbl_80571258[0]*(f32)((v>>8)&255);c->r=lbl_80571258[0]*(f32)(v&255);
}
static inline void CombineColorShared8003E18C(ColF_8003E18C *out,ColF_8003E18C *other, f32 a,f32 b,f32 g,f32 r,u32 packed,s32 multiply) {
UnpackColor8003E18C(other,packed);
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

/* Constru. */

/* Restore thion st

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f3;

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

void *fn_8003C6F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {

void *data; u32 raw;
fn_80022978(arg0);
M2C_FIELD(arg0,void **,4)=lbl_803E5C58;
data=M2C_FIELD(arg0,void **,0x2C);
M2C_FIELD(arg0,u32 *,0x14)|=0x40;
M2C_FIELD(arg0,s32 *,0x94)=0;
M2C_FIELD(arg0,s32 *,0x98)=0;
M2C_FIELD(arg0,s32 *,0x9C)=0;
M2C_FIELD(arg0,s32 *,0xA0)=0;
M2C_FIELD(arg0,s32 *,0xA4)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,s32 *,0x7C)=0;
M2C_FIELD(arg0,s32 *,0x80)=3;
M2C_FIELD(arg0,f32 *,0x5C)=lbl_80571230[0];
M2C_FIELD(arg0,f32 *,0x60)=lbl_80571230[0];
M2C_FIELD(arg0,f32 *,0x64)=lbl_80571230[0];
M2C_FIELD(arg0,f32 *,0x54)=lbl_80571230[0];
M2C_FIELD(arg0,f32 *,0x58)=lbl_80571230[0];
M2C_FIELD(arg0,f32 *,0x68)=lbl_80571230[0];
M2C_FIELD(arg0,f32 *,0x6C)=lbl_80571230[0];
raw=M2C_FIELD(data,u32 *,0x3C);
if((s32)ABDA_SWAP32(raw)!=1 || (raw=*M2C_FIELD(data,u32 **,0x40),ABDA_SWAP32(raw)>=2)) return arg0;
M2C_FIELD(arg0,u32 *,0)|=0x40000000;
return arg0;
}

void *fn_8003C7E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_8003C850();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5C58;
        fn_8003C850(arg0, lbl_803E5C58);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8003C850(void *arg0);
M2C_UNK fn_8003C850(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0xA4);

    if (child != NULL) {
        DeleteObj10(child);
        M2C_FIELD(arg0, void **, 0xA4) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x98), 0);
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
}

void fn_8003C8C8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003C6F8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xA8);
    if (ptr != NULL) {
        fn_8003C6F8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8003C928(void) {
    return 0x67;
}

#pragma push
#pragma opt_common_subs off

void fn_8003C930(void *arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    void fn_8003F57C(void *);
    void *fn_8001FE80(void *, s32);
    s32 fn_8003F6D8(void *);
    void fn_8003F64C(void *);
    void fn_8003EB0C(void *, Unk8003EB0C *, f32);
    s32 fn_8003D2D0(void *, void *, s32);
    void *fn_8003F614(void *);
    f32 fn_80381560(s32);
    extern s32 lbl_8056FDA0;
    void *p28;
    void *p2c;
    void *b8;
    s32 n;
    void *cfg;
    s32 t, k;
    s32 i;
    Unk8003EB0C *node;
    f32 f30;
    u32 raw;
    void *p;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) return;
    p2c = M2C_FIELD(arg0, void **, 0x2C);
    p28 = M2C_FIELD(arg0, void **, 0x28);
    t = (s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(p28, void **, 0x30), u32 *, 0));
    if ((s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0xC0)) == 1) {
        M2C_FIELD(arg0, s32 *, 0x8C) = (s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0xD4));
        if ((s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0xD8)) > 0) M2C_FIELD(arg0, s32 *, 0x90) = (s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0xD8));
        else M2C_FIELD(arg0, s32 *, 0x90) = M2C_FIELD(arg0, s32 *, 0x8C);
        n = M2C_FIELD(arg0, s32 *, 0x8C) * M2C_FIELD(arg0, s32 *, 0x90);
        M2C_FIELD(arg0, s32 *, 0x84) = n;
        if (t != 0) {
            u32 end;
            u32 start;
            cfg = M2C_FIELD(arg0, void **, 0x2C);
            if ((s32)SwapU32_80048E44(M2C_FIELD(cfg, u32 *, 0xC4)) >= t) goto fail;
            start = M2C_FIELD(cfg, u32 *, 0xDC);
            if ((s32)SwapU32_80048E44(start) < 0) goto fail;
            if ((s32)SwapU32_80048E44(start) >= n) goto fail;
            end = M2C_FIELD(cfg, u32 *, 0xE0);
            if ((s32)SwapU32_80048E44(end) < 0) goto fail;
            if ((s32)SwapU32_80048E44(end) >= n) goto fail;
            switch ((s32)SwapU32_80048E44(M2C_FIELD(cfg, u32 *, 0xE4))) {
            case 0:
                if ((s32)SwapU32_80048E44(start) < (s32)SwapU32_80048E44(end)) M2C_FIELD(arg0, s32 *, 0x88) = 0;
                else M2C_FIELD(arg0, s32 *, 0x88) = 1;
                break;
            case 1:
                if ((s32)SwapU32_80048E44(start) < (s32)SwapU32_80048E44(end)) M2C_FIELD(arg0, s32 *, 0x88) = 2;
                else M2C_FIELD(arg0, s32 *, 0x88) = 3;
                break;
            }
        } else goto fail;
    }
    M2C_FIELD(arg0, void **, 0x98) = (void *)fn_8037D2CC(lbl_8056FDA0, (s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50)) * 0x5C, 0);
    if (M2C_FIELD(arg0, void **, 0x98) == NULL) goto fail;
    fn_8003F57C(arg0);
    p2c = M2C_FIELD(arg0, void **, 0x2C);
    p28 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(arg0, void **, 0x94) = fn_8001FE80(M2C_FIELD(arg0, void **, 8),
        (s32)SwapU32_80048E44(M2C_FIELD(((void **)M2C_FIELD(M2C_FIELD(p28, void **, 0x30), void **, 4))[(s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0xC4))], u32 *, 0)));
    if (M2C_FIELD(arg0, void **, 0x94) == NULL) goto fail;
    p2c = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(p2c, u32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32)SwapU32_80048E44(raw);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x34) = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x78);
    p2c = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(p2c, u32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32)SwapU32_80048E44(raw);
    if ((s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0x3C)) != 0) {
        if (fn_8003F6D8(arg0) == 0) goto fail;
    } else {
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
    n = (s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xB8), u32 *, 0));
    for (k = 0; k < n; k++) {
        b8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xB8);
        if (SwapF32Res_80026DE4(M2C_FIELD(((void **)M2C_FIELD(b8, void **, 4))[k], f32 **, 4)) < lbl_80571230[0]) goto fail;
        M2C_FIELD(arg0, f32 *, 0x60) += SwapF32Res_80026DE4(M2C_FIELD(((void **)M2C_FIELD(b8, void **, 4))[k], f32 **, 4));
    }
    p2c = M2C_FIELD(arg0, void **, 0x2C);
    if ((s32)SwapU32_80048E44(M2C_FIELD(p2c, u32 *, 0xC0)) == 1) {
        M2C_FIELD(arg0, f32 *, 0x64) = (f32)M2C_FIELD(arg0, s32 *, 0x84) * ReadSwapF32(&M2C_FIELD(p2c, f32 *, 0xCC));
    }
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80571234[0] / fn_80381560(M2C_FIELD(arg0, s32 *, 0x8C));
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80571234[0] / fn_80381560(M2C_FIELD(arg0, s32 *, 0x90));
    M2C_FIELD(arg0, f32 *, 0x54) = SwapF32Res_80026DE4(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54));
    if (SwapF32v_800376C4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54)) > lbl_80571238[0] && SwapF32v_800376C4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xB4)) > lbl_80571238[0]) {
        for (f30 = lbl_80571230[0]; f30 < SwapF32_8004B150(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xB4));
             f30 += SwapF32_8004B150(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54))) {
            for (i = 0; p = M2C_FIELD(arg0, void **, 0x2C), raw = M2C_FIELD(p, u32 *, 0x58), i < (s32)SwapU32_80048E44(raw); i++) {
                raw = M2C_FIELD(p, u32 *, 0x5C);
                if ((s32)SwapU32_80048E44(raw) == 1 &&
                    (f32)M2C_FIELD(arg0, s32 *, 0x7C) >= SwapF32_8004B150(&M2C_FIELD(p, f32 *, 0x60))) break;
                fn_8003D2D0(arg0, fn_8003F614(arg0), 0);
            }
            for (node = M2C_FIELD(arg0, Unk8003EB0C **, 0x9C); node != NULL; node = M2C_FIELD(node, Unk8003EB0C **, 0x58)) {
                fn_8003EB0C(arg0, (Unk8003EB0C *)node, SwapF32_8004B150(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54)));
            }
            fn_8003F64C(arg0);
        }
    }
    return;
fail:
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
}
/* float constants named at their pool position */
const f32 lbl_80571248[1] = {2.0f};
const f32 lbl_8057124C[1] = {0.5f};
const f32 lbl_80571250[1] = {182.04444885253906f};
const f32 lbl_80571254[1] = {255.0f};
const f32 lbl_80571258[1] = {0.003921568859368563f};

#pragma pop

#pragma opt_common_subs off

void fn_8003CF78(void *arg0,s32 arg1,f32 dt) {
 void *fn_8003F614(void*);
 void fn_8003F64C(void*);
 s32 fn_8003D2D0(void*,void*,s32);
 s32 fn_80381544(f32);
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
 void fn_803A1100(s32,s32);
 extern s32 lbl_805709A0;
 f32 limit0,limit1;
 struct {f32 total;} timers;
 f32 t;
 f32 vec[4]; 
  f32 one,zero;
 void *p; s32 i; u32 raw; u32 raw2; void *p2;
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 t=M2C_FIELD(arg0,f32*,0x54)+dt;
 M2C_FIELD(arg0,f32*,0x50)=dt;
 timers.total=M2C_FIELD(arg0,f32*,0x58)+dt;
 p=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,0x54)=t;
 M2C_FIELD(arg0,f32*,0x58)=timers.total;
 limit0=SwapF32Pair_8005F35C(&M2C_FIELD(p,f32*,0x54));
 if(t>=limit0) {
 raw=M2C_FIELD(p,u32*,0x5C);
 if((s32)ABDA_SWAP32(raw)==2) {
 limit1=SwapF32Pair_8005F35C(&M2C_FIELD(p,f32*,0x60));
 if(timers.total>=limit1) goto done;
 }
 p2=M2C_FIELD(arg0,void**,0x2C);
 raw2=M2C_FIELD(p2,u32*,0x5C);
 if((s32)ABDA_SWAP32(raw2)==1) {
 if(M2C_FIELD(arg0,s32*,0x7C)>=fn_80381544(SwapF32Pair_8005F35C(&M2C_FIELD(p2,f32*,0x60)))) goto done;
 }
 for(i=0;i<(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x58));i++)
 fn_8003D2D0(arg0,fn_8003F614(arg0),arg1);
 M2C_FIELD(arg0,f32*,0x54)=lbl_80571230[0];
 }
done:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x6C);
 if((s32)ABDA_SWAP32(raw)>=1) {
 p=M2C_FIELD((void*)lbl_805709A0,void**,0x24);
 fn_803A1240(vec,(u8*)p+0xD0,(u8*)p+0xC0);
 M2C_FIELD(arg0,f32*,0x40)=lbl_80571230[0];
 M2C_FIELD(arg0,f32*,0x44)=lbl_80571234[0];
 M2C_FIELD(arg0,f32*,0x48)=lbl_80571230[0];
 M2C_FIELD(arg0,f32*,0x4C)=lbl_80571234[0];
 fn_803A1018((f32*)((u8*)arg0+0x30),vec,(f32*)((u8*)arg0+0x40));
 fn_803A1018((f32*)((u8*)arg0+0x40),(f32*)((u8*)arg0+0x30),vec);
 fn_803A1100((s32)((u8*)arg0+0x30),(s32)((u8*)arg0+0x30));
 fn_803A1100((s32)((u8*)arg0+0x40),(s32)((u8*)arg0+0x40));
 }
 fn_8003F64C(arg0);
 }
}
#pragma opt_common_subs reset

void fn_8003D178(void) {
    M2C_UNK fn_8003C850();
    fn_8003C850();
}

void fn_8003D17C(void *arg0, void *arg1) {
 s32 fn_800241D8(void*);
 void fn_8003EC04(void*,void*,void*,f32);
 M2C_UNK fn_8036E2B0(void);
 M2C_UNK fn_8036E3A4(void);
 M2C_UNK fn_8036E4CC(s32,s32);
 M2C_UNK fn_8036E4D0(s32,u32);
 M2C_UNK fn_8036E664(s32);
 M2C_UNK fn_8036E948(void);
 M2C_UNK fn_8036E954(void);
 M2C_UNK fn_8039E270(void*,void*);
 M2C_UNK fn_8039E28C(void*);
 f32 saved[12];
 void *p;
 s32 result;
 u32 raw;
 if((M2C_FIELD(arg0,u32*,0)&0x40000000) || !M2C_FIELD(arg0,void**,0x9C)) return;
 result=fn_800241D8(M2C_FIELD(arg0,void**,0x28));
 M2C_FIELD(arg0,s32*,0x94)=result;
 if(!result) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return;}
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
 if((s32)ABDA_SWAP32(raw)==1 && arg1) {fn_8039E270(saved,arg1);fn_8039E28C(arg1);}
 fn_8036E2B0();
 fn_8036E4CC(0x13,1);
 fn_8036E4D0(M2C_FIELD(arg0,s32*,0x94),M2C_FIELD(arg0,s32*,0x78));
 fn_8036E664(M2C_FIELD(arg0,s32*,0x80));
 fn_8036E948();
 for(p=M2C_FIELD(arg0,void**,0x9C);p;p=M2C_FIELD(p,void**,0x58))
 fn_8003EC04(arg0,p,arg1,M2C_FIELD(arg0,f32*,0x50));
 fn_8036E954();
 fn_8036E3A4();
 M2C_FIELD(arg0,f32*,0x50)=lbl_80571230[0];
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
 if((s32)ABDA_SWAP32(raw)==1 && arg1) fn_8039E270(arg1,saved);
}

#pragma push
#pragma opt_common_subs off
s32 fn_8003D2D0(void *arg0, void *arg1, s32 arg2);
s32 fn_8003D2D0(void *arg0, void *arg1, s32 arg2) {
    f32 fn_8003E13C(void *, f32, f32);
    s32 fn_8003F070(void *);
    f32 fn_8039E128(f32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    void fn_803A1100(s32, s32);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0();
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    extern s32 lbl_805709A0;
    
    f32 pos[4];
    f32 dir[4];
    f32 up[4];
    f32 side[4];
    f32 ofs[4];
    f32 y;
    f32 len;
    void *cam;
    u32 *data;

    if (arg1 == NULL) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x50) = 0;
#define SWU(o) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, (o)))
#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, (o)))
    if (SWU(0x14) != 0) {
        cam = M2C_FIELD(lbl_805709A0, void **, 0x24);
        fn_803A1240(up, (u8 *)cam + 0xD0, (u8 *)cam + 0xC0);
        fn_803A1100((s32)up, (s32)up);
        fn_803A1018(side, up, lbl_803B7B78);
        fn_803A1100((s32)side, (s32)side);
        fn_803A12B0(side, side, SWF(0x8));
        fn_803A12B0(up, up, -SWF(0x10));
        fn_8039EBFC((s32)pos, (s32)((u8 *)cam + 0xC0), 0x10);
        pos[0] = pos[0] + side[0];
        pos[1] = pos[1] + side[1];
        pos[2] = pos[2] + side[2];
        y = SWF(0xC);
        pos[0] = pos[0] + lbl_80571230[0];
        pos[1] = pos[1] + y;
        pos[2] = pos[2] + lbl_80571230[0];
        pos[0] = pos[0] + up[0];
        pos[1] = pos[1] + up[1];
        pos[2] = pos[2] + up[2];
    } else {
        SetVec4_80046DF0(pos, SWF(0x8), SWF(0xC), SWF(0x10), lbl_80571234[0]);
    }
#define RNDV(v) SetVec4_80046DF0(v, fn_8039E128(lbl_80571248[0]) - lbl_80571234[0], fn_8039E128(lbl_80571248[0]) - lbl_80571234[0], fn_8039E128(lbl_80571248[0]) - lbl_80571234[0], lbl_80571234[0])
#define JM(i, o) SubHalfP_8003D2D0(&pos[i], SWF(o))
#define JP(i, o) AddHalfP_8003D2D0(&pos[i], SWF(o))
#define JR(i, o) RandAroundP_8003D2D0(&pos[i], SWF(o), SWF(o))
#define OUT(xx, yy, zz) SetVec4_80046DF0((f32 *)((u8 *)arg1 + 0x20), xx, yy, zz, lbl_80571234[0])
    data = M2C_FIELD(arg0, u32 **, 0x2C);
    switch ((s32)SwapU32_80048E44(*data)) {
    default:
        len = fn_8039E128(SwapF32Pair_8005F35C((f32 *)&data[6]));
        RNDV(dir);
        fn_803A1100((s32)dir, (s32)dir);
        fn_803A12B0(dir, dir, len);
        fn_803A11D0((u8 *)arg1 + 0x20, pos, dir);
        break;
    case 1:
        RNDV(dir);
        fn_803A1100((s32)dir, (s32)dir);
        fn_803A12B0(dir, dir, SWF(0x18));
        fn_803A11D0((u8 *)arg1 + 0x20, pos, dir);
        break;
    case 2:
        OUT(JR(0, 0x1C), JR(1, 0x20), RandAroundP_8003D2D0(&pos[2], SwapF32Pair_8005F35C((f32 *)&data[9]), SwapF32Pair_8005F35C((f32 *)&data[9])));
        break;
    case 3:
        switch ((u32)fn_8039E1C8(6)) {
        default:
            OUT(JP(0, 0x1C), JR(1, 0x20), JR(2, 0x24));
            break;
        case 1:
            OUT(JM(0, 0x1C), JR(1, 0x20), JR(2, 0x24));
            break;
        case 2:
            OUT(JR(0, 0x1C), JP(1, 0x20), JR(2, 0x24));
            break;
        case 3:
            OUT(JR(0, 0x1C), JM(1, 0x20), JR(2, 0x24));
            break;
        case 4:
            OUT(JR(0, 0x1C), JR(1, 0x20), JP(2, 0x24));
            break;
        case 5:
            OUT(JR(0, 0x1C), JR(1, 0x20), JM(2, 0x24));
            break;
        }
        break;
    }
    if ((s32)SWU(0x4) == 1 && arg2 != 0) {
        ofs[2] = lbl_80571230[0];
        ofs[1] = lbl_80571230[0];
        ofs[0] = lbl_80571230[0];
        ofs[3] = lbl_80571234[0];
        fn_8039E5C8(ofs, (void *)arg2, ofs);
        fn_803A11D0((u8 *)arg1 + 0x20, (u8 *)arg1 + 0x20, ofs);
    }
    if ((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x70)) == 1) {
        fn_803A1240(dir, (u8 *)arg1 + 0x20, pos);
        fn_803A1100((s32)dir, (s32)dir);
        len = SWF(0x8C) + fn_8039E128(SWF(0x90) - SWF(0x8C));
        if (fn_803A1194(dir) < lbl_80571238[0]) {
            RNDV(dir);
            fn_803A1100((s32)dir, (s32)dir);
        }
        fn_803A12B0(dir, dir, len);
        fn_8039EBFC((s32)((u8 *)arg1 + 0x10), (s32)dir, 0x10);
    } else if (SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x70)) == 0) {
        SetVec4_80046DF0((f32 *)((u8 *)arg1 + 0x10), fn_8003E13C(arg0, SWF(0x74), SWF(0x78)),
                         fn_8003E13C(arg0, SWF(0x7C), SWF(0x80)), fn_8003E13C(arg0, SWF(0x84), SWF(0x88)), lbl_80571234[0]);
    }
    SetVec4_80046DF0((f32 *)arg1, fn_8003E13C(arg0, SWF(0x94), SWF(0x98)),
                     fn_8003E13C(arg0, SWF(0x9C), SWF(0xA0)), fn_8003E13C(arg0, SWF(0xA4), SWF(0xA8)), lbl_80571234[0]);
    M2C_FIELD(arg1, f32 *, 0x40) = fn_8003E13C(arg0, SWF(0x28), SWF(0x2C));
    if (SWU(0x38) == 0) {
        M2C_FIELD(arg1, f32 *, 0x44) = fn_8003E13C(arg0, SWF(0x30), SWF(0x34));
    } else {
        y = M2C_FIELD(arg1, f32 *, 0x40) / SWF(0x28);
        M2C_FIELD(arg1, f32 *, 0x44) = y * SWF(0x30);
    }
    M2C_FIELD(arg1, s32 *, 0x4C) = fn_80381544(lbl_80571250[0] * fn_8003E13C(arg0, SWF(0x64), SWF(0x68)));
    if (SWU(0xE8) == 0) {
        M2C_FIELD(arg1, s32 *, 0x48) = SWU(0xDC);
        M2C_FIELD(arg1, f32 *, 0x3C) = SWF(0xCC);
    } else {
        M2C_FIELD(arg1, s32 *, 0x48) = fn_8003F070(arg0);
        M2C_FIELD(arg1, f32 *, 0x3C) = fn_8039E128(SWF(0xCC));
    }
    M2C_FIELD(arg1, f32 *, 0x30) = lbl_80571230[0];
    M2C_FIELD(arg1, f32 *, 0x34) = lbl_80571230[0];
    M2C_FIELD(arg1, f32 *, 0x38) = SWF(0xB0);
    M2C_FIELD(arg1, void **, 0x54) = NULL;
    if (M2C_FIELD(arg0, void **, 0x9C) != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x54) = arg1;
    }
    M2C_FIELD(arg1, void **, 0x58) = M2C_FIELD(arg0, void **, 0x9C);
    M2C_FIELD(arg0, void **, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C)++;
    return 1;
#undef SWU
#undef SWF
#undef RNDV
#undef JM
#undef JP
#undef JR
#undef OUT
}
#pragma pop
f32 fn_8003E13C(void *self, f32 farg0, f32 farg1);
f32 fn_8003E13C(void *self, f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

#pragma push
#pragma opt_common_subs off
s32 fn_8003E18C(void *arg0, f32 t) {
    ColF_8003E18C color;
    ColF_8003E18C tmpc;
    void *tbl;
    s32 count, i;
    void **ent;
    f32 *prev, *next;
    f32 f;
    f32 cb, cg, cr, ca;
    u32 mode;

    tbl = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2c), void **, 0xb8);
    count = abda_swap32s(*(u32 *)tbl);
    if (count == 1 || M2C_FIELD(arg0, f32 *, 0x60) < lbl_80571238[0]) {
        next = M2C_FIELD(*M2C_FIELD(tbl, void ***, 4), f32 **, 4);
        SetColF_8003E18C(&color, ReadSwapF32(&next[4]), ReadSwapF32(&next[1]), ReadSwapF32(&next[2]), ReadSwapF32(&next[3]));
    } else {
        i = 0;
        count--;
        while (count-- > 0) {
            ent = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2c), void **, 0xb8), void ***, 4) + i;
            prev = M2C_FIELD(ent[0], f32 **, 4);
            next = M2C_FIELD(ent[1], f32 **, 4);
            if (t < ReadSwapF32(&next[0])) {
                f = t / ReadSwapF32(&next[0]);
                SetColF_8003E18C(&color, f * (ReadSwapF32(&next[4]) - ReadSwapF32(&prev[4])) + ReadSwapF32(&prev[4]), f * (ReadSwapF32(&next[1]) - ReadSwapF32(&prev[1])) + ReadSwapF32(&prev[1]), f * (ReadSwapF32(&next[2]) - ReadSwapF32(&prev[2])) + ReadSwapF32(&prev[2]), f * (ReadSwapF32(&next[3]) - ReadSwapF32(&prev[3])) + ReadSwapF32(&prev[3]));
                goto done;
            }
            t -= ReadSwapF32(&next[0]);
            i++;
        }
        SetColF_8003E18C(&color, ReadSwapF32(&next[4]), ReadSwapF32(&next[1]), ReadSwapF32(&next[2]), ReadSwapF32(&next[3]));
    }
done:
    mode = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2c), u32 *, 0x48);
    if (abda_swap32s(mode) == 2) {
        cb = color.b; cg = color.g; cr = color.r; ca = color.a;
        CombineColorShared8003E18C(&color, &tmpc, ca, cb, cg, cr, PackColor8003E18C(M2C_FIELD(arg0, ColF_8003E18C **, 0x28)), 0);
    } else if (abda_swap32s(mode) == 3) {
        cb = color.b; cg = color.g; cr = color.r; ca = color.a;
        CombineColorShared8003E18C(&color, &tmpc, ca, cb, cg, cr, PackColor8003E18C(M2C_FIELD(arg0, ColF_8003E18C **, 0x28)), 1);
    }
    if (abda_swap32s(mode) != 0) {
        if (color.a > lbl_80571234[0]) color.a = lbl_80571234[0];
        if (color.a < lbl_80571230[0]) color.a = lbl_80571230[0];
        if (color.r > lbl_80571234[0]) color.r = lbl_80571234[0];
        if (color.r < lbl_80571230[0]) color.r = lbl_80571230[0];
        if (color.g > lbl_80571234[0]) color.g = lbl_80571234[0];
        if (color.g < lbl_80571230[0]) color.g = lbl_80571230[0];
        if (color.b > lbl_80571234[0]) color.b = lbl_80571234[0];
        if (color.b < lbl_80571230[0]) color.b = lbl_80571230[0];
    }
    return PackColor8003E18C(&color);
}
/* float constants named at their pool position */
const f32 lbl_80571268[1] = {-1.0f};
const f32 lbl_8057126C[1] = {10430.3779296875f};
const f32 lbl_80571270[1] = {0.8999999761581421f};
const f32 lbl_80571274[1] = {-16384.0f};
const f32 lbl_80571278[1] = {0.800000011920929f};
const f32 lbl_8057127C[1] = {-15000.0f};
const f32 lbl_80571280[1] = {0.6000000238418579f};
const f32 lbl_80571284[1] = {-14200.0f};
const f32 lbl_80571288[1] = {0.4000000059604645f};
const f32 lbl_8057128C[1] = {-15600.0f};
const f32 lbl_80571290[1] = {0.20000000298023224f};
const f32 lbl_80571294[1] = {-21500.0f};
const f32 lbl_80571298[1] = {-27000.0f};
const f32 lbl_8057129C[1] = {-23500.0f};
const f32 lbl_805712A0[1] = {-20000.0f};

#pragma pop

void fn_8003E804(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 fn_80381560(s32);
    f32 a;
    f32 b;

    a = fn_80381560(arg1 % M2C_FIELD(arg0, s32 *, 0x8C));
    b = fn_80381560(arg1 / M2C_FIELD(arg0, s32 *, 0x8C));
    arg2[0] = a * M2C_FIELD(arg0, f32 *, 0x68);
    arg3[0] = b * M2C_FIELD(arg0, f32 *, 0x6C);
    arg2[1] = arg2[0] + M2C_FIELD(arg0, f32 *, 0x68);
    arg3[1] = arg3[0] + M2C_FIELD(arg0, f32 *, 0x6C);
}

void fn_8003E8BC(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    void fn_8003E804(void *, s32, f32 *, f32 *);
    s32 i;

    switch (M2C_FIELD(arg0, s32 *, 0x88)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x48)++;
        if (M2C_FIELD(arg1, s32 *, 0x48) > (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0))
            || M2C_FIELD(arg1, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x84)) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)--;
            }
        }
        break;
    case 1:
        M2C_FIELD(arg1, s32 *, 0x48)++;
        if (M2C_FIELD(arg1, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x84)) {
            M2C_FIELD(arg1, s32 *, 0x48) = 0;
        }
        i = M2C_FIELD(arg1, s32 *, 0x48);
        if (i == (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0)) + 1) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)--;
            }
        }
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 0x48)--;
        if (M2C_FIELD(arg1, s32 *, 0x48) < 0) {
            M2C_FIELD(arg1, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x84) - 1;
        }
        i = M2C_FIELD(arg1, s32 *, 0x48);
        if (i == (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0)) - 1) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)++;
            }
        }
        break;
    case 3:
        M2C_FIELD(arg1, s32 *, 0x48)--;
        i = M2C_FIELD(arg1, s32 *, 0x48);
        if (i < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0))) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)++;
            }
        }
        break;
    }
    fn_8003E804(arg0, M2C_FIELD(arg1, s32 *, 0x48), arg2, arg3);
}

void fn_8003EB0C(void *arg0, Unk8003EB0C *arg1, f32 dt);
void fn_8003EB0C(void *arg0, Unk8003EB0C *arg1, f32 dt) {
void fn_8003EFA8(void *, void *, f32); void fn_803A12B0(void *, void *, f32); M2C_UNK fn_803A11D0();
Vec4_8003EB0C a; Vec4_8003EB0C b; f32 x; u32 raw;
fn_8003EFA8(arg0, arg1, dt);
if (arg1->unk50 == 0) {
arg1->unk34 += dt;
x = arg1->unk30 += dt;
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x44);
if ((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))) == 1 && x >= M2C_FIELD(arg0, f32 *, 0x5C)) {
arg1->unk30 = x - M2C_FIELD(arg0, f32 *, 0x5C);
} else {
arg1->unk30 = M2C_FIELD(arg0, f32 *, 0x5C);
}
fn_803A12B0(&a, &arg1->pos, dt);
fn_803A11D0(&arg1->vel, &arg1->vel, &a);
fn_803A12B0(&b, &arg1->vel, dt);
fn_803A11D0(&arg1->acc, &arg1->acc, &b);
}
}

#pragma push
#pragma opt_common_subs off
void fn_8003EC04(void *arg0,void *arg1,void *unused,f32 dt);
void fn_8003EC04(void *arg0,void *arg1,void *unused,f32 dt) {
 s32 fn_8003E18C(void*,f32);
 void fn_8003F9D0(void*,void*,f32);
 s32 fn_8003F26C(void*,f32*);
 void fn_8003EFA8(void*,void*,f32);
 M2C_UNK fn_8037EAF8(void*,void*,f32);
 void fn_803A12B0(void*,void*,f32);
 M2C_UNK fn_803A11D0();
 void fn_8036E960(f32,f32,f32,f32,f32,f32,f32,f32,f32,s32,s32,s32);
 f32 v1[4],v2[4],scale[4],uv[2],other[2];
 s32 color;
 void *data=M2C_FIELD(arg0,void**,0x2C);
 if((s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xC0))==1) {
  f32 t=M2C_FIELD(arg1,f32*,0x3C);
  if(t>dt) {
   M2C_FIELD(arg1,f32*,0x3C)=t-dt;
   fn_8003E804(arg0,M2C_FIELD(arg1,s32*,0x48),uv,other);
  } else {
   M2C_FIELD(arg1,f32*,0x3C)=SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xCC));
   fn_8003E8BC(arg0,arg1,uv,other);
  }
 } else { other[0]=lbl_80571230[0]; uv[0]=lbl_80571230[0]; other[1]=lbl_80571234[0]; uv[1]=lbl_80571234[0]; }
 if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x3C)) != 0) {
  f32 limit;
  f32 t=M2C_FIELD(arg1,f32*,0x30)+dt;
  M2C_FIELD(arg1,f32*,0x30)=t;
  limit=M2C_FIELD(arg0,f32*,0x5C);
  if(t>limit) {
   if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x44))==1) M2C_FIELD(arg1,f32*,0x30)=lbl_80571230[0];
   else M2C_FIELD(arg1,f32*,0x30)=limit;
  }
  if(ABDA_SWAP32(*M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32**,0x40))==2)
   fn_8003F9D0(arg0,scale,M2C_FIELD(arg1,f32*,0x30));
  else fn_8037EAF8(M2C_FIELD(arg0,void**,0xA4),scale,M2C_FIELD(arg1,f32*,0x30));
 } else { scale[0]=lbl_80571234[0]; scale[1]=lbl_80571234[0]; scale[2]=lbl_80571234[0]; scale[3]=lbl_80571234[0]; }
 fn_803A12B0(v1,arg1,dt);
 fn_803A11D0((u8*)arg1+0x10,(u8*)arg1+0x10,v1);
 fn_803A12B0(v2,(u8*)arg1+0x10,dt);
 fn_803A11D0((u8*)arg1+0x20,(u8*)arg1+0x20,v2);
 if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x6C))>=1)
 M2C_FIELD(arg1,s32*,0x4C)=fn_8003F26C(arg0,(f32*)((u8*)arg1+0x10));
 fn_8003EFA8(arg0,arg1,dt);
 if(M2C_FIELD(arg1,s32*,0x50)) color=0;
 else if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x48))==1) {
  color=PackColor8002B424(lbl_80571254[0],M2C_FIELD(arg0,f32**,0x28));
 } else {
  M2C_FIELD(arg1,f32*,0x34)+=dt;
  if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xBC)) != 0 && M2C_FIELD(arg0,f32*,0x60)>lbl_80571238[0]) {
   while(M2C_FIELD(arg1,f32*,0x34)>=M2C_FIELD(arg0,f32*,0x60)) M2C_FIELD(arg1,f32*,0x34)-=M2C_FIELD(arg0,f32*,0x60);
  } else if(M2C_FIELD(arg1,f32*,0x34)>=M2C_FIELD(arg0,f32*,0x60)) M2C_FIELD(arg1,f32*,0x34)=M2C_FIELD(arg0,f32*,0x60);
  color=fn_8003E18C(arg0,M2C_FIELD(arg1,f32*,0x34));
 }
 fn_8036E960(
 M2C_FIELD(arg1,f32*,0x20),M2C_FIELD(arg1,f32*,0x24),M2C_FIELD(arg1,f32*,0x28),
 M2C_FIELD(arg1,f32*,0x40)*scale[0],M2C_FIELD(arg1,f32*,0x44)*scale[1],uv[0],other[0],uv[1],other[1],color,M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x78));
}
#pragma pop

void fn_8003EFA8(void *arg0,void *arg1,f32 dt);
void fn_8003EFA8(void *arg0,void *arg1,f32 dt){
 f32 fn_803A1194(void *);
 u32 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0xac);
 switch((s32)ABDA_SWAP32(raw)){
 case 0:
 M2C_FIELD(arg1,f32 *,0x38)-=dt;
 if(M2C_FIELD(arg1,f32 *,0x38)<=lbl_80571230[0]) M2C_FIELD(arg1,s32 *,0x50)=1;
 break;
 case 1:
 if(fn_803A1194((u8 *)arg1+0x10)>=M2C_FIELD(arg1,f32 *,0x38)) M2C_FIELD(arg1,s32 *,0x50)=1;
 break;
 case 2:
 if(fn_803A1194((u8 *)arg1+0x10)<=M2C_FIELD(arg1,f32 *,0x38)) M2C_FIELD(arg1,s32 *,0x50)=1;
 break;
 }
}

#pragma opt_common_subs off
s32 fn_8003F070(void *arg0);
s32 fn_8003F070(void *arg0) {
 s32 fn_8039E1C8(s32);
 u32 lo0,hi0,lo1,hi1,lo2,hi2,lo3,hi3;
 s32 bound; s32 result;
 void *p;
 s32 mode=M2C_FIELD(arg0,s32*,0x88);
 switch(mode) { case 0:
 p=M2C_FIELD(arg0,void**,0x2C); lo0=M2C_FIELD(p,u32*,0xDC); hi0=M2C_FIELD(p,u32*,0xE0);
 result=fn_8039E1C8(ABDA_SWAP32(hi0)-ABDA_SWAP32(lo0)+1); result+=(s32)ABDA_SWAP32(lo0); return result;
 case 1:
 p=M2C_FIELD(arg0,void**,0x2C); lo1=M2C_FIELD(p,u32*,0xDC); hi1=M2C_FIELD(p,u32*,0xE0);
 result=ABDA_SWAP32(lo1)+fn_8039E1C8(ABDA_SWAP32(hi1)+(M2C_FIELD(arg0,s32*,0x84)-ABDA_SWAP32(lo1))+1);
 bound=M2C_FIELD(arg0,s32*,0x84);
 if(result>=bound) return result-bound;
 return result;
 case 2:
 p=M2C_FIELD(arg0,void**,0x2C); lo2=M2C_FIELD(p,u32*,0xE0); hi2=M2C_FIELD(p,u32*,0xDC);
 result=ABDA_SWAP32(lo2)+fn_8039E1C8(ABDA_SWAP32(hi2)+(M2C_FIELD(arg0,s32*,0x84)-ABDA_SWAP32(lo2))+1);
 bound=M2C_FIELD(arg0,s32*,0x84);
 if(result>=bound) return result-bound;
 return result;
 case 3:
 p=M2C_FIELD(arg0,void**,0x2C); lo3=M2C_FIELD(p,u32*,0xE0); hi3=M2C_FIELD(p,u32*,0xDC);
 result=fn_8039E1C8(ABDA_SWAP32(hi3)-ABDA_SWAP32(lo3)+1); result+=(s32)ABDA_SWAP32(lo3); return result;
 }
 return 1;
}

s32 fn_8003F26C(void *arg0, f32 *arg1);
s32 fn_8003F26C(void *arg0, f32 *arg1) {
    f32 fn_803A10FC(void *, void *);
    void fn_803A1100(s32, s32);
    s32 fn_80381544(f32);
    f32 fn_8039DF18(f32);
    f64 fn_80224578(f32);
    void fn_802930B4(const char *, s32, const char *, ...);
    
    extern const char lbl_803E5C48[], lbl_803E5C20[];
    f32 vec[4];
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    BOOL ok;

    a = fn_803A10FC(arg1, (u8 *)arg0 + 0x30);
    b = fn_803A10FC(arg1, (u8 *)arg0 + 0x40);
    vec[0] = a;
    vec[1] = b;
    vec[2] = lbl_80571230[0];
    vec[3] = lbl_80571234[0];
    fn_803A1100((s32)vec, (s32)vec);
    c = fn_803A10FC(vec, (void *)lbl_803B7B88);
    if (a > lbl_80571230[0]) {
        c = c * lbl_80571268[0];
    }
    if ((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x6C)) == 1) {
        ok = FALSE;
        if (c <= lbl_80571234[0] && c >= lbl_80571268[0]) ok = TRUE;
        if (!ok) {
            fn_802930B4(lbl_803E5C48, 0xEF, lbl_803E5C20);
        }
        return lbl_8057126C[0] * (f32)fn_80224578(c);
    }
    d = fn_8039DF18(c);
    if (a * b > lbl_80571230[0]) {
        if (d > lbl_80571270[0]) return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571278[0]) return fn_80381544(lbl_8057127C[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571280[0]) return fn_80381544(lbl_80571284[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571288[0]) return fn_80381544(lbl_8057127C[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571290[0]) return fn_80381544(lbl_8057128C[0] * (c - lbl_80571234[0]));
        return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
    }
    if (d > lbl_80571270[0]) return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571278[0]) return fn_80381544(lbl_80571294[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571280[0]) return fn_80381544(lbl_80571298[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571288[0]) return fn_80381544(lbl_8057129C[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571290[0]) return fn_80381544(lbl_805712A0[0] * (c - lbl_80571234[0]));
    return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
}

void fn_8003F57C(void *arg0);
void fn_8003F57C(void *arg0) {
    s32 off;
    u32 raw;
    s32 i;
    u8 *base;

    for (i = 0, off = 0; raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50), i < (s32) ABDA_SWAP32(raw); off += 0x5C, i++) {
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98) + off, s32 *, 0x58) = 0;
        } else {
            base = M2C_FIELD(arg0, u8 **, 0x98);
            M2C_FIELD(base + off, void **, 0x58) = base + (u32) (i + 1) * 0x5C;
        }
    }
    M2C_FIELD(arg0, void **, 0xA0) = M2C_FIELD(arg0, void **, 0x98);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}
void * fn_8003F614(void *arg0);
void *fn_8003F614(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_r4 != NULL) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 0x58);
        if (temp_r5 != NULL) {
            M2C_FIELD(arg0, void **, 0xA0) = temp_r5;
            M2C_FIELD(temp_r5, s32 *, 0x54) = 0;
        } else {
            M2C_FIELD(arg0, void **, 0xA0) = NULL;
        }
    }
    return temp_r4;
}

void fn_8003F64C(void *arg0);
void fn_8003F64C(void *arg0) {
    void *p;
    void *t;
    void *cur;

    p = M2C_FIELD(arg0, void **, 0x9C);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x50) != 0) {
            t = M2C_FIELD(p, void **, 0x54);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x58) = M2C_FIELD(p, void **, 0x58);
            }
            t = M2C_FIELD(p, void **, 0x58);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x54) = M2C_FIELD(p, void **, 0x54);
            }
            if (p == M2C_FIELD(arg0, void **, 0x9C)) {
                if (M2C_FIELD(p, void **, 0x58) != NULL) {
                    M2C_FIELD(arg0, void **, 0x9C) = M2C_FIELD(p, void **, 0x58);
                } else {
                    M2C_FIELD(arg0, void **, 0x9C) = NULL;
                }
            }
            cur = p;
            p = M2C_FIELD(p, void **, 0x58);
            M2C_FIELD(cur, void **, 0x58) = M2C_FIELD(arg0, void **, 0xA0);
            M2C_FIELD(arg0, void **, 0xA0) = cur;
        } else {
            p = M2C_FIELD(p, void **, 0x58);
        }
    }
}

s32 fn_8003F6D8(void *arg0);
s32 fn_8003F6D8(void *arg0) {
s32 fn_8037D2CC(s32,s32,s32);
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
s32 fn_8000D760(s32);
s32 fn_8037E314(s32,s32,s32);
u32 count;
s32 obj;
count=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x40),u32*,0));
if(count==2) {
void **nodes;
f32 *a;
f32 *b;
u32 i;
s32 offset;
for(i=0,offset=0;i<count;i++,offset+=4) {
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x40);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
M2C_FIELD(arg0,f32*,0x5C)+=SwapF32p_8004747C(M2C_FIELD(node,f32**,4));
}
nodes=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x40),void***,4);
a=M2C_FIELD(nodes[0],f32**,4);
b=M2C_FIELD(nodes[1],f32**,4);
M2C_FIELD(arg0,f32*,0x70)=(SwapF32p_8004747C(b+1)-SwapF32p_8004747C(a+1))/SwapF32p_8004747C(b);
M2C_FIELD(arg0,f32*,0x74)=(SwapF32p_8004747C(b+2)-SwapF32p_8004747C(a+2))/SwapF32p_8004747C(b);
return 1;
} else {
s32 offset;
u8 *out;
s32 buffer;
u32 i;
buffer=fn_8037D2CC((s32)lbl_8056FDA0,count*0x58,0);
if(!buffer) return 0;
out=(u8*)buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x40);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
f32 *entry=M2C_FIELD(node,f32**,4);
M2C_FIELD(arg0,f32*,0x5C)+=SwapF32p_8004747C(entry);
fn_8037ED84(out,M2C_FIELD(arg0,f32*,0x5C),SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),lbl_80571230[0],SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7));
}
obj=fn_8000D760(0x2C);
if(obj) obj=fn_8037E314(obj,buffer,count);
M2C_FIELD(arg0,s32*,0xA4)=obj;
fn_8037D388((s32)lbl_8056FDA0,buffer,0);
if(!M2C_FIELD(arg0,s32*,0xA4)) return 0;
return 1;
}
}

void fn_8003F9D0(void *arg0, void *arg1, f32 farg0);
void fn_8003F9D0(void *arg0, void *arg1, f32 farg0) {
f32 *p;
p = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x40), void ***, 4), f32 **, 4);
SetVec4_80046DF0(arg1, M2C_FIELD(arg0,f32 *,0x70)*farg0+SwapF32p_8004747C(&p[1]), M2C_FIELD(arg0,f32 *,0x74)*farg0+SwapF32p_8004747C(&p[2]),lbl_80571230[0],lbl_80571234[0]);
}

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

void fn_800643CC(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5C58-0x803E5C98 */
void *lbl_803E5C58[16] = {
    0, 0, &fn_8003C7E4, &fn_8003C930,
    &fn_8003CF78, &fn_8003D178, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8003D17C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B78-0x803B7B98 */
__declspec(section ".rodata") f32 lbl_803B7B78[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};
const f32 lbl_803B7B88[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};
