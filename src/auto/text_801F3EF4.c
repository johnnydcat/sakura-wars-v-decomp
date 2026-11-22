/* Functions from 0x801F3EF4 to 0x801F72B8, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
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
extern const f32 lbl_80574488,lbl_8057448C,lbl_80574498,lbl_805744F0,lbl_805744F4;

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
/* this file's .rodata (0x803C76F8-0x803C7AF8) */
static const TexV4_801F4A54 src803C76F8 = { { 1.0f, 0.0f, 1.0f, 0.0f } };
const AnimEntry7708 lbl_803C7708[18] = {
    { 0.9f, { 0.85f, 1.0f, 0.85f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.85f, -2.45f, -1.65f } },
    { 0.75f, { 0.8f, 0.8f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.0f, -1.8f, 2.75f } },
    { 0.8f, { 0.5f, 0.6f, 0.55f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.0f, -1.75f, 1.2f } },
    { 1.0f, { 0.2f, 0.2f, 0.25f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.2f, -1.5f, -1.0f } },
    { 1.0f, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 2.5f, 0.0f, -1.5f } },
    { 1.0f, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 3.7f, -4.3f, -3.2f } },
    { 0.75f, { 0.1f, 0.0f, 0.75f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.85f, -0.75f, -0.9f } },
    { 0.8f, { 0.0f, 0.0f, 0.7f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.8f, -1.75f, -0.8f } },
    { 1.0f, { 0.25f, 0.3f, 0.6f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.85f, -1.2f, -0.8f } },
    { 0.6f, { 0.0f, 0.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.76f, -4.0f, 3.0f } },
    { 1.0f, { 0.7f, 0.5f, 0.55f, 1.0f }, { 0.85f, 0.8f, 0.5f, 1.0f }, { 1.5f, -1.0f, 1.0f } },
    { 0.7f, { 0.3f, 0.3f, 0.85f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.5f, -1.0f, 0.25f } },
    { 0.65f, { 0.15f, 0.0f, 0.35f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.75f, -3.2f, 2.0f } },
    { 0.65f, { 0.2f, 0.0f, 0.5f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.25f, -3.1f, 2.0f } },
    { 0.65f, { 0.1f, 0.0f, 0.3f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.8f, -3.9f, 1.0f } },
    { 0.5f, { 0.15f, 1.0f, 0.3f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.25f, -1.85f, 0.45f } },
    { 1.0f, { 0.7f, 0.5f, 0.55f, 1.0f }, { 0.85f, 0.8f, 0.5f, 1.0f }, { 1.5f, -1.0f, 1.0f } },
    { 0.65f, { 0.15f, 0.0f, 0.3f, 1.0f }, { 0.7f, 0.5f, 0.75f, 1.0f }, { 0.75f, -1.2f, -1.0f } }
};
static const TexV4_801F4A54 src803C7A68 = { { 1.0f, 1.0f, 1.0f, 1.0f } };
static const TexV4_801F4A54 src803C7A78 = { { 1.0f, 1.0f, 1.0f, 0.0f } };
const TexV4_801F4A54 lbl_803C7A88 = { { 0.0f, 1.0f, 0.0f, 0.0f } };
const char lbl_803C7A98[0x60] = "[AMV] Create Puppet Error (1)\0[AMV] Create Puppet Error (2)\0[AMV] Create Puppet Error (3)";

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
extern void fn_800074F8();
void *fn_801F40D8(void *arg0,s32 arg1);
void fn_801F42B4(void *arg0);
void fn_801F4A54(void *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80409700[14] = {
    0, 0, &fn_801F40D8, &fn_803ABC60,
    &fn_803ABC64, &fn_801F42B4, &fn_803ABC6C, &fn_801F4A54,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80409700 size 0x38 */

#pragma cplusplus off
void * fn_801F3EF4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4);
#pragma cplusplus reset
void *fn_801F3EF4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
#pragma dont_inline on
M2C_UNK fn_800177E8(void *);
s32 fn_8001787C(s32);
s32 fn_801F0F54(s32);
void fn_801F4F70(void *,s32,s32);
void fn_801F65D0(void *);
void *fn_801F72B8(void *,s32);

extern const f32 lbl_80574488, lbl_8057448C;
void *p;
s32 temp;
fn_800177E8(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_80409700;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x0)=0x50504D41;
M2C_FIELD(arg0,s32*,0x34)=arg1;
M2C_FIELD(arg0,s32*,0x64)=arg2;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(arg0,s32*,0x40)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x44)=0;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4C)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x5C)=0;
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x7C)=M2C_FIELD(arg3,s32*,0);
temp=M2C_FIELD(arg3,s32*,4);
M2C_FIELD(arg0,s32*,0x74)=temp;
M2C_FIELD(arg0,s32*,0x78)=-1;
M2C_FIELD(arg0,s32*,0x8C)=M2C_FIELD(arg3,s32*,0xC);
M2C_FIELD(arg0,s32*,0x90)=arg4;
M2C_FIELD(arg0,s32*,0x80)=-1;
M2C_FIELD(arg0,f32*,0xD0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xD4)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0x94)=-1;
M2C_FIELD(arg0,f32*,0xB4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xB8)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0xBC)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0xC0)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0xC4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xC8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xCC)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xDC)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0x9C)=0;
M2C_FIELD(arg0,s32*,0xA0)=0;
M2C_FIELD(arg0,s32*,0xA4)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
if(temp==6) M2C_FIELD(arg0,s32*,0x110)=fn_801F0F54(M2C_FIELD(arg3,s32*,8)); else M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,f32*,0xF0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xF4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xF8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xFC)=lbl_8057448C;
M2C_FIELD(arg0,f32*,0x100)=lbl_80574488;
M2C_FIELD(arg0,f32*,0x104)=lbl_80574488;
M2C_FIELD(arg0,f32*,0x108)=lbl_80574488;
M2C_FIELD(arg0,f32*,0x10C)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,s32*,0x114)=0;
M2C_FIELD(arg0,f32*,0xAC)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xB0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xE0)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xE4)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xE8)=lbl_80574488;
M2C_FIELD(arg0,f32*,0xEC)=lbl_8057448C;
M2C_FIELD(arg0,s32*,0xA8)=0;
fn_801F4F70(arg0,1,M2C_FIELD(arg3,s32*,0x10)&2);
fn_801F4F70(arg0,7,M2C_FIELD(arg3,s32*,0x10)&0x80);
fn_801F4F70(arg0,10,M2C_FIELD(arg3,s32*,0x10)&0x400);
fn_801F65D0(arg0);
p=(void *)fn_8001787C(0x94);
if(p) p=fn_801F72B8(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x60)=p;
return arg0;
}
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
extern "C" void *fn_801F40D8(void *arg0,s32 arg1) {
 
 VChild *p;
 s32 offset,i;
 VChild *child;
 if(arg0){
 p=M2C_FIELD(arg0,VChild**,0x60);
 M2C_FIELD(arg0,void**,0x10)=lbl_80409700;
 if(p){p->destroy();M2C_FIELD(arg0,void**,0x60)=0;}
 for(i=0,offset=0;i<5;i++,offset+=4){
 child=M2C_FIELD((u8*)arg0+offset,VChild**,0x44);
 if(child){child->v3();M2C_FIELD((u8*)arg0+offset,void**,0x44)=0;}
 }
 child=M2C_FIELD(arg0,VChild**,104);if(child){child->v3();M2C_FIELD(arg0,void**,104)=0;}
child=M2C_FIELD(arg0,VChild**,108);if(child){child->v3();M2C_FIELD(arg0,void**,108)=0;}
child=M2C_FIELD(arg0,VChild**,88);if(child){child->v3();M2C_FIELD(arg0,void**,88)=0;}
child=M2C_FIELD(arg0,VChild**,64);if(child){child->v3();M2C_FIELD(arg0,void**,64)=0;}
child=M2C_FIELD(arg0,VChild**,56);if(child){child->v3();M2C_FIELD(arg0,void**,56)=0;}
child=M2C_FIELD(arg0,VChild**,92);if(child){child->v3();M2C_FIELD(arg0,void**,92)=0;}
child=M2C_FIELD(arg0,VChild**,60);if(child){child->v3();M2C_FIELD(arg0,void**,60)=0;}
 fn_800121FC((u8*)arg0+0x84);
 if((u8*)arg0+0x84)fn_802A6B00((u8*)arg0+0x84);
 fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
 }
 return arg0;
}

#pragma push
#pragma cplusplus off
#pragma use_lmw_stmw off
#pragma dont_inline on
#pragma global_optimizer off
#pragma cplusplus off
void fn_801F42B4(void *arg0);
#pragma cplusplus reset
void fn_801F42B4(void *arg0) {
void *fn_8000D760(s32);M2C_UNK fn_800179FC(void*,void*,...);s32 fn_800BE474(s32,s32);
s32 fn_801E6190(s32);s32 fn_801E7ABC(s32);void *fn_801E8A24(s32,s32);
void fn_801E96B8(s32,s32,s32);M2C_UNK fn_801E98FC(s32,s32,s32,s32);
s32 fn_801F0FB4(f32*);void fn_801F4F70(void*,s32,s32);s32 fn_801F4FE8(void*,s32);void fn_801F4FFC(void*,s32,s32,s32);
void fn_801F552C(s32);
void fn_801F50B4(void*);void fn_801F5328(void*,s32);void fn_801F5564(void*);void fn_801F56C8(void*);void fn_801F5948(void*,f32*);void fn_801F6468(void*);
s32 fn_801F7A94(void*);s32 fn_801F7AC4(void*);s32 fn_80354900(s32,s32);
void *fn_8035F4FC(void*,s32);void *fn_8035F900(void*,s32);void *fn_803696A4(void*);void *fn_8036A7EC(void*,void*);void *fn_8036A918(void*,void*,void*);void *fn_80370FFC(void*,s32,s32);s32 fn_803718D8(void*);
M2C_UNK fn_803A1100(f32*,f32*);extern const f32 lbl_80574488,lbl_80574490;
    f32 sp8[4];
    f32 temp_f1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r31;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r5; s32 previous;
    s32 temp_r6;
    s32 temp_r6_2;
    void *var_r28;
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *var_r27;
    s32 var_r26;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;

    fn_801F5564(arg0);
    temp_r0 = M2C_FIELD(arg0,s32*,0x70);
    if(temp_r0==0)goto state0;if(temp_r0==1)goto state1;if(temp_r0==2)goto state2;if(temp_r0==3)goto state3;if(temp_r0==4)goto state4;
{
        M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) | 0x40000000);
        return;
    state0:
        temp_r31 = M2C_FIELD(M2C_FIELD(arg0,void**,0x64),s32*,0x48);
        if (temp_r31 != 0) {
            var_r3 = fn_8000D760(0x98);
            if ((s32)var_r3 != 0) {
                var_r3 = fn_803696A4(var_r3);
            }
            M2C_FIELD(arg0,void**,0x68) = var_r3;
            var_r3_2 = fn_8000D760(0x98);
            if ((s32)var_r3_2 != 0) {
                var_r3_2 = fn_803696A4(var_r3_2);
            }
            M2C_FIELD(arg0,void**,0x6C) = var_r3_2;
            temp_r3 = fn_8000D760(0x98);
            var_r28 = temp_r3;
            if ((s32)temp_r3 != 0) {
                var_r28 = fn_8035F4FC(var_r28, fn_800BE474(temp_r31, 0));
            }
            M2C_FIELD(arg0,void**,0x38) = var_r28;
            temp_r3_2 = fn_8000D760(0x48);
            var_r28 = temp_r3_2;
            if ((s32)temp_r3_2 != 0) {
                var_r28 = fn_80370FFC(var_r28, fn_800BE474(temp_r31, 1), 0);
            }
            M2C_FIELD(arg0,void**,0x40) = var_r28;
            temp_r3_3 = fn_8000D760(0x98);
            var_r28 = temp_r3_3;
            if ((s32)temp_r3_3 != 0) {
                var_r28 = fn_8035F4FC(var_r28, fn_800BE474(temp_r31, 2));
            }
            M2C_FIELD(arg0,void**,0x3C) = var_r28;
            if (((s32) M2C_FIELD(arg0,void**,0x68) == 0) || ((s32) M2C_FIELD(arg0,void**,0x6C) == 0) || ((s32) M2C_FIELD(arg0,void**,0x38) == 0) || ((s32) M2C_FIELD(arg0,void**,0x40) == 0) || ((s32)var_r28 == 0)) {
                fn_800179FC(arg0, (void *)lbl_803C7A98);
                goto block_49;
            }
while ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x90) != 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
while ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x90) != 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
while (fn_803718D8(M2C_FIELD(arg0,void**,0x40)) == 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
            var_r29 = 3;
            if ((s32) M2C_FIELD(arg0,s32*,0x7C) <= 2) {
                var_r29 = 5;
            }
            var_r27 = arg0;
            var_r26 = 0;
while(var_r26<var_r29) {
            temp_r3_4 = fn_8000D760(0x48);
            var_r28 = temp_r3_4;
            if ((s32)temp_r3_4 != 0) {
                var_r28 = fn_8035F900(var_r28, fn_800BE474(temp_r31, var_r26 + 3));
            }
            M2C_FIELD(var_r27,void**,0x44) = var_r28;
            if ((s32)var_r28 == 0) {
                fn_800179FC(arg0, (void *)(lbl_803C7A98 + 0x1E));
                goto block_49;
            }
            var_r27 = (u8*)var_r27+4;
            var_r26 += 1;
}
                var_r3_3 = fn_8000D760(0x150);
                if ((s32)var_r3_3 != 0) {
                    var_r3_3 = fn_8036A918(var_r3_3, M2C_FIELD(arg0,void**,0x38), M2C_FIELD(arg0,void**,0x40));
                }
                M2C_FIELD(arg0,void**,0x58) = var_r3_3;
                var_r3_4 = fn_8000D760(0x150);
                if ((s32)var_r3_4 != 0) {
                    var_r3_4 = fn_8036A7EC(var_r3_4, M2C_FIELD(arg0,void**,0x3C));
                }
                M2C_FIELD(arg0,void**,0x5C) = var_r3_4;
                if (((s32) M2C_FIELD(arg0,void**,0x58) == 0) || ((s32)var_r3_4 == 0)) {
                    fn_800179FC(arg0, (void *)(lbl_803C7A98 + 0x3C));
                    goto block_49;
                }
                M2C_FIELD(arg0,s32*,0x70) = 1;
                return;

        }
block_49:
        M2C_FIELD(arg0,s32*,0x70) = -1;
        return;
    state1:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4) & 0x20000000))return;
            if (fn_801E7ABC(M2C_FIELD(arg0,s32*,0x34)) != 6) {
                ((void(*)(void*,s32))fn_801F552C)(arg0, M2C_FIELD(fn_801E8A24(M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x90)),s32*,8));
            }
        state2:
            fn_801F5328(arg0, 0);
            if ((s32) M2C_FIELD(arg0,s32*,0x74) == 4) {
                fn_801F4FFC(arg0, 4, M2C_FIELD(arg0,s32*,0x8C), M2C_FIELD(fn_801E8A24(M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x90)),u32*,0x10) & 0x400);
            }
            fn_801F4F70(arg0, 0, 1);
            M2C_FIELD(arg0,s32*,0x70) = 3;
            return;
    state3:
        if ((fn_801E7ABC(M2C_FIELD(arg0,s32*,0x34)) != 6) && (fn_801E6190(M2C_FIELD(arg0,s32*,0x34)) != 0)) {
            fn_801F50B4(arg0);
            M2C_FIELD(arg0,f32*,0xC4) = (f32) lbl_80574488;
            M2C_FIELD(arg0,f32*,0xC8) = (f32) lbl_80574488;
            M2C_FIELD(arg0,s32*,0x70) = 4;
            return;
        }
        goto done;
    state4:
        if (fn_801F4FE8(arg0, 1) != 0) {
            temp_r0_2 = M2C_FIELD(arg0,s32*,0xA0) - 1;
            M2C_FIELD(arg0,s32*,0xA0) = temp_r0_2;
            if (temp_r0_2 < 0) {
                M2C_FIELD(arg0,s32*,0xA0) = 0;
            }
            if ((fn_801F4FE8(arg0, 7) != 0) && (fn_801F4FE8(arg0, 6) != 0) && ((s32) M2C_FIELD(arg0,s32*,0xA0) < 1)) {
                fn_801F6468(arg0);
            }
            if ((s32) M2C_FIELD(arg0,s32*,0x80) < 4) {
                fn_801F5948(arg0, sp8);
                if ((u32) (M2C_FIELD(arg0,s32*,0x80) - 1) <= 1U) {
                    M2C_FIELD(arg0,s32*,0x114) = (s32) M2C_FIELD(arg0,s32*,0x110);
                    fn_803A1100(sp8, sp8);
                    temp_r3_5 = fn_801F0FB4(sp8);
                    M2C_FIELD(arg0,s32*,0x110) = temp_r3_5;
                    if (((temp_r3_5 >= 0) && ((previous=M2C_FIELD(arg0,s32*,0x114)) >= 0)) || ((temp_r3_5 < 0) && ((previous=M2C_FIELD(arg0,s32*,0x114)) < 0))) {
                        temp_r3_6 = temp_r3_5 - previous;
                        if ((s32) M2C_FIELD(arg0,s32*,0x74) == 6) {
                            if (temp_r3_6 > 0x5DC) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous + 0x5DC);
                            } else if (temp_r3_6 < -0x5DC) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous - 0x5DC);
                            }
                        } else if ((s32) M2C_FIELD(arg0,s32*,0x7C) == 2) {
                            if (temp_r3_6 > 0x7D0) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous + 0x7D0);
                            } else if (temp_r3_6 < -0x7D0) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (previous - 0x7D0);
                            }
                        } else if (temp_r3_6 > 0xFA0) {
                            M2C_FIELD(arg0,s32*,0x110) = (s32) (previous + 0xFA0);
                        } else if (temp_r3_6 < -0xFA0) {
                            M2C_FIELD(arg0,s32*,0x110) = (s32) (previous - 0xFA0);
                        }
                    } else {
                        temp_r5 = M2C_FIELD(arg0,s32*,0x114);
                        if (temp_r5 < 0) {
                            temp_r6 = temp_r3_5 - temp_r5;
                            temp_r0_3 = (temp_r5 + 0xFFFE) - temp_r3_5;
                            if ((temp_r0_3 < temp_r6) && (temp_r0_3 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r6 < temp_r0_3) && (temp_r6 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 + 0xFA0);
                            }
                        } else {
                            temp_r6_2 = temp_r5 - temp_r3_5;
                            temp_r0_4 = (0xFFFE - temp_r5) + temp_r3_5;
                            if ((temp_r6_2 < temp_r0_4) && (temp_r6_2 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r0_4 < temp_r6_2) && (temp_r0_4 > 0xFA0)) {
                                M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r5 + 0xFA0);
                            }
                        }
                    }
                    temp_r3_7 = M2C_FIELD(arg0,s32*,0x110);
                    if (temp_r3_7 > 0x7FFF) {
                        M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r3_7 + 0xFFFF0001);
                    } else if (temp_r3_7 < -0x7FFF) {
                        M2C_FIELD(arg0,s32*,0x110) = (s32) (temp_r3_7 + 0xFFFF);
                    }
                }
            }
            if (((s32) M2C_FIELD(arg0,s32*,0x74) == 4) && (fn_801F7AC4(M2C_FIELD(arg0,void**,0x60)) != 0)) {
                if (fn_801F4FE8(arg0, 7) != 0) {
                    fn_801F7A94(M2C_FIELD(arg0,void**,0x60));
                    if ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x60),s32*,0x8C) == 0) {
                        fn_801F4FFC(arg0, 1, 0, 0);
                        fn_801F4F70(arg0, 0xA, 0);
                        fn_801E98FC(M2C_FIELD(arg0,s32*,0x34), M2C_FIELD(arg0,s32*,0x7C), M2C_FIELD(arg0,s32*,0x74), -1);
                        fn_801E96B8(M2C_FIELD(arg0,s32*,0x34), fn_801F7A94(M2C_FIELD(arg0,void**,0x60)), 0);
                    } else {
                        fn_801E96B8(M2C_FIELD(arg0,s32*,0x34), fn_801F7A94(M2C_FIELD(arg0,void**,0x60)), 1);
                    }
                } else {
                    fn_801F4FFC(arg0, 0, 0, 0);
                    fn_801F4F70(arg0, 0xB, 1);
                    fn_801E98FC(M2C_FIELD(arg0,s32*,0x34), M2C_FIELD(arg0,s32*,0x7C), M2C_FIELD(arg0,s32*,0x74), -1);
                }
            }
            fn_801F56C8(arg0);
            if (fn_801F4FE8(arg0, 0xB) != 0) {
                temp_f1 = M2C_FIELD(arg0,f32*,0xDC) - lbl_80574490;
                M2C_FIELD(arg0,f32*,0xDC) = temp_f1;
                if (temp_f1 < lbl_80574488) {
                    M2C_FIELD(arg0,f32*,0xDC) = (f32) lbl_80574488;
                    M2C_FIELD(arg0,s32*,0x7C) = -1;
                    fn_801F4F70(arg0, 1, 0);
                }
            }
        }
        goto done;
    }
done:;
}
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop

#pragma cplusplus off
#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_801F4A54(void *arg0);
#pragma cplusplus reset
void fn_801F4A54(void *arg0) {
    s32 fn_801F4FE8(void *, s32);
    M2C_UNK fn_8036AEF4(s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362950(s32);
    f32 *fn_80362980(s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E9C0(f32 *, f32 *, s32);
    M2C_UNK fn_8036B320(s32, s32, f32, f32);
    M2C_UNK fn_8036B3BC(s32);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_803630F4(void *);
    void fn_801F7020(void *, void *);
    void fn_80362BB0(void *);
    s32 fn_8035E06C(s32, s32, s32);
    s32 fn_801E7A80(s32);
    s32 fn_801E7B80(s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_80363164(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8000FC40();
    void *fn_801E6A28(void *, s32);
    M2C_UNK fn_8039E3D0(void *, void *, void *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_8057448C, lbl_80574494, lbl_80574498, lbl_8057449C, lbl_805744A0;
    s32 v;
    void *obj;
    f32 *m;
    f32 *d;
struct { f32 *p; } d2;
    TexV4_801F4A54 col;
    TexV4_801F4A54 col2;
    TexV4_801F4A54 t1;
    TexV4_801F4A54 t2;
    TexV4_801F4A54 t3;

    if (M2C_FIELD(arg0, s32 *, 0x70) != 4 || !fn_801F4FE8(arg0, 1)) return;
    fn_8036AEF4(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x80) * 4, s32 *, 0x44));
    fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, f32 *, 0xD0));
    fn_8036AEF4(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x80) * 4, s32 *, 0x44));
    fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0xD0));
    obj = fn_8000FBB0(1);
    fn_8000FC28();
    fn_8000FB90(1);
    fn_80362950(lbl_805709A0);
    col = src803C7A68;
    m = fn_80362980(lbl_805709A0);
    fn_8039E338(m, m, (u8 *) arg0 + 0xE0);
    v = M2C_FIELD(arg0, s32 *, 0x110);
    m = fn_80362980(lbl_805709A0);
    fn_8039E9C0(m, m, v);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 2) {
        m = fn_80362980(lbl_805709A0);
        ((s32 *)&t1)[0] = 0;
        ((s32 *)&t1)[1] = 0;
        ((s32 *)&t1)[2] = 0;
        ((s32 *)&t1)[3] = 0;
        t1.v[2] = lbl_80574494;
        fn_8039E338(m, m, &t1);
    }
    if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_8057448C && M2C_FIELD(arg0, s32 *, 0x94) != -1) {
        fn_8036B320(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x94) * 4, s32 *, 0x44), M2C_FIELD(arg0, f32 *, 0xB4), M2C_FIELD(arg0, f32 *, 0xBC));
        M2C_FIELD(arg0, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xBC) + lbl_80574498;
    } else {
        fn_8036B3BC(M2C_FIELD(arg0, s32 *, 0x58));
    }
    fn_80363004(obj);
    fn_803630F4(obj);
    fn_801F7020(arg0, obj);
    fn_80362BB0(obj);
    fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 0x400000);
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), s16 *, 0x42) = 0x83;
    fn_80362BB0(obj);
    d = M2C_FIELD(obj, f32 **, 0x120);
    d[0] = col.v[0];
    d[1] = col.v[1];
    d[2] = col.v[2];
    d[3] = col.v[3];
    if (fn_801F4FE8(arg0, 0xB)) {
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 2);
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 8);
        col2 = src803C7A78;
        col2.v[3] = M2C_FIELD(arg0, f32 *, 0xDC);
        fn_80362BB0(obj);
        d2.p = M2C_FIELD(obj, f32 **, 0x120);
        d2.p[0] = col2.v[0];
        d2.p[1] = col2.v[1];
        d2.p[2] = col2.v[2];
        d2.p[3] = col2.v[3];
    } else if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) != 1) {
        if ((((s32 (*)(s32, void *)) fn_801E7B80)(M2C_FIELD(arg0, s32 *, 0x34), (u8 *) arg0 + 0xE0) % 10) & 4) {
            fn_80362BB0(obj);
            fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -1, 0x10);
            if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
                fn_80362BB0(obj);
                M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), f32 *, 0x3C) = lbl_8057449C;
            } else if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 2) {
                fn_80362BB0(obj);
                M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), f32 *, 0x3C) = lbl_8057449C;
            }
        }
    }
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x58));
    if (fn_801F4FE8(arg0, 0xB)) {
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -9, 0);
        fn_80362BB0(obj);
        fn_8035E06C(M2C_FIELD(obj, s32 *, 0x120), -2, 0);
    }
    fn_80363164(obj);
    fn_80363074(obj);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
    if (M2C_FIELD(fn_801E6A28(M2C_FIELD(arg0, void **, 0x34), 1), s32 *, 0x1B4) != 4) return;
    fn_8000FC28();
    fn_8000FB90(0);
    obj = fn_8000FBB0(0);
    fn_80362950(lbl_805709A0);
    m = fn_80362980(lbl_805709A0);
    fn_8039E338(m, m, (u8 *) arg0 + 0xE0);
    v = M2C_FIELD(arg0, s32 *, 0x110);
    m = fn_80362980(lbl_805709A0);
    fn_8039E9C0(m, m, v);
    if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_8057448C && M2C_FIELD(arg0, s32 *, 0x94) != -1) {
        fn_8036B320(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x94) * 4, s32 *, 0x44), M2C_FIELD(arg0, f32 *, 0xB4), M2C_FIELD(arg0, f32 *, 0xBC));
    } else {
        fn_8036B3BC(M2C_FIELD(arg0, s32 *, 0x58));
    }
    fn_80363004(obj);
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0x120), s16 *, 0x42) = 0x80;
    m = fn_80362980(lbl_805709A0);
    ((s32 *)&t2)[0] = 0;
    ((s32 *)&t2)[1] = 0;
    ((s32 *)&t2)[2] = 0;
    ((s32 *)&t2)[3] = 0;
    t2.v[1] = lbl_805744A0;
    fn_8039E338(m, m, &t2);
    m = fn_80362980(lbl_805709A0);
    t3 = src803C76F8;
    t3.v[1] = lbl_80574494;
    fn_8039E3D0(m, m, &t3);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x58));
    fn_80363074(obj);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}
#pragma pop
#pragma cplusplus on

#pragma use_lmw_stmw reset
#pragma pop
#pragma cplusplus off

#pragma dont_inline on
#pragma cplusplus off
void fn_801F4F70(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801F4F70(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) |= 1 << arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0xA8) &= ~(1 << arg1);
    }
    if (arg1 == 9 && arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 3;
        fn_801F4F70(arg0, 10, 0);
    } else if (arg1 == 10 && arg2 != 0) {
        fn_801F4F70(arg0, 9, 0);
    }
}
#pragma dont_inline off
#pragma cplusplus off
s32 fn_801F4FE8(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801F4FE8(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xA8) & (1 << arg1);
}

#pragma cplusplus off
void fn_801F4FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_801F4FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80095D1C(s32);
    void fn_801E0EC4(s32, s32);
    s32 fn_801E61AC(s32);
    s32 fn_801E7ABC(s32);
    void fn_801E9400(s32, s32, s32);
    void fn_801F7588(Arg801F7588, s32, s32);
    s32 temp;

    M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg2;
    if (arg1 == 4 && arg2 >= 0) {
        if (arg3 != 0) {
            fn_801F4F70(arg0, 10, 1);
        }
        fn_801F7588((Arg801F7588)M2C_FIELD(arg0, s32 *, 0x60), arg2, fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34)));
        if (fn_801E61AC(M2C_FIELD(arg0, s32 *, 0x34)) == 2) {
            fn_801E9400(M2C_FIELD(arg0, s32 *, 0x34), 0x17, 1);
            temp = fn_80095D1C(0x1013);
            if (temp != 0) {
                fn_801E0EC4(temp, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_801F50B4(void *arg0);
#pragma cplusplus reset
void fn_801F50B4(void *arg0) {
    s32 temp_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) == 5) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_r4 != -1) {
            M2C_FIELD(arg0, s32 *, 0x74) = temp_r4;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        }
    }
}

#pragma cplusplus off
s32 fn_801F50DC(void *arg0);
#pragma cplusplus reset
s32 fn_801F50DC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x74);
}

#pragma cplusplus off
void fn_801F50E4(void *arg0);
#pragma cplusplus reset
void fn_801F50E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
}

#pragma cplusplus off
s32 fn_801F50F0(void *arg0);
#pragma cplusplus reset
s32 fn_801F50F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x7C);
}

#pragma cplusplus off
void fn_801F50F8(void *arg0, f32 farg0, f32 farg1, f32 farg2);
#pragma cplusplus reset
void fn_801F50F8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    void fn_801F5130(void *, void *);
    f32 pos[4];

    pos[0] = farg0;
    pos[1] = farg1;
    pos[2] = farg2;
    pos[3] = lbl_8057448C;
    fn_801F5130(arg0, pos);
}

#pragma cplusplus off
void fn_801F5130(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801F5130(void *arg0, void *arg1) {
    s32 fn_801E7B80(s32);
    void fn_801F7570();
    M2C_UNK fn_803A1010();

    if (fn_801E7B80(M2C_FIELD(arg0, s32 *, 0x34)) < 0) {
        M2C_FIELD(arg1, f32 *, 4) = lbl_80574488;
    }
    fn_803A1010((u8 *)arg0 + 0xE0, arg1);
    fn_801F7570(M2C_FIELD(arg0, s32 *, 0x60), arg1);
}

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801F5194(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801F5194(void *arg0, s32 arg1) {
    s32 fn_801F083C(s32);
    s32 fn_801F4FE8(void *, s32);
    void *fn_801F0ED0(s32, s32);
    s32 fn_801F0F1C(s32);
    void fn_801F5130(void *, void *);
    void fn_801F5304(void *, s32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    f32 fn_8039E128(f32);
    s32 fn_80381544(f32);
    s32 fn_801E7EE8(s32, s32, void *);
    extern const f32 lbl_805744A4;
    extern const f32 lbl_805744A8;
    u8 pos[0x10];
    s32 id;

    if (arg1 >= 0x64) {
        id = fn_801F083C(arg1);
        if (id < 0) {
            return;
        }
    } else {
        id = arg1;
    }
    if (fn_801F4FE8(arg0, 7) != 0) {
        fn_801F5130(arg0, fn_801F0ED0(id, 0));
        fn_801F5304(arg0, fn_801F0F1C(id));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) == 6) {
        fn_801F5130(arg0, fn_801F0ED0(id, 1));
        return;
    }
    fn_8039EBFC(pos, fn_801F0ED0(id, 2), 0x10);
    fn_801F5304(arg0, fn_80381544(lbl_805744A8 * fn_8039E128(lbl_805744A4)));
    if (fn_801E7EE8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x90), pos) != 0
        || (M2C_FIELD(arg0, s32 *, 0x90) == 2 && (u32) (M2C_FIELD(arg0, s32 *, 0x74) - 2) <= 1)) {
        fn_801F5130(arg0, fn_801F0ED0(id, 1));
        return;
    }
    fn_801F5130(arg0, pos);
}
#pragma dont_inline reset
#pragma cplusplus off
void fn_801F52EC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F52EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0xE0, arg0);
}

#pragma cplusplus off
s32 fn_801F52FC(s32 arg0);
#pragma cplusplus reset
s32 fn_801F52FC(s32 arg0) {
    return arg0 + 0xE0;
}

#pragma cplusplus off
void fn_801F5304(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F5304(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
}

#pragma cplusplus off
s32 fn_801F530C(void *arg0);
#pragma cplusplus reset
s32 fn_801F530C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x110);
}

#pragma cplusplus off
s32 fn_801F5314(void *arg0);
#pragma cplusplus reset
s32 fn_801F5314(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x60);
}

#pragma cplusplus off
void fn_801F531C(void *arg0);
#pragma cplusplus reset
void fn_801F531C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x70) = 3;
}

#pragma cplusplus off
void fn_801F5328(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F5328(void *arg0, s32 arg1) {
    f32 fn_8035FA74(s32);
    s32 prev;

    if (arg1 >= 3 && M2C_FIELD(arg0, s32 *, 0x7C) > 2) {
        arg1 = 0;
    }
    prev = M2C_FIELD(arg0, s32 *, 0x80);
    if (arg1 != prev) {
        M2C_FIELD(arg0, s32 *, 0x94) = prev;
        M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(arg0, f32 *, 0xD0);
        M2C_FIELD(arg0, f32 *, 0xB8) = M2C_FIELD(arg0, f32 *, 0xD4);
        M2C_FIELD(arg0, s32 *, 0x80) = arg1;
        M2C_FIELD(arg0, f32 *, 0xD0) = lbl_80574488;
        M2C_FIELD(arg0, f32 *, 0xD4) = fn_8035FA74(((s32 *) ((char *) arg0 + 0x44))[arg1]);
        M2C_FIELD(arg0, f32 *, 0xBC) = lbl_80574498;
    }
}

#pragma scheduling 601
#pragma cplusplus off
M2C_UNK fn_801F53B0(s32 arg0, M2C_UNK arg1);
#pragma cplusplus reset
M2C_UNK fn_801F53B0(s32 arg0, M2C_UNK arg1) {
    fn_801F5328((void *) arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_80574488;
    M2C_FIELD(arg0, f32 *, 0xD0) = lbl_80574488;
}
#pragma scheduling reset

#pragma cplusplus off
s32 fn_801F53F0(void *arg0);
#pragma cplusplus reset
s32 fn_801F53F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80);
}

#pragma cplusplus off
void fn_801F53F8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F53F8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
}

#pragma cplusplus off
f32 fn_801F5400(void *arg0);
#pragma cplusplus reset
f32 fn_801F5400(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0xD8);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_801F5408(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F5408(void *arg0, s32 arg1) {
    M2C_UNK fn_801E68A0(s32, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    s32 fn_801F0FB4(f32 *);
    s32 fn_8039E1C8(s32);
    f32 v[3];
    s32 angle;

    if (fn_801F4FE8(arg0, 7) == 0) {
        fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), v);
        fn_803A1240(v, v, (s32) arg0 + 0xE0);
        fn_803A1100(v, v);
        angle = fn_801F0FB4(v);
        if (arg1 != 0) {
            angle = (fn_8039E1C8(0xE38) - 0x71C) + angle;
        }
        fn_801F5304(arg0, angle);
    }
}
#pragma dont_inline on
#pragma cplusplus off
void fn_801F54A4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801F54A4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    s32 fn_801F0FB4(f32 *);
    s32 fn_8039E1C8(s32);
    f32 v[3];
    s32 angle;

    fn_803A1010((s32) v, arg1, arg2);
    fn_803A1240(v, v, arg0 + 0xE0);
    fn_803A1100(v, v);
    angle = fn_801F0FB4(v);
    if (arg2 != 0) {
        angle = (fn_8039E1C8(0xE38) - 0x71C) + angle;
    }
    fn_801F5304((void *) arg0, angle);
}
#pragma dont_inline reset

#pragma cplusplus off
void fn_801F552C(s32 arg0);
#pragma cplusplus reset
void fn_801F552C(s32 arg0) {
    M2C_UNK fn_801F5194();
    fn_801F5194();
    fn_801F53B0(arg0, 1);
}

#pragma cplusplus off
void fn_801F5564(void *arg0);
#pragma cplusplus reset
void fn_801F5564(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_800DB500(void);
s32 fn_801E13CC(s32);
s32 fn_801E79A8(s32);
s32 fn_801E79CC(s32);
s32 fn_801E79E0(s32);
s32 fn_801E944C(s32);
s32 temp_r0;
s32 temp_r30;
void *temp_r31;
temp_r30=fn_80095D1C(0x1013);
temp_r31=(void *)fn_80095D1C(0x1003);
if (fn_801E13CC(temp_r30)!=0 || (temp_r31!=NULL && M2C_FIELD(temp_r31,s32*,0x5C)==2) || fn_800DB500()!=0 || fn_801E944C(M2C_FIELD(arg0,s32*,0x34))==0) {
fn_801F4F70(arg0,6,0);
} else if(fn_801F4FE8(arg0,7)!=0) { fn_801F4F70(arg0,6,1); }
else { fn_801F4F70(arg0,6,0); }
if(fn_801F4FE8(arg0,4)!=0) M2C_FIELD(arg0,s32*,0x9C)=0;
if(fn_801E79A8(M2C_FIELD(arg0,s32*,0x34))!=0 || fn_801E79CC(M2C_FIELD(arg0,s32*,0x34))!=0 || fn_801E79E0(M2C_FIELD(arg0,s32*,0x34))!=0) M2C_FIELD(arg0,s32*,0xA0)=5;
if(fn_801F4FE8(arg0,9)!=0) {
temp_r0=M2C_FIELD(arg0,s32*,0xA4)-1;
M2C_FIELD(arg0,s32*,0xA4)=temp_r0;
if(temp_r0<0) fn_801F4F70(arg0,9,0);
}
}

#pragma global_optimizer off
#pragma dont_inline on
#pragma cplusplus off
void fn_801F56C8(void *arg0);
#pragma cplusplus reset
void fn_801F56C8(void *arg0) {
 M2C_UNK fn_8000CD34(M2C_UNK,M2C_UNK,M2C_UNK);
 s32 fn_801E61AC(s32);
 void fn_801F7280(void *);
 s32 fn_8036B1F4(s32,s32,s32,s32);
 f32 fn_8039DF18(f32);
 void fn_8039E97C(s32,s32,s32);
 extern const f32 lbl_805744AC,lbl_805744B0,lbl_805744B4,lbl_805744B8;
 s32 obj,limit;
 if(!fn_801F4FE8(arg0,4)) M2C_FIELD(arg0,f32*,0xD0)+=M2C_FIELD(arg0,f32*,0xC0);
 if(M2C_FIELD(arg0,s32*,0x80)==1 && (fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744AC)<lbl_805744B0 || fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744B4)<lbl_805744B0)) {
 fn_8000CD34(0x4E46,0,0);
 } else if(M2C_FIELD(arg0,s32*,0x80)==2 && (fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744B8)<lbl_805744B0 || fn_8039DF18(M2C_FIELD(arg0,f32*,0xD0)-lbl_805744B4)<lbl_805744B0)) {
 fn_8000CD34(0x4E47,0,0);
 }
 if(M2C_FIELD(arg0,s32*,0x7C)==2) {
 if(M2C_FIELD(arg0,s32*,0x80)==1) {
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),6,0,0);fn_8039E97C(obj,obj,0x18444);
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),7,0,0);fn_8039E97C(obj,obj,0x18444);
 } else if(M2C_FIELD(arg0,s32*,0x80)==2) {
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),6,0,0);fn_8039E97C(obj,obj,0x2871C);
 obj=fn_8036B1F4(M2C_FIELD(arg0,s32*,0x58),7,0,0);fn_8039E97C(obj,obj,0x2871C);
 }
 if((u32)(M2C_FIELD(arg0,s32*,0x80)-1)<=1 && !fn_801E61AC(M2C_FIELD(arg0,s32*,0x34))) {
 limit=30;if(M2C_FIELD(arg0,s32*,0x80)==1)limit=50;
 M2C_FIELD(arg0,s32*,0x88)++;
 if(!M2C_FIELD(arg0,s32*,0x84) || M2C_FIELD(arg0,s32*,0x88)>limit) {
 fn_801F7280(arg0);fn_8000CD34(0x238A,(s32)((u8*)arg0+0x84),0);M2C_FIELD(arg0,s32*,0x88)=0;
 }
 } else fn_801F7280(arg0);
 }
 if(M2C_FIELD(arg0,s32*,0x80)<3) {
 while(M2C_FIELD(arg0,f32*,0xD0)>M2C_FIELD(arg0,f32*,0xD4))M2C_FIELD(arg0,f32*,0xD0)-=M2C_FIELD(arg0,f32*,0xD4);
 } else if(M2C_FIELD(arg0,f32*,0xD0)>=M2C_FIELD(arg0,f32*,0xD4)) {
 M2C_FIELD(arg0,f32*,0xD0)=M2C_FIELD(arg0,f32*,0xD4);fn_801F5328(arg0,0);
 }
}

#pragma global_optimizer reset
#pragma opt_propagation off
#pragma cplusplus off
void fn_801F5948(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801F5948(void *arg0, f32 *arg1) {
    void *fn_801E6954(s32, s32);
    s32 fn_801E7ABC(s32);
    s32 fn_801E9438(s32, s32);
    void fn_801E96B8(s32, s32, s32);
    s32 fn_801F4FE8(void *, s32);
    void fn_801F50B4(void *);
    void fn_801F52EC(s32, s32);
    void fn_801F5FDC(void *);
    void fn_801F60A8(void *, f32 *, f32 *);
    s32 fn_801F6620(void *, void *, s32);
    void fn_801F6B6C(void *, f32 *);
    void fn_801F6DBC(void *, f32 *);
    void fn_801F6F5C(void *, s32);
    void fn_801F73D8(void *, s32);
    void fn_801F7578(s32, s32);
    s32 fn_801F7A94(void *);
    s32 fn_801F7ABC(void *);
    s32 fn_801F7AC4(void *);
    void fn_801F7ACC(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A1100(f32 *, f32 *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A12B0(s32, f32);
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574490;
    extern const f32 lbl_80574498;
    extern const f32 lbl_805744B4;
    extern const f32 lbl_805744BC;
    extern const f32 lbl_805744C0;
    extern const f32 lbl_805744C4;
    extern const f32 lbl_805744C8;
    extern const f32 lbl_805744CC;
    extern const f32 lbl_805744D0;
    extern const f32 lbl_805744D4;
    extern const f32 lbl_805744D8;
    extern const f32 lbl_805744DC;
    extern const f32 lbl_805744E0;
    extern const f32 lbl_805744E4;
    extern const f32 lbl_805744E8;
    f32 pos[4];
    f32 vecA[4];
    f32 vecB[4];
    f32 vecC[4];
    f32 dist;
    s32 state;
    s32 mode;
    s32 v28;
    s32 v29;

    state = M2C_FIELD(arg0, s32 *, 0x74);
    if ((u32) (state - 2) <= 1) goto state23;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 4) goto state4;
    if (state == 5) goto state5;
    return;

state0:
    fn_801F6F5C(arg0, (s32) arg1);
    return;

state1:
    if (fn_801F4FE8(arg0, 6) == 0 || fn_801F4FE8(arg0, 4) != 0) {
        M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80574488;
        M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80574488;
    }
    if (fn_8039DF18(M2C_FIELD(arg0, f32 *, 0xAC) - M2C_FIELD(arg0, f32 *, 0xC4)) > lbl_80574490
        || fn_8039DF18(M2C_FIELD(arg0, f32 *, 0xB0) - M2C_FIELD(arg0, f32 *, 0xC8)) > lbl_80574490) {
        fn_801F60A8(arg0, (f32 *) ((u8 *) arg0 + 0xF0), (f32 *) ((u8 *) arg0 + 0x100));
        M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xAC);
        M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0xB0);
    }
    ((M2C_UNK (*)(f32 *, f32 *, f32)) fn_803A12B0)(vecA, (f32 *) ((u8 *) arg0 + 0xF0), M2C_FIELD(arg0, f32 *, 0xAC));
    ((M2C_UNK (*)(f32 *, f32 *, f32)) fn_803A12B0)(vecB, (f32 *) ((u8 *) arg0 + 0x100), M2C_FIELD(arg0, f32 *, 0xB0));
    fn_803A11D0(arg1, vecA, vecB);
    dist = fn_803A1194(arg1);
    fn_803A1100(arg1, arg1);
    if (dist >= lbl_805744BC) {
        fn_801F6B6C(arg0, arg1);
    } else if (dist >= lbl_80574498) {
        fn_801F6DBC(arg0, arg1);
    } else {
        fn_801F6F5C(arg0, (s32) arg1);
    }
    M2C_FIELD(arg0, f32 *, 0xD8) = fn_803A1194(arg1);
    return;

state23:
    fn_801F52EC((s32) fn_801E6954(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x8C)), (s32) pos);
    dist = fn_80377728((u8 *) arg0 + 0xE0, pos);
    v28 = fn_801F6620(arg0, pos, (s32) arg1);
    if (v28 == 0) {
        fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
    }
    fn_803A1100(arg1, arg1);
    mode = M2C_FIELD(arg0, s32 *, 0x80);
    if (mode == 2) goto mode2;
    if (mode == 1) goto mode1;
    if (mode == 0) goto mode03;
    if (mode == 3) goto mode03;
    return;

mode2:
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
    } else {
        fn_801F6B6C(arg0, arg1);
    }
    return;

mode1:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

mode03:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist >= lbl_805744B4 || v28 != 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801F6F5C(arg0, (s32) arg1);
    return;

state4:
    v28 = fn_801F7A94((void *) M2C_FIELD(arg0, s32 *, 0x60));
    v29 = fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34));
    if (fn_801E9438(M2C_FIELD(arg0, s32 *, 0x34), 9) != 0 && v29 != 4) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    if (fn_801F7AC4((void *) M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        if (v28 / 100 - 1 == 5 && v29 == 4) {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
            fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
            fn_803A1100(arg1, arg1);
            if (fn_801F4FE8(arg0, 8) != 0) {
                fn_801F6B6C(arg0, arg1);
                return;
            }
            fn_801F6DBC(arg0, arg1);
            return;
        }
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F73D8((void *) M2C_FIELD(arg0, s32 *, 0x60), fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34)));
    fn_801F7578(M2C_FIELD(arg0, s32 *, 0x60), (s32) pos);
    fn_803A1010(vecC, (u8 *) arg0 + 0xE0);
    vecC[1] = lbl_80574488;
    fn_803A1240(arg1, pos, (s32) vecC);
    dist = fn_803A1194(arg1);
    fn_803A1100(arg1, arg1);
    fn_801F5FDC(arg0);
    v29 = fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0;
    fn_801F7ACC((void *) M2C_FIELD(arg0, s32 *, 0x60), v29);
    if (dist < lbl_805744D0 && fn_801F7ABC((void *) M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    if (fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

state5:
    v29 = fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34));
    fn_801F5FDC(arg0);
    if (v29 == 5) {
        v28 = 0x25D;
        pos[0] = lbl_805744D4;
        pos[1] = lbl_80574488;
        pos[2] = lbl_805744D8;
        pos[3] = lbl_8057448C;
    } else if (v29 == 4) {
        v28 = 0x1F9;
        if (M2C_FIELD(arg0, f32 *, 0xE8) > lbl_805744DC) {
            pos[0] = lbl_805744E0;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744E4;
            pos[3] = lbl_8057448C;
        } else {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
        return;
    }
    if (fn_80377728((u8 *) arg0 + 0xE0, pos) > lbl_805744E8) {
        fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
        fn_803A1100(arg1, arg1);
        if (fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0) {
            fn_801F6B6C(arg0, arg1);
            return;
        }
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801E96B8(M2C_FIELD(arg0, s32 *, 0x34), v28, 2);
    fn_801F50B4(arg0);
    fn_801F6F5C(arg0, (s32) arg1);
    return;
}
#pragma opt_propagation reset
#pragma cplusplus off
void fn_801F5FDC(void *arg0);
#pragma cplusplus reset
void fn_801F5FDC(void *arg0) {
#pragma global_optimizer reset
    extern void *lbl_8043B948[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_805744B8;
    extern const f32 lbl_805744EC;

    if (M2C_FIELD(arg0, f32 *, 0xCC) > lbl_80574488) {
        if (fn_801F4FE8(arg0, 4) == 0) {
            M2C_FIELD(arg0, f32 *, 0xCC) -= lbl_8057448C;
        }
    } else if (M2C_FIELD(lbl_8043B948[0], u64 *, 0x48) & 0x200020) {
        if (fn_801F4FE8(arg0, 8) == 0) {
            M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805744EC;
        }
        fn_801F4F70(arg0, 8, 1);
    } else {
        if (fn_801F4FE8(arg0, 8) != 0) {
            M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805744B8;
        }
        fn_801F4F70(arg0, 8, 0);
    }
}

#pragma cplusplus off
void fn_801F60A8(void *arg0, f32 *arg1, f32 *arg2);
#pragma cplusplus reset
void fn_801F60A8(void *arg0, f32 *arg1, f32 *arg2) {
    typedef TexV4_801F4A54 Vec4;
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern const f32 lbl_80574488;
    Vec4 c;
    Vec4 b;
    Vec4 a;

    a = lbl_803C7A88;
    fn_8035E844(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24), c.v);
    fn_8035E898(M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24), b.v);
    fn_803A1240(arg2, b.v, (s32) c.v);
    fn_803A1018(arg1, arg2, a.v);
    arg1[1] = lbl_80574488;
    arg2[1] = lbl_80574488;
    fn_803A1100(arg1, arg1);
    fn_803A1100(arg2, arg2);
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801F616C(void *arg0, f32 *arg1);
#pragma cplusplus reset
s32 fn_801F616C(void *arg0, f32 *arg1) {
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A11D0();
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039E9C0();
    M2C_UNK fn_801E7B98();
    f32 mtx[12];
    f32 dir[4];
    f32 pos[4];
    s32 angle;

    fn_803A1010(dir, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        M2C_FIELD(arg0, f32 *, 0xE4) = pos[1];
        return 1;
    }
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, 0x1388);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        angle = 0x1F4;
    } else {
        fn_8039E28C(mtx);
        fn_8039E9C0(mtx, mtx, -0x1388);
        fn_8039E750(dir, mtx, arg1);
        fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
        if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
            angle = 0x1F4;
        } else {
            fn_8039E28C(mtx);
            fn_8039E9C0(mtx, mtx, 0x2710);
            fn_8039E750(dir, mtx, arg1);
            fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
            if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
                angle = 0x157C;
            } else {
                fn_8039E28C(mtx);
                fn_8039E9C0(mtx, mtx, -0x2710);
                fn_8039E750(dir, mtx, arg1);
                fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
                if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
                    angle = 0x157C;
                } else {
                    angle = 0x2904;
                }
            }
        }
    }
    goto check;
loop:
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, angle);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        M2C_FIELD(arg0, f32 *, 0xE4) = pos[1];
        fn_803A1010(arg1, dir);
        return 1;
    }
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, -angle);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        M2C_FIELD(arg0, f32 *, 0xE4) = pos[1];
        fn_803A1010(arg1, dir);
        return 1;
    }
    angle += 0x1F4;
check:
    if (angle < 0x3A98) goto loop;
    return 0;
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801F6468(void *self);
#pragma cplusplus reset
void fn_801F6468(void *self) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_801E8128(s32, M2C_UNK);
    M2C_UNK fn_801E9030(s32);
    M2C_UNK fn_801E916C(s32);
    M2C_UNK fn_801E92A8(s32);
    
    void fn_801F7280(void *);
    f32 fn_8037F78C(void *, M2C_UNK);
    extern void *lbl_8043B948[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574494;
    void *temp_r31;
void *arg0=self;

    temp_r31 = lbl_8043B948[0];
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_80574488;
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) lbl_80574488;
    fn_801F5FDC(arg0);
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 8) {
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_8057448C;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 4) {
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_80574494;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 1) {
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) lbl_8057448C;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) & 2) {
        M2C_FIELD(arg0, f32 *, 0xB0) = (f32) lbl_80574494;
    }
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0xAC) + fn_8037F78C(temp_r31, 1));
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(arg0, f32 *, 0xB0) + fn_8037F78C(temp_r31, 0));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) == 1) {
        if ((M2C_FIELD(temp_r31, u64 *, 0x50) & 0x100010) && (fn_801E8128(M2C_FIELD(arg0, s32 *, 0x34), -1) != 0)) {
            fn_8000CD34(0xF, 0, 0);
            fn_801F7280(arg0);
        }
        if (M2C_FIELD(temp_r31, u64 *, 0x50) & 0x82000) {
            fn_801E9030(M2C_FIELD(arg0, s32 *, 0x34));
        }
        if (M2C_FIELD(temp_r31, u64 *, 0x50) & 0x20100) {
            fn_801E916C(M2C_FIELD(arg0, s32 *, 0x34));
        }
        if (M2C_FIELD(temp_r31, u64 *, 0x50) & 0x41000) {
            fn_801E92A8(M2C_FIELD(arg0, s32 *, 0x34));
        }
    }
}
#pragma dont_inline reset

#pragma cplusplus off
void fn_801F65D0(void *arg0);
#pragma cplusplus reset
void fn_801F65D0(void *arg0) {
    f32 fn_8039E128(f32);

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (lbl_805744F0 + fn_8039E128(lbl_805744F4));
}

#pragma cplusplus off
s32 fn_801F6620(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801F6620(void *arg0, void *arg1, s32 arg2) {
s32 fn_801E7ABC(s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_803A1240(f32 *,f32 *,s32);
extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
extern const f32 lbl_805744B0;
extern const f32 lbl_805744E8;
extern const f32 lbl_805744EC;
extern const f32 lbl_805744F8;
extern const f32 lbl_805744FC;
extern const f32 lbl_80574500;
extern const f32 lbl_80574504;
extern const f32 lbl_80574508;
extern const f32 lbl_8057450C;
extern const f32 lbl_80574510;
extern const f32 lbl_80574514;
extern const f32 lbl_80574518;
extern const f32 lbl_8057451C;
extern const f32 lbl_80574520;
extern const f32 lbl_80574524;
extern const f32 lbl_80574528;
extern const f32 lbl_8057452C;
extern const f32 lbl_80574530;
extern const f32 lbl_80574534;
extern const f32 lbl_80574538;
extern const f32 lbl_8057453C;
extern const f32 lbl_80574540;
extern const f32 lbl_80574544;
extern const f32 lbl_80574548;
extern const f32 lbl_8057454C;
extern const f32 lbl_80574550;
extern const f32 lbl_80574554;
extern const f32 lbl_80574558;
    f32 pos[4];
    f32 temp_f1;
    f32 threshold;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    s32 temp_r3;

    temp_f3 = M2C_FIELD(arg1,f32 *,0x0);
    temp_f2 = M2C_FIELD(arg0,f32 *,0xE0);
    temp_f1 = M2C_FIELD(arg1,f32 *,0x8);
    temp_f31 = temp_f3 - temp_f2;
    temp_f30 = temp_f1 - M2C_FIELD(arg0,f32 *,0xE8);
    temp_r3 = fn_801E7ABC(M2C_FIELD(arg0,s32 *,0x34));
    switch (temp_r3) {                              /* irregular */
    case 3:
        if (fn_8039DF18(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((M2C_FIELD(arg1,f32 *,0x8) > lbl_805744F8) && (M2C_FIELD(arg0,f32 *,0xE8) < lbl_805744F8)) || ((M2C_FIELD(arg0,f32 *,0xE8) > lbl_805744F8) && (M2C_FIELD(arg1,f32 *,0x8) < lbl_805744F8))) {
            temp_f4 = temp_f31 / temp_f30;
            temp_f1 = M2C_FIELD(arg0,f32 *,0xE8);
            threshold = lbl_805744FC;
            temp_f4_2 = (lbl_805744F8 * temp_f4) + -((temp_f4 * temp_f1) - M2C_FIELD(arg0,f32 *,0xE0));
            if ((threshold < temp_f4_2) && (temp_f4_2 < lbl_80574500)) {
                temp_f1_2 = M2C_FIELD(arg1,f32 *,0x0);
                if (temp_f1_2 > threshold) {
                    if (temp_f1_2 < lbl_80574504) {
                        pos[0] = lbl_80574508;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_8057450C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                    return 1;
                }
            }
            if ((lbl_80574510 < temp_f4_2) && (temp_f4_2 < lbl_80574514)) {
                temp_f1_3 = M2C_FIELD(arg1,f32 *,0x0);
                if (temp_f1_3 < lbl_80574514) {
                    if (temp_f1_3 > lbl_80574518) {
                        pos[0] = lbl_8057451C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_80574520;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                    return 1;
                }
            }
            goto block_63;
        }
        break;
    case 4:
        if (fn_8039DF18(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((M2C_FIELD(arg1,f32 *,0x0) > lbl_80574524) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574524)) || ((M2C_FIELD(arg0,f32 *,0xE0) > lbl_80574524) && (M2C_FIELD(arg1,f32 *,0x0) < lbl_80574524))) {
            temp_f4_3 = temp_f30 / temp_f31;
            temp_f1_4 = (lbl_80574524 * temp_f4_3) + -((temp_f4_3 * M2C_FIELD(arg0,f32 *,0xE0)) - M2C_FIELD(arg0,f32 *,0xE8));
            if ((lbl_80574528 < temp_f1_4) && (temp_f1_4 < lbl_8057452C)) {
                if (M2C_FIELD(arg1,f32 *,0x8) < lbl_80574530) {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                return 1;
            }
            goto block_63;
        }
        if (((M2C_FIELD(arg1,f32 *,0x0) > lbl_80574538) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574538)) || ((M2C_FIELD(arg0,f32 *,0xE0) > lbl_80574538) && (M2C_FIELD(arg1,f32 *,0x0) < lbl_80574538))) {
            temp_f4_4 = temp_f30 / temp_f31;
            temp_f1_5 = (lbl_80574538 * temp_f4_4) + -((temp_f4_4 * M2C_FIELD(arg0,f32 *,0xE0)) - M2C_FIELD(arg0,f32 *,0xE8));
            if ((lbl_80574528 < temp_f1_5) && (temp_f1_5 < lbl_8057452C)) {
                if (M2C_FIELD(arg1,f32 *,0x8) < lbl_80574530) {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                return 1;
            }
        }
        goto block_63;
    case 5:
        if ((lbl_8057453C < M2C_FIELD(arg1,f32 *,0x0)) && (M2C_FIELD(arg1,f32 *,0x0) < lbl_80574540) && (M2C_FIELD(arg1,f32 *,0x8) < lbl_805744E8) && (M2C_FIELD(arg0,f32 *,0xE0) > lbl_80574544)) {
            pos[0] = lbl_80574548;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        if ((lbl_8057453C < M2C_FIELD(arg0,f32 *,0xE0)) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574540) && (M2C_FIELD(arg0,f32 *,0xE8) < lbl_8057454C) && (M2C_FIELD(arg1,f32 *,0x0) > lbl_80574544)) {
            pos[0] = lbl_80574550;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574554;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        if ((M2C_FIELD(arg1,f32 *,0x0) < lbl_80574558) && (M2C_FIELD(arg0,f32 *,0xE0) < lbl_80574558) && (((M2C_FIELD(arg1,f32 *,0x8) > lbl_80574554) && (M2C_FIELD(arg0,f32 *,0xE8) < lbl_8057454C)) || ((M2C_FIELD(arg0,f32 *,0xE8) > lbl_80574554) && (M2C_FIELD(arg1,f32 *,0x8) < lbl_8057454C)))) {
            pos[0] = lbl_80574524;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        goto block_63;
    }
block_63:
 return 0;
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_801F6B6C(void *arg0,f32 *arg1);
#pragma cplusplus reset
void fn_801F6B6C(void *arg0,f32 *arg1) {
void fn_801F6DBC(void*,f32*);s32 fn_801F616C(void*,f32*);
void *fn_801E6820(s32);s32 fn_801E68F8(s32);
M2C_UNK fn_803A12B0(s32,f32);M2C_UNK fn_803A1010();M2C_UNK fn_803A1100(f32*,f32*);
extern const f32 lbl_8057455C,lbl_80574560,lbl_80574564,lbl_80574568,lbl_8057449C,lbl_80574488;
f32 z[4];f32 x[4];f32 speed;
if(fn_801F4FE8(arg0,9)){fn_801F6DBC(arg0,arg1);return;}
M2C_FIELD(arg0,s32*,0x9C)=0;
if(M2C_FIELD(arg0,s32*,0x7C)==2 || (M2C_FIELD(arg0,s32*,0x74)==2 && fn_801E68F8(M2C_FIELD(arg0,s32*,0x34))==2))
M2C_FIELD(arg0,f32*,0xD8)=lbl_8057455C;
else if(M2C_FIELD(arg0,s32*,0x7C)==9) M2C_FIELD(arg0,f32*,0xD8)=lbl_80574560;
else if((u32)(M2C_FIELD(arg0,s32*,0x7C)-6)<=1) M2C_FIELD(arg0,f32*,0xD8)=lbl_80574564;
else M2C_FIELD(arg0,f32*,0xD8)=lbl_80574568;
if(fn_801F50DC(arg0)==2){
speed=fn_801F5400(fn_801E6820(M2C_FIELD(arg0,s32*,0x34)));
if(speed>lbl_8057449C && speed<M2C_FIELD(arg0,f32*,0xD8))
M2C_FIELD(arg0,f32*,0xD8)=fn_801F5400(fn_801E6820(M2C_FIELD(arg0,s32*,0x34)));
}
((M2C_UNK (*)(f32*,f32*,f32))fn_803A12B0)(arg1,arg1,M2C_FIELD(arg0,f32*,0xD8));
if(M2C_FIELD(arg0,s32*,0x74)==2){
if(fn_801F616C(arg0,arg1)){fn_801F5328(arg0,2);return;}
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];fn_803A1100(z,z);
if(fn_801F616C(arg0,z)){fn_803A1010(arg1,z);fn_801F5328(arg0,2);return;}
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];fn_803A1100(x,x);
if(fn_801F616C(arg0,x)){fn_803A1010(arg1,x);fn_801F5328(arg0,2);return;}
M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;fn_801F5328(arg0,0);return;
}
if(fn_801F616C(arg0,arg1)){fn_801F5328(arg0,2);return;}
M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;fn_801F5328(arg0,0);
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801F6DBC(void *arg0,f32 *arg1);
#pragma cplusplus reset
void fn_801F6DBC(void *arg0,f32 *arg1) {
void fn_801F6B6C(void*,f32*);s32 fn_801F616C(void*,f32*);
M2C_UNK fn_803A12B0(s32,f32);M2C_UNK fn_803A1010();M2C_UNK fn_803A1100(f32*,f32*);f32 fn_803A1194(void*);
extern const f32 lbl_8057449C,lbl_80574488;
f32 z[4]; f32 x[4];
if(fn_801F4FE8(arg0,10)){fn_801F6B6C(arg0,arg1);return;}
M2C_FIELD(arg0,s32*,0x9C)=0;
((M2C_UNK (*)(f32*,f32*,f32))fn_803A12B0)(arg1,arg1,lbl_8057449C);
if(M2C_FIELD(arg0,s32*,0x74)==2){
if(fn_801F616C(arg0,arg1))fn_801F5328(arg0,1);
else {
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];fn_803A1100(z,z);
if(fn_801F616C(arg0,z)){fn_803A1010(arg1,z);fn_801F5328(arg0,1);}
else {
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];fn_803A1100(x,x);
if(fn_801F616C(arg0,x)){fn_803A1010(arg1,x);fn_801F5328(arg0,1);}
else {M2C_FIELD(arg0,f32*,0xD8)=lbl_80574488;fn_801F5328(arg0,0);}
}
}
}else if(fn_801F616C(arg0,arg1))fn_801F5328(arg0,1);
else fn_801F5328(arg0,0);
M2C_FIELD(arg0,f32*,0xD8)=fn_803A1194(arg1);
}

#pragma cplusplus off
void fn_801F6F5C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801F6F5C(void *arg0, s32 arg1) {
    M2C_UNK fn_801E7B98(s32, void *, M2C_UNK);
    M2C_UNK fn_803A12B0(s32, f32);
    extern const f32 lbl_80574488;
    s32 temp_r0;

    M2C_FIELD(arg0, f32 *, 0xD8) = lbl_80574488;
    fn_803A12B0(arg1, lbl_80574488);
    if (M2C_FIELD(arg0, s32 *, 0x80) != 3) {
        if (M2C_FIELD(arg0, s32 *, 0x9C) < M2C_FIELD(arg0, s32 *, 0x98)) {
            if (fn_801F4FE8(arg0, 4) == 0 && fn_801F4FE8(arg0, 6) != 0) {
                temp_r0 = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
                M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0;
                if (temp_r0 > 0x3C) {
                    fn_801E7B98(M2C_FIELD(arg0, s32 *, 0x34), arg0, 0);
                }
            }
            fn_801F5328(arg0, 0);
        } else {
            fn_801F65D0(arg0);
            fn_801F5328(arg0, 3);
        }
    }
}

#pragma global_optimizer off
#pragma fp_contract off
#pragma scheduling 750
#pragma opt_propagation off
#pragma inline all
#pragma cplusplus off
void fn_801F7020(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801F7020(void *arg0, void *arg1) {
    s32 fn_801E7A80(s32);
    s32 fn_801E7ABC(s32);
    s32 fn_801E6AF0(s32, void *, void *, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    f32 fn_80377728(void *, void *);
    void fn_80362BB0(void *);
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_803699FC(s32, void *);
    M2C_UNK fn_80369938(s32, void *, void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    extern const AnimEntry7708 lbl_803C7708[];
    extern const f32 lbl_8057448C, lbl_8057456C, lbl_80574570, lbl_80574574;
    f32 new_var3;
    AnimEntry7708 d;
    f32 params[8];
    f32 pos[4];
    f32 sp10[4];
    f32 sp8;
    s32 r31;
    f32 f31;
    s32 handle;
    s32 i;
 f32 pz,py,px;
 f32 az,ay,ax,aw,bz,by,bx,bw;

    i = fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) * 6 + fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34));
    *(u32 *)&d.scale=*(const u32 *)&lbl_803C7708[i].scale;
    *(AnimVec4_7708 *)d.a=*(const AnimVec4_7708 *)lbl_803C7708[i].a;
    *(AnimVec4_7708 *)d.b=*(const AnimVec4_7708 *)lbl_803C7708[i].b;
    *(AnimVec3_7708 *)d.pos=*(const AnimVec3_7708 *)lbl_803C7708[i].pos;
    r31 = 1;
    bx=d.b[0]; by=d.b[1]; bz=d.b[2]; bw=d.b[3];
    ax=d.a[0]; ay=d.a[1]; az=d.a[2]; aw=d.a[3];
    params[7] = aw;
    new_var3 = d.scale;
    f31 = new_var3;
    params[4] = ax;
    params[5] = ay;
    params[6] = az;
    params[3] = bw;
    params[0] = bx;
    params[1] = by;
    params[2] = bz;
    if (fn_801E7A80(M2C_FIELD(arg0, s32 *, 0x34)) == 1) {
        r31 = fn_801E6AF0(M2C_FIELD(arg0, s32 *, 0x34), (u8 *)arg0 + 0xE0, sp10, &sp8);
        if (r31 != 0) {
            fn_803A1240(pos, (f32 *)((u8 *)arg0 + 0xE0), (s32)sp10);
            sp10[1] = M2C_FIELD(arg0, f32 *, 0xE4);
            if (fn_801E7ABC(M2C_FIELD(arg0, s32 *, 0x34)) == 4) {
                f31 = lbl_8057456C;
            } else {
                f31 = lbl_8057448C - lbl_80574570 * (fn_80377728((u8 *)arg0 + 0xE0, sp10) - sp8);
            }
        } else {
            f31 = lbl_80574574;
        }
        if (f31 < lbl_80574574) {
            f31 = lbl_80574574;
        } else if (f31 > lbl_8057448C) {
            f31 = lbl_8057448C;
        }
    } else {
        pz=d.pos[2]; py=d.pos[1]; px=d.pos[0];
        pos[0]=px; pos[1]=py; pos[2]=pz;
        pos[3] = lbl_8057448C;
    }
    fn_80362BB0(arg1);
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x120), f32 *, 0x3C) = f31;
    fn_803699FC(M2C_FIELD(arg0, s32 *, 0x68), &params[4]);
    handle = M2C_FIELD(arg0, s32 *, 0x68);
    fn_80362C34(arg1);
    fn_80369E98(M2C_FIELD(arg1, s32 *, 0x180), handle);
    if (r31 != 0) {
        fn_80369938(M2C_FIELD(arg0, s32 *, 0x6C), pos, params);
        handle = M2C_FIELD(arg0, s32 *, 0x6C);
        fn_80362C34(arg1);
        fn_80369EA0(M2C_FIELD(arg1, s32 *, 0x180), 0, handle);
    }
}
#pragma inline reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma fp_contract reset
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801F7280(void *arg0);
#pragma cplusplus reset
void fn_801F7280(void *arg0) {
    M2C_UNK fn_80011F78(s32);

    fn_80011F78((s32) arg0 + 0x84);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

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

/* this file's .sdata2 pool (0x80574488-0x80574578) */
const f32 lbl_80574488 = 0.0f;
const f32 lbl_8057448C = 1.0f;
const f32 lbl_80574490 = 0.05f;
const f32 lbl_80574494 = -1.0f;
const f32 lbl_80574498 = 0.2f;
const f32 lbl_8057449C = 0.5f;
const f32 lbl_805744A0 = -0.05f;
const f32 lbl_805744A4 = 3.6e+02f;
const f32 lbl_805744A8 = 182.04445f;
const f32 lbl_805744AC = 7.0f;
const f32 lbl_805744B0 = 0.001f;
const f32 lbl_805744B4 = 18.0f;
const f32 lbl_805744B8 = 8.0f;
const f32 lbl_805744BC = 0.93f;
const f32 lbl_805744C0 = 13.0f;
const f32 lbl_805744C4 = 22.0f;
const f32 lbl_805744C8 = 132.0f;
const f32 lbl_805744CC = -2.5e+02f;
const f32 lbl_805744D0 = 3.0f;
const f32 lbl_805744D4 = 134.0f;
const f32 lbl_805744D8 = -11.0f;
const f32 lbl_805744DC = -1.6e+02f;
const f32 lbl_805744E0 = 1.2e+02f;
const f32 lbl_805744E4 = -1.7e+02f;
const f32 lbl_805744E8 = 5.0f;
const f32 lbl_805744EC = 1e+01f;
const f32 lbl_805744F0 = 4e+02f;
const f32 lbl_805744F4 = 2e+02f;
const f32 lbl_805744F8 = 4e+01f;
const f32 lbl_805744FC = 37.0f;
const f32 lbl_80574500 = 2.1e+02f;
const f32 lbl_80574504 = 123.0f;
const f32 lbl_80574508 = 35.0f;
const f32 lbl_8057450C = 212.0f;
const f32 lbl_80574510 = -1.3e+02f;
const f32 lbl_80574514 = -4.0f;
const f32 lbl_80574518 = -67.0f;
const f32 lbl_8057451C = -2.0f;
const f32 lbl_80574520 = -132.0f;
const f32 lbl_80574524 = -25.0f;
const f32 lbl_80574528 = 11.0f;
const f32 lbl_8057452C = 64.0f;
const f32 lbl_80574530 = 38.0f;
const f32 lbl_80574534 = 65.0f;
const f32 lbl_80574538 = 25.0f;
const f32 lbl_8057453C = 75.0f;
const f32 lbl_80574540 = 93.0f;
const f32 lbl_80574544 = 92.0f;
const f32 lbl_80574548 = 7e+01f;
const f32 lbl_8057454C = 2e+01f;
const f32 lbl_80574550 = 91.0f;
const f32 lbl_80574554 = 3e+01f;
const f32 lbl_80574558 = -3e+01f;
const f32 lbl_8057455C = 1.5f;
const f32 lbl_80574560 = 1.9f;
const f32 lbl_80574564 = 1.85f;
const f32 lbl_80574568 = 2.0f;
const f32 lbl_8057456C = 0.85f;
const f32 lbl_80574570 = 0.03f;
const f32 lbl_80574574 = 0.4f;
