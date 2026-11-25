/* Functions from 0x8039593C to 0x80395B64, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039593C: first parameter of HyScrParam_SetCenter */
#define S8039593C_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10;
typedef struct S8039593C { S8039593C_MEMBERS } S8039593C;
/* S80395964: first parameter of HyScrParam_SetScale */
#define S80395964_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    f32 f18;
typedef struct S80395964 { S80395964_MEMBERS } S80395964;
/* S80395978: first parameter of HyScrParam_GetNear */
#define S80395978_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
typedef struct S80395978 { S80395978_MEMBERS } S80395978;
/* S80395980: first parameter of HyScrParam_GetFar */
#define S80395980_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
typedef struct S80395980 { S80395980_MEMBERS } S80395980;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E020 T_lbl_8056E020;
typedef struct T_fn_803959E0_data T_fn_803959E0_data;
typedef struct T_fn_80395B10_temp_r5 T_fn_80395B10_temp_r5;
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0x78]; \
    f32 f78; \
    f32 f7C;
struct T_lbl_8056E020 { T_lbl_8056E020_MEMBERS };
typedef struct T_fn_803959E0_data { u32 f0; union { f32 f4; u32 f4_1; }; u64 *f8; } T_fn_803959E0_data;
#define T_fn_80395B10_temp_r5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    s32 f8;
struct T_fn_80395B10_temp_r5 { T_fn_80395B10_temp_r5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
#include "cls/S8038F81C.h"

extern T_lbl_8056E020 lbl_8056E020;

/* .rodata 0x803DB500-0x803DB588 of HyTev_SetupTexture's file */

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

void HyScrParam_SetCenter(S8039593C *arg0, f32 farg0, f32 farg1) {
    extern T_lbl_8056E020 lbl_8056E020;

    arg0->fC = farg0 - 0.5f * lbl_8056E020.f78;
    arg0->f10 = farg1 - 0.5f * lbl_8056E020.f7C;
}

void HyScrParam_SetScale(S80395964 *arg0, f32 farg0, f32 farg1) {
    arg0->f14 = farg0;
    arg0->f18 = farg1;
}

void HyScrParam_SetFov(f32 *arg0, f32 farg0) {
    *arg0 = farg0;
}

f32 HyScrParam_GetNear(S80395978 *arg0) {
    return arg0->f4;
}

f32 HyScrParam_GetFar(S80395980 *arg0) {
    return arg0->f8;
}

void HyScrParam_GetCenter(f32 *arg0, f32 *arg1,const S8039593C *arg2) {
    extern T_lbl_8056E020 lbl_8056E020;

    *arg0 = 0.5f * lbl_8056E020.f78 + arg2->fC;
    *arg1 = 0.5f * lbl_8056E020.f7C + arg2->f10;
}

void HyScrParam_GetScale(f32 *arg0, f32 *arg1, S80395964 *arg2) {
    *arg0 = arg2->f14;
    *arg1 = arg2->f18;
}

f32 HyScrParam_GetFov(f32 *arg0) {
    return *arg0;
}

void HyScmData_Clear(s32 *arg0) {
    *arg0 = 0;
}

typedef struct T803959E0_header {
    u8 p0[0xC];
    u16 fC;
} T803959E0_header;
s32 HyScmData_Bind(u32 *arg0, u8 *arg1) {
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    void IzChunk_Relocate(u8 *, s32);
    void HyReportError(s32, s32);
    T803959E0_header *header;
    T_fn_803959E0_data *data;
    u32 x;
    f32 y;
    u64 *p;
    if (IzChunk_GetMagic((s32 *)arg1) == SWV_FOURCC(0x4853434D)) {
        header = (T803959E0_header *)IzChunk_GetData(arg1);
        if (IzChunk_GetMagic((s32 *)header) == SWV_FOURCC(0x4B46534D)) {
            data = (T_fn_803959E0_data *)IzChunk_GetData((u8 *)header);
            if (!(header->fC & 0x100)) IzChunk_Relocate((u8 *)header,1);
            x = data->f0;
            data->f0 = __lwbrx(&x,0);
            y = data->f4;
            data->f4_1 = __lwbrx(&y,0);
            p = data->f8;
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    HyReportError(3,15);
    return 0;
}

void HyScmData_Release(s32 *arg0) {
    *arg0 = 0;
}

#ifdef TARGET_PC
void IzCurve_EvalChannels(s32, s32, f32, f32); /* f32 *dst, const AnimTrack8039EF84 *track, f32 time, f32 scale (text_8039EC84.c) */
#endif
void HyScmData_Eval(s32 arg0, void **arg1, f32 farg2) {

    T_fn_80395B10_temp_r5 *temp_r5;

    temp_r5 = *arg1;
    IzCurve_EvalChannels(arg0, temp_r5->f8, farg2, temp_r5->f4);
}

void IzVec2_TransformAffine(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 tx;
    f32 ty;

    y = arg0[1];
    x = arg0[0];
    tx = arg1[8] + (arg1[0] * x + arg1[4] * y);
    ty = arg1[9] + (arg1[1] * x + arg1[5] * y);
    arg0[0] = tx;
    arg0[1] = ty;
}

void IzChunk_Relocate(u8 *arg0, s32 arg1);

s32 IzChunk_GetMagic(s32 *arg0);

u8 * IzChunk_GetData(u8 *arg0);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

