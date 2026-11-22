/* Functions from 0x801F99C4 to 0x801FABD8, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_80409770[0xEE], *lbl_80409B3C[0x7];  /* defined below with the file's .data */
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

#pragma cplusplus off
void fn_801F99C4(void *arg0);
#pragma cplusplus reset
void fn_801F99C4(void *arg0) {
s32 fn_80095D1C(s32);
void *fn_801E6954(s32,s32);
void fn_801F50F8(void*,f32,f32,f32);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2;
s32 p,a,type,count;
f32 x,z;
void *target,*obj;
p=fn_80095D1C(0x1014);
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
target=fn_801E6954(p,a);
if(target!=NULL){
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0) x=(f32)M2C_FIELD(arg0,s32*,0x28);
else if(type==1) x=M2C_FIELD(arg0,f32*,0x28);
else x=0.0f;
type=M2C_FIELD(arg0,s32*,0x4C);
if(type==0) z=(f32)M2C_FIELD(arg0,s32*,0x3C);
else if(type==1) z=M2C_FIELD(arg0,f32*,0x3C);
else z=0.0f;
fn_801F50F8(target,x,0.0f,z);
v.obj=NULL;v.value.i=1;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}else{
v2.obj=NULL;v2.value.i=0;v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

#pragma cplusplus off
void fn_801F9B74(void *arg0);
#pragma cplusplus reset
void fn_801F9B74(void *arg0) {
s32 fn_80095D1C(s32);
void *fn_801E6954(s32,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2;
s32 p,a,b,type,count;
void *target,*obj;
p=fn_80095D1C(0x1014);
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
target=fn_801E6954(p,a);
if(target!=NULL){
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0) b=M2C_FIELD(arg0,s32*,0x28);
else if(type==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
fn_801F5304(target,(b<<16)/360);
v.obj=NULL;
v.value.i=1;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}else{
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

#pragma cplusplus off
void fn_801F9CEC(void *arg0);
#pragma cplusplus reset
void fn_801F9CEC(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E6180(s32, s32);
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
    fn_801E6180(param, value);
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
void fn_801F9DA8(void *arg0);
#pragma cplusplus reset
void fn_801F9DA8(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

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
void fn_801F9E18(void *arg0);
#pragma cplusplus reset
void fn_801F9E18(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E6188(s32, s32);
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
    fn_801E6188(param, value);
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
void fn_801F9ED4(void *arg0);
#pragma cplusplus reset
void fn_801F9ED4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E7A80();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E7A80();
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

#pragma global_optimizer off
#pragma cplusplus off
void fn_801F9F5C(void *arg0);
#pragma cplusplus reset
void fn_801F9F5C(void *arg0) {
    s32 fn_80095D1C(s32);
    u8 *fn_801E6A6C(s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant found;
    Variant v;
    void *p;
    s32 i;
    s32 a, count;
    void *obj;
    p=fn_801E6A6C(fn_80095D1C(0x1014));
    for(i=0;i<3;i++,p=(u8 *)p+0x24) {
        if(M2C_FIELD(arg0,s32 *,0x24)==0) a=M2C_FIELD(arg0,s32 *,0x14);
        else if(M2C_FIELD(arg0,s32 *,0x24)==1) a=(s32)M2C_FIELD(arg0,f32 *,0x14);
        else a=0;
        if(M2C_FIELD(p,s32 *,0x30)==a) {
            found.obj=NULL; found.value.i=i; found.type=0;
            M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
            fn_8009AE54((s32)((u8 *)arg0+0x29C),&found);
            if((s32)&found.obj != 0) {
                obj=found.obj;
                if((s32)obj != 0) {
                    count=M2C_FIELD(obj,s32 *,8)-1;
                    M2C_FIELD(obj,s32 *,8)=count;
                    if(count==0) fn_8037D0E8(obj,0);
                }
            }
        }
    }
    v.obj=NULL; v.value.i=-1; v.type=0;
    M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)((u8 *)arg0+0x29C),&v);
    if((s32)&v.obj != 0) {
        obj=v.obj;
        if((s32)obj != 0) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801FA0A0(void *arg0);
#pragma cplusplus reset
void fn_801FA0A0(void *arg0) {
s32 fn_80095D1C(s32); u8 *fn_801E6A6C(s32);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2; void *obj; u8 *p; s32 type; s32 value,count;
p=fn_801E6A6C(fn_80095D1C(0x1014));
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
if(value<0)goto invalid;
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
if(value>=3)goto invalid;
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
v.value.i=M2C_FIELD(p+value*0x24,s32*,0x30);v.obj=NULL;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
return;
invalid:
v2.obj=NULL;v2.value.i=-1;v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}

#pragma cplusplus off
void fn_801FA234(void *arg0);
#pragma cplusplus reset
void fn_801FA234(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void *fn_801E6A28(void *, s32);
    M2C_UNK fn_801F1CEC(void *, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v, v2;
    void *obj;
    void *p;
    void *q;
    s32 value;
    s32 count;

    p = (void *) fn_80095D1C(0x1014);
    q = fn_801E6A28(p, 0);
    if (q != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        M2C_FIELD(p, s32 *, 0x52C) = value;
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        fn_801F1CEC(q, value);
        v.obj = NULL;
        v.value.i = 1;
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
    } else {
        v2.obj = NULL;
        v2.value.i = 0;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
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
    }
}

#pragma cplusplus off
void fn_801FA3A0(void *arg0);
#pragma cplusplus reset
void fn_801FA3A0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void fn_801E0F4C();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1013);
    fn_801E0F4C();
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
void fn_801FA428(void *arg0);
#pragma cplusplus reset
void fn_801FA428(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void fn_801E0FB0();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1013);
    fn_801E0FB0();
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
void fn_801FA4B0(void *arg0);
#pragma cplusplus reset
void fn_801FA4B0(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_801E0EB8(void);
s32 fn_801E0EAC(s32);
void fn_801E0F4C(s32);
void fn_801E0DE8(s32,s32);
void fn_801E1258(s32,s32);
void fn_801E0EC4(s32,s32);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
Variant v;
void *obj;
s32 count, value, type;
s32 p = fn_80095D1C(0x1013);
switch (M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if (!fn_801E0EB8()) fn_801E0F4C(p);
if (!fn_801E0EAC(p)) break;
M2C_FIELD(arg0,s32*,0x2C0)++;
case 1:
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
switch(value) { case 0: case 1: case 2: case 6:
if(type==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E0DE8(p,value); fn_801E1258(p,0);
break;
case 3: fn_801E1258(p,1); break;
case 4: fn_801E0EC4(p,1); break;
case 5: fn_801E0EC4(p,0); break;
}
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
break;
}
}

#pragma cplusplus off
void fn_801FA65C(void *arg0);
#pragma cplusplus reset
void fn_801FA65C(void *arg0) {
s32 fn_80095D1C(s32);
s32 fn_80009CB8(s32);
void fn_801E9B14(s32,s32);
void fn_801E9B78(s32);
s32 fn_801E9BBC(s32);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a,b;
void *obj;
s32 count,value,type;
s32 p=fn_80095D1C(0x1014);
if(M2C_FIELD(arg0,s32*,0x10)<1) {
obj=M2C_FIELD(arg0,void**,24);
M2C_FIELD(arg0,s32*,20)=0;
M2C_FIELD(arg0,s32*,36)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,24)=0;
}
if(M2C_FIELD(arg0,s32*,0x10)<2) {
obj=M2C_FIELD(arg0,void**,44);
M2C_FIELD(arg0,s32*,40)=0;
M2C_FIELD(arg0,s32*,56)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
M2C_FIELD(arg0,void**,44)=0;
}
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
fn_801E9B14(p,fn_80009CB8(value));
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0)value=M2C_FIELD(arg0,s32*,0x28);
else if(type==1)value=(s32)M2C_FIELD(arg0,f32*,0x28);
else value=0;
if(value==0) {M2C_FIELD(arg0,s32*,0x2C0)++;return;}
a.obj=0;a.value.i=0;a.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;
case 1:
if(fn_801E9BBC(p)) {
fn_801E9B78(p);
b.obj=0;b.value.i=0;b.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
break;
}
}

#pragma cplusplus off
void fn_801FA88C(void *arg0);
#pragma cplusplus reset
void fn_801FA88C(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E7ABC();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E7ABC();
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
void fn_801FA914(void *arg0);
#pragma cplusplus reset
void fn_801FA914(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_801E9400(s32,s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant v;
    s32 handle, a, type, count;
    void *obj;
    handle=fn_80095D1C(0x1014);
    type=M2C_FIELD(arg0,s32 *,0x24);
    if(type==0) a=M2C_FIELD(arg0,s32 *,0x14);
    else if(type==1) a=(s32)M2C_FIELD(arg0,f32 *,0x14);
    else a=0;
    fn_801E9400(handle,0x1A,a);
    type=M2C_FIELD(arg0,s32 *,0x38);
    if(type==0) a=M2C_FIELD(arg0,s32 *,0x28);
    else if(type==1) a=(s32)M2C_FIELD(arg0,f32 *,0x28);
    else a=0;
    fn_801E9400(handle,0x1B,a);
    v.obj=NULL; v.value.i=0; v.type=0;
    M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if(&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

#pragma cplusplus off
void * fn_801FAA24(void);
#pragma cplusplus reset
void *fn_801FAA24(void) {

    return lbl_80409770;
}

#pragma cplusplus off
void * fn_801FAA30(void);
#pragma cplusplus reset
void *fn_801FAA30(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2C4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        M2C_FIELD(temp_r3, void **, 0) = lbl_80409B3C;
        M2C_FIELD(temp_r3, s32 *, 0x2C0) = 0;
    }
    return temp_r3;
}

#pragma cplusplus off
void fn_801FAABC(void);
#pragma cplusplus reset
void fn_801FAABC(void) {

}

#pragma cplusplus off
void fn_801FAAC0(void *arg0);
#pragma cplusplus reset
void fn_801FAAC0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
}

#pragma cplusplus off
void * fn_801FAACC(Obj *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801FAACC(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (void **) ((char *) arg0 + 0x29C);
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void * fn_801FAB98(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801FAB98(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}
#pragma dont_inline off

#pragma dont_inline reset

/* ---- functions from auto/text_801FABD8.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
#pragma force_active off
#pragma force_active off
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_801F8238();
extern void fn_801F83E8();
extern void fn_801F86D0();
extern void fn_801F8758();
extern void fn_801F8808();
extern void fn_801F8898();
extern void fn_801F8924();
extern void fn_801F89EC();
extern void fn_801F8A74();
extern void fn_801F8B3C();
extern void fn_801F8BF0();
extern void fn_801F8CA4();
extern void fn_801F8D58();
extern void fn_801F8DE0();
extern void fn_801F8F18();
extern void fn_801F9008();
extern void fn_801F932C();
extern void fn_801F93E8();
extern void fn_801F99C4();
extern void fn_801F9B74();
extern void fn_801F9CEC();
extern void fn_801F9DA8();
extern void fn_801F9E18();
extern void fn_801F9ED4();
extern void fn_801F9F5C();
extern void fn_801FA0A0();
extern void fn_801FA234();
extern void fn_801FA3A0();
extern void fn_801FA428();
extern void fn_801FA4B0();
extern void fn_801FA65C();
extern void fn_801FA88C();
extern void fn_801FA914();
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8009C750();
extern void fn_8009CB30();


extern void fn_801FAABC();
extern void fn_801FAAC0();


extern u8 lbl_803C8AF8[];
extern u8 lbl_803C8B04[];
extern u8 lbl_803C8B10[];
extern u8 lbl_803C8B20[];
extern u8 lbl_803C8B2C[];
extern u8 lbl_803C8B38[];
extern u8 lbl_803C8B44[];
extern u8 lbl_803C8B50[];
extern u8 lbl_803C8B60[];
extern u8 lbl_803C8B74[];
extern u8 lbl_803C8B80[];
extern u8 lbl_803C8B90[];
extern u8 lbl_803C8B9C[];
extern u8 lbl_803C8BA8[];
extern u8 lbl_803C8BB8[];
extern u8 lbl_803C8BC4[];
extern u8 lbl_803C8BD0[];
extern u8 lbl_803C8BDC[];
extern u8 lbl_803C8BEC[];
extern u8 lbl_803C8C00[];
extern u8 lbl_803C8C10[];
extern u8 lbl_803C8C20[];
extern u8 lbl_803C8C30[];
extern u8 lbl_803C8C3C[];
extern u8 lbl_803C8C4C[];
extern u8 lbl_803C8C58[];
extern u8 lbl_803C8C68[];
extern u8 lbl_803C8C74[];
extern u8 lbl_803C8C88[];
extern u8 lbl_803C8C98[];
extern u8 lbl_803C8CA4[];

#pragma cplusplus reset
/* fn_801FABD8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80409770)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80409770, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
const char lbl_805745B8[8] = "MvReady";  /* 0x805745B8 */
const char lbl_805745C0[8] = "MvStart";  /* 0x805745C0 */

#pragma cplusplus on
void *lbl_80409770[0xEE] = { (void *)0x30010000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805745B8, (void *)0x00000000, (void *)0x30020800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8AF8, (void *)0x00000000, (void *)0x30030000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805745C0, (void *)0x00000000, (void *)0x30040000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B04, (void *)0x00000000, (void *)0x30050000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B10, (void *)0x00000000, (void *)0x30060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B20, (void *)0x00000000, (void *)0x30070000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B2C, (void *)0x00000000, (void *)0x30080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B38, (void *)0x00000000, (void *)0x30090000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B44, (void *)0x00000000, (void *)0x300A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B50, (void *)0x00000000, (void *)0x300B0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B60, (void *)0x00000000, (void *)0x300C0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B74, (void *)0x00000000, (void *)0x300D0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B80, (void *)0x00000000, (void *)0x300E0800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B90, (void *)0x00000000, (void *)0x300F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B9C, (void *)0x00000000, (void *)0x30100800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BA8, (void *)0x00000000, (void *)0x30110000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BB8, (void *)0x00000000, (void *)0x30120000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BC4, (void *)0x00000000, (void *)0x30130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BD0, (void *)0x00000000, (void *)0x30140000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BDC, (void *)0x00000000, (void *)0x30150000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BEC, (void *)0x00000000, (void *)0x30160000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C00, (void *)0x00000000, (void *)0x30170000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C10, (void *)0x00000000, (void *)0x30180000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C20, (void *)0x00000000, (void *)0x30190000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C30, (void *)0x00000000, (void *)0x301A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C3C, (void *)0x00000000, (void *)0x301B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C4C, (void *)0x00000000, (void *)0x301C0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C58, (void *)0x00000000, (void *)0x301D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C68, (void *)0x00000000, (void *)0x301E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C74, (void *)0x00000000, (void *)0x301F0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C88, (void *)0x00000000, (void *)0x30200000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C98, (void *)0x00000000, (void *)0x30210000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8CA4, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409B28[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801FAB98), (void *)((void (*)())fn_801FAA24), (void *)((void (*)())fn_801FAA30) };
void *lbl_80409B3C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801FAACC), (void *)fn_801FAAC0, (void *)fn_801FAABC, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst lbl_80409770_ptmf3E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8238 };
static PtmfConst lbl_80409770_ptmf3F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F83E8 };
static PtmfConst lbl_80409770_ptmf400 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F86D0 };
static PtmfConst lbl_80409770_ptmf40C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8758 };
static PtmfConst lbl_80409770_ptmf418 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8808 };
static PtmfConst lbl_80409770_ptmf424 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8898 };
static PtmfConst lbl_80409770_ptmf430 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8924 };
static PtmfConst lbl_80409770_ptmf43C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F89EC };
static PtmfConst lbl_80409770_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8A74 };
static PtmfConst lbl_80409770_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8B3C };
static PtmfConst lbl_80409770_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8CA4 };
static PtmfConst lbl_80409770_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8DE0 };
static PtmfConst lbl_80409770_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8F18 };
static PtmfConst lbl_80409770_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9008 };
static PtmfConst lbl_80409770_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F932C };
static PtmfConst lbl_80409770_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F93E8 };
static PtmfConst lbl_80409770_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F99C4 };
static PtmfConst lbl_80409770_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9B74 };
static PtmfConst lbl_80409770_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9CEC };
static PtmfConst lbl_80409770_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9DA8 };
static PtmfConst lbl_80409770_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8D58 };
static PtmfConst lbl_80409770_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9E18 };
static PtmfConst lbl_80409770_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9ED4 };
static PtmfConst lbl_80409770_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9F5C };
static PtmfConst lbl_80409770_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA0A0 };
static PtmfConst lbl_80409770_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA234 };
static PtmfConst lbl_80409770_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA3A0 };
static PtmfConst lbl_80409770_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA428 };
static PtmfConst lbl_80409770_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA4B0 };
static PtmfConst lbl_80409770_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8BF0 };
static PtmfConst lbl_80409770_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA65C };
static PtmfConst lbl_80409770_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA88C };
static PtmfConst lbl_80409770_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA914 };
#pragma cplusplus reset
typedef struct InitWords801FABD8 { u32 words[3]; } InitWords801FABD8;
typedef struct SrcTriple801FABD8 { u32 fn, arg, unk; } SrcTriple801FABD8;
typedef struct InitRef801FABD8 { SrcTriple801FABD8 *p; } InitRef801FABD8;
typedef struct DstTriple801FABD8 { u32 fn, arg, unk, pad[4]; } DstTriple801FABD8;
#pragma push
#pragma cplusplus on
class InitOwner801FABD8;
typedef void (InitOwner801FABD8::*InitMember801FABD8)();
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void fn_801FABD8(void) {
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x8) = lbl_80409770_ptmf3E8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x24) = lbl_80409770_ptmf3F4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x40) = lbl_80409770_ptmf400;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x5C) = lbl_80409770_ptmf40C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x78) = lbl_80409770_ptmf418;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x94) = lbl_80409770_ptmf424;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xB0) = lbl_80409770_ptmf430;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xCC) = lbl_80409770_ptmf43C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xE8) = lbl_80409770_ptmf448;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x104) = lbl_80409770_ptmf454;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x120) = lbl_80409770_ptmf460;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x13C) = lbl_80409770_ptmf46C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x158) = lbl_80409770_ptmf478;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x174) = lbl_80409770_ptmf484;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x190) = lbl_80409770_ptmf490;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1AC) = lbl_80409770_ptmf49C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1C8) = lbl_80409770_ptmf4A8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1E4) = lbl_80409770_ptmf4B4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x200) = lbl_80409770_ptmf4C0;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x21C) = lbl_80409770_ptmf4CC;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x238) = lbl_80409770_ptmf4D8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x254) = lbl_80409770_ptmf4E4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x270) = lbl_80409770_ptmf4F0;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x28C) = lbl_80409770_ptmf4FC;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2A8) = lbl_80409770_ptmf508;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2C4) = lbl_80409770_ptmf514;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2E0) = lbl_80409770_ptmf520;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2FC) = lbl_80409770_ptmf52C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x318) = lbl_80409770_ptmf538;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x334) = lbl_80409770_ptmf544;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x350) = lbl_80409770_ptmf550;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x36C) = lbl_80409770_ptmf55C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x388) = lbl_80409770_ptmf568;
}
#pragma use_lmw_stmw reset

#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3170)(void) = (void (*)(void))fn_801FABD8;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") u8 lbl_803C8AF8[12] = "MvReadyMove";
__declspec(section ".rodata") u8 lbl_803C8B04[12] = "MvCheckExit";
__declspec(section ".rodata") u8 lbl_803C8B10[15] = "MvCheckArrival";
__declspec(section ".rodata") u8 lbl_803C8B20[10] = "MvSetExit";
__declspec(section ".rodata") u8 lbl_803C8B2C[10] = "MvSetTime";
__declspec(section ".rodata") u8 lbl_803C8B38[10] = "MvGetTime";
__declspec(section ".rodata") u8 lbl_803C8B44[10] = "MvAddTime";
__declspec(section ".rodata") u8 lbl_803C8B50[16] = "MvSetNextModule";
__declspec(section ".rodata") u8 lbl_803C8B60[17] = "MvGetModuleCount";
__declspec(section ".rodata") u8 lbl_803C8B74[10] = "MvSetArea";
__declspec(section ".rodata") u8 lbl_803C8B80[15] = "MvSetPlaceFlag";
__declspec(section ".rodata") u8 lbl_803C8B90[12] = "MvSetPuppet";
__declspec(section ".rodata") u8 lbl_803C8B9C[12] = "MvDelPuppet";
__declspec(section ".rodata") u8 lbl_803C8BA8[13] = "MvSetPupMode";
__declspec(section ".rodata") u8 lbl_803C8BB8[12] = "MvSetPupPos";
__declspec(section ".rodata") u8 lbl_803C8BC4[12] = "MvSetPupAng";
__declspec(section ".rodata") u8 lbl_803C8BD0[10] = "MvLoadMap";
__declspec(section ".rodata") u8 lbl_803C8BDC[14] = "MvSetTGSTimer";
__declspec(section ".rodata") u8 lbl_803C8BEC[17] = "MvGetModulePlace";
__declspec(section ".rodata") u8 lbl_803C8C00[13] = "MvSetNextBGM";
__declspec(section ".rodata") u8 lbl_803C8C10[13] = "MvGetMapType";
__declspec(section ".rodata") u8 lbl_803C8C20[14] = "MvGetPuppetID";
__declspec(section ".rodata") u8 lbl_803C8C30[12] = "MvGetCharID";
__declspec(section ".rodata") u8 lbl_803C8C3C[13] = "MvSetTagText";
__declspec(section ".rodata") u8 lbl_803C8C4C[10] = "InitCTron";
__declspec(section ".rodata") u8 lbl_803C8C58[13] = "ReleaseCTron";
__declspec(section ".rodata") u8 lbl_803C8C68[9] = "SetCTron";
__declspec(section ".rodata") u8 lbl_803C8C74[19] = "MvSetInstantModule";
__declspec(section ".rodata") u8 lbl_803C8C88[15] = "PlayCTronCatch";
__declspec(section ".rodata") u8 lbl_803C8C98[12] = "MvGetAreaID";
__declspec(section ".rodata") u8 lbl_803C8CA4[17] = "MvSetLobbyPuppet";
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803C8CB8[31] = "[AMV] Bad Call Move Part Ready";  /* 0x803C8CB8 */  /* no declaration in owner */
#pragma pop
