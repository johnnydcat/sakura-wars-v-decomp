/* Functions from 0x803A1100 to 0x803A2D3C, a part of text_8039FE3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038D90C.h"
#include "cls/S8039828C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8038DA18: first parameter of HyModelData_Bind */
#define S8038DA18_MEMBERS \
    void *f0; /* the current object */ \
    u8 *f4; /* the HMDL chunk */ \
    s32 f8; \
    s16 fC; /* object count */ \
    u8 pE[0x2]; \
    void *f10[4]; /* the objects (KFMD chunks) */ \
    s32 f20[4];
typedef struct S8038DA18 { S8038DA18_MEMBERS } S8038DA18;
/* S803A1360: first parameter of HyCamData_Init */
#define S803A1360_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
typedef struct S803A1360 { S803A1360_MEMBERS } S803A1360;
/* S803A13A4: first parameter of HyCamData_Bind */
#define S803A13A4_MEMBERS \
    u8 p0[0x50]; \
    u8 *f50;
typedef struct S803A13A4 { S803A13A4_MEMBERS } S803A13A4;
/* S803A15F8: first parameter of HyCamMotionData_Init; merged: S803A1734, HyModelData_Release */
#define S803A15F8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s16 fC; \
    s16 fE;
typedef struct S803A15F8 { S803A15F8_MEMBERS } S803A15F8;
/* S803A1BFC: first parameter of HyBspData_Setup */
#define S803A1BFC_MEMBERS \
    u32 f0;
typedef struct S803A1BFC { S803A1BFC_MEMBERS } S803A1BFC;
/* S803A1CFC: first parameter of IzSwap32Vec4Array */
#define S803A1CFC_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S803A1CFC { S803A1CFC_MEMBERS } S803A1CFC;
/* pointee structs (pointer analysis, s58) */
typedef struct S8038D90C_fC S8038D90C_fC;
typedef struct S8038D90C_fC_f4C S8038D90C_fC_f4C;
typedef struct T_fn_803A1608_data T_fn_803A1608_data;
typedef struct T_fn_803A1744_temp_r5 T_fn_803A1744_temp_r5;
typedef struct T_fn_803A193C_arg2 T_fn_803A193C_arg2;
typedef struct T_fn_803A1B84_p T_fn_803A1B84_p;
typedef struct T_fn_803A1CFC_arg0 T_fn_803A1CFC_arg0;
typedef struct T_fn_803A1DE0_p T_fn_803A1DE0_p;
typedef struct T_fn_803A1E58_p T_fn_803A1E58_p;
typedef struct T_fn_803A1ED4_p T_fn_803A1ED4_p;
typedef struct T_fn_803A25A0_p T_fn_803A25A0_p;
typedef struct T_fn_803A288C_arg2 T_fn_803A288C_arg2;
typedef struct T_fn_803A1E58_p_f4 T_fn_803A1E58_p_f4;
typedef struct T_fn_803A25A0_p_fC T_fn_803A25A0_p_fC;
typedef struct T_fn_803A2A5C_arg1 T_fn_803A2A5C_arg1;
#define S8038D90C_fC_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 f20[0x18]; /* embedded object */ \
    union { f32 f38; u32 f38_u; }; \
    union { f32 f3C; u32 f3C_u; }; \
    u32 f40; \
    s32 *f44; \
    s32 f48; \
    struct S8038D90C_fC_f4C *f4C; \
    s32 f50; \
    s32 f54; \
    s16 f58; \
    s16 f5A; \
    s32 f5C;
struct S8038D90C_fC { S8038D90C_fC_MEMBERS };
#define S8038D90C_fC_f4C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct S8038D90C_fC_f4C { S8038D90C_fC_f4C_MEMBERS };
#define T_fn_803A1608_data_MEMBERS \
    u32 f0; \
    union { f32 f4; u32 f4_u; }; \
    u64 *f8;
struct T_fn_803A1608_data { T_fn_803A1608_data_MEMBERS };
#define T_fn_803A1744_temp_r5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    s32 f8;
struct T_fn_803A1744_temp_r5 { T_fn_803A1744_temp_r5_MEMBERS };
#define T_fn_803A193C_arg2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u16 fC; \
    u16 fE; \
    u8 f10[1]; /* the image data */
struct T_fn_803A193C_arg2 { T_fn_803A193C_arg2_MEMBERS };
typedef struct T_fn_803A1B84_p {
    u8 p0[0x4];
    u8 f4[0xC];
    void *f10;
} T_fn_803A1B84_p;
#define T_fn_803A1CFC_arg0_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
struct T_fn_803A1CFC_arg0 { T_fn_803A1CFC_arg0_MEMBERS };
#define T_fn_803A1DE0_p_MEMBERS \
    s16 f0; \
    s16 f2; \
    void *f4; \
    u8 p8[0x4];
struct T_fn_803A1DE0_p { T_fn_803A1DE0_p_MEMBERS };
#define T_fn_803A1E58_p_MEMBERS \
    s32 f0; \
    struct T_fn_803A1E58_p_f4 *f4; \
    s32 f8; \
    struct T_fn_803A1DE0_p *fC;
struct T_fn_803A1E58_p { T_fn_803A1E58_p_MEMBERS };
#define T_fn_803A1ED4_p_MEMBERS \
    s32 f0; \
    struct T_fn_803A1E58_p *f4;
struct T_fn_803A1ED4_p { T_fn_803A1ED4_p_MEMBERS };
#define T_fn_803A25A0_p_MEMBERS \
    s32 f0; \
    s16 f4; \
    s16 f6; \
    u16 *f8; \
    struct T_fn_803A25A0_p_fC *fC; \
    s32 f10; \
    s16 f14; \
    s16 f16; \
    s16 f18; \
    s16 f1A; \
    s16 f1C; \
    s16 f1E; \
    s16 *f20; \
    s16 *f24; \
    s16 *f28; \
    u8 p2C[0x4]; \
    s32 f30; \
    s32 f34; \
    void *f38; \
    union { f32 f3C; u32 f3C_u; };
struct T_fn_803A25A0_p { T_fn_803A25A0_p_MEMBERS };
#define T_fn_803A288C_arg2_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_803A288C_arg2 { T_fn_803A288C_arg2_MEMBERS };
#define T_fn_803A1E58_p_f4_MEMBERS \
    u16 f0; \
    u16 f2; \
    s16 f4; \
    u16 f6; \
    u8 p8[0x8];
struct T_fn_803A1E58_p_f4 { T_fn_803A1E58_p_f4_MEMBERS };
#define T_fn_803A25A0_p_fC_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 f20[0x30]; /* embedded object */ \
    s32 f50; \
    s32 f54; \
    s16 f58; \
    s16 f5A; \
    s32 f5C;
struct T_fn_803A25A0_p_fC { T_fn_803A25A0_p_fC_MEMBERS };
#define T_fn_803A2A5C_arg1_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x1C]; \
    s32 f2C;
struct T_fn_803A2A5C_arg1 { T_fn_803A2A5C_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803A1B84_p_2 T_fn_803A1B84_p_2;
#define T_fn_803A1B84_p_2_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_803A1B84_p_2 { T_fn_803A1B84_p_2_MEMBERS };
#include "cls/S8038F81C.h"

static inline u32 SwapU32(u32);

void IzCurve_EvalChannels(s32, s32, f32, f32);

typedef struct { f32 x, y, z; } Vec8039318C;

static inline s16 SwapS16(s16 v) {
    return __lhbrx(&v, 0);
}

static inline u32 SwapU32(u32 v) {
    return __lwbrx(&v, 0);
}

#ifdef TARGET_PC
/* PC: the data is native little-endian; the Wii swapped both words and exchanged them */
static inline u64 SwapU64LocalA(u64 v) { return v; }
#else
static inline u64 SwapU64LocalA(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pa = &a;
    u32 *pb = &b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}
#endif

s32 IzScratch_GetBase(void);

void HyModelData_FixStrips(void *arg0);

void IzChunk_Relocate(u8 *arg0, s32 arg1);

s32 IzChunk_GetMagic(s32 *arg0);

u8 * IzChunk_GetData(u8 *arg0);

#ifdef TARGET_PC
void IzMtx_Identity(void *);
#else
void IzMtx_Identity(void);
#endif

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_RotRadZYX(s32 arg0, f32 arg1, f32 arg2, f32 arg3);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, u32);
#else
void IzStdMemcpy(void);
#endif

void IzStdCopyWords(s32 *arg0, const s32 *arg1, s32 arg2);

void IzVec_Cross(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);

f32 IzVec_Dot(const f32 *arg0, const f32 *arg1);

void PSVECNormalize(f32 *, f32 *);
extern const f32 lbl_80575C10;

/* VEC3 normalise: copy, then PSVECNormalize only when the squared length is above the epsilon. The squared length
   is nw4r's VEC3LenSq paired-single asm block (math_types.h), here taking z from its register */

M2C_UNK IzVec_Normalize(Vec8039318C *arg0, const f32 *arg1) {
    Vec8039318C *dst = arg0;
    const Vec8039318C *src = (const Vec8039318C *)arg1;
    Vec8039318C tmp;
    f32 z, y, x;

    x = src->x;
    y = src->y;
    z = src->z;
    tmp.x = x;
    tmp.y = y;
    tmp.z = z;
    {
#ifdef TARGET_PC
        /* PC: nw4r VEC3LenSq (paired-single block) in C */
        f32 work2 = z * z + tmp.x * tmp.x + tmp.y * tmp.y;
#else
        register Vec8039318C *p = &tmp;
        register f32 work2, work0;
        register f32 rz = z;

        asm {
            psq_l work0, 0(p), 0, 0
            ps_mul work0, work0, work0
            ps_madd work2, rz, rz, work0
            ps_sum0 work2, work2, work0, work0
        }
#endif
        if (work2 > lbl_80575C10) {
            Vec8039318C out;
            PSVECNormalize((f32 *)&tmp, (f32 *)&out);
            dst->x = out.x;
            dst->y = out.y;
            dst->z = out.z;
        } else {
            dst->x = x;
            dst->y = y;
            dst->z = z;
        }
    }
}

f32 IzVec_Length(const f32 *arg0) {
#ifdef TARGET_PC
    f64 sqrt(f64);
#else
    f64 sqrt(f32);
#endif

    return sqrt(arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2]);
}

void IzVec_Add(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;

    if (arg2 == NULL) {
        x = arg0[0] + arg1[0];
        y = arg0[1] + arg1[1];
        z = arg0[2] + arg1[2];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] + arg2[0];
    y = arg1[1] + arg2[1];
    z = arg1[2] + arg2[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

#ifdef TARGET_PC
void * IzVec_Sub(f32 *arg0, const f32 *arg1, const f32 *arg2) { /* PC: callers read r3 */
#else
void IzVec_Sub(f32 *arg0, const f32 *arg1, const f32 *arg2) {
#endif
    f32 x;
    f32 y;
    f32 z;

    if (arg2 == NULL) {
        x = arg0[0] - arg1[0];
        y = arg0[1] - arg1[1];
        z = arg0[2] - arg1[2];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] - arg2[0];
    y = arg1[1] - arg2[1];
    z = arg1[2] - arg2[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void IzVec_Scale(f32 *arg0, const f32 *arg1, f32 s) {
    f32 x;
    f32 y;
    f32 z;

    if (arg1 == NULL) {
        x = arg0[0] * s;
        y = arg0[1] * s;
        z = arg0[2] * s;
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] * s;
    y = arg1[1] * s;
    z = arg1[2] * s;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void IzVec_Lerp(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t) {
    extern const f32 lbl_80575C14;
    f32 inv = lbl_80575C14 - t;
    f32 x;
    f32 y;
    f32 z;

    x = arg1[0] * inv + arg2[0] * t;
    y = arg1[1] * inv + arg2[1] * t;
    z = arg1[2] * inv + arg2[2] * t;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_803A1350(void) {

}

void fn_803A1354(void) {

}

void HyCamData_Clear(M2C_UNK arg0) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    IzStdMemZero(arg0, 0x50);
}

s32 HyCamData_Init(S803A1360 *arg0, s32 arg1) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif

    arg0->f50 = 0;
    if (arg1 != 0) {
        IzStdMemcpy(arg0, arg1, 0x50);
    } else {
        IzStdMemZero((M2C_UNK) arg0, 0x50);
    }
    return 1;
}

s32 HyCamData_Bind(S803A13A4 *arg0, u8 *arg1) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    void HyReportError(s32, s32);
    u8 *var_r31;

    IzStdMemZero((M2C_UNK) arg0, 0x50);
    arg0->f50 = NULL;
    if (IzChunk_GetMagic((s32 *) arg1) == SWV_FOURCC(0x4843414D)) {
        var_r31 = IzChunk_GetData(arg1);
        if (IzChunk_GetMagic((s32 *) var_r31) == SWV_FOURCC(0x4B464341)) {
            IzStdMemcpy(arg0, IzChunk_GetData(var_r31), 0x50);
            arg0->f50 = arg1;
            return 1;
        }
    }
    HyReportError(3, 0xA);
    return 0;
}

void HyCamData_Release(void) {

}

void HyCamData_CalcViewMtx(f32 *arg0, const f32 *arg1) {
    M2C_UNK IzVec_Normalize(Vec8039318C *, const f32 *);
#ifdef TARGET_PC
    void IzMtx_Identity(void *);
#else
    void IzMtx_Identity();
#endif
    f32 m[12];
    f32 *y;
    f32 *z;
    f32 dot;
    f32 a,b,c;
    y=arg0+4;
    z=arg0+8;
    arg0[8]=arg1[0]-arg1[4];
    arg0[9]=arg1[1]-arg1[5];
    z[2]=arg1[2]-arg1[6];
    IzVec_Normalize((Vec8039318C *)z,z);
    dot=IzVec_Dot(z,arg1+8);
    a=-(dot*z[0]-arg1[8]);
    b=-(dot*z[1]-arg1[9]);
    c=-(dot*z[2]-arg1[10]);
    y[0]=a; y[1]=b; y[2]=c;
    IzVec_Normalize((Vec8039318C *)y,y);
    IzVec_Cross(arg0,y,z);
    arg0[3]=-IzVec_Dot(arg0,arg1);
    y[3]=-IzVec_Dot(y,arg1);
    z[3]=-IzVec_Dot(z,arg1);
    IzMtx_Identity(m);
    IzMtx_RotRadZYX((s32)m,arg1[12],arg1[13],arg1[14]);
    IzMtx_Concat((s32)arg0,(s32)m,(s32)arg0);
}

void HyCamData_SetPos(M2C_UNK arg0, M2C_UNK arg1) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif

    IzStdMemcpy(arg0, arg1, 0x10);
}

void HyCamData_SetTarget(f32 (*arg0)[4], void *arg1) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0[1], arg1, 0x10);
}

void HyCamData_SetUp(f32 (*arg0)[4], void *arg1) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0[2], arg1, 0x10);
}

void HyCamData_SetRot(f32 (*arg0)[4], s32 arg1) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0[3], arg1, 0x10);
}

void HyCamData_GetPos(M2C_UNK arg0, M2C_UNK arg1) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif

    IzStdMemcpy(arg0, arg1, 0x10);
}

void HyCamData_GetTarget(void *arg0, f32 (*arg1)[4]) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0, arg1[1], 0x10);
}

void HyCamData_GetUp(void *arg0, f32 (*arg1)[4]) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0, arg1[2], 0x10);
}

void HyCamData_GetRot(s32 arg0, f32 (*arg1)[4]) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0, arg1[3], 0x10);
}

void HyCamMotionData_Init(S803A15F8 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

typedef struct T803A1608_header {
    u8 p0[0xC];
    u16 fC;
} T803A1608_header;
s32 HyCamMotionData_Bind(u32 *arg0, u8 *arg1) {
 s32 IzChunk_GetMagic(s32 *); u8 *IzChunk_GetData(u8 *); void IzChunk_Relocate(u8 *, s32); void HyReportError(s32,s32);
 T803A1608_header *header; T_fn_803A1608_data *data; u32 x; f32 y; u64 *p;
 arg0[1]=0;
 if(IzChunk_GetMagic((s32 *)arg1)==SWV_FOURCC(0x48434D54)) {
 header=(T803A1608_header *)IzChunk_GetData(arg1);
 if(IzChunk_GetMagic((s32 *)header)==SWV_FOURCC(0x4B46434D)) {
 data=(T_fn_803A1608_data *)IzChunk_GetData(((u8 *)header));
 if(!(header->fC&0x100)) IzChunk_Relocate(((u8 *)header),1);
 x=data->f0; data->f0=__lwbrx(&x,0);
 y=data->f4; data->f4_u=__lwbrx(&y,0);
 p=data->f8; if(p) { union {u64 q; u32 w[2];} value; value.q=*p; *p=SwapU64LocalA(value.q); }
 arg0[0]=(u32)data; arg0[1]=(u32)arg1; return 1;
 }}
 HyReportError(3,11); return 0;
}

void HyCamMotionData_Clear(S803A15F8 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

void HyCamMotionData_Eval(s32 arg0, void **arg1, f32 farg2) {
    
    T_fn_803A1744_temp_r5 *temp_r5;

    temp_r5 = *arg1;
    IzCurve_EvalChannels(arg0, temp_r5->f8, farg2, temp_r5->f4);
}

void IzDispBuf_Init(void *arg0) {
    void *IzDispBuf_GetState(void);
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    extern s32 gIzDispBufCurrent;
    s32 *temp_r31;
    s32 *p;
    s32 *block;
    s32 i;

    temp_r31 = IzDispBuf_GetState();
    IzStdMemcpy(temp_r31, arg0, 0x18);
    p = temp_r31;
    for (i = 0; i < 3; i++) {
        block = (s32 *)p[0];
        if (block != NULL) {
            *block = 0x44504C53;
            p[6] = (s32)&block[8];
            p[9] = p[3] - 0x20;
        }
        p++;
    }
    gIzDispBufCurrent = -1;
}

void * IzDispBuf_GetState(void);

void *IzDispBuf_GetState(void) {
    extern u8 gIzDispBuf[0x30];

    return &gIzDispBuf;
}

#ifdef TARGET_PC
void IzDispBuf_Reset(void) {void IzStdMemcpy(void *, const void *, u32);
#else
void IzDispBuf_Reset(void) {void IzStdMemcpy();
#endif
#ifdef TARGET_PC
    void *IzDispBuf_GetState(void); void DCInvalidateRange(void *, u32); /* PC: SDK prototype */
#else
    void *IzDispBuf_GetState(void);
#endif
    s32 i;
    s32 *p;

    p = IzDispBuf_GetState();
    IzStdMemcpy(p + 6, p, 0x18);
    for (i = 0; i < 3; i++) {
        DCInvalidateRange((void *) p[0], p[3]);
        p++;
    }
}

typedef struct T803A1888_a {
    u8 p0[0x18];
    u32 f18[1];
    u32 f1C;
    u32 f20;
    u32 f24[1];
    u32 f28;
    u32 f2C;
} T803A1888_a;
void *IzDispBuf_Alloc(s32 arg0, s32 arg1) {
    void *IzDispBuf_GetState(void);
    T803A1888_a *heap;
    u32 size;
    u32 *ptr;
    u32 *ret;
    u32 i;

    heap = IzDispBuf_GetState();
    size = (arg0 + 0x1F) & ~0x1F;
    ptr = (u32 *) heap->f18[0];
    i = 0;
    if (heap->f24[0] < size) {
        i = 1;
        ptr = (u32 *) heap->f1C;
        if (heap->f28 < size) {
            i = 2;
            ptr = (u32 *) heap->f20;
            if (heap->f2C < size) {
                i = 3;
            }
        }
    }
    if (i == 3) {
        return NULL;
    }
    ret = ptr;
    heap->f24[i] -= size;
    ptr += size / 4;
    heap->f18[i] = (u32) ptr;
    return ret;
}

s32 IzDispBuf_GetCurrent(void) {
    extern s32 gIzDispBufCurrent;
    return gIzDispBufCurrent;
}

void fn_803A1938(void) {

}

s32 IzTexInfo_InitFromHtsfImage(S8039828C *arg0, s32 arg1, T_fn_803A193C_arg2 *arg2) {
    arg0->f0 = ((s32 *)arg2)[-2];
    arg0->f4 = arg2->fC;
    arg0->f6 = arg2->fE;
    arg0->f8 = arg2->f10;
    arg0->f10 = arg2->f8;
    arg0->f18 = ((s32 *)arg2)[-1];
    return 1;
}

void *HyModelData_SetupObject(S8038D90C *arg0) {
    M2C_UNK HyModelData_SwapObject(void *, s32);
    void HyModelData_FixStrips(void *);
    void HyModelData_Compile(void *);
    u32 temp_r3;

    HyModelData_SwapObject(arg0, 1);
    temp_r3 = arg0->f0;
    if ((temp_r3 >> 0x1C) == 3 && (temp_r3 & 0xF) == 3 && ((temp_r3 >> 4) & 0xF) == 0) {
        HyModelData_FixStrips(arg0);
    }
    HyModelData_Compile(arg0);
    return arg0;
}

typedef struct T803A19DC_p {
    u8 p0[0x4];
    u32 f4;
    u32 f8;
    u16 fC;
} T803A19DC_p;
s32 HyModelData_Bind(S8038DA18 *arg0, s32 arg1) {
    void HyReportError(s32, s32);
    void IzChunk_Relocate(u8 *, s32);
    extern const u32 lbl_803DB948[4];
    T803A19DC_p *p; u8 *end;
    u32 a, b;
    s16 count;
    T803A19DC_p *hdr = (T803A19DC_p *)arg1;
    if (IzChunk_GetMagic((s32 *)arg1) == SWV_FOURCC(0x484D444C)) {
        p = (T803A19DC_p *)IzChunk_GetData((u8 *)arg1);
        a = hdr->f4;
        b = hdr->f8;
        arg0->f4 = (u8 *)arg1;
        end = (u8 *)((SWV_SWAP32(a, (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24))) + (u32)arg1) + SWV_SWAP32(b, (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24))));
        while (((u8 *)p) < end && IzChunk_GetMagic((s32 *)p) == SWV_FOURCC(0x4B464D44) && arg0->fC < 4) {
            if (!(p->fC & 0x100)) IzChunk_Relocate(((u8 *)p),1);
            arg0->f10[arg0->fC] = HyModelData_SetupObject((S8038D90C *)IzChunk_GetData(((u8 *)p)));
            arg0->fC++;
            do {
                a = p->f4;
                b = p->f8;
                p = (T803A19DC_p *)((SWV_SWAP32(a, (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24))) + (u32)p) + SWV_SWAP32(b, (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24))));
            } while (IzChunk_GetMagic((s32 *)p) == SWV_FOURCC(0x504F4630));
        }
        count = arg0->fC;
        if (count > 0) {
            arg0->f0 = arg0->f10[0];
            if (count > 1) {
                arg0->f8 = 1;
                IzStdCopyWords(arg0->f20,((const s32 *)lbl_803DB948),4);
            }
            return 1;
        }
    }
    arg0->f4 = 0;
    HyReportError(3,6);
    return 0;
}

void HyModelData_Release(S803A15F8 *arg0) {
 void HyModelData_FreeCompiled(void*);
 void *q;
 s32 zero;
 T_fn_803A1B84_p *p;
 s32 i;
 zero=0;
 p=(T_fn_803A1B84_p *)(((void *)arg0));
 arg0->f0=zero;
 arg0->f4=zero;
 arg0->fC=zero;
 arg0->fE=zero;
 for(i=0;i<4;i++) {
 q=p->f10;
 if((u32)q > 0) {
 HyModelData_FreeCompiled(q);
 {
 T_fn_803A1B84_p_2 *vT_fn_803A1B84_p_2 = (T_fn_803A1B84_p_2 *)p;
 vT_fn_803A1B84_p_2->f10=zero;
 }
 }
 p = (T_fn_803A1B84_p *)((u8 *)p->f4);
 }
}

#ifdef TARGET_PC
void fn_803A1BF8(void *arg0) {
#else
void fn_803A1BF8(void) {
#endif

}

void *HyBspData_Setup(S803A1BFC *arg0) {
    M2C_UNK HyBspData_SwapObject(void *, s32);
    void HyBspData_Compile(void *);
#ifdef TARGET_PC
    void fn_803A1BF8(void *);
#else
    void fn_803A1BF8();
#endif
    u32 temp_r3;

    HyBspData_SwapObject(arg0, 1);
    temp_r3 = arg0->f0;
    if ((temp_r3 >> 0x1C) == 3 && (temp_r3 & 0xF) == 3 && ((temp_r3 >> 4) & 0xF) == 0) {
        fn_803A1BF8(arg0);
    }
    HyBspData_Compile(arg0);
    return arg0;
}

s32 HyBspData_Bind(s32 *arg0, u8 *arg1) {
    void IzChunk_Relocate(u8 *, s32);
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    u8 *p;

    if (IzChunk_GetMagic((s32 *)arg1) == SWV_FOURCC('HBSP')) {
        p = IzChunk_GetData(arg1);
        if (IzChunk_GetMagic((s32 *)p) == SWV_FOURCC('KFBS')) {
            if (!(*(u16 *)(p + 0xC) & 0x100)) {
                IzChunk_Relocate(p, 1);
            }
            *arg0 = (s32)HyBspData_Setup((S803A1BFC *)IzChunk_GetData(p));
        }
    }
    return 1;
}

void HyBspData_Release(s32 *arg0) {
    void HyBspData_FreeCompiled(void *);
    HyBspData_FreeCompiled((void *)*arg0);
}

M2C_UNK IzSwap32Vec4Array(s32 arg0, s32 arg1) {
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    u32 i;

    for (i = 0; i < arg1; i++) {
        {
        T_fn_803A1CFC_arg0 *vT_fn_803A1CFC_arg0 = (T_fn_803A1CFC_arg0 *)arg0;
        {
        S803A1CFC *vS803A1CFC = (S803A1CFC *)arg0;
        sp14 = vS803A1CFC->f0;
        vT_fn_803A1CFC_arg0->f0 = __lwbrx(&sp14, 0);
        sp10 = vS803A1CFC->f4;
        vT_fn_803A1CFC_arg0->f4 = __lwbrx(&sp10, 0);
        spC = vS803A1CFC->f8;
        vT_fn_803A1CFC_arg0->f8 = __lwbrx(&spC, 0);
        sp8 = vS803A1CFC->fC;
        }
        vT_fn_803A1CFC_arg0->fC = __lwbrx(&sp8, 0);
        }
        arg0 += 0x10;
    }
    return arg0;
}

void IzSwap16Vec4Array(T_fn_803A1E58_p_f4 *arg0, s32 arg1) {
    u16 spE;
    u16 spC;
    s16 spA;
    u16 sp8;
    u32 i;
    T_fn_803A1E58_p_f4 *p;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spE = p->f0;
        p->f0 = __lhbrx(&spE, 0);
        spC = p->f2;
        p->f2 = __lhbrx(&spC, 0);
        spA = p->f4;
        p->f4 = __lhbrx(&spA, 0);
        sp8 = p->f6;
        p->f6 = __lhbrx(&sp8, 0);
        p++;
    }
}

void fn_803A1DDC(void *arg0, s32 arg1) {
}

void HyModelData_SwapPrimRuns(T_fn_803A1DE0_p *arg0, u32 arg1) {
    void fn_803A1DDC(void *, s32);
    s16 spA;
    s16 sp8;
    T_fn_803A1DE0_p *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spA = p->f0;
        p->f0 = __lhbrx(&spA, 0);
        sp8 = p->f2;
        p->f2 = __lhbrx(&sp8, 0);
        fn_803A1DDC(p->f4, p->f0);
        p++;
    }
}

void HyModelData_SwapPrimGroups(T_fn_803A1E58_p *arg0, u32 arg1) {
    void IzSwap16Vec4Array(T_fn_803A1E58_p_f4 *, s32);
    void HyModelData_SwapPrimRuns(T_fn_803A1DE0_p *, u32);
    s32 spC;
    s32 sp8;
    T_fn_803A1E58_p *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spC = p->f0;
        p->f0 = __lwbrx(&spC, 0);
        IzSwap16Vec4Array(p->f4, p->f0);
        sp8 = p->f8;
        p->f8 = __lwbrx(&sp8, 0);
        HyModelData_SwapPrimRuns(p->fC, p->f8);
        p++;
    }
}

void HyModelData_SwapPrimSets(void *arg0, u32 arg1) {
    void HyModelData_SwapPrimGroups(T_fn_803A1E58_p *, u32);
    s32 sp8;
    T_fn_803A1ED4_p *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        sp8 = p->f0;
        p->f0 = __lwbrx(&sp8, 0);
        HyModelData_SwapPrimGroups(p->f4, p->f0);
        p++;
    }
}

void HyModelData_SwapPairs(S8038D90C_fC_f4C *arg0, u32 arg1) {
    s32 spC;
    s32 sp8;
    S8038D90C_fC_f4C *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spC = p->f4;
        p->f4 = __lwbrx(&spC, 0);
        sp8 = p->f8;
        p->f8 = __lwbrx(&sp8, 0);
        p++;
    }
}

void HyModelData_SwapParts(void *arg0,u32 arg1){
M2C_UNK IzSwap32Vec4Array(s32,s32);
void HyModelData_SwapPrimSets(void*,u32);
void HyModelData_SwapPairs(S8038D90C_fC_f4C *,u32);
s32 a,b,c,d;
f32 e,f;
u32 g;
s32 h,j,k,l;
s16 m,n;
S8038D90C_fC *p = arg0;
u32 i,t,count;
s32 *q;
for(i=0;i<arg1;p++,i++){
a=p->f0; p->f0=__lwbrx(&a,0);
b=p->f4; p->f4=__lwbrx(&b,0);
c=p->f14; p->f14=__lwbrx(&c,0);
d=p->f18; p->f18=__lwbrx(&d,0);
IzSwap32Vec4Array(p->f1C,p->f18);
HyModelData_SwapPrimSets(&p->f20,3);
e=p->f38; p->f38_u=__lwbrx(&e,0);
f=p->f3C; p->f3C_u=__lwbrx(&f,0);
g=p->f40; p->f40=__lwbrx(&g,0);
q=p->f44;
count=p->f40;
for(t=0;t<count;t++,q++){h=*q; *q=__lwbrx(&h,0);}
j=p->f48; p->f48=__lwbrx(&j,0);
HyModelData_SwapPairs(p->f4C,((u32)p->f48));
k=p->f50; p->f50=__lwbrx(&k,0);
l=p->f54; p->f54=__lwbrx(&l,0);
m=p->f58; p->f58=__lhbrx(&m,0);
n=p->f5A; p->f5A=__lhbrx(&n,0);
IzSwap32Vec4Array(p->f5C,p->f5A);
}
}

void HyModelData_SwapMatrices(s32 arg0, u32 arg1) {
    M2C_UNK IzSwap32Vec4Array(s32, s32);
    s32 p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        IzSwap32Vec4Array(p, 1);
        IzSwap32Vec4Array(p + 0x10, 1);
        IzSwap32Vec4Array(p + 0x20, 1);
        p += 0x30;
    }
}

void HyModelData_SwapNodeIds(s16 *arg0, u32 arg1) {
    s16 v;
    u32 i;

    for (i = 0; i < arg1; i++) {
        v = arg0[i * 8];
        arg0[i * 8] = (s16) __lhbrx(&v, 0);
    }
}

M2C_UNK HyModelData_SwapObject(void *arg0, s32 arg1);

typedef struct T803A21D0_p {
    u32 f0;
    s16 f4;
    s16 f6;
    u16 *f8;
    u8 *fC;
    s32 f10;
    s16 f14;
    s16 f16;
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
    s16 *f20;
    s16 *f24;
    s16 *f28;
    u8 p2C[0x4];
    s32 f30;
    s32 f34;
    void *f38;
    union { f32 f3C; u32 f3C_u; };
} T803A21D0_p;
M2C_UNK HyModelData_SwapObject(void *arg0, s32 arg1) {
 void HyModelData_SwapParts();
 void HyModelData_SwapMatrices(s32, u32);
 void HyModelData_SwapNodeIds(s16 *, u32);
 s32 a, b, c;
 f32 f;
 s16 h4,h6;
 u16 hu;
 s16 h14,h16,h18,h1a,h1c,h1e,t0,t1,t2;
 T803A21D0_p *p = arg0;
 u32 i,j,n;
 u16 *up;
 s16 *sp;
 for(i=0;i<(u32)arg1;i++,p++) {
 a=((s32)p->f0); p->f0=__lwbrx(&a,0);
 h4=p->f4; p->f4=__lhbrx(&h4,0);
 h6=p->f6; p->f6=__lhbrx(&h6,0);
 n=p->f4; up=p->f8;
 for(j=0;j<n;j++,up++){hu=*up;*up=__lhbrx(&hu,0);}
 HyModelData_SwapParts(p->fC,p->f4);
 HyModelData_SwapMatrices(p->f10,p->f4);
h14=p->f14; p->f14=__lhbrx(&h14,0);
h16=p->f16; p->f16=__lhbrx(&h16,0);
h18=p->f18; p->f18=__lhbrx(&h18,0);
h1a=p->f1A; p->f1A=__lhbrx(&h1a,0);
h1c=p->f1C; p->f1C=__lhbrx(&h1c,0);
h1e=p->f1E; p->f1E=__lhbrx(&h1e,0);
n=p->f18; sp=p->f20; for(j=0;j<n;j++,sp++){t0=*sp;*sp=__lhbrx(&t0,0);}
n=p->f1A; sp=p->f24; for(j=0;j<n;j++,sp++){t1=*sp;*sp=__lhbrx(&t1,0);}
n=p->f1C; sp=p->f28; for(j=0;j<n;j++,sp++){t2=*sp;*sp=__lhbrx(&t2,0);}
b=p->f30; p->f30=__lwbrx(&b,0);
c=p->f34; p->f34=__lwbrx(&c,0);
HyModelData_SwapNodeIds(p->f38,p->f6);
f=p->f3C; p->f3C_u=__lwbrx(&f,0);
}
}

void HyBspData_SwapParts(T_fn_803A25A0_p_fC *arg0,u32 arg1){
M2C_UNK IzSwap32Vec4Array(s32,s32);
void HyModelData_SwapPrimSets(void*,u32);
T_fn_803A25A0_p_fC *p = arg0;
u32 i;
for(i=0;i<arg1;p++,i++){
p->f0=SwapU32(p->f0);
p->f4=SwapU32(p->f4);
p->f14=SwapU32(p->f14);
p->f18=SwapU32(p->f18);
IzSwap32Vec4Array(p->f1C,p->f18);
HyModelData_SwapPrimSets(&p->f20,3);
p->f50=SwapU32(p->f50);
p->f54=SwapU32(p->f54);
p->f58=SwapS16(p->f58);
p->f5A=SwapS16(p->f5A);
IzSwap32Vec4Array(p->f5C,p->f5A);
}
}

void HyBspData_SwapMatrices(s32 arg0, u32 arg1) {
    M2C_UNK IzSwap32Vec4Array(s32, s32);
    s32 p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        IzSwap32Vec4Array(p, 1);
        IzSwap32Vec4Array(p + 0x10, 1);
        IzSwap32Vec4Array(p + 0x20, 1);
        p += 0x30;
    }
}

void HyBspData_SwapNodeIds(s16 *arg0, u32 arg1) {
    s16 v;
    u32 i;

    for (i = 0; i < arg1; i++) {
        v = arg0[i * 8];
        arg0[i * 8] = (s16) __lhbrx(&v, 0);
    }
}

M2C_UNK HyBspData_SwapObject(void *arg0, s32 arg1);

M2C_UNK HyBspData_SwapObject(void *arg0, s32 arg1) {
 void HyBspData_SwapParts();
 void HyBspData_SwapMatrices(s32, u32);
 void HyBspData_SwapNodeIds(s16 *, u32);
 s32 a, b, c;
 f32 f;
 s16 h4,h6;
 u16 hu;
 s16 h14,h16,h18,h1a,h1c,h1e,t0,t1,t2;
 T_fn_803A25A0_p *p = arg0;
 u32 i,j,n;
 u16 *up;
 s16 *sp;
 for(i=0;i<(u32)arg1;i++,p++) {
 a=p->f0; p->f0=__lwbrx(&a,0);
 h4=p->f4; p->f4=__lhbrx(&h4,0);
 h6=p->f6; p->f6=__lhbrx(&h6,0);
 n=p->f4; up=p->f8;
 for(j=0;j<n;j++,up++){hu=*up;*up=__lhbrx(&hu,0);}
 HyBspData_SwapParts(p->fC,p->f4);
 HyBspData_SwapMatrices(p->f10,p->f4);
h14=p->f14; p->f14=__lhbrx(&h14,0);
h16=p->f16; p->f16=__lhbrx(&h16,0);
h18=p->f18; p->f18=__lhbrx(&h18,0);
h1a=p->f1A; p->f1A=__lhbrx(&h1a,0);
h1c=p->f1C; p->f1C=__lhbrx(&h1c,0);
h1e=p->f1E; p->f1E=__lhbrx(&h1e,0);
n=p->f18; sp=p->f20; for(j=0;j<n;j++,sp++){t0=*sp;*sp=__lhbrx(&t0,0);}
n=p->f1A; sp=p->f24; for(j=0;j<n;j++,sp++){t1=*sp;*sp=__lhbrx(&t1,0);}
n=p->f1C; sp=p->f28; for(j=0;j<n;j++,sp++){t2=*sp;*sp=__lhbrx(&t2,0);}
b=p->f30; p->f30=__lwbrx(&b,0);
c=p->f34; p->f34=__lwbrx(&c,0);
HyBspData_SwapNodeIds(p->f38,p->f6);
f=p->f3C; p->f3C_u=__lwbrx(&f,0);
}
}

#ifdef TARGET_PC
void * IzVu_GetWorkBase(void) { /* PC: callers read r3 */
#else
void IzVu_GetWorkBase(void) {
#endif
    M2C_UNK IzScratch_GetBase();
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzScratch_GetBase(); /* PC: the PPC returned its r3 */
#else
    IzScratch_GetBase();
#endif
}

s32 IzAlloc32(s32 arg0) {
    M2C_UNK IzMalloc(s32, M2C_UNK);
    return (s32)IzMalloc((arg0 + 0x1F) & 0xFFFFFFE0, 0);
}

void IzFree32(s32 arg0) {
    M2C_UNK IzFree(s32, M2C_UNK);
    IzFree(arg0, 0);
}

typedef struct T803A27DC_a {
    u8 p0[0x2C];
    s32 f2C[1];
    u8 p30[0x10];
    s32 f40[1];
} T803A27DC_a;
void IzVif_WriteElement(s32 *arg0, T_fn_803A2A5C_arg1 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 mode;

    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    if (arg3 != 0) {
        mode = arg1->fC;
    } else {
        mode = 0;
    }
    switch (arg2) {
    case 0:
        switch (mode) {
        case 1:
            {
            T803A27DC_a *vT803A27DC_a = (T803A27DC_a *)arg1;
            arg6 += vT803A27DC_a->f2C[arg5];
            }
            break;
        case 2:
            arg1 = (T_fn_803A2A5C_arg1 *)((u8 *)arg1 + arg5 * 4);
            arg6 += arg1->f2C;
            arg1->f2C = arg6;
            break;
        }
        *arg0 = arg6;
        break;
    case 1:
        {
        T803A27DC_a *vT803A27DC_a2 = (T803A27DC_a *)arg1;
        *arg0 = vT803A27DC_a2->f2C[arg5];
        }
        break;
    case 2:
        {
        T803A27DC_a *vT803A27DC_a3 = (T803A27DC_a *)arg1;
        *arg0 = vT803A27DC_a3->f40[arg4];
        }
        break;
    }
}

void IzVif_ReadS(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32)) {
    u32 i;
    s32 temp_r30;

    if (arg0 == 0 || arg1 == 0 || arg2 == NULL || arg3 == 0 || arg4 == NULL || arg6 == NULL) {
        return;
    }
    temp_r30 = arg6(arg2->f14, arg3);
    for (i = 0; i < 4; i++, arg4 += 1, arg0 += 4) {
        IzVif_WriteElement((s32 *) arg0, (T_fn_803A2A5C_arg1 *)((u8 *) arg1), *arg4, 1, arg5, i, temp_r30);
    }
}

M2C_UNK IzVif_ReadV(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u32 i;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0 || arg6 == 0) {
        return;
    }
    for (i = 0; (s32) i < arg7; i++, arg4 += 1, arg0 += 4) {
        IzVif_WriteElement((s32 *) arg0, (T_fn_803A2A5C_arg1 *)((u8 *) arg1), *(u8 *) arg4, 1, arg5, i, ((s32 (*)(s32, s32)) arg6)(arg2->f14, arg3));
    }
    for (; i < 4; i++, arg4 += 1, arg0 += 4) {
        IzVif_WriteElement((s32 *) arg0, (T_fn_803A2A5C_arg1 *)((u8 *) arg1), *(u8 *) arg4, 1, arg5, i, 0);
    }
}

void IzVif_ReadV2(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK IzVif_ReadV(s32, s32, T_fn_803A288C_arg2 *, s32, s32, s32, s32, s32);

    IzVif_ReadV(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 2);
}

void IzVif_ReadV3(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK IzVif_ReadV(s32, s32, T_fn_803A288C_arg2 *, s32, s32, s32, s32, s32);

    IzVif_ReadV(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 3);
}

void IzVif_ReadV4(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK IzVif_ReadV(s32, s32, T_fn_803A288C_arg2 *, s32, s32, s32, s32, s32);

    IzVif_ReadV(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 4);
}

void IzVif_ReadV4_5(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32)) {
    u32 temp_r3;
    s32 c[4];
    s32 *p;
    u32 i;

    if (arg0 == 0 || arg1 == 0 || arg2 == NULL || arg3 == 0 || arg4 == NULL || arg6 == NULL) {
        return;
    }
    temp_r3 = arg6(arg2->f14, arg3);
    c[0] = (temp_r3 & 0x1F) << 3;
    c[1] = ((temp_r3 >> 5) & 0x1F) << 3;
    c[2] = ((temp_r3 >> 10) & 0x1F) << 3;
    c[3] = ((temp_r3 >> 15) & 1) << 7;
    p = c;
    for (i = 0; i < 4; i++, p += 1, arg4 += 1, arg0 += 4) {
        IzVif_WriteElement((s32 *) arg0, (T_fn_803A2A5C_arg1 *)((u8 *) arg1), *arg4, 0, arg5, i, *p);
    }
}

s32 IzVif_Fetch32(s32 arg0, s32 **arg1) {
    s32 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        p = *arg1;
        ret = *p;
        *arg1 = p + 1;
    }
    return ret;
}

s32 IzVif_Fetch16(s32 arg0, u16 **arg1) {
    u16 uv;
    s16 sv;
    s32 out;
    u16 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            p = *arg1;
            uv = *p;
            ret = (u16) __lhbrx(&uv, 0);
            *arg1 = p + 1;
        } else {
            p = *arg1;
            sv = *p;
            ret = (s16) __lhbrx(&sv, 0);
            *arg1 = p + 1;
        }
    }
    out = ret;
    return __lwbrx(&out, 0);
}

s32 IzVif_Fetch8(s32 arg0, u8 **arg1) {
    s32 out;
    u8 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            p = *arg1;
            ret = *p;
            *arg1 = p + 1;
        } else {
            p = *arg1;
            ret = *(s8 *) p;
            *arg1 = p + 1;
        }
    }
    out = ret;
    return __lwbrx(&out, 0);
}

s32 IzVif_Fetch16Raw(s32 arg0, u16 **arg1) {
    u16 uv;
    s32 out;
    u16 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        p = *arg1;
        uv = *p;
        ret = (u16) __lhbrx(&uv, 0);
        *arg1 = p + 1;
    }
    out = ret;
    return __lwbrx(&out, 0);
}

s32 IzVif_FetchNone(void) {
    return 0;
}

s32 IzVif_ClampIndex(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 >= 0) {
        var_r0 = 3;
        if (arg0 <= 3) {
            var_r0 = arg0;
        }
    }
    return var_r0;
}

void IzVif_UnpackVector(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7) {
    s32 temp_r3;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0 || arg6 == NULL || arg7 == 0) {
        return;
    }
    temp_r3 = IzVif_ClampIndex(arg5);
    arg6(arg0, arg1, arg2, arg3, arg4 + temp_r3 * 4, temp_r3, arg7);
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

void HyModelData_Compile(void *arg0);

void HyModelData_FreeCompiled(void *arg0);

void HyBspData_Compile(void *arg0);

void HyBspData_FreeCompiled(void *arg0);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

const f32 lbl_80575C10 = 0.0f;  /* 0x80575C10 */
const f32 lbl_80575C14 = 1.0f;  /* 0x80575C14 */

#pragma force_active on
s32 gIzDispBufCurrent = 0;  /* 0x80570C20 */

const u32 lbl_803DB948[4] = {
    0xC2480000, 0xC3480000, 0xC3FA0000, 0
};  /* 0x803DB948 size 0x10 */

u8 gIzDispBuf[0x30] = {0};  /* 0x8056EB60 */
