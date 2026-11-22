/* Functions from 0x801F0B34 to 0x801F11C8, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
f32 lbl_80408AF0[52][3][4] = {
    { { 0.0f, 0.0f, 152.0f, 0.0f }, { 5.0f, 0.0f, 120.0f, 0.0f }, { -7.0f, 0.0f, 158.0f, 0.0f } },
    { { 0.0f, 0.0f, 130.0f, 0.0f }, { 5.0f, 0.0f, 130.0f, 0.0f }, { -7.0f, 0.0f, 140.0f, 0.0f } },
    { { 0.0f, 0.0f, 6.0f, 0.0f }, { 11.0f, 0.0f, -1.0f, 0.0f }, { -7.0f, 0.0f, 4.0f, 0.0f } },
    { { -10.0f, 0.0f, -36.0f, 0.0f }, { -19.0f, 0.0f, -53.0f, 0.0f }, { -17.0f, 0.0f, -40.0f, 0.0f } },
    { { 1.3f, 0.0f, -140.0f, 0.0f }, { -10.5f, 0.0f, -153.0f, 0.0f }, { 8.0f, 0.0f, -134.0f, 0.0f } },
    { { -19.0f, 0.0f, 80.0f, 0.0f }, { -11.0f, 0.0f, 107.0f, 0.0f }, { -15.0f, 0.0f, 90.0f, 0.0f } },
    { { 86.0f, 0.0f, -10.0f, 0.0f }, { 70.0f, 0.0f, -18.0f, 0.0f }, { 101.0f, 0.0f, 6.0f, 0.0f } },
    { { -160.0f, 0.0f, -4.0f, 0.0f }, { -146.7f, 0.0f, -13.3f, 0.0f }, { -160.0f, 0.0f, 4.0f, 0.0f } },
    { { 173.0f, 0.0f, 0.0f, 0.0f }, { 170.0f, 0.0f, 9.0f, 0.0f }, { 160.0f, 0.0f, -3.0f, 0.0f } },
    { { -266.0f, 0.0f, 1.0f, 0.0f }, { -270.0f, 0.0f, -10.0f, 0.0f }, { -250.0f, 0.0f, -5.0f, 0.0f } },
    { { 0.0f, 0.0f, 165.0f, 0.0f }, { 5.0f, 0.0f, 170.0f, 0.0f }, { -7.0f, 0.0f, 160.0f, 0.0f } },
    { { -27.0f, 0.0f, 0.0f, 0.0f }, { -35.0f, 0.0f, -12.0f, 0.0f }, { -25.0f, 0.0f, -8.0f, 0.0f } },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 8.0f, 0.0f }, { 0.0f, 0.0f, -8.0f, 0.0f } },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { { -15.0f, 0.0f, -262.0f, 0.0f }, { -10.0f, 0.0f, -253.0f, 0.0f }, { -10.0f, 0.0f, -275.0f, 0.0f } },
    { { -243.0f, 0.0f, -18.0f, 0.0f }, { -226.0f, 0.0f, -14.0f, 0.0f }, { -240.0f, 0.0f, 4.0f, 0.0f } },
    { { -13.0f, 0.0f, -127.0f, 0.0f }, { -18.0f, 0.0f, -120.0f, 0.0f }, { 10.0f, 0.0f, -110.0f, 0.0f } },
    { { 130.0f, 1.0f, 7.0f, 0.0f }, { 122.0f, 1.0f, -6.0f, 0.0f }, { 137.0f, 1.0f, -4.0f, 0.0f } },
    { { -13.0f, 0.0f, 112.0f, 0.0f }, { -17.0f, 0.0f, 100.0f, 0.0f }, { -15.0f, 0.0f, 122.0f, 0.0f } },
    { { 2.0f, 0.0f, 170.0f, 0.0f }, { 16.0f, 0.0f, 151.0f, 0.0f }, { -14.0f, 0.0f, 177.0f, 0.0f } },
    { { 12.0f, 0.0f, -340.0f, 0.0f }, { 140.0f, 0.0f, -320.0f, 0.0f }, { 32.0f, 0.0f, -332.0f, 0.0f } },
    { { -333.0f, 0.0f, -10.0f, 0.0f }, { -295.0f, 0.0f, -7.0f, 0.0f }, { -302.0f, 0.0f, -20.0f, 0.0f } },
    { { 40.0f, 0.0f, 140.0f, 0.0f }, { 42.0f, 0.0f, 154.0f, 0.0f }, { 33.0f, 0.0f, 152.0f, 0.0f } },
    { { 38.0f, 0.0f, 100.0f, 0.0f }, { 42.0f, 0.0f, 144.0f, 0.0f }, { 33.0f, 0.0f, 148.0f, 0.0f } },
    { { -80.0f, 0.0f, 8.0f, 0.0f }, { -72.0f, 0.0f, 28.0f, 0.0f }, { -100.0f, 0.0f, 10.0f, 0.0f } },
    { { 25.0f, 0.0f, -40.0f, 0.0f }, { 34.0f, 0.0f, -30.0f, 0.0f }, { 38.0f, 0.0f, -48.0f, 0.0f } },
    { { 25.0f, 0.0f, -310.0f, 0.0f }, { 30.5f, 0.0f, -317.0f, 0.0f }, { 44.9f, 0.0f, -290.0f, 0.0f } },
    { { 30.0f, 0.0f, -165.0f, 0.0f }, { 32.0f, 0.0f, -181.0f, 0.0f }, { 35.0f, 0.0f, -150.0f, 0.0f } },
    { { 230.0f, 0.0f, 7.0f, 0.0f }, { 245.0f, 0.0f, -3.0f, 0.0f }, { 243.0f, 0.0f, 12.0f, 0.0f } },
    { { 200.0f, 0.0f, 7.0f, 0.0f }, { 210.0f, 0.0f, -3.0f, 0.0f }, { 212.0f, 0.0f, 12.0f, 0.0f } },
    { { 15.0f, 0.0f, 67.0f, 0.0f }, { -7.6f, 1.1f, 40.0f, 0.0f }, { 27.0f, 2.0f, 85.0f, 0.0f } },
    { { 120.0f, 0.0f, -3.0f, 0.0f }, { 143.0f, 0.0f, -4.0f, 0.0f }, { 100.0f, 0.0f, 2.0f, 0.0f } },
    { { -23.0f, 0.0f, -2.0f, 0.0f }, { -54.0f, 0.0f, 4.7f, 0.0f }, { -37.0f, 0.0f, 9.0f, 0.0f } },
    { { 13.0f, 0.0f, -120.0f, 0.0f }, { 5.0f, 0.0f, -106.0f, 0.0f }, { 2.0f, 0.0f, -136.0f, 0.0f } },
    { { -146.0f, 0.3f, 7.7f, 0.0f }, { -162.0f, -0.6f, 13.0f, 0.0f }, { -135.0f, 0.0f, 4.0f, 0.0f } },
    { { 0.0f, 0.0f, 85.0f, 0.0f }, { 10.0f, 0.0f, 90.0f, 0.0f }, { -10.0f, 0.0f, 88.0f, 0.0f } },
    { { 0.0f, 0.0f, 50.0f, 0.0f }, { 7.0f, 0.0f, 60.0f, 0.0f }, { -7.0f, 0.0f, 62.0f, 0.0f } },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, { 30.0f, 0.0f, -10.0f, 0.0f }, { -25.0f, 0.0f, 4.0f, 0.0f } },
    { { 48.0f, 0.0f, -11.0f, 0.0f }, { 66.0f, 0.0f, -31.0f, 0.0f }, { 38.0f, 0.0f, -56.0f, 0.0f } },
    { { -65.0f, 0.0f, -20.0f, 0.0f }, { -68.0f, 0.0f, -22.0f, 0.0f }, { -50.0f, 0.0f, -5.0f, 0.0f } },
    { { -80.0f, 0.0f, -121.0f, 0.0f }, { -76.0f, 0.0f, -124.0f, 0.0f }, { -100.0f, 0.0f, -99.0f, 0.0f } },
    { { 88.0f, 0.0f, -128.0f, 0.0f }, { 77.0f, 0.0f, -118.0f, 0.0f }, { 102.0f, 0.0f, -135.0f, 0.0f } },
    { { 130.0f, 0.0f, -210.0f, 0.0f }, { 134.0f, 0.0f, -225.0f, 0.0f }, { 140.0f, 0.0f, -230.0f, 0.0f } },
    { { 8.0f, 0.0f, -97.0f, 0.0f }, { -2.0f, 0.0f, -105.0f, 0.0f }, { -16.0f, 0.0f, -101.0f, 0.0f } },
    { { 128.0f, 0.0f, -3.0f, 0.0f }, { 119.0f, 0.0f, -8.0f, 0.0f }, { 138.0f, 0.0f, -8.0f, 0.0f } },
    { { 122.0f, 0.0f, 3.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { { 0.0f, 0.0f, 3.0f, 0.0f }, { 15.0f, 0.0f, 12.0f, 0.0f }, { -8.0f, 0.0f, 8.0f, 0.0f } },
    { { -60.0f, 0.0f, 54.0f, 0.0f }, { -47.6f, 0.0f, 55.0f, 0.0f }, { -50.0f, 0.0f, 72.0f, 0.0f } },
    { { -63.0f, 0.0f, 6.0f, 0.0f }, { -58.0f, 0.0f, 10.0f, 0.0f }, { -69.0f, 0.0f, 10.0f, 0.0f } },
    { { 81.0f, 0.0f, -5.0f, 0.0f }, { 80.0f, 0.0f, 10.0f, 0.0f }, { 76.0f, 0.0f, 5.0f, 0.0f } },
    { { 128.0f, 0.0f, -3.0f, 0.0f }, { 119.0f, 0.0f, -6.0f, 0.0f }, { 136.0f, 0.0f, -9.0f, 0.0f } },
    { { 122.0f, 0.0f, -170.0f, 0.0f }, { 112.0f, 0.0f, -166.0f, 0.0f }, { 126.0f, 0.0f, -173.0f, 0.0f } },
};  /* 0x80408AF0 size 0x9C0 */
s32 lbl_804094B0[52] = {
    0x00007DDD, 0x00007DDD, 0, 0x00004000, 0xFFFFFC72, 0x00004000, 0, 0x00001555,
    0, 0x00001555, 0x00002000, 0x00004000, 0x00004000, 0x00004000, 0x000038E3, 0x0000071C,
    0x000038E3, 0xFFFFE38F, 0x000038E3, 0x00007DDD, 0, 0x00004000, 0x00007C71, 0x00007C71,
    0x000031C7, 0x000038E3, 0x000038E3, 0x000038E3, 0xFFFFC000, 0xFFFFC000, 0x00007DDD, 0,
    0, 0x00001555, 0x000031C7, 0x00007E93, 0x00007E93, 0, 0xFFFFC71D, 0x000038E3,
    0x00000AAA, 0xFFFFF556, 0xFFFFF8E4, 0, 0xFFFFF1C8, 0xFFFFF1C8, 0, 0x000038E3,
    0x00001555, 0x00002AAA, 0xFFFFF1C8, 0xFFFFF8E4
};  /* 0x804094B0 size 0xD0 */
s32 lbl_80409580[52] = {
    0x00007DDD, 0x00007DDD, 0, 0x00004000, 0xFFFFFC72, 0x00004000, 0, 0x00001555,
    0, 0x00001555, 0x00002000, 0x00004000, 0x00004000, 0x00004000, 0x000038E3, 0x0000071C,
    0x000038E3, 0x00000AAA, 0x000038E3, 0x00007DDD, 0, 0x00004000, 0x00007C71, 0x00007C71,
    0x000031C7, 0x000038E3, 0x000038E3, 0x000038E3, 0xFFFFC000, 0xFFFFC000, 0x000038E3, 0,
    0, 0x00001555, 0x000031C7, 0x00007E93, 0x00007E93, 0, 0xFFFFC71D, 0x000038E3,
    0x00000AAA, 0xFFFFF556, 0xFFFFF8E4, 0, 0xFFFFF1C8, 0xFFFFF1C8, 0, 0x000038E3,
    0x00002AAA, 0x00001C71, 0xFFFFF1C8, 0xFFFFF8E4
};  /* 0x80409580 size 0xD0 */

typedef void *Arg801F7588;
extern const f32 lbl_80574488;

static inline void SetEffectPosition(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 12) = w;
}

static inline void SetEffectPositionW(void *p, f32 x, f32 z, f32 w, f32 y) {
    f32 *v = (f32 *)p;
    v[1] = y;
    v[0] = x;
    v[2] = z;
    v[3] = w;
}

typedef struct { f32 v[4]; } TexV4_801F4A54;

/* lbl_803C7708[0..0x35F], kept only so the colours below stay at their original
   offsets (0x370/0x380) from lbl_803C76F8; nothing reads this. */




#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline void CopyWords4_801F4A54(u32 *out, const u32 *in) {
    u32 a = in[0], b = in[1], c = in[2], d = in[3];
    out[0] = a; out[1] = b; out[2] = c; out[3] = d;
}
#pragma pop

typedef struct RouteNode7ADC { f32 x,z,radius; s32 unkC; s32 links[6]; } RouteNode7ADC;




typedef struct { s32 x, y, z, w; } MoveVector3848;
extern s32 lbl_80408988[];
extern u8 lbl_803C6B18[];
extern const f32 lbl_805743D8, lbl_805743FC, lbl_80574450;
extern const f32 lbl_80574418, lbl_8057441C, lbl_80574420, lbl_80574424, lbl_80574428, lbl_8057442C, lbl_80574430, lbl_80574434, lbl_80574438, lbl_8057443C, lbl_80574440, lbl_80574444, lbl_80574448, lbl_8057444C;
extern const f64 lbl_80574458;
extern const f32 lbl_805743DC, lbl_805743F0;
extern const f32 lbl_80574460, lbl_80574464, lbl_80574468, lbl_8057446C, lbl_80574470, lbl_80574474;
static inline u32 SwapLoadE3FC(u32 x) { return ((x>>8)&0xFF00)|(x>>24)|(((x<<8)&0xFF0000)|(x<<24)); }
typedef union { u64 v; struct { s32 hi; s32 lo; } i; } Word;
typedef union { f64 d; u32 words[2]; } FloatBits3848;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 UnsignedFloat3848(u32 value) {
    FloatBits3848 bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = value;
    return (f32)(bits.d - lbl_80574458);
}
#pragma pop
static inline s32 F0420TableEntry(const s32 *table, s32 index) { return table[index]; }
typedef struct F0420Tables { s32 a[7], b[7], c[7], tail; } F0420Tables;
typedef struct AnimData7708 { f32 f[12]; } AnimData7708;
typedef struct AnimEntry7708 { f32 scale; f32 a[4]; f32 b[4]; f32 pos[3]; } AnimEntry7708;
typedef struct AnimVec4_7708 { f32 x, y, z, w; } AnimVec4_7708;
typedef struct AnimVec3_7708 { f32 x, y, z; } AnimVec3_7708;
typedef struct AnimHead7708 { f32 scale; f32 a[4]; f32 b[4]; } AnimHead7708;
typedef struct AnimRow7708 { f32 scale; AnimVec4_7708 a; AnimVec4_7708 b; AnimVec3_7708 pos; } AnimRow7708;

extern u8 lbl_803C6C70[];
extern u8 lbl_803C6C84[];
extern u8 lbl_803C6C98[];
extern u8 lbl_803C6CAC[];
extern u8 lbl_803C6CC0[];
extern u8 lbl_803C6CD4[];
extern u8 lbl_803C6CE8[];
extern u8 lbl_803C6CFC[];
extern u8 lbl_803C6D10[];
extern u8 lbl_803C6D24[];
extern u8 lbl_803C6D38[];
extern u8 lbl_803C6D4C[];
extern u8 lbl_803C6D60[];
extern u8 lbl_803C6D74[];
extern u8 lbl_803C6D88[];
extern u8 lbl_803C6D9C[];
extern u8 lbl_803C6DB0[];
extern u8 lbl_803C6DC4[];
extern u8 lbl_803C6DD8[];
extern u8 lbl_803C6DEC[];




static inline s32 StringEquals(s32 a, s32 b) {
    s32 fn_8021C530(s32, s32);
    return fn_8021C530(a, b) == 0;
}

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};

struct VSlot {
    u8 pad[0x4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(s32 arg0, s32 arg1);
    virtual void v4();
    virtual void v5();
    virtual void set(s32 arg);
};

struct DelObj4 {
    u8 pad[0x4];
    virtual ~DelObj4();
};

extern "C" { static inline void CallVChildV3(void *p) { ((VChild *) p)->v3(); } }
extern "C" { static inline void DeleteObj4(void *p) { delete (DelObj4 *) p; } }

extern "C" void fn_801E417C(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK lbl_80408AB8[14];
extern "C" M2C_UNK lbl_80408A00[14];
extern "C" M2C_UNK fn_8001169C(s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);
#pragma cplusplus off
typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

#define VARIANT_INT(v) ((v)->type == 0 ? (v)->value.i : ((v)->type == 1 ? (s32)(v)->value.f : 0))

static inline s32 VariantInt2E3C(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

static inline s32 VariantIntOfType93E8(const Variant *v, s32 type) {
    if (type == 0) return v->value.i;
    if (type == 1) return (s32)v->value.f;
    return 0;
}




void * fn_801EE264(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void * fn_801EE31C(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus off
#pragma dont_inline on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801EE3FC(void *arg0);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma pop

#pragma use_lmw_stmw on
extern "C" s32 fn_801EE7A8(void *arg0, void **arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus off
u32 fn_801EEAF0(void *arg0, void **arg1);

u32 fn_801EEB88(s32 arg0);

u32 fn_801EEBE0(s32 arg0);

u32 fn_801EEC38(s32 arg0);

u32 fn_801EEC90(s32 arg0);

u32 fn_801EECE8(s32 arg0);

u32 fn_801EED40(s32 arg0);

s32 fn_801EEDB0(s32 arg0, s32 arg1);

u32 fn_801EEE80(s32 arg0);

s32 fn_801EEED8(s32 arg0);

u32 fn_801EEF38(s32 arg0);

s32 fn_801EEF90(void *arg0, void **arg1);

u8 fn_801EF138(void *arg0, s32 arg1);

void fn_801EF154(void *arg0, void **arg1);

#pragma use_lmw_stmw on
void fn_801EF350(void *arg0, s32 arg1, s32 arg2);

s32 fn_801EF58C(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_801EF864(void *arg0,u8 *arg1);
#pragma dont_inline reset
u64 fn_801EF9A0(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
u64 fn_801EFA84(void *arg0, void **arg1);

u32 fn_801EFBF8(void *arg0, Word *arg1);

#pragma use_lmw_stmw reset

s32 fn_801F0184(s32 arg0, s32 arg1, s32 arg2);

void * fn_801F0194(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void * fn_801F0210(void *arg0, s32 arg1);
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_801F0300(void *arg0);

s32 fn_801F0328(void *arg0);

s32 fn_801F0350(void *arg0);

void fn_801F03B8(void *arg0);

#pragma opt_propagation off
void fn_801F0420(void *arg0,s32 arg1);
#pragma opt_propagation reset
void fn_801F05E8(void *arg0, s32 arg1, s32 arg2);

void * fn_801F0678(void *arg0);

void * fn_801F0698(void *arg0);

void * fn_801F06B8(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801F072C(void *arg0);
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801F077C(void *arg0);

#pragma cplusplus on
extern "C" void fn_801F07CC(void *arg0);
#pragma cplusplus off

#pragma cplusplus off

s32 fn_801F083C(s32 arg0);

#pragma cplusplus off
s32 fn_801F0B34(s32 arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_801F0B34(s32 arg0,s32 arg1) {
 s32 value;
 switch(arg0) {
 case 100: return -1;
case 101: value=0;break;
case 102: value=1;break;
case 103: value=2;break;
case 104: value=3;break;
case 105: value=4;break;
case 106: return -1;
case 200: return -1;
case 201: value=5;break;
case 202: value=6;break;
case 203: value=7;break;
case 204: value=8;break;
case 205: value=9;break;
case 300: return -1;
case 301: value=10;break;
case 302: value=11;break;
case 303: value=12;break;
case 304: value=13;break;
case 400: return -1;
case 401: value=14;break;
case 402: value=15;break;
case 403: value=16;break;
case 404: value=17;break;
case 405: value=18;break;
case 500: return -1;
case 501: value=19;break;
case 502: value=20;break;
case 503: value=21;break;
case 504: value=22;break;
case 505: value=23;break;
case 506: value=24;break;
case 600: return -1;
case 601: value=25;break;
case 602: value=26;break;
case 603: value=27;break;
case 604: value=28;break;
case 605: value=29;break;
 default:return -1;
 }
 switch(arg1) {
 case 0:case 1:case 99:
 if(value==7)return 30;
 if(value==9)return 31;
 if(value==13)return 32;
 break;
 case 2:case 3:
 if(value==9)return 31;
 if(value==13)return 32;
 break;
 case 4:
 if(value==9)return 31;
 if(value==18)return 33;
 break;
 case 5:case 6:case 7:
 if(value==9)return 31;
 break;
 case 20:
 switch(value) {
 case 19:return 34;case 20:return 35;case 21:return 36;case 22:return 37;
 case 24:return 38;case 25:return 39;case 26:return 40;case 27:return 41;case 28:return 42;
 }
 break;
 }
 return value;
}

#pragma cplusplus off
void * fn_801F0ED0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801F0ED0(s32 arg0, s32 arg1) {
    s32 fn_801F083C();
    
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
        idx = fn_801F083C();
    }
    return lbl_80408AF0[idx][arg1];
}

#pragma cplusplus off
s32 fn_801F0F1C(s32 arg0);
#pragma cplusplus reset
s32 fn_801F0F1C(s32 arg0) {
    s32 fn_801F083C();
    
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
        idx = fn_801F083C();
    }
    return lbl_804094B0[idx];
}

#pragma cplusplus off
s32 fn_801F0F54(s32 arg0);
#pragma cplusplus reset
s32 fn_801F0F54(s32 arg0) {
    s32 fn_801F083C();
    
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
        idx = fn_801F083C();
    }
    return lbl_80409580[idx];
}

#pragma cplusplus off
s32 fn_801F0F8C(s32 arg0);
#pragma cplusplus reset
s32 fn_801F0F8C(s32 arg0) {
    extern M2C_UNK lbl_803C6F90[];
    return lbl_803C6F90[arg0];
}

#pragma cplusplus off
s32 fn_801F0FA0(s32 arg0);
#pragma cplusplus reset
s32 fn_801F0FA0(s32 arg0) {
    extern M2C_UNK lbl_803C6FA8[];
    return lbl_803C6FA8[arg0];
}

#pragma cplusplus off
s32 fn_801F0FB4(f32 *arg0);
#pragma cplusplus reset
s32 fn_801F0FB4(f32 *arg0) {
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_8039DF20(f32);
    f32 fn_80293440(f32);
    
    
    
    
    f32 cross[4];
    f32 v[4];
    f32 dot;
    s32 angle;

    (void)1.0f; /* the file's pool starts 1.0, 0.0 */
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    fn_803A1018(cross, v, arg0);
    dot = fn_803A10FC(v, arg0);
    if (dot < 1.0f) {
        (void)0.0245436933f; /* pooled before 10430.38 */
        angle = (s32) (10430.3779f * (0.0245436933f * fn_80293440(-dot / fn_8039DF20(-dot * dot + 1.0f)))) + 0x3FFF;
    } else {
        return 0;
    }
    if (cross[1] < 0.0f) {
        angle = -angle;
    }
    return angle;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801F1088(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F1088(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(f32 *);
    M2C_UNK fn_8039E750(void *, f32 *, void *);
    M2C_UNK fn_8039E9C0(f32 *, f32 *, s32);
    
    
    f32 mtx[12];

    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, arg1);
    fn_8039E750(arg0, mtx, arg0);
}
#pragma pop

#pragma cplusplus off
char * fn_801F10FC(u32 arg0);
#pragma cplusplus reset
char *fn_801F10FC(u32 arg0) {
    extern char lbl_803C6FC0[];

    switch (arg0) {
    case 0:
        return lbl_803C6FC0;
    case 1:
        return lbl_803C6FC0 + 0x6;
    case 2:
        return lbl_803C6FC0 + 0xD;
    case 3:
        return lbl_803C6FC0 + 0x14;
    case 4:
        return lbl_803C6FC0 + 0x1B;
    case 5:
        return lbl_803C6FC0 + 0x23;
    case 6:
        return lbl_803C6FC0 + 0x2B;
    case 7:
        return lbl_803C6FC0 + 0x30;
    case 8:
        return lbl_803C6FC0 + 0x36;
    case 9:
        return lbl_803C6FC0 + 0x3D;
    default:
        return lbl_803C6FC0 + 0x45;
    }
}

#pragma use_lmw_stmw on
void * fn_801F11C8(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
void * fn_801F1338(void *arg0, s32 arg1);

#pragma opt_common_subs off
void fn_801F151C(void *arg0);
#pragma opt_common_subs reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_801F1A94(void *arg0);

void fn_801F1B30(void *arg0, s32 arg1, s32 arg2);

s32 fn_801F1B68(void *arg0, s32 arg1);

void fn_801F1B7C(void *arg0);

void fn_801F1B84(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" void fn_801F1BCC(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void fn_801F1C08(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus off

#pragma cplusplus off

void fn_801F1C40(void *arg0);

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_common_subs on
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
s32 fn_801F1CEC(void *arg0, s32 arg1);
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs off
#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma push
#pragma dont_inline on
s32 fn_801F2124(void *arg0, s32 arg1);

void fn_801F2204(void *arg0);

void fn_801F260C(void *arg0);

#pragma global_optimizer off
void fn_801F2CC0(void *arg0, void *arg1);
#pragma global_optimizer reset
void fn_801F2E3C(void *arg0);

#pragma pop
void fn_801F3280(u32 arg0, s32 arg1);

#pragma push
#pragma opt_loop_invariants off
void fn_801F32E8(void *arg0, s32 arg1);
#pragma pop

void fn_801F37E4(void *arg0);

#pragma push
#pragma opt_common_subs off
#pragma push
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off

#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801F3848(void *arg0);
#pragma pop

#pragma global_optimizer off
M2C_UNK fn_801F3D18(void *arg0);
#pragma global_optimizer reset
#pragma global_optimizer off
void * fn_801F3EF4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4);
#pragma dont_inline on
#pragma global_optimizer reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800121FC(void*);
extern "C" void fn_802A6B00(void*);
#pragma push
#pragma global_optimizer off
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void * fn_801F40D8(void *arg0,s32 arg1);

#pragma push
#pragma cplusplus off
#pragma use_lmw_stmw off
#pragma dont_inline on
#pragma global_optimizer off
void fn_801F42B4(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop

#pragma cplusplus off
#pragma push
#pragma opt_propagation off
void fn_801F4A54(void *arg0);
#pragma pop
#pragma cplusplus on

#pragma use_lmw_stmw reset
#pragma pop
#pragma cplusplus off

#pragma dont_inline on
void fn_801F4F70(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline off
s32 fn_801F4FE8(void *arg0, s32 arg1);

void fn_801F4FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801F50B4(void *arg0);

s32 fn_801F50DC(void *arg0);

void fn_801F50E4(void *arg0);

s32 fn_801F50F0(void *arg0);

void fn_801F50F8(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_801F5130(void *arg0, void *arg1);

#pragma dont_inline on
M2C_UNK fn_801F5194(void *arg0, s32 arg1);
#pragma dont_inline reset
void fn_801F52EC(s32 arg0, s32 arg1);

s32 fn_801F52FC(s32 arg0);

void fn_801F5304(void *arg0, s32 arg1);

s32 fn_801F530C(void *arg0);

s32 fn_801F5314(void *arg0);

void fn_801F531C(void *arg0);

void fn_801F5328(void *arg0, s32 arg1);

#pragma scheduling 601
M2C_UNK fn_801F53B0(s32 arg0, M2C_UNK arg1);
#pragma scheduling reset

s32 fn_801F53F0(void *arg0);

void fn_801F53F8(void *arg0, s32 arg1);

f32 fn_801F5400(void *arg0);

#pragma dont_inline on
void fn_801F5408(void *arg0, s32 arg1);
#pragma dont_inline on
void fn_801F54A4(s32 arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset

void fn_801F552C(s32 arg0);

void fn_801F5564(void *arg0);

#pragma global_optimizer off
#pragma dont_inline on
void fn_801F56C8(void *arg0);

#pragma global_optimizer reset
#pragma opt_propagation off
void fn_801F5948(void *arg0, f32 *arg1);
#pragma opt_propagation reset
void fn_801F5FDC(void *arg0);
#pragma global_optimizer reset

void fn_801F60A8(void *arg0, f32 *arg1, f32 *arg2);

#pragma global_optimizer off
s32 fn_801F616C(void *arg0, f32 *arg1);
#pragma global_optimizer reset
void fn_801F6468(void *self);
#pragma dont_inline reset

void fn_801F65D0(void *arg0);

s32 fn_801F6620(void *arg0, void *arg1, s32 arg2);

#pragma global_optimizer off
void fn_801F6B6C(void *arg0,f32 *arg1);
#pragma global_optimizer reset
void fn_801F6DBC(void *arg0,f32 *arg1);

void fn_801F6F5C(void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma fp_contract off
#pragma scheduling 750
#pragma opt_propagation off
#pragma inline all
void fn_801F7020(void *arg0, void *arg1);
#pragma inline reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma fp_contract reset
#pragma global_optimizer reset
void fn_801F7280(void *arg0);

void * fn_801F72B8(void *arg0, s32 arg1);

void * fn_801F7380(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
void fn_801F73D8(void *arg0,s32 arg1);
#pragma pop
void fn_801F756C(void);

void fn_801F7570(s32 arg0, s32 arg1, s32 arg2);

void fn_801F7578(s32 arg0, s32 arg1);

extern f32 lbl_8057458C;
extern f32 lbl_80574590;
extern f32 lbl_80574594;
extern f32 lbl_80574598;
void fn_801F7FE8(void *);
void fn_801F7A9C(void *);
#pragma opt_propagation on
void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2);

s32 fn_801F7A94(void *arg0);

#pragma dont_inline on
void fn_801F7A9C(void *arg0);
#pragma dont_inline reset
s32 fn_801F7ABC(void *arg0);

s32 fn_801F7AC4(void *arg0);

void fn_801F7ACC(void *arg0, s32 arg1);

void fn_801F7AD4(void *arg0, s32 arg1);

#pragma push
#pragma scheduling 750
void fn_801F7ADC(void *arg0,s32 arg1);
#pragma pop

#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma opt_propagation off
void fn_801F7FE8(void *arg0);
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer reset

void fn_801F8238(void *arg0);

void fn_801F83E8(void *arg0);

void fn_801F86D0(void *arg0);

void fn_801F8758(void *arg0);

void fn_801F8808(void *arg0);

void fn_801F8898(void *arg0);

void fn_801F8924(void *arg0);

void fn_801F89EC(void *arg0);

void fn_801F8A74(void *arg0);

void fn_801F8B3C(void *arg0);

void fn_801F8BF0(void *arg0);

void fn_801F8CA4(void *arg0);

void fn_801F8D58(void *arg0);

void fn_801F8DE0(void *arg0);

void fn_801F8F18(void *arg0);

void fn_801F9008(void *arg0);

void fn_801F932C(void *arg0);

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma push
#pragma dont_inline off
#pragma auto_inline off
void fn_801F93E8(void *arg0);

void fn_801F99C4(void *arg0);

void fn_801F9B74(void *arg0);

void fn_801F9CEC(void *arg0);

void fn_801F9DA8(void *arg0);

void fn_801F9E18(void *arg0);

void fn_801F9ED4(void *arg0);

#pragma global_optimizer off
void fn_801F9F5C(void *arg0);
#pragma global_optimizer reset
void fn_801FA0A0(void *arg0);

void fn_801FA234(void *arg0);

void fn_801FA3A0(void *arg0);

void fn_801FA428(void *arg0);

void fn_801FA4B0(void *arg0);

void fn_801FA65C(void *arg0);

void fn_801FA88C(void *arg0);

void fn_801FA914(void *arg0);

void * fn_801FAA24(void);

void * fn_801FAA30(void);

void fn_801FAABC(void);

void fn_801FAAC0(void *arg0);

void * fn_801FAACC(Obj *arg0, s32 arg1);

void * fn_801FAB98(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") M2C_UNK lbl_803C6F90[6] = { 0, 11, 22, 28, 35, 44 };
__declspec(section ".rodata") M2C_UNK lbl_803C6FA8[6] = { 5, 5, 4, 5, 6, 5 };
__declspec(section ".rodata") char lbl_803C6FC0[80] = 
    "Taiga\0"
    "Taiga2\0"
    "Taiga3\0"
    "Gemini\0"
    "Gemini2\0"
    "Sagitta\0"
    "Rika\0"
    "Diana\0"
    "Subaru\0"
    "Ratchet\0"
    "None\0\0\0\0\0\0";
#pragma pop
