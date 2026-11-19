/* Functions from 0x803B0058 to 0x803B0BC0, a part of text_803AF7D8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma function_align 4
typedef struct { u8 pad[0x40]; u32 upper:16; u32 index:16; u8 pad44[8]; u8 mode; u8 upperFlags:5; u8 flags:3; } GradientRenderState;
static inline void SetGradientColor(f32 *out, f32 a, f32 r, f32 g, f32 b) { out[3]=a; out[2]=r; out[1]=g; out[0]=b; }
typedef struct { f32 x,y,z,u,v; u32 color; } GradientVertex;
#pragma push
#pragma always_inline on
static inline void UnpackGradientColor(f32 *out, u32 c, f32 k) { out[3]=k*(f32)(c>>24); out[2]=k*(f32)((c>>16)&0xFF); out[1]=k*(f32)((c>>8)&0xFF); out[0]=k*(f32)(c&0xFF); }
#pragma pop
static inline void SetGradientVertex(GradientVertex *v, f32 x, f32 y, f32 z, f32 u, f32 t, u32 color) { v->x=x;v->y=y;v->z=z;v->u=u;v->v=t;v->color=color; }

#pragma push
#pragma always_inline on
#pragma optimization_level 2
static inline void call803B1B38(void *p, s32 off) {
    void fn_803B1B38();
    fn_803B1B38((u8 *) p + *(s32 *) ((u8 *) p + off) - 0x18);
}
#pragma pop


typedef struct StreamEntry {
    s32 kind;
    char *name;
    char *value;
    void *data;
    u8 pad[16];
    struct StreamEntry *next;
} StreamEntry;

static inline s32 ClampS32(s32 x, s32 lo, s32 hi) {
    if (x > hi) {
        return hi;
    }
    if (x < lo) {
        return lo;
    }
    return x;
}

#pragma cplusplus on
struct VStreamBase {
    u8 pad[0x10];
};
struct VStream : VStreamBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void *v6();
    virtual s32 slot24(void *);
    virtual s32 slot28(void *, s32);
    virtual void slot2C(void *);
    u8 pad14[0x40];
    s32 state;
    u8 pad58[0x24];
    s32 handle;
    u8 frame[0xD4];
    void *buffer;
};
extern "C" {
M2C_UNK fn_80379EB8(const char *, ...);
extern const char lbl_803DC210[];

typedef struct {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
} FlagObj;

static inline s32 FlagObjReady(FlagObj *obj) {
    u32 flags = M2C_FIELD(obj, u32 *, 4);

    return (flags & 0x80000000) && !(flags & 0x10000000) && (M2C_FIELD(M2C_FIELD(obj, void **, 0x2C), u32 *, 4) & 0x08000000);
}
void fn_803B1DF0(VStream *, void *);
void fn_803B1E60(VStream *, void *);
}
struct VItem {
    u8 pad[0x10];
    virtual void release(s32);
    virtual void v1();
    virtual void v2();
    virtual void stop();
};
#pragma cplusplus off
typedef struct {
    u8 pad[0x14];
    u32 count;
    s32 items[1];
} ItemList;

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(s32);
};
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" M2C_UNK fn_80251514(s32);
struct VDel {
    u8 pad[0x10];
    virtual void release(s32);
};
struct VDtor {
    u8 pad[0x10];
    virtual ~VDtor();
};
extern "C" s32 fn_803AFB88(void *);
extern "C" s32 fn_803AFC18(void *);
extern "C" s32 fn_803B27F4(void *);
struct VStep {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void update();
    virtual void v3();
    virtual void prepare();
};
struct VInit {
    u8 pad[0x48];
    virtual void v0();
    virtual void v1();
    virtual void init();
};
extern "C" M2C_UNK fn_8000D810(void *);
struct VOpen {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 slot24(s32);
    u8 pad14[0x1C];
    u8 file[0x4C];
    s32 handle;
};
struct VLoad {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void reset();
    virtual void v3();
    virtual void v4();
    virtual s32 load();
};
extern "C" {
static inline void VLoad_reset(void *obj) {
    ((VLoad *)obj)->reset();
}
static inline s32 VLoad_load(void *obj) {
    return ((VLoad *)obj)->load();
}
}
extern "C" s32 fn_8024F868(void *);
extern "C" s32 fn_80250A2C(void *);
extern "C" M2C_UNK fn_80251710(void (*)(VStream *, void *), void (*)(VStream *, void *), void *);
extern "C" M2C_UNK fn_803B1F90(void *, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_803B0F7C(void *, s32, f32);
#pragma cplusplus off

s32 fn_803AF7D8(void);

void * fn_803AF7E0(void *arg0, void *arg1, s32 arg2);

void * fn_803AF8BC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_803AF980(void *arg0, s32 arg1, u32 arg2);
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_803AFE98(void *);
extern "C" void * fn_803AFA60(void *arg0, s32 arg1);
#pragma cplusplus off

void fn_803AFB14(void *arg0);

#pragma auto_inline off
#pragma dont_inline on
s32 fn_803AFB88(void *arg0);

s32 fn_803AFC18(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80251818(s32, s32, void *);
#pragma cplusplus on
extern "C" void fn_803AFD60(void *arg0);
#pragma cplusplus off

#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
void * fn_803AFE7C(void *arg0);
#pragma pop

void fn_803AFE98(void *arg0);

void * fn_803AFF10(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_803AFFB8(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_803B0058(VStep *arg0) {
    arg0->prepare();
    arg0->update();
    M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
}
#pragma cplusplus off

#pragma cplusplus off
void fn_803B00B0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B00B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

#pragma cplusplus off
u32 fn_803B00B8(void *arg0);
#pragma cplusplus reset
u32 fn_803B00B8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (M2C_FIELD(arg0, u32 *, 0x14) - 1);
    }
    return (u32) M2C_FIELD(arg0, u32 *, 0x14) >> 0x1FU;
}

#pragma cplusplus off
void fn_803B00DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B00DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

#pragma cplusplus off
M2C_UNK fn_803B00E4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803B00E4(void *arg0, s32 arg1) {
    extern u8 lbl_80439FD0[];
    extern const f32 lbl_80575C60;
    extern const f32 lbl_80575C64;
    extern const f32 lbl_80575C68;
    M2C_UNK fn_803B1ECC(void *);
    u32 fn_8037EF34(u32);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    u32 x;

    if (arg1 != 0) {
        M2C_FIELD(arg0, void **, 0) = (u8 *) arg0 + 0x50;
        fn_803B1ECC((u8 *) arg0 + 0x50);
    }
    M2C_FIELD(arg0, void **, 0x48) = lbl_80439FD0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = lbl_80439FD0 + 0x1C;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (u8 *) arg0 + 0x50 - M2C_FIELD(arg0, u8 **, 0);
    x = fn_8037EF34(0x53464444);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 8) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0x10) = fn_80372FDC();
    M2C_FIELD(arg0, f32 *, 0x14) = fn_80372FEC();
    M2C_FIELD(arg0, f32 *, 0x18) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0x1C) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0x20) = lbl_80575C64;
    M2C_FIELD(arg0, f32 *, 0x24) = lbl_80575C68;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *fn_803B01F0(VInit *arg0, s32 arg1) {
    extern u8 lbl_80439FD0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x48) = lbl_80439FD0;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0), u8 **, 0x10) = lbl_80439FD0 + 0x1C;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0), s32 *, 0x160) = (s32) arg0 + 0x50 - (s32) M2C_FIELD(arg0, char **, 0);
        arg0->init();
        if (arg1 != 0) {
            fn_803B1F90((char *) arg0 + 0x50, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

#pragma cplusplus off
s32 fn_803B028C(const s32 *arg0);
#pragma cplusplus reset
s32 fn_803B028C(const s32 *arg0) {
    s32 fn_803B27B0(s32);
    return M2C_FIELD(fn_803B27B0(*arg0), s32 *, 8);
}

#pragma cplusplus off
s32 fn_803B02B4(s32 *arg0);
#pragma cplusplus reset
s32 fn_803B02B4(s32 *arg0) {
    s32 fn_803B27B0(s32);
    if (M2C_FIELD(fn_803B27B0(*arg0), s32 *, 0x20) == 0x21) {
        return M2C_FIELD(fn_803B27B0(*arg0), s32 *, 0xC) / 2;
    }
    return M2C_FIELD(fn_803B27B0(*arg0), s32 *, 0xC);
}

#pragma cplusplus off
void fn_803B0318(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_803B0318(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
}

#pragma cplusplus off
void fn_803B0320(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_803B0320(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
}

#pragma cplusplus off
void fn_803B0328(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B0328(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

#pragma cplusplus off
void fn_803B033C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B033C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

#pragma cplusplus off
void fn_803B0344(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B0344(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

#pragma cplusplus off
s32 fn_803B034C(void *arg0);
#pragma cplusplus reset
s32 fn_803B034C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma peephole on
#pragma cplusplus off
void fn_803B0354(void *arg0);
#pragma cplusplus reset
void fn_803B0354(void *arg0) {
    extern void *lbl_805709A0;
    extern const f32 lbl_80575C60;
    extern const f32 lbl_80575C6C;
    extern const f32 lbl_80575C70;
    M2C_UNK fn_8035E06C(void *, s32, s32);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80363074(void *);
    s32 fn_8036E2B0(void);
    M2C_UNK fn_8036E3A4(void);
    M2C_UNK fn_8036E4CC(s32, s32);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E6F8(void *, s32, s32);
    M2C_UNK fn_8039E28C(void);
    M2C_UNK fn_8039E338(s32, s32, f32 *);
    s32 fn_803B028C(const s32 *);
    s32 fn_803B02B4(s32 *);
    s32 fn_803B27B0(s32);
    struct {
        f32 x, y, z, u, v;
        u32 color;
    } verts[4];
    f32 s1[4];
    f32 s0[4];
    f32 c1[4];
    f32 c0[4];
    f32 d1[4];
    f32 d0[4];
    union {s32 word[4];f32 value[4];} vec;
    struct {u32 value;} x1, x0, x3, x2;
    f32 component0, component1, component2, component3;
    f32 a,c,b,d;
    u32 flags, color0, color1, color2, color3;
    f32 v, w, h, u;
    void *saved;
    void *cur;
    s32 flag;
    struct {void *value;} obj;
    f32 vx, vy, vz;
    s32 value;

    flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4);
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        x0.value = M2C_FIELD(arg0, u32 *, 0x28);
        x1.value = M2C_FIELD(arg0, u32 *, 0x2C);
        a = (f32)(x0.value >> 24);
        b = (f32)((x0.value >> 16) & 0xFF);
        c = (f32)((x0.value >> 8) & 0xFF);
        d = (f32)(x0.value & 0xFF);
        c0[2]=lbl_80575C6C*b;
        c0[3]=lbl_80575C6C*a;
        c0[0]=lbl_80575C6C*d;
        c0[1]=lbl_80575C6C*c;
        c1[3] = lbl_80575C6C * (f32)(x1.value >> 24);
        c1[2] = lbl_80575C6C * (f32)((x1.value >> 16) & 0xFF);
        c1[1] = lbl_80575C6C * (f32)((x1.value >> 8) & 0xFF);
        c1[0] = lbl_80575C6C * (f32)(x1.value & 0xFF);
        x2.value = M2C_FIELD(arg0, u32 *, 0x30);
        d0[3] = lbl_80575C6C * (f32)(x2.value >> 24);
        d0[2] = lbl_80575C6C * (f32)((x2.value >> 16) & 0xFF);
        d0[1] = lbl_80575C6C * (f32)((x2.value >> 8) & 0xFF);
        d0[0] = lbl_80575C6C * (f32)(x2.value & 0xFF);
        w = M2C_FIELD(arg0, f32 *, 0x10);
        h = M2C_FIELD(arg0, f32 *, 0x14);
        x3.value = M2C_FIELD(arg0, u32 *, 0x34);
        component2 = (f32)((x3.value >> 16) & 0xFF);
        component3 = (f32)(x3.value >> 24);
        component0 = (f32)(x3.value & 0xFF);
        component1 = (f32)((x3.value >> 8) & 0xFF);
        d1[2] = lbl_80575C6C * component2;
        d1[3] = lbl_80575C6C * component3;
        d1[0] = lbl_80575C6C * component0;
        d1[1] = lbl_80575C6C * component1;
        d0[0] -= c0[0];
        d0[1] -= c0[1];
        d0[2] -= c0[2];
        d0[3] -= c0[3];
        d1[0] -= c1[0];
        d1[1] -= c1[1];
        d1[2] -= c1[2];
        d1[3] -= c1[3];
        s0[0] = c0[0] + d0[0];
        s0[1] = c0[1] + d0[1];
        s0[2] = c0[2] + d0[2];
        s0[3] = c0[3] + d0[3];
        s1[0] = c1[0] + d1[0];
        s1[1] = c1[1] + d1[1];
        s1[2] = c1[2] + d1[2];
        s1[3] = c1[3] + d1[3];
        v = M2C_FIELD(arg0, f32 *, 0xC);
        color0 = ((u8)(s32)(lbl_80575C70 * c0[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * c0[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * c0[3]) << 24) | (((u8)(s32)(lbl_80575C70 * c0[2]) & 0xFF) << 16));
        verts[0].x = lbl_80575C60;
        verts[0].y = h;
        verts[0].z = lbl_80575C60;
        verts[0].u = lbl_80575C60;
        verts[0].v = v;
        verts[0].color = color0;
        color1 = ((u8)(s32)(lbl_80575C70 * c1[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * c1[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * c1[3]) << 24) | (((u8)(s32)(lbl_80575C70 * c1[2]) & 0xFF) << 16));
        verts[1].x = lbl_80575C60;
        verts[1].y = lbl_80575C60;
        verts[1].z = lbl_80575C60;
        verts[1].u = lbl_80575C60;
        verts[1].v = lbl_80575C60;
        verts[1].color = color1;
        u = M2C_FIELD(arg0, f32 *, 0x8);
        color2 = ((u8)(s32)(lbl_80575C70 * s0[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * s0[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * s0[3]) << 24) | (((u8)(s32)(lbl_80575C70 * s0[2]) & 0xFF) << 16));
        verts[2].x = w;
        verts[2].y = h;
        verts[2].z = lbl_80575C60;
        verts[2].u = u;
        verts[2].v = v;
        verts[2].color = color2;
        color3 = ((u8)(s32)(lbl_80575C70 * s1[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * s1[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * s1[3]) << 24) | (((u8)(s32)(lbl_80575C70 * s1[2]) & 0xFF) << 16));
        verts[3].x = w;
        verts[3].y = lbl_80575C60;
        verts[3].z = lbl_80575C60;
        verts[3].u = u;
        verts[3].v = lbl_80575C60;
        verts[3].color = color3;
        saved = lbl_805709A0;
        cur = saved;
        if (M2C_FIELD(arg0, void **, 0x38)) {
            cur = M2C_FIELD(arg0, void **, 0x38);
            lbl_805709A0 = cur;
        }
        fn_803B028C(arg0);
        fn_803B02B4(arg0);
        fn_80363004(cur);
        fn_80362BB0(cur);
        fn_8035E06C(M2C_FIELD(cur, void **, 0x120), -1, 0x800);
        fn_80362BB0(cur);
        obj.value = M2C_FIELD(cur, void **, 0x120);
        M2C_FIELD(obj.value, u32 *, 0x10) &= ~0x40;
        value = M2C_FIELD(arg0, s32 *, 0x44);
        fn_80362BB0(cur);
        M2C_FIELD(M2C_FIELD(cur, void **, 0x120), u8 *, 0x4C) = value;
        value = M2C_FIELD(arg0, s32 *, 0x40);
        fn_80362BB0(cur);
        M2C_FIELD(M2C_FIELD(cur, void **, 0x120), u16 *, 0x42) = (u64)value & 0xFFFFULL;
        value = M2C_FIELD(arg0, s32 *, 0x3C);
        fn_80362BB0(cur);
        obj.value = M2C_FIELD(cur, void **, 0x120);
        M2C_FIELD(obj.value, u8 *, 0x4D) = (value & 7) | (M2C_FIELD(obj.value, u8 *, 0x4D) & 0xF8);
        fn_80362BB0(cur);
        obj.value = M2C_FIELD(cur, void **, 0x120);
        M2C_FIELD(obj.value, u8 *, 0x4D) = (M2C_FIELD(obj.value, u8 *, 0x4D) & 0xC7) | 0x18;
        fn_80362950(cur);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        vz = M2C_FIELD(arg0, f32 *, 0x20);
        vy = M2C_FIELD(arg0, f32 *, 0x1C);
        vx = M2C_FIELD(arg0, f32 *, 0x18);
        value = fn_80362980(lbl_805709A0);
        vec.word[0] = 0;
        vec.word[1] = 0;
        vec.word[2] = 0;
        vec.word[3] = 0;
        vec.value[0] = vx;
        vec.value[1] = vy;
        vec.value[2] = vz;
        fn_8039E338(value, value, vec.value);
        flag = 0;
        if (M2C_FIELD(fn_803B27B0(*(s32 *)arg0), s32 *, 0x20) == 0x11) {
            if ((M2C_FIELD(arg0, u32 *, 0x28) >> 24) != 0xFF || (M2C_FIELD(arg0, u32 *, 0x2C) >> 24) != 0xFF ||
                (M2C_FIELD(arg0, u32 *, 0x30) >> 24) != 0xFF || (M2C_FIELD(arg0, u32 *, 0x34) >> 24) != 0xFF) {
                flag = 1;
            }
        } else {
            flag = 1;
        }
        if (fn_8036E2B0()) {
            fn_8036E4CC(3, flag);
            fn_8036E564(M2C_FIELD(arg0, s32 *, 4));
            fn_8036E6F8(verts, 4, 4);
            fn_8036E3A4();
        }
        fn_80362968(cur);
        fn_80363074(cur);
        lbl_805709A0 = saved;
    }
}
#pragma pop
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
#pragma cplusplus off
s32 fn_803B09DC(void *arg0);
#pragma cplusplus reset
s32 fn_803B09DC(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_80370B34(void *,s32,u32,u32,s32,s32,s32);
    s32 fn_803B27B0(s32);
    extern const f32 lbl_80575C68;
    s32 width;
    u32 height;
    void *obj;
    u32 size;
    width=fn_803B028C(arg0);
    height=fn_803B02B4(arg0);
    if(M2C_FIELD(fn_803B27B0(M2C_FIELD(arg0,s32 *,0)),s32 *,0x20)==0x21)
        fn_803B27B0(M2C_FIELD(arg0,s32 *,0));
    switch(M2C_FIELD(fn_803B27B0(M2C_FIELD(arg0,s32 *,0)),s32 *,0x24)) {
    case 2:
    case 0:
        obj=fn_8000D760(0x40);
        if(obj) obj=fn_80370B34(obj,width,height,0xF4002002,0,0,0);
        M2C_FIELD(arg0,void **,4)=obj;
        if(!obj) goto fail;
        fn_803B00B0(M2C_FIELD(arg0,void **,0),2);
        break;
    case 1:
        obj=fn_8000D760(0x40);
        if(obj) obj=fn_80370B34(obj,width,height,0x13002,0,0,0);
        M2C_FIELD(arg0,void **,4)=obj;
        if(!obj) goto fail;
        break;
    }
    for(size=16;size<height;size*=2) {}
    M2C_FIELD(arg0,f32 *,8)=lbl_80575C68;
    M2C_FIELD(arg0,f32 *,12)=lbl_80575C68;
    return 1;
fail:
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void fn_803B0B20(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 4);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
}
#pragma cplusplus off

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
#pragma cplusplus off
void fn_803B0B70(void *arg0);
#pragma cplusplus reset
asm void fn_803B0B70(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B0B20
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
#pragma cplusplus off
void fn_803B0B84(void *arg0);
#pragma cplusplus reset
asm void fn_803B0B84(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B034C
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 0
#pragma cplusplus off
void fn_803B0B98(void *arg0);
#pragma cplusplus reset
asm void fn_803B0B98(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B09DC
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma cplusplus off
void fn_803B0BAC(void *arg0, s32 arg1);
#pragma cplusplus reset
asm void fn_803B0BAC(void *arg0, s32 arg1) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B01F0
}
#pragma pop

#pragma pop
void * fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset

#pragma dont_inline on
void * fn_803B0CB4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma push
#pragma dont_inline on
void fn_803B0D68(void *arg0);
#pragma pop

void fn_803B1B38(void *, u32);
void fn_803B0D7C(void *arg0);

s32 fn_803B18B8(void *, u32, u32);
s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2);

s32 fn_803B1CC8(void *arg0, u32 arg1);
s32 fn_803B0DA4(u8 *arg0, u32 arg1);

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
void fn_803B0DB8(void *arg0);
#pragma pop

void fn_803B0DCC(void *arg0);

void fn_803B0DE0(void *arg0, s32 arg1);

void fn_803B0DF4(void *arg0, s32 arg1);

void fn_803B0DFC(s32 arg0);

s32 fn_803B0E04(void);

#pragma cplusplus on
extern "C" s32 fn_803B0E0C(s32 arg0, f32 farg0);

extern "C" void fn_803B0EC8(void);

#pragma cplusplus off

void fn_803B0F10(void);

s32 fn_803B0F24(s32 arg0);

void fn_803B0F48(s32 arg0);

s32 fn_803B0F64(void);

void * fn_803B0F7C(void *arg0, s32 arg1, f32 arg2);

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
ItemList * fn_803B10D4(ItemList *arg0, s32 arg1);
#pragma opt_strength_reduction reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_803B1190(void *arg0);

extern "C" s32 fn_803B126C(s32 arg0, s32 arg1);

#pragma dont_inline reset
#pragma cplusplus off
void fn_803B137C(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset
s32 fn_803B13E0(void *arg0);

void * fn_803B1438(void *arg0, s32 arg1);

void * fn_803B14DC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_803B1594(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
#pragma use_lmw_stmw reset

s32 fn_803B1770(void *arg0);

s32 fn_803B1814(void *arg0);

#pragma use_lmw_stmw on
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_803B1B38(void *arg0,u32 arg1);
#pragma use_lmw_stmw reset

s32 fn_803B1CC8(void *arg0, u32 arg1);

s32 fn_803B1D20(void *arg0, void **arg1);

s32 fn_803B1D98(void *arg0, void *arg1);

#pragma dont_inline on
void fn_803B1DDC(void *arg0, s32 arg1);
#pragma dont_inline reset

#pragma cplusplus on
void fn_803B1DF0(VStream *arg0, void *arg1);

#pragma cplusplus on
void fn_803B1E60(VStream *arg0, void *arg1);

extern "C" u32 fn_8037EF34(u32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
#pragma dont_inline on
extern "C" M2C_UNK fn_803B1ECC(void *arg0);
#pragma dont_inline reset
extern "C" s32 fn_803B1F90(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
extern "C" s32 fn_803B20BC(void *arg0, char *arg1, char *arg2);
#pragma use_lmw_stmw reset

extern "C" s32 fn_803B2280(void *arg0);

#pragma cplusplus off
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus on

#pragma cplusplus off
#pragma dont_inline on
void fn_803B256C(void *arg0);
#pragma dont_inline reset

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma use_lmw_stmw reset

void fn_803B25D8(void *arg0);

f32 fn_803B25EC(void *arg0, s32 arg1);

void fn_803B269C(void *arg0, s32 arg1);

#pragma optimization_level 3
void fn_803B26D4(FlagObj *arg0);
#pragma optimization_level reset
s32 fn_803B27B0(s32 arg0);

void fn_803B27B8(s32 arg0);

#pragma cplusplus on
extern "C" void *fn_803AF7E0(void *,void *,s32);
extern "C" void *fn_803AF8BC(void *,s32,s32);
extern "C" void *fn_803AF980(void *,s32,u32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_803B27F4(void *arg0);
#pragma cplusplus reset
#pragma dont_inline reset

s32 fn_803B296C(void *arg0, void *arg1, void *arg2);

#pragma cplusplus on
extern "C" s32 fn_802551E0(void);
extern "C" s32 fn_8037D034(s32, s32, s32);
extern "C" s32 fn_803B2A54(VStream *arg0);
extern "C" void fn_803B2B24(VChild *arg0);

extern "C" s32 fn_803B2B8C(VOpen *arg0);

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_803B2C28(VChild *arg0);
#pragma cplusplus off

s32 fn_803B2C7C(void *arg0);

M2C_UNK fn_803B2CF8(void *arg0);

s32 fn_803B2D4C(void *arg0);

s32 fn_803B2E14(void *arg0);

#pragma cplusplus on
extern "C" void fn_8024C51C(s32);
extern "C" void fn_8024BC74(s32,void *);
extern "C" void fn_8024D278(s32,void *);
extern "C" void fn_8024EB58(s32,s32,s32);
extern "C" void fn_80255344(s32,void *,void *);
extern "C" void DCFlushRangeNoSync(void *,u32);
extern "C" void *memset(void *,int,u32);
extern "C" void fn_8037413C(s32,void *,s32);
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_register_copy off
extern "C" void fn_803B2ED4(void *arg0);
#pragma pop
#pragma cplusplus off

void fn_803B3008(void *arg0, s32 arg1);

s32 fn_803B302C(void *arg0);

