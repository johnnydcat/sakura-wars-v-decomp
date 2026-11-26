/* Functions from 0x80038B54 to 0x8003C6F8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/GnkTask.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_80038DA4_e T_fn_80038DA4_e;
typedef struct T_fn_8003C680_arg1 T_fn_8003C680_arg1;
typedef struct T_80038B54_4 T_80038B54_4;
typedef struct T_80038B54_5 T_80038B54_5;
/* the current camera (gHyCurrentEnv->f24): eye and target positions */
typedef struct T_lbl_805709A0_f24 {
    u8 p0[0xC0];
    f32 fC0[4]; /* eye */
    f32 fD0[4]; /* target */
} T_lbl_805709A0_f24;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    T_lbl_805709A0_f24 *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_80038DA4_e_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_80038DA4_e { T_fn_80038DA4_e_MEMBERS };
#define T_fn_8003C680_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8003C680_arg1 { T_fn_8003C680_arg1_MEMBERS };
#define T_80038B54_4_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80038DA4_e *f4;
struct T_80038B54_4 { T_80038B54_4_MEMBERS };
#define T_80038B54_5_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80038B54_5 { T_80038B54_5_MEMBERS };

extern "C" {
extern f32 lbl_803B7B38[];
extern f32 lbl_803B7B48[];
extern u8 lbl_803B7B58[];
extern f32 lbl_803B7B68[];
extern void *AbkAction101_vtbl[16];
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
extern const f32 lbl_805711C0[1] = {0.0f};
extern const f32 lbl_805711C4[1] = {255.0f};
extern const f32 lbl_805711C8[1] = {1.0f};
extern const f32 lbl_805711CC[1] = {9.999999747378752e-05f};

s32 IzFtoU(f64);

void IzVec_Normalize(s32,s32);

    M2C_UNK IzMtx_Copy(u32, u32);
    M2C_UNK IzMtx_MultVec(f32 *,void *,f32 *);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

M2C_UNK IzMtx_Identity(void*);
#ifdef TARGET_PC
M2C_UNK IzMtx_SetIdentity(void*),IzMtx_CopyRot(),IzMtx_MultVecRot(),HyDrawTexStripProjEx(),HyDrawColorStripProjEx();
#else
M2C_UNK IzMtx_SetIdentity(),IzMtx_CopyRot(),IzMtx_MultVecRot(),HyDrawTexStripProjEx(),HyDrawColorStripProjEx();
#endif

void fn_8003C680(AbkAction101 *,T_fn_8003C680_arg1 *,f32);
void IzMtx_CopyRotZ(void*,void*,s32);
void HyPrim_AddBatchVertexMtx(s32,void*,f32,f32,f32,f32,f32);
M2C_UNK IzKeyCurve_Eval(void*,void*,f32);
void IzVec_Scale(void*,void*,f32);
s32 fn_8003C5A4(AbkAction101 *,Obj803E5BE0_fD0 *,f32);

s32 GnkNew(s32);

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

f32 IzSinIdx(s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline void SetVec4_80031B38(T_fn_8003C680_arg1 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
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
s32 IzFtoU(f64);
return (u8)IzFtoU(lbl_805711C4[0]*r) | (((u8)IzFtoU(lbl_805711C4[0]*g)<<8) | ((IzFtoU(lbl_805711C4[0]*a)<<24) | ((u8)IzFtoU(lbl_805711C4[0]*b)<<16)));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 IzFRand(f32);

static inline f32 RandAroundP_800398CC(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_805711DC[0] + IzFRand(range);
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

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

f32 AbkNextRandom(void);

s32 fn_800241D8(void *arg0);

void *AbkAction101_ctor(AbkAction101 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);
    
    u32 raw;
    u32 raw2;
    T_Obj803E5BE0_2C *obj;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction101_vtbl;
    obj = arg0->f2C;
    arg0->f14 |= 0x40;
    arg0->fC8 = 0;
    arg0->fCC = 0;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->f80 = 0;
    arg0->f84 = 3;
    arg0->fA8 = lbl_805711C0[0];
    arg0->fAC = lbl_805711C0[0];
    arg0->fB0 = lbl_805711C0[0];
    arg0->fA0 = lbl_805711C0[0];
    arg0->f90 = 0;
    arg0->fA4 = lbl_805711C0[0];
    raw = obj->f58;
    if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) != 1) {
        goto done;
    }
    raw2 = *(u32 *)obj->f5C;
    if (SWV_SWAP32(raw2, (((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)))) >= 2) {
done:
        return arg0;
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}

void *AbkAction101_dtor(AbkAction101 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkAction101_FreeWork(AbkAction101 *, void *);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction101_vtbl;
        AbkAction101_FreeWork(arg0, AbkAction101_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkAction101_FreeWork(AbkAction101 *arg0, void *arg1) {
    GnkTaskV *child;

    if (arg0->fCC != 0) {
        IzHeap_Free(gAbkWorkHeap, (s32)arg0->fCC, 0);
        arg0->fCC = 0;
    }
    if (arg0->fD8 != 0) {
        IzHeap_Free(gAbkWorkHeap, (s32)arg0->fD8, 0);
        arg0->fD8 = 0;
    }
    child = (GnkTaskV *)arg0->fDC;
    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->fDC = (s32)NULL;
    }
}

#ifdef TARGET_PC
void * AbkAction101_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction101_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction101_ctor(AbkAction101 *, void *, M2C_UNK, M2C_UNK);
    AbkAction101 *ptr;

    ptr = (AbkAction101 *)AbkNew(0xE0);
    if (ptr != NULL) {
        AbkAction101_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction101_GetType(void) {
    return 0x65;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct T_fn_80038DA4_arg0 {
    u8 pad0[0x8];
    void * f8;
} T_fn_80038DA4_arg0;

typedef struct T_fn_80038DA4_deref_offset {
    u8 pad0[0x4];
    f32 * f4;
} T_fn_80038DA4_deref_offset;
void AbkAction101_CalcEnter(AbkAction101 *arg0) {
    s32 IzHeap_Alloc(s32, s32, s32);
    s32 IzFtoU(f64);
    f32 IzItoF(s32);
    void *AbkAction101_PopFree(AbkAction101 *);
    void AbkAction101_CollectDead(AbkAction101 *);
    s32 fn_800398CC(AbkAction101 *, Obj803E5BE0_fD0 *, s32);
    s32 fn_8003BB8C(AbkAction101 *);
    void fn_8003BE84(AbkAction101 *);
#ifdef TARGET_PC
    void fn_8003BF30(AbkAction101 *, Obj803E5BE0_fD0 *, f32);
#else
    void fn_8003BF30(AbkAction101 *, void *, f32);
#endif
    extern s32 gAbkWorkHeap;
    s32 i;
    Obj803E5BE0_fD0 *obj;
    u32 cnum;
    s32 total, mode;
    u32 sy, sx, w, h, cnt, raw2, raw;
    T_Obj803E5BE0_2C *cfg;
    T_fn_80038DA4_e *e;
    f32 s;
    f32 acc;
    f32 *q;
    T_Obj803E5BE0_2C *p;
    s32 n;
    s32 offset;

    if (arg0->f0 & 0x40000000) return;
    cnum = arg0->f28->f30->f0;
    n = ABDA_SWAP32(cnum);
    cfg = arg0->f2C;
    raw2 = cfg->fDC;
    if ((s32) ABDA_SWAP32(raw2) == 1) {
        raw = cfg->fF0;
        w = ABDA_SWAP32(raw);
        arg0->f94 = w;
        h = cfg->fF4;
        if ((s32) ABDA_SWAP32(h) > 0) arg0->f98 = ABDA_SWAP32(h);
        else arg0->f98 = w;
        total = arg0->f94 * (s32)arg0->f98;
        arg0->f88 = total;
        if (n == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        p = arg0->f2C;
        raw = p->fE0;
        if ((s32) ABDA_SWAP32(raw) >= n) goto fail;
        sx = p->fF8;
        if ((s32) ABDA_SWAP32(sx) < 0) goto fail;
        if ((s32) ABDA_SWAP32(sx) >= total) goto fail;
        sy = p->fFC;
        if ((s32) ABDA_SWAP32(sy) < 0) goto fail;
        if ((s32) ABDA_SWAP32(sy) >= total) goto fail;
        switch ((s32) SwapU32Ld_8002D3C4(&p->f100)) {
        case 0:
            if ((s32) ABDA_SWAP32(sx) < (s32) ABDA_SWAP32(sy)) arg0->f8C = 0;
            else arg0->f8C = 1;
            break;
        case 1:
            if ((s32) ABDA_SWAP32(sx) < (s32) ABDA_SWAP32(sy)) arg0->f8C = 2;
            else arg0->f8C = 3;
            break;
        }
    }
    raw = arg0->f2C->f6C;
    if ((arg0->fCC = (Obj803E5BE0_fD0 *)IzHeap_Alloc(gAbkWorkHeap, ABDA_SWAP32(raw) * 0x78, 0)) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    raw = arg0->f2C->fE0;
    raw2 = *arg0->f28->f30->f4[ABDA_SWAP32(raw)];
    T_fn_80038DA4_arg0 *vT_fn_80038DA4_arg0 = (T_fn_80038DA4_arg0 *)arg0;
    if ((arg0->fC8 = (s32) AbkData_GetResource(vT_fn_80038DA4_arg0->f8, ABDA_SWAP32(raw2))) == 0) goto fail;
    raw = arg0->f2C->fE4;
    arg0->f80 = ABDA_SWAP32(raw);
    arg0->f28->f34 = arg0->fC8;
    arg0->f28->f38 = arg0->f80;
    arg0->fC8 = fn_800241D8(arg0->f28);
    p = arg0->f2C;
    raw = p->f0;
    if ((s32) ABDA_SWAP32(raw) == 2) {
        raw = p->f6C;
        if ((arg0->fD8 = (f32 (*)[3][4])IzHeap_Alloc(gAbkWorkHeap, ABDA_SWAP32(raw) * 0x30, 0)) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    }
    fn_8003BE84(arg0);
    cfg = arg0->f2C;
    raw = cfg->f68;
    arg0->f84 = ABDA_SWAP32(raw);
    raw = cfg->f58;
    if (ABDA_SWAP32(raw) != 0) {
        if (fn_8003BB8C(arg0) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    } else {
        arg0->fDC = 0;
    }
    raw = *(u32 *)arg0->f2C->fD4;
    cnt = ABDA_SWAP32(raw);
    for (i = 0, offset=0; i < (s32) cnt; i++,offset+=4) {
        T_fn_80038DA4_deref_offset *vT_fn_80038DA4_deref_offset = (T_fn_80038DA4_deref_offset *)(*(void **)((u8 *)arg0->f2C->fD4->f4+offset));
        q = vT_fn_80038DA4_deref_offset->f4;
        if (SwapF32Res_80026DE4(q) < lbl_805711C0[0]) goto fail;
        arg0->fAC += SwapF32Res_80026DE4(q);
    }
    T_80038B54_4 *vT_80038B54_4 = (T_80038B54_4 *)arg0->f2C->fD4->f4[0];
    e = vT_80038B54_4->f4;
    arg0->fC4 = PackColor80038DA4(ReadSwapF32(&e->f4), ReadSwapF32(&e->f8),
                                                     ReadSwapF32(&e->f10), ReadSwapF32(&e->fC));
    p = arg0->f2C;
    raw = p->fDC;
    if ((s32) ABDA_SWAP32(raw) == 1) {
        s = ReadSwapF32(&p->fE8);
        arg0->fB0 = (f32) arg0->f88 * s;
    }
    arg0->fBC = lbl_805711C8[0] / IzItoF(arg0->f94);
    arg0->fC0 = lbl_805711C8[0] / IzItoF((s32)arg0->f98);
    arg0->fA0 = SwapF32Res_80026DE4(&arg0->f2C->f70);
    if (SwapF32v_800376C4(arg0->f2C->f70) > lbl_805711CC[0] && SwapF32v_800376C4(arg0->f2C->fD0) > lbl_805711CC[0]) {
        for (acc = lbl_805711C0[0]; acc < SwapF32_8004B150(&arg0->f2C->fD0);
             acc += SwapF32_8004B150(&arg0->f2C->f70)) {
            for (i = 0; p = arg0->f2C, raw = p->f74, i < (s32) ABDA_SWAP32(raw); i++) {
                raw = p->f78;
                if ((s32) ABDA_SWAP32(raw) == 1 && (f32) arg0->f90 >= SwapF32_8004B150(&p->f7C)) break;
                fn_800398CC(arg0, (Obj803E5BE0_fD0 *)(AbkAction101_PopFree(arg0)), 0);
            }
            for (obj = arg0->fD0; obj != 0; obj = (Obj803E5BE0_fD0 *)(((s32)obj->f74))) {
                s = SwapF32_8004B150(&arg0->f2C->f70);
#ifdef TARGET_PC
                fn_8003BF30(arg0, obj, s);
#else
                fn_8003BF30(arg0, (void *) obj, s);
#endif
            }
            AbkAction101_CollectDead(arg0);
        }
    }
    return;
fail:
    arg0->f0 |= 0x40000000;
}
/* float constants named at their pool position */
extern const f32 lbl_805711D8[1] = {2.0f};
extern const f32 lbl_805711DC[1] = {0.5f};
extern const f32 lbl_805711E0[1] = {182.04444885253906f};
extern const f32 lbl_805711E4[1] = {0.02454369328916073f};
extern const f32 lbl_805711E8[1] = {10430.3779296875f};
extern const f32 lbl_805711EC[1] = {0.003921568859368563f};

#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction101_CalcUpdate(AbkAction101 *arg0,s32 arg1,f32 dt) {
void *AbkAction101_PopFree(AbkAction101 *); void AbkAction101_CollectDead(AbkAction101 *);
s32 fn_800398CC(AbkAction101 *,Obj803E5BE0_fD0 *,s32);
M2C_UNK HyCamera_GetViewMatrix(void *, s32); M2C_UNK IzMtx_ClearTrans(); M2C_UNK IzMtx_Transpose();
M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *); void IzVec_Normalize(s32,s32);
s32 IzFtoI(f32);
extern T_lbl_805709A0 *gHyCurrentEnv;
f32 mat[12],vec[4];
u32 raw;
T_lbl_805709A0 *world; T_Obj803E5BE0_2C *data; T_lbl_805709A0_f24 *p;
s32 i;
f32 time,limit,initial;
if(arg0->f0&0x40000000) return;
world=gHyCurrentEnv;
time=arg0->fA0+dt;
arg0->f9C=dt;
arg0->fA0=time;
arg0->fA4+=dt;
initial=ReadSwapF32(&arg0->f2C->f70);
if(time>=initial) {
for(i=0;data=arg0->f2C, raw=data->f74, i<(s32)ABDA_SWAP32(raw);i++) {
raw=data->f78;
if((s32)ABDA_SWAP32(raw)==2) {
limit=ReadSwapF32(&data->f7C);
if(arg0->fA4>=limit) break;
}
data=arg0->f2C;
raw=data->f78;
if((s32)ABDA_SWAP32(raw)==1) {
if(arg0->f90>=IzFtoI(ReadSwapF32(&data->f7C))) break;
}
fn_800398CC(arg0,(Obj803E5BE0_fD0 *)(AbkAction101_PopFree(arg0)),arg1);
arg0->fA0=lbl_805711C0[0];
}
}
raw=arg0->f2C->f0;
if((SWV_SWAP32(raw, __rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7)))==0) {
HyCamera_GetViewMatrix(world->f24, (long)mat);
((M2C_UNK (*)(void *))IzMtx_ClearTrans)(mat);
((M2C_UNK (*)(void *, void *))IzMtx_Transpose)(arg0->f30,mat);
}
raw=arg0->f2C->f88;
if((s32)ABDA_SWAP32(raw)>=2) {
p=gHyCurrentEnv->f24;
IzVec_Sub(vec,p->fD0,p->fC0);
arg0->f70=lbl_805711C0[0];
arg0->f74=lbl_805711C8[0];
arg0->f78=lbl_805711C0[0];
arg0->f7C=lbl_805711C8[0];
IzVec_Cross(arg0->f60, vec, &arg0->f70);
IzVec_Cross(&arg0->f70, arg0->f60, vec);
IzVec_Normalize((s32)arg0->f60,(s32)arg0->f60);
IzVec_Normalize((s32)&arg0->f70,(s32)&arg0->f70);
}
AbkAction101_CollectDead(arg0);
}

void AbkAction101_CalcExit(AbkAction101 *arg0, void *arg1) {
#pragma pop
    void AbkAction101_FreeWork(AbkAction101 *, void *);
    AbkAction101_FreeWork(arg0, arg1);
}

void AbkAction101_DrawUpdate(AbkAction101 *arg0, void *arg1) {
s32 fn_800241D8(void*);
#ifdef TARGET_PC
void fn_8003C028(AbkAction101 *,Obj803E5BE0_fD0 *,f32);
#else
void fn_8003C028(AbkAction101 *,void*,f32);
#endif
M2C_UNK HyPrim_Begin(void);
M2C_UNK HyPrim_End(void);
M2C_UNK HyPrim_BeginPacket(s32,s32);
M2C_UNK HyPrim_SetTextureUnit(s32,u32);
M2C_UNK HyPrim_SetBlendMode(s32);
M2C_UNK HyPrim_BeginBatch(s32);
M2C_UNK HyPrim_EndBatch(void);
M2C_UNK IzMtx_Copy(u32, u32);
M2C_UNK IzMtx_Identity(void*);
f32 matrix[12];
s32 result;
Obj803E5BE0_fD0 *p;
if((arg0->f0&0x40000000) || !arg0->fD0) return;
result=fn_800241D8(arg0->f28);
arg0->fC8=result;
if(!result) {
arg0->f0|=0x40000000;
return;
}
if((s32)ABDA_SWAP32(arg0->f2C->f20)==1 && arg1) {
IzMtx_Copy((unsigned long)matrix, (unsigned long)arg1);
IzMtx_Identity(arg1);
}
HyPrim_Begin();
HyPrim_BeginPacket(1,1);
HyPrim_SetTextureUnit(arg0->fC8,arg0->f80);
HyPrim_SetBlendMode(arg0->f84);
HyPrim_BeginBatch(4);
for(p=arg0->fD0;p;p=p->f74)
fn_8003C028(arg0,p,arg0->f9C);
HyPrim_EndBatch();
HyPrim_End();
arg0->f9C=lbl_805711C0[0];
if((s32)ABDA_SWAP32(arg0->f2C->f20)==1 && arg1)
IzMtx_Copy((unsigned long)arg1, (unsigned long)matrix);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T_fn_800398CC_arg1 {
    u8 pad0[0x70];
    void * f70;
    void * f74;
} T_fn_800398CC_arg1;

#ifdef TARGET_PC
/* PC: the decomp's calls pass a stale `this` before the two floats; the definition is (f32, f32). */
f32 AbkAction101_RandRange(f32, f32);
static f32 AbkAction101_RandRange_PCThunk(void *self, f32 lo, f32 hi) { (void)self; return AbkAction101_RandRange(lo, hi); }
#endif
s32 fn_800398CC(AbkAction101 *arg0, Obj803E5BE0_fD0 *arg1, s32 arg2) {
    f32 AbkAction101_RandRange(f32, f32);
#ifdef TARGET_PC
#define AbkAction101_RandRange AbkAction101_RandRange_PCThunk
#endif
    void fn_8003AAA0(AbkAction101 *,f32 *,f32 *,f32 *);
    void IzVec_Normalize(s32,s32);
    M2C_UNK IzQuat_ToMtx(void *, void *);
    
#ifdef TARGET_PC
    M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *), IzVec_Add(void*,void*,void*), IzStdMemcpy();
#else
    M2C_UNK IzVec_Cross(), IzVec_Add(), IzStdMemcpy();
#endif
    M2C_UNK IzMtx_MultVec(f32 *,void *,f32 *);
    f32 IzVec_Length(void *), IzFRand(f32), IzSinIdx(s32), IzCosIdx(s32);
    s32 IzIRand(s32), fn_8003B680(AbkAction101 *);
    
    f32 position[4], offset[4], direction[4], rotation[4], forward[4], side[4], origin[4];
    f32 x,y,z,radius,width,height,sine,cosine;
    f32 hw, hh;
    T_lbl_805709A0_f24 *camera; T_Obj803E5BE0_2C *cfg;
    u32 *data; T_fn_800398CC_arg1 *obj1 = (T_fn_800398CC_arg1 *)arg1;
    if (!arg1) return 0;
    if ((s32)ABDA_SWAP32(arg0->f2C->f0)==2) {
        SetVec4_80031B38((T_fn_8003C680_arg1 *)direction,((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C((f32 *)arg0->f2C+1),SwapF32Pair_8005F35C((f32 *)arg0->f2C+2)),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C((f32 *)arg0->f2C+3),SwapF32Pair_8005F35C((f32 *)arg0->f2C+4)),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C((f32 *)arg0->f2C+5),SwapF32Pair_8005F35C((f32 *)arg0->f2C+6)),lbl_805711C8[0]);
        IzVec_Normalize((s32)direction,(s32)direction);
        fn_8003AAA0(arg0,rotation,lbl_803B7B38,direction);
        IzQuat_ToMtx(arg0->fD8[arg1->f60],rotation);
    }

    cfg=arg0->f2C;
    if ((s32)ABDA_SWAP32(cfg->f30) != 0) {
        camera=gHyCurrentEnv->f24;
        IzVec_Sub(forward,camera->fD0,camera->fC0);
        IzVec_Normalize((s32)forward,(s32)forward);
        ((M2C_UNK (*)(void *, void *, void *))IzVec_Cross)(side,forward,lbl_803B7B48);
        IzVec_Normalize((s32)side,(s32)side);
        IzVec_Scale(side,side,SwapF32Pair_8005F35C(&arg0->f2C->f24));
        IzVec_Scale(forward,forward,-SwapF32Pair_8005F35C(&arg0->f2C->f2C));
        ((M2C_UNK (*)(void *, void *, s32))IzStdMemcpy)(position,camera->fC0,16);
        position[0] = position[0] + side[0];
        position[1] = position[1] + side[1];
        position[2] = position[2] + side[2];
        y=SwapF32Pair_8005F35C(&arg0->f2C->f28);
        position[0] = position[0] + lbl_805711C0[0];
        position[1] = position[1] + y;
        position[2] = position[2] + lbl_805711C0[0];
        position[0] = position[0] + forward[0];
        position[1] = position[1] + forward[1];
        position[2] = position[2] + forward[2];
    } else {
        SetVec4_80031B38((T_fn_8003C680_arg1 *)position,SwapF32Pair_8005F35C(&arg0->f2C->f24),SwapF32Pair_8005F35C(&arg0->f2C->f28),SwapF32Pair_8005F35C(&arg0->f2C->f2C),lbl_805711C8[0]);
    }
    data=(u32 *)arg0->f2C;
    switch ((s32)SwapU32_80048E44(data[7])) {
    default:
        radius=IzFRand(SwapF32Pair_8005F35C((f32 *)&data[0xD]));
        SetVec4_80031B38((T_fn_8003C680_arg1 *)offset,IzFRand(lbl_805711D8[0])-lbl_805711C8[0],IzFRand(lbl_805711D8[0])-lbl_805711C8[0],IzFRand(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    IzVec_Normalize((s32)offset,(s32)offset);
        IzVec_Scale(offset,offset,radius);
        ((M2C_UNK (*)(void *, void *, void *))IzVec_Add)(arg1->f40,position,offset);
        break;
    case 1:
        SetVec4_80031B38((T_fn_8003C680_arg1 *)offset,IzFRand(lbl_805711D8[0])-lbl_805711C8[0],IzFRand(lbl_805711D8[0])-lbl_805711C8[0],IzFRand(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    IzVec_Normalize((s32)offset,(s32)offset);
        IzVec_Scale(offset,offset,SwapF32Pair_8005F35C(&arg0->f2C->f34));
        ((M2C_UNK (*)(void *, void *, void *))IzVec_Add)(arg1->f40,position,offset);
        break;
    case 2:
        SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
            RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38),SwapF32Pair_8005F35C(&arg0->f2C->f38)),
            RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C),SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
            RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C((f32 *)&data[0x10]),SwapF32Pair_8005F35C((f32 *)&data[0x10])),lbl_805711C8[0]);
        break;
    case 3:
        switch ((u32)IzIRand(6)) {
        default:
            SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
                AddHalfP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C),SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&arg0->f2C->f40),SwapF32Pair_8005F35C(&arg0->f2C->f40)),lbl_805711C8[0]);
            break;
        case 1:
            SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
                SubHalfP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C),SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&arg0->f2C->f40),SwapF32Pair_8005F35C(&arg0->f2C->f40)),lbl_805711C8[0]);
            break;
        case 2:
            SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38),SwapF32Pair_8005F35C(&arg0->f2C->f38)),
                AddHalfP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&arg0->f2C->f40),SwapF32Pair_8005F35C(&arg0->f2C->f40)),lbl_805711C8[0]);
            break;
        case 3:
            SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38),SwapF32Pair_8005F35C(&arg0->f2C->f38)),
                SubHalfP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&arg0->f2C->f40),SwapF32Pair_8005F35C(&arg0->f2C->f40)),lbl_805711C8[0]);
            break;
        case 4:
            SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38),SwapF32Pair_8005F35C(&arg0->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C),SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
                AddHalfP_800398CC(&position[2],SwapF32Pair_8005F35C(&arg0->f2C->f40)),lbl_805711C8[0]);
            break;
        case 5:
            SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&arg0->f2C->f38),SwapF32Pair_8005F35C(&arg0->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&arg0->f2C->f3C),SwapF32Pair_8005F35C(&arg0->f2C->f3C)),
                SubHalfP_800398CC(&position[2],SwapF32Pair_8005F35C(&arg0->f2C->f40)),lbl_805711C8[0]);
            break;
        }
        break;
    }
    if ((s32)ABDA_SWAP32(arg0->f2C->f20)==1) {
        origin[0]=origin[1]=origin[2]=lbl_805711C0[0];origin[3]=lbl_805711C8[0];
        IzMtx_MultVec(origin,(void *)arg2,origin);
        ((M2C_UNK (*)(void *, void *, void *))IzVec_Add)(arg1->f40,arg1->f40,origin);
    }
    if ((s32)SwapU32_80048E44(arg0->f2C->f8C)==1) {
        IzVec_Sub(offset,arg1->f40,position);
        IzVec_Normalize((s32)offset,(s32)offset);
        radius=SwapF32Pair_8005F35C(&arg0->f2C->fA8)+IzFRand(SwapF32Pair_8005F35C(&arg0->f2C->fAC)-SwapF32Pair_8005F35C(&arg0->f2C->fA8));
        if(IzVec_Length(offset)<lbl_805711CC[0]) { SetVec4_80031B38((T_fn_8003C680_arg1 *)offset,IzFRand(lbl_805711D8[0])-lbl_805711C8[0],IzFRand(lbl_805711D8[0])-lbl_805711C8[0],IzFRand(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    IzVec_Normalize((s32)offset,(s32)offset); }
        IzVec_Scale(offset,offset,radius);
        ((M2C_UNK (*)(void *, void *, s32))IzStdMemcpy)(&arg1->f30,offset,16);
    } else if ((s32)SwapU32_80048E44(arg0->f2C->f8C)==0) {
SetVec4_80031B38((T_fn_8003C680_arg1 *)(&arg1->f30),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->f90),SwapF32Pair_8005F35C(&arg0->f2C->f94)),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->f98),SwapF32Pair_8005F35C(&arg0->f2C->f9C)),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->fA0),SwapF32Pair_8005F35C(&arg0->f2C->fA4)),lbl_805711C8[0]);
}
SetVec4_80031B38((T_fn_8003C680_arg1 *)arg1->f20,((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->fB0),SwapF32Pair_8005F35C(&arg0->f2C->fB4)),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->fB8),SwapF32Pair_8005F35C(&arg0->f2C->fBC)),((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->fC0),SwapF32Pair_8005F35C(&arg0->f2C->fC4)),lbl_805711C8[0]);
    width=((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->f44),SwapF32Pair_8005F35C(&arg0->f2C->f48));
    if ((s32)ABDA_SWAP32(arg0->f2C->f54)==0) height=((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->f4C),SwapF32Pair_8005F35C(&arg0->f2C->f50));
    else { height=width/SwapF32Pair_8005F35C(&arg0->f2C->f44); height=height*SwapF32Pair_8005F35C(&arg0->f2C->f4C); }
    arg1->f68=IzFtoI(lbl_805711E0[0]*((f32 (*)(void *,f32,f32))AbkAction101_RandRange)(arg0,SwapF32Pair_8005F35C(&arg0->f2C->f80),SwapF32Pair_8005F35C(&arg0->f2C->f84)));
    if ((s32)ABDA_SWAP32(arg0->f2C->f104)==0) arg1->f5C=SwapF32Pair_8005F35C(&arg0->f2C->fE8);
    else arg1->f5C=IzFRand(SwapF32Pair_8005F35C(&arg0->f2C->fE8));
    if ((s32)ABDA_SWAP32(arg0->f2C->fDC)==1) {
        if ((s32)ABDA_SWAP32(arg0->f2C->f104)==0) arg1->f64=(s32)ABDA_SWAP32(arg0->f2C->fF8);
        else arg1->f64=fn_8003B680(arg0);
    } else arg1->f64=0;
    hw=width*lbl_805711DC[0];hh=height*lbl_805711DC[0];
    arg1->f10=hw;
    arg1->f4=hh;
    arg1->f0=-hw;
    arg1->f8=-hw;
    arg1->fC=-hh;
    arg1->f14=hh;
    arg1->f18=hw;
    arg1->f1C=-hh;
    if ((s32)ABDA_SWAP32(arg0->f2C->f88)==1) {
        sine=IzSinIdx(-arg1->f68);
        cosine=IzCosIdx(-arg1->f68);
        x=arg1->f0;y=arg1->f4;
        arg1->f0=x*cosine+y*sine;
        arg1->f4=x*(-sine)+y*cosine;
        x=arg1->f8;y=arg1->fC;
        arg1->f8=x*cosine+y*sine;
        arg1->fC=x*(-sine)+y*cosine;
        x=arg1->f10;y=arg1->f14;
        arg1->f10=x*cosine+y*sine;
        arg1->f14=x*(-sine)+y*cosine;
        x=arg1->f18;y=arg1->f1C;
        arg1->f18=x*cosine+y*sine;
        arg1->f1C=x*(-sine)+y*cosine;
    }
    arg1->f6C=0;
    arg1->f58=SwapF32Pair_8005F35C(&arg0->f2C->fCC);
    arg1->f50=lbl_805711C0[0];
    arg1->f54=lbl_805711C0[0];
    obj1->f70=NULL;
    if (arg0->fD0) (arg0->fD0)->f70=arg1;
    obj1->f74=arg0->fD0;
    arg0->fD0=arg1;
    arg0->f90++;

    return 1;
}
#pragma opt_common_subs reset

void *AbkAction101_PopFree(AbkAction101 *arg0) {
    Obj803E5BE0_fD0 *temp_r4;
    Obj803E5BE0_fD0 *temp_r5;

    temp_r4 = arg0->fD4;
    if (temp_r4 != NULL) {
        temp_r5 = temp_r4->f74;
        if (temp_r5 != NULL) {
            arg0->fD4 = temp_r5;
            temp_r5->f70 = 0;
        } else {
            arg0->fD4 = 0;
        }
    }
    return temp_r4;
}

typedef struct T_fn_8003A9C4_cur {
    u8 pad0[0x74];
    void * f74;
} T_fn_8003A9C4_cur;
void AbkAction101_CollectDead(AbkAction101 *arg0) {
    Obj803E5BE0_fD0 *p;
    Obj803E5BE0_fD0 *t;
    Obj803E5BE0_fD0 *cur;

    p = arg0->fD0;
    while (p != NULL) {
        if (p->f6C != 0) {
            t = p->f70;
            if (t != NULL) {
                t->f74 = p->f74;
            }
            t = p->f74;
            if (t != NULL) {
                t->f70 = p->f70;
            }
            if (p == arg0->fD0) {
                if (p->f74 != NULL) {
                    arg0->fD0 = p->f74;
                } else {
                    arg0->fD0 = 0;
                }
            }
            cur = p;
            p = p->f74;
            cur->f74 = arg0->fD4;
            arg0->fD4 = cur;
        } else {
            p = p->f74;
        }
    }
}

#ifdef TARGET_PC
#undef AbkAction101_RandRange
#endif
f32 AbkAction101_RandRange(f32 farg0, f32 farg1) {
    f32 AbkNextRandom();
    return ((farg1 - farg0) * AbkNextRandom()) + farg0;
}

void fn_8003AAA0(AbkAction101 *arg0, f32 *out, f32 *a, f32 *b) {
 M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *);
 f32 IzVec_Dot(void *, void *);
 f32 IzFSqrt(f32);
 f32 fn_80293440(f32);
 M2C_UNK IzSinCosIdx(f32 *,f32 *,s32);
 M2C_UNK IzQuat_FromEulerIdx(void *,void *);
 f32 cross[4];
 s32 zero[4];
 f32 cosine,sine;
 f32 dot,scale;
 s32 angle;
 IzVec_Cross(cross,a,b);
 dot=IzVec_Dot(a,b);
 if(dot<lbl_805711C8[0]) angle=(s32)(lbl_805711E8[0]*(lbl_805711E4[0]*fn_80293440(-dot/IzFSqrt(-dot*dot+lbl_805711C8[0]))))+0x3FFF;
 else angle=0;
 IzSinCosIdx(&sine,&cosine,angle/2);
 scale=sine/IzFSqrt(IzVec_Dot(cross,cross));
 out[0]=cross[0]*scale; out[1]=cross[1]*scale; out[2]=cross[2]*scale; out[3]=cosine;
 if(out[3]<lbl_805711CC[0]) {
 zero[3]=0; zero[0]=0; zero[1]=0; zero[2]=0;
 IzQuat_FromEulerIdx(out,zero);
 }
}

void fn_8003ABE4(AbkAction101 *arg0, Obj803E5BE0_fD0 *arg1) {
    u32 raw;

    raw = arg0->f2C->fD8;
    if (ABDA_SWAP32(raw) != 0 && arg0->fAC > lbl_805711CC[0]) {
        while (arg1->f54 >= arg0->fAC) {
            arg1->f54 -= arg0->fAC;
        }
    } else if (arg1->f54 >= arg0->fAC) {
        arg1->f54 = arg0->fAC;
    }
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

u32 fn_8003AC5C(AbkAction101 *arg0,f32 time) {
ColF_8003E18C color,other;
T_Obj803E5BE0_2C *data=arg0->f2C;
s32 count,i;
void **keys;
f32 *prev,*next;
f32 t,b,g,r,a; f32 cb,cg,cr,ca;
u32 mode;
if(abda_swap32s(data->f64)==1)return PackColor8003AC5C(&arg0->f28->f0);
count=abda_swap32s(*(u32*)data->fD4);
if(count==1||arg0->fAC<lbl_805711CC[0]) {
UnpackColor8003AC5C(&color,arg0->fC4);
}else {
i=0;count--;while(count-->0){
keys=arg0->f2C->fD4->f4+i;
T_80038B54_5 *vT_80038B54_5 = (T_80038B54_5 *)keys[0];
prev=vT_80038B54_5->f4;
T_80038B54_5 *vT_80038B54_52 = (T_80038B54_5 *)keys[1];
next=vT_80038B54_52->f4;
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
mode=arg0->f2C->f64;
if(abda_swap32s(mode)==2){
cb=color.b;cg=color.g;cr=color.r;ca=color.a;
CombineColorShared8003AC5C(&color,&other,ca,cb,cg,cr,PackColor8003AC5C(&arg0->f28->f0),0);
}else if(abda_swap32s(mode)==3){
cb=color.b;cg=color.g;cr=color.r;ca=color.a;
CombineColorShared8003AC5C(&color,&other,ca,cb,cg,cr,PackColor8003AC5C(&arg0->f28->f0),1);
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
extern const f32 lbl_805711F8[1] = {-1.0f};
extern const f32 lbl_805711FC[1] = {0.8999999761581421f};
extern const f32 lbl_80571200[1] = {-16384.0f};
extern const f32 lbl_80571204[1] = {0.800000011920929f};
extern const f32 lbl_80571208[1] = {-15000.0f};
extern const f32 lbl_8057120C[1] = {0.6000000238418579f};
extern const f32 lbl_80571210[1] = {-14200.0f};
extern const f32 lbl_80571214[1] = {0.4000000059604645f};
extern const f32 lbl_80571218[1] = {-15600.0f};
extern const f32 lbl_8057121C[1] = {0.20000000298023224f};
extern const f32 lbl_80571220[1] = {-21500.0f};
extern const f32 lbl_80571224[1] = {-27000.0f};
extern const f32 lbl_80571228[1] = {-23500.0f};
extern const f32 lbl_8057122C[1] = {-20000.0f};

#pragma pop

void fn_8003B354(AbkAction101 *arg0,s32 arg1,f32 *arg2,f32 *arg3) {
 f32 IzItoF(s32);
 f32 a,b;
 a=IzItoF(arg1 % arg0->f94);
 b=IzItoF(arg1 / arg0->f94);
 arg2[0]=arg0->fBC*a;
 arg3[0]=arg0->fC0*b;
 arg2[1]=arg2[0];
 arg3[1]=arg0->fC0*(lbl_805711C8[0]+b);
 arg2[2]=arg0->fBC*(lbl_805711C8[0]+a);
 arg3[2]=arg3[0];
 arg2[3]=arg2[2];
 arg3[3]=arg3[1];
}

void fn_8003B430(AbkAction101 *arg0, Obj803E5BE0_fD0 *arg1, f32 *arg2, f32 *arg3) {
    s32 mode = arg0->f8C;
    T_Obj803E5BE0_2C *data;
 u32 loop;
    switch(mode) {
case 0:
 ++arg1->f64;
data=arg0->f2C;
if(arg1->f64 > (s32)ABDA_SWAP32(data->fFC) || arg1->f64>=arg0->f88) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else --arg1->f64;
}
break;
case 1:
 ++arg1->f64;
if(arg1->f64>=arg0->f88) arg1->f64=0;
data=arg0->f2C;
if(arg1->f64 == (s32)ABDA_SWAP32(data->fFC)+1) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else --arg1->f64;
}
break;
case 2:
 --arg1->f64;
if(arg1->f64<0) arg1->f64=arg0->f88-1;
data=arg0->f2C;
if(arg1->f64 == (s32)ABDA_SWAP32(data->fFC)-1) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else ++arg1->f64;
}
break;
case 3:
 --arg1->f64;
data=arg0->f2C;
if(arg1->f64 < (s32)ABDA_SWAP32(data->fFC)) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else ++arg1->f64;
}
break;
} fn_8003B354(arg0,arg1->f64,arg2,arg3);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_8003B680(AbkAction101 *arg0) {
    s32 IzIRand(s32);
    u32 a0, b0, a1, b1, a2, b2, a3, b3;
    s32 r, m;
    switch (arg0->f8C) {
    case 0:
    a0 = arg0->f2C->fF8;
    b0 = arg0->f2C->fFC;
    return IzIRand(SwapU32_80048E44(b0) - SwapU32_80048E44(a0) + 1) + SwapU32_80048E44(a0);
    case 1:
    a1 = arg0->f2C->fF8;
    b1 = arg0->f2C->fFC;
    r = SwapU32_80048E44(a1) + IzIRand(SwapU32_80048E44(b1) + (arg0->f88 - SwapU32_80048E44(a1)) + 1);
    m = arg0->f88;
    if (r >= m) r -= m;
    return r;
    case 2:
    a2 = arg0->f2C->fFC;
    b2 = arg0->f2C->fF8;
    r = SwapU32_80048E44(a2) + IzIRand(SwapU32_80048E44(b2) + (arg0->f88 - SwapU32_80048E44(a2)) + 1);
    m = arg0->f88;
    if (r >= m) r -= m;
    return r;
    case 3:
    a3 = arg0->f2C->fFC;
    b3 = arg0->f2C->fF8;
    return IzIRand(SwapU32_80048E44(b3) - SwapU32_80048E44(a3) + 1) + SwapU32_80048E44(a3);
    }
    return 1;
}

s32 fn_8003B87C(AbkAction101 *arg0, f32 *arg1) {
 f32 IzVec_Dot(void*,void*);
 void IzVec_Normalize(s32,s32);
 f32 IzFAbs(f32);
#ifdef TARGET_PC
 f64 acos(f64);
#else
 f64 acos(f32);
#endif
 void fn_802930B4(const char*,s32,const char*,...);
 s32 IzFtoI(f32);

 f32 sp8[4];
 f32 f29,f30,f31,f1,f2;
 s32 ok;
 f29=IzVec_Dot(arg1,arg0->f60);
 f30=IzVec_Dot(arg1,&arg0->f70);
 sp8[0]=f29;
 sp8[1]=f30;
 sp8[2]=lbl_805711C0[0];
 sp8[3]=lbl_805711C8[0];
 IzVec_Normalize((s32)sp8,(s32)sp8);
 f31=IzVec_Dot(sp8,lbl_803B7B58);
 if(f29>lbl_805711C0[0]) f31=f31*lbl_805711F8[0];
 if((s32)ABDA_SWAP32(arg0->f2C->f88)==2) {
  ok=0;
  if(f31<=lbl_805711C8[0] && f31>=lbl_805711F8[0]) ok=1;
  if(ok==0) fn_802930B4(lbl_803E5C48,0xef,lbl_803E5C20);
  return (s32)(lbl_805711E8[0]*(f32)acos(f31));
 }
 f1=IzFAbs(f31);
 f2=f29*f30;
 if(f2>lbl_805711C0[0]) {
  if(f1>lbl_805711FC[0]) return IzFtoI(lbl_80571200[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_80571204[0]) return IzFtoI(lbl_80571208[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_8057120C[0]) return IzFtoI(lbl_80571210[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_80571214[0]) return IzFtoI(lbl_80571208[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_8057121C[0]) return IzFtoI(lbl_80571218[0]*(f31-lbl_805711C8[0]));
  return IzFtoI(lbl_80571200[0]*(f31-lbl_805711C8[0]));
 }
 if(f1>lbl_805711FC[0]) return IzFtoI(lbl_80571200[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_80571204[0]) return IzFtoI(lbl_80571220[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_8057120C[0]) return IzFtoI(lbl_80571224[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_80571214[0]) return IzFtoI(lbl_80571228[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_8057121C[0]) return IzFtoI(lbl_8057122C[0]*(f31-lbl_805711C8[0]));
 return IzFtoI(lbl_80571200[0]*(f31-lbl_805711C8[0]));
}

typedef struct T_fn_8003BB8C_ofs {
    struct T_fn_80038DA4_deref_offset *f0;
} T_fn_8003BB8C_ofs;


s32 fn_8003BB8C(AbkAction101 *arg0) {
    void IzKeyCurve_SetKey(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    s32 IzKeyCurve_ctor2(s32, s32, s32);
    s32 IzHeap_Alloc(s32, s32, s32);
    M2C_UNK IzHeap_Free(s32, s32, s32);
    s32 GnkNew(s32);
    u32 count;
    s32 offset;
    u8 *out;
    u8 *buffer;
    u32 i;
    f32 *entry;
    s32 obj;

    count = ABDA_SWAP32(*(u32 *)arg0->f2C->f5C);
    if (count == 2) {
        f32 *e0;
        f32 *e1;
        void **tbl;
        u32 n;
        s32 ofs;
        for (n = 0, ofs = 0; n < count; n++, ofs += 4) {
            T_T_Obj803E5BE0_2C_5C *table = arg0->f2C->f5C;
            T_fn_8003BB8C_ofs *vT_fn_8003BB8C_ofs = (T_fn_8003BB8C_ofs *)((u8 *)table->f4 + ofs);
            entry = vT_fn_8003BB8C_ofs->f0->f4;
            arg0->fA8 += SwapF32p_8004747C(entry);
        }
        tbl = arg0->f2C->f5C->f4;
        T_80038B54_5 *vT_80038B54_53 = (T_80038B54_5 *)tbl[0];
        e0 = vT_80038B54_53->f4;
        T_80038B54_5 *vT_80038B54_54 = (T_80038B54_5 *)tbl[1];
        e1 = vT_80038B54_54->f4;
        arg0->fB4 = (SwapF32p_8004747C(&e1[1]) - SwapF32p_8004747C(&e0[1])) / SwapF32p_8004747C(&e1[0]);
        arg0->fB8 = (SwapF32p_8004747C(&e1[2]) - SwapF32p_8004747C(&e0[2])) / SwapF32p_8004747C(&e1[0]);
        return 1;
    }
    buffer = (u8 *)IzHeap_Alloc(gAbkWorkHeap, count * 0x58, 0);
    if (buffer == NULL) {
        return 0;
    }
    out = buffer;
    for (i = 0, offset = 0; i < count; offset += 4, out += 0x58, i++) {
        T_T_Obj803E5BE0_2C_5C *table = arg0->f2C->f5C;
        T_fn_8003BB8C_ofs *vT_fn_8003BB8C_ofs2 = (T_fn_8003BB8C_ofs *)((u8 *)table->f4 + offset);
        entry = vT_fn_8003BB8C_ofs2->f0->f4;
        arg0->fA8 += SwapF32p_8004747C(entry);
        IzKeyCurve_SetKey(out, arg0->fA8, SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2), lbl_805711C0[0], SwapF32p_8004747C(entry + 3), SwapF32p_8004747C(entry + 4), SwapF32p_8004747C(entry + 5), SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7));
    }
    obj = GnkNew(0x2C);
    if (obj != 0) {
        obj = IzKeyCurve_ctor2(obj, (s32)buffer, count);
    }
    arg0->fDC = obj;
    IzHeap_Free(gAbkWorkHeap, (s32)buffer, 0);
    if (arg0->fDC == 0) {
        return 0;
    }
    return 1;
}

#pragma opt_common_subs reset

void fn_8003BE84(AbkAction101 *arg0) {
    s32 off;
    s32 i;
    u8 *base;
    u32 raw;

    for (i = 0, off = 0; raw = arg0->f2C->f6C, i < (s32) ABDA_SWAP32(raw); off += 0x78, i++) {
        Obj803E5BE0_fD0 *vObj803E5BE0_fD0 = (Obj803E5BE0_fD0 *)((u8 *)arg0->fCC + off);
        vObj803E5BE0_fD0->f60 = i;
        raw = arg0->f2C->f6C;
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            Obj803E5BE0_fD0 *vObj803E5BE0_fD02 = (Obj803E5BE0_fD0 *)((u8 *)arg0->fCC + off);
            vObj803E5BE0_fD02->f74 = 0;
        } else {
            base = (u8 *)arg0->fCC;
            T_fn_8003A9C4_cur *vT_fn_8003A9C4_cur = (T_fn_8003A9C4_cur *)(base + off);
            vT_fn_8003A9C4_cur->f74 = base + (u32) (i + 1) * 0x78;
        }
    }
    arg0->fD4 = arg0->fCC;
    arg0->fD0 = 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8003BF30(AbkAction101 *arg0, Obj803E5BE0_fD0 *arg1, f32 dt) {
 s32 fn_8003C5A4(AbkAction101 *,Obj803E5BE0_fD0 *,f32);
 void IzVec_Scale(void *,void *,f32);
 M2C_UNK IzVec_Add(void*,void*,void*);
 f32 a[4], b[4];
 f32 time;
 u32 raw;
 fn_8003C5A4(arg0, arg1, dt);
 if(arg1->f6C==0) {
 arg1->f54+=dt;
 arg1->f50+=dt;
 time=arg1->f50;
 raw=arg0->f2C->f60;
 if((s32)ABDA_SWAP32(raw)==1 && time>=arg0->fA8)
 arg1->f50=time-arg0->fA8;
 else arg1->f50=arg0->fA8;
 IzVec_Scale(a,arg1->f20,dt);
 IzVec_Add(&arg1->f30,&arg1->f30,a);
 IzVec_Scale(b,&arg1->f30,dt);
 IzVec_Add(arg1->f40,arg1->f40,b);
 }
}
#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8003C028(AbkAction101 *arg0, Obj803E5BE0_fD0 *arg1, f32 dt) {
 M2C_UNK IzVec_Cross(f32*,f32*,f32*);
void IzVec_Normalize(s32,s32);
M2C_UNK IzVec_Sub(void*,void*,void*);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK IzMtx_Concat(s32,s32,void*);
M2C_UNK IzVec_Add(void*,void*,void*);
M2C_UNK IzMtx_SetIdentity(void*);
f32 v[4][4], m[12], u[4], t[4], a[4], b[4], scale[4], look[4], side[4];
 s32 color;
 T_Obj803E5BE0_2C *data=arg0->f2C;
 u32 mode;
 f32 x0,y0,sx,by,sz,y1,y2,y3,nx,nz;
 if ((s32)ABDA_SWAP32(data->fDC)==1) {
 if (arg1->f5C>dt) { arg1->f5C-=dt; fn_8003B354(arg0,arg1->f64,u,t); }
 else { arg1->f5C=SwapF32p_8004747C(&data->fE8); fn_8003B430(arg0,arg1,u,t); }
 } else { t[2]=lbl_805711C0[0]; t[0]=lbl_805711C0[0]; u[1]=lbl_805711C0[0]; u[0]=lbl_805711C0[0]; t[3]=lbl_805711C8[0]; t[1]=lbl_805711C8[0]; u[3]=lbl_805711C8[0]; u[2]=lbl_805711C8[0]; }
 if ((s32)ABDA_SWAP32(arg0->f2C->f58)==1) {
 arg1->f50+=dt;
 if(arg1->f50>arg0->fA8) {
 if((s32)ABDA_SWAP32(arg0->f2C->f60)==1) arg1->f50=lbl_805711C0[0];
 else arg1->f50=arg0->fA8;
 }
 if(ABDA_SWAP32(*(u32*)arg0->f2C->f5C)==2) fn_8003C680(arg0,(T_fn_8003C680_arg1 *)scale,arg1->f50);
 else IzKeyCurve_Eval((void*)arg0->fDC,scale,arg1->f50);
 } else { scale[0]=lbl_805711C8[0];scale[1]=lbl_805711C8[0];scale[2]=lbl_805711C8[0];scale[3]=lbl_805711C8[0]; }
 mode=arg0->f2C->f0;
 if(ABDA_SWAP32(mode)==0 || (s32)ABDA_SWAP32(mode)==2) {
y0=arg1->f4*scale[1];
y1=arg1->fC*scale[1];
y2=arg1->f14*scale[1];
y3=arg1->f1C*scale[1];
 x0=arg1->f0*scale[0];
 v[0][1]=y0; v[0][0]=x0; v[0][2]=lbl_805711C0[0]; v[0][3]=lbl_805711C8[0];
v[1][0]=arg1->f8*scale[0]; v[1][1]=y1; v[1][2]=lbl_805711C0[0]; v[1][3]=lbl_805711C8[0];
v[2][0]=arg1->f10*scale[0]; v[2][1]=y2; v[2][2]=lbl_805711C0[0]; v[2][3]=lbl_805711C8[0];
v[3][0]=arg1->f18*scale[0]; v[3][1]=y3; v[3][2]=lbl_805711C0[0]; v[3][3]=lbl_805711C8[0];
 } else if((s32)ABDA_SWAP32(mode)==1) {
 T_lbl_805709A0_f24 *cam=gHyCurrentEnv->f24;
 IzVec_Sub(look,cam->fD0,cam->fC0);
 IzVec_Cross(side,look,lbl_803B7B68);
 IzVec_Normalize((s32)side,(s32)side);
 IzVec_Scale(side,side,arg1->f0);
 IzVec_Scale(side,side,scale[0]);
 by=arg1->f4*scale[1];
 sz=side[2]; sx=side[0]; nz=-sz; nx=-sx;
 v[0][0]=sx; v[0][1]=by; v[0][2]=sz; v[0][3]=lbl_805711C8[0];
v[1][0]=sx; v[1][1]=arg1->fC*scale[1]; v[1][2]=sz; v[1][3]=lbl_805711C8[0];
v[2][0]=nx; v[2][1]=arg1->f14*scale[1]; v[2][2]=nz; v[2][3]=lbl_805711C8[0];
v[3][0]=nx; v[3][1]=arg1->f1C*scale[1]; v[3][2]=nz; v[3][3]=lbl_805711C8[0];
 }
 IzVec_Scale(a,arg1->f20,dt);
 IzVec_Add(&arg1->f30,&arg1->f30,a);
 IzVec_Scale(b,&arg1->f30,dt);
 IzVec_Add(arg1->f40,arg1->f40,b);
 IzMtx_SetIdentity(m);
 IzMtx_CopyTranslate((s32)m,(s32)m,(s32)arg1->f40);
 if(ABDA_SWAP32(arg0->f2C->f88)==0) IzMtx_CopyRotZ(m,m,arg1->f68);
 mode=arg0->f2C->f0;
 if(ABDA_SWAP32(mode)==0) IzMtx_Concat((s32)m,(s32)m,arg0->f30);
 else if((s32)ABDA_SWAP32(mode)==2) IzMtx_Concat((s32)m,(s32)m,arg0->fD8[arg1->f60]);
 if((s32)ABDA_SWAP32(arg0->f2C->f88)>=2) { s32 r=fn_8003B87C(arg0,&arg1->f30); arg1->f68=r; IzMtx_CopyRotZ(m,m,r); }
 fn_8003C5A4(arg0,arg1,dt);
 arg1->f54+=dt;
 fn_8003ABE4(arg0,arg1);
 if(arg1->f6C!=0) color=0; else color=fn_8003AC5C(arg0,arg1->f54);
 HyPrim_AddBatchVertexMtx(color,m,v[0][0],v[0][1],v[0][2],u[0],t[0]);
HyPrim_AddBatchVertexMtx(color,m,v[1][0],v[1][1],v[1][2],u[1],t[1]);
HyPrim_AddBatchVertexMtx(color,m,v[2][0],v[2][1],v[2][2],u[2],t[2]);
HyPrim_AddBatchVertexMtx(color,m,v[3][0],v[3][1],v[3][2],u[3],t[3]);
}
#pragma pop

s32 fn_8003C5A4(AbkAction101 *arg0, Obj803E5BE0_fD0 *arg1, f32 farg0) {
    f32 IzVec_Length(void*);
    u32 raw = arg0->f2C->fC8;
    s32 type = ABDA_SWAP32(raw);
    switch (type) {
    case 0:
        arg1->f58 -= farg0;
        if (arg1->f58 <= lbl_805711C0[0]) {
            arg1->f6C = 1;
            return 1;
        }
        break;
    case 1:
        if (IzVec_Length(&arg1->f30) >= arg1->f58) {
            arg1->f6C = 1;
            return 1;
        }
        break;
    case 2:
        if (IzVec_Length(&arg1->f30) <= arg1->f58) {
            arg1->f6C = 1;
            return 1;
        }
        break;
    }
    return 0;
}

void fn_8003C680(AbkAction101 *arg0, T_fn_8003C680_arg1 *arg1, f32 farg0) {
    f32 *p;

    T_fn_80038DA4_deref_offset *vT_fn_80038DA4_deref_offset2 = (T_fn_80038DA4_deref_offset *)(*arg0->f2C->f5C->f4);
    p = vT_fn_80038DA4_deref_offset2->f4;
    SetVec4_80031B38(arg1, arg0->fB4 * farg0 + SwapF32p_8004747C(&p[1]), arg0->fB8 * farg0 + SwapF32p_8004747C(&p[2]), lbl_805711C0[0], lbl_805711C8[0]);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5BE0-0x803E5C58 */
void *AbkAction101_vtbl[16] = {
    0, 0, &AbkAction101_dtor, &AbkAction101_CalcEnter,
    &AbkAction101_CalcUpdate, &AbkAction101_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction101_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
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
#ifdef TARGET_PC
/* PC: a big-endian f32 vector kept as bytes; little-endian byte order here */
__declspec(section ".rodata") u8 lbl_803B7B58[0x10] = "\0\0\0\0\0\0\200?"; /* {0, 1.0f, 0, 0} */
#else
__declspec(section ".rodata") u8 lbl_803B7B58[0x10] =
    "\0\0\0\0?\200";
#endif
__declspec(section ".rodata") f32 lbl_803B7B68[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};

} /* extern "C" */
