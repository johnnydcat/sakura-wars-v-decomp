/* Functions from 0x80395B64 to 0x80396AC8, a part of text_80395B64.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S803969DC: first parameter of fn_803969DC */
#define S803969DC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18;
typedef struct S803969DC { S803969DC_MEMBERS } S803969DC;

/* .rodata 0x803DB588-0x803DB5C8 in ROM order */
const s32 lbl_803DB588[4] = {0x0, 0x0, 0x1, 0x2};
const s32 lbl_803DB598[8] = {0x1, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7};
const s32 lbl_803DB5B8[4] = {0x0, 0x1, 0x2, 0x3};

void fn_8039281C(s32 arg0, s32 arg1);

void fn_80392830(s32 arg0, s32 arg1);

void fn_80392844(s32 arg0, s32 arg1);

void fn_80392858(s32 arg0, s32 arg1);

s32 fn_80392C64(s32 arg0, s32 arg1);

void fn_8039316C(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);

s32 fn_8039318C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_80395B20(f32 *arg0, f32 *arg1);

typedef union { u32 u; f32 f; } SwapWord5B64;
static inline f32 SwapF32_5B64(f32 v) { SwapWord5B64 cv; f32 in; u32 out; in = v; out = __lwbrx(&in, 0); cv.u = out; return cv.f; }

void fn_80395B64(void *arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4, s32 count, f32 z) {
    typedef struct { s32 dst[4]; s32 src[8]; s32 op[4]; } BlendTbl;
    
    struct { f32 x, y, z, u, v; u32 c; } vt[4];
    f32 r[4];
    f32 s[4];
    u32 kw;
    f32 a0; u32 b0; f32 a1; u32 b1; f32 a2; u32 b2; f32 a3; u32 b3;
    f32 a4; u32 b4; f32 a5; u32 b5; f32 a6; u32 b6; f32 a7; u32 b7;
    s32 v;
    s32 key;
    struct {u32 value;} color;
    u32 c2, c3, c0, c1;
    u32 c;
    f32 tmp;
    f32 blend;
    f32 *uv;
    u8 *seq;
    u8 *frame;
    u8 *node;
    u32 flags;
    u8 *anim;
    u32 cfg;
    s32 noDst;
    s32 noSrc;
    s32 noOp;
    s32 noCull;
    s32 tex;
    s32 cull;
    s32 src;
    s32 dst;
    s32 op;
    cfg = M2C_FIELD(arg1, u32 *, 8);
    vt[3].z = z;
    vt[2].z = z;
    vt[1].z = z;
    vt[0].z = z;
    tex = -0x80;
    if ((noCull = cfg & 1)) {
        cull = M2C_FIELD(arg1, s32 *, 0xC);
    } else {
        cull = 0;
    }
    if ((noSrc = cfg & 2)) {
        src = M2C_FIELD(arg1, s32 *, 0x10);
    } else {
        src = 3;
    }
    if ((noDst = cfg & 4)) {
        dst = M2C_FIELD(arg1, s32 *, 0x14);
    } else {
        dst = 2;
    }
    if ((noOp = cfg & 8)) {
        op = M2C_FIELD(arg1, s32 *, 0x18);
    } else {
        op = 3;
    }
    fn_8039281C((s32)arg0, dst);
    fn_80392830((s32)arg0, src);
    fn_80392858((s32)arg0, op);
    fn_80392844((s32)arg0, cull);
    for (; count > 0; arg4 += 2, count--) {
        node = (u8 *)arg2 + *(s16 *)arg4 * 0xA0;
        flags = ((u32 *)arg3)[*(s16 *)arg4];
        if (M2C_FIELD(node, s32 *, 0x94) != 0 || (flags & 0x04000000)) {
            continue;
        }
        kw = *(u32 *)(M2C_FIELD(M2C_FIELD(node, u8 **, 0x9C), u8 **, 0x14) + M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), u16 *, 0x1C) * 8);
        key = __lwbrx(&kw, 0);
        if (key != tex) {
            tex = key;
            fn_80392C64((s32)arg0, key);
        }
        if (noDst == 0) {
            v = lbl_803DB588[(flags >> 13) & 3];
            if (v != dst) {
                dst = v;
                fn_8039281C((s32)arg0, v);
            }
        }
        if (noSrc == 0) {
            v = lbl_803DB598[(flags >> 16) & 0xF];
            if (v != src) {
                src = v;
                fn_80392830((s32)arg0, v);
            }
        }
        if (noOp == 0) {
            v = lbl_803DB5B8[(flags >> 21) & 3];
            if (v != op) {
                op = v;
                fn_80392858((s32)arg0, v);
            }
        }
        if (noCull == 0) {
            v = (flags >> 20) & 1;
            if (v != cull) {
                cull = v;
                fn_80392844((s32)arg0, v);
            }
        }
        anim = M2C_FIELD(node, u8 **, 0x9C);
        vt[0].x = vt[1].x = (f32)-M2C_FIELD(anim, s16 *, 0x1C);
        vt[2].x = vt[3].x = (f32)M2C_FIELD(anim, s16 *, 0x18) - (f32)M2C_FIELD(anim, s16 *, 0x1C);
        vt[0].y = vt[2].y = (f32)-M2C_FIELD(anim, s16 *, 0x1E);
        vt[1].y = vt[3].y = (f32)M2C_FIELD(anim, s16 *, 0x1A) - (f32)M2C_FIELD(anim, s16 *, 0x1E);
        fn_80395B20((f32 *)&vt[0], (f32 *)node);
        fn_80395B20((f32 *)&vt[1], (f32 *)node);
        fn_80395B20((f32 *)&vt[2], (f32 *)node);
        fn_80395B20((f32 *)&vt[3], (f32 *)node);
        seq = M2C_FIELD(node, u8 **, 0x98);
        frame = M2C_FIELD(anim, u8 **, 0x14);
        uv = *(f32 **)(frame + M2C_FIELD(seq, u16 *, 0x1C) * 8 + 4);
        r[0] = SwapF32_5B64(uv[0]);
        r[2] = SwapF32_5B64(uv[2]);
        r[1] = SwapF32_5B64(uv[1]);
        r[3] = SwapF32_5B64(uv[3]);
        if (!(flags & 1)) {
            vt[0].u = vt[1].u = r[0];
            vt[2].u = vt[3].u = r[2];
            vt[0].v = vt[2].v = r[1];
            vt[1].v = vt[3].v = r[3];
        } else {
            uv = *(f32 **)(frame + M2C_FIELD(seq, u16 *, 0x1E) * 8 + 4);
            s[0] = SwapF32_5B64(uv[0]);
            s[2] = SwapF32_5B64(uv[2]);
            s[1] = SwapF32_5B64(uv[1]);
            s[3] = SwapF32_5B64(uv[3]);
            blend = M2C_FIELD(seq, f32 *, 0x3C);
            vt[0].u = vt[1].u = r[0] + blend * (s[0] - r[0]);
            vt[2].u = vt[3].u = r[2] + blend * (s[2] - r[2]);
            vt[0].v = vt[2].v = r[1] + blend * (s[1] - r[1]);
            vt[1].v = vt[3].v = r[3] + blend * (s[3] - r[3]);
        }
        if (flags & 0x01000000) {
            tmp = vt[0].u; vt[0].u = vt[2].u; vt[2].u = tmp;
            tmp = vt[1].u; vt[1].u = vt[3].u; vt[3].u = tmp;
        }
        if (flags & 0x00800000) {
            tmp = vt[0].v; vt[0].v = vt[1].v; vt[1].v = tmp;
            tmp = vt[2].v; vt[2].v = vt[3].v; vt[3].v = tmp;
        }
        seq = M2C_FIELD(node, u8 **, 0x98);
        c = M2C_FIELD(node, u32 *, 0x90);
#define MULC(m) (((((c & 0xFF) * ((m) & 0xFF) + 0xFF) >> 8) | ((((c >> 8) & 0xFF) * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | (((((c >> 24) * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((((c >> 16) & 0xFF) * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
        color.value = M2C_FIELD(seq, u32 *, 0x20); vt[0].c = MULC(color.value);
        color.value = M2C_FIELD(seq, u32 *, 0x24); vt[1].c = MULC(color.value);
        color.value = M2C_FIELD(seq, u32 *, 0x28); vt[2].c = MULC(color.value);
        color.value = M2C_FIELD(seq, u32 *, 0x2C); vt[3].c = MULC(color.value);
#undef MULC
        fn_8039316C((M2C_UNK)arg0, (M2C_UNK)vt, 4, 4);
    }
}

void fn_80396190(void *p0, void **arg1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, f32 z) {
    struct { f32 x, y, z, u, v; u32 c; } vt[4];
    f32 r[4];
    f32 s[4];
    u32 kw;
    s32 v;
    s32 key;
    struct {u32 value;} color;
    u32 c;
    f32 tmp;
    f32 blend;
    f32 *uv;
    u8 *node;
    u32 flags;
    u8 *anim;
    u32 cfg;
    s32 noDst;
    s32 noSrc;
    s32 noOp;
    s32 noCull;
    s32 tex;
    s32 cull;
    s32 src;
    s32 dst;
    s32 op;
    s32 arg6;
    s32 count;
    s32 arg4;
    u32 *arg3;
    u8 *arg2;
    void *arg0;
    u8 *seq;
    arg0 = p0; arg2 = (u8 *)p2; arg2 = (u8 *)(u32)arg2; arg3 = (u32 *)p3; arg3 = (u32 *)(u32)arg3; arg4 = p4; count = p5; arg6 = p6;
    cfg = M2C_FIELD(arg1, u32 *, 8);
    vt[3].z = z;
    vt[2].z = z;
    vt[1].z = z;
    vt[0].z = z;
    tex = -0x80;
    if ((noCull = cfg & 1)) {
        cull = M2C_FIELD(arg1, s32 *, 0xC);
    } else {
        cull = 0;
    }
    if ((noSrc = cfg & 2)) {
        src = M2C_FIELD(arg1, s32 *, 0x10);
    } else {
        src = 3;
    }
    if ((noDst = cfg & 4)) {
        dst = M2C_FIELD(arg1, s32 *, 0x14);
    } else {
        dst = 2;
    }
    if ((noOp = cfg & 8)) {
        op = M2C_FIELD(arg1, s32 *, 0x18);
    } else {
        op = 3;
    }
    fn_8039281C((s32)arg0, dst);
    fn_80392830((s32)arg0, src);
    fn_80392858((s32)arg0, op);
    fn_80392844((s32)arg0, cull);
    for (; count > 0; arg4 += 2, count--) {
        node = arg2 + *(s16 *)arg4 * 0xA0;
        flags = arg3[*(s16 *)arg4];
        if (M2C_FIELD(node, s32 *, 0x94) != 0 || (flags & 0x04000000)) {
            continue;
        }
        kw = *(u32 *)(M2C_FIELD(M2C_FIELD(node, u8 **, 0x9C), u8 **, 0x14) + M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), u16 *, 0x1C) * 8);
        key = __lwbrx(&kw, 0);
        if (key != tex) {
            tex = key;
            fn_80392C64((s32)arg0, key);
        }
        if (noDst == 0) {
            v = lbl_803DB588[(flags >> 13) & 3];
            if (v != dst) {
                dst = v;
                fn_8039281C((s32)arg0, v);
            }
        }
        if (noSrc == 0) {
            v = lbl_803DB598[(flags >> 16) & 0xF];
            if (v != src) {
                src = v;
                fn_80392830((s32)arg0, v);
            }
        }
        if (noOp == 0) {
            v = lbl_803DB5B8[(flags >> 21) & 3];
            if (v != op) {
                op = v;
                fn_80392858((s32)arg0, v);
            }
        }
        if (noCull == 0) {
            v = (flags >> 20) & 1;
            if (v != cull) {
                cull = v;
                fn_80392844((s32)arg0, v);
            }
        }
        anim = M2C_FIELD(node, u8 **, 0x9C);
        vt[0].x = vt[1].x = (f32)-M2C_FIELD(anim, s16 *, 0x1C);
        vt[2].x = vt[3].x = (f32)M2C_FIELD(anim, s16 *, 0x18) - (f32)M2C_FIELD(anim, s16 *, 0x1C);
        vt[0].y = vt[2].y = (f32)-M2C_FIELD(anim, s16 *, 0x1E);
        vt[1].y = vt[3].y = (f32)M2C_FIELD(anim, s16 *, 0x1A) - (f32)M2C_FIELD(anim, s16 *, 0x1E);
        fn_80395B20((f32 *)&vt[0], (f32 *)node);
        fn_80395B20((f32 *)&vt[1], (f32 *)node);
        fn_80395B20((f32 *)&vt[2], (f32 *)node);
        fn_80395B20((f32 *)&vt[3], (f32 *)node);
        uv = *(f32 **)(M2C_FIELD(anim, u8 **, 0x14) + M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), u16 *, 0x1C) * 8 + 4);
        r[0] = SwapF32_5B64(uv[0]);
        r[2] = SwapF32_5B64(uv[2]);
        r[1] = SwapF32_5B64(uv[1]);
        r[3] = SwapF32_5B64(uv[3]);
        if (!(flags & 1)) {
            vt[0].u = vt[1].u = r[0];
            vt[2].u = vt[3].u = r[2];
            vt[0].v = vt[2].v = r[1];
            vt[1].v = vt[3].v = r[3];
        } else {
            uv = *(f32 **)(M2C_FIELD(anim, u8 **, 0x14) + M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), u16 *, 0x1E) * 8 + 4);
            s[0] = SwapF32_5B64(uv[0]);
            s[2] = SwapF32_5B64(uv[2]);
            s[1] = SwapF32_5B64(uv[1]);
            s[3] = SwapF32_5B64(uv[3]);
            blend = M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), f32 *, 0x3C);
            vt[0].u = vt[1].u = r[0] + blend * (s[0] - r[0]);
            vt[2].u = vt[3].u = r[2] + blend * (s[2] - r[2]);
            vt[0].v = vt[2].v = r[1] + blend * (s[1] - r[1]);
            vt[1].v = vt[3].v = r[3] + blend * (s[3] - r[3]);
        }
        if (flags & 0x01000000) {
            tmp = vt[0].u; vt[0].u = vt[2].u; vt[2].u = tmp;
            tmp = vt[1].u; vt[1].u = vt[3].u; vt[3].u = tmp;
        }
        if (flags & 0x00800000) {
            tmp = vt[0].v; vt[0].v = vt[1].v; vt[1].v = tmp;
            tmp = vt[2].v; vt[2].v = vt[3].v; vt[3].v = tmp;
        }
        seq = M2C_FIELD(node, u8 **, 0x98);
        c = M2C_FIELD(node, u32 *, 0x90);
#define MULC(m) (((((c & 0xFF) * ((m) & 0xFF) + 0xFF) >> 8) | ((((c >> 8) & 0xFF) * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | (((((c >> 24) * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((((c >> 16) & 0xFF) * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
        color.value = M2C_FIELD(seq, u32 *, 0x20); vt[0].c = MULC(color.value);
        color.value = M2C_FIELD(seq, u32 *, 0x24); vt[1].c = MULC(color.value);
        color.value = M2C_FIELD(seq, u32 *, 0x28); vt[2].c = MULC(color.value);
        color.value = M2C_FIELD(seq, u32 *, 0x2C); vt[3].c = MULC(color.value);
#undef MULC
        fn_8039318C((s32)arg0, (s32)vt, 4, 4, arg6);
    }
}

void fn_803967D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void fn_80395B64(void *, void **, s32, s32, s32, s32, f32);
    void *entry;
    void *p;
    s32 a;
    s32 b;
    s32 c;
    s32 count;

    entry = M2C_FIELD(*arg1, u8 **, 0x1C) + (arg2 << 5);
    p = M2C_FIELD(entry, void **, 0x14);
    count = M2C_FIELD(p, s32 *, 8);
    a = fn_80382DEC((u32) (count * 0xA0 + 0xF) >> 4);
    b = fn_80382DEC((u32) ((count << 2) + 0xF) >> 4);
    c = fn_80382DEC((u32) ((count << 6) + 0xF) >> 4);
    fn_8039722C(c, b, entry, farg0);
    fn_80397450(a, c, M2C_FIELD(p, s32 *, 0x20), b, count, arg3);
    fn_80395B64(arg0, (void **) arg1, a, b, M2C_FIELD(p, s32 *, 0x28), count, farg1);
    fn_80382E20(c);
    fn_80382E20(b);
    fn_80382E20(a);
}

void fn_803968D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1) {
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void fn_80396190(void *, void **, s32, s32, s32, s32, s32, f32);
    void *entry;
    void *p;
    s32 a;
    s32 b;
    s32 c;
    s32 count;

    entry = M2C_FIELD(*arg1, u8 **, 0x1C) + (arg2 << 5);
    p = M2C_FIELD(entry, void **, 0x14);
    count = M2C_FIELD(p, s32 *, 8);
    a = fn_80382DEC((u32) (count * 0xA0 + 0xF) >> 4);
    b = fn_80382DEC((u32) ((count << 2) + 0xF) >> 4);
    c = fn_80382DEC((u32) ((count << 6) + 0xF) >> 4);
    fn_8039722C(c, b, entry, farg0);
    fn_80397450(a, c, M2C_FIELD(p, s32 *, 0x20), b, count, arg3);
    fn_80396190(arg0, (void **) arg1, a, b, M2C_FIELD(p, s32 *, 0x28), count, arg4, farg1);
    fn_80382E20(c);
    fn_80382E20(b);
    fn_80382E20(a);
}

void fn_803969DC(S803969DC *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0) {
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void *entry;
    void *p;
    s32 count;

    entry = M2C_FIELD(*arg1, u8 **, 0x1C) + (arg2 << 5);
    p = M2C_FIELD(entry, void **, 0x14);
    count = M2C_FIELD(p, s32 *, 8);
    fn_8039722C(arg0->fC, arg0->f10, entry, farg0);
    fn_80397450(arg0->f8, arg0->fC, M2C_FIELD(p, s32 *, 0x20), arg0->f10, count, arg3);
    arg0->f14 = arg2;
    arg0->f18 = farg0;
    arg0->f4 = count;
}

void fn_80396A64(void *arg0, void **arg1, void *arg2, f32 farg0) {
    void fn_80395B64(void *, void **, s32, s32, s32, s32, f32);
    fn_80395B64(arg0, arg1, M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg1, s32 *, 0x1C) + (M2C_FIELD(arg2, s32 *, 0x14) << 5)), void **, 0x14), s32 *, 0x28), M2C_FIELD(arg2, s32 *, 4), farg0);
}

void fn_80396A94(void *arg0, void **arg1, void *arg2, s32 arg3, f32 farg0) {
    void fn_80396190(void *, void **, s32, s32, s32, s32, s32, f32);
    fn_80396190(arg0, arg1, M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg1, s32 *, 0x1C) + (M2C_FIELD(arg2, s32 *, 0x14) << 5)), void **, 0x14), s32 *, 0x28), M2C_FIELD(arg2, s32 *, 4), arg3, farg0);
}

void fn_8039722C(s32 arg0, s32 arg1, void *obj, f32 time);

void fn_80397450(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

extern u8 b0[0x400];
extern u8 b1[0x80];
extern u8 b2[0x60];
extern u8 b3[0x58];
extern u8 b4[0x60];
extern u8 b5[0xC0];
extern u8 b6[0x378];

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];
