/* Functions from 0x8039099C to 0x80390EEC, a part of text_8038E1F4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036FA80: first parameter of HyMorphMotion_EvalNodes */
#define S8036FA80_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4; \
    u16 *f8;
typedef struct S8036FA80 { S8036FA80_MEMBERS } S8036FA80;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8039099C_data T_fn_8039099C_data;
typedef struct T_fn_8039099C_data_f14 T_fn_8039099C_data_f14;
#define T_fn_8039099C_data_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x2]; \
    f32 f8; \
    u8 *fC; \
    u16 *f10; \
    struct T_fn_8039099C_data_f14 *f14;
struct T_fn_8039099C_data { T_fn_8039099C_data_MEMBERS };
#define T_fn_8039099C_data_f14_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    u32 fC;
struct T_fn_8039099C_data_f14 { T_fn_8039099C_data_f14_MEMBERS };

#ifdef TARGET_PC
void IzCurve_EvalChannels(s32, s32, f32, f32); /* PC: f32 *dst, const AnimTrack8039EF84 *track, f32 time, f32 scale (text_8039EC84.c) */
#endif
s32 HyMorphMotion_EvalNodes(S8036FA80 *arg0, void *const *arg1, S8036FA80 *arg2, f32 t) {
    void IzStdMemcpy();
    void IzQuat_FromEuler(f32 *, f32 *);
    s32 HyStackAlloc(u32);
    void HyStackFree(s32);
    extern const f32 lbl_80575970;
    extern const f32 lbl_80575974;
    f32 m[12];
    s32 count;
    u8 *mat;
    u16 *flag;
    f32 *buf;
    u32 word;
    u32 mask;
    u32 *bits;
    u8 *keys;
    s32 idx;
    f32 *out;
    f32 *src;
    u16 *outFlag;
    u16 *srcFlag;
    f32 one, zero;
    f32 w;
    f32 scale;
    f32 inv;
    T_fn_8039099C_data *data;
    T_fn_8039099C_data_f14 *sw;
    u32 a, b;

    buf = (f32 *)HyStackAlloc(0x10);
    data = *arg1;
    mask = 0;
    sw = data->f14;
    word = 0;
    scale = data->f8;
    a = sw->f4;
    count = data->f4;
    bits = (u32 *)__lwbrx(&a, 0);
    b = sw->fC;
    keys = (u8 *)__lwbrx(&b, 0);
    idx = 0x40;
    out = arg0->f4;
    src = arg2->f4;
    mat = data->fC;
    flag = data->f10;
    outFlag = arg0->f8;
    srcFlag = arg2->f8;
    zero = lbl_80575970;
    one = lbl_80575974;
    for (; count > 0; count--) {
        if (mask == 0) {
            word = *bits;
            mask = 1;
            bits++;
        }
        if (!(word & mask)) {
            IzStdMemcpy(out, src, 0x30);
            *outFlag = *srcFlag;
        } else {
            if (idx >= 0x40) {
                IzCurve_EvalChannels((s32)buf, (s32)keys, t, scale);
                idx = 0;
                keys += 0x10;
            }
            w = buf[idx];
            idx++;
            m[0] = zero; m[1] = zero; m[2] = zero;
            m[4] = zero; m[5] = zero; m[6] = zero;
            m[7] = one; m[8] = one; m[9] = one; m[10] = one;
            IzCurve_EvalChannels((s32)m, (s32)mat, t, scale);
            if (!(*flag & 0x1000)) {
                IzQuat_FromEuler(m + 4, m + 4);
            }
            inv = one - w;
            out[0] = src[0] * inv + m[0] * w;
            out[1] = src[1] * inv + m[1] * w;
            out[2] = src[2] * inv + m[2] * w;
            if (src[4] * m[4] + src[5] * m[5] + src[6] * m[6] + src[7] * m[7] > zero) {
                out[4] = src[4] * inv + m[4] * w;
                out[5] = src[5] * inv + m[5] * w;
                out[6] = src[6] * inv + m[6] * w;
                out[7] = src[7] * inv + m[7] * w;
            } else {
                out[4] = src[4] * inv - m[4] * w;
                out[5] = src[5] * inv - m[5] * w;
                out[6] = src[6] * inv - m[6] * w;
                out[7] = src[7] * inv - m[7] * w;
            }
            out[8] = src[8] * inv + m[8] * w;
            out[9] = src[9] * inv + m[9] * w;
            out[10] = src[10] * inv + m[10] * w;
            *outFlag = *srcFlag | *flag;
        }
        mask <<= 1;
        out += 12;
        src += 12;
        outFlag++;
        srcFlag++;
        mat += 0x10;
        flag++;
    }
    HyStackFree((s32)buf);
    return 1;
}

s32 IzCull_ClipPoints(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4) {
    M2C_UNK IzMtx_MultVec();
    f32 out[4];
    f32 limitX;
    f32 limitY;
    f32 *dst;
    s32 i;
    s32 mask;
    f32 *p;
    s32 j;
    f32 v;
    f32 w;

    limitX = __fabsf(arg4[3]);
    limitY = __fabsf(arg4[7]);
    dst = (f32 *)arg0;
    mask = 0xF3;
    i = arg3;
    do {
        IzMtx_MultVec(out, arg1, (f32 *)arg2);
        out[3] = arg4[8] / out[2];
        if (arg4[0xC] * out[0] >= out[2]) mask &= 0x73;
        if (arg4[0xD] * out[0] >= out[2]) mask &= 0xB3;
        if (arg4[0xE] * out[1] >= out[2]) mask &= 0xD3;
        if (arg4[0xF] * out[1] >= out[2]) mask &= 0xE3;
        if (out[3] < arg4[6]) out[3] = arg4[6];
        if (arg4[0] < out[2]) mask &= 0xF1;
        if (arg4[1] >= out[2]) mask &= 0xF2;
        dst[0] = out[0];
        dst[1] = out[1];
        dst[2] = out[2];
        dst[3] = out[3];
        dst += 4;
        arg2 += 0x10;
        if (mask == 0) break;
    } while (--i != 0);
    if (i != 0) {
        p = (f32 *)arg0;
        j = arg3;
        do {
            v = arg4[4] * (p[0] * p[3]);
            w = arg4[5] * (p[1] * p[3]);
            p += 4;
            j--;
            if (v <= limitX || v >= -limitX || w <= limitY || w >= -limitY) goto fail;
        } while (j != 0);
    }
    return 1;
fail:
    return 0;
}

M2C_UNK IzMtx_MultVec(f32 *arg0, s32 mtx, f32 *arg2);

void IzStdMemcpy(void);

void IzQuat_FromEuler(f32 *out, f32 * __restrict angles);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

  /* 0x80575968 */
  /* 0x8057596C */
const f32 lbl_80575970 = 0.0f;  /* 0x80575970 */
const f32 lbl_80575974 = 1.0f;  /* 0x80575974 */
