/* Functions from 0x801F0194 to 0x801F0B34, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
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
static s32 lbl_80408A38[7] = {(s32)lbl_803C6C70,(s32)lbl_803C6C84,(s32)lbl_803C6C98,(s32)lbl_803C6CAC,(s32)lbl_803C6CC0,(s32)lbl_803C6CD4,(s32)lbl_803C6CE8};
static s32 lbl_80408A54[7] = {(s32)lbl_803C6CFC,(s32)lbl_803C6D10,(s32)lbl_803C6D24,(s32)lbl_803C6D38,(s32)lbl_803C6D4C,(s32)lbl_803C6D60,(s32)lbl_803C6D74};
static s32 lbl_80408A70[8] = {(s32)lbl_803C6D88,(s32)lbl_803C6D9C,(s32)lbl_803C6DB0,(s32)lbl_803C6DC4,(s32)lbl_803C6D4C,(s32)lbl_803C6DD8,(s32)lbl_803C6DEC,0};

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

extern void *lbl_80408A90[10];
extern void *lbl_80408AB8[14];

#pragma cplusplus off
void * fn_801F0194(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801F0194(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8();
    

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408AB8;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C464D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void *fn_801F0210(void *arg0, s32 arg1) {
    VChild *obj;
    s32 offset;
    s32 i;
    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VChild **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80408AB8;
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        obj = M2C_FIELD(arg0, VChild **, 0x3C);
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            obj = M2C_FIELD((u8 *)arg0 + offset, VChild **, 0x40);
            if (obj != NULL) {
                obj->destroy();
                M2C_FIELD((u8 *)arg0 + offset, VChild **, 0x40) = 0;
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801F0300(void *arg0);
#pragma cplusplus reset
s32 fn_801F0300(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    if ((temp_r3 == NULL) || (M2C_FIELD(temp_r3, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_801F0328(void *arg0);
#pragma cplusplus reset
s32 fn_801F0328(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x3C);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_801F0350(void *arg0);
#pragma cplusplus reset
s32 fn_801F0350(void *arg0) {
    typedef struct {
        u8 pad[0x40];
        void *child[3];
    } Obj;
    Obj *self = arg0;
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((self->child[i] != NULL) && (M2C_FIELD(self->child[i], s32 *, 4) & 0x80000000)) {
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus off
void fn_801F03B8(void *arg0);
#pragma cplusplus reset
void fn_801F03B8(void *arg0) {
    s32 fn_8001787C(s32);
    s32 fn_800AEEC0(s32, void *, void *, s32, s32, s32, s32);
    extern u8 lbl_803C6EC8[];
    extern s32 lbl_8056F560;
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        var_r3 = fn_8001787C(0x168);
        if (var_r3 != 0) {
            var_r3 = fn_800AEEC0(var_r3, arg0, lbl_803C6EC8, lbl_8056F560, 0, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r3;
    }
}

#pragma opt_propagation off
#pragma cplusplus off
void fn_801F0420(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_801F0420(void *arg0,s32 arg1){
 s32 fn_8001787C(s32);
 s32 fn_800AEEC0(s32,void*,void*,s32,s32,s32,s32);
 s32 fn_801E7A80(s32);
 M2C_UNK fn_800179FC(void*,void*,...);
 M2C_UNK fn_8001788C(void*,void*,...);
 extern u8 lbl_803C6EC8[];
 s32 kind;
 if(M2C_FIELD(arg0,s32*,0x3C)){fn_800179FC(arg0,lbl_803C6EC8+13);return;}
 kind=fn_801E7A80(M2C_FIELD(arg0,s32*,0x34));
 switch(kind){
 case 0:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A38[arg1],0,0,0);
 M2C_FIELD(arg0,s32*,0x3C)=p;break;}
case 1:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A54[arg1],0,0,0);
 M2C_FIELD(arg0,s32*,0x3C)=p;break;}
case 2:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A70[arg1],0,0,0);
 M2C_FIELD(arg0,s32*,0x3C)=p;break;}
 default:M2C_FIELD(arg0,s32*,0x3C)=0;fn_800179FC(arg0,lbl_803C6EC8+0x2E);break;
 }
 if(M2C_FIELD(arg0,s32*,0x3C))fn_8001788C(arg0,lbl_803C6EC8+0x41,arg1,kind);
 else fn_800179FC(arg0,lbl_803C6EC8+0x6F,arg1,kind);
}
#pragma opt_propagation reset
#pragma cplusplus off
void fn_801F05E8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801F05E8(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8001787C(s32);
    s32 fn_800AEEC0(s32, void *, void *, s32, s32, s32, s32);
    extern u8 lbl_803C6EC8[];
    
    s32 *slot;
    s32 var_r3;

    slot = (s32 *) ((u8 *) arg0 + arg2 * 4);
    if (M2C_FIELD(slot, s32 *, 0x40) == 0) {
        var_r3 = fn_8001787C(0x168);
        if (var_r3 != 0) {
            var_r3 = fn_800AEEC0(var_r3, arg0, lbl_803C6EC8, (s32)lbl_80408A90[arg1], 0, 0, 0);
        }
        M2C_FIELD(slot, s32 *, 0x40) = var_r3;
    }
}

#pragma cplusplus off
void * fn_801F0678(void *arg0);
#pragma cplusplus reset
void *fn_801F0678(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    if ((temp_r3 == NULL) || !(M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

#pragma cplusplus off
void * fn_801F0698(void *arg0);
#pragma cplusplus reset
void *fn_801F0698(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x3C);
    if ((temp_r3 == NULL) || !(M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

#pragma cplusplus off
void * fn_801F06B8(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801F06B8(void *arg0, s32 arg1) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    extern u8 lbl_803C6EC8[];
    void *temp_r3;

    temp_r3 = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0x40);
    if (temp_r3 != NULL && (M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000)) {
        return temp_r3;
    }
    fn_800179FC(arg0, lbl_803C6EC8 + 0xA4);
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_801F072C(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x38);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801F077C(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x3C);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_801F07CC(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0x40) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0x40)->destroy();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x40) = zero;
        }
    }
}
#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off
s32 fn_801F083C(s32 arg0);
#pragma cplusplus reset
s32 fn_801F083C(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x64:
        return 1;
    case 0x65:
        return 3;
    case 0x66:
        return 4;
    case 0x67:
        return 5;
    case 0x68:
        return 6;
    case 0x69:
        return 7;
    case 0x6A:
        return 2;
    case 0xBE:
        return 8;
    case 0xBF:
        return 9;
    case 0xC0:
        return 0xA;
    case 0xC8:
        return 0xC;
    case 0xC9:
        return 0xE;
    case 0xCA:
        return 0xF;
    case 0xCB:
        return 0x10;
    case 0xCC:
        return 0x11;
    case 0xCD:
        return 0x12;
    case 0xCE:
        return 0xD;
    case 0x122:
        return 0x13;
    case 0x123:
        return 0x14;
    case 0x124:
        return 0x15;
    case 0x12C:
        return 0x17;
    case 0x12D:
        return 0x18;
    case 0x12E:
        return 0x19;
    case 0x12F:
        return 0x1A;
    case 0x130:
        return 0x1B;
    case 0x190:
        return 0x1D;
    case 0x191:
        return 0x1E;
    case 0x192:
        return 0x1F;
    case 0x193:
        return 0x20;
    case 0x194:
        return 0x21;
    case 0x195:
        return 0x22;
    case 0x1F4:
        return 0x24;
    case 0x1F5:
        return 0x25;
    case 0x1F6:
        return 0x26;
    case 0x1F7:
        return 0x27;
    case 0x1F8:
        return 0x28;
    case 0x1F9:
        return 0x29;
    case 0x1FA:
        return 0x2B;
    case 0x258:
        return 0x2D;
    case 0x259:
        return 0x2E;
    case 0x25A:
        return 0x2F;
    case 0x25B:
        return 0x30;
    case 0x25C:
        return 0x31;
    case 0x25D:
        return 0x32;
    default:
        return -1;
    }
}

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

extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern unsigned char lbl_803C6E00[];
extern unsigned char lbl_803C6E14[];
extern unsigned char lbl_803C6E28[];
extern unsigned char lbl_803C6E3C[];
extern unsigned char lbl_803C6E50[];
extern unsigned char lbl_803C6E64[];
extern unsigned char lbl_803C6E78[];
extern unsigned char lbl_803C6E8C[];
extern unsigned char lbl_803C6EA0[];
extern unsigned char lbl_803C6EB4[];
void *lbl_80408A90[10] = {
    &lbl_803C6E00, &lbl_803C6E14, &lbl_803C6E28, &lbl_803C6E3C,
    &lbl_803C6E50, &lbl_803C6E64, &lbl_803C6E78, &lbl_803C6E8C,
    &lbl_803C6EA0, &lbl_803C6EB4
};  /* 0x80408A90 size 0x28 */
void *lbl_80408AB8[14] = {
    0, 0, &fn_801F0210, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80408AB8 size 0x38 */


#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803C6C60[14] = "AM_INI001.AMF";  /* 0x803C6C60 */  /* no declaration in owner */
__declspec(section ".rodata") u8 lbl_803C6C70[18] = "AM_MAP001_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6C84[18] = "AM_MAP002_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6C98[18] = "AM_MAP003_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CAC[18] = "AM_MAP004_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CC0[18] = "AM_MAP005_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CD4[18] = "AM_MAP006_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CE8[17] = "AM_WORLD_DAY.AMF";
__declspec(section ".rodata") u8 lbl_803C6CFC[18] = "AM_MAP001_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D10[18] = "AM_MAP002_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D24[18] = "AM_MAP003_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D38[18] = "AM_MAP004_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D4C[18] = "AM_MAP005_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D60[18] = "AM_MAP006_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D74[19] = "AM_WORLD_NIGHT.AMF";
__declspec(section ".rodata") u8 lbl_803C6D88[18] = "AM_MAP001_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6D9C[18] = "AM_MAP002_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DB0[18] = "AM_MAP003_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DC4[18] = "AM_MAP004_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DD8[18] = "AM_MAP006_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DEC[17] = "AM_WORLD_FOG.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E00[17] = "AM_PUP001_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E14[17] = "AM_PUP001_04.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E28[17] = "AM_PUP001_99.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E3C[17] = "AM_PUP002_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E50[17] = "AM_PUP002_03.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E64[17] = "AM_PUP003_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E78[17] = "AM_PUP004_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E8C[17] = "AM_PUP005_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6EA0[17] = "AM_PUP006_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6EB4[17] = "AM_PUP007_01.AMF";
__declspec(section ".rodata") u8 lbl_803C6EC8[200] = 
    "def+ADV/MOVE\0"
    "[AMV] Load Map is Already Exist.\0"
    "[AMV] Bad MapType.\0"
    "[AMV] Load Map File. AreaID = %d MapType = %d\0"
    "[AMV] Load Map File Failed. AreaID = %d MapType = %d\0"
    "[AMV] AMFile Error (NO PUPPET FILE)";
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
s32 lbl_8056F560 = (s32)&lbl_803C6C60;
#pragma pop
