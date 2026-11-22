/* Functions from 0x80168DAC to 0x8016C240, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus off
#pragma cplusplus reset
#include "stdarg.h"

extern const char lbl_803C0CA8[];
extern s32 lbl_8056FF6C;
extern void *lbl_805709A0;
extern const f32 lbl_805731D0; extern const f32 lbl_805731D4; extern const f32 lbl_805731D8; extern const f32 lbl_805731DC;
extern const f32 lbl_80573204;
typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;
typedef void Ret801757AC;
static inline void AssignScriptPairA260(void *dst, const ScriptWord16D1F8 *src) {
M2C_FIELD(dst, s32 *, 0) = src->i.hi;
M2C_FIELD(dst, s32 *, 4) = src->i.lo;
}
extern void *lbl_8056FFC8;
extern const f32 lbl_80573258;
static inline f32 Rate732D0(void) {
 if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000) return lbl_80573258;
 return M2C_FIELD(lbl_8056FFC8,f32*,0x50);
}
extern const f32 lbl_80573258, lbl_80573264;
extern const f32 lbl_80573268,lbl_8057326C,lbl_80573270;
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
extern const f32 lbl_80573194, lbl_805731A8, lbl_805731AC;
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
extern const f32 lbl_80573190;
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

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#include "Actor801CD6E4.h"
struct Owner80168DAC : Base801CD6E4 {
    u8 pad7AC[0x7B8 - 0x7AC];
    Pair801CD6E4 pairs[54];
    u8 pad968[0xB7C - 0x968];
    s32 unkB7C;
    s32 unkB80;
    Owner80168DAC();
    virtual void v00();
};
/* fn_80168DAC (ldscript.tpl alias) */
Owner80168DAC::Owner80168DAC() {
    M2C_FIELD(this, s32 *, 0x1C) = 0;
    M2C_FIELD(this, s32 *, 0x20) = 0;
    M2C_FIELD(this, s32 *, 0x3C) = 0;
    M2C_FIELD(this, s32 *, 0x40) = 0;
    M2C_FIELD(this, s32 *, 0x218) = 0;
    M2C_FIELD(this, s32 *, 0x214) = 0;
    M2C_FIELD(this, s32 *, 0x44) = 0;
    M2C_FIELD(this, s32 *, 0x48) = 0;
    unkB7C = 0;
    unkB80 = 0;
}
#pragma pop

#pragma cplusplus off
#pragma cplusplus off
void * fn_80168EF4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80168EF4(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8016904C();
    extern void *lbl_80403580[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80403580);
        fn_8016904C(arg0, ((M2C_UNK *)lbl_80403580));
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8016A260();
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern const char lbl_803C0C78[];
    u8 sp10[8];
    u8 sp8[8];

    fn_803AD26C(sp10);
    fn_803AD26C(sp8);
    fn_803AD27C(sp10, arg1);
    if (fn_803AD31C(sp10, arg1) != 0) {
        if (arg2 == 0) {
            if (fn_8016A260(arg0, sp10, NULL) != 0) {
                return 1;
            }
        } else {
            fn_803AD27C(sp8, arg2);
            if (fn_803AD31C(sp8, arg2) != 0 && fn_8016A260(arg0, sp10, sp8) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C(((char *)lbl_803C0C78));
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8016904C(void *arg0);
#pragma cplusplus reset
void fn_8016904C(void *arg0) {
M2C_UNK fn_8000D82C(s32);
s32 off2;
void *q;
u32 j;
void *p;
u32 i;
s32 off;
if(M2C_FIELD(arg0,void**,64)) { fn_8000D82C((s32)M2C_FIELD(arg0,void**,64)); M2C_FIELD(arg0,void**,64)=NULL; }
if(M2C_FIELD(arg0,void**,532)) { fn_8000D82C((s32)M2C_FIELD(arg0,void**,532)); M2C_FIELD(arg0,void**,532)=NULL; }
if(M2C_FIELD(arg0,void**,72)) { fn_8000D82C((s32)M2C_FIELD(arg0,void**,72)); M2C_FIELD(arg0,void**,72)=NULL; }
for(i=0,off=0;i<M2C_FIELD(arg0,u32*,0x1C);off+=0x17C,i++) {
p=(u8*)M2C_FIELD(arg0,void**,0x20)+off;
if(M2C_FIELD(p,void**,260)) { fn_8000D82C((s32)M2C_FIELD(p,void**,260)); M2C_FIELD(p,void**,260)=NULL; }
}
if(M2C_FIELD(arg0,void**,32)) { fn_8000D82C((s32)M2C_FIELD(arg0,void**,32)); M2C_FIELD(arg0,void**,32)=NULL; }
for(j=0,off2=0;j<M2C_FIELD(arg0,u32*,0xB7C);off2+=0x10,j++) {
q=(u8*)M2C_FIELD(arg0,void**,0xB80)+off2;
if(M2C_FIELD(q,void**,8)) { fn_8000D82C((s32)M2C_FIELD(q,void**,8)); M2C_FIELD(q,void**,8)=NULL; }
}
if(M2C_FIELD(arg0,void**,2944)) { fn_8000D82C((s32)M2C_FIELD(arg0,void**,2944)); M2C_FIELD(arg0,void**,2944)=NULL; }
M2C_FIELD(arg0,s32*,0x1C)=0;
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0x44)=0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80169180(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169180(s32 arg0, s32 arg1) {
    s32 fn_801A21C8(s32);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = fn_801A21C8(arg1);
    if (temp_r3 < 0) {
        var_r0 = 0;
    } else {
        var_r0 = 0x15;
        if (temp_r3 <= 0x14) {
            var_r0 = temp_r3 + 1;
        }
    }
    return arg0 + (var_r0 * 0x10) + 0x258;
}

#pragma cplusplus off
void * fn_801691DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801691DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    s32 fn_801A21D0(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 temp;
    s32 value;
    s32 result;
    void *obj;
    s32 count;

    temp = fn_801A21D0(arg1);
    fn_800A6B68(&v, 1, 0x10);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    if (arg1 == value) result = 0x16;
    else if (temp < 0) result = 0;
    else if (temp < 0xC8) result = temp / 10 + 1;
    else result = 0x15;
    return (void *) (arg0 + result * 0x14 + 0x3B8);
}

#pragma cplusplus off
void * fn_801692F4(s32 arg0);
#pragma cplusplus reset
void *fn_801692F4(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    Variant v2;
    s32 value;
    void *obj;
    s32 count;

    fn_800A6B68(&v, 1, 0x11);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    if (value < 9) {
        fn_800A6B68(&v2, 1, 0x11);
        if (v2.type == 0) value = v2.value.i;
        else if (v2.type == 1) value = (s32) v2.value.f;
        else value = 0;
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        value = 9;
    }
    return (void *)(arg0 + value * 0x30 + 0x5A4);
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_80169420(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169420(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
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
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(arg0), s32 *, 0);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s32 *, 0);
    }
    return 0;
}
#pragma dont_inline on
#pragma cplusplus off
s32 fn_8016951C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8016951C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80169180(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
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
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(arg0), s32 *, 4);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s32 *, 4);
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus off
s32 fn_80169618(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169618(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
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
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(arg0), s32 *, 0x14);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 8);
    }
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_80169714(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169714(s32 arg0, s32 arg1) {
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s16 *, 0x2C);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s16 *, 0xC);
    }
    return 1;
}

#pragma cplusplus off
s32 fn_80169784(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169784(s32 arg0, s32 arg1) {
    M2C_UNK fn_80169180(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x8);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_80169180(arg0, arg1), s32 *, 0x8);
    }
    return 0;
}
#pragma dont_inline off
#pragma cplusplus off
s32 fn_801697F4(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801697F4(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0xC);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 0x0);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_80169864(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169864(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x10);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 4);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801698D4(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801698D4(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x18);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 0xC);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_80169944(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80169944(s32 arg0, s32 arg1) {
    void *fn_801691DC(s32, s32);
    void *fn_801692F4();
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(fn_801692F4(), s32 *, 0x1C);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(fn_801691DC(arg0, arg1), s32 *, 0x10);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801699B4(void);
#pragma cplusplus reset
s32 fn_801699B4(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x20);
}

#pragma cplusplus off
s32 fn_801699D8(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801699D8(void *arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    if (arg1 == 1) {
        return M2C_FIELD(arg0, s32 *, 0x5AC);
    }
    if (fn_801CC084(arg1) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x260);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_80169A2C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80169A2C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801A21CC(s32);
    s32 fn_801A23B4(s32, s32);
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 value;
    s32 count;
    s32 lvl;

    if (arg1 == arg2) {
        return 0;
    }
    lvl = 0;
    if (arg1 == 1 || arg2 == 1) {
        if (arg1 == 1) {
            arg1 = arg2;
        }
        value = fn_801A21CC(arg1);
        for (lvl = 0; lvl < 5; lvl++) {
            if (value < M2C_FIELD(arg0, s32 *, 0xCC + lvl * 0x24)) break;
        }
    } else if (fn_801CC084(arg1) == 0 && fn_801CC084(arg2) == 0) {
        fn_800A6B68(&v, 1, fn_801A23B4(arg1, arg2));
        if (v.type == 0) {
            value = v.value.i;
        } else if (v.type == 1) {
            value = (s32) v.value.f;
        } else {
            value = 0;
        }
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
        for (lvl = 0; lvl < 5; lvl++) {
            if (value < M2C_FIELD(arg0, s32 *, 0xC8 + lvl * 0x24)) break;
        }
    }
    return lvl == 0 ? 0 : lvl - 1;
}

#pragma cplusplus off
s32 fn_80169C08(void *arg0);
#pragma cplusplus reset
s32 fn_80169C08(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_801A21CC(s32);
Variant v,v2,v3,v4;
void *obj;
struct { s32 n; } first;
struct {s32 n;} second;
struct {s32 n;} result;
struct {s32 n;} final;
s32 i,j,k,m;
fn_800A6B68(&v,1,7);
if(v.type==0) first.n=v.value.i;
else if(v.type==1) first.n=(s32)v.value.f;
else first.n=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) {if(--M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0);} }
if(first.n==0) return 0;
fn_800A6B68(&v2,1,3);
if(v2.type==0) second.n=v2.value.i;
else if(v2.type==1) second.n=(s32)v2.value.f;
else second.n=0;
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) {if(--M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0);} }
if((u32)(second.n/100) < M2C_FIELD(arg0,u32 *,0x784)) return 0;
for(i=2;i<7;i++) {
if(fn_801A21CC(i) < M2C_FIELD(arg0,s32 *,0x788)) return 0;
}
for(j=7,i=0x70;j<=9;j++,i+=16) {
fn_800A6B68(&v3,1,i);
if(v3.type==0) result.n=v3.value.i;
else if(v3.type==1) result.n=(s32)v3.value.f;
else result.n=0;
if(&v3.obj!=NULL) { obj=v3.obj; if(obj) {if(--M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0);} }
if(result.n < M2C_FIELD(arg0,s32 *,0x78C)) return 0;
}
for(k=2;k<6;k++) {
for(j=k+1;j<7;j++) {
if((u32)fn_80169A2C(arg0,k,j) < M2C_FIELD(arg0,u32 *,0x790)) return 0;
}
}
for(m=2;m<7;m++) {
fn_800A6B68(&v4,1,0x15);
if(v4.type==0) final.n=v4.value.i;
else if(v4.type==1) final.n=(s32)v4.value.f;
else final.n=0;
if(&v4.obj!=NULL) { obj=v4.obj; if(obj) {if(--M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0);} }
if(!(final.n & (1<<m))) return 0;
}
return 1;
}

#pragma cplusplus off
s32 fn_80169F08(void *arg0);
#pragma cplusplus reset
s32 fn_80169F08(void *arg0) {
    s32 fn_80169C08();
    s32 fn_801A21CC(s32);
    s32 sum;
    s32 i;
    s32 rank;

    if (fn_80169C08() != 0) {
        return 9;
    }
    sum = 0;
    for (i = 2; i < 7; i++) {
        sum += fn_801A21CC(i);
    }
    rank = 0;
    if (sum >= M2C_FIELD(arg0, s32 *, 0x584)) {
        rank = 1;
        if (sum >= M2C_FIELD(arg0, s32 *, 0x588)) {
            rank = 2;
            if (sum >= M2C_FIELD(arg0, s32 *, 0x58C)) {
                rank = 3;
                if (sum >= M2C_FIELD(arg0, s32 *, 0x590)) {
                    rank = 4;
                    if (sum >= M2C_FIELD(arg0, s32 *, 0x594)) {
                        rank = 5;
                        if (sum >= M2C_FIELD(arg0, s32 *, 0x598)) {
                            rank = 6;
                            if (sum >= M2C_FIELD(arg0, s32 *, 0x59C)) {
                                rank = 7;
                                if (sum >= M2C_FIELD(arg0, s32 *, 0x5A0)) {
                                    rank = 8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return rank;
}

#pragma cplusplus off
s32 fn_80169FF8(void);
#pragma cplusplus reset
s32 fn_80169FF8(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x24);
}

#pragma cplusplus off
s32 fn_8016A01C(void);
#pragma cplusplus reset
s32 fn_8016A01C(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x28);
}

#pragma auto_inline on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma cplusplus off
M2C_UNK fn_8016A040(const s32 *arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8016A040(const s32 *arg0, s32 *arg1, s32 arg2) {
 void fn_803787CC(void*,void*,void*);
 M2C_UNK fn_803A1240();
 void fn_803A1018(void*,void*,void*);
 void fn_803A1100(void*,void*);
 s32 fn_8039E0C4(f32,f32);
 extern const u8 lbl_803C4928[];
 QuatA040 a,b,c,d,e,f,g,h,t;
 s32 angle;
 if(*arg0!=0) {
 fn_803787CC(&a,(void*)arg2,(u8*)arg0+0x70);
 fn_803A1240(&t,(void*)arg2,&a);c=t;
 fn_803A1018(&d,(u8*)arg0+0x80,&c);
 fn_803A1018(&b,&d,(u8*)arg0+0x80);
 g=conjugateA040(&b);assignA040(&b,&g);
 fn_803A1100(&b,&b);
 if(*arg0==1) {
 fn_803A1018(&e,&b,(void*)lbl_803C4928);
 angle=fn_8039E0C4(e.x,e.z);arg1[0]=0;arg1[1]=angle;arg1[2]=0;
 } else if(*arg0==2) {
 f=*(QuatA040*)((u8*)arg0+0x80);
 if(M2C_FIELD(arg0,s32*,0x100)) { h=conjugateA040(&f);assignA040(&f,&h); }
 angle=fn_8039E0C4(f.x,f.z);arg1[0]=0;arg1[1]=angle;arg1[2]=0;
 }
 }
}
#pragma opt_common_subs reset
#pragma global_optimizer off
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_8016A260(void *address, void *arg1, void *input2);
#pragma cplusplus reset
s32 fn_8016A260(void *address, void *arg1, void *input2) {
M2C_UNK fn_803AD26C(void *);
u64 fn_803AD5E0(ScriptPair16D1F8 *, s32);
u64 fn_801CD824(void *, ScriptPair16D1F8 *);
s32 fn_803AD4A0(ScriptPair16D1F8 *);
s32 fn_801CD7AC(void *);
s32 fn_801CD8C4(void *, void *, s32);
s32 fn_801CD99C(void *);
f32 fn_801CD9C0(void *);
f32 fn_801CDCD0(void *);
s32 fn_801CDC78(void *);
void fn_801CDA38(void *, void *);
void fn_801CDAA4(void *, void *);
void fn_801CD9E8(void *, void *);
void fn_801CDB94(void *, void *);
void fn_801CDBF4(void *, void *);
s32 fn_8000D7B8(s32);
s32 fn_80381544(f32);
f32 fn_8036EC88(s32);
M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8000ED4C(const char *, ...);
M2C_UNK fn_800A6B68(void *, s32, s32);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_803A1240(void *, void *, void *);
void fn_803A12B0(void *, void *, f32);
void fn_803A11D0(void *, void *, void *);
M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E544(void *, void *);
M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
M2C_UNK fn_8039E338(void *, void *, void *);
u32 var_r28_u32;
u8 *temp_r27; void *released;
s32 off1;
u8 *var_r24_u8;
void *arg2;
u32 firstCountN;
u8 *elem1;
s32 var_r29_s32;
s32 var_r28_s32;
u8 *var_r23_u8;
s32 var_r24_s32;
s32 var_r27_s32;
s32 var_r23_s32;
s32 var_r26_2;
s32 var_r26_3;
u32 var_r22;
u8 *temp_r21;
u32 var_r21;
u32 var_r21_2;
u32 var_r21_3;
u8 *temp_r22;
u8 *temp_r22_2;
u8 *temp_r22_3;
u32 var_r26;
ScriptTmp stack354;
ScriptTmp stack340;
f32 stack330[4];
f32 stack320[4];
s32 stack310[3];
QuatA040 stack300;
QuatA040 stack2f0;
s32 stack2e0[4];
QuatA040 stack2d0;
s32 stack2c0[4];
QuatA040 stack2b0;
f32 stack2a0[4];
s32 stack298[2];
ScriptWord16D1F8 temp_ret;
ScriptWord16D1F8 temp_ret_2;
ScriptWord16D1F8 temp_ret_3;
ScriptWord16D1F8 temp_ret_4;
ScriptWord16D1F8 temp_ret_5;
ScriptWord16D1F8 temp_ret_6;
ScriptWord16D1F8 temp_ret_7;
ScriptWord16D1F8 temp_ret_8;
ScriptWord16D1F8 temp_ret_9;
ScriptWord16D1F8 temp_ret_10;
ScriptWord16D1F8 temp_ret_11;
ScriptWord16D1F8 temp_ret_12;
ScriptWord16D1F8 temp_ret_13;
ScriptWord16D1F8 temp_ret_14;
ScriptWord16D1F8 temp_ret_15;
ScriptWord16D1F8 temp_ret_16;
ScriptWord16D1F8 temp_ret_17;
ScriptWord16D1F8 temp_ret_18;
ScriptWord16D1F8 temp_ret_19;
ScriptWord16D1F8 temp_ret_20;
ScriptWord16D1F8 temp_ret_21;
ScriptWord16D1F8 temp_ret_22;
ScriptWord16D1F8 temp_ret_23;
ScriptWord16D1F8 temp_ret_24;
ScriptWord16D1F8 temp_ret_25;
ScriptWord16D1F8 temp_ret_26;
ScriptWord16D1F8 temp_ret_27;
ScriptWord16D1F8 temp_ret_28;
ScriptWord16D1F8 temp_ret_29;
ScriptWord16D1F8 temp_ret_30;
ScriptWord16D1F8 temp_ret_31;
ScriptWord16D1F8 temp_ret_32;
ScriptWord16D1F8 temp_ret_33;
ScriptWord16D1F8 temp_ret_34;
ScriptWord16D1F8 temp_ret_35;
ScriptWord16D1F8 temp_ret_36;
ScriptWord16D1F8 temp_ret_37;
ScriptWord16D1F8 temp_ret_38;
ScriptWord16D1F8 temp_ret_39;
ScriptWord16D1F8 temp_ret_40;
ScriptWord16D1F8 temp_ret_41;
ScriptWord16D1F8 temp_ret_42;
ScriptWord16D1F8 temp_ret_43;
ScriptWord16D1F8 temp_ret_44;
ScriptWord16D1F8 temp_ret_45;
ScriptWord16D1F8 temp_ret_46;
ScriptWord16D1F8 temp_ret_47;
ScriptWord16D1F8 temp_ret_48;
ScriptWord16D1F8 temp_ret_49;
ScriptWord16D1F8 temp_ret_50;
ScriptWord16D1F8 temp_ret_51;
ScriptWord16D1F8 temp_ret_52;
ScriptWord16D1F8 temp_ret_53;
ScriptWord16D1F8 temp_ret_54;
ScriptWord16D1F8 temp_ret_55;
ScriptWord16D1F8 temp_ret_56;
ScriptWord16D1F8 temp_ret_57;
ScriptWord16D1F8 temp_ret_58;
ScriptWord16D1F8 temp_ret_59;
ScriptWord16D1F8 temp_ret_60;
ScriptWord16D1F8 temp_ret_61;
ScriptWord16D1F8 temp_ret_62;
ScriptWord16D1F8 temp_ret_63;
ScriptWord16D1F8 temp_ret_64;
ScriptWord16D1F8 temp_ret_65;
ScriptWord16D1F8 temp_ret_66;
ScriptWord16D1F8 temp_ret_67;
ScriptWord16D1F8 temp_ret_79;
ScriptWord16D1F8 temp_ret_80;
ScriptWord16D1F8 temp_ret_81;
ScriptWord16D1F8 temp_ret_82;
ScriptWord16D1F8 temp_ret_68;
ScriptWord16D1F8 temp_ret_69;
ScriptWord16D1F8 temp_ret_70;
ScriptWord16D1F8 temp_ret_71;
ScriptWord16D1F8 temp_ret_72;
ScriptWord16D1F8 temp_ret_73;
ScriptWord16D1F8 temp_ret_74;
ScriptWord16D1F8 temp_ret_75;
ScriptWord16D1F8 temp_ret_76;
ScriptWord16D1F8 temp_ret_77;
ScriptWord16D1F8 temp_ret_78;
f32 temp_f1_5;
f32 temp_f1_6;
f32 temp_f29;
f32 temp_f2;
f32 temp_f2_2;
f32 temp_f31;
f32 temp_f30;
f32 temp_f29_2;
f32 temp_f3;
f32 temp_f3_2;
f32 temp_f4;
f32 temp_f4_2;
f32 var_f1;
f32 var_f1_2;
f32 var_f1_3;
f32 var_f1_4;
f32 var_f1_5;
f32 var_f1_6;
f32 var_f1_7;
f64 temp_f1;
f64 temp_f1_2;
f64 temp_f1_3;
f32 temp_f1_4;
s32 temp_cr0_eq;
s32 temp_cr0_eq_2;
s32 temp_r0;
s32 temp_r0_2;
s32 temp_r3_101;
s32 temp_r3_5;
s32 temp_r3_68;
s32 temp_r3_69;
s32 temp_r3_71;
s32 temp_r3_73;
s32 temp_r3_75;
s32 temp_r3_78;
s32 temp_r3_7;
s32 temp_r3_80;
s32 temp_r3_83;
s32 temp_r3_85;
s32 temp_r3_88;
s32 temp_r3_90;
s32 temp_r3_93;
s32 temp_r3_94;
s32 temp_r3_97;
s32 temp_r3_98;
s32 temp_r3_99;
u32 previous2;
s32 temp_r4_80;
u8 *flagsBase2;
s32 temp_r4_81;
u32 previous; s32 temp_r5; u8 *flagsBase;
u8 *temp_r26;

u8 *arg0 = (u8 *)address;

u8 *temp_r3_95;
u8 *temp_r3_96;
u8 *temp_r5_2;
u8 *temp_r5_3;

arg2 = input2;
fn_803AD26C(&stack298[0]);
temp_ret.v = fn_803AD5E0((ScriptPair16D1F8 *)(arg1), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret.i.hi;
temp_ret_2.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_2.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_2.i.hi;
temp_ret_3.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_3.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_3.i.lo;
M2C_FIELD(arg0, f32 *, 0x24) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x28) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x2C) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x30) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, s32 *, 0x34) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x38) = fn_801CD99C(arg0);
temp_ret_4.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_4.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_4.i.lo;
M2C_FIELD(arg0, f32 *, 0x21C) = fn_801CD9C0(arg0);
stack298[0] = M2C_FIELD(arg0, s32 *, 0x14);
stack298[1] = M2C_FIELD(arg0, s32 *, 0x18);
temp_r3_5 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(arg0, s32 *, 0x218) = temp_r3_5;
if (temp_r3_5 == 0) {
temp_ret_5.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_5.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_5.i.lo;
goto block_12;
}
temp_r3_7 = fn_8000D7B8(temp_r3_5 * 0xE4);
M2C_FIELD(arg0, s32 *, 0x214) = temp_r3_7;
if (temp_r3_7 == 0) goto block_197;
{
temp_ret_6.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


firstCountN = 0U;
temp_f29 = lbl_805731D0;
off1 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_6.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_6.i.lo;
while (firstCountN < (u32) M2C_FIELD(arg0, s32 *, 0x218)) {
elem1 = (u8 *)(M2C_FIELD(arg0, s32 *, 0x214) + off1);
temp_ret_7.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_7.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_7.i.lo;
M2C_FIELD(elem1, f32 *, 0x0) = fn_801CD9C0(arg0);
M2C_FIELD(elem1, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(elem1, s32 *, 0x8) = fn_801CD99C(arg0);
fn_801CDA38(arg0, elem1 + 0xC);
M2C_FIELD(elem1, f32 *, 0x1C) = fn_801CD9C0(arg0);
M2C_FIELD(elem1, s32 *, 0x20) = fn_80381544(temp_f29 * fn_801CD9C0(arg0));
var_r24_u8 = elem1;
var_r29_s32 = 0;
do {
fn_801CDA38(arg0, &stack330[0]);
var_r29_s32 += 1;
M2C_FIELD(var_r24_u8, f32 *, 0x24) = stack330[1];
M2C_FIELD(var_r24_u8, f32 *, 0x30) = stack330[2];
var_r24_u8 += 4;
} while (var_r29_s32 < 3);
var_r24_u8 = elem1;
var_r29_s32 = 0;
do {
fn_801CDA38(arg0, &stack320[0]);
var_r29_s32 += 1;
M2C_FIELD(var_r24_u8, f32 *, 0x3C) = stack320[1];
M2C_FIELD(var_r24_u8, f32 *, 0x48) = stack320[2];
var_r24_u8 += 4;
} while (var_r29_s32 < 3);
var_r24_u8 = elem1 + 0x54;
var_r28_s32 = 0;
do {
temp_ret_8.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_8.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_8.i.lo;
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x4) = fn_801CD9C0(arg0);
temp_f1 = M2C_FIELD(var_r24_u8, f32 *, 0x8) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, s32 *, 0x14) = fn_80381544(temp_f29 * (f32) temp_f1);
temp_f1_2 = M2C_FIELD(var_r24_u8, f32 *, 0xC) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, s32 *, 0x18) = fn_80381544(temp_f29 * (f32) temp_f1_2);
temp_f1_3 = M2C_FIELD(var_r24_u8, f32 *, 0x10) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, s32 *, 0x1C) = fn_80381544(temp_f29 * (f32) temp_f1_3);
M2C_FIELD(var_r24_u8, f32 *, 0x20) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x24) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x28) = fn_801CD9C0(arg0);
var_r28_s32 += 1;
var_r24_u8 += 0x2C;
} while (var_r28_s32 < 3);
off1 += 0xE4;
firstCountN += 1;
}
block_12:
temp_ret_9.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_9.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_9.i.lo;
M2C_FIELD(arg0, f32 *, 0x1C0) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x1C4) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x1C8) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, s32 *, 0x1CC) = fn_80381544(lbl_805731D0 * fn_801CD9C0(arg0));
M2C_FIELD(arg0, f32 *, 0x1D0) = fn_801CD9C0(arg0);
temp_ret_10.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_10.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_10.i.lo;
M2C_FIELD(arg0, s32 *, 0x1D4) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x1D8) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x1DC) = fn_801CD99C(arg0);
temp_ret_11.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_11.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_11.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x1E0) = fn_801CD99C(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 0xD);
temp_ret_12.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_12.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_12.i.lo;
do {
M2C_FIELD(var_r23_u8, f32 *, 0x4C) = fn_801CD9C0(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 5);
M2C_FIELD(arg0, f32 *, 0x60) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x64) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x68) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x6C) = fn_801CD9C0(arg0);
var_r23_u8 = arg0;
var_r24_s32 = 0;
do {
M2C_FIELD(var_r23_u8, f32 *, 0x70) = fn_801CD9C0(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 3);
M2C_FIELD(arg0, f32 *, 0x7C) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x80) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x84) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x88) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x8C) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x90) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x94) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x98) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x9C) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xA0) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xA4) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xA8) = fn_801CD9C0(arg0);
temp_ret_13.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_13.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_13.i.lo;
M2C_FIELD(arg0, f32 *, 0xAC) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xB0) = fn_801CD9C0(arg0);
temp_ret_14.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_14.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_14.i.lo;
M2C_FIELD(arg0, f32 *, 0xB4) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xB8) = fn_801CD9C0(arg0);
temp_ret_15.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = (u8 *)arg0 + 0x220;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_15.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_15.i.lo;
do {
temp_ret_16.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_16.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_16.i.lo;
M2C_FIELD(var_r23_u8, u16 *, 0x0) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x2) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0x8) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0xC) = fn_801CD99C(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while (var_r24_s32 < 3);
temp_ret_17.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_17.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_17.i.lo;
M2C_FIELD(arg0, u16 *, 0x250) = fn_801CD99C(arg0);
M2C_FIELD(arg0, u16 *, 0x252) = fn_801CD99C(arg0);
M2C_FIELD(arg0, u16 *, 0x254) = fn_801CD99C(arg0);
temp_ret_18.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_18.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_18.i.hi;
temp_ret_19.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_19.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_19.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x258) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_20.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_20.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_20.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x25C) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_21.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_21.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_21.i.lo;
do {
M2C_FIELD(var_r23_u8, u16 *, 0x264) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_22.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_22.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_22.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x260) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_23.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_23.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_23.i.hi;
temp_ret_24.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_24.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_24.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3C0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_25.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_25.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_25.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3B8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_26.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_26.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_26.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3BC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_27.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_27.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_27.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3C4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_28.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_28.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_28.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x3C8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x14;
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_29.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_29.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_29.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x584) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 8);
temp_ret_30.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_30.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_30.i.lo;
M2C_FIELD(arg0, s32 *, 0x784) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x788) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x78C) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x790) = fn_801CD99C(arg0);
temp_ret_31.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_31.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_31.i.hi;
temp_ret_32.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_32.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_32.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5A4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_33.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_33.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_33.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5A8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_34.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_34.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_34.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5B8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_35.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_35.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_35.i.lo;
do {
M2C_FIELD(var_r23_u8, u16 *, 0x5D0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_36.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_36.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_36.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5AC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_37.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_37.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_37.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5B0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_38.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_38.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_38.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5B4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_39.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_39.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_39.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5BC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_40.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_40.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_40.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5C0) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_41.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_41.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_41.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5C4) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_42.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_42.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_42.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5C8) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_43.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_43.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_43.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x5CC) = fn_801CDC78(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x30;
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_44.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_44.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_44.i.lo;
M2C_FIELD(arg0, u16 *, 0xBC) = fn_801CD99C(arg0);
M2C_FIELD(arg0, u16 *, 0xBE) = fn_801CD99C(arg0);
M2C_FIELD(arg0, f32 *, 0xC0) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xC4) = fn_801CD9C0(arg0);
var_r23_u8 = (u8 *)arg0 + 0xC8;
var_r24_s32 = 0;
do {
temp_ret_45.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_45.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_45.i.lo;
M2C_FIELD(var_r23_u8, s32 *, 0x0) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x8) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0xC) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x10) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x14) = fn_801CD9C0(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x18) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x1A) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, u16 *, 0x1C) = fn_801CD99C(arg0);
M2C_FIELD(var_r23_u8, f32 *, 0x20) = fn_801CD9C0(arg0);
var_r24_s32 += 1;
var_r23_u8 += 0x24;
} while (var_r24_s32 < 5);
temp_ret_46.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_46.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_46.i.lo;
M2C_FIELD(arg0, s32 *, 0x17C) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x180) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x184) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x188) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x18C) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x190) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x194) = fn_801CD99C(arg0);
temp_ret_47.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_47.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_47.i.hi;
temp_ret_48.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r24_u8 = (u8 *)arg0 + 0x7B8;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_48.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_48.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_49.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r24_u8 = (u8 *)arg0 + 0x800;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_49.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_49.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_50.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r24_u8 = (u8 *)arg0 + 0x848;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_50.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_50.i.lo;
do {
M2C_FIELD(var_r24_u8, s32 *, 0x0) = fn_801CDC78(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 1;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_51.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r24_u8 = (u8 *)arg0 + 0x890;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_51.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_51.i.lo;
do {
M2C_FIELD(var_r24_u8, s32 *, 0x0) = fn_801CDC78(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 1;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_52.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r24_u8 = (u8 *)arg0 + 0x8D8;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_52.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_52.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_53.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r24_u8 = (u8 *)arg0 + 0x920;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_53.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_53.i.lo;
do {
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CDCD0(arg0);
var_r27_s32 += 1;
M2C_FIELD(var_r24_u8, s32 *, 0x4) = 2;
var_r24_u8 += 8;
} while (var_r27_s32 < 9);
temp_ret_54.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = arg0;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_54.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_54.i.lo;
do {
M2C_FIELD(var_r23_u8, s32 *, 0x198) = fn_801CD99C(arg0);
var_r24_s32 += 1;
var_r23_u8 += 4;
} while (var_r24_s32 < 5);
M2C_FIELD(arg0, s32 *, 0x1AC) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x1B0) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x1B4) = fn_801CD99C(arg0);
M2C_FIELD(arg0, f32 *, 0x1B8) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x1BC) = fn_801CD9C0(arg0);
temp_ret_55.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_55.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_55.i.lo;
M2C_FIELD(arg0, f32 *, 0x794) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x798) = fn_801CD9C0(arg0);
var_f1 = fn_801CD9C0(arg0);
if (var_f1 > lbl_805731D4) {
var_f1 = lbl_805731D4;
}
if (var_f1 < lbl_805731D8) {
var_f1 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x79C) = var_f1;
var_f1_2 = fn_801CD9C0(arg0);
if (var_f1_2 > lbl_805731D4) {
var_f1_2 = lbl_805731D4;
}
if (var_f1_2 < lbl_805731D8) {
var_f1_2 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x7A0) = var_f1_2;
var_f1_3 = fn_801CD9C0(arg0);
if (var_f1_3 > lbl_805731D4) {
var_f1_3 = lbl_805731D4;
}
if (var_f1_3 < lbl_805731D8) {
var_f1_3 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x7A4) = var_f1_3;
var_f1_4 = fn_801CD9C0(arg0);
if (var_f1_4 > lbl_805731D4) {
var_f1_4 = lbl_805731D4;
}
if (var_f1_4 < lbl_805731D8) {
var_f1_4 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x7A8) = var_f1_4;
var_f1_5 = fn_801CD9C0(arg0);
if (var_f1_5 > lbl_805731D4) {
var_f1_5 = lbl_805731D4;
}
if (var_f1_5 < lbl_805731D8) {
var_f1_5 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x7AC) = var_f1_5;
var_f1_6 = fn_801CD9C0(arg0);
if (var_f1_6 > lbl_805731D4) {
var_f1_6 = lbl_805731D4;
}
if (var_f1_6 < lbl_805731D8) {
var_f1_6 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x7B0) = var_f1_6;
var_f1_7 = fn_801CD9C0(arg0);
if (var_f1_7 > lbl_805731D4) {
var_f1_7 = lbl_805731D4;
}
if (var_f1_7 < lbl_805731D8) {
var_f1_7 = lbl_805731D8;
}
M2C_FIELD(arg0, f32 *, 0x7B4) = var_f1_7;
temp_ret_56.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_56.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_56.i.hi;
temp_ret_57.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_57.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_57.i.lo;
M2C_FIELD(arg0, f32 *, 0x968) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x96C) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x970) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x974) = fn_801CD9C0(arg0);
temp_ret_58.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_58.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_58.i.lo;
M2C_FIELD(arg0, f32 *, 0x978) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x97C) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x980) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x988) = fn_801CD9C0(arg0);
temp_f1_4 = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x984) = temp_f1_4;
M2C_FIELD(arg0, f32 *, 0x98C) = (f64)temp_f1_4;
temp_ret_59.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_59.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_59.i.lo;
M2C_FIELD(arg0, f32 *, 0x990) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0x994) = fn_801CD9C0(arg0);
temp_ret_60.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_60.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_60.i.lo;
M2C_FIELD(arg0, s32 *, 0x998) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x99C) = fn_801CD99C(arg0);
M2C_FIELD(arg0, s32 *, 0x9A0) = fn_801CD99C(arg0);
temp_ret_61.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = (u8 *)arg0 + 0x9A4;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_61.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_61.i.lo;
do {
fn_801CD9E8(arg0, var_r23_u8);
var_r24_s32 += 1;
var_r23_u8 += 0x10;
} while (var_r24_s32 < 7);
temp_ret_62.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r23_u8 = (u8 *)arg0 + 0xA14;
var_r27_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_62.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_62.i.lo;
do {
var_r24_u8 = var_r23_u8;
var_r28_s32 = 0;
loop_112:
fn_801CDBF4(arg0, var_r24_u8);
var_r28_s32 += 1;
var_r24_u8 += 0x14;
if (var_r28_s32 < 6) {
goto loop_112;
}
var_r27_s32 += 1;
var_r23_u8 += 0x78;
} while (var_r27_s32 < 3);
temp_ret_63.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_63.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_63.i.lo;
M2C_FIELD(arg0, f32 *, 0xB84) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xB88) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, s32 *, 0xB8C) = fn_801CD99C(arg0);
M2C_FIELD(arg0, f32 *, 0xB90) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, f32 *, 0xB94) = fn_801CD9C0(arg0);
M2C_FIELD(arg0, s32 *, 0xB98) = fn_80381544(lbl_805731D0 * fn_801CD9C0(arg0));
if (arg2 == 0) {
fn_8000ECA8(lbl_803C0CA8);
return 1;
}
temp_ret_64.v = fn_803AD5E0(arg2, 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_64.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_64.i.hi;
temp_ret_65.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_65.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_65.i.hi;
fn_800A6B68(&stack354, 1, 5);
if ((s32)stack354.f10 == 0) {
var_r23_s32 = stack354.f0;
} else if ((s32)stack354.f10 == 1) {
var_r23_s32 = (s32)(*(f32 *)&stack354.f0);
} else {
var_r23_s32 = 0.0f;
}
if ((&stack354.ptr != 0) && (stack354.ptr != 0)) {
released = stack354.ptr;
temp_r0 = M2C_FIELD(released, s32 *, 8) - 1;
M2C_FIELD(released, s32 *, 8) = temp_r0;
if (temp_r0 == 0) {
fn_8037D0E8(released, 0);
}
}
if (var_r23_s32 != 0) {
fn_801CD99C(arg0);
} else {
temp_r3_68 = fn_801CD99C(arg0);
if ((s32) lbl_8056FF6C == 0) {
M2C_FIELD(lbl_8056FF68, s32 *, 0x4) = temp_r3_68;
}
}
temp_r3_69 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(arg0, s32 *, 0x1C) = temp_r3_69;
if (temp_r3_69 == 0) {
temp_ret_66.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_66.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_66.i.lo;
goto block_171;
}
temp_r3_71 = fn_8000D7B8(temp_r3_69 * 0x17C);
M2C_FIELD(arg0, s32 *, 0x20) = temp_r3_71;
if (temp_r3_71 != 0) {
temp_ret_67.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r28_u32 = 0U;
temp_f30 = lbl_805731DC;
temp_f31 = lbl_805731D8;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_67.i.hi;
temp_f29_2 = lbl_805731D0;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_67.i.lo;
goto loop_test;
loop_body:

temp_ret_79.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


temp_r27 = (u8 *)(M2C_FIELD(arg0, s32 *, 0x20) + var_r28_u32 * 0x17C);
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_79.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_79.i.lo;
M2C_FIELD(temp_r27, s32 *, 0x0) = fn_801CD99C(arg0);
fn_800A6B68(&stack340, 1, 5);
if ((s32)stack340.f10 == 0) {
var_r26_2 = stack340.f0;
} else if ((s32)stack340.f10 == 1) {
var_r26_2 = (s32)(*(f32 *)&stack340.f0);
} else {
var_r26_2 = 0.0f;
}
if ((&stack340.ptr != 0) && (stack340.ptr != 0)) {
released = stack340.ptr;
temp_r0_2 = M2C_FIELD(released, s32 *, 8) - 1;
M2C_FIELD(released, s32 *, 8) = temp_r0_2;
if (temp_r0_2 == 0) {
fn_8037D0E8(released, 0);
}
}
if (var_r26_2 != 0) {
fn_801CD99C(arg0);
fn_801CD99C(arg0);
} else {
temp_r3_93 = fn_801CD99C(arg0);

if (lbl_8056FF6C == 0) {
temp_r5 = (var_r28_u32 + 0xB0) * 4;
flagsBase=(u8*)lbl_8056FF68; previous=*(u32*)(flagsBase+temp_r5);
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)lbl_8056FF68 + temp_r5) = (temp_r3_93 & 0xF & ~0xFFFFFFF0) | (previous & 0xFFFFFFF0);
}
}
temp_r3_94 = fn_801CD99C(arg0);

if (lbl_8056FF6C == 0) {
temp_r4_80 = (var_r28_u32 + 0xB0) * 4;
flagsBase2=(u8*)lbl_8056FF68; previous2=*(u32*)(flagsBase2+temp_r4_80);
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)lbl_8056FF68 + temp_r4_80) = (previous2 & ~0xF0) | ((temp_r3_94 << 4) & 0xF0);
}
}
}
fn_801CDB94(arg0, temp_r27 + 0x4C);
temp_r26 = temp_r27 + 0x4C;
M2C_FIELD(temp_r27, f32 *, 0x70) = (f32) M2C_FIELD(temp_r26, f32 *, 0);
M2C_FIELD(temp_r27, f32 *, 0x74) = (f32) M2C_FIELD(temp_r27, f32 *, 0x50);
M2C_FIELD(temp_r27, f32 *, 0x78) = (f32) M2C_FIELD(temp_r27, f32 *, 0x54);
M2C_FIELD(temp_r27, f32 *, 0x7C) = (f32) M2C_FIELD(temp_r27, f32 *, 0x58);
fn_803A1240(&stack2d0.x, temp_r26 + 0x10, temp_r26);
stack300 = stack2d0;
M2C_FIELD(temp_r27, f32 *, 0x80) = stack300.x;
M2C_FIELD(temp_r27, f32 *, 0x84) = stack300.y;
M2C_FIELD(temp_r27, f32 *, 0x88) = stack300.z;
M2C_FIELD(temp_r27, f32 *, 0x8C) = stack300.w;
fn_803A12B0(&stack2c0[0], temp_r27 + 0x80, lbl_805731DC);
stack2e0[0] = stack2c0[0];
stack2e0[1] = stack2c0[1];
stack2e0[2] = stack2c0[2];
stack2e0[3] = stack2c0[3];
fn_803A11D0(&stack2b0.x, temp_r27 + 0x70, &stack2e0[0]);
stack2f0 = stack2b0;
M2C_FIELD(temp_r27, f32 *, 0x90) = stack2f0.x;
M2C_FIELD(temp_r27, f32 *, 0x94) = stack2f0.y;
M2C_FIELD(temp_r27, f32 *, 0x98) = stack2f0.z;
M2C_FIELD(temp_r27, f32 *, 0x9C) = stack2f0.w;
if ((s32) M2C_FIELD(temp_r27, s32 *, 0x0) == 0) {
fn_8039E28C(temp_r27 + 0xA0);
fn_8039E28C(temp_r27 + 0xD0);
} else {
fn_800B3EF0(&stack310[0], M2C_FIELD(temp_r27, f32 *, 0x80), M2C_FIELD(temp_r27, f32 *, 0x84), M2C_FIELD(temp_r27, f32 *, 0x88));
if (stack310[0] == -0x4000) {
stack310[0] = -0x3FFF;
}
fn_8039E28C(temp_r27 + 0xA0);
fn_8039E544(temp_r27 + 0xA0, temp_r27 + 0x70);
temp_r3_95 = temp_r27 + 0xA0;
fn_8039EA48(temp_r3_95, temp_r3_95, stack310[0], stack310[1], stack310[2]);
fn_8039E28C(temp_r27 + 0xD0);
if ((s32) M2C_FIELD(temp_r27, s32 *, 0x0) == 2) {
temp_r3_96 = temp_r27 + 0xD0;
temp_f2 = (temp_f30 * M2C_FIELD(temp_r27, f32 *, 0x88)) + M2C_FIELD(temp_r27, f32 *, 0x78);
temp_f1_5 = (temp_f30 * M2C_FIELD(temp_r27, f32 *, 0x80)) + M2C_FIELD(temp_r27, f32 *, 0x70);
((u32 *)stack2a0)[1] = 0;
((u32 *)stack2a0)[0] = 0;
((u32 *)stack2a0)[2] = 0;
*(u32 *)&stack2a0[3] = 0;
stack2a0[0] = temp_f1_5;
stack2a0[1] = temp_f31;
stack2a0[2] = temp_f2;
fn_8039E338(temp_r3_96, temp_r3_96, &stack2a0[0]);
} else {
fn_8039E544(temp_r27 + 0xD0, temp_r27 + 0x70);
}
}
M2C_FIELD(temp_r27, f32 *, 0x4) = M2C_FIELD(temp_r26, f32 *, 0);
M2C_FIELD(temp_r27, f32 *, 0x8) = (f32) M2C_FIELD(temp_r26, f32 *, 0x4);
M2C_FIELD(temp_r27, f32 *, 0xC) = (f32) M2C_FIELD(temp_r26, f32 *, 0x8);
M2C_FIELD(temp_r27, f32 *, 0x10) = (f32) M2C_FIELD(temp_r26, f32 *, 0xC);
M2C_FIELD(temp_r27, f32 *, 0x14) = (f32) M2C_FIELD(temp_r26, f32 *, 0x10);
M2C_FIELD(temp_r27, f32 *, 0x18) = (f32) M2C_FIELD(temp_r26, f32 *, 0x14);
M2C_FIELD(temp_r27, f32 *, 0x1C) = (f32) M2C_FIELD(temp_r26, f32 *, 0x18);
M2C_FIELD(temp_r27, f32 *, 0x20) = (f32) M2C_FIELD(temp_r26, f32 *, 0x1C);
M2C_FIELD(temp_r27, f32 *, 0x24) = temp_f31;
M2C_FIELD(temp_r27, f32 *, 0x28) = M2C_FIELD(temp_r26, f32 *, 0);
M2C_FIELD(temp_r27, f32 *, 0x2C) = (f32) M2C_FIELD(temp_r26, f32 *, 0x4);
M2C_FIELD(temp_r27, f32 *, 0x30) = (f32) M2C_FIELD(temp_r26, f32 *, 0x8);
M2C_FIELD(temp_r27, f32 *, 0x34) = (f32) M2C_FIELD(temp_r26, f32 *, 0xC);
M2C_FIELD(temp_r27, f32 *, 0x38) = (f32) M2C_FIELD(temp_r26, f32 *, 0x10);
M2C_FIELD(temp_r27, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r26, f32 *, 0x14);
M2C_FIELD(temp_r27, f32 *, 0x40) = (f32) M2C_FIELD(temp_r26, f32 *, 0x18);
M2C_FIELD(temp_r27, f32 *, 0x44) = (f32) M2C_FIELD(temp_r26, f32 *, 0x1C);
M2C_FIELD(temp_r27, f32 *, 0x48) = fn_801CD9C0(arg0);
M2C_FIELD(temp_r27, s32 *, 0x100) = fn_801CD99C(arg0);
temp_r3_97 = fn_801CD8C4(arg0, &stack298[0], fn_801CD7AC(arg0));
if ((temp_r3_97 < 0) || ((u32) temp_r3_97 >= (u32) M2C_FIELD(arg0, s32 *, 0x218))) {
fn_8000ED4C(lbl_803C0CA8 + 0x39);
goto block_197;
}
temp_r4_81 = M2C_FIELD(arg0, s32 *, 0x214);
M2C_FIELD(temp_r27, void **, 0x140) = (void *) (temp_r4_81 + (temp_r3_97 * 0xE4));
temp_r3_98 = fn_801CD8C4(arg0, &stack298[0], fn_801CD7AC(arg0));
if ((temp_r3_98 < 0) || ((u32) temp_r3_98 >= (u32) M2C_FIELD(arg0, s32 *, 0x218))) {
fn_8000ED4C(lbl_803C0CA8 + 0x39);
goto block_197;
}
M2C_FIELD(temp_r27, void **, 0x144) = (void *) (M2C_FIELD(arg0, s32 *, 0x214) + (temp_r3_98 * 0xE4));
temp_f1_6 = fn_8036EC88(M2C_FIELD(lbl_805709A0, s32 *, 0x28));
temp_r5_2 = (u8 *)(M2C_FIELD(temp_r27, s32 *, 0x140));
temp_f3_2 = M2C_FIELD(temp_r27, f32 *, 0x6C) - M2C_FIELD(temp_r27, f32 *, 0x48);
temp_f4 = -M2C_FIELD(temp_r5_2, f32 *, 0x14);
M2C_FIELD(temp_r5_2, f32 *, 0xE0) = (f32) (temp_f4 / temp_f1_6);
M2C_FIELD(temp_r5_2, f32 *, 0xDC) = (f32) ((temp_f4 + temp_f3_2) / temp_f1_6);
M2C_FIELD(temp_r5_2, f32 *, 0xD8) = (f32) ((temp_f4 + M2C_FIELD(temp_r27, f32 *, 0x6C)) / temp_f1_6);
temp_r5_3 = (u8 *)(M2C_FIELD(temp_r27, s32 *, 0x144));
temp_f4_2 = -M2C_FIELD(temp_r5_3, f32 *, 0x14);
temp_f2_2 = temp_f4_2 / temp_f1_6;
M2C_FIELD(temp_r5_3, f32 *, 0xE0) = temp_f2_2;
M2C_FIELD(temp_r5_3, f32 *, 0xDC) = (f32) ((temp_f4_2 + temp_f3_2) / temp_f1_6);
M2C_FIELD(temp_r5_3, f32 *, 0xD8) = (f32) ((temp_f4_2 + M2C_FIELD(temp_r27, f32 *, 0x6C)) / temp_f1_6);
fn_801CDA38(arg0, temp_r27 + 0x10C);
fn_801CDA38(arg0, temp_r27 + 0x11C);
M2C_FIELD(temp_r27, s32 *, 0x12C) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x130) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x134) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x138) = fn_80381544(temp_f29_2 * fn_801CD9C0(arg0));
M2C_FIELD(temp_r27, s32 *, 0x13C) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x148) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x14C) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x150) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x154) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x158) = fn_801CD99C(arg0);
fn_801CD9E8(arg0, temp_r27 + 0x15C);
fn_801CDA38(arg0, temp_r27 + 0x16C);
temp_r3_99 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(temp_r27, s32 *, 0x108) = temp_r3_99;
M2C_FIELD(temp_r27, s32 *, 0x104) = 0;
if (temp_r3_99 == 0) {
temp_ret_80.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_80.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_80.i.lo;
goto block_169;
}
temp_r3_101 = fn_8000D7B8(temp_r3_99 * 0x10);
M2C_FIELD(temp_r27, s32 *, 0x104) = temp_r3_101;
if (temp_r3_101 != 0) {
temp_ret_81.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r22 = 0U;
var_r26_3 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_81.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_81.i.lo;
while (var_r22 < (u32) M2C_FIELD(temp_r27, s32 *, 0x108)) {
temp_ret_82.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_82.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_82.i.lo;
temp_r21 = (u8 *)(M2C_FIELD(temp_r27, s32 *, 0x104) + var_r26_3);
M2C_FIELD(temp_r21, s32 *, 0x0) = fn_801CD99C(arg0);
M2C_FIELD(temp_r21, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(temp_r21, s32 *, 0x8) = fn_801CD99C(arg0);
M2C_FIELD(temp_r21, s32 *, 0xC) = fn_801CD99C(arg0);
var_r26_3 += 0x10;
var_r22 += 1;
}
block_169:
var_r28_u32 += 1;
goto loop_test;
}
goto block_197;
}
goto block_197;
}
loop_test:
if (var_r28_u32 < (u32)M2C_FIELD(arg0,s32 *,0x1C)) goto loop_body;

block_171:
temp_r3_73 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(arg0, s32 *, 0x44) = temp_r3_73;
if (temp_r3_73 == 0) {
temp_ret_68.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_68.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_68.i.lo;
goto block_177;
}
temp_r3_75 = fn_8000D7B8(temp_r3_73 * 0x9C);
M2C_FIELD(arg0, s32 *, 0x48) = temp_r3_75;
if (temp_r3_75 != 0) {
temp_ret_69.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r21 = 0U;
temp_f30 = lbl_805731D0;
var_r23_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_69.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_69.i.lo;
while (var_r21 < (u32) M2C_FIELD(arg0, s32 *, 0x44)) {
temp_ret_70.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


temp_r22 = (u8 *)(M2C_FIELD(arg0, s32 *, 0x48) + var_r23_s32);
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_70.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_70.i.hi;
fn_801CDA38(arg0, temp_r22);
fn_801CDAA4(arg0, temp_r22 + 0x30);
M2C_FIELD(temp_r22, s32 *, 0x98) = fn_80381544(temp_f30 * fn_801CD9C0(arg0));
fn_801CDA38(arg0, temp_r22 + 0x10);
fn_801CDAA4(arg0, temp_r22 + 0x40);
fn_801CDA38(arg0, temp_r22 + 0x20);
fn_801CDAA4(arg0, temp_r22 + 0x50);
M2C_FIELD(temp_r22, s32 *, 0x80) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x84) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x90) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x88) = fn_801CD99C(arg0);
fn_801CDAA4(arg0, temp_r22 + 0x60);
M2C_FIELD(temp_r22, s32 *, 0x94) = fn_801CD99C(arg0);
M2C_FIELD(temp_r22, s32 *, 0x8C) = fn_801CD99C(arg0);
fn_801CDAA4(arg0, temp_r22 + 0x70);
var_r23_s32 += 0x9C;
var_r21 += 1;
}
block_177:
temp_r3_78 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(arg0, s32 *, 0x3C) = temp_r3_78;
if (temp_r3_78 == 0) {
temp_ret_71.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_71.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_71.i.lo;
goto block_183;
}
temp_r3_80 = fn_8000D7B8(temp_r3_78 * 0x28);
M2C_FIELD(arg0, s32 *, 0x40) = temp_r3_80;
if (temp_r3_80 != 0) {
temp_ret_72.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r21_2 = 0U;
var_r23_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_72.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_72.i.lo;
while (var_r21_2 < (u32) M2C_FIELD(arg0, s32 *, 0x3C)) {
temp_ret_73.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


temp_r22_2 = (u8 *)(M2C_FIELD(arg0, s32 *, 0x40) + var_r23_s32);
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_73.i.lo;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_73.i.hi;
fn_801CDA38(arg0, temp_r22_2);
fn_801CDA38(arg0, temp_r22_2 + 0x10);
M2C_FIELD(temp_r22_2, f32 *, 0x20) = fn_801CD9C0(arg0);
M2C_FIELD(temp_r22_2, f32 *, 0x24) = fn_801CD9C0(arg0);
var_r23_s32 += 0x28;
var_r21_2 += 1;
}
block_183:
temp_r3_83 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(arg0, s32 *, 0xB7C) = temp_r3_83;
if (temp_r3_83 == 0) {
temp_ret_74.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_74.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_74.i.lo;
goto block_196;
}
temp_r3_85 = fn_8000D7B8(temp_r3_83 * 0x10);
M2C_FIELD(arg0, s32 *, 0xB80) = temp_r3_85;
if (temp_r3_85 != 0) {
temp_ret_75.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r21_3 = 0U;
var_r23_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_75.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_75.i.lo;
goto last_test;
last_body:

temp_ret_76.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


temp_r22_3 = (u8 *)(M2C_FIELD(arg0, s32 *, 0xB80) + var_r23_s32);
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_76.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_76.i.lo;
M2C_FIELD(temp_r22_3, s32 *, 0x0) = fn_801CD99C(arg0);
temp_r3_88 = fn_803AD4A0((ScriptPair16D1F8 *)(arg0 + 0x14));
M2C_FIELD(temp_r22_3, s32 *, 0x4) = temp_r3_88;
if (temp_r3_88 == 0) {
temp_ret_77.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)(arg0 + 0x14));


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_77.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_77.i.lo;
goto block_194;
}
temp_r3_90 = fn_8000D7B8(temp_r3_88 * 4);
M2C_FIELD(temp_r22_3, s32 *, 0x8) = temp_r3_90;
if (temp_r3_90 != 0) {
temp_ret_78.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


var_r26 = 0U;
var_r24_s32 = 0;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_78.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_78.i.lo;
while (var_r26 < (u32) M2C_FIELD(temp_r22_3, s32 *, 0x4)) {
*(s32 *)(M2C_FIELD(temp_r22_3, s32 *, 0x8) + var_r24_s32) = fn_801CDC78(arg0);
var_r26 += 1;
var_r24_s32 += 4;
}
M2C_FIELD(temp_r22_3, s32 *, 0xC) = fn_801CD99C(arg0);
block_194:
var_r23_s32 += 0x10;
var_r21_3 += 1;
goto last_test;
}
goto block_197;
}
goto block_197;
}
goto block_197;
}
goto block_197;

last_test:
if (var_r21_3 < (u32)M2C_FIELD(arg0,s32 *,0xB7C)) goto last_body;

block_196:
fn_8000ECA8(lbl_803C0CA8 + 0x66);
return 1;

block_197:
fn_8000ECA8(lbl_803C0CA8 + 0x93);
return 0;
}
#pragma global_optimizer reset

#pragma scheduling reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma auto_inline reset
#pragma inline_depth reset
#pragma cplusplus off
void * fn_8016C240(void *arg0);
#pragma cplusplus reset
void *fn_8016C240(void *arg0);

#pragma cplusplus off
void * fn_8016C2FC(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8016C2FC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8016C368(void *arg0);
#pragma cplusplus reset
void fn_8016C368(void *arg0);
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016C93C(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 *arg5, s32 *arg6);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus off
void * fn_8016CD18(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8016CD18(void *arg0, s32 arg1);

#pragma scheduling 7450
#pragma cplusplus off
s32 fn_8016CD64(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_8016CD64(void *arg0, void *arg1);
#pragma scheduling reset

#pragma cplusplus off
s32 fn_8016CFC0(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8016CFC0(void *arg0, void *arg1, s32 arg2);

#pragma cplusplus off
s32 fn_8016D0F0(s32 arg0, s32 *arg1);
#pragma cplusplus reset
s32 fn_8016D0F0(s32 arg0, s32 *arg1);

#pragma push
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
#pragma cplusplus off
s32 fn_8016D1F8(void *obj, void *arg1);
#pragma cplusplus reset
typedef struct Sub30_16D1F8 { u8 b[0x30]; } Sub30_16D1F8;
s32 fn_8016D1F8(void *obj, void *arg1);
#pragma pop
#pragma pop
#pragma pop
#pragma pop
#pragma pop
#pragma pop
#pragma pop
#pragma pop

#pragma cplusplus off
s32 fn_8016D854(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8016D854(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8016D9B0(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_8016D9B0(void *arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8016DBA4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8016DBA4(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8016DF24(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8016DF24(void *arg0, s32 arg1);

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

void fn_8016FDC8(void *arg0);

void fn_80170358(void *arg0);

#pragma opt_strength_reduction off
void fn_80170408(void *self);

#pragma push
#pragma opt_common_subs off
void fn_80170570(void *arg0, void *arg1);
#pragma pop

#pragma opt_strength_reduction reset
void fn_80170BC4(void *arg0, void *arg1);

void fn_80170C50(void *arg0);

#pragma global_optimizer off
void fn_80170D1C(void *arg0);
#pragma global_optimizer reset
extern void *lbl_8056FF68;
static inline void *GetLimits80170FD4(void) {
void *p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p) return (u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;
return 0;
}
#pragma push
#pragma opt_propagation on
void fn_80170FD4(void *self,s32 reset);
#pragma pop
#pragma global_optimizer reset
void fn_801711A0(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_801712F8(void *arg0);

void fn_80171598(void *arg0,void *arg1,void *arg2,void *arg3);

void fn_801718B8(void *arg0, void *arg1, void *arg2, void *arg3);

#pragma pop

#pragma optimization_level 3
#pragma use_lmw_stmw on
void fn_80171E40(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma use_lmw_stmw reset

void fn_80171EE4(void *arg0, void *arg1, void *arg2, void *arg3);

#pragma use_lmw_stmw on
void fn_80171F90(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma use_lmw_stmw reset

void fn_80172034(void *arg0, void *arg1, void *arg2, void *arg3);

void fn_801720E0(void *arg0, void *arg1, void *arg2, void *arg3);

#pragma push
#pragma global_optimizer off
void fn_801723EC(void *arg0,void *arg1,void *arg2,void *arg3);

#pragma global_optimizer reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
M2C_UNK fn_801727E0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma dont_inline on
#pragma opt_propagation off
M2C_UNK fn_80173150(void *arg0);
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

#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

/* data (moved from auto_data/data_804034CC.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
void *lbl_80403580[4] = {
    0, 0, &fn_80168EF4, 0
};
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* data (moved from auto_data/sdata2_805731C8.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const f32 lbl_805731D0 = 182.04445f;
const f32 lbl_805731D4 = 1.0f;
const f32 lbl_805731D8 = 0.0f;
const f32 lbl_805731DC = 0.5f;
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* data (moved from auto_data/rodata_803C0250.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803C0C78[43] = "[Error}[SLG][GameInfo] return fail: Create";
const char lbl_803C0CA8[200] = "[SLG][GINF] Load only common game information completed.\000[Error}[SLG][GameInfo] Not Found CameraInfo.\000[SLG][GINF] Load game information completed.\000[Error][SLG][GINF] Load game information failed.";
#pragma explicit_zero_data reset
#pragma cplusplus reset
