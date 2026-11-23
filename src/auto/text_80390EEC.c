/* Functions from 0x80390EEC to 0x803914D0, a part of text_80390EEC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803914A0_arg1 T_fn_803914A0_arg1;
#define T_fn_803914A0_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_fn_803914A0_arg1 { T_fn_803914A0_arg1_MEMBERS };

typedef struct { s32 m[12]; } Mtx34_EEC;
typedef struct {
    f32 a0, a1; s32 a2; f32 a3, a4, a5, a6, a7, a8; s32 a9, a10;
    f32 a11, a12, a13, a14, a15; struct { s32 m[16]; } r;
} Cam_EEC;
typedef struct { f32 x, y, z, w; } V4_EEC;

/* Natural form (b13x): the copies are plain statements. mtx/in are const-pointee parameters, the camera is read
 * through a const view, so mwcc's scheduler issues all loads of a copy before its stores; the camera's trailing
 * 16-word member is ONE struct assignment (a single statement the hidden 100-instruction block split cannot cut). */
s32 IzCull_ClassifyBox(f32 *p0, const Mtx34_EEC *arg1, const V4_EEC *in, u32 n, void *arg4) {
    M2C_UNK IzMtx_MultVec(f32 *, s32, f32 *);

    f32 reciprocal;
    V4_EEC res;
    f32 cb[4];
    f32 c[4];
    V4_EEC v;
    V4_EEC t;
    V4_EEC zero = {0.0f, 0.0f, 0.0f, 0.0f};
    Mtx34_EEC mtx;
    Cam_EEC cam;
    const Cam_EEC *src = (const Cam_EEC *)arg4;
    f32 *out;
    u32 i;
    u32 n21, n22;
    u32 all, flags;
    u32 c1, c0, flags2, c2, c3;
    u32 total;

    mtx = *arg1;
    v.x = in->x; v.y = in->y; v.z = in->z; v.w = in->w;
    cam.a0 = src->a0;
    cam.a1 = src->a1;
    cam.a2 = src->a2;
    cam.a3 = src->a3;
    cam.a4 = src->a4;
    cam.a5 = src->a5;
    cam.a6 = src->a6;
    cam.a7 = src->a7;
    cam.a8 = src->a8;
    cam.a9 = src->a9;
    cam.a10 = src->a10;
    cam.a11 = src->a11;
    cam.a12 = src->a12;
    cam.a13 = src->a13;
    cam.a14 = src->a14;
    cam.a15 = src->a15;
    cam.r = src->r;
    out = p0;
    i = n;
    n22 = 0;
    n21 = 0;
    all = 0xF0;
    do {
        IzMtx_MultVec(&res.x, (s32)&mtx, &v.x);
        flags = 0;
        i--;
        out += 4;
        v.x = in[1].x; v.y = in[1].y; v.z = in[1].z; v.w = in[1].w;
        reciprocal = cam.a8 / res.z;
        c[1] = res.x;
        c[2] = c[3] = res.y;
        cb[0] = cam.a0 - res.z;
        cb[1] = cam.a1 - res.z;
        res.w = reciprocal;
        c[0] = cam.a12 * res.x - res.z;
        if (c[0] < 0.0f) flags |= 0x80;
        c[1] = cam.a13 * c[1] - res.z;
        if (c[1] < 0.0f) flags |= 0x40;
        c[2] = cam.a14 * c[2] - res.z;
        if (c[2] < 0.0f) flags |= 0x20;
        c[3] = cam.a15 * c[3] - res.z;
        if (c[3] < 0.0f) flags |= 0x10;
        if (cb[0] >= 0.0f) n21++;
        if (cb[1] < 0.0f) n22++;
        out[-4] = res.x; out[-3] = res.y; out[-2] = res.z; out[-1] = res.w;
        all &= flags;
        in++;
    } while (i != 0);
    c3 = 0;
    if ((all & 0xF0) || n == n21) {
        goto rejected;
    } else {
        v.x = p0[0]; v.y = p0[1]; v.z = p0[2]; v.w = p0[3];
        if (n == n22) {
            goto rejected;
        } else if (n22 != 0 || n21 != 0) {
            goto clipped;
        } else {
            c0 = 0; c1 = 0; c2 = 0;
            i = n;
            do {
                flags2 = 0;
                i--;
                t.x = v.x * v.w;
                t.x *= cam.a4;
                t.y = v.y * v.w;
                t.y *= cam.a5;
                v.x = p0[4]; v.y = p0[5]; v.z = p0[6]; v.w = p0[7];
                p0 += 4;
                if (t.x > __fabs(cam.a3)) flags2 |= 1;
                if (t.x < -__fabs(cam.a3)) flags2 |= 2;
                if (t.y > __fabs(cam.a3)) flags2 |= 4;
                if (t.y < -__fabs(cam.a3)) flags2 |= 8;
                if (t.z > __fabs(cam.a3)) flags2 |= 0x10;
                if (t.z < -__fabs(cam.a3)) flags2 |= 0x20;
                flags2 <<= 6;
                if (t.x > __fabs(cam.a7)) flags2 |= 1;
                if (t.x < -__fabs(cam.a7)) flags2 |= 2;
                if (t.y > __fabs(cam.a7)) flags2 |= 4;
                if (t.y < -__fabs(cam.a7)) flags2 |= 8;
                if (t.z > __fabs(cam.a7)) flags2 |= 0x10;
                if (t.z < -__fabs(cam.a7)) flags2 |= 0x20;
                if (flags2 & 4) c2++;
                if (flags2 & 8) c3++;
                if (flags2 & 0x40) c0++;
                if (flags2 & 0x80) c1++;
            } while (i != 0);
            if (n == c0) goto rejected;
            total = c0 + c1;
            if (n == c1) goto rejected;
            total += c2;
            if (n == c2) goto rejected;
            total += c3;
            if (n == c3) goto rejected;
            if (total != 0) goto clipped;
            goto accepted;
        }
    }
accepted:
    return 0;
rejected:
    return 1;
clipped:
    return 3;
}

void HyPrimList_AddSprites(s32 arg0, s32 arg1, s32 arg2);

void fn_803914A0(s32 arg0, T_fn_803914A0_arg1 *arg1) {
    HyPrimList_AddSprites(arg0, arg1->f8, arg1->fC);
}

s32 IzParticle_CalcSize(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 * 0x90) + 0x114;
}

M2C_UNK IzMtx_MultVec(f32 *arg0, s32 mtx, f32 *arg2);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

