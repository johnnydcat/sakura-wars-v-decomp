/* Functions from 0x8002CD30 to 0x8002EFBC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
#include "cls/AbkAction.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* a colour key of fn_8002EB20's track (file data, byte-swapped floats): duration, then the r, g, b, a channels */
typedef struct ColorKey8002EB20 { f32 time; f32 r; f32 g; f32 b; f32 a; } ColorKey8002EB20;
typedef struct Vfn_8002EB20_0 { u8 p0[0x4]; ColorKey8002EB20 *f4; } Vfn_8002EB20_0;
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;
/* S8002CD4C: first parameter of fn_8002CD4C; merged: S8002CE48 */
typedef struct S8002CD4C {
    union { struct T_fn_8002E9E8_prev *f0; void *f0_p; };
    S8002CD4C *f4;
    s32 f8;
    Vec4_8003EB0C *fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    Vec4_8003EB0C f20[2];
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    s32 f50;
    f32 f54;
} S8002CD4C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E56E0_f2C_f90 Obj803E56E0_f2C_f90;
typedef struct T_fn_8002CD30_arg1 T_fn_8002CD30_arg1;
typedef struct T_fn_8002E9E8_prev T_fn_8002E9E8_prev;
typedef struct T_fn_8002EB20_arg0 T_fn_8002EB20_arg0;
typedef struct T_fn_8002EB20_track T_fn_8002EB20_track;
typedef struct T_fn_8002EB20_arg0_f2C T_fn_8002EB20_arg0_f2C;
typedef struct T_8002CD30_9 T_8002CD30_9;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    struct HyCamera *f24; /* the camera */
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E56E0_f2C_f90_MEMBERS \
    u8 p0[0x4]; \
    struct T_8002CD30_9 **f4;
struct Obj803E56E0_f2C_f90 { Obj803E56E0_f2C_f90_MEMBERS };
#define T_fn_8002CD30_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8002CD30_arg1 { T_fn_8002CD30_arg1_MEMBERS };
#define T_fn_8002E9E8_prev_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_8002E9E8_prev { T_fn_8002E9E8_prev_MEMBERS };
#define T_fn_8002EB20_arg0_MEMBERS \
    u8 p0[0x2C]; \
    struct T_fn_8002EB20_arg0_f2C *f2C; \
    u8 p30[0x60]; \
    f32 f90;
struct T_fn_8002EB20_arg0 { T_fn_8002EB20_arg0_MEMBERS };
#define T_fn_8002EB20_track_MEMBERS \
    u32 f0; \
    struct Vfn_8002EB20_0 **f4;
struct T_fn_8002EB20_track { T_fn_8002EB20_track_MEMBERS };
#define T_fn_8002EB20_arg0_f2C_MEMBERS \
    u8 p0[0x90]; \
    struct T_fn_8002EB20_track *f90; \
    u32 f94;
struct T_fn_8002EB20_arg0_f2C { T_fn_8002EB20_arg0_f2C_MEMBERS };
#define T_8002CD30_9_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_8002CD30_9 { T_8002CD30_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction102_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzVec_Sub(void*,void*,void*);

f32 IzVec_Length(void*);

M2C_UNK IzVec_Copy(s32, s32);

void IzVec_Scale(void*,void*,f32);

#ifdef TARGET_PC
u8 __cvt_fp2unsigned(f64);
#else
u8 __cvt_fp2unsigned(f32);
#endif

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

/* Vec4_8003EB0C as words: C copies it with integer loads, C++ member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
#ifdef TARGET_PC
Ret80022978 AbkAction_ctor(void *, void *, M2C_UNK, M2C_UNK);
#else
Ret80022978 AbkAction_ctor(void *);
#endif

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

static inline u32 PackColor8002EB20(f32 r,f32 g,f32 a,f32 b) {
#ifdef TARGET_PC
u8 __cvt_fp2unsigned(f64);
#else
u8 __cvt_fp2unsigned(f32);
#endif

return __cvt_fp2unsigned(255.0f*r) | (__cvt_fp2unsigned(255.0f*g)<<8) | ((__cvt_fp2unsigned(255.0f*a)<<24) | (__cvt_fp2unsigned(255.0f*b)<<16));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 IzFRand(f32);

static inline f32 RandAroundP_8002DC58(const f32 *base, f32 half, f32 range) {
    return *base - half / 2.0f + IzFRand(range);
}
static inline f32 AddHalfP_8002DC58(const f32 *base, f32 half) {
    return *base + half / 2.0f;
}
static inline f32 SubHalfP_8002DC58(const f32 *base, f32 half) {
    return *base - half / 2.0f;
}

f32 fn_8002EAE4(f32, f32);

static inline f32 RandRange_8002DC58(AbkAction102 *obj, f32 lo, f32 hi) {
#ifdef TARGET_PC
    return fn_8002EAE4(lo, hi); /* PC: obj in r3 was never read */
#else
    return ((f32 (*)(void *, f32, f32))fn_8002EAE4)(obj, lo, hi);
#endif
}

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

extern u8 GnkSystemMonitor_vtbl[];

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetLocalTime(void *arg0);

void AbkAction_AddParam(void);

s32 fn_800241D8(void *arg0);

void fn_8002CD30(Obj803E56E0_vtx *arg0, T_fn_8002CD30_arg1 *arg1) {
    arg0->f0 = (f32) arg1->f0;
    arg0->f4 = (f32) arg1->f4;
    arg0->f8 = (f32) arg1->f8;
}

void fn_8002CD4C(S8002CD4C *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK IzStdMemcpy(M2C_UNK, M2C_UNK, s32);
    M2C_UNK IzVec_Copy(s32, s32);
    s32 i;
    arg0->f18 = arg2;
    arg0->f1C = arg1;
    arg0->f14 = arg4;
    arg0->f10 = arg8;
    arg0->f48 = farg1;
    arg0->f4C = farg2;
    arg0->f50 = arg9;
    arg0->f54 = farg0 / 2.0f;
    IzStdMemcpy((s32)&arg0->f20[0], arg5, 0x10);
    IzStdMemcpy((s32)&arg0->f20[1], arg6, 0x10);
    arg0->f0 = 0;
    if (arg3 != NULL) {
        arg0->f4 = (S8002CD4C *)arg3;
        *arg3 = arg0;
    } else {
        arg0->f4 = 0;
    }
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f8 = 0;
    arg0->fC = (Vec4_8003EB0C *)arg10;
    for (i = 0; i < arg0->f10; i++) {
        IzVec_Copy((s32)&arg0->fC[i], arg7);
    }
}

void fn_8002CE48(S8002CD4C *arg0, Obj803E56E0_vtx *arg1, s32 arg2, s32 arg3, f32 dt) {
void fn_8002CFE4(S8002CD4C *,Obj803E56E0_vtx *,s32);
void fn_8002D068(S8002CD4C *,Obj803E56E0_vtx *,s32,s32);
s32 fn_8002EB20(T_fn_8002EB20_arg0 *,f32);
M2C_UNK IzVec_Copy(s32, s32);
M2C_UNK IzVec_Add(void *, void *, void *);
void IzVec_Scale(void *,void *,f32);

f32 b[4], a[4];
s32 result;
s32 i;
f32 scale;
arg0->f44+=dt;
result=fn_8002EB20((T_fn_8002EB20_arg0 *)arg0->f1C,arg0->f44);
scale=arg0->f4C*arg0->f44+1.0f;
if(arg0->f50==1 && scale<=0.0f) scale=0.0f;
IzVec_Scale(a,arg0->f20,arg0->f44);
IzVec_Scale(b,&arg0->f20[1],scale);
IzVec_Add(b,b,a);
IzVec_Scale(b,b,dt);
i=arg0->f10-1;
while(i>0) {
IzVec_Copy((long)&arg0->fC[i], (long)&arg0->fC[i-1]);
i--;
}
IzVec_Add((void *)arg0->fC,(void *)arg0->fC,b);
arg0->f48-=dt;
if(arg0->f48<=0.0f) arg0->f8=1;
if(arg3) {
switch(arg0->f14) {
case 0: fn_8002CFE4(arg0,arg1,result);break;
case 1: fn_8002D068(arg0,arg1,result,arg2);break;
}
}
}

void fn_8002CFE4(S8002CD4C *arg0, Obj803E56E0_vtx *arg1, s32 arg2) {
    void fn_8002CD30(Obj803E56E0_vtx *, T_fn_8002CD30_arg1 *);
    s32 offset;
    Obj803E56E0_vtx *p;
    s32 i;
    f32 count;

    count = arg0->f10;
    p = arg1;
    i = 0;
    offset = 0;
    for (; i < arg0->f10; i++) {
        fn_8002CD30(p, (T_fn_8002CD30_arg1 *)((u8 *)arg0->fC + offset)); /* byte offset kept: an index makes it a compiler temp, coloured differently */
        p->f14 = arg2;
        offset += 0x10;
        p++;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8002D068(S8002CD4C *arg0, Obj803E56E0_vtx *arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzMtx_Inverse(void *, void *);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK IzVec_Cross(void *, void *, void *);
    void IzVec_Normalize(s32, s32);
    M2C_UNK IzVec_Add(void *, void *, void *);
    void IzVec_Scale(void *, void *, f32);
    void fn_8002CD30(Obj803E56E0_vtx *, T_fn_8002CD30_arg1 *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    f32 mtx[12];
    Vec4_8003EB0C sp48, sp38, sp28, sp18, sp8;
    Obj803E56E0_vtx *out;
    s32 j = 0;
    s32 i;
    s32 n;
    f32 count;
    s32 p;

    IzMtx_Inverse(mtx, (void *) arg3);
    p = (s32)gHyCurrentEnv->f24;
    HyCamera *vObj804389C0 = (HyCamera *)p;
    IzVec_Sub(&sp8, &vObj804389C0->fD0, &vObj804389C0->fC0);
    *(Vec4_8003EB0CWords *)&sp18 = *(Vec4_8003EB0CWords *)&sp8;
    IzMtx_MultVecRot(&sp18, mtx, &sp18);
    IzVec_Normalize((s32) &sp18, (s32) &sp18);
    count = arg0->f10;
    out = arg1;
    i = 0;
    p = 0;
    for (; i < (n = arg0->f10); out += 2, j += 2, p++, i++) {
        if (i != n - 1) {
            IzVec_Sub(&sp48, &arg0->fC[p], &arg0->fC[i + 1]);
        } else {
            IzVec_Sub(&sp48, &arg0->fC[i - 1], &arg0->fC[p]);
        }
        IzVec_Cross(&sp38, &sp18, &sp48);
        IzVec_Normalize((s32) &sp38, (s32) &sp38);
        IzVec_Scale(&sp38, &sp38, arg0->f54);
        IzVec_Add(&sp28, &arg0->fC[p], &sp38);
        fn_8002CD30(out, (T_fn_8002CD30_arg1 *)(&sp28));
        out->f14 = arg2;
        IzVec_Sub(&sp28, &arg0->fC[p], &sp38);
        fn_8002CD30(&arg1[j + 1], (T_fn_8002CD30_arg1 *)(&sp28));
        out[1].f14 = arg2;
    }
}
#pragma global_optimizer reset

M2C_UNK AbkAction102_ctor(AbkAction102 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
#ifdef TARGET_PC
    void *AbkAction_ctor(void *, void *, M2C_UNK, M2C_UNK);
#else
    void *AbkAction_ctor(void *);
#endif

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction102_vtbl;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f88 = 0;
    arg0->f8C = 3;
    arg0->f40 = 0.0f;
    arg0->f90 = 0.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction102_dtor(AbkAction102 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    M2C_UNK AbkAction102_FreeWork(AbkAction102 *arg0);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction102_vtbl;
        ((M2C_UNK (*)(void *, void *))AbkAction102_FreeWork)(arg0, AbkAction102_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK AbkAction102_FreeWork(AbkAction102 *arg0) {
    M2C_UNK fn_8002E9E8(AbkAction102 *);
    M2C_UNK IzHeap_Free(s32, s32, s32);
    extern s32 gAbkWorkHeap;
    S8002CD4C *node;

    for (node = arg0->f38; node != NULL; node = node->f4) {
        node->f8 = 1;
    }
    fn_8002E9E8(arg0);
    arg0->f38 = 0;
    if (arg0->f34 != 0) {
        IzHeap_Free(gAbkWorkHeap, (s32)arg0->f34, 0);
        arg0->f34 = 0;
    }
}

#ifdef TARGET_PC
void * AbkAction102_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction102_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction102_ctor(AbkAction102 *, void *, M2C_UNK, M2C_UNK);
    AbkAction102 *ptr;

    ptr = (AbkAction102 *)AbkNew(0x94);
    if (ptr != NULL) {
        AbkAction102_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction102_GetType(void) {
    return 0x66;
}

void fn_8002E9B0(s32 *);

struct Obj_8002D3C4_Base {
    u32 flags;
};
struct Obj_8002D3C4 : Obj_8002D3C4_Base {
#ifdef TARGET_PC
    void *swv_vt_Obj_8002D3C4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void vf0() { return SWV_VFN(swv_vt_Obj_8002D3C4, 0x8, void (*)(void *))((void *)this); }
    void vf1() { return SWV_VFN(swv_vt_Obj_8002D3C4, 0xC, void (*)(void *))((void *)this); }
    void vf2(s32 a0, f32 a1) { return SWV_VFN(swv_vt_Obj_8002D3C4, 0x10, void (*)(void *, s32, f32))((void *)this, a0, a1); }
#else
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32, f32);
#endif
};
void AbkAction102_CalcEnter(AbkAction102 *arg0) {
    AbkAction102 **new_var;
    Obj803E56E0_f2C *node;
    s32 r, n, i, j, k, outer, base;
    s32 column;
    u32 raw, flag, raw2;
    f32 step, inc, v;
    s32 total;
    new_var = &arg0;
    if (arg0->f0 & 0x40000000) return;
    r = fn_800241D8((*new_var)->f28);
    arg0->f30 = r;
    if (r == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    node = arg0->f2C;
    raw = node->f30;
    arg0->f88 = ABDA_SWAP32(raw);
    raw2 = node->f34;
    arg0->f8C = ABDA_SWAP32(raw2);
    k = ((s32)(SwapF32p_8004747C(&node->f40) / SwapF32p_8004747C(&node->f3C)) + 1);
    n = k * SwapU32_80048E44(node->f4);
    total = n * SwapU32_80048E44(node->f48);
    if (SwapU32_80048E44(node->f0) == 0) {
        r = IzHeap_Alloc(gAbkWorkHeap, total * 0x18, 0);
        arg0->f34 = (Obj803E56E0_vtx *)r;
        if (r == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        raw = arg0->f2C->f4;
        outer = total / (s32)SwapU32_80048E44(raw);
        step = 1.0f / (f32)(s32)SWV_SWAP32((s32)raw, (((((s32)raw >> 24) & 0xFF) | (((s32)raw >> 8) & 0xFF00)) | (((s32)raw << 24) | (((s32)raw << 8) & 0xFF0000))));
        for (i = 0; i < outer; i++) {
            for (j = 0; j < (s32)SwapU32_80048E44(raw = arg0->f2C->f4); j++) {
                arg0->f34[i * (s32)SwapU32_80048E44(raw) + j].fC = 0.5f;
                arg0->f34[i * (s32)SwapU32_80048E44(arg0->f2C->f4) + j].f10 = (f32)j * step;
            }
        }
    } else {
        total *= 2;
        r = IzHeap_Alloc(gAbkWorkHeap, total * 0x18, 0);
        arg0->f34 = (Obj803E56E0_vtx *)r;
        if (r == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        raw = arg0->f2C->f4;
        outer = total / ((s32)SwapU32_80048E44(raw) * 2);
        step = 1.0f / (f32)((s32)SWV_SWAP32((s32)raw, (((((s32)raw >> 24) & 0xFF) | (((s32)raw >> 8) & 0xFF00)) | (((s32)raw << 24) | (((s32)raw << 8) & 0xFF0000)))) - 1);
        for (i = 0; i < outer; i++) {
            base = i * (s32)SwapU32_80048E44(raw) * 2;
            column=0;
            for (j = 0; j < (s32)SwapU32_80048E44(raw = arg0->f2C->f4); j++) {
                arg0->f34[base + column].fC = 0.0f;
                arg0->f34[base + column].f10 = (f32)j * step;
                arg0->f34[base + column + 1].fC = 1.0f;
                arg0->f34[base + column + 1].f10 = (f32)j * step;
                column+=2;
            }
        }
    }
    for (k = 0; (u32)k < SwapU32_80048E44(*((u32 *)arg0->f2C->f90)); k++) {
        f32 *e = arg0->f2C->f90->f4[k]->f4;
        if (SwapF32p_8004747C(e) < 0.0f) goto fail;
        arg0->f90 += SwapF32p_8004747C(e);
    }
    node = arg0->f2C;
    arg0->f40 = SwapF32p_8004747C(&node->f3C);
    arg0->f3C = 0;
    if (SwapF32p_8004747C(&node->f44) > 9.99999975e-05f) {
        v = 0.0f;
        inc = 1.0f;
        for (;;) {
            if (!(v < SwapF32p_8004747C(&arg0->f2C->f44))) break;
            Obj_8002D3C4 *vObj_8002D3C4 = (Obj_8002D3C4 *)arg0;
            vObj_8002D3C4->vf2(0, 1.0f);
            v += inc;
        }
    }
    arg0->f3C = 1;
    return;
fail:
    fn_8002E9B0((s32 *)arg0);
}

void AbkAction102_CalcUpdate(AbkAction102 *arg0,s32 arg1,f32 dt){
s32 fn_8002DC58(AbkAction102 *);M2C_UNK fn_8002E9E8(AbkAction102 *);
s32 ok=1,i,offset,count;Obj803E56E0_f2C *data;
    S8002CD4C *node;f32 end;
if(!(arg0->f0&0x40000000)&&0.0f!=dt){
data=arg0->f2C;
arg0->f40+=dt;
end=ReadSwapF32(&data->f38);
if(AbkAction_GetLocalTime(arg0)<=end||-1.0f==ReadSwapF32(&arg0->f2C->f38)){
if(arg0->f40>=ReadSwapF32(&arg0->f2C->f3C)){
for(i=0;i<(s32)ABDA_SWAP32(arg0->f2C->f48);i++){ok=fn_8002DC58(arg0);if(!ok)break;}
arg0->f40=0.0f;
}
}
if(ok){
fn_8002E9E8(arg0);arg0->f84=0;
node=arg0->f38;
while(node){
data=arg0->f2C;
if(ABDA_SWAP32(data->f0)==0){
offset=(u32)arg0->f84*ABDA_SWAP32(data->f4);
fn_8002CE48(node, &arg0->f34[offset], arg1, arg0->f3C, dt);
}else{
count=(s32)ABDA_SWAP32(data->f4);offset=arg0->f84*count*2;
fn_8002CE48(node, &arg0->f34[offset], arg1, arg0->f3C, dt);
}
node=node->f4;arg0->f84++;
}
}
}
}

void AbkAction102_CalcExit(AbkAction102 *arg0) {
    AbkAction102_FreeWork(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction102_DrawUpdate(AbkAction102 *arg0) {
    M2C_UNK HyPrim_Begin();
    M2C_UNK HyPrim_End();
    M2C_UNK HyPrim_BeginPacket(M2C_UNK, M2C_UNK);
    M2C_UNK HyPrim_SetTextureUnit(s32, u32);
    M2C_UNK HyPrim_SetTexFilter(M2C_UNK);
    M2C_UNK HyPrim_SetBlendMode(s32);
    M2C_UNK HyPrim_SetTexWrap(M2C_UNK);
    M2C_UNK HyPrim_AddTexVerts(void *, s32, s32);
    s32 temp_r6;
    s32 temp_r6_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r7;
    u32 temp_r7_2;
    Obj803E56E0_f2C *temp_r5;

    if (((s32)arg0->f38 != 0) && ((s32) arg0->f84 != 0) && !((s32)arg0->f0 & 0x40000000)) {
        HyPrim_Begin();
        temp_r4 = arg0->f2C->f0;
        if (ABDA_SWAP32(temp_r4) != 0) {
            HyPrim_BeginPacket(1, 1);
        } else {
            HyPrim_BeginPacket(5, 1);
        }
        HyPrim_SetTextureUnit(arg0->f30, arg0->f88);
        HyPrim_SetTexFilter(1);
        HyPrim_SetTexWrap(3);
        HyPrim_SetBlendMode(arg0->f8C);
        temp_r5 = arg0->f2C;
        temp_r4_2 = temp_r5->f0;
        if (ABDA_SWAP32(temp_r4_2) != 0) {
            temp_r7 = temp_r5->f4;
            temp_r6 = arg0->f84 * ABDA_SWAP32(temp_r7);
            HyPrim_AddTexVerts(arg0->f34, temp_r6 * 2, ABDA_SWAP32(temp_r7) * 2);
        } else {
            temp_r7_2 = temp_r5->f4;
            temp_r6_2 = arg0->f84;
            HyPrim_AddTexVerts(arg0->f34, temp_r6_2 * ABDA_SWAP32(temp_r7_2), ABDA_SWAP32(temp_r7_2));
        }
        HyPrim_End();
    }
}

static inline void InitParticle_8002DC58(S8002CD4C *obj, AbkAction102 *owner, s32 buf, f32 *acc, f32 *vel, f32 *res, u32 tag, u32 count, f32 a, f32 b, f32 c, u32 flags) {
    fn_8002CD4C(obj, (s32)owner, gAbkWorkHeap, (void **)owner->f38, abda_swap32s(tag), (s32)acc, (s32)vel, (s32)res, abda_swap32s(count), abda_swap32s(flags), buf, a, b, c);
}
s32 fn_8002DC58(AbkAction102 *arg0);
static inline f32 SwapF32PairDC58(f32 *p) { f32 pair[2]; u32 w; f32 raw = *p; pair[0] = raw; w = __lwbrx(&pair[0], 0); *(u32 *)&pair[1] = w; return pair[1]; }
static inline f32 RandSpeedDC58(f32 base, f32 hi, f32 lo) { hi -= lo; return base + IzFRand(hi); }
static inline f32 IdZ(f32 z) { return z; }
static inline f32 PassY(f32 y, f32 z) { return y; }
static inline void PutXY(f32 *d, f32 x, f32 y) { d[0] = x; d[1] = y; }
static inline f32 RandAroundR_8002DC58(const f32 *base, f32 half, f32 range) { f32 r = *base - half / 2.0f + IzFRand(range); return r; }
static inline void SetVec4AddX_8002DC58(f32 *dst, const f32 *base, f32 half, f32 y, f32 z, f32 w) { dst[0] = *base + half / 2.0f; dst[1] = y; dst[2] = z; dst[3] = w; }
static inline void SetVec4SubX_8002DC58(f32 *dst, const f32 *base, f32 half, f32 y, f32 z, f32 w) { dst[0] = *base - half / 2.0f; dst[1] = y; dst[2] = z; dst[3] = w; }
static inline void SetVec4RandX_8002DC58(f32 *dst, const f32 *base, f32 half, f32 range, f32 y, f32 z, f32 w) {
    dst[0] = *base - half / 2.0f + IzFRand(range);
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}
static inline void Add3(f32 *d, f32 x, f32 y, f32 z) { d[0] += x; d[1] += y; d[2] += z; }
s32 fn_8002DC58(AbkAction102 *arg0) {
#ifdef TARGET_PC
M2C_UNK HyCamera_GetTarget(s32, void *);M2C_UNK IzVec_Add(void*,void*,void*);M2C_UNK IzVec_Cross(void *, void *, void *);
#else
M2C_UNK HyCamera_GetTarget(s32, void *);M2C_UNK IzVec_Add(void*,void*,void*);M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *);
#endif
M2C_UNK IzStdMemcpy(M2C_UNK, M2C_UNK, s32);f32 IzFRand(f32);s32 IzIRand(s32);
s32 IzHeap_Alloc(s32, s32, s32);M2C_UNK IzHeap_Free(s32, s32, s32);
f32 acc[4],vel[4],res[4],pos[4],dir[4],eye[4],cam[4],fwd[4],side[4],up[4];
Obj803E56E0_f2C *data;
Obj803E56E0_f2C *sw;
Obj803E56E0_f2C *od; struct {Obj803E56E0_f2C *v;} tail;s32 ctx, n; S8002CD4C *obj; s32 buf;f32 s,y,x,z,a,b,c,t,cx,cy,cz;s32 mode;u32 pick;
u32 flags, count, tag, rawFlags;
data=arg0->f2C;
if(abda_swap32s(data->f18)){
ctx=(s32)gHyCurrentEnv->f24;
HyCamera_GetPosition(ctx,eye);HyCamera_GetTarget(ctx,cam);
IzVec_Sub(fwd,cam,eye);IzVec_Normalize((s32)fwd,(s32)fwd);
up[0]=0.0f;up[1]=1.0f;up[2]=0.0f;up[3]=1.0f;
IzVec_Cross(side,fwd,up);IzVec_Normalize((s32)side,(s32)side);
a=SwapF32PairDC58(&arg0->f2C->fC);
IzVec_Scale(side,side,a);
a=-SwapF32PairDC58(&arg0->f2C->f14);
IzVec_Scale(fwd,fwd,a);
IzStdMemcpy((s32)pos,(s32)eye,0x10);
pos[0]+=side[0];pos[1]+=side[1];pos[2]+=side[2];
b=SwapF32PairDC58(&arg0->f2C->f10);
Add3(pos,0.0f,b,0.0f);
pos[0]+=fwd[0];pos[1]+=fwd[1];pos[2]+=fwd[2];
}else{
PutXY(pos,SwapF32PairDC58(&data->fC),PassY(SwapF32PairDC58(&data->f10),t=IdZ(SwapF32PairDC58(&data->f14))));pos[2]=t;pos[3]=1.0f;
}
sw=arg0->f2C;
mode=abda_swap32s(sw->f8);
if(mode==1)goto case1; /* goto ladder: a switch compiles to a different compare sequence */
if(mode==2)goto case2;
if(mode==3)goto case3;
s=IzFRand(SwapF32PairDC58(&sw->f1C));
x=IzFRand(2.0f)-1.0f;
y=IzFRand(2.0f)-1.0f;
z=IzFRand(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
IzVec_Normalize((s32)dir,(s32)dir);
IzVec_Scale(dir,dir,s);
IzVec_Add(res,pos,dir);
goto done;
case1:
x=IzFRand(2.0f)-1.0f;
y=IzFRand(2.0f)-1.0f;
z=IzFRand(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
IzVec_Normalize((s32)dir,(s32)dir);
a=SwapF32PairDC58(&arg0->f2C->f1C);
IzVec_Scale(dir,dir,a);
IzVec_Add(res,pos,dir);
goto done;
case2:
SetVec4RandX_8002DC58(res,&pos[0],
SwapF32PairDC58(&arg0->f2C->f20),SwapF32PairDC58(&arg0->f2C->f20),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24),SwapF32PairDC58(&arg0->f2C->f24)),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58(&sw->f28),SwapF32PairDC58(&sw->f28)),
1.0f);
goto done;
case3:
pick=(u32)IzIRand(6);
if(pick==1)goto inner1; /* goto ladder: a switch compiles to a different compare sequence */
if(pick==2)goto inner2;
if(pick==3)goto inner3;
if(pick==4)goto inner4;
if(pick==5)goto inner5;
SetVec4AddX_8002DC58(res,&pos[0],
SwapF32PairDC58(&arg0->f2C->f20),
RandAroundR_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24),SwapF32PairDC58(&arg0->f2C->f24)),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58(&arg0->f2C->f28),SwapF32PairDC58(&arg0->f2C->f28)),
1.0f);
goto done;
inner1:
SetVec4SubX_8002DC58(res,&pos[0],
SwapF32PairDC58(&arg0->f2C->f20),
RandAroundR_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24),SwapF32PairDC58(&arg0->f2C->f24)),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58(&arg0->f2C->f28),SwapF32PairDC58(&arg0->f2C->f28)),
1.0f);
goto done;
inner2:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58(&arg0->f2C->f20),SwapF32PairDC58(&arg0->f2C->f20)),
AddHalfP_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24)),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58(&arg0->f2C->f28),SwapF32PairDC58(&arg0->f2C->f28)),
1.0f);
goto done;
inner3:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58(&arg0->f2C->f20),SwapF32PairDC58(&arg0->f2C->f20)),
SubHalfP_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24)),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58(&arg0->f2C->f28),SwapF32PairDC58(&arg0->f2C->f28)),
1.0f);
goto done;
inner4:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58(&arg0->f2C->f20),SwapF32PairDC58(&arg0->f2C->f20)),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24),SwapF32PairDC58(&arg0->f2C->f24)),
AddHalfP_8002DC58(&pos[2],SwapF32PairDC58(&arg0->f2C->f28)),
1.0f);
goto done;
inner5:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58(&arg0->f2C->f20),SwapF32PairDC58(&arg0->f2C->f20)),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58(&arg0->f2C->f24),SwapF32PairDC58(&arg0->f2C->f24)),
SubHalfP_8002DC58(&pos[2],SwapF32PairDC58(&arg0->f2C->f28)),
1.0f);
goto done;
done:
tail.v=arg0->f2C;
n=abda_swap32s(tail.v->f4C);
if(n==1){
IzVec_Sub(dir,res,pos);IzVec_Normalize((s32)dir,(s32)dir);
s=RandSpeedDC58(SwapF32PairDC58(&arg0->f2C->f68),SwapF32PairDC58(&arg0->f2C->f6C),SwapF32PairDC58(&arg0->f2C->f68));
if(IzVec_Length(dir)<9.99999975e-05f){
x=IzFRand(2.0f)-1.0f;
y=IzFRand(2.0f)-1.0f;
z=IzFRand(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
IzVec_Normalize((s32)dir,(s32)dir);
}
IzVec_Scale(dir,dir,s);
IzStdMemcpy((s32)vel,(s32)dir,0x10);
}else if(abda_swap32s(tail.v->f4C)==0){
SetVec4_80046DF0(vel,
RandRange_8002DC58(arg0,SwapF32PairDC58(&arg0->f2C->f50),SwapF32PairDC58(&arg0->f2C->f54)),
RandRange_8002DC58(arg0,SwapF32PairDC58(&arg0->f2C->f58),SwapF32PairDC58(&arg0->f2C->f5C)),
RandRange_8002DC58(arg0,SwapF32PairDC58(&tail.v->f60),SwapF32PairDC58(&tail.v->f64)),
1.0f);
}
SetVec4_80046DF0(acc,
RandRange_8002DC58(arg0,SwapF32PairDC58(&arg0->f2C->f70),SwapF32PairDC58(&arg0->f2C->f74)),
RandRange_8002DC58(arg0,SwapF32PairDC58(&arg0->f2C->f78),SwapF32PairDC58(&arg0->f2C->f7C)),
RandRange_8002DC58(arg0,SwapF32PairDC58(&arg0->f2C->f80),SwapF32PairDC58(&arg0->f2C->f84)),
1.0f);
n=abda_swap32s(arg0->f2C->f4);
if(n<=1)n=2;
buf=IzHeap_Alloc(gAbkWorkHeap,n<<4,0);
if(!buf){fn_8002E9B0((s32*)arg0);return 0;}
obj=(S8002CD4C *)IzHeap_Alloc(gAbkWorkHeap,0x58,0);
if(obj){
od=arg0->f2C;
InitParticle_8002DC58(obj,arg0,buf,acc,vel,res,
od->f0,od->f4,
SwapF32PairDC58(&od->f2C),
SwapF32PairDC58((&od->f40)),
SwapF32PairDC58(&od->f88),
od->f8C);
}
if(obj){
arg0->f38 = obj;
}else{
if(buf)IzHeap_Free(gAbkWorkHeap,buf,0);
fn_8002E9B0((s32*)arg0);
return 0;
}
return 1;
}

#pragma global_optimizer reset

void fn_8002E9B0(s32 *arg0) {
    M2C_UNK AbkAction102_FreeWork(AbkAction102 *arg0);
    AbkAction102_FreeWork((AbkAction102 *)arg0);
    *arg0 |= 0x40000000;
}

M2C_UNK fn_8002E9E8(AbkAction102 *arg0) {
S8002CD4C *node;
S8002CD4C *old;
node=arg0->f38;
while(node) {
if(node->f8) {
T_fn_8002E9E8_prev *prev = node->f0;
if(prev) {
S8002CD4C *next = node->f4;
if(next) prev->f4=next;
else prev->f4=0;
}
{
S8002CD4C *next = node->f4;
if(next) {
T_fn_8002E9E8_prev *prev = node->f0;
if(prev) next->f0_p=prev;
else next->f0=0;
}
}
if(node==arg0->f38) {
S8002CD4C *next = node->f4;
if(next) arg0->f38=next;
else arg0->f38=0;
}
old=node;
node=node->f4;
IzHeap_Free(gAbkWorkHeap,(s32)old->fC,0);
IzHeap_Free(gAbkWorkHeap,(s32)old,0);
} else node=node->f4;
}
}

f32 fn_8002EAE4(f32 farg0, f32 farg1) {
    f32 IzFRand(f32);
    return farg0 + IzFRand(farg1 - farg0);
}

s32 fn_8002EB20(T_fn_8002EB20_arg0 *handle,f32 time) {
#ifdef TARGET_PC
u8 __cvt_fp2unsigned(f64);
#else
u8 __cvt_fp2unsigned(f32);
#endif

T_fn_8002EB20_arg0 *arg0 =handle;
T_fn_8002EB20_arg0_f2C *owner;
T_fn_8002EB20_track *track;
ColorKey8002EB20 *prev;
ColorKey8002EB20 *next;
s32 count,i,offset;
u32 ba,g,part;
f32 r,gc,b,a,t;
f32 b0,b1,b2,a0,a1,a2,g0,g1,g2,r0,r1,r2;
owner=arg0->f2C;
track=owner->f90;
count=ABDA_SWAP32(track->f0);
if(count==1) {
prev=(*track->f4)->f4;
return PackColor8002EB20(ReadSwapF32(&prev->r),ReadSwapF32(&prev->g),ReadSwapF32(&prev->a),ReadSwapF32(&prev->b));
}
if(SwapU32_80048E44(owner->f94)) {
while(time>=arg0->f90) time-=arg0->f90;
}
offset=0;
for(i=0;i<count-1;i++,offset+=4) {
Vfn_8002EB20_0 **items=(arg0->f2C->f90)->f4;
prev=items[i]->f4;
next=items[i+1]->f4;
if(time<ReadSwapF32(&next->time)) {
t=time/ReadSwapF32(&next->time);
return __cvt_fp2unsigned(255.0f*(t*(ReadSwapF32(&next->r)-ReadSwapF32(&prev->r))+ReadSwapF32(&prev->r))) | (__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32(&next->g)-ReadSwapF32(&prev->g))+ReadSwapF32(&prev->g)))<<8) | ((__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32(&next->a)-ReadSwapF32(&prev->a))+ReadSwapF32(&prev->a)))<<24)|(__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32(&next->b)-ReadSwapF32(&prev->b))+ReadSwapF32(&prev->b)))<<16));
}
time-=ReadSwapF32(&next->time);
}
return PackColor8002EB20(ReadSwapF32(&next->r),ReadSwapF32(&next->g),ReadSwapF32(&next->a),ReadSwapF32(&next->b));
}

s32 IzIRand(s32 n);

/* .data 0x803E56E0-0x803E5720 */
void *AbkAction102_vtbl[16] = {
    0, 0, &AbkAction102_dtor, &AbkAction102_CalcEnter,
    &AbkAction102_CalcUpdate, &AbkAction102_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction102_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
