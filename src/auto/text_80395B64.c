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
/* S80395B64_anim: first parameter of pointer type inferred from use (tinf): fn_80395B64:anim, pointer type inferred from use (tinf): fn_80396190:anim */
#define S80395B64_anim_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14; \
    s16 f18; \
    s16 f1A; \
    s16 f1C; \
    s16 f1E;
typedef struct S80395B64_anim { S80395B64_anim_MEMBERS } S80395B64_anim;
/* S80395B64_node: pointer type inferred from use (tinf): fn_80395B64:node */
#define S80395B64_node_MEMBERS \
    u8 p0[0x90]; \
    u32 f90; \
    s32 f94; \
    struct S80395B64_seq *f98; \
    struct S80395B64_anim *f9C;
typedef struct S80395B64_node { S80395B64_node_MEMBERS } S80395B64_node;
/* S80395B64_p1: first parameter of pointer type inferred from use (tinf): fn_80395B64:arg1, fn_80396A64:arg1, pointer type inferred from use (tinf): fn_80396190:arg1, fn_80396A94:arg1 */
#define S80395B64_p1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S80395B64_p1 { S80395B64_p1_MEMBERS } S80395B64_p1;
/* S80395B64_seq: first parameter of pointer type inferred from use (tinf): fn_80395B64:seq, pointer type inferred from use (tinf): fn_80396190:seq */
#define S80395B64_seq_MEMBERS \
    u8 p0[0x1C]; \
    u16 f1C; \
    u16 f1E; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u8 p30[0xC]; \
    f32 f3C;
typedef struct S80395B64_seq { S80395B64_seq_MEMBERS } S80395B64_seq;
/* S80396190_node: pointer type inferred from use (tinf): fn_80396190:node */
#define S80396190_node_MEMBERS \
    u8 p0[0x90]; \
    u32 f90; \
    s32 f94; \
    struct S80395B64_seq *f98; \
    struct S80395B64_anim *f9C;
typedef struct S80396190_node { S80396190_node_MEMBERS } S80396190_node;
/* S803967D4_p: first parameter of pointer type inferred from use (tinf): fn_803967D4:p, pointer type inferred from use (tinf): fn_803968D4:p */
#define S803967D4_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x14]; \
    s32 f20; \
    u8 p24[0x4]; \
    s32 f28;
typedef struct S803967D4_p { S803967D4_p_MEMBERS } S803967D4_p;
/* S803969DC_p: pointer type inferred from use (tinf): fn_803969DC:p */
#define S803969DC_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x14]; \
    s32 f20;
typedef struct S803969DC_p { S803969DC_p_MEMBERS } S803969DC_p;
/* S80396A64_p2: first parameter of pointer type inferred from use (tinf): fn_80396A64:arg2, pointer type inferred from use (tinf): fn_80396A94:arg2 */
#define S80396A64_p2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14;
typedef struct S80396A64_p2 { S80396A64_p2_MEMBERS } S80396A64_p2;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803967D4_entry T_fn_803967D4_entry;
typedef struct T_fn_803968D4_entry T_fn_803968D4_entry;
typedef struct T_fn_803969DC_entry T_fn_803969DC_entry;
typedef struct T_fn_80395B64_anim T_fn_80395B64_anim;
typedef struct T_fn_80395B64_seq T_fn_80395B64_seq;
typedef struct T_fn_80396190_anim T_fn_80396190_anim;
typedef struct T_fn_80396190_seq T_fn_80396190_seq;
#define T_fn_803967D4_entry_MEMBERS \
    u8 p0[0x14]; \
    struct S803967D4_p *f14;
struct T_fn_803967D4_entry { T_fn_803967D4_entry_MEMBERS };
#define T_fn_803968D4_entry_MEMBERS \
    u8 p0[0x14]; \
    struct S803967D4_p *f14;
struct T_fn_803968D4_entry { T_fn_803968D4_entry_MEMBERS };
#define T_fn_803969DC_entry_MEMBERS \
    u8 p0[0x14]; \
    struct S803969DC_p *f14;
struct T_fn_803969DC_entry { T_fn_803969DC_entry_MEMBERS };
#define T_fn_80395B64_anim_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14;
struct T_fn_80395B64_anim { T_fn_80395B64_anim_MEMBERS };
#define T_fn_80395B64_seq_MEMBERS \
    u8 p0[0x1C]; \
    u16 f1C;
struct T_fn_80395B64_seq { T_fn_80395B64_seq_MEMBERS };
#define T_fn_80396190_anim_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14;
struct T_fn_80396190_anim { T_fn_80396190_anim_MEMBERS };
#define T_fn_80396190_seq_MEMBERS \
    u8 p0[0x1C]; \
    u16 f1C; \
    u16 f1E; \
    u8 p20[0x1C]; \
    f32 f3C;
struct T_fn_80396190_seq { T_fn_80396190_seq_MEMBERS };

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
    cfg = ((S80395B64_p1 *)arg1)->f8;
    vt[3].z = z;
    vt[2].z = z;
    vt[1].z = z;
    vt[0].z = z;
    tex = -0x80;
    if ((noCull = cfg & 1)) {
        cull = ((S80395B64_p1 *)arg1)->fC;
    } else {
        cull = 0;
    }
    if ((noSrc = cfg & 2)) {
        src = ((S80395B64_p1 *)arg1)->f10;
    } else {
        src = 3;
    }
    if ((noDst = cfg & 4)) {
        dst = ((S80395B64_p1 *)arg1)->f14;
    } else {
        dst = 2;
    }
    if ((noOp = cfg & 8)) {
        op = ((S80395B64_p1 *)arg1)->f18;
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
        if (((S80395B64_node *)node)->f94 != 0 || (flags & 0x04000000)) {
            continue;
        }
        kw = *(u32 *)(((T_fn_80395B64_anim *)(u8 *)((S80395B64_node *)node)->f9C)->f14 + ((T_fn_80395B64_seq *)(u8 *)((S80395B64_node *)node)->f98)->f1C * 8);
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
        anim = (u8 *)((S80395B64_node *)node)->f9C;
        vt[0].x = vt[1].x = (f32)-((S80395B64_anim *)anim)->f1C;
        vt[2].x = vt[3].x = (f32)((S80395B64_anim *)anim)->f18 - (f32)((S80395B64_anim *)anim)->f1C;
        vt[0].y = vt[2].y = (f32)-((S80395B64_anim *)anim)->f1E;
        vt[1].y = vt[3].y = (f32)((S80395B64_anim *)anim)->f1A - (f32)((S80395B64_anim *)anim)->f1E;
        fn_80395B20((f32 *)&vt[0], (f32 *)node);
        fn_80395B20((f32 *)&vt[1], (f32 *)node);
        fn_80395B20((f32 *)&vt[2], (f32 *)node);
        fn_80395B20((f32 *)&vt[3], (f32 *)node);
        seq = (u8 *)((S80395B64_node *)node)->f98;
        frame = ((S80395B64_anim *)anim)->f14;
        uv = *(f32 **)(frame + ((S80395B64_seq *)seq)->f1C * 8 + 4);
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
            uv = *(f32 **)(frame + ((S80395B64_seq *)seq)->f1E * 8 + 4);
            s[0] = SwapF32_5B64(uv[0]);
            s[2] = SwapF32_5B64(uv[2]);
            s[1] = SwapF32_5B64(uv[1]);
            s[3] = SwapF32_5B64(uv[3]);
            blend = ((S80395B64_seq *)seq)->f3C;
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
        seq = (u8 *)((S80395B64_node *)node)->f98;
        c = ((S80395B64_node *)node)->f90;
#define MULC(m) (((((c & 0xFF) * ((m) & 0xFF) + 0xFF) >> 8) | ((((c >> 8) & 0xFF) * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | (((((c >> 24) * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((((c >> 16) & 0xFF) * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
        color.value = ((S80395B64_seq *)seq)->f20; vt[0].c = MULC(color.value);
        color.value = ((S80395B64_seq *)seq)->f24; vt[1].c = MULC(color.value);
        color.value = ((S80395B64_seq *)seq)->f28; vt[2].c = MULC(color.value);
        color.value = ((S80395B64_seq *)seq)->f2C; vt[3].c = MULC(color.value);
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
    arg0 = p0; arg2 = (u8 *)p2; arg2 = (u8 *)(u32)arg2; arg3 = (u32 *)p3; arg3 = (u32 *)(u32)arg3; arg4 = p4; count = p5; arg6 = p6; /* the (u32) round trips give arg2/arg3 a second definition the register colouring needs; plain copies and typed parameters differ */
    cfg = ((S80395B64_p1 *)arg1)->f8;
    vt[3].z = z;
    vt[2].z = z;
    vt[1].z = z;
    vt[0].z = z;
    tex = -0x80;
    if ((noCull = cfg & 1)) {
        cull = ((S80395B64_p1 *)arg1)->fC;
    } else {
        cull = 0;
    }
    if ((noSrc = cfg & 2)) {
        src = ((S80395B64_p1 *)arg1)->f10;
    } else {
        src = 3;
    }
    if ((noDst = cfg & 4)) {
        dst = ((S80395B64_p1 *)arg1)->f14;
    } else {
        dst = 2;
    }
    if ((noOp = cfg & 8)) {
        op = ((S80395B64_p1 *)arg1)->f18;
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
        if (((S80396190_node *)node)->f94 != 0 || (flags & 0x04000000)) {
            continue;
        }
        kw = *(u32 *)(((T_fn_80396190_anim *)(u8 *)((S80396190_node *)node)->f9C)->f14 + ((T_fn_80396190_seq *)(u8 *)((S80396190_node *)node)->f98)->f1C * 8);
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
        anim = (u8 *)((S80396190_node *)node)->f9C;
        vt[0].x = vt[1].x = (f32)-((S80395B64_anim *)anim)->f1C;
        vt[2].x = vt[3].x = (f32)((S80395B64_anim *)anim)->f18 - (f32)((S80395B64_anim *)anim)->f1C;
        vt[0].y = vt[2].y = (f32)-((S80395B64_anim *)anim)->f1E;
        vt[1].y = vt[3].y = (f32)((S80395B64_anim *)anim)->f1A - (f32)((S80395B64_anim *)anim)->f1E;
        fn_80395B20((f32 *)&vt[0], (f32 *)node);
        fn_80395B20((f32 *)&vt[1], (f32 *)node);
        fn_80395B20((f32 *)&vt[2], (f32 *)node);
        fn_80395B20((f32 *)&vt[3], (f32 *)node);
        uv = *(f32 **)(((S80395B64_anim *)anim)->f14 + ((T_fn_80396190_seq *)(u8 *)((S80396190_node *)node)->f98)->f1C * 8 + 4);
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
            uv = *(f32 **)(((S80395B64_anim *)anim)->f14 + ((T_fn_80396190_seq *)(u8 *)((S80396190_node *)node)->f98)->f1E * 8 + 4);
            s[0] = SwapF32_5B64(uv[0]);
            s[2] = SwapF32_5B64(uv[2]);
            s[1] = SwapF32_5B64(uv[1]);
            s[3] = SwapF32_5B64(uv[3]);
            blend = ((T_fn_80396190_seq *)(u8 *)((S80396190_node *)node)->f98)->f3C;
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
        seq = (u8 *)((S80396190_node *)node)->f98;
        c = ((S80396190_node *)node)->f90;
#define MULC(m) (((((c & 0xFF) * ((m) & 0xFF) + 0xFF) >> 8) | ((((c >> 8) & 0xFF) * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | (((((c >> 24) * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((((c >> 16) & 0xFF) * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
        color.value = ((S80395B64_seq *)seq)->f20; vt[0].c = MULC(color.value);
        color.value = ((S80395B64_seq *)seq)->f24; vt[1].c = MULC(color.value);
        color.value = ((S80395B64_seq *)seq)->f28; vt[2].c = MULC(color.value);
        color.value = ((S80395B64_seq *)seq)->f2C; vt[3].c = MULC(color.value);
#undef MULC
        fn_8039318C((s32)arg0, (s32)vt, 4, 4, arg6);
    }
}

typedef struct V_fn_803967D4_arg1 {
    u8 p0[0x1C];
    u8 * f1C;
} V_fn_803967D4_arg1;
void fn_803967D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void fn_80395B64(void *, void **, s32, s32, s32, s32, f32);
    void *entry;
    S803967D4_p *p;
    s32 a;
    s32 b;
    s32 c;
    s32 count;

    entry = ((V_fn_803967D4_arg1 *)*arg1)->f1C + (arg2 << 5);
    p = ((T_fn_803967D4_entry *)entry)->f14;
    count = p->f8;
    a = fn_80382DEC((u32) (count * 0xA0 + 0xF) >> 4);
    b = fn_80382DEC((u32) ((count << 2) + 0xF) >> 4);
    c = fn_80382DEC((u32) ((count << 6) + 0xF) >> 4);
    fn_8039722C(c, b, entry, farg0);
    fn_80397450(a, c, p->f20, b, count, arg3);
    fn_80395B64(arg0, (void **) arg1, a, b, p->f28, count, farg1);
    fn_80382E20(c);
    fn_80382E20(b);
    fn_80382E20(a);
}

typedef struct V_fn_803968D4_arg1 {
    u8 p0[0x1C];
    u8 * f1C;
} V_fn_803968D4_arg1;
void fn_803968D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1) {
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void fn_80396190(void *, void **, s32, s32, s32, s32, s32, f32);
    void *entry;
    S803967D4_p *p;
    s32 a;
    s32 b;
    s32 c;
    s32 count;

    entry = ((V_fn_803968D4_arg1 *)*arg1)->f1C + (arg2 << 5);
    p = ((T_fn_803968D4_entry *)entry)->f14;
    count = p->f8;
    a = fn_80382DEC((u32) (count * 0xA0 + 0xF) >> 4);
    b = fn_80382DEC((u32) ((count << 2) + 0xF) >> 4);
    c = fn_80382DEC((u32) ((count << 6) + 0xF) >> 4);
    fn_8039722C(c, b, entry, farg0);
    fn_80397450(a, c, p->f20, b, count, arg3);
    fn_80396190(arg0, (void **) arg1, a, b, p->f28, count, arg4, farg1);
    fn_80382E20(c);
    fn_80382E20(b);
    fn_80382E20(a);
}

typedef struct V_fn_803969DC_arg1 {
    u8 p0[0x1C];
    u8 * f1C;
} V_fn_803969DC_arg1;
void fn_803969DC(S803969DC *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0) {
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void *entry;
    S803969DC_p *p;
    s32 count;

    entry = ((V_fn_803969DC_arg1 *)*arg1)->f1C + (arg2 << 5);
    p = ((T_fn_803969DC_entry *)entry)->f14;
    count = p->f8;
    fn_8039722C(arg0->fC, arg0->f10, entry, farg0);
    fn_80397450(arg0->f8, arg0->fC, p->f20, arg0->f10, count, arg3);
    arg0->f14 = arg2;
    arg0->f18 = farg0;
    arg0->f4 = count;
}

typedef struct V_fn_80396A64_arg1 {
    u8 p0[0x1C];
    s32 f1C;
} V_fn_80396A64_arg1;
typedef struct V_fn_80396A64_arg1__f1C_arg2__f14_5 {
    u8 p0[0x14];
    void * f14;
} V_fn_80396A64_arg1__f1C_arg2__f14_5;
typedef struct V_fn_80396A64_arg1__f1C_arg2__f14_5__f14 {
    u8 p0[0x28];
    s32 f28;
} V_fn_80396A64_arg1__f1C_arg2__f14_5__f14;
void fn_80396A64(void *arg0, void **arg1, void *arg2, f32 farg0) {
    void fn_80395B64(void *, void **, s32, s32, s32, s32, f32);
    fn_80395B64(arg0, arg1, ((S80396A64_p2 *)arg2)->f8, ((S80396A64_p2 *)arg2)->f10, ((V_fn_80396A64_arg1__f1C_arg2__f14_5__f14 *)((V_fn_80396A64_arg1__f1C_arg2__f14_5 *)(((V_fn_80396A64_arg1 *)*arg1)->f1C + (((S80396A64_p2 *)arg2)->f14 << 5)))->f14)->f28, ((S80396A64_p2 *)arg2)->f4, farg0);
}

typedef struct V_fn_80396A94_arg1 {
    u8 p0[0x1C];
    s32 f1C;
} V_fn_80396A94_arg1;
typedef struct V_fn_80396A94_arg1__f1C_arg2__f14_5 {
    u8 p0[0x14];
    void * f14;
} V_fn_80396A94_arg1__f1C_arg2__f14_5;
typedef struct V_fn_80396A94_arg1__f1C_arg2__f14_5__f14 {
    u8 p0[0x28];
    s32 f28;
} V_fn_80396A94_arg1__f1C_arg2__f14_5__f14;
void fn_80396A94(void *arg0, void **arg1, void *arg2, s32 arg3, f32 farg0) {
    void fn_80396190(void *, void **, s32, s32, s32, s32, s32, f32);
    fn_80396190(arg0, arg1, ((S80396A64_p2 *)arg2)->f8, ((S80396A64_p2 *)arg2)->f10, ((V_fn_80396A94_arg1__f1C_arg2__f14_5__f14 *)((V_fn_80396A94_arg1__f1C_arg2__f14_5 *)(((V_fn_80396A94_arg1 *)*arg1)->f1C + (((S80396A64_p2 *)arg2)->f14 << 5)))->f14)->f28, ((S80396A64_p2 *)arg2)->f4, arg3, farg0);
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
