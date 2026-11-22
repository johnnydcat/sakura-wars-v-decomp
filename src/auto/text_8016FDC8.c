/* Functions from 0x8016FDC8 to 0x801732D0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"

extern const char lbl_803C0CA8[];
extern s32 lbl_8056FF6C;
extern void *lbl_805709A0;


typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;
typedef void Ret801757AC;
static inline void AssignScriptPairA260(void *dst, const ScriptWord16D1F8 *src) {
M2C_FIELD(dst, s32 *, 0) = src->i.hi;
M2C_FIELD(dst, s32 *, 4) = src->i.lo;
}
extern void *lbl_8056FFC8;

static inline f32 Rate732D0(void) {
 if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000) return 0.0f;
 return M2C_FIELD(lbl_8056FFC8,f32*,0x50);
}


typedef struct Flags61E40 { u32 reserved : 31; u32 active : 1; } Flags61E40;
typedef struct ResourceUpdate64154 { u32 unk0, flags; u8 pad8[0x40]; s32 state; void *child; void **items; u32 count; s32 *keys; } ResourceUpdate64154;
#pragma cplusplus on
extern "C" void fn_80164F2C(void *, void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" f32 fn_80381560(s32);
#pragma cplusplus off
typedef struct { u32 v[8]; } Params673B4;
static inline u32 SwapOffset6E3B4(u32 b) {
 return ((((((b<<8)&0xFF0000U)|(b<<24))&0xFFFF00FFU)|((b>>8)&0xFF00U))&0xFFFFFF00U | (b>>24));
}
static inline u32 SwapSize6E3B4(u32 a) {
 return (((a>>24)|((a>>8)&0xFF00U))|((a<<24)|((a<<8)&0xFF0000U)));
}
typedef struct { u32 b31 : 1; u32 pad1 : 14; u32 b15 : 1; u32 pad2 : 16; } Flags647BC_F0;
typedef struct { u32 pad : 29; u32 b2 : 1; u32 b1 : 1; u32 b0 : 1; } Flags647BC_13C;
typedef struct { u32 pad : 25; u32 b6 : 1; u32 pad2 : 5; u32 b0 : 1; } Flags647BC_A4;
static inline void SetStyle673B4(void *p, s32 id, f32 a, f32 b, u32 c, u32 d) {
M2C_FIELD(p,s32*,0x14)=id; M2C_FIELD(p,f32*,0x18)=a; M2C_FIELD(p,f32*,0x1C)=b; M2C_FIELD(p,u32*,0x38)=c; M2C_FIELD(p,u32*,0x3C)=d;
}
extern Params673B4 lbl_803C0B18;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
static inline void MoveClamp80173AAC(void *pos, const QuatA040 *src, void *bounds) {
void fn_803787CC(void*,void*,void*);
QuatA040 d;
d=*src;
M2C_FIELD(pos,f32*,0)+=d.x;
M2C_FIELD(pos,f32*,4)+=d.y;
M2C_FIELD(pos,f32*,8)+=d.z;
fn_803787CC(pos,pos,bounds);
}
typedef struct Camera70570 { u8 unk_0[0x50]; void *body; } Camera70570;
static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}
static inline void setA040(QuatA040 *q, f32 x, f32 y, f32 z, f32 w) { q->x=x; q->y=y; q->z=z; q->w=w; }
static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }
void fn_80171F90(void *, void *, void *, void *);
void fn_801720E0(void *, void *, void *, void *);
void fn_80171598(void *, void *, void *, void *);
extern void *lbl_8056FFE8;
void *fn_8019F284(void *, s32);
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } ScriptRef;
    typedef struct {
        s32 f0;
        ScriptRef *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } ScriptTmp;

static inline s32 GetResource2816(void *obj, u32 n) {
    s32 *a;
    void *l;
    l = M2C_FIELD(obj, void **, 0x194);
    a = M2C_FIELD(l, s32 **, 0x4C);
    if (a == NULL || n >= M2C_FIELD(l, u32 *, 0x50)) return 0;
    return a[n];
}
extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

#pragma push
#pragma dont_inline off
#pragma inline all
#pragma inline_max_size 1000
static inline void FinishStage66BF0(void *arg0, void *sub) {
    u8 busy;
    void *obj;
            busy = 0;
            obj = M2C_FIELD(sub,void **,0x8C);
            if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
                busy = 1;
            }
            if (busy == 0) {
                if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)) == NULL ||
                    (M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)), u32 *, 0x54) & 0x100000)) {
                    M2C_FIELD(obj, u32 *, 4) &= ~0x10;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 9;
}
#pragma pop
static inline void *FindStageEntry2816(void) {
    void *t;
    s32 key;
    u32 i;
    key = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    for (i = 0; i < M2C_FIELD(t, u32 *, 0xB7C); i++) {
        u8 *e = M2C_FIELD(t, u8 **, 0xB80);
        if (key == *(s32 *)(e + i * 16)) return e + i * 16;
    }
    return NULL;
}
static inline u32 GetStageCount2816(void) {
    u8 *e = FindStageEntry2816();
    return e != NULL ? M2C_FIELD(e, u32 *, 4) : 0;
}
static inline u32 *GetStageList2816(void) {
    u8 *e = FindStageEntry2816();
    return e != NULL ? M2C_FIELD(e, u32 **, 8) : NULL;
}
s32 fn_8019F8C0(void *);
static inline void InitStageCursor2816(void *arg0) {
    u32 n;
    u32 *list;
    u32 key;
    s32 flag;
    n = GetStageCount2816();
    if (n >= 2) {
        flag = 1;
        if (fn_8019F8C0((u8 *)arg0 + 0x34) == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
            flag = 0;
        }
        if (flag) {
            M2C_FIELD(arg0, s32 *, 0x1F0) = 1;
            M2C_FIELD(arg0, s32 *, 0x1F4) = 1;
            M2C_FIELD(arg0, s32 *, 0x1F8) = 1;
        }
    }
    list = GetStageList2816();
    key = M2C_FIELD(lbl_8056FF68, u32 *, 8);
    for (M2C_FIELD(arg0, u32 *, 0x1C4) = 0; M2C_FIELD(arg0, u32 *, 0x1C4) < n; M2C_FIELD(arg0, u32 *, 0x1C4)++) {
        if (key == list[M2C_FIELD(arg0, u32 *, 0x1C4)]) break;
    }
    M2C_FIELD(arg0, u32 *, 0x1C8) = list[M2C_FIELD(arg0, u32 *, 0x1C4)];
}
static inline void *GetIndexedEntry76(void *list,u32 index) {
if(index>=M2C_FIELD(M2C_FIELD(list,void**,0x14),u32*,0x18)) return NULL;
return M2C_FIELD(list,void***,0x1C)[index];
}


typedef struct { s32 zero, owner, id; f32 value; s32 enabled, tail; } Event6678C;
extern u8 lbl_804034D0[];
extern char lbl_803C0B38[];
extern void *lbl_8056FFBC;
extern void *lbl_8056FFB0;

extern void *lbl_8056FF40;
s32 fn_80188764();
static inline s32 PadHeld(s32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
    return (M2C_FIELD(lbl_8056FF40, s32 *, 0x84) & mask) != 0;
}
static inline s32 PadHeld73718(u32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & mask) != 0;
}
static inline s32 PadHeld61E40(u32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & mask) != 0;
}
static inline s32 PadTrig(u32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
    return ((M2C_FIELD(lbl_8056FF40, u32 *, 0x94) & mask) | (M2C_FIELD(lbl_8056FF40, u32 *, 0x90) & mask)) != 0;
}

M2C_UNK fn_801C8D28(void *);
static inline void *GetCam801746AC(void) {
    void *g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    void *s = M2C_FIELD(g, void **, 0x46C);
    if (s != NULL) {
        fn_801C8D28(s);
        return (u8 *)s + 0x150;
    }
    fn_801C8D28(g);
    return (u8 *)g + 0x150;
}
static inline s32 WrapAngle801746AC(s32 d) {
    s32 r = (d < 0) ? ((d & 0xFFFF) | 0xFFFF0000) : (d & 0xFFFF);
    if (r >= 0x8000) {
        r = r - 0x10000 + 1;
    } else if (r < -0x8000) {
        r = r + 0x10000 - 1;
    }
    return r;
}
typedef struct InitPair { s32 a, b; } InitPair;
typedef struct InitOwner { u8 pad[0x7C0]; InitPair pairs[53]; } InitOwner;
#pragma function_align 4

typedef struct YsasObj {
    u8 pad0[0xA8];
    f32 unkA8;
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
} YsasObj;

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
struct DelBase4 { u8 pad[4]; };
struct DelObj4 : DelBase4 { virtual ~DelObj4(); };
struct DelBase10 { u8 pad[0x10]; };
struct DelObj10 : DelBase10 { virtual ~DelObj10(); };
struct VObj10 : DelBase10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void destroy();
};
extern "C" M2C_UNK fn_8000ED4C(const char *, ...);
extern "C" void *fn_8001BB14(s32);
extern "C" DelObj4 *fn_8001E1F0(void *, void *);
extern "C" M2C_UNK fn_8001FB40(void *, void *, s32);
extern "C" s32 fn_800AF6DC(void *, void *, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_800AF588(void *, s32, s32);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
extern "C" void fn_80166118(s32);
extern "C" void fn_80168C94(void *);
struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};
extern "C" M2C_UNK fn_8019C7D0(void *, s32, s32);
extern "C" void fn_8016FB80(s32);
extern "C" M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
struct VSlot1 {
    virtual void slot0();
    virtual void slot1(s32);
};
struct VMotion4 : DelBase4 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void set(s32, s32);
};
extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" M2C_UNK fn_8039759C(void *, s32);
extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);
extern "C" M2C_UNK fn_8039E528(void *, void *);
extern "C" s32 fn_8014BFF0(void *);
extern "C" void fn_8014B810(void *, s32, s32, s32);
extern "C" void fn_801660D4(s32);
extern "C" void fn_8019E6A8(void *);
extern "C" s32 fn_801CD584(s32);
extern "C" void fn_801A2E48(void *, s32, s32, f32);
extern "C" void fn_801A302C(void *, s32);
extern "C" void fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" s32 fn_8001B544(s32);
extern "C" void fn_80186400(void *, f32, f32);
extern "C" void fn_801C3994(void *, f32, f32);
extern "C" void fn_80167294(void *);
extern "C" void fn_80167B3C(void *);
extern "C" void fn_80167D9C(void *);
extern "C" void fn_80167E58(void *);
struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};
#pragma cplusplus reset

extern void *lbl_8056FF88;

static inline void *Mgr_get(void) {
    return lbl_8056FF88;
}

static inline void *Mgr_get80(void) { if (Mgr_get()) return M2C_FIELD(Mgr_get(),void**,0x80); return NULL; }
static inline void *Mgr_get88(void) { if (Mgr_get()) return M2C_FIELD(Mgr_get(),void**,0x88); return NULL; }
static inline void *Mgr_getSub2(void) {
    if (Mgr_get() != NULL) {
        return M2C_FIELD(Mgr_get(), void **, 0x90);
    }
    return NULL;
}

static inline void *Mgr_getSub(void) {
    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x90) : NULL;
}

static inline void Ramp_set(void *arg0, f32 end, f32 start, f32 zero, f32 one) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, f32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, f32 *, 0x10) = start;
    M2C_FIELD(arg0, f32 *, 0x14) = end;
    M2C_FIELD(arg0, f32 *, 8) = one;
    M2C_FIELD(arg0, f32 *, 0xC) = zero;
}

static inline void ReleaseRef8016FDC8(void **pp) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    if (pp != NULL && *pp != NULL) {
        if (--M2C_FIELD(*pp, s32 *, 8) == 0) fn_8037D0E8(*pp, 0);
    }
}

static inline s32 GetSceneType8016FDC8(void) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    s32 *entry;
    if (data != NULL) entry = (s32 *)(M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    else entry = NULL;
    if (entry != NULL) return *entry;
    return 0;
}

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


M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
static inline s32 GetVarInt80169C08(s32 id) {
Variant v;
void *obj;
s32 value,count;
fn_800A6B68(&v,1,id);
if(v.type==0) value=v.value.i;
else if(v.type==1) value=(s32)v.value.f;
else value=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);} }
return value;
}
typedef struct { s32 f0; s32 f4; s32 count; } Ref77540;
typedef struct { s32 f0; Ref77540 *ptr; s32 f8; s32 fC; void *f10; } Tmp77540;

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;

typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

void fn_80161938(s32 arg0);

void fn_80161940(s32 arg0);

#pragma opt_common_subs off
void * fn_80161948(void *arg0);
#pragma opt_common_subs reset

#pragma dont_inline on
void * fn_80161BC0(void *arg0, s32 arg1);

s32 fn_80162DF4(void*);
#pragma global_optimizer off
void fn_80161C18(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80161E40(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma global_optimizer off
#pragma pop

void fn_801621D8(void *arg0);
#pragma global_optimizer reset

void fn_80162228(void);

void fn_8016222C(void);

void fn_80162230(void *arg0);

void fn_80162314(void *arg0);

void fn_8016233C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_801625E8(void *arg0);

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_lifetimes off
s32 fn_8016281C(void *arg0);
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" s32 fn_80162DF4(void *arg0);
extern "C" void *fn_8000FBB0(s32);
extern "C" s32 fn_801C113C(void *);
extern "C" M2C_UNK fn_801C8F18(void *);
extern "C" s32 fn_801CC084(s32);
extern "C" s32 fn_801CC6C0(s32);
extern "C" s32 fn_801CC724(s32);
extern "C" void fn_8039E270(void *, s32);
extern "C" M2C_UNK fn_8039E28C(void *);
extern "C" M2C_UNK fn_8039E338(void *, void *, void *);
extern "C" M2C_UNK fn_8039E3D0(void *, void *, void *);
extern "C" M2C_UNK fn_8039E544(void *, void *);
extern "C" M2C_UNK fn_803A0ED0(void *, void *, void *);
extern "C" void fn_803A11D0(void *, void *, void *);
extern "C" void fn_803A1100(void *, void *);
extern "C" void fn_803A12B0(void *, void *, f32);
extern "C" M2C_UNK fn_803A1240(void *, void *, void *);
static inline bool IsModelKind3_62FC8(void *actor) { return fn_801CC084(M2C_FIELD(actor, s32 *, 0x94)) == 3; }
static inline bool IsMode_62FC8(void *actor, s32 m) { return fn_801C113C(actor) == m; }


#pragma push
#pragma opt_common_subs off
#pragma scheduling on
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
extern "C" void fn_80162FC8(void *arg0);
#pragma pop

extern "C" s32 fn_8019F8C0(void *);
extern "C" s32 fn_8001B480(void *, s32, s32, s32);
extern "C" M2C_UNK fn_8001AE30(void *);
extern "C" M2C_UNK fn_801C0370(void *);
extern "C" M2C_UNK fn_801480E4(s32, s32);
static inline void ShowUnitModels35C0(void *arg0, s32 i) {
    M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + i * 4), u32 *, 0x18) |= 0x0EF08000;
    if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + i * 4) != NULL) {
        M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + i * 4), u32 *, 0x18) |= 0x0EF08000;
    }
}
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
extern "C" void fn_801635C0(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

void fn_80163DE8(s32 arg0, s32 arg1);

s32 fn_801644F4(void *arg0, u32 arg1);
void fn_80164EF0(void *arg0);
void * fn_80163DF0(void *arg0, s32 arg1);

void * fn_80163F20(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_80163FB0(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80164018(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void fn_80164050(void *arg0);

#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_80164154(ResourceUpdate64154 *arg0);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus off
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset
void fn_801644C4(void *arg0, s32 arg1);

s32 fn_801644F4(void *arg0, u32 arg1);

#pragma dont_inline on
void fn_801645AC(void *arg0, s32 arg1);

void fn_801645D4(s32 arg0, s32 arg1);

void fn_801645DC(s32 arg0, s32 arg1);

void * fn_801645E4(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline reset

void * fn_80164720(void *arg0, s32 arg1);

#pragma opt_lifetimes off
void fn_801647BC(void *arg0);
#pragma opt_lifetimes reset

#pragma push
#pragma auto_inline off
s32 fn_80164D80(void *arg0);
#pragma pop

s32 fn_80164E5C(void *arg0);

void fn_80164EF0(void *arg0);

void fn_80164F2C(void *arg0, void *arg1, s32 arg2);

void fn_80164F90(void *arg0, void *arg1);

void fn_80164FE4(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_80165058(void *arg0,void *arg1);
#pragma cplusplus reset

void fn_80165224(void *arg0);

void fn_80165234(void *arg0, void *arg1);

#pragma use_lmw_stmw on
void fn_801652EC(void *arg0, void *arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_800B8B6C(void *, f32);
extern "C" M2C_UNK fn_800B8A9C(void *, s32);
extern "C" M2C_UNK fn_80165394(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1);
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_801654C8(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_80165530(void *arg0, s32 arg1, s32 arg2);

void fn_80165600(void *arg0, s32 arg1, f32 farg0);

s32 fn_801656AC(void *arg0, void *arg1);

void fn_80165724(void *arg0, void *arg1);

void * fn_80165764(YsasObj *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_80165860(void *arg0, s32 arg1);

void fn_801658C8(void *arg0);

void fn_80165914(void *arg0);

static inline s32 GetArg80165A94(void *args, u32 n) {
    s32 *list = M2C_FIELD(args, s32 **, 0x70);
    if (list == NULL || M2C_FIELD(args, u32 *, 0x68) <= n) return 0;
    return list[n];
}
#pragma dont_inline off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma push
#pragma scheduling on
extern "C" s32 fn_80165A94(void *arg0, const void *arg1c);
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus off
#pragma dont_inline on

s32 fn_80165DB8(void *arg0);

M2C_UNK fn_80165EDC(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80165F88(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80165FF8(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

void fn_801660D4(s32 arg0);

void fn_80166118(s32 arg0);

void fn_8016615C(void);

#pragma opt_common_subs off
s32 fn_801661D0(s32 arg0);
#pragma opt_common_subs reset

#pragma opt_common_subs off
s32 fn_80166244(s32 arg0);
#pragma opt_common_subs reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_80166294(void);
#pragma opt_common_subs reset
extern "C" void fn_801663DC(void *arg0);

#pragma cplusplus reset
#pragma opt_common_subs off
void fn_801666F4(void);
#pragma opt_common_subs reset

void fn_80166784(s32 arg0, s32 arg1);

void * fn_8016678C(void *arg0);

#pragma dont_inline on
void * fn_801668F4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8016694C(void *arg0);

#pragma cplusplus off
#pragma opt_propagation off
#pragma optimize_for_size on
void fn_80166A08(void *arg0);
#pragma optimize_for_size reset
#pragma opt_propagation reset
#pragma cplusplus on

static inline s32 IsBusy66BF0(void *mgr) {
s32 busy=0;
if(M2C_FIELD(mgr,s32 *,4)!=0 || M2C_FIELD(mgr,s32 *,8)!=0) busy=1;
return busy;
}
static inline void *GetPlayer66BF0(void) {
    void *sub = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    return M2C_FIELD(sub, void **, 0x8C);
}
static inline void ReleaseActor66BF0(void *obj) {
    if (!IsBusy66BF0(lbl_8056FFBC)) {
        if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)) == NULL ||
            (M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)), u32 *, 0x54) & 0x100000)) {
            M2C_FIELD(obj, u32 *, 4) &= ~0x10;
        }
    }
}
#pragma push
#pragma opt_lifetimes off
#pragma dont_inline off
extern "C" void fn_80166BF0(void *arg0);
#pragma pop

#pragma cplusplus reset

#pragma dont_inline off

void fn_8016719C(void *arg0);

void fn_801671C8(void *arg0);

void fn_801671F4(void *arg0);

void fn_80167220(s32 arg0, s32 arg1);

s32 fn_80167254(void *arg0);

#pragma cplusplus on
extern "C" void fn_801673B4(void *);
extern "C" void fn_8014BD84(void *,s32); extern "C" void fn_8014BE10(void *,s32);
extern "C" void fn_800B7980(void *,void *,void *,void *,void *);
extern "C" void fn_8015CEE0(void *,s32);
extern "C" void fn_801676D4(void *);
extern "C" void fn_801677AC(void *, s32, s32, s32);
extern "C" s32 fn_801C0B18(s32);
extern "C" void fn_80167294(void *arg0);

void fn_801673B4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801676D4(void *arg0);

#pragma use_lmw_stmw on
void fn_801677AC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
#pragma inline_depth(0)
extern "C" void fn_80164F2C(void *,void *,s32);
extern "C" void fn_80167898(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5);
#pragma inline_depth reset
#pragma cplusplus reset

void fn_801679F0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80166244(s32);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_8014796C(void *, void *);
extern "C" M2C_UNK fn_80147AE4(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);
extern "C" M2C_UNK fn_8036B194(void *, void *, void *, s32);
extern "C" void fn_8039E270(void *, s32);
extern "C" s32 fn_801C113C(void *);
extern "C" M2C_UNK fn_8001AEA4(void *, void *);
extern "C" void fn_80167B3C(void *arg0);
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_80167D9C(void *arg0);

#pragma cplusplus on
extern "C" void fn_80167E58(void *arg0);

extern "C" M2C_UNK fn_8019E710(void *, void *, s32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
#pragma global_optimizer off
extern "C" void fn_80167F00(void *arg0, s32 arg1);
#pragma global_optimizer reset
extern "C" s32 fn_801680F0(void *arg0);

#pragma cplusplus reset

void fn_801682CC(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_801682D4(s32 arg0, s32 arg1);

void * fn_801682DC(void *arg0);

#pragma dont_inline off

void * fn_80168378(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801683D0(void *arg0);

extern "C" M2C_UNK fn_80362BB0(void *);
extern "C" M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
extern "C" M2C_UNK fn_800BA014(void *);
extern "C" M2C_UNK fn_80362BB0(void *);
extern "C" M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
extern "C" M2C_UNK fn_800BA014(void *);
static inline void SndSetVolume(void *mgr, u32 vol) {
    fn_80362BB0(mgr);
    M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = vol & 0xFFFF;
}
static inline void SndPlay(void *obj, s32 id, s32 ch) {
    fn_800B9CC8(obj, 0, 0, M2C_FIELD(obj, s32 *, 0x1C), M2C_FIELD(obj, s32 *, 0x20), id, ch);
}
#pragma push
#pragma optimization_level 2
#pragma global_optimizer off
#pragma opt_lifetimes on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void fn_801684B0(void *arg0);
#pragma pop

#pragma cplusplus off
#pragma push
#pragma global_optimizer off
s32 fn_801685E8(void *arg0,s32 arg1,s32 arg2);
#pragma pop
#pragma cplusplus on

#pragma cplusplus reset
void fn_80168720(void *arg0, u32 arg1);

void fn_80168740(void *arg0, u32 arg1);

s32 fn_80168760(void *arg0, void *fmt, ...);

void * fn_80168818(void *arg0, s32 arg1, s32 arg2);

void fn_80168898(void *arg0);

static inline void *Mgr801688D0(void) {
    extern void *lbl_8056FF88;
    void *v;
    v = lbl_8056FF88;
    return v;
}

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma dont_inline off
s32 fn_801688D0(void *arg0, u32 *arg1);
#pragma pop
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80168C94(void *arg0);
#pragma cplusplus reset

s32 fn_80168D1C(void *arg0);

void fn_80168D2C(void);

#pragma dont_inline on
void * fn_80168D3C(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80168DA4(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *fn_80168DAC(void *);
#pragma cplusplus off
#pragma push
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
void * fn_80168DAC(void *arg0);
#pragma pop
#pragma cplusplus off
void * fn_80168EF4(void *arg0, s32 arg1);

s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
void fn_8016904C(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_80169180(s32 arg0, s32 arg1);

void * fn_801691DC(s32 arg0, s32 arg1);

void * fn_801692F4(s32 arg0);

#pragma dont_inline on
s32 fn_80169420(s32 arg0, s32 arg1);
#pragma dont_inline on
s32 fn_8016951C(s32 arg0, s32 arg1);
#pragma dont_inline reset
s32 fn_80169618(s32 arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80169714(s32 arg0, s32 arg1);

s32 fn_80169784(s32 arg0, s32 arg1);
#pragma dont_inline off
s32 fn_801697F4(s32 arg0, s32 arg1);

s32 fn_80169864(s32 arg0, s32 arg1);

s32 fn_801698D4(s32 arg0, s32 arg1);

s32 fn_80169944(s32 arg0, s32 arg1);

s32 fn_801699B4(void);

s32 fn_801699D8(void *arg0, s32 arg1);

s32 fn_80169A2C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80169C08(void *arg0);

s32 fn_80169F08(void *arg0);

s32 fn_80169FF8(void);

s32 fn_8016A01C(void);

#pragma auto_inline on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma optimization_level 4
#pragma opt_common_subs off
M2C_UNK fn_8016A040(const s32 *arg0, s32 *arg1, s32 arg2);
#pragma opt_common_subs reset
#pragma global_optimizer off
#pragma global_optimizer off
s32 fn_8016A260(void *address, void *arg1, void *input2);
#pragma global_optimizer reset

#pragma scheduling reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma auto_inline reset
#pragma inline_depth reset
void * fn_8016C240(void *arg0);

void * fn_8016C2FC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_8016C368(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016C93C(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 *arg5, s32 *arg6);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void * fn_8016CD18(void *arg0, s32 arg1);

#pragma scheduling 7450
s32 fn_8016CD64(void *arg0, void *arg1);
#pragma scheduling reset

s32 fn_8016CFC0(void *arg0, void *arg1, s32 arg2);

s32 fn_8016D0F0(s32 arg0, s32 *arg1);

s32 fn_8016D854(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8016D9B0(void *arg0, void *arg1);

#pragma use_lmw_stmw on
s32 fn_8016DBA4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8016DF24(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016E150(void *arg0, void *arg1);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 fn_8016E3B4(void *arg0, void *arg1);
#pragma opt_propagation reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016E520(void *arg0, void *arg1);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 *fn_800BE5A4(s32 *);
extern "C" s32 fn_8016E764(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E8D0(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E9B4(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" s32 fn_8016EA70(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016EB3C(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" s32 fn_8016EBF0(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016ECBC(void *arg0, void *arg1);

#pragma use_lmw_stmw on
extern "C" s32 fn_8016ED70(void *arg0, void *arg1);
#pragma use_lmw_stmw reset

extern "C" s32 fn_8016EF98(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" s32 fn_8016F07C(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8016F290(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void fn_8016F310(void *arg0);

#pragma cplusplus reset

void fn_8016F32C(void *arg0);

void fn_8016F344(void);

void fn_8016F348(void *arg0);

#pragma opt_unsigned_compare off
void fn_8016F398(void *arg0);

#pragma global_optimizer off
void fn_8016F50C(void *unused,void *actor,void *out,void *pos,s32 index);
#pragma global_optimizer reset
M2C_UNK fn_8016F840(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_8016F920(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8016F948(void *arg0, s32 arg1, f32 farg0);

void fn_8016F954(s32 arg0);

void fn_8016FB80(s32 arg0);

void fn_8016FB9C(void *arg0);

void fn_8016FC8C(void *arg0);

#pragma cplusplus off
void fn_8016FDC8(void *arg0);
#pragma cplusplus reset
void fn_8016FDC8(void *arg0) {
typedef struct { f32 x, y, z, w; } V4;
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_800B15F8(s32,void *);
M2C_UNK fn_800B167C(s32,void *);
M2C_UNK fn_800B0EC8(s32);
void fn_80170570(void *, void *);
void fn_80170BC4(void *, void *);
void fn_80170C50(void *);
void fn_801711A0(void *);
void fn_801712F8(void *);
void fn_80170358(void *);
M2C_UNK fn_801727E0(void *, void *, void *, s32, s32, s32, s32, s32);
s32 *fn_801C116C(void *);
M2C_UNK fn_8035E844(void *, void *);
void fn_8035E898(void *, void *);
M2C_UNK fn_8035E834(void *, void *);
M2C_UNK fn_8035E888(void *, void *);
M2C_UNK fn_8035E8EC(void *, const void *);
M2C_UNK fn_803A1240();
void fn_803A1100(void*,void*);
void fn_803A1018(void*,void*,void*);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern void *lbl_805709A0;
extern const u8 lbl_803C4928[];

void *cam;
void *actor;
void *self;
Variant v;
V4 pos, rot;
V4 p2, r2;
V4 dir, neg, res, tmp;
s32 value, type;
void *data, *p, *scene, *obj;
s32 ok;
V4 *src;
s32 *entry;
self = arg0;
fn_800A6B68(&v, 1, 5);
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
if (&v.obj != NULL) {
obj = v.obj;
if (obj != NULL) {
if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
}
}
if (value == 2) return;
actor = NULL;
switch (M2C_FIELD(self, s32 *, 0x60)) {
case 1:
case 2:
if (!(M2C_FIELD(self, u32 *, 4) & 0x1000)) {
if (M2C_FIELD(self, s32 *, 0x60) == 1) {
actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
if (actor == NULL) {
M2C_FIELD(self, u32 *, 4) = *(volatile u32 *)((u8 *)self + 4) & ~0x10;
} else if (M2C_FIELD(self, u32 *, 0x68) != M2C_FIELD(actor, u32 *, 0x90)) {
M2C_FIELD(self, u32 *, 4) = *(volatile u32 *)((u8 *)self + 4) & ~0x10;
fn_8016F954(M2C_FIELD(actor, s32 *, 0x90));
}
} else {
actor = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(self, s32 *, 0x68));
}
if (actor != NULL && (M2C_FIELD(actor, u32 *, 0x54) & 0x4000)) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570(self, actor);
} else fn_80170BC4(self, actor);
}
}
break;
case 3:
if (lbl_8056FFE8 != NULL) actor = M2C_FIELD(lbl_8056FFE8, void **, 0x140);
else actor = NULL;
if (actor != NULL) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570(self, actor);
} else fn_80170BC4(self, actor);
}
break;
case 6: case 7: case 8:
fn_80170C50(self);
break;
case 4:
fn_801711A0(self);
break;
case 5:
fn_801712F8(self);
break;
}
M2C_FIELD(M2C_FIELD(self, void **, 0x50), f32 *, 0x1C) =
((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
cam = M2C_FIELD(self, void **, 0x80);
if (M2C_FIELD(self, u32 *, 4) & 0x800) fn_8016F920(self, 0);
if (!(M2C_FIELD(self, u32 *, 4) & 0x40)) {
p = M2C_FIELD(self, void **, 0x50);
if (p != NULL) {
src = (V4 *)(M2C_FIELD(p, s32 *, 0xE8) ? (u8 *)p + 0x100 : (u8 *)p + 0x50);
pos.x = src->x; pos.y = src->y; pos.z = src->z; pos.w = src->w;
p = M2C_FIELD(self, void **, 0x50);
src = (V4 *)(M2C_FIELD(p, s32 *, 0xE8) ? (u8 *)p + 0x110 : (u8 *)p + 0x90);
rot.x = src->x; rot.y = src->y; rot.z = src->z; rot.w = src->w;
fn_801727E0(self, &pos, &rot, 1, 1, 1, 1, 1);
fn_800B15F8(M2C_FIELD(self, s32 *, 0x50), &pos);
fn_800B167C(M2C_FIELD(self, s32 *, 0x50), &rot);
}
}
fn_800B0EC8(M2C_FIELD(self, s32 *, 0x50));
if (M2C_FIELD(self, u32 *, 4) & 0x800) {
fn_8016F920(self, (s32)cam);
M2C_FIELD(self, u32 *, 4) &= ~0x800;
}
cam = M2C_FIELD(lbl_805709A0, void **, 0x24);
if (!(M2C_FIELD(self, u32 *, 4) & 0x40)) {
fn_8035E844(cam, &p2);
fn_8035E898(cam, &r2);
fn_801727E0(self, &p2, &r2, 1, 0, 0, 0, 1);
fn_8035E834(cam, &p2);
fn_8035E888(cam, &r2);
}
fn_80170358(self);
ok = 0;
scene = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
if (scene != NULL && (M2C_FIELD(scene, u32 *, 0xA8) & 1) && M2C_FIELD(scene, s32 *, 0x94) != 0x7D1 && M2C_FIELD(scene, s32 *, 0x94) != 0x4E3A && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) ok = 1;
if (((u32)(M2C_FIELD(self, s32 *, 0x60) - 1) <= 1 && !(M2C_FIELD(self, u32 *, 4) & 0x300) && ok && actor != NULL && (M2C_FIELD(actor, u32 *, 0x54) & 0x4000) && *fn_801C116C(actor) == 2) || M2C_FIELD(self, s32 *, 0x60) == 8) {
fn_803A1240(&tmp, (u8 *)cam + 0xC0, (u8 *)cam + 0xD0);
dir = tmp;
fn_803A1100(&dir, &dir);
data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
if (data != NULL) entry = (s32 *)(M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
else entry = NULL;
fn_803A1100(&neg, (u8 *)entry + 0x80);
fn_803A1018(&res, &dir, &neg);
fn_8035E8EC(cam, &res);
} else {
fn_8035E8EC(cam, lbl_803C4928);
}
}

#pragma cplusplus off
void fn_80170358(void *arg0);
#pragma cplusplus reset
void fn_80170358(void *arg0) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    typedef struct CamObj {
        u8 pad[0xC0];
        Vec4f c0;
        Vec4f d0;
    } CamObj;
    extern void *lbl_805709A0;
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    Vec4f v;
    s32 out[3];
    Vec4f tmp;
    CamObj *cam;
    void *mtx;

    mtx = M2C_FIELD(arg0, void **, 0x48);
    fn_8039E28C(mtx);
    cam = M2C_FIELD(lbl_805709A0, CamObj **, 0x24);
    if (cam != NULL) {
        fn_8039E544(mtx, &cam->c0);
        fn_803A1240(&tmp, &cam->d0, &cam->c0);
        v = tmp;
        fn_800B3EF0(out, v.x, v.y, v.z);
        fn_8039EA48(mtx, mtx, out[0], out[1], out[2]);
    }
}

#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_80170408(void *self);
#pragma cplusplus reset
void fn_80170408(void *self) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_800B15F8(s32,void *);
M2C_UNK fn_800B167C(s32,void *);
void fn_80171598(void *,void *,void *,void *);
void fn_801718B8(void *,void *,void *,void *);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
Variant v;
f32 pos[4], rot[4];
s32 value,count,type;
void *arg0;
void *obj,*actor,*data;
s32 *entry;
arg0=self;
fn_800A6B68(&v,1,5);
if(v.type==0) value=v.value.i;
else if(v.type==1) value=(s32)v.value.f;
else value=0;
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
if(value!=2 && (M2C_FIELD(arg0,s32*,0x60)==1 || M2C_FIELD(arg0,s32*,0x60)==5)){
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(actor!=NULL && (M2C_FIELD(actor,u32*,0x54)&0x4000)){
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(data!=NULL) entry=(s32 *)(M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C);
else entry=NULL;
if(entry!=NULL) type=*entry; else type=0;
if(type<1 || 2<type) {
if(type==0) fn_80171598(arg0,actor,pos,rot);
} else fn_801718B8(arg0,actor,pos,rot);
fn_800B167C(M2C_FIELD(arg0,s32*,0x50),rot);
fn_800B15F8(M2C_FIELD(arg0,s32*,0x50),pos);
}}
}

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_80170570(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80170570(void *arg0, void *arg1) {
    typedef struct { QuatA040 p, n; } Hit8;
    typedef struct { QuatA040 origin, dir; } Ray8;

    
    void fn_80171F90(void *, void *, void *, void *);
    void fn_801720E0(void *, void *, void *, void *);
    void fn_80171598(void *, void *, void *, void *);
    M2C_UNK fn_803A1240();
    void fn_803A1100(void *, void *);
    f32 fn_803A1194(void *);
    void fn_803A1018(void *, void *, void *);
    void *fn_80174E00(void *, s8);
    void *fn_80174E6C(void *, s32);
    void fn_8006063C(void *, void *);
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    s32 fn_80175DA4(s32, s32);
    void fn_80175364(s32 *, u32);
    s32 fn_80381544(f32);
    M2C_UNK fn_800B167C(s32, void *);
    M2C_UNK fn_800B15F8(s32, void *);
    f64 fn_8022457C(f32, f32);
    u32 flags;
    QuatA040 *res;
    void *w, *p;
    s32 saved;
    f32 radius, len, s, best, dx, dz, vx, vz;
    u8 shape[0x88];
    s32 hit[5];
    Ray8 ray;
    Hit8 hitA, hitB;
    QuatA040 pos, rot, c78, v68, t58, c48, c38, t28, t18, t8;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(arg0, arg1, &pos, &rot);
    } else {
        fn_80171598(arg0, arg1, &pos, &rot);
    }
    radius = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0x20);
    if (0.0f == M2C_FIELD(lbl_8056FFBC, f32 *, 0x3094)) {
        if (M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4) > 0.0f && (M2C_FIELD(arg1, u32 *, 0xA8) & 1)) {
            M2C_FIELD(arg0, u32 *, 4) &= ~2;
        }
    }
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    fn_803A1240(&t28, &rot, &pos);
    c78 = t28;
    fn_803A1100(&c78, &c78);
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) |= 8;
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= ~0x10;
    fn_80174E00(shape, 3);
    assignA040(&ray.origin, &rot);
    fn_803A1240(&t18, &pos, &rot);
    c48 = t18;
    assignA040(&ray.dir, &c48);
    len = fn_803A1194(&ray.dir);
    fn_803A1100(&ray.dir, &ray.dir);
    s = len - radius;
    ray.dir.x *= s;
    ray.dir.y *= s;
    ray.dir.z *= s;
    *(Ray8 *)shape = ray;
    M2C_FIELD(shape, s32 *, 0x40) = 4;
    fn_8006063C(shape + 0x4C, shape);
    w = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
    p = w;
    if (w) p = (u8 *)w + 0x104;
    res = (QuatA040 *)fn_80060E00((s32)((u8 *)w + 0x48), p, (s32)shape, (s32)hit, 1);
    if (res) {
        best = M2C_FIELD(res, f32 *, 0x24);
        assignA040(&hitA.p, &res[0]);
        assignA040(&hitA.n, &res[1]);
        if (!(M2C_FIELD(arg0, u32 *, 4) & 2)) {
            vz = ray.dir.z;
            vx = ray.dir.x;
            v68.x = vx;
            v68.y = 0.0f;
            v68.z = vz;
            v68.w = 1.0f;
            fn_803A1100(&v68, &v68);
            fn_803A1018(&t58, &res[1], &v68);
            saved = M2C_FIELD(arg0, s32 *, 0x70);
            M2C_FIELD(arg0, s32 *, 0x70) += (t58.y >= 0.0f) ? -M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x20)
                                                                    : M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x20);
            flags = M2C_FIELD(arg0, u32 *, 4);
            if (flags & 0x80) {
                fn_80171F90(arg0, arg1, &pos, &rot);
            } else if ((flags & 0x100) || (flags & 0x200)) {
                fn_801720E0(arg0, arg1, &pos, &rot);
            } else {
                fn_80171598(arg0, arg1, &pos, &rot);
            }
            assignA040(&ray.origin, &rot);
            fn_803A1240(&t8, &pos, &rot);
            c38 = t8;
            assignA040(&ray.dir, &c38);
            len = fn_803A1194(&ray.dir);
            fn_803A1100(&ray.dir, &ray.dir);
            s = len - radius;
            ray.dir.x *= s;
            ray.dir.y *= s;
            ray.dir.z *= s;
            *(Ray8 *)shape = ray;
            M2C_FIELD(shape, s32 *, 0x40) = 4;
            fn_8006063C(shape + 0x4C, shape);
            w = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
            p = w;
            if (w) p = (u8 *)w + 0x104;
            res = (QuatA040 *)fn_80060E00((s32)((u8 *)w + 0x48), p, (s32)shape, (s32)hit, 1);
            if (res) {
                assignA040(&hitB.p, &res[0]);
                assignA040(&hitB.n, &res[1]);
                if (!fn_80175DA4((s32)&hitA, (s32)&hitB) && M2C_FIELD(res, f32 *, 0x24) <= best) {
                    M2C_FIELD(arg0, s32 *, 0x70) = saved;
                }
            }
        }
    }
    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(arg0, arg1, &pos, &rot);
    } else {
        fn_80171598(arg0, arg1, &pos, &rot);
    }
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), &rot);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), &pos);
    dz = pos.z - rot.z;
    dx = pos.x - rot.x;
    M2C_FIELD(arg0, s32 *, 0x70) = fn_80381544(10430.3779f * (f32)fn_8022457C(dx, dz));
    fn_80174E6C(shape, -1);
}
#pragma pop

#pragma opt_strength_reduction reset
#pragma cplusplus off
void fn_80170BC4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80170BC4(void *arg0, void *arg1) {
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    void fn_801718B8(void *, void *, void *, void *);
    void fn_80172034(void *, void *, void *, void *);
    void fn_801723EC(void *, void *, void *, void *);
    f32 sp18[4];
    f32 sp8[4];
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x80) {
        fn_80172034(arg0, arg1, sp18, sp8);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801723EC(arg0, arg1, sp18, sp8);
    } else {
        fn_801718B8(arg0, arg1, sp18, sp8);
    }
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), sp8);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), sp18);
}

#pragma cplusplus off
void fn_80170C50(void *arg0);
#pragma cplusplus reset
void fn_80170C50(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E528(void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    f32 sp28[12];
    f32 sp18[4];
    f32 sp8[4];
    void *temp_r4;
    u8 *var_r31;

    temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r4 != NULL) {
        var_r31 = M2C_FIELD(temp_r4, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
    } else {
        var_r31 = NULL;
    }
    fn_8039E28C(sp28);
    fn_8039E544(sp28, var_r31 + 0x11C);
    fn_8039E338(sp28, sp28, (u8 *)arg0 + 0x88);
    fn_8039E528(sp18, sp28);
    fn_8039EA48(sp28, sp28, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74));
    fn_8039E5C8(sp8, sp28, var_r31 + 0x10C);
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), sp18);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), sp8);
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_80170D1C(void *arg0);
#pragma cplusplus reset
void fn_80170D1C(void *arg0) {
extern void *lbl_8056FF68;


M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E528(void*,void*);
M2C_UNK fn_8039EA48(void*,void*,s32,s32,s32);
M2C_UNK fn_8039E5C8(void*,void*,void*);
M2C_UNK fn_800B167C(s32,void*);
M2C_UNK fn_800B15F8(s32,void*);
void fn_80170FD4(void*,s32);
void fn_803A11D0(void*,void*,void*);
void fn_803A12B0(void*,void*,f32);
void fn_80371F58(void*,void*);
f32 matrix[12];
QuatA040 out1,out2,q,scaled,sum,conj,t1,t2;
u8 *entry;
void *state,*data;
void *manager;
s32 active;
u32 index;
void *lookup;
f32 one,zero;
manager=lbl_8056FFBC;
data=M2C_FIELD(manager,void**,0x50);
if(data)entry=M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else entry=NULL;
state=M2C_FIELD(manager,void**,0x68);
fn_8039E28C(matrix);
fn_8039E544(matrix,entry+0x11C);
index=M2C_FIELD(lbl_8056FF68,u32*,8);
if(M2C_FIELD(state,u32*,0x454)==index) {
lookup=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(lookup)lookup=M2C_FIELD(lookup,u8**,0x20)+index*0x17C;else lookup=NULL;
active=lookup?M2C_FIELD(lookup,s32*,0):0;
if(active) {
M2C_FIELD(arg0,f32*,0x88)=M2C_FIELD(state,f32*,0x444);
M2C_FIELD(arg0,f32*,0x8C)=M2C_FIELD(state,f32*,0x448);
M2C_FIELD(arg0,f32*,0x90)=M2C_FIELD(state,f32*,0x44C);
M2C_FIELD(arg0,f32*,0x94)=M2C_FIELD(state,f32*,0x450);
data=entry+0x4C;
fn_803A11D0(&t1,data,(u8*)data+0x10);sum=t1;
fn_803A12B0(&t2,&sum,0.5f);scaled=t2;
M2C_FIELD(arg0,f32*,0x88)-=scaled.x;
M2C_FIELD(arg0,f32*,0x8C)-=scaled.y;
M2C_FIELD(arg0,f32*,0x90)-=scaled.z;
q=*(QuatA040*)((u8*)state+0x434);
conj=conjugateA040(&q);assignA040(&q,&conj);
fn_80371F58((u8*)arg0+0x6C,&q);
fn_80170FD4(arg0,0);
} else goto reset;
} else {
reset:
zero=0.0f;one=1.0f;
M2C_FIELD(arg0,f32*,0x90)=zero;
M2C_FIELD(arg0,f32*,0x8C)=zero;
M2C_FIELD(arg0,f32*,0x88)=zero;
M2C_FIELD(arg0,f32*,0x94)=one;
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
fn_80170FD4(arg0,1);
}
fn_8039E338(matrix,matrix,(u8*)arg0+0x88);
fn_8039E528(&out1,matrix);
fn_8039EA48(matrix,matrix,M2C_FIELD(arg0,s32*,0x6C),M2C_FIELD(arg0,s32*,0x70),M2C_FIELD(arg0,s32*,0x74));
fn_8039E5C8(&out2,matrix,entry+0x10C);
fn_800B167C(M2C_FIELD(arg0,s32*,0x50),&out1);
fn_800B15F8(M2C_FIELD(arg0,s32*,0x50),&out2);
}
#pragma global_optimizer reset
extern void *lbl_8056FF68;
static inline void *GetLimits80170FD4(void) {
void *p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p) return (u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;
return 0;
}
#pragma push
#pragma opt_propagation on
#pragma cplusplus off
void fn_80170FD4(void *self,s32 reset);
#pragma cplusplus reset
void fn_80170FD4(void *self,s32 reset) {
s32 fn_8019F8C0(void*);
struct Z { s32 v; };
struct Limit {void *p;} limits;
void *manager;
void *arg0=self;
s32 arg1=reset;
s32 value,x,y,kind,lo,hi,offset;
struct Z zero;
s32 saved;
manager=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(manager) {void *p=(u8*)M2C_FIELD(manager,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C; limits=*(struct Limit *)&p;} else {void *p=0; limits=*(struct Limit *)&p;}
value=M2C_FIELD(arg0,s32*,0x6C);x=(value&0xFFFF)|0xFFFF0000;if(value>=0) x=value&0xFFFF;if(x>=0x8000) x-=0xFFFF;else if(x< -0x8000) x+=0xFFFF;M2C_FIELD(arg0,s32*,0x6C)=x;
if(x< -M2C_FIELD(limits.p,s32*,0x138)) M2C_FIELD(arg0,s32*,0x6C)=-M2C_FIELD(limits.p,s32*,0x138);
else if(x> -M2C_FIELD(limits.p,s32*,0x134)) M2C_FIELD(arg0,s32*,0x6C)=-M2C_FIELD(limits.p,s32*,0x134);
offset=0;saved=0;zero=*(struct Z*)&saved;
if(M2C_FIELD(arg0,s32*,0x60)==8) {
kind=fn_8019F8C0((u8*)arg0+0x34);
lo=M2C_FIELD(limits.p,s32*,0x134);hi=M2C_FIELD(limits.p,s32*,0x138);
offset=0;
if(kind==4) offset=0x8000;
else if(kind==18) {
offset=-0x4000;if(M2C_FIELD(lbl_8056FF68,s32*,8)==0) offset=0x4000;
value=M2C_FIELD(arg0,s32*,0x70);y=(value&0xFFFF)|0xFFFF0000;if(value>=0) y=value&0xFFFF;if(y>=0x8000) y-=0xFFFF;else if(y< -0x8000) y+=0xFFFF;M2C_FIELD(arg0,s32*,0x70)=y;
}
hi+=offset;lo+=offset;
value=M2C_FIELD(arg0,s32*,0x70);
if(value>hi) M2C_FIELD(arg0,s32*,0x70)=hi;else if(value<lo) M2C_FIELD(arg0,s32*,0x70)=lo;
}
if(arg1) {M2C_FIELD(arg0,s32*,0x6C)=zero.v;M2C_FIELD(arg0,s32*,0x70)=offset;M2C_FIELD(arg0,s32*,0x74)=0;M2C_FIELD(arg0,void**,0x78)=limits.p;}
}
#pragma pop
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801711A0(void *arg0);
#pragma cplusplus reset
void fn_801711A0(void *arg0) {
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    void fn_80171E40(void *, void *, void *, void *);
    void fn_80171EE4(void *, void *, void *, void *);
    M2C_UNK fn_801C8D28(void *);
    double fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    extern void *lbl_8056FF68;
    extern void *lbl_8056FFBC;
    
    f32 b[4];
    f32 a[4];
    void *cam;
    void *obj;
    f32 *src;
    s32 *entry;
    void *tbl;
    s32 flag;

    cam = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    fn_801C8D28(cam);
    a[0] = M2C_FIELD(cam, f32 *, 0x4AC);
    a[1] = M2C_FIELD(cam, f32 *, 0x4B0);
    a[2] = M2C_FIELD(cam, f32 *, 0x4B4);
    a[3] = M2C_FIELD(cam, f32 *, 0x4B8);
    obj = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(obj, s32 *, 0xE8) != 0) {
        src = (f32 *)((u8 *)obj + 0x100);
    } else {
        src = (f32 *)((u8 *)obj + 0x50);
    }
    b[0] = src[0];
    b[1] = src[1];
    b[2] = src[2];
    b[3] = src[3];
    tbl = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (tbl != NULL) {
        entry = (s32 *)(M2C_FIELD(tbl, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        flag = *entry;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        fn_80171E40(arg0, cam, b, a);
    } else {
        fn_80171EE4(arg0, cam, b, a);
    }
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), a);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), b);
    {
        f32 dz, dx;
        dz = b[2] - a[2];
        dx = b[0] - a[0];
        M2C_FIELD(arg0, s32 *, 0x70) = fn_80381544(10430.3779f * (f32)fn_8022457C(dx, dz));
    }
}

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801712F8(void *arg0);
#pragma cplusplus reset
void fn_801712F8(void *arg0) {
s32 fn_80381544(f32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E544(void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E528(void *,void *);
M2C_UNK fn_803A1308(void *,void *,void *,f32);
f32 mtx[12],pos[4],rot[4];
u32 move[4];
f32 t;
void *cam,*data,*out;
s32 sum,angle;
u16 start;
cam=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(M2C_FIELD(cam,s32 *,0x3B8)!=3) {
data=M2C_FIELD(cam,void **,0x238);
t=M2C_FIELD(arg0,f32 *,0x5C)/(M2C_FIELD(data,f32 *,0x368)+M2C_FIELD(data,f32 *,0x378));
if(t>=1.0f) {
M2C_FIELD(arg0,s32 *,0x6C)=M2C_FIELD(arg0,s32 *,0xA8);
M2C_FIELD(arg0,s32 *,0x70)=M2C_FIELD(arg0,s32 *,0xAC);
rot[0]=M2C_FIELD(arg0,f32 *,0xE0);rot[1]=M2C_FIELD(arg0,f32 *,0xE4);rot[2]=M2C_FIELD(arg0,f32 *,0xE8);rot[3]=M2C_FIELD(arg0,f32 *,0xEC);
t=M2C_FIELD(arg0,f32 *,0xCC);
} else {
start=M2C_FIELD(arg0,s32 *,0x98);
M2C_FIELD(arg0,s32 *,0x6C)=(s16)((s16)start+(s16)fn_80381544(t*fn_80381560((s16)(u16)M2C_FIELD(arg0,s32 *,0xA8)-(s16)start)));
sum=M2C_FIELD(arg0,s32 *,0x9C)+fn_80381544(t*fn_80381560(M2C_FIELD(arg0,s32 *,0xBC)));
angle=(u16)sum|0xFFFF0000;
if(sum>=0)angle=(u16)sum;
if(angle>=0x8000)angle-=0xFFFF;
else if(angle < -0x8000)angle+=0xFFFF;
M2C_FIELD(arg0,s32 *,0x70)=angle;
fn_803A1308(rot,(u8*)arg0+0xD0,(u8*)arg0+0xE0,t);
t=t*(M2C_FIELD(arg0,f32 *,0xCC)-M2C_FIELD(arg0,f32 *,0xC8))+M2C_FIELD(arg0,f32 *,0xC8);
}
fn_8039E28C(mtx);
fn_8039E544(mtx,rot);
fn_8039EA48(mtx,mtx,M2C_FIELD(arg0,s32 *,0x6C),M2C_FIELD(arg0,s32 *,0x70),0);
move[2]=0;move[0]=0;move[1]=0;move[3]=0;*(f32*)&move[2]=t;
fn_8039E338(mtx,mtx,move);
fn_8039E528(pos,mtx);
out=M2C_FIELD(arg0,void **,0x50);
M2C_FIELD(out,f32 *,112)=rot[0];
M2C_FIELD(out,f32 *,116)=rot[1];
M2C_FIELD(out,f32 *,120)=rot[2];
M2C_FIELD(out,f32 *,124)=rot[3];
M2C_FIELD(out,f32 *,144)=rot[0];
M2C_FIELD(out,f32 *,148)=rot[1];
M2C_FIELD(out,f32 *,152)=rot[2];
M2C_FIELD(out,f32 *,156)=rot[3];
M2C_FIELD(out,f32 *,128)=rot[0];
M2C_FIELD(out,f32 *,132)=rot[1];
M2C_FIELD(out,f32 *,136)=rot[2];
M2C_FIELD(out,f32 *,140)=rot[3];
M2C_FIELD(out,s32 *,0xAC)=1;
out=M2C_FIELD(arg0,void **,0x50);
M2C_FIELD(out,f32 *,48)=pos[0];
M2C_FIELD(out,f32 *,52)=pos[1];
M2C_FIELD(out,f32 *,56)=pos[2];
M2C_FIELD(out,f32 *,60)=pos[3];
M2C_FIELD(out,f32 *,80)=pos[0];
M2C_FIELD(out,f32 *,84)=pos[1];
M2C_FIELD(out,f32 *,88)=pos[2];
M2C_FIELD(out,f32 *,92)=pos[3];
M2C_FIELD(out,f32 *,64)=pos[0];
M2C_FIELD(out,f32 *,68)=pos[1];
M2C_FIELD(out,f32 *,72)=pos[2];
M2C_FIELD(out,f32 *,76)=pos[3];
M2C_FIELD(out,s32 *,0x6C)=1;
}
}

#pragma cplusplus off
void fn_80171598(void *arg0,void *arg1,void *arg2,void *arg3);
#pragma cplusplus reset
void fn_80171598(void *arg0,void *arg1,void *arg2,void *arg3) {
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);
 s32 fn_801C113C(void*);

 f32 matrix[12],vec[3];
 void *first,*second,*data,*g;
 s32 angle;
 f32 value,limit;
 if(M2C_FIELD(arg0,u32*,4)&0x400) {
 data=M2C_FIELD(arg0,void**,0x54);first=(u8*)data+0x3C;second=(u8*)data+0x48;
 } else {data=M2C_FIELD(arg0,void**,0x54);first=(u8*)data+0x24;second=(u8*)data+0x30;}
 vec[0]=0.0f;
 vec[1]=fn_8037E0B4(first,M2C_FIELD(arg0,f32*,0x7C));
 vec[2]=fn_8037E0B4(second,M2C_FIELD(arg0,f32*,0x7C));
 if(M2C_FIELD(arg1,u32*,0xAC)&0x800) {
 data=M2C_FIELD(arg1,void**,0x238);
 M2C_FIELD(arg3,f32*,0)=M2C_FIELD(data,f32*,1948);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(data,f32*,1952);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(data,f32*,1956);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(data,f32*,1960);
 } else {fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,1196);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,1200);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,1204);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,1208);}
 angle=M2C_FIELD(arg0,s32*,0x6C);
 if(angle>=0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1C)) {
 value=fn_80381560(angle);data=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)+=M2C_FIELD(data,f32*,0x24)*((0.00549316406f*value)/M2C_FIELD(data,f32*,0x10));
 } else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)) {
 value=fn_80381560(-angle);data=M2C_FIELD(arg0,void**,0x58);
 value=M2C_FIELD(arg3,f32*,4)-M2C_FIELD(data,f32*,0x28)*((0.00549316406f*value)/M2C_FIELD(data,f32*,12));
 M2C_FIELD(arg3,f32*,4)=value;
 limit=M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0)+M2C_FIELD(arg1,f32*,0xC0);
 if(value<limit) M2C_FIELD(arg3,f32*,4)=limit;
 }
 fn_8039E28C(matrix);fn_8039E544(matrix,arg3);fn_8039E9C0(matrix,matrix,M2C_FIELD(arg0,s32*,0x70));fn_8039E5C8(arg2,matrix,vec);
 g=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 if(g && ((u32)__cntlzw(fn_801C113C(g)-1)>>5) && M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2) {
 g=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 if(!g) return;
 switch(M2C_FIELD(g,s32*,0x94)) {
 case 2001:
 fn_801C8D28(arg1);M2C_FIELD(arg2,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg2,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg2,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg2,f32*,12)=M2C_FIELD(arg1,f32*,680);
 M2C_FIELD(arg2,f32*,0)-=50.0f;M2C_FIELD(arg2,f32*,8)+=100.0f;
 fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,680);
 break;
 case 2004:
 fn_801C8D28(arg1);M2C_FIELD(arg2,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg2,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg2,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg2,f32*,12)=M2C_FIELD(arg1,f32*,680);
 M2C_FIELD(arg2,f32*,0)-=50.0f;M2C_FIELD(arg2,f32*,8)-=100.0f;
 fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,680);
 break;
 }
 }
 if(M2C_FIELD(arg1,u32*,0xAC)&0x100) {
 M2C_FIELD(arg2,f32*,0)=-209.0f;M2C_FIELD(arg2,f32*,4)=-337.0f;M2C_FIELD(arg2,f32*,8)=-447.0f;
 M2C_FIELD(arg3,f32*,0)=-117.0f;M2C_FIELD(arg3,f32*,4)=-302.0f;M2C_FIELD(arg3,f32*,8)=-303.0f;
 }
}

#pragma cplusplus off
void fn_801718B8(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
void fn_801718B8(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E97C(void *, void *, s32);
    s32 fn_801C113C(void *);
    s32 *fn_801C116C(void *);
    f32 fn_80377728(void *, void *);
    s32 fn_801CC724(s32);
    void fn_8039E270(void *, s32);
    M2C_UNK fn_801CAD48(void *, void *, s32, void *, void *);
    extern void *lbl_8056FF30;

    extern void *lbl_8056FFBC;
    QuatA040 a;
    QuatA040 b;
    QuatA040 c;
    QuatA040 v;
    QuatA040 t;
    f32 m1[12];
    f32 m2[12];
    s32 id;
    f32 f;
    s32 flag;
    void *data;
    f32 *first;
    f32 *second;
    f32 k;
    void *g;
    s32 angle;

    fn_801C8D28(arg1);
    M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x4AC);
    M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x4B0);
    M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x4B4);
    M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x4B8);
    id = M2C_FIELD(arg1, s32 *, 0x94);
    if (id == 1000 || id == 1013 || id == 1007 || id == 1009 || id == 1010 || id == 4000) {
        fn_801C8D28(arg1);
        b.x = M2C_FIELD(arg1, f32 *, 0x4AC);
        b.y = M2C_FIELD(arg1, f32 *, 0x4B0);
        b.z = M2C_FIELD(arg1, f32 *, 0x4B4);
        b.w = M2C_FIELD(arg1, f32 *, 0x4B8);
        fn_801CAD48(arg1, &b, 0, &a, m1);
    } else if (fn_801CC724(id) == 1) {
        fn_801C8D28(arg1);
        c.x = M2C_FIELD(arg1, f32 *, 0x4AC);
        c.y = M2C_FIELD(arg1, f32 *, 0x4B0);
        c.z = M2C_FIELD(arg1, f32 *, 0x4B4);
        c.w = M2C_FIELD(arg1, f32 *, 0x4B8);
        switch (id) {
        case 2000:
            c.y += 60.0f;
            break;
        case 2001:
        case 2002:
        case 2003:
            c.y += 20.0f;
            break;
        default:
            c.y += 40.0f;
            break;
        }
        fn_801CAD48(arg1, &c, 0, &a, m1);
    } else {
        a.x = M2C_FIELD(arg1, f32 *, 0x434);
        a.y = M2C_FIELD(arg1, f32 *, 0x438);
        a.z = M2C_FIELD(arg1, f32 *, 0x43C);
        a.w = M2C_FIELD(arg1, f32 *, 0x440);
        fn_801C8D28(arg1);
        fn_8039E270(m1, (s32)arg1 + 0x404);
    }
    if (M2C_FIELD(arg1, s32 *, 0x45C) != 2) {
        f = M2C_FIELD(fn_801C116C(arg1), f32 *, 0x6C);
        if (M2C_FIELD(arg1, s32 *, 0x46C) != 0) {
            f -= fn_80377728(arg3, (u8 *)arg1 + 0x444);
        } else {
            f -= fn_80377728((u8 *)arg1 + 0xBC, (u8 *)arg1 + 0x444);
        }
        fn_803A12B0(&t, &a, f);
        v = t;
        M2C_FIELD(arg3, f32 *, 0) -= v.x;
        M2C_FIELD(arg3, f32 *, 4) -= v.y;
        M2C_FIELD(arg3, f32 *, 8) -= v.z;
    }
    angle = M2C_FIELD(arg0, s32 *, 0x6C);
    if (angle >= 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x1C)) {
        k = fn_80381560(angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 4) -= M2C_FIELD(data, f32 *, 0x24) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0x10));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x18)) {
        k = fn_80381560(-angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 4) += M2C_FIELD(data, f32 *, 0x28) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0xC));
    }
    angle = M2C_FIELD(arg0, s32 *, 0x70);
    if (angle >= 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x14)) {
        k = fn_80381560(angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 0) -= M2C_FIELD(data, f32 *, 0x20) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0x8));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x14)) {
        k = fn_80381560(-angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 0) += M2C_FIELD(data, f32 *, 0x20) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0x8));
    }
    fn_8039E270(m2, (s32)m1);
    fn_8039E544(m2, arg3);
    fn_8039E97C(m2, m2, M2C_FIELD(arg0, s32 *, 0x6C));
    fn_8039E9C0(m2, m2, M2C_FIELD(arg0, s32 *, 0x70));
    if (lbl_8056FF30 != NULL) {
        flag = M2C_FIELD(lbl_8056FF30, u32 *, 0x4C) & 8;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        f32 w, y, x, z;
        data = M2C_FIELD(arg0, void **, 0x54);
        y = 0.0f;
        z = M2C_FIELD(data, f32 *, 0x30);
        x = M2C_FIELD(data, f32 *, 0x24);
        w = 1.0f;
        M2C_FIELD(arg2, f32 *, 0) = x;
        M2C_FIELD(arg2, f32 *, 4) = y;
        M2C_FIELD(arg2, f32 *, 8) = z;
        M2C_FIELD(arg2, f32 *, 12) = w;
    } else {
        f32 s1, s0, t1, t0, z, x;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x400) {
            data = M2C_FIELD(arg0, void **, 0x54);
            first = (f32 *)((u8 *)data + 0x3C);
            second = (f32 *)((u8 *)data + 0x48);
        } else {
            data = M2C_FIELD(arg0, void **, 0x54);
            first = (f32 *)((u8 *)data + 0x24);
            second = (f32 *)((u8 *)data + 0x30);
        }
        s1 = second[1];
        s0 = second[0];
        t1 = first[1];
        k = first[0];
        t0 = M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A8);
        z = t0 * (s1 - s0) + s0;
        x = t0 * (t1 - k) + k;
        M2C_FIELD(arg2, f32 *, 4) = 0.0f;
        M2C_FIELD(arg2, f32 *, 8) = z;
        M2C_FIELD(arg2, f32 *, 0) = x;
        M2C_FIELD(arg2, f32 *, 12) = 1.0f;
    }
    fn_8039E5C8(arg2, m2, arg2);
    g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (g && ((u32)__cntlzw(fn_801C113C(g)) >> 5) && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) {
        switch (M2C_FIELD(arg1, s32 *, 0x94)) {
        case 2000:
            fn_801C8D28(arg1);
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg2, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg2, f32 *, 0) -= 80.0f;
            M2C_FIELD(arg2, f32 *, 4) -= 15.0f;
            fn_801C8D28(arg1);
            M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg3, f32 *, 4) += 10.0f;
            break;
        case 2001:
            fn_801C8D28(arg1);
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg2, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg2, f32 *, 0) -= 50.0f;
            M2C_FIELD(arg2, f32 *, 8) += 160.0f;
            fn_801C8D28(arg1);
            M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            break;
        }
    }
}

#pragma pop

#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80171E40(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
void fn_80171E40(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035A0[];
    extern u8 lbl_804035B0[];
    u8 sp8[0x30];
    void *var_r31;
    void *var_r4;

    var_r31 = M2C_FIELD(arg1, void **, 0x46C);
    if (var_r31 != NULL) {
        fn_801C8D28(var_r31);
        var_r4 = (char *) var_r31 + 0x150;
    } else {
        fn_801C8D28(arg1);
        var_r4 = (char *) arg1 + 0x150;
    }
    fn_8039E5C8(arg3, var_r4, lbl_804035A0);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035B0);
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80171EE4(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
void fn_80171EE4(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035C0[];
    u8 sp8[0x30];

    fn_801C8D28(arg1);
    M2C_FIELD(arg3, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x4AC);
    M2C_FIELD(arg3, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4B0);
    M2C_FIELD(arg3, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x4B4);
    M2C_FIELD(arg3, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x4B8);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035C0);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80171F90(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
void fn_80171F90(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035D0[];
    extern u8 lbl_804035E0[];
    u8 sp8[0x30];
    void *var_r31;
    void *var_r4;

    var_r31 = M2C_FIELD(arg1, void **, 0x46C);
    if (var_r31 != NULL) {
        fn_801C8D28(var_r31);
        var_r4 = (char *) var_r31 + 0x150;
    } else {
        fn_801C8D28(arg1);
        var_r4 = (char *) arg1 + 0x150;
    }
    fn_8039E5C8(arg3, var_r4, lbl_804035D0);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035E0);
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80172034(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
void fn_80172034(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035F0[];
    u8 sp8[0x30];

    fn_801C8D28(arg1);
    M2C_FIELD(arg3, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x4AC);
    M2C_FIELD(arg3, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4B0);
    M2C_FIELD(arg3, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x4B4);
    M2C_FIELD(arg3, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x4B8);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035F0);
}

#pragma cplusplus off
void fn_801720E0(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
void fn_801720E0(void *arg0, void *arg1, void *arg2, void *arg3) {
 void fn_80171598(void*,void*,void*,void*);
 M2C_UNK fn_801C8D28(void*);
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 f32 fn_8039DF9C(f32,f32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);

 f32 mat[12],a[4],b[4],y[3],z[3];
 void *data,*cfg,*parent,*transform;
 s32 step;
 f32 val,limit;
 data=M2C_FIELD(arg1,void**,0x238);
 if(M2C_FIELD(arg0,u32*,4)&0x100) {
 a[0]=M2C_FIELD(data,f32*,0x734);a[1]=M2C_FIELD(data,f32*,0x738);a[2]=M2C_FIELD(data,f32*,0x73c);a[3]=M2C_FIELD(data,f32*,0x740);
 b[0]=M2C_FIELD(data,f32*,0x744);b[1]=M2C_FIELD(data,f32*,0x748);b[2]=M2C_FIELD(data,f32*,0x74c);b[3]=M2C_FIELD(data,f32*,0x750);
 }else{
 a[0]=M2C_FIELD(data,f32*,0x754);a[1]=M2C_FIELD(data,f32*,0x758);a[2]=M2C_FIELD(data,f32*,0x75c);a[3]=M2C_FIELD(data,f32*,0x760);
 b[0]=M2C_FIELD(data,f32*,0x764);b[1]=M2C_FIELD(data,f32*,0x768);b[2]=M2C_FIELD(data,f32*,0x76c);b[3]=M2C_FIELD(data,f32*,0x770);
 }
 if(0.0f==a[0] && 0.0f==a[1] && 0.0f==a[2] && 0.0f==b[0] && 0.0f==b[1] && 0.0f==b[2]){
 fn_80171598(arg0,arg1,arg2,arg3);return;
 }
 cfg=M2C_FIELD(arg0,void**,0x54);
 y[0]=b[1]+M2C_FIELD(cfg,f32*,0x24)-M2C_FIELD(cfg,f32*,0x28); y[1]=b[1];y[2]=b[1]+M2C_FIELD(cfg,f32*,0x2c)-M2C_FIELD(cfg,f32*,0x28);
 b[2]=fn_8039DF9C(b[0],b[2]);
 z[0]=b[2]+M2C_FIELD(cfg,f32*,0x30)-M2C_FIELD(cfg,f32*,0x34);z[1]=b[2];z[2]=b[2]+M2C_FIELD(cfg,f32*,0x38)-M2C_FIELD(cfg,f32*,0x34);
 b[0]=0.0f;
 b[1]=fn_8037E0B4(y,M2C_FIELD(arg0,f32*,0x7c));
 b[2]=fn_8037E0B4(z,M2C_FIELD(arg0,f32*,0x7c));
 if(M2C_FIELD(arg1,u32*,0xac)&0x800){
 data=M2C_FIELD(arg1,void**,0x238);
 M2C_FIELD(arg3,f32*,0)=M2C_FIELD(data,f32*,0x79c);M2C_FIELD(arg3,f32*,4)=M2C_FIELD(data,f32*,0x7a0);M2C_FIELD(arg3,f32*,8)=M2C_FIELD(data,f32*,0x7a4);M2C_FIELD(arg3,f32*,12)=M2C_FIELD(data,f32*,0x7a8);
 }else{
 parent=M2C_FIELD(arg1,void**,0x46c);
 if(parent){fn_801C8D28(parent);transform=(u8*)parent+0x150;}
 else{fn_801C8D28(arg1);transform=(u8*)arg1+0x150;}
 fn_8039E5C8(arg3,transform,a);
 }
 step=M2C_FIELD(arg0,s32*,0x6c);
 if(step>=0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1c)){
 val=fn_80381560(step);cfg=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)=M2C_FIELD(cfg,f32*,0x24)*((0.00549316406f*val)/M2C_FIELD(cfg,f32*,0x10))+M2C_FIELD(arg3,f32*,4);
 }else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)){
 val=fn_80381560(-step);cfg=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg3,f32*,4)-M2C_FIELD(cfg,f32*,0x28)*((0.00549316406f*val)/M2C_FIELD(cfg,f32*,0xc));
 limit=M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0)+M2C_FIELD(arg1,f32*,0xc0);
 if(M2C_FIELD(arg3,f32*,4)<limit)M2C_FIELD(arg3,f32*,4)=limit;
 }
 fn_8039E28C(mat);fn_8039E544(mat,arg3);fn_8039E9C0(mat,mat,M2C_FIELD(arg0,s32*,0x70));fn_8039E5C8(arg2,mat,b);
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_801723EC(void *arg0,void *arg1,void *arg2,void *arg3);
#pragma cplusplus reset
void fn_801723EC(void *arg0,void *arg1,void *arg2,void *arg3){
void fn_801718B8(void*,void*,void*,void*);
M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E5C8(void*,void*,void*);M2C_UNK fn_8039E97C(void*,void*,s32);M2C_UNK fn_8039E9C0(void*,void*,s32);
void fn_803A11D0(void*,void*,void*);
extern void *lbl_8056FF68,*lbl_8056FFBC,*lbl_8056FF30;

f32 matrix[12];QuatA040 rot,a,b,sum,tmp;
void *actorData,*verticalData,*verticalData2,*horizontalData,*horizontalData2,*sceneData,*sceneEntry,*p,*q,*g; s32 actorId;s32 angle,flag;f32 value,dx,dz;
actorData=M2C_FIELD(arg1,void**,0x238);
if(M2C_FIELD(arg0,u32*,4)&0x100){
assignA040(&a,(QuatA040*)((u8*)actorData+0x734));assignA040(&b,(QuatA040*)((u8*)actorData+0x744));
}else{
assignA040(&a,(QuatA040*)((u8*)actorData+0x754));assignA040(&b,(QuatA040*)((u8*)actorData+0x764));
}
if(0.0f==a.x&&0.0f==a.y&&0.0f==a.z&&0.0f==b.x&&0.0f==b.y&&0.0f==b.z){fn_801718B8(arg0,arg1,arg2,arg3);return;}
p=M2C_FIELD(arg1,void**,0x46C);
if(p)assignA040(&rot,(QuatA040*)((u8*)p+0xBC));
else assignA040(&rot,(QuatA040*)((u8*)arg1+0xBC));
fn_803A11D0(&tmp,&rot,&a);
sum=tmp;assignA040(arg3,&sum);
angle=M2C_FIELD(arg0,s32*,0x6C);
if(angle>=0&&M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1C)){
value=fn_80381560(angle);verticalData=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,4)-=M2C_FIELD(verticalData,f32*,0x24)*(0.00549316406f*value/M2C_FIELD(verticalData,f32*,0x10));
}else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)){
value=fn_80381560(-angle);verticalData2=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,4)+=M2C_FIELD(verticalData2,f32*,0x28)*(0.00549316406f*value/M2C_FIELD(verticalData2,f32*,0xC));
}
angle=M2C_FIELD(arg0,s32*,0x70);
if(angle>=0&&M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x14)){
value=fn_80381560(angle);horizontalData=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,0)-=M2C_FIELD(horizontalData,f32*,0x20)*(0.00549316406f*value/M2C_FIELD(horizontalData,f32*,8));
}else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x14)){
value=fn_80381560(-angle);horizontalData2=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,0)+=M2C_FIELD(horizontalData2,f32*,0x20)*(0.00549316406f*value/M2C_FIELD(horizontalData2,f32*,8));
}
fn_8039E28C(matrix);fn_8039E544(matrix,&rot);
actorId=M2C_FIELD(arg1,s32*,0x94);
if(actorId>=0xFB1&&actorId<=0xFB4&&M2C_FIELD(arg1,void**,0x184))fn_8039E2A8(matrix,matrix,M2C_FIELD(arg1,void**,0x184));
fn_8039E97C(matrix,matrix,-M2C_FIELD(arg0,s32*,0x6C));
fn_8039E9C0(matrix,matrix,M2C_FIELD(arg0,s32*,0x70));
if(M2C_FIELD(arg0,s32*,0x64)==1){
sceneData=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20);
sceneEntry=M2C_FIELD((u8*)sceneData+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C,void**,0x140);
q=M2C_FIELD(arg0,void**,0x54);
dx=M2C_FIELD(sceneEntry,f32*,0x24)-M2C_FIELD(q,f32*,0x24);
dz=M2C_FIELD(sceneEntry,f32*,0x30)-M2C_FIELD(q,f32*,0x30);
g=lbl_8056FF30;
flag=g?M2C_FIELD(g,u32*,0x4C)&8:0;
if(!flag)b.z+=dz;else{b.x+=dx;b.z+=dz;}
}
fn_8039E5C8(arg2,matrix,&b);
}

#pragma global_optimizer reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma cplusplus off
M2C_UNK fn_801727E0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
M2C_UNK fn_801727E0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    typedef struct { QuatA040 c; f32 r; } CollSphere;
    typedef struct { QuatA040 a, b; f32 r; } CollCapsule;
    typedef struct { QuatA040 origin, dir; } Ray8;
    extern void *lbl_8056FF88;

    
    void fn_80175364(s32 *, u32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A1100(void *, void *);
    void fn_803A11D0(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    void *fn_80174E00(void *, s8);
    void *fn_80174E6C(void *, s32);
    void fn_8006063C(void *, void *);
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    void *fn_8018667C(void *, s32);
    s32 fn_800A8AD0(void *, void *, u32, void *);
    s32 fn_8037686C(void *, void *);
    f32 fn_8039DF9C(f32, f32);
    f32 fn_8037E0B4(void *, f32);
    s32 type, res;
    void *data, *world, *p, *hitShape, *item, *entry, *obj;
    u32 off, i, count;
    s32 flags;
    f32 radius, distance, y, cur;
    u8 shape[0x88];
    CollCapsule cap2, cap;
    s32 hit[5];
    Ray8 ray;
    CollSphere sph170, sph14C, c138;
    QuatA040 c128, c118, c108, cF8, cE8, cD8, cC8, cB8, cA8, c98;
    QuatA040 t88, t78, t68, t58, t48, t38, t28, t18, t8;

    type = GetSceneType8016FDC8();
    radius = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0x20);
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) |= 8;
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= ~0x10;
    fn_803A1240(&t88, arg1, arg2);
    c128 = t88;
    fn_803A1100(&c128, &c128);
    fn_80174E00(shape, 3);
    assignA040(&ray.origin, (QuatA040 *) arg2);
    fn_803A12B0(&t68, &c128, radius);
    cE8 = t68;
    fn_803A1240(&t78, arg1, arg2);
    cF8 = t78;
    fn_803A11D0(&t58, &cF8, &cE8);
    c108 = t58;
    assignA040(&ray.dir, &c108);
    *(Ray8 *) shape = ray;
    M2C_FIELD(shape, s32 *, 0x40) = 4;
    fn_8006063C(shape + 0x4C, shape);
    if (arg3 != 0 && type == 0) {
        world = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 1);
        if (res) {
            { f32 z=M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8); f32 x=M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0); c128.y=0.0f; c128.x=x; c128.z=z; c128.w=1.0f; }
            fn_803A1100(&c128, &c128);
            M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(res, f32 *, 0);
            M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(res, f32 *, 8);
            fn_803A12B0(&t48, &c128, radius);
            cD8 = t48;
            M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0) - cD8.x;
            M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) - cD8.y;
            M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg1, f32 *, 8) - cD8.z;
        }
    }
    if (arg4 != 0) {
        sph170.c.x = M2C_FIELD(arg1, f32 *, 0);
        sph170.c.y = M2C_FIELD(arg1, f32 *, 4);
        sph170.c.z = M2C_FIELD(arg1, f32 *, 8);
        sph170.c.w = M2C_FIELD(arg1, f32 *, 0xC);
        sph170.r = 2.0f * radius;
        *(QuatA040 *) shape = sph170.c;
        M2C_FIELD(shape, f32 *, 0x10) = sph170.r;
        M2C_FIELD(shape, s32 *, 0x40) = 0;
        fn_8006063C(shape + 0x4C, shape);
        world = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 0);
        if (res) {
            hitShape = M2C_FIELD(res, void **, 0x78);
            if (M2C_FIELD(hitShape, s32 *, 0x40) == 0) {
                sph14C.c = *(QuatA040 *) hitShape;
                sph14C.r = M2C_FIELD(hitShape, f32 *, 0x10);
                y = sph14C.c.y + sph14C.r;
                cur = M2C_FIELD(arg1, f32 *, 4);
                M2C_FIELD(arg1, f32 *, 4) = cur > y ? cur : y;
            } else if (M2C_FIELD(hitShape, s32 *, 0x40) == 1) {
                cap2.a = *(QuatA040 *) hitShape;
                cap2.b = *(QuatA040 *) ((u8 *) hitShape + 0x10);
                cap2.r = M2C_FIELD(hitShape, f32 *, 0x20);
                M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) > cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y))
                    ? M2C_FIELD(arg1, f32 *, 4)
                    : cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y));
            }
        }
    }
    if (GetSceneType8016FDC8() == 0) {
        { f32 z=M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8); f32 x=M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0); c118.y=0.0f; c118.x=x; c118.z=z; c118.w=1.0f; }
        distance = fn_8039DF9C(c118.x, c118.z);
        if (distance < M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C)) {
            fn_803A1100(&c118, &c118);
            fn_803A12B0(&t38, &c118, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C) - distance);
            cC8 = t38;
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg2, f32 *, 0) - cC8.x;
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg2, f32 *, 4) - cC8.y;
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg2, f32 *, 8) - cC8.z;
            M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C) - distance);
            M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) < fn_8037E0B4((u8 *) M2C_FIELD(arg0, void **, 0x54) + 0x24, 1.0f)
                ? M2C_FIELD(arg1, f32 *, 4)
                : fn_8037E0B4((u8 *) M2C_FIELD(arg0, void **, 0x54) + 0x24, 1.0f);
        }
    }
    if (arg6 != 0) {
        item = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        obj = fn_8018667C(item, M2C_FIELD(lbl_8056FF68, s32 *, 8));
        if (obj) {
            assignA040(&c138.c, (QuatA040 *) arg1);
            c138.r = radius;
            count = M2C_FIELD(obj, u32 *, 0x30);
            for (i = 0, off = 0; i < count; off += 4, i++) {
                item = M2C_FIELD(obj, void ***, 0x3C) ? *(void**)((u8*)M2C_FIELD(obj,void**,0x3C)+off) : NULL;
                flags = M2C_FIELD(item, s32 *, 0x78);
                if (!(flags & 0x20)) {
                    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
                    if (data) entry = (u8 *) M2C_FIELD(data, void **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
                    else entry = NULL;
                    if (fn_800A8AD0((u8 *) obj + 0x14, &cap, i, entry ? (u8 *) entry + 0xD0 : NULL) && (flags & 1) && fn_8037686C(&c138, &cap)) {
                        y = cap.a.y >= cap.b.y ? cap.a.y : cap.b.y;
                        y = y + (cap.r + radius);
                        c138.c.y = c138.c.y > y ? c138.c.y : y;
                    }
                }
            }
            assignA040((QuatA040 *) arg1, &c138.c);
        }
    }
    if (arg7 != 0) {
        fn_80175364(hit, 7);
        assignA040(&ray.origin, (QuatA040 *) arg2);
        fn_803A1240(&t28, arg1, arg2);
        cB8 = t28;
        assignA040(&ray.dir, &cB8);
        *(Ray8 *) shape = ray;
        M2C_FIELD(shape, s32 *, 0x40) = 4;
        fn_8006063C(shape + 0x4C, shape);
        world = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 1);
        if (res) {
            fn_803A12B0(&t18, (u8 *) res + 0x10, radius);
            c98 = t18;
            fn_803A11D0(&t8, (void *) res, &c98);
            cA8 = t8;
            assignA040((QuatA040 *) arg1, &cA8);
        }
    }
    fn_80174E6C(shape, -1);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma dont_inline on
#pragma opt_propagation off
#pragma cplusplus off
M2C_UNK fn_80173150(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80173150(void *arg0) {
void *fn_8019F284(void *, s32);
s32 *fn_801C116C(void *);
extern void *lbl_8056FF68;
extern void *lbl_8056FFE8;

s32 index;
s32 slot;
u32 base;
f32 *data;
void *actor;
slot=M2C_FIELD(arg0,s32*,0x64);
index=M2C_FIELD(lbl_8056FF68,s32*,8);
base=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),u32*,0x20);
index=(index & ~(index>>31))*0x17C;
index=base+index;
index=index+slot*4;
data=M2C_FIELD(index,f32**,0x140);
M2C_FIELD(arg0,f32**,0x54)=data;
if(data) {
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),f32*,0x20)=*data;
if(M2C_FIELD(arg0,f32*,0x7C)<0.0f) M2C_FIELD(arg0,f32*,0x7C)=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x21C);
actor=NULL;
switch(M2C_FIELD(arg0,s32*,0x60)) {
case 1: actor=M2C_FIELD(lbl_8056FFBC,void**,0x68); break;
case 2: actor=fn_8019F284((char*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x68)); break;
case 3: actor=lbl_8056FFE8 ? M2C_FIELD(lbl_8056FFE8,void**,0x140):NULL; break;
}
if(actor) {
M2C_FIELD(arg0,void**,0x58)=(char*)M2C_FIELD(arg0,void**,0x54)+M2C_FIELD(actor,s32*,0x45C)*0x2C+0x54;
switch(*fn_801C116C(actor)) {
case 0: fn_8016F920(arg0,2); break;
case 1: fn_8016F920(arg0,2); break;
case 2: fn_8016F920(arg0,0); break;
}
} else M2C_FIELD(arg0,void**,0x58)=(char*)M2C_FIELD(arg0,void**,0x54)+0x54;
fn_8016F840(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,4));
}
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma dont_inline on
#pragma opt_common_subs off
void fn_801732D0(void *arg0);
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
void fn_80173718(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_80173AAC(void *arg0);
#pragma pop

#pragma pop

void fn_80174140(void *);
void fn_80174190(void *);
void fn_801741D8(void *);
void fn_801741E8(void *);
void fn_80174280(void *);
void fn_801742D4(void);
void fn_801742D8(void);
void fn_801742DC(void *);
void fn_801742EC(void *);
void fn_80174094(void *arg0);
void fn_80174130(void *arg0);
#pragma optimization_level 3
void fn_80173F5C(void *arg0, u32 arg1);
#pragma dont_inline on
#pragma optimization_level 3
void fn_80174094(void *arg0);

#pragma optimization_level 3
void fn_80174130(void *arg0);
#pragma optimization_level reset
void fn_80174140(void *arg0);

#pragma dont_inline on
void fn_80174190(void *arg0);
#pragma dont_inline off

#pragma dont_inline off
void fn_801741D8(void *arg0);

void fn_801741E8(void *arg0);

void fn_80174280(void *arg0);

#pragma dont_inline on
void fn_80174284(void *arg0);
#pragma dont_inline reset
void fn_801742D4(void);

void fn_801742D8(void);

void fn_801742DC(void *arg0);

#pragma dont_inline on
void fn_801742EC(void *arg0);

void fn_8017433C(void *arg0);

void fn_801744B8(void *arg0);

void fn_801744FC(void *arg0);

void fn_801746AC(void *arg0);

#pragma dont_inline reset
void fn_80174988(void);

void fn_8017498C(void);

#pragma dont_inline on
void fn_80174990(void *arg0);

void fn_80174A5C(void *arg0);

void fn_80174A9C(void *arg0);

void fn_80174B6C(void *arg0);

void fn_80174BAC(void *arg0);

#pragma dont_inline off
void fn_80174C20(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_80174C58(void *arg0);
#pragma dont_inline off
#pragma cplusplus reset

void fn_80174CD8(void *arg0);

#pragma dont_inline on
void fn_80174CE8(void *arg0);
#pragma dont_inline off
#pragma dont_inline reset

#pragma dont_inline on
void fn_80174D80(void);
#pragma dont_inline reset

#pragma dont_inline on
void * fn_80174D88(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80174DF0(s32 arg0, s32 arg1);

void fn_80174DF8(s32 arg0);

void * fn_80174E00(void *arg0, s8 arg1);

void * fn_80174E6C(void *arg0, s32 arg1);

s32 fn_80174ED8(void *arg0, void *arg1, void *arg2);

s32 fn_801750D8(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_8017515C(void *arg0, u32 arg1);
#pragma use_lmw_stmw reset

void fn_801751E8(void *arg0);

void fn_80175260(void *arg0);

void fn_80175294(void *arg0);

void fn_801752C8(void *arg0, s32 arg1, s32 arg2);

void fn_80175364(s32 *arg0, u32 arg1);

void * fn_80175410(void *arg0, s32 arg1, s32 arg2);

void fn_801754C8(void *arg0);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 fn_80175520(void *arg0, void *arg1);
#pragma opt_common_subs reset

#pragma use_lmw_stmw on
#pragma opt_common_subs on
#pragma opt_propagation off
void fn_801757AC(void *arg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

void fn_80175938(void);

void fn_8017593C(void *arg0);

void fn_80175A30(void);

static inline void fn_80175A34_inline(void *arg0) {
    void fn_80175A60(void *, u32);
    extern void *lbl_8056FF68;

    if (M2C_FIELD(arg0, s32 *, 0x114) != 0) {
        fn_80175A60(arg0, M2C_FIELD(lbl_8056FF68, u32 *, 0x8));
    }
}

#pragma push
#pragma global_optimizer off
void fn_80175A60(void *, u32);
void fn_80175A34(void *arg0, s32 arg1);
#pragma pop

void fn_80175A60(void *arg0, u32 arg1);
void fn_80175BA8(void *arg0, u32 arg1);
void fn_80175C1C(void *arg0, u32 arg1);
void fn_80175CA0(void *arg0, s32 arg1, s32 arg2, u32 arg3);
void fn_80175CB0(void *arg0, s32 arg1, s32 arg2);
extern void *lbl_8056FF68;
void fn_80175A60(void *arg0, u32 arg1);

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 fn_80175AB8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma pop

#pragma use_lmw_stmw on
void fn_80175BA8(void *arg0, u32 arg1);
#pragma use_lmw_stmw reset
void fn_80175C1C(void *arg0, u32 arg1);

#pragma use_lmw_stmw reset

void fn_80175CA0(void *arg0, s32 arg1, s32 arg2, u32 arg3);

void fn_80175CB0(void *arg0, s32 arg1, s32 arg2);

s32 fn_80175CC0(void *arg0, s32 arg1, u32 arg2);

void * fn_80175D04(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80175D84(s32 arg0);

void fn_80175D8C(s32 arg0, s32 arg1);

void fn_80175D94(s32 arg0);

void fn_80175D9C(s32 arg0);
#pragma dont_inline off

s32 fn_80175DA4(s32 arg0, s32 arg1);

void * fn_80175E0C(s32 arg0);

void fn_80175EC0(void *arg0);

void fn_80176154(void *arg0);

void fn_80176210(void *arg0);

void fn_801762CC(void *arg0);

void fn_801763D4(void *arg0);

void fn_801764B4(void *arg0);

void fn_80176628(void *arg0);

void fn_801767A0(void *arg0);

void fn_801768EC(void *arg0);

void fn_80176A30(void *arg0);

void fn_80176B74(void *arg0);

void fn_80176D08(void *arg0);

void fn_80176E9C(void *arg0);

void fn_8017705C(void *arg0);

void fn_8017721C(void *arg0);

void fn_801773C8(void *arg0);

void fn_80177540(void *arg0);

void fn_80177680(void *arg0);

void fn_80177800(void *arg0);

void fn_80177908(void *arg0);

void fn_80177A80(void *arg0);

void fn_80177BF8(void *arg0);

void fn_80177DB4(void *arg0);

void fn_80177F2C(void *arg0);

void fn_801780A4(void *arg0);

void fn_8017821C(void *arg0);

void fn_801783FC(void *arg0);

void fn_80178610(void *arg0);

void fn_801787F4(void *arg0);

void fn_801789D4(void *arg0);

void fn_80178B70(void *arg0);

void fn_80178CB0(void *arg0);

void fn_80178DF4(void *arg0);

void * fn_80178FB4(void *arg0, s32 arg1);

void fn_80179090(void *arg0);

void * fn_8017909C(void);

void * fn_801790A8(void *arg0, s32 arg1);

void * fn_8016F164(void *arg0, s32 arg1, s32 arg2);

s32 fn_801CD7AC(void *);
s32 fn_801CD8C4(void *, void *, s32);
static inline void ReadEntryIndices16D1F8(void *arg0, s32 *e, ScriptWord16D1F8 *a, ScriptWord16D1F8 *b, ScriptWord16D1F8 *c) {
    s32 k;
    s32 *p;
    e[1] = fn_801CD8C4(arg0, a, fn_801CD7AC(arg0));
    p = e;
    for (k = 0; k < 2; k++) {
        p[2] = fn_801CD8C4(arg0, b, fn_801CD7AC(arg0));
        p++;
    }
    e[4] = fn_801CD8C4(arg0, c, fn_801CD7AC(arg0));
}

#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer off
s32 fn_8016D1F8(void *obj, void *arg1);
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

/* data (moved from auto_data/data_804034CC.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_804035A0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035B0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035C0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035D0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035E0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035F0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
#pragma explicit_zero_data reset
#pragma cplusplus reset
