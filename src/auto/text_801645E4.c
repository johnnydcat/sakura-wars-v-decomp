/* Functions from 0x801645E4 to 0x80165764, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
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

#pragma cplusplus off
void * fn_801645E4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_801645E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B8988(void *,s32);
    extern void *lbl_80403420[];
    
    
    u32 temp_r0;

    fn_800B8988(arg0,arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF0) & 0xFFFF7FFF;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80403420);
    M2C_FIELD(arg0, s32 *, 0) = 0x50534153;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = arg2;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, f32 *, 0x14C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) -1.0f;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x17C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x190) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x194) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x198) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1B8) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E8) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) -1.0f;
    M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) -1.0f;
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (temp_r0 & 0x7FFFFFFF);
    M2C_FIELD(arg0, s32 *, 0x148) = (s32) ((temp_r0 >> 0xFU) & 1);
    return arg0;
}

#pragma dont_inline reset

#pragma cplusplus off
void * fn_80164720(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80164720(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A14(void *, s32);
    void fn_80165224(void *);
    extern void *lbl_80403420[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80403420);
        fn_80165224(arg0);
        M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
        M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
            M2C_FIELD(arg0, s32 *, 0x160) = 0;
        }
        fn_800B8A14(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma opt_lifetimes off
#pragma cplusplus off
void fn_801647BC(void *arg0);
#pragma cplusplus reset
void fn_801647BC(void *arg0) {
    s32 fn_8014B3B8(void *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_8000D82C(s32);
    void fn_80165058(void *, void *);
    void fn_8015CF24(void *);
    void fn_801683D0(void *);
    void fn_8015CCC0(void *);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    s32 fn_803A0C8C(s32, s32, f32);
    extern void *lbl_8056FFC8;
    
    s32 same;
    s32 a;
    u8 *p;
    s32 i;
    void *q;
    f32 lo, hi;
    f32 f1;

    same = (M2C_FIELD(arg0, f32 *, 0x118) == M2C_FIELD(arg0, f32 *, 0x124));
    if (M2C_FIELD(arg0, f32 *, 0x150) >= 0.0f) {
        f1 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0xED00000) == 0xED00000) ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x150) = M2C_FIELD(arg0, f32 *, 0x150) - f1;
        if (M2C_FIELD(arg0, f32 *, 0x150) <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x150) = -1.0f;
            fn_80165394(arg0, M2C_FIELD(arg0, s32 *, 0x154), 0, -1, (f32) M2C_FIELD(arg0, s32 *, 0x158), (f32) M2C_FIELD(arg0, s32 *, 0x15C));
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x160) != 0 && same) {
            M2C_FIELD(arg0, u32 *, 0x168) += 1;
            if (M2C_FIELD(arg0, u32 *, 0x164) > M2C_FIELD(arg0, u32 *, 0x168)) {
                fn_80165394(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 **, 0x160) + M2C_FIELD(arg0, u32 *, 0x168) * 4, s32 *, 0), 0, -1, 0.0f, 0.0f);
            } else {
                M2C_FIELD(arg0, u32 *, 0x168) = 0;
                M2C_FIELD(arg0, u32 *, 0x164) = 0;
                if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
                    fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
                    M2C_FIELD(arg0, s32 *, 0x160) = 0;
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x144) != M2C_FIELD(arg0, s32 *, 0x114) || (M2C_FIELD(arg0, u32 *, 0xF0) & 0x80000000) || (f1 = M2C_FIELD(arg0, f32 *, 0x118), M2C_FIELD(arg0, f32 *, 0x14C) != f1)) {
        M2C_FIELD(arg0, u32 *, 0x13C) |= 1;
    }
    hi = 1.0f;
    lo = -1.0f;
    p = (u8 *) arg0 + 0x16C;
    i = 0;
    do {
        if (fn_8014B3B8(p)) {
            s32 done;
            f32 v;
            M2C_FIELD(p, f32 *, 4) += M2C_FIELD(p, f32 *, 8);
            if (M2C_FIELD(p, f32 *, 4) >= hi || M2C_FIELD(p, f32 *, 4) <= lo) done = 1; else done = 0;
            if (done) { M2C_FIELD(p, s32 *, 0) = 0; v = M2C_FIELD(p, f32 *, 0x14); }
            else { f32 b, t, a; b = M2C_FIELD(p, f32 *, 0x14); a = M2C_FIELD(p, f32 *, 0x10); t = M2C_FIELD(p, f32 *, 4); v = t * (b - a) + a; }
            if (i == 0) { M2C_FIELD(arg0, f32 *, 0x9C) = v; M2C_FIELD(arg0, u32 *, 0xF0) |= 0x80000000; }
            else { M2C_FIELD(arg0, f32 *, 0xA0) = v; M2C_FIELD(arg0, u32 *, 0xF0) |= 0x80000000; }
            M2C_FIELD(arg0, u32 *, 0x13C) |= 1;
        }
        i++;
        p += 0x18;
    } while (i < 2);
    {
        u8 *pp;
        s32 done;
        s32 v;
        s32 b;
        f32 t;
        pp = (u8 *) arg0 + 0x19C;
        if (fn_8014B3B8(pp)) {
            M2C_FIELD(pp, f32 *, 4) += M2C_FIELD(pp, f32 *, 8);
            if (M2C_FIELD(pp, f32 *, 4) >= 1.0f || M2C_FIELD(pp, f32 *, 4) <= -1.0f) done = 1; else done = 0;
            if (done) { M2C_FIELD(pp, s32 *, 0) = 0; v = M2C_FIELD(pp, s32 *, 0x14); }
            else { a = M2C_FIELD(pp, s32 *, 0x10); b = M2C_FIELD(pp, s32 *, 0x14); t = M2C_FIELD(pp, f32 *, 4); v = a + fn_80381544(fn_80381560(b - a) * t); }
            M2C_FIELD(arg0, s32 *, 0xD4) = v;
            M2C_FIELD(arg0, u32 *, 0xF0) |= 0x80000000;
            M2C_FIELD(arg0, u32 *, 0x13C) |= 1;
        }
    }
    {
        u8 *pp;
        s32 done;
        s32 v;
        s32 a, b;
        f32 t;
        pp = (u8 *) arg0 + 0x1B4;
        if (fn_8014B3B8(pp)) {
            M2C_FIELD(pp, f32 *, 4) += M2C_FIELD(pp, f32 *, 8);
            if (M2C_FIELD(pp, f32 *, 4) >= 1.0f || M2C_FIELD(pp, f32 *, 4) <= -1.0f) done = 1; else done = 0;
            if (done) { M2C_FIELD(pp, s32 *, 0) = 0; v = M2C_FIELD(pp, s32 *, 0x14); }
            else { t = M2C_FIELD(pp, f32 *, 4); a = M2C_FIELD(pp, s32 *, 0x10); b = M2C_FIELD(pp, s32 *, 0x14); v = fn_803A0C8C(a, b, t); }
            M2C_FIELD(arg0, s32 *, 0x74) = v;
        }
    }
    if ((M2C_FIELD(arg0, u32 *, 0x13C) & 2) && same) {
        M2C_FIELD(arg0, volatile u32 *, 0x13C) &= ~2;
        M2C_FIELD(arg0, u32 *, 0xF0) &= ~0x8000;
    }
    {
        u32 f;
        void *n;
        void *n2;
        f = M2C_FIELD(arg0, u32 *, 0xF0);
        f = (f >> 15) & 1;
        if (M2C_FIELD(arg0, u32 *, 0x148) != f) {
            n = M2C_FIELD(arg0, void **, 0x1CC);
            if (f) {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0x13C) & 4) M2C_FIELD(n, u32 *, 0xF0) |= 0x8000;
                    n = M2C_FIELD(n, void **, 0x134);
                }
            } else {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0x13C) & 4) M2C_FIELD(n, u32 *, 0xF0) &= ~0x8000;
                    n = M2C_FIELD(n, void **, 0x134);
                }
            }
            n = M2C_FIELD(arg0, void **, 0x1D4);
            if (f) {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0xA4) & 0x40) M2C_FIELD(n, volatile u32 *, 0xA4) &= ~1;
                    n = M2C_FIELD(n, void **, 0xA0);
                }
            } else {
                while (n != NULL) {
                    if (M2C_FIELD(n, u32 *, 0xA4) & 0x40) M2C_FIELD(n, volatile u32 *, 0xA4) |= 1;
                    n = M2C_FIELD(n, void **, 0xA0);
                }
            }
            n2 = M2C_FIELD(arg0, void **, 0x1DC);
            if (f) {
                while (n2 != NULL) {
                    if (M2C_FIELD(n2, u32 *, 4) & 2) M2C_FIELD(n2, volatile u32 *, 4) &= ~1;
                    n2 = M2C_FIELD(n2, void **, 0x14);
                }
            } else {
                while (n2 != NULL) {
                    if (M2C_FIELD(n2, u32 *, 4) & 2) M2C_FIELD(n2, volatile u32 *, 4) |= 1;
                    n2 = M2C_FIELD(n2, void **, 0x14);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x8000) {
        s32 eq;
        eq = (M2C_FIELD(arg0, f32 *, 0x118) == M2C_FIELD(arg0, f32 *, 0x124));
        if (!eq || (M2C_FIELD(arg0, u32 *, 0x13C) & 1)) {
            q = M2C_FIELD(arg0, void **, 0x1CC);
            while (q != NULL) {
                fn_80165058(q, arg0);
                q = M2C_FIELD(q, void **, 0x134);
            }
            q = M2C_FIELD(arg0, void **, 0x1DC);
            while (q != NULL) {
                fn_8015CF24(q);
                q = M2C_FIELD(q, void **, 0x14);
            }
            q = M2C_FIELD(arg0, void **, 0x1D4);
            while (q != NULL) {
                fn_801683D0(q);
                q = M2C_FIELD(q, void **, 0xA0);
            }
        }
    }
    q = M2C_FIELD(arg0, void **, 0x1DC);
    while (q != NULL) {
        fn_8015CCC0(q);
        q = M2C_FIELD(q, void **, 0x14);
    }
    M2C_FIELD(arg0, s32 *, 0x144) = M2C_FIELD(arg0, s32 *, 0x114);
    M2C_FIELD(arg0, s32 *, 0x148) = (M2C_FIELD(arg0, u32 *, 0xF0) >> 15) & 1;
    M2C_FIELD(arg0, f32 *, 0x14C) = M2C_FIELD(arg0, f32 *, 0x118);
    M2C_FIELD(arg0, u32 *, 0x13C) &= ~1;
}
#pragma opt_lifetimes reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_80164D80(void *arg0);
#pragma cplusplus reset
s32 fn_80164D80(void *arg0) {
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    
    f32 pos;

    if (!(M2C_FIELD(arg0, s32 *, 0xF0) & 0x8000)) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x13C) & 0x20)) {
        return 0;
    }
    if (0.0f != M2C_FIELD(arg0, f32 *, 0x1F0)) {
        pos = M2C_FIELD(arg0, f32 *, 0x9C);
        if (pos + M2C_FIELD(arg0, f32 *, 0x1F0) < 0.0f || pos - M2C_FIELD(arg0, f32 *, 0x1F0) > fn_80372FDC()) {
            return 1;
        }
    }
    if (0.0f != M2C_FIELD(arg0, f32 *, 0x1F4)) {
        pos = M2C_FIELD(arg0, f32 *, 0xA0);
        if (pos + M2C_FIELD(arg0, f32 *, 0x1F4) < 0.0f || pos - M2C_FIELD(arg0, f32 *, 0x1F4) > fn_80372FEC()) {
            return 1;
        }
    }
    return 0;
}
#pragma pop

#pragma cplusplus off
s32 fn_80164E5C(void *arg0);
#pragma cplusplus reset
s32 fn_80164E5C(void *arg0) {
    M2C_UNK fn_800B6C20(void *);
    M2C_UNK fn_8015CD40(void *);
    s32 fn_80164D80(void *);
    void fn_801684B0(void *);
    void *p;

    M2C_FIELD(arg0, s32 *, 0x13C) &= ~1;
    if (fn_80164D80(arg0) != 0) {
        return 0;
    }
    fn_800B6C20(arg0);
    for (p = M2C_FIELD(arg0, void **, 0x1DC); p != NULL; p = M2C_FIELD(p, void **, 0x14)) {
        fn_8015CD40(p);
    }
    for (p = M2C_FIELD(arg0, void **, 0x1D4); p != NULL; p = M2C_FIELD(p, void **, 0xA0)) {
        fn_801684B0(p);
    }
    return 1;
}

#pragma cplusplus off
void fn_80164EF0(void *arg0);
#pragma cplusplus reset
void fn_80164EF0(void *arg0) {
    extern void *lbl_8056FFC8;
    
    u32 masked;

    M2C_FIELD(arg0, s32 *, 0xF0) &= ~0x2000;
    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    M2C_FIELD(arg0, f32 *, 0x11C) = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
}

#pragma cplusplus off
void fn_80164F2C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_80164F2C(void *arg0, void *arg1, s32 arg2) {
    s32 fn_801656AC(void *, void *);
    void fn_80165724(void *, void *);

    if (fn_801656AC(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1E4) = arg2;
        M2C_FIELD(arg1, s32 *, 0x140) = 1;
        fn_80165724(arg0, arg1);
    }
}

#pragma cplusplus off
void fn_80164F90(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80164F90(void *arg0, void *arg1) {
    s32 fn_801656AC(void *, void *);
    void fn_80165724(void *, void *);

    if (fn_801656AC(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x140) = 2;
        fn_80165724(arg0, arg1);
    }
}

#pragma cplusplus off
void fn_80164FE4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80164FE4(void *arg0, void *arg1) {
    void *next;
    void *p;

    if (arg1 == NULL) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x1CC);
    if (p == NULL) {
        return;
    }
    if (p == arg1) {
        M2C_FIELD(arg0, void **, 0x1CC) = M2C_FIELD(p, void **, 0x134);
        M2C_FIELD(arg0, s32 *, 0x1D0) -= 1;
        return;
    }
    while ((next = M2C_FIELD(p, void **, 0x134)) != NULL) {
        if (next == arg1) {
            M2C_FIELD(p, void **, 0x134) = M2C_FIELD(next, void **, 0x134);
            M2C_FIELD(arg0, s32 *, 0x1D0) -= 1;
            return;
        }
        if ((p = next) == NULL) {
            return;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80165058(void *arg0,void *arg1) {

extern char lbl_803C0888[];
u8 matrix[0x30],combined[0x30];
f32 pos[4];
void *bone;
f32 scale;
switch(M2C_FIELD(arg0,s32*,0x140)) {
case 1:
((VModel*)arg1)->slot4();
bone=(void*)fn_800B8BF4(arg1,M2C_FIELD(arg0,s32*,0x1E4));
fn_8039759C(matrix,(s32)bone);
fn_8039E2A8(combined,(u8*)arg1+0x44,matrix);
fn_8039E528(pos,combined);
scale=M2C_FIELD(arg0,f32*,0x1F8);
if(scale>=0.0f) {
f32 value=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,0xC)*scale;
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xBC)=value;
}
scale=M2C_FIELD(arg0,f32*,0x1FC);
if(scale>=0.0f) {
f32 value=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,0x10)*scale;
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xC0)=value;
}
if(M2C_FIELD(arg0,u32*,0x13C)&8) {
f32 angle=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,8);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,s32*,0xD4)=-(s32)(182.044449f*angle);
}
if(M2C_FIELD(arg0,u32*,0x13C)&16) M2C_FIELD(arg0,u32*,0x74)=M2C_FIELD(M2C_FIELD(bone,void**,0x98),u32*,0x14);
break;
case 2: {
f32 z=M2C_FIELD(arg1,f32*,0xA4),y=M2C_FIELD(arg1,f32*,0xA0),x=M2C_FIELD(arg1,f32*,0x9C);
pos[0]=x;pos[1]=y;pos[2]=z;pos[3]=1.0f;
break;
}
default: fn_8000ED4C(lbl_803C0888); return;
}
{
f32 x=pos[0]+M2C_FIELD(arg0,f32*,0x1E8);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0x9C)=x;
x=pos[1]+M2C_FIELD(arg0,f32*,0x1EC);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xA0)=x;
M2C_FIELD(arg0,u32*,0x13C)|=1;
}
#pragma cplusplus reset
}

#pragma cplusplus off
void fn_80165224(void *arg0);
#pragma cplusplus reset
void fn_80165224(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
}

#pragma cplusplus off
void fn_80165234(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80165234(void *arg0, void *arg1) {
    extern char lbl_803C0888[];
    void *p;

    if (arg1 != NULL) {
        for (p = M2C_FIELD(arg0, void **, 0x1D4); p != NULL; p = M2C_FIELD(p, void **, 0xA0)) {
            if (p == arg1) {
                fn_8000ED4C(lbl_803C0888 + 0x2F);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x1D4) != NULL) {
            M2C_FIELD(arg1, void **, 0xA0) = M2C_FIELD(arg0, void **, 0x1D4);
            M2C_FIELD(arg0, void **, 0x1D4) = arg1;
        } else {
            M2C_FIELD(arg0, void **, 0x1D4) = arg1;
            M2C_FIELD(arg1, void **, 0xA0) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x1D8) += 1;
        M2C_FIELD(arg0, s32 *, 0x13C) |= 1;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801652EC(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_801652EC(void *arg0, void *arg1, s32 arg2) {
    extern char lbl_803C0888[];
    void *p;

    if (arg1 != NULL) {
        for (p = M2C_FIELD(arg0, void **, 0x1DC); p != NULL; p = M2C_FIELD(p, void **, 0x14)) {
            if (p == arg1) {
                fn_8000ED4C(lbl_803C0888 + 0x6D);
            }
        }
        M2C_FIELD(arg1, void **, 0x58) = arg0;
        if (arg2 != -1) {
            M2C_FIELD(arg1, s32 *, 0x5C) = arg2;
        }
        if (M2C_FIELD(arg0, void **, 0x1DC) != NULL) {
            M2C_FIELD(arg1, void **, 0x14) = M2C_FIELD(arg0, void **, 0x1DC);
            M2C_FIELD(arg0, void **, 0x1DC) = arg1;
        } else {
            M2C_FIELD(arg0, void **, 0x1DC) = arg1;
            M2C_FIELD(arg1, void **, 0x14) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x1E0) += 1;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800B8B6C(void *, f32);
extern "C" M2C_UNK fn_800B8A9C(void *, s32);
extern "C" M2C_UNK fn_80165394(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {


f32 sp48[12]; f32 sp18[12]; f32 sp8[3]; void *p;
if(arg3 != -1) {
((VModel *)arg0)->slot4();
p=(u8 *)arg0+0x44;
if(p != NULL) {
fn_8039759C(sp48,fn_800B8BF4(arg0,arg3));
fn_8039E2A8(sp18,p,sp48);
fn_8039E528(sp8,sp18);
M2C_FIELD(arg0,f32 *,0x9C)=sp8[0];
M2C_FIELD(arg0,u32 *,0xF0)|=0x80000000;
}}
M2C_FIELD(arg0,u32 *,0xF0)|=0x8000;
fn_800B8B6C(arg0,farg0);
M2C_FIELD(arg0,u16 *,0x128)|=0x8000;
fn_800B8A9C(arg0,arg1);
if(0.0f != farg1) M2C_FIELD(arg0,f32 *,0x124)=farg1;
M2C_FIELD(arg0,u32 *,0x13C)=(M2C_FIELD(arg0,u32 *,0x13C)|1)&~2;
if(arg2 != 0) M2C_FIELD(arg0,u32 *,0x13C)|=2;
M2C_FIELD(arg0,f32 *,0x150)=-1.0f;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_801654C8(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);
#pragma cplusplus reset
void fn_801654C8(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    
    s32 flags;

    M2C_FIELD(arg0, f32 *, 0x150) = farg0;
    M2C_FIELD(arg0, s32 *, 0x154) = arg1;
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) farg1;
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) farg2;
    if ((f32) (double) farg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    }
    flags = (M2C_FIELD(arg0, s32 *, 0x13C) | 1) & ~2;
    M2C_FIELD(arg0, s32 *, 0x13C) = flags;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x13C) = flags | 2;
    }
}

#pragma cplusplus off
void fn_80165530(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80165530(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    
    

    if (arg1 == 0 || arg2 == 0) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x150) = -1.0f;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x164) = arg2;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = fn_8000D7B8(arg2 * 4);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x160), arg1, M2C_FIELD(arg0, s32 *, 0x164) * 4);
    fn_80165394(arg0, *M2C_FIELD(arg0, s32 **, 0x160), 0, -1, 0.0f, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x13C) |= 1;
    M2C_FIELD(arg0, s32 *, 0x13C) &= ~2;
}

#pragma cplusplus off
void fn_80165600(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_80165600(void *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);
    

    M2C_FIELD(arg0, f32 *, 0x150) = -1.0f;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xF0) |= 0x8000;
    fn_800B8B6C(arg0, farg0);
    M2C_FIELD(arg0, u16 *, 0x128) &= 0x7FFF;
    fn_800B8A9C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x13C) = (M2C_FIELD(arg0, s32 *, 0x13C) | 1) & ~2;
}

#pragma cplusplus off
s32 fn_801656AC(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801656AC(void *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803C0888[];
    void *p;

    if (arg1 == NULL) {
        return 0;
    }
    if (arg0 == arg1) {
        return 0;
    }
    for (p = M2C_FIELD(arg0, void **, 0x1CC); p != NULL; p = M2C_FIELD(p, void **, 0x134)) {
        if (p == arg1) {
            fn_8000ED4C(lbl_803C0888 + 0xAB);
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus off
void fn_80165724(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80165724(void *arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1CC);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg1, void **, 0x134) = temp_r0;
        M2C_FIELD(arg0, void **, 0x1CC) = arg1;
    } else {
        M2C_FIELD(arg0, void **, 0x1CC) = arg1;
        M2C_FIELD(arg1, void **, 0x134) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 1);
    M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (M2C_FIELD(arg0, s32 *, 0x13C) | 1);
}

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

/* data (moved from auto_data/data_80403330.c) */
#pragma cplusplus off
extern void fn_800B8D14();
extern void fn_800B8F0C();
extern void fn_800B8C88();
extern void fn_800B7230();
#pragma explicit_zero_data on
void *lbl_80403420[8] = {
    0, 0, &fn_80164720, &fn_800B8D14,
    &fn_800B8F0C, &fn_800B8C88, &fn_800B7230, 0
};
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* data (moved from auto_data/rodata_803C0250.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") char lbl_803C0888[240] = "[SLG][SlgArmsSprite] CoordinateSprite() error.\000[SLG][SlgArmsSprite] SetupCoordinateText() Double coordinate.\000[SLG][SlgArmsSprite] SetupCoordinatePrim() Double coordinate.\000[SLG][SlgArmsSprite] SetupCoordinateSprite() Double coordinate.";
#pragma explicit_zero_data reset
#pragma cplusplus reset
