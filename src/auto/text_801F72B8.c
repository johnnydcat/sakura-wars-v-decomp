/* Functions from 0x801F72B8 to 0x801F99C4, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
const f32 lbl_803C7AF8[4] = { 2.5f, 1.20000005f, 0.699999988f, 0.0f };
static const RouteNode7ADC sRoute0_801F7ADC[14] = {
    { 0.0f, 130.0f, 20.0f, 0, { 1, 2, 11, -1, -1, -1 } },
    { -18.0f, 102.0f, 20.0f, 1, { 0, 2, 11, -1, -1, -1 } },
    { 0.0f, 30.0f, 20.0f, 2, { 0, 1, 3, 4, 10, 8 } },
    { -30.0f, 0.0f, 20.0f, 3, { 2, 10, 5, 6, -1, -1 } },
    { 30.0f, -4.0f, 20.0f, 4, { 2, 10, 6, 7, 13, -1 } },
    { -154.0f, -15.0f, 20.0f, 5, { 3, 12, -1, -1, -1, -1 } },
    { 0.0f, -30.0f, 20.0f, 6, { 10, 3, 4, 8, 9, -1 } },
    { 86.0f, -15.0f, 20.0f, 7, { 4, -1, -1, -1, -1, -1 } },
    { -19.0f, -50.0f, 20.0f, 8, { 2, 6, 9, -1, -1, -1 } },
    { 3.0f, -155.0f, 20.0f, 9, { 6, 8, -1, -1, -1, -1 } },
    { 0.0f, 3.0f, 20.0f, 10, { 2, 3, 4, 6, -1, -1 } },
    { 0.0f, 179.0f, 20.0f, 11, { 0, 1, -1, -1, -1, -1 } },
    { -300.0f, -4.0f, 20.0f, 12, { 5, -1, -1, -1, -1, -1 } },
    { 177.0f, 8.0f, 20.0f, 13, { 4, 7, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute1_801F7ADC[15] = {
    { 0.0f, 0.0f, 20.0f, 0, { 1, 4, 6, 14, -1, -1 } },
    { 7.0f, 42.0f, 20.0f, 1, { 0, 2, 3, 4, 14, -1 } },
    { -20.0f, 106.0f, 5.0f, 2, { 1, 3, -1, -1, -1, -1 } },
    { 8.0f, 174.0f, 20.0f, 3, { 1, 2, -1, -1, -1, -1 } },
    { 63.0f, 0.0f, 20.0f, 4, { 0, 1, 5, 6, -1, -1 } },
    { 145.0f, 10.0f, 5.0f, 5, { 4, -1, -1, -1, -1, -1 } },
    { 4.0f, -40.0f, 20.0f, 6, { 0, 4, 7, 14, -1, -1 } },
    { -20.0f, -110.0f, 5.0f, 7, { 6, 8, -1, -1, -1, -1 } },
    { 8.0f, -174.0f, 20.0f, 8, { 6, 7, 9, 10, -1, -1 } },
    { -20.0f, -244.0f, 20.0f, 9, { 8, 10, -1, -1, -1, -1 } },
    { 9.0f, -280.0f, 5.0f, 10, { 8, 9, 11, -1, -1, -1 } },
    { 17.0f, -357.0f, 20.0f, 11, { 10, -1, -1, -1, -1, -1 } },
    { -220.0f, -24.0f, 5.0f, 12, { 13, 14, -1, -1, -1, -1 } },
    { -320.0f, -4.0f, 20.0f, 13, { 12, -1, -1, -1, -1, -1 } },
    { -50.0f, 0.0f, 20.0f, 14, { 1, 4, 6, 12, -1, -1 } }
};
static const RouteNode7ADC sRoute2_801F7ADC[16] = {
    { 38.0f, 100.0f, 20.0f, 0, { 1, 2, -1, -1, -1, -1 } },
    { 43.0f, 158.0f, 20.0f, 1, { 0, -1, -1, -1, -1, -1 } },
    { 40.0f, 58.0f, 20.0f, 2, { 0, 3, 5, -1, -1, -1 } },
    { 0.0f, 22.0f, 20.0f, 3, { 2, 4, 5, -1, -1, -1 } },
    { -100.0f, 23.0f, 20.0f, 4, { 3, -1, -1, -1, -1, -1 } },
    { 40.0f, -3.0f, 20.0f, 5, { 2, 3, 6, -1, -1, -1 } },
    { 40.0f, -46.0f, 5.0f, 6, { 5, 7, 8, -1, -1, -1 } },
    { 25.0f, -52.0f, 5.0f, 7, { 6, 8, -1, -1, -1, -1 } },
    { 40.0f, -60.0f, 5.0f, 8, { 6, 7, 9, -1, -1, -1 } },
    { 40.0f, -148.0f, 5.0f, 9, { 8, 10, 11, -1, -1, -1 } },
    { 25.0f, -156.0f, 5.0f, 10, { 9, 11, -1, -1, -1, -1 } },
    { 40.0f, -164.0f, 5.0f, 11, { 9, 10, 12, -1, -1, -1 } },
    { 40.0f, -302.0f, 5.0f, 12, { 11, 13, 14, -1, -1, -1 } },
    { 25.0f, -310.0f, 5.0f, 13, { 12, 14, -1, -1, -1, -1 } },
    { 40.0f, -318.0f, 5.0f, 14, { 12, 13, 15, -1, -1, -1 } },
    { 37.0f, -463.0f, 20.0f, 15, { 14, -1, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute3_801F7ADC[20] = {
    { 200.0f, 7.0f, 20.0f, 0, { 1, 2, -1, -1, -1, -1 } },
    { 245.0f, 2.0f, 20.0f, 1, { 0, -1, -1, -1, -1, -1 } },
    { 159.0f, 4.0f, 5.0f, 2, { 0, 3, 4, -1, -1, -1 } },
    { 151.0f, -15.0f, 5.0f, 3, { 2, 4, -1, -1, -1, -1 } },
    { 143.0f, 4.0f, 5.0f, 4, { 2, 3, 5, -1, -1, -1 } },
    { 50.0f, 10.0f, 20.0f, 5, { 4, 6, 9, 16, -1, -1 } },
    { 11.0f, 40.0f, 20.0f, 6, { 5, 7, 8, 9, 16, -1 } },
    { 20.0f, 89.0f, 20.0f, 7, { 6, -1, -1, -1, -1, -1 } },
    { -2.0f, 64.0f, 20.0f, 8, { 6, 7, 14, -1, -1, -1 } },
    { -3.0f, 15.0f, 20.0f, 9, { 5, 6, 10, 11, 16, -1 } },
    { -46.0f, -2.0f, 5.0f, 10, { 9, 11, -1, -1, -1, -1 } },
    { -87.0f, 13.0f, 20.0f, 11, { 9, 10, 12, 13, -1, -1 } },
    { -166.0f, 14.0f, 5.0f, 12, { 11, 13, -1, -1, -1, -1 } },
    { -140.0f, 45.0f, 20.0f, 13, { 11, 12, 14, 15, -1, -1 } },
    { -128.0f, 65.0f, 20.0f, 14, { 8, 13, 15, -1, -1, -1 } },
    { -148.0f, 90.0f, 20.0f, 15, { 13, 14, -1, -1, -1, -1 } },
    { 12.0f, -16.0f, 20.0f, 16, { 5, 6, 9, 17, -1, -1 } },
    { 7.0f, -128.0f, 5.0f, 17, { 16, 18, -1, -1, -1, -1 } },
    { 16.0f, -216.0f, 20.0f, 18, { 17, 19, -1, -1, -1, -1 } },
    { 50.0f, -292.0f, 20.0f, 19, { 18, -1, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute4_801F7ADC[18] = {
    { 0.0f, 80.0f, 20.0f, 0, { 1, 2, 5, 16, -1, -1 } },
    { -40.0f, 70.0f, 20.0f, 1, { 0, 4, -1, -1, -1, -1 } },
    { 40.0f, 70.0f, 20.0f, 2, { 0, 3, 6, -1, -1, -1 } },
    { 73.0f, 45.0f, 20.0f, 3, { 2, 10, -1, -1, -1, -1 } },
    { -50.0f, 15.0f, 20.0f, 4, { 1, 7, 8, 9, -1, -1 } },
    { 0.0f, 8.0f, 20.0f, 5, { 0, 6, 7, 8, 9, 11 } },
    { 29.0f, 6.0f, 20.0f, 6, { 5, 7, 8, 10, 11, 16 } },
    { -68.0f, -33.0f, 5.0f, 7, { 5, 8, 11, 12, -1, -1 } },
    { 0.0f, -54.0f, 20.0f, 8, { 5, 7, 9, 11, 12, 13 } },
    { 23.0f, -53.0f, 20.0f, 9, { 5, 8, 10, 11, 12, 13 } },
    { 68.0f, -27.0f, 5.0f, 10, { 6, 9, 13, -1, -1, -1 } },
    { -73.0f, -100.0f, 20.0f, 11, { 5, 7, 8, 12, 13, 14 } },
    { 0.0f, -107.0f, 20.0f, 12, { 7, 8, 9, 11, 13, -1 } },
    { 83.0f, -100.0f, 20.0f, 13, { 8, 9, 10, 11, 12, 15 } },
    { -122.0f, -173.0f, 20.0f, 14, { 11, -1, -1, -1, -1, -1 } },
    { 120.0f, -168.0f, 20.0f, 15, { 13, 17, -1, -1, -1, -1 } },
    { 0.0f, 60.0f, 20.0f, 16, { 0, 5, 6, -1, -1, -1 } },
    { 105.0f, -136.0f, 20.0f, 17, { 13, 15, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute5_801F7ADC[19] = {
    { 135.0f, -10.0f, 20.0f, 0, { 1, -1, -1, -1, -1, -1 } },
    { 120.0f, 6.0f, 20.0f, 1, { 0, 2, -1, -1, -1, -1 } },
    { 88.0f, 23.0f, 5.0f, 2, { 1, 3, 6, -1, -1, -1 } },
    { 80.0f, 10.0f, 5.0f, 3, { 4, 10, -1, -1, -1, -1 } },
    { 84.0f, -5.0f, 5.0f, 4, { 3, 5, -1, -1, -1, -1 } },
    { 76.0f, -11.0f, 5.0f, 5, { 4, -1, -1, -1, -1, -1 } },
    { 52.0f, 33.0f, 5.0f, 6, { 2, 7, 11, -1, -1, -1 } },
    { 12.0f, 27.0f, 5.0f, 7, { 6, 8, 10, -1, -1, -1 } },
    { 11.0f, 65.0f, 20.0f, 8, { 6, 7, 11, -1, -1, -1 } },
    { 0.0f, 2.0f, 5.0f, 9, { 10, -1, -1, -1, -1, -1 } },
    { 0.0f, 12.0f, 20.0f, 10, { 3, 7, 9, 13, 14, -1 } },
    { -15.0f, 40.0f, 20.0f, 11, { 6, 10, 13, 15, -1, -1 } },
    { -20.0f, 82.0f, 20.0f, 12, { 8, 16, -1, -1, -1, -1 } },
    { -32.0f, 25.0f, 5.0f, 13, { 7, 10, 14, 15, -1, -1 } },
    { -37.0f, 6.0f, 5.0f, 14, { 10, 13, 18, -1, -1, -1 } },
    { -40.0f, 41.0f, 5.0f, 15, { 11, 13, 16, -1, -1, -1 } },
    { -58.0f, 50.0f, 5.0f, 16, { 15, -1, -1, -1, -1, -1 } },
    { -80.0f, 7.0f, 5.0f, 17, { 18, -1, -1, -1, -1, -1 } },
    { -60.0f, 6.0f, 20.0f, 18, { 14, 17, -1, -1, -1, -1 } }
};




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

s32 fn_801F0B34(s32 arg0,s32 arg1);

void * fn_801F0ED0(s32 arg0, s32 arg1);

s32 fn_801F0F1C(s32 arg0);

s32 fn_801F0F54(s32 arg0);

s32 fn_801F0F8C(s32 arg0);

s32 fn_801F0FA0(s32 arg0);

s32 fn_801F0FB4(f32 *arg0);

#pragma push
#pragma dont_inline on
void fn_801F1088(void *arg0, s32 arg1);
#pragma pop

char * fn_801F10FC(u32 arg0);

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

#pragma cplusplus off
void * fn_801F72B8(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801F72B8(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern M2C_UNK lbl_80409738[14];
    extern const f32 lbl_80574578;
    extern const f32 lbl_8057457C;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409738;
    M2C_FIELD(arg0, s32 *, 0) = 0x54524D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_8057457C;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80574578;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_8057457C;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus off
void * fn_801F7380(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801F7380(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_801F73D8(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_801F73D8(void *arg0,s32 arg1){
 void fn_801F7ADC(void*,s32);void fn_801F7FE8(void*);
 f32 fn_80377728(void*,void*);f32 fn_803A1194(void*);
 M2C_UNK fn_803A11D0(void*,void*,void*);
 M2C_UNK fn_803A1240(f32*,f32*,s32);M2C_UNK fn_803A1100(f32*,f32*);
 M2C_UNK fn_803A12B0(s32,f32);
 extern const f32 lbl_80574578,lbl_8057457C,lbl_80574580,lbl_80574584,lbl_80574588;
 extern const f32 lbl_803C7AF8[];
 f32 pos[3],delta[4];
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
 fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)pos);pos[1]=lbl_80574578;
 fn_801F7ADC(arg0,arg1);
 fn_803A1240(delta,(f32*)((u8*)arg0+0x4C),(s32)arg0+0x3C);
 if(fn_803A1194(delta)>lbl_8057457C){
 fn_803A1100(delta,delta);
 if(M2C_FIELD(arg0,s32*,0x88))((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_80574580);
 else ((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_80574584);
 }
 fn_803A11D0((u8*)arg0+0x3C,(u8*)arg0+0x3C,delta);
 fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)pos);pos[1]=lbl_80574578;
 if(fn_80377728((u8*)arg0+0x3C,pos)<lbl_80574588 && M2C_FIELD(arg0,s32*,0x7C)==0){
 ((void(*)(void*,void*,f32))fn_803A12B0)(delta,delta,lbl_803C7AF8[M2C_FIELD(arg0,s32*,0x78)]);
 if(++M2C_FIELD(arg0,s32*,0x78)>2)M2C_FIELD(arg0,s32*,0x78)=0;
 fn_803A11D0((u8*)arg0+0x3C,(u8*)arg0+0x3C,delta);
 if(++M2C_FIELD(arg0,s32*,0x74)>99){
 M2C_FIELD(arg0,s32*,0x70)=-1;M2C_FIELD(arg0,s32*,0x6C)=-1;M2C_FIELD(arg0,s32*,0x68)=-1;fn_801F7FE8(arg0);
 }
 fn_801F73D8(arg0,arg1);
 }
 M2C_FIELD(arg0,s32*,0x74)=0;
}
#pragma pop
#pragma cplusplus off
void fn_801F756C(void);
#pragma cplusplus reset
void fn_801F756C(void) {

}

#pragma cplusplus off
void fn_801F7570(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801F7570(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg0 + 0x3C, arg1, arg2);
}

#pragma cplusplus off
void fn_801F7578(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F7578(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x3C, arg0);
}

extern f32 lbl_8057458C;
extern f32 lbl_80574590;
extern f32 lbl_80574594;
extern f32 lbl_80574598;
void fn_801F7FE8(void *);
void fn_801F7A9C(void *);
#pragma opt_propagation on
#pragma cplusplus off
void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2) {
    f32 pos[3];

    fn_801F7A9C((void *)arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    switch (arg1) {
    case 0x64: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x65: M2C_FIELD(arg0, s32 *, 0x64) = 8; break;
    case 0x66: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0x67: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
    case 0x68: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x69: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0x6A: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0xC8: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0xC9: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0xCA: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0xCB: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0xCC: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0xCD: M2C_FIELD(arg0, s32 *, 0x64) = 2; break;
    case 0x12C: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x12D: M2C_FIELD(arg0, s32 *, 0x64) = 4; break;
    case 0x12E: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x12F: M2C_FIELD(arg0, s32 *, 0x64) = 0xD; break;
    case 0x130: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x190: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    case 0x191: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x192: M2C_FIELD(arg0, s32 *, 0x64) = 3; break;
    case 0x193: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x194: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x195: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0x1F4: M2C_FIELD(arg0, s32 *, 0x64) = 0x10; break;
    case 0x1F6: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
    case 0x1F7: M2C_FIELD(arg0, s32 *, 0x64) = 7; break;
    case 0x1F8: M2C_FIELD(arg0, s32 *, 0x64) = 0xE; break;
    case 0x1F9: M2C_FIELD(arg0, s32 *, 0x64) = 0xF; break;
    case 0x1FA: M2C_FIELD(arg0, s32 *, 0x64) = 0xC; break;
    case 0x1FB: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x258: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
    case 0x259: M2C_FIELD(arg0, s32 *, 0x64) = 9; break;
    case 0x25A: M2C_FIELD(arg0, s32 *, 0x64) = 0x10; break;
    case 0x25B: M2C_FIELD(arg0, s32 *, 0x64) = 0x11; break;
    case 0x25C: M2C_FIELD(arg0, s32 *, 0x64) = 5; break;
    case 0x25D: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    default: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) / 100 - 1 == arg2) {
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x64);
    } else {
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
        fn_801F52EC(M2C_FIELD(arg0, s32 *, 0x34), (s32)pos);
        switch (arg2) {
        case 0:
            if (pos[0] < lbl_8057458C) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xC;
            } else if (pos[0] > lbl_80574590) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xD;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xB;
            }
            break;
        case 1:
            if (pos[0] < lbl_80574594) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xD;
            } else if (pos[2] < lbl_80574598) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xB;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 3;
            }
            break;
        case 2:
            if (pos[2] > lbl_80574594) {
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xF;
            }
            break;
        case 3:
            if (pos[2] > lbl_80574594) {
                M2C_FIELD(arg0, s32 *, 0x60) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0x13;
            }
            break;
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x5C) / 100 - 1 == 5) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xF;
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = 0;
            }
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            break;
        default:
            M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
            break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    fn_801F7FE8((void *)arg0);
}

#pragma cplusplus off
s32 fn_801F7A94(void *arg0);
#pragma cplusplus reset
s32 fn_801F7A94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_801F7A9C(void *arg0);
#pragma cplusplus reset
void fn_801F7A9C(void *arg0) {
    void fn_801F52EC(s32, s32);

    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    fn_801F52EC(M2C_FIELD(arg0, s32 *, 0x34), (s32) arg0 + 0x3C);
}
#pragma dont_inline reset
#pragma cplusplus off
s32 fn_801F7ABC(void *arg0);
#pragma cplusplus reset
s32 fn_801F7ABC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80);
}

#pragma cplusplus off
s32 fn_801F7AC4(void *arg0);
#pragma cplusplus reset
s32 fn_801F7AC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84);
}

#pragma cplusplus off
void fn_801F7ACC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F7ACC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
}

#pragma cplusplus off
void fn_801F7AD4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F7AD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
}

#pragma push
#pragma scheduling 750
#pragma cplusplus off
void fn_801F7ADC(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_801F7ADC(void *arg0,s32 arg1) {
s32 fn_801E7ABC(s32); void fn_801F52EC(s32,s32);
f32 fn_80377728(void*,void*); M2C_UNK fn_803A1010();
extern const f32 lbl_803C7AF8[];
extern const f32 lbl_80574578,lbl_8057457C,lbl_8057459C,lbl_805745A0;
RouteNode7ADC node,other;
f32 point[4],position[4],goal[4],candidate[4];
const RouteNode7ADC *table; s32 i,index,current,newGoal; f32 distance,best,x,z;

switch(arg1) {
case 0: table=sRoute0_801F7ADC; break;
case 1: table=sRoute1_801F7ADC; break;
case 2: table=sRoute2_801F7ADC; break;
case 3: table=sRoute3_801F7ADC; break;
case 4: table=sRoute4_801F7ADC; break;
case 5: table=sRoute5_801F7ADC; break;
default: M2C_FIELD(arg0,u32*,4)|=0x40000000; return;
}
node=table[M2C_FIELD(arg0,s32*,0x68)];
*(u32*)&point[0]=0; *(u32*)&point[1]=0; *(u32*)&point[2]=0; *(u32*)&point[3]=0;
point[0]=node.x; point[2]=node.z;
((M2C_UNK(*)(void*,void*))fn_803A1010)((u8*)arg0+0x4C,point);
if(fn_80377728((u8*)arg0+0x3C,(u8*)arg0+0x4C)>lbl_8057459C) { M2C_FIELD(arg0,s32*,0x7C)=0; return; }
M2C_FIELD(arg0,s32*,0x7C)=1; if(M2C_FIELD(arg0,s32*,0x68)==M2C_FIELD(arg0,s32*,0x60)) M2C_FIELD(arg0,s32*,0x80)=1;
fn_801F52EC(M2C_FIELD(arg0,s32*,0x34),(s32)position);
distance=fn_80377728((u8*)arg0+0x3C,position);
if(distance<node.radius) {
if(distance<lbl_8057459C && M2C_FIELD(arg0,s32*,0x68)==M2C_FIELD(arg0,s32*,0x60)) {
newGoal=M2C_FIELD(arg0,s32*,0x64); M2C_FIELD(arg0,s32*,0x84)=1; if(newGoal!=M2C_FIELD(arg0,s32*,0x60)) M2C_FIELD(arg0,s32*,0x60)=newGoal; return;
}
if(M2C_FIELD(arg0,s32*,0x80)==0) {
*(u32*)&goal[0]=0; *(u32*)&goal[1]=0; *(u32*)&goal[2]=0; *(u32*)&goal[3]=0;
goal[0]=table[M2C_FIELD(arg0,s32*,0x60)].x; goal[2]=table[M2C_FIELD(arg0,s32*,0x60)].z;
best=lbl_805745A0;
M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x6C); M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68); M2C_FIELD(arg0,s32*,0x68)=-1;
for(i=0;i<6;i++) {
index=node.links[i];
switch(fn_801E7ABC(M2C_FIELD(M2C_FIELD(arg0,void **,0x34),s32*,0x34))) {
case 0:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==7 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
if(current==5 && M2C_FIELD(arg0,s32*,0x6C)==4) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
break;
case 3:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==2) { M2C_FIELD(arg0,s32*,0x68)=4; return; }
if(current==7 && M2C_FIELD(arg0,s32*,0x6C)==13) { M2C_FIELD(arg0,s32*,0x68)=14; return; }
break;
case 5:
current=M2C_FIELD(arg0,s32*,0x60);
if(current==0 && M2C_FIELD(arg0,s32*,0x6C)==10) { M2C_FIELD(arg0,s32*,0x68)=7; return; }
if(current==5 && M2C_FIELD(arg0,s32*,0x6C)==3 && M2C_FIELD(arg0,s32*,0x70)==2) { M2C_FIELD(arg0,s32*,0x68)=5; return; }
if(current!=5 && M2C_FIELD(arg0,s32*,0x6C)==4) { M2C_FIELD(arg0,s32*,0x68)=3; return; }
if(current==0 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=2; return; }
if(current!=5 && M2C_FIELD(arg0,s32*,0x6C)==3) { M2C_FIELD(arg0,s32*,0x68)=10; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==6) { M2C_FIELD(arg0,s32*,0x68)=7; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==16) { M2C_FIELD(arg0,s32*,0x68)=15; return; }
if(current==17 && M2C_FIELD(arg0,s32*,0x6C)==15) { M2C_FIELD(arg0,s32*,0x68)=13; return; }
break;
}
if(index==M2C_FIELD(arg0,s32*,0x60)) { M2C_FIELD(arg0,s32*,0x68)=M2C_FIELD(arg0,s32*,0x60); return; }
if(index<0) { if(M2C_FIELD(arg0,s32*,0x68)<0) M2C_FIELD(arg0,u32*,4)|=0x40000000; return; }
if(index!=M2C_FIELD(arg0,s32*,0x70)) {
other=table[index];
z=other.z; x=other.x; candidate[0]=x; candidate[1]=lbl_80574578; candidate[2]=z; candidate[3]=lbl_8057457C;
distance=fn_80377728(candidate,goal);
if(distance<best) { best=distance; M2C_FIELD(arg0,s32*,0x68)=index; }
}
}
}
}
}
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
#pragma cplusplus off
void fn_801F7FE8(void *arg0);
#pragma cplusplus reset
void fn_801F7FE8(void *arg0){
 s32 fn_801E7ABC(s32);
 M2C_UNK fn_803A1240(f32*,f32*,s32);
 f32 fn_80377728(void*,void*);
 f32 fn_803A10FC(f32*,f32*);
 extern const f32 lbl_803C7AF8[];
 extern const f32 lbl_80574578,lbl_8057457C,lbl_805745A0,lbl_805745A4;
 f32 a[4],b[4],c[4]; f32 dist,best; s32 mode; const f32 *table=lbl_803C7AF8; s32 n; const f32 *p; s32 i; const f32 *entry; s32 offset; f32 w,y,x,z; f32 px,pz; volatile f32 *cp;
 mode=fn_801E7ABC(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x34));
 best=lbl_805745A0;
 if(mode==0)goto stage0;
 if(mode==1)goto stage1;
 if(mode==2)goto stage2;
 if(mode==3)goto stage3;
 if(mode==4)goto stage4;
 if(mode==5)goto stage5;
 goto invalid;
 stage0:p=table+0x10/4;n=14;goto selected;
 stage1:p=table+0x240/4;n=15;goto selected;
 stage2:p=table+0x498/4;n=16;goto selected;
 stage3:p=table+0x718/4;n=20;goto selected;
 stage4:p=table+0xA38/4;n=18;goto selected;
 stage5:p=table+0xD08/4;n=19;goto selected;
 invalid:M2C_FIELD(arg0,u32*,4)|=0x40000000;return;
 selected:
 offset=M2C_FIELD(arg0,s32*,0x60)*0x28;
 entry=(const f32*)((u8*)p+offset);
 y=lbl_80574578;w=lbl_8057457C;x=entry[0];z=entry[1];
 cp=c;
 cp[2]=z;cp[0]=x;cp[1]=y;cp[3]=w;
 fn_803A1240(a,(f32*)((u8*)a-0x20),(s32)arg0+0x3C);
 for(i=0;i<n;p+=10,i++){
 pz=p[1];px=p[0];b[0]=px;b[1]=lbl_80574578;b[2]=pz;b[3]=lbl_8057457C;
 fn_803A1240(c,b,(s32)arg0+0x3C);
 dist=fn_80377728((u8*)arg0+0x3C,b);
 if(fn_803A10FC(a,c)>=lbl_805745A4 && dist<best){best=dist;M2C_FIELD(arg0,s32*,0x68)=i;}
 }
 if(mode==3)goto adjust3;
 if(mode==5)goto adjust5;
 goto adjusted;
 adjust3: {if(M2C_FIELD(arg0,s32*,0x60)!=7 && M2C_FIELD(arg0,s32*,0x68)==13)M2C_FIELD(arg0,s32*,0x68)=11;}
 goto adjusted;
 adjust5: {if(M2C_FIELD(arg0,s32*,0x60)==17 && (u32)(M2C_FIELD(arg0,s32*,0x68)-4)<=1)M2C_FIELD(arg0,s32*,0x68)=3;}
 
 adjusted:
 M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68);
 M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x68);
}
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

#pragma cplusplus off
void fn_801F8238(void *arg0);
#pragma cplusplus reset
void fn_801F8238(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_801E9438(s32,s32);
void fn_8000ECA8(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_801E5770(s32,s32,s32);
void fn_801E9400(s32,s32,s32);
s32 fn_801E6A74(s32);
extern char lbl_803C8CB8[];
Variant v,v2;
s32 manager,value,count;
void *obj;
manager=fn_80095D1C(0x1014);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if(fn_801E9438(manager,0x16)) {
fn_8000ECA8(lbl_803C8CB8);
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
break;
}
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E5770(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x294),s32*,0x14),value);
fn_801E9400(manager,4,1);
fn_801E9400(manager,0x16,1);
fn_801E9400(manager,0x18,1);
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
if(fn_801E6A74(manager)) {
v2.obj=NULL; v2.value.i=0; v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
}
break;
}
}

#pragma cplusplus off
void fn_801F83E8(void *arg0);
#pragma cplusplus reset
void fn_801F83E8(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
void fn_801E5834(s32,s32,s32,s32,s32,s32,s32,s32);
void fn_801E9400(s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=-1;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,124)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<7) {
obj=M2C_FIELD(arg0,void**,144);
M2C_FIELD(arg0,s32*,140)=0;
M2C_FIELD(arg0,s32*,156)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,144)=NULL;
}
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20); else a=0;
if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40); else b=0;
if(M2C_FIELD(arg0,s32*,76)==0) c=M2C_FIELD(arg0,s32*,60); else if(M2C_FIELD(arg0,s32*,76)==1) c=(s32)M2C_FIELD(arg0,f32*,60); else c=0;
if(M2C_FIELD(arg0,s32*,96)==0) d=M2C_FIELD(arg0,s32*,80); else if(M2C_FIELD(arg0,s32*,96)==1) d=(s32)M2C_FIELD(arg0,f32*,80); else d=0;
if(M2C_FIELD(arg0,s32*,116)==0) e=M2C_FIELD(arg0,s32*,100); else if(M2C_FIELD(arg0,s32*,116)==1) e=(s32)M2C_FIELD(arg0,f32*,100); else e=0;
if(M2C_FIELD(arg0,s32*,136)==0) f=M2C_FIELD(arg0,s32*,120); else if(M2C_FIELD(arg0,s32*,136)==1) f=(s32)M2C_FIELD(arg0,f32*,120); else f=0;
if(M2C_FIELD(arg0,s32*,156)==0) g=M2C_FIELD(arg0,s32*,140); else if(M2C_FIELD(arg0,s32*,156)==1) g=(s32)M2C_FIELD(arg0,f32*,140); else g=0;
fn_801E5834(p,a,b,c,d,e,f,g);
fn_801E9400(p,4,1);
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}

#pragma cplusplus off
void fn_801F86D0(void *arg0);
#pragma cplusplus reset
void fn_801F86D0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E59C8();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    fn_801E59C8();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8758(void *arg0);
#pragma cplusplus reset
void fn_801F8758(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E5A64();
    M2C_UNK fn_801E5E24(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *mgr;
    Variant v;
    void *obj;
    s32 count;

    mgr = (void *) fn_80095D1C(0x1014);
    if (fn_801E5A64() != 0) {
        fn_801E5E24(mgr);
        M2C_FIELD(mgr, s32 *, 0x18) |= 0xF00000;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8808(void *arg0);
#pragma cplusplus reset
void fn_801F8808(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E5A6C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    if (fn_801E5A6C(fn_80095D1C(0x1014)) != 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8898(void *arg0);
#pragma cplusplus reset
void fn_801F8898(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5A14(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_801E5A14(fn_80095D1C(0x1014), 1);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8924(void *arg0);
#pragma cplusplus reset
void fn_801F8924(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E0B20(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    param = fn_80095D1C(0x1013);
    fn_801E0B20(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F89EC(void *arg0);
#pragma cplusplus reset
void fn_801F89EC(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E0B18(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_801E0B18(fn_80095D1C(0x1013));
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8A74(void *arg0);
#pragma cplusplus reset
void fn_801F8A74(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E0C38(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    param = fn_80095D1C(0x1013);
    fn_801E0C38(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8B3C(void *arg0);
#pragma cplusplus reset
void fn_801F8B3C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5F5C(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_801E5F5C(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8BF0(void *arg0);
#pragma cplusplus reset
void fn_801F8BF0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5EA8(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_801E5EA8(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8CA4(void *arg0);
#pragma cplusplus reset
void fn_801F8CA4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E6010(s32, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    v.value.i = fn_801E6010(param, p);
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8D58(void *arg0);
#pragma cplusplus reset
void fn_801F8D58(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E6178();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E6178();
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8DE0(void *arg0);
#pragma cplusplus reset
void fn_801F8DE0(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801E67EC(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    if(M2C_FIELD(arg0,s32*,0x10)<2) {
obj=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
if(obj != NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
M2C_FIELD(arg0,void**,0x2C)=NULL;
}
    p = fn_80095D1C(0x1014);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801E67EC(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F8F18(void *arg0);
#pragma cplusplus reset
void fn_801F8F18(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801E8040(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x1014);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801E8040(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F9008(void *arg0);
#pragma cplusplus reset
void fn_801F9008(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
u32 fn_801E5A74(s32,s32,s32,s32,s32,s32,s32,s32);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<4) {
obj=M2C_FIELD(arg0,void**,84);
M2C_FIELD(arg0,s32*,80)=0;
M2C_FIELD(arg0,s32*,96)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,84)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=0;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,124)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<7) {
obj=M2C_FIELD(arg0,void**,144);
M2C_FIELD(arg0,s32*,140)=-1;
M2C_FIELD(arg0,s32*,156)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,144)=NULL;
}
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20); else a=0;
if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40); else b=0;
if(M2C_FIELD(arg0,s32*,76)==0) c=M2C_FIELD(arg0,s32*,60); else if(M2C_FIELD(arg0,s32*,76)==1) c=(s32)M2C_FIELD(arg0,f32*,60); else c=0;
if(M2C_FIELD(arg0,s32*,96)==0) d=M2C_FIELD(arg0,s32*,80); else if(M2C_FIELD(arg0,s32*,96)==1) d=(s32)M2C_FIELD(arg0,f32*,80); else d=0;
if(M2C_FIELD(arg0,s32*,116)==0) e=M2C_FIELD(arg0,s32*,100); else if(M2C_FIELD(arg0,s32*,116)==1) e=(s32)M2C_FIELD(arg0,f32*,100); else e=0;
if(M2C_FIELD(arg0,s32*,136)==0) f=M2C_FIELD(arg0,s32*,120); else if(M2C_FIELD(arg0,s32*,136)==1) f=(s32)M2C_FIELD(arg0,f32*,120); else f=0;
if(M2C_FIELD(arg0,s32*,156)==0) g=M2C_FIELD(arg0,s32*,140); else if(M2C_FIELD(arg0,s32*,156)==1) g=(s32)M2C_FIELD(arg0,f32*,140); else g=0;
if(fn_801E5A74(p,a,b,c,d,e,f,g)==1) {
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}
}

#pragma cplusplus off
void fn_801F932C(void *arg0);
#pragma cplusplus reset
void fn_801F932C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E5DB8(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_801E5DB8(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma cplusplus off
void fn_801F93E8(void *arg0);
#pragma cplusplus reset
void fn_801F93E8(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801E6964(s32, s32);
    M2C_UNK fn_801E98FC(s32, s32, s32, s32);
    void *fn_801E8A24(s32, s32);
    Variant v1;
    Variant v2;
    Variant v3;
    s32 mgr;
    void *tgt;
    void *obj;
    s32 count;

    mgr = fn_80095D1C(0x1014);
    tgt = fn_801E6964(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)));
    if (tgt == NULL) {
        v1.obj = NULL;
        v1.value.i = -1;
        v1.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v1);
        if (&v1.obj != NULL) {
            obj = v1.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) < 4) {
        obj = ((Variant *)((u8 *)arg0 + 0x50))->obj;
        ((Variant *)((u8 *)arg0 + 0x50))->value.i = 0;
        ((Variant *)((u8 *)arg0 + 0x50))->type = 0;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        ((Variant *)((u8 *)arg0 + 0x50))->obj = NULL;
    }
    if (tgt != NULL) {
        s32 kind = ((Variant *)((u8 *)arg0 + 0x28))->type;
        switch (VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind)) {
        case 2:
        case 3:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)));
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)), 0);
            break;
        case 4:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)));
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x3C)), VariantInt2E3C((Variant *)((u8 *)arg0 + 0x50)));
            if (VariantInt2E3C((Variant *)((u8 *)arg0 + 0x50)) != 0) {
                M2C_FIELD(fn_801E8A24(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14))), u32 *, 0x10) |= 0x400;
                fn_801F4F70(tgt, 0xA, 1);
            }
            break;
        case 6:
            fn_801E98FC(mgr, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x14)), VariantIntOfType93E8((Variant *)((u8 *)arg0 + 0x28), kind), -1);
            fn_801F4FFC(tgt, VariantInt2E3C((Variant *)((u8 *)arg0 + 0x28)), 0, 0);
            break;
        }
        v2.obj = NULL;
        v2.value.i = 1;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        v3.obj = NULL;
        v3.value.i = 0;
        v3.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v3);
        if (&v3.obj != NULL) {
            obj = v3.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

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
