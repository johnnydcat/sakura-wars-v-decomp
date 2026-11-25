/* Functions from 0x8039F67C to 0x8039FE3C, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8039F67C.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8039F67C_arg1 T_fn_8039F67C_arg1;
#define T_fn_8039F67C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8039F67C_arg1 { T_fn_8039F67C_arg1_MEMBERS };

f32 IzFSqrt(f32);



M2C_UNK IzSinCosIdx(f32 *arg0, f32 *arg1, s32 arg2);

#ifdef TARGET_PC
s32 IzAtan2Idx(f32, f32);
#else
s32 IzAtan2Idx(void);
#endif

void IzQuat_FromAxisAngle(S8039F67C *arg0, const T_fn_8039F67C_arg1 *arg1, s32 arg2) {
    f32 IzFSqrt(f32);
    M2C_UNK IzSinCosIdx(f32 *, f32 *, s32);
    f32 s;
    f32 c;
    f32 x;
    f32 y;
    f32 z;
    f32 t;

    x = arg1->f0;
    y = arg1->f4;
    z = arg1->f8;
    IzSinCosIdx(&s, &c, arg2 >> 1);
    t = s / IzFSqrt(x * x + y * y + z * z);
    arg0->f0 = x * t;
    arg0->f4 = y * t;
    arg0->f8 = z * t;
    arg0->fC = c;
}

void IzQuat_Mul(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 tmp[4];
    f32 y2, z1, z2, y1, x2, w1, x1, w2;

    x1 = arg1[0];
    x2 = arg2[0];
    w2 = arg2[3];
    y1 = arg1[1];
    w1 = arg1[3];
    z1 = arg1[2];
    y2 = arg2[1];
    z2 = arg2[2];
    tmp[0] = w1 * x2 + x1 * w2 + y1 * z2 - z1 * y2;
    tmp[1] = w1 * y2 + y1 * w2 + z1 * x2 - x1 * z2;
    tmp[2] = w1 * z2 + z1 * w2 + x1 * y2 - y1 * x2;
    tmp[3] = w1 * w2 - x1 * x2 - y1 * y2 - z1 * z2;
    arg0[0] = tmp[0];
    arg0[1] = tmp[1];
    arg0[2] = tmp[2];
    arg0[3] = tmp[3];
}

void IzQuat_Normalize(f32 *arg0, const f32 *arg1) {
    void PSQUATNormalize(f32 *, f32 *);
    f32 q[4];
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    x = arg1[0];
    y = arg1[1];
    z = arg1[2];
    w = arg1[3];
    q[0] = x;
    q[1] = y;
    q[2] = z;
    q[3] = w;
    PSQUATNormalize(q, q);
    arg0[0] = q[0];
    arg0[1] = q[1];
    arg0[2] = q[2];
    arg0[3] = q[3];
}

/* Not in the DOL (unreferenced, dead-stripped by the linker); it is the first user of 1.0f/0.0f, which puts this
   file's .sdata2 pool in ROM order (1.0, 0.0, 2.0, ...) ahead of IzQuat_ToMtx's 2.0f. */
static void MtxIdentity8039F828(f32 *m) {
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
    m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
}

void IzQuat_ToMtx(f32 *m, const f32 *q) {
    f32 x = q[0];
    f32 y = q[1];
    f32 z = q[2];
    f32 w = q[3];
    f32 xy = 2.0f * x * y;
    f32 yz = 2.0f * y * z;
    f32 zx = 2.0f * z * x;
    f32 wx = 2.0f * w * x;
    f32 wy = 2.0f * w * y;
    f32 wz = 2.0f * w * z;
    f32 xx = 2.0f * x * x;
    f32 yy = 2.0f * y * y;
    f32 zz = 2.0f * z * z;

    m[0] = 1.0f - yy - zz;
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[5] = 1.0f - zz - xx;
    m[10] = 1.0f - xx - yy;
    m[1] = xy - wz;
    m[4] = xy + wz;
    m[2] = zx + wy;
    m[8] = zx - wy;
    m[6] = yz - wx;
    m[9] = yz + wx;
}

void IzMtx_ToEulerOrder(f32 * __restrict out, f32 * __restrict m, s32 *order) {
    f32 IzFSqrt(f32);
#ifdef TARGET_PC
    s32 IzAtan2Idx(f32, f32);
#else
    s32 IzAtan2Idx();
#endif
    f32 norm;
    s32 a, b, c;

    a = order[0];
    b = order[1];
    c = order[2];
    norm = IzFSqrt(m[a*4+a]*m[a*4+a] + m[a*4+b]*m[a*4+b]);
    if (norm > 1.90734863e-06f) {
        out[0] = 9.58738019e-05f * (f32)IzAtan2Idx(m[b*4+c], m[c*4+c]);
        out[1] = 9.58738019e-05f * (f32)IzAtan2Idx(-m[a*4+c], norm);
        out[2] = 9.58738019e-05f * (f32)IzAtan2Idx(m[a*4+b], m[a*4+a]);
    } else {
        out[0] = 9.58738019e-05f * (f32)IzAtan2Idx(-m[c*4+b], m[b*4+b]);
        out[1] = 9.58738019e-05f * (f32)IzAtan2Idx(-m[a*4+c], norm);
        out[2] = 0.0f;
    }
}

typedef struct {
    s32 v[4];
} Order;
const Order lbl_803DB870 = {{2, 1, 0, 0}};

void IzMtx_ToEulerZYX(f32 *out, void *m) {
    void IzMtx_ToEulerOrder(f32 *, f32 *, s32 *);
    f32 angles[3];
    Order order = lbl_803DB870;

    IzMtx_ToEulerOrder(angles, m, order.v);
    out[0] = angles[2];
    out[1] = angles[1];
    out[2] = angles[0];
}

void IzQuat_ToEulerIdx(s32 *out, void *q) {
    f32 m[12];
    f32 angles[3];
    f32 scale;

    IzQuat_ToMtx(m, q);
    IzMtx_ToEulerZYX(angles, m);
    scale = 10430.3779f;
    out[0] = scale * angles[0];
    out[1] = scale * angles[1];
    out[2] = scale * angles[2];
    out[3] = 0;
}

void IzQuat_FromEuler(f32 *out, f32 * __restrict angles) {
f32 cx,cy,cz,sx,sy,sz;
IzSinCosIdx(&sx,&cx,(s32)(10430.3779f*(0.5f*angles[0])));
IzSinCosIdx(&sy,&cy,(s32)(10430.3779f*(0.5f*angles[1])));
IzSinCosIdx(&sz,&cz,(s32)(10430.3779f*(0.5f*angles[2])));
out[3]=cz*(cx*cy)+sz*(sx*sy);
out[0]=sz*(-cx*sy)+cz*(sx*cy);
out[1]=sx*(cy*sz)+cx*(sy*cz);
out[2]=sy*(-cz*sx)+cy*(sz*cx);
}

void IzQuat_FromEulerIdx(f32 *dst, s32 * __restrict angles) {
M2C_UNK IzSinCosIdx(f32*,f32*,s32);
f32 cx,cy,cz,sx,sy,sz;
IzSinCosIdx(&sx,&cx,angles[0]>>1);
IzSinCosIdx(&sy,&cy,angles[1]>>1);
IzSinCosIdx(&sz,&cz,angles[2]>>1);
dst[3]=cz*(cx*cy)+sz*(sx*sy);
dst[0]=sz*(-cx*sy)+cz*(sx*cy);
dst[1]=sx*(cy*sz)+cx*(sy*cz);
dst[2]=sy*(-cz*sx)+cy*(sz*cx);
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

