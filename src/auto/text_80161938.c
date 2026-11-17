/* Functions from 0x80161938 to 0x80179104, found by decomp-toolkit. */
#include "common.h"
#include "stdarg.h"

extern const char lbl_803C0CA8[];
extern s32 lbl_8056FF6C;
extern void *lbl_805709A0;
extern const f32 lbl_805731D0, lbl_805731D4, lbl_805731D8, lbl_805731DC;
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

void fn_80161938(s32 arg0) {
    M2C_UNK fn_8015FBE0(s32);
    fn_8015FBE0(arg0 - 0x34);
}

void fn_80161940(s32 arg0) {
    M2C_UNK fn_80160178(s32);
    fn_80160178(arg0 - 0x34);
}

#pragma opt_common_subs off
void *fn_80161948(void *arg0) {
 void fn_8014B41C(void*);M2C_UNK fn_8037EEDC(s32,s32,s32);
 void *fn_8001787C(s32);void *fn_80147DFC(void*,void*,void*);
 void fn_8014BD4C(void*);void fn_80186400(void*,f32,f32);void fn_801C3994(void*,f32,f32);
 void fn_801CBF44(void*);s32 fn_801CC6C0(s32);s32 fn_801CC724(s32);
 extern u8 lbl_80403380[];extern char lbl_803C0790[];
 extern const f32 lbl_80573120,lbl_80573124;
 extern void *lbl_8056FF68;
 void *entry; s32 id,off; u32 count,i; s32 type,zero; void *obj,*p,*mgr;
 fn_8014B41C(arg0);
 zero=0;
 M2C_FIELD(arg0,void**,0x10)=lbl_80403380;
 M2C_FIELD(arg0,void**,0x34)=lbl_80403380+0x38;
 M2C_FIELD(arg0,u32*,0)=0x54534153;
 M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
 M2C_FIELD(arg0,s32*,0x1A8)=zero;M2C_FIELD(arg0,s32*,0x1B0)=zero;M2C_FIELD(arg0,s32*,0x1B4)=zero;
 fn_8037EEDC((s32)arg0+0x198,0,0x10);
 M2C_FIELD(arg0,s32*,0x1B8)=zero;
 M2C_FIELD(arg0,f32*,0x1BC)=lbl_80573120;M2C_FIELD(arg0,f32*,0x1C0)=lbl_80573120;
 type=M2C_FIELD(lbl_8056FF68,s32*,8);
 M2C_FIELD(arg0,s32*,0x1C8)=type;M2C_FIELD(arg0,s32*,0x1CC)=type;M2C_FIELD(arg0,s32*,0x1C4)=zero;
 fn_8037EEDC((s32)arg0+0x1D4,0,0x28);
 M2C_FIELD(arg0,s32*,0x1FC)=zero;
 count=M2C_FIELD(lbl_8056FFBC,u32*,0x224);
 for(i=0,off=0;i<count;off+=4,i++) {
 void *manager=(u8*)lbl_8056FFBC+0x64;
 if(i>=M2C_FIELD(manager,u32*,0x1C0))entry=NULL;
 else entry=M2C_FIELD((u8*)manager+off,void**,0x34);
 if(entry && (!(M2C_FIELD(entry,u32*,0xAC)&1) || (M2C_FIELD(entry,u32*,0x54)&0x800))) {
 id=M2C_FIELD(entry,s32*,0x94);type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6) {
 if(fn_801CC6C0(id)) {
 M2C_FIELD(entry,s32*,0x1E8)=M2C_FIELD(entry,s32*,0xB0);
 M2C_FIELD(entry,f32*,0x1E4)=M2C_FIELD(entry,f32*,0x1C8);
 }
 fn_801CBF44(entry);
 }
 }
 }
 obj=fn_8001787C(0x1A4);
 if(obj) {p=arg0;if(arg0)p=(void*)((s32)arg0+0x34);obj=fn_80147DFC(obj,arg0,p);}
 M2C_FIELD(arg0,void**,0x1FC)=obj;
 if(obj) {
 fn_8014BD4C(arg0);
 mgr=lbl_8056FF88;p=mgr?M2C_FIELD(mgr,void**,0x80):NULL;
 if(p)fn_80186400(mgr?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,lbl_80573120,lbl_80573124);
 mgr=lbl_8056FF88;p=mgr?M2C_FIELD(mgr,void**,0x88):NULL;
 if(p)fn_801C3994(mgr?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,lbl_80573120,lbl_80573124);
 fn_8000ECA8(lbl_803C0790);return arg0;
 }
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 fn_8000ED4C(lbl_803C0790+0x22);
 return arg0;
}
#pragma opt_common_subs reset

#pragma dont_inline on
void *fn_80161BC0(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_80162DF4(void*);
#pragma global_optimizer off
void fn_80161C18(void *arg0) {
 void fn_80186400(void*,f32,f32); void fn_801C3994(void*,f32,f32); void fn_8019CE94(void*,f32,f32);
 void fn_801CBFB4(void*); s32 fn_801CC724(s32); s32 fn_801CC6C0(s32);
 extern const f32 lbl_80573128,lbl_8057312C,lbl_80573120;
 extern char lbl_803C0790[];
 void *p; void *entry; s32 offset; u32 n,i; void *mgr,*mgr2; s32 sub80,sub88; s32 id,type;
 mgr=lbl_8056FF88;sub80=mgr?M2C_FIELD(mgr,s32*,0x80):0;
 if(sub80) fn_80186400(mgr?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,lbl_80573128,lbl_8057312C);
 mgr2=lbl_8056FF88;sub88=mgr2?M2C_FIELD(mgr2,s32*,0x88):0;
 if(sub88) fn_801C3994(mgr2?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,lbl_80573128,lbl_8057312C);
 if(lbl_8056FF88)fn_8019CE94(lbl_8056FF88,lbl_80573128,lbl_80573120);
 p=M2C_FIELD(arg0,void**,0x1FC);
 if(p){
 #pragma cplusplus on
 ((VChild*)p)->destroy();
 #pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x1FC)=NULL;
 }
 fn_80162DF4(arg0);
 if(M2C_FIELD(arg0,u32*,0x1CC)!=M2C_FIELD(arg0,u32*,0x1C8))
 fn_8019C7D0(lbl_8056FF88,M2C_FIELD(arg0,s32*,0x1CC),0);
 n=M2C_FIELD(lbl_8056FFBC,u32*,0x224);
 for(i=0,offset=0;i<n;offset+=4,i++){
 p=(u8*)lbl_8056FFBC+0x64;
 if(i>=M2C_FIELD(p,u32*,0x1C0))entry=NULL;
 else entry=M2C_FIELD((u8*)p+offset,void**,0x34);
 if(entry && (!(M2C_FIELD(entry,u32*,0xAC)&1)||(M2C_FIELD(entry,u32*,0x54)&0x800))){
 id=M2C_FIELD(entry,s32*,0x94);type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6){
 if(fn_801CC6C0(id)){
 M2C_FIELD(entry,f32*,0x1C8)=M2C_FIELD(entry,f32*,0x1E4);
 M2C_FIELD(entry,s32*,0xB0)=M2C_FIELD(entry,s32*,0x1E8);
 }
 M2C_FIELD(entry,u32*,0xB4)&=~4;
 fn_801CBFB4(entry);
 }
 if(id==0x4E21 && M2C_FIELD(arg0,u32*,0x1C8)==3) M2C_FIELD(entry,u32*,0xB4)&=~4;
 }}
 fn_8000ECA8(lbl_803C0790+0x56);
 M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80161E40(void *arg0){
void fn_803ABC60(void*);
s32 fn_801661D0(s32);
s32 fn_80166244(s32);
s32 fn_8016281C(void*);
void fn_8016233C(void*);
void fn_801625E8(void*);
void fn_801635C0(void*,s32,s32);
s32 fn_80168D1C(void*);
void fn_80184268(void*,s32,s32);
void fn_8019CE94(void*,f32,f32);
extern void *lbl_8056FF88;
extern const f32 lbl_80573120,lbl_80573124,lbl_80573128;
fn_803ABC60(arg0);
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
{s32 state=M2C_FIELD(arg0,s32*,0x4c);
if(state==0)goto state0;
if(state==2)goto state2;
if(state==3)goto state3;
if(state==4)goto state4;
if(state==5)goto state5;
if(state==6)goto state6;
return;
state0:
if(fn_801661D0(1)){
void *a,*b,*mgr;
M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
M2C_FIELD(arg0,s32*,0x194)=fn_80166244(1);
if(M2C_FIELD(arg0,s32*,4)&1){
*(volatile u32*)((u8*)arg0+4)&=~1;
M2C_FIELD(arg0,s32*,0x4c)=2;
}else M2C_FIELD(arg0,s32*,0x4c)=1;
mgr=lbl_8056FF88;
a=mgr?M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
b=mgr?M2C_FIELD(lbl_8056FF88,void**,0x7c):NULL;
fn_80184268(a,fn_80168D1C(b),0);
}return;
state2:
if(!fn_8016281C(arg0))goto failed;
#pragma cplusplus on
((VSlot1*)((u8*)arg0+0x34))->slot1(0x57);
#pragma cplusplus reset
fn_8016233C(arg0);
{
void *p=M2C_FIELD(arg0,void**,0x194);
void **list=M2C_FIELD(p,void***,0x44);
void *entry;
if(!list || !M2C_FIELD(p,s32*,0x48))entry=NULL;
else entry=*list;
if(entry){
s32 *data=M2C_FIELD(entry,s32**,0x48);
s32 value;
if(!data || !M2C_FIELD(entry,s32*,0x44))value=0;
else value=*data;
M2C_FIELD(lbl_8056FFBC,s32*,0x94)=value;
}
}
fn_8019CE94(lbl_8056FF88,lbl_80573120,lbl_80573120);
fn_8019CE94(lbl_8056FF88,lbl_80573128,lbl_80573124);
M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
M2C_FIELD(arg0,s32*,0x4c)++;
state3:
if(M2C_FIELD(arg0,f32*,0x200)<lbl_80573124)return;
M2C_FIELD(arg0,s32*,0x4c)++;
state4:
if(!(M2C_FIELD(arg0,u32*,4)&2)){
void *p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
if(M2C_FIELD(p,s32*,0x64)==0)M2C_FIELD(arg0,u32*,4)|=2;
}
if((M2C_FIELD(arg0,u32*,4)&2) && PadHeld61E40(0x300030)){
M2C_FIELD(arg0,s32*,0x4c)=5;return;
}
if(PadHeld61E40(4)){fn_801635C0(arg0,-1,0);return;}
if(PadHeld61E40(8)){fn_801635C0(arg0,1,0);}
return;
state5:
fn_801625E8(arg0);
fn_8019CE94(lbl_8056FF88,lbl_80573120,lbl_80573124);
M2C_FIELD(arg0,f32*,0x200)=lbl_80573120;
M2C_FIELD(arg0,s32*,0x4c)++;
state6:
if(M2C_FIELD(arg0,f32*,0x200)<lbl_80573124)return;
M2C_FIELD(lbl_8056FFBC,s32*,0x94)=0;
#pragma cplusplus on
((VSlot1*)((u8*)arg0+0x34))->slot1(0x5b);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x4c)++;
return;
failed:
M2C_FIELD(arg0,u32*,4)|=0x40000000;
}
}
#pragma opt_common_subs reset
#pragma global_optimizer off
#pragma pop

void fn_801621D8(void *arg0) {
#pragma global_optimizer reset
    void fn_80162FC8(void *);
    M2C_UNK fn_803ABC68(void *);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (((u32) (temp_r4 - 3) <= 1U) || (temp_r4 == 6)) {
        fn_80162FC8(arg0);
    }
    fn_803ABC68(arg0);
}

void fn_80162228(void) {
    M2C_UNK fn_8014B6A0();
    fn_8014B6A0();
}

void fn_8016222C(void) {
    M2C_UNK fn_8014B7F0();
    fn_8014B7F0();
}

void fn_80162230(void *arg0) {
    M2C_UNK fn_803ABC78();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573120;
    extern const f32 lbl_80573128;
    u32 masked;
    f32 step;
    f32 v;

    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    step = masked == 0x0ED00000 ? lbl_80573120 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x200) += step;
    if (M2C_FIELD(arg0, f32 *, 0x1C0) > lbl_80573120) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x1C0) * step + M2C_FIELD(arg0, f32 *, 0x1BC);
        M2C_FIELD(arg0, f32 *, 0x1BC) = v;
        if (v > lbl_80573128) {
            M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573128;
            M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573120;
        }
    } else if (M2C_FIELD(arg0, f32 *, 0x1C0) < lbl_80573120) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x1C0) * step + M2C_FIELD(arg0, f32 *, 0x1BC);
        M2C_FIELD(arg0, f32 *, 0x1BC) = v;
        if (v < lbl_80573120) {
            M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573120;
            M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573120;
        }
    }
    fn_803ABC78();
}

void fn_80162314(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
}

void fn_8016233C(void *arg0)
{
  s32 fn_8001B480(void *, s32, s32, s32);
  s32 fn_80148040(s32);
  void fn_801635C0(void *, s32, s32);
  extern f32 lbl_80573130;
  s32 n;
  void *model;
  fn_80148040(M2C_FIELD(arg0, s32 *, 0x1FC));
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), u32 *, 0x18) &= 0xF10F7FFF;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0x44) = 0;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), u32 *, 0x18) &= 0xF10F7FFF;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), s32 *, 0x44) = 2;
  model = M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34);
  n = 0;
#pragma cplusplus on
  if (M2C_FIELD(arg0, s32 *, 0x1D4) != 0) {
    ((VMotion4 *)model)->set(0xB, 1);
    fn_8001B480(model, 0xB, 0, 0);
    n = 1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1D8) != 0) {
    ((VMotion4 *)model)->set(0xC, 1);
    fn_8001B480(model, 0xC, 0, n * 2);
    n++;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1DC) != 0) {
    ((VMotion4 *)model)->set(0xD, 1);
    fn_8001B480(model, 0xD, 0, n * 2);
    n++;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
    ((VMotion4 *)model)->set(0xE, 1);
    fn_8001B480(model, 0xE, 0, n * 2);
    n++;
  }
  if (M2C_FIELD(arg0, s32 *, 0x1E4) != 0) {
    ((VMotion4 *)model)->set(0xF, 1);
    fn_8001B480(model, 0xF, 0, n * 2);
  }
  if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) ((VMotion4 *)model)->set(0x10, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) ((VMotion4 *)model)->set(0x11, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) ((VMotion4 *)model)->set(0x15, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) ((VMotion4 *)model)->set(0x16, 1);
  if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) ((VMotion4 *)model)->set(0x17, 1);
#pragma cplusplus reset
  fn_801635C0(arg0, 0, 1);
  M2C_FIELD(arg0, f32 *, 0x1BC) = M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573130;
}

void fn_801625E8(void *arg0) {
    s32 fn_8001B480(void *, s32, s32, s32);
    M2C_UNK fn_801480E8(s32, f32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573120, lbl_80573128, lbl_80573134;
    void *handle;
    void *obj;
    s32 i;

    fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), void **, 0x34), 0, 0, 1);
    handle = M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34);
    fn_8001B480(handle, 0, 0, 1);
    fn_8001B480(handle, 1, 0, 1);
    i = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1D4) != 0) {
        fn_8001B480(handle, 0xB, 0, 1);
        i = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1D8) != 0) {
        fn_8001B480(handle, 0xC, 0, i * 2 + 1);
        i += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1DC) != 0) {
        fn_8001B480(handle, 0xD, 0, i * 2 + 1);
        i += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
        fn_8001B480(handle, 0xE, 0, i * 2 + 1);
        i += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E4) != 0) {
        fn_8001B480(handle, 0xF, 0, i * 2 + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
        fn_8001B480(handle, 0x10, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) {
        fn_8001B480(handle, 0x11, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) {
        fn_8001B480(handle, 0x15, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        fn_8001B480(handle, 0x16, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_8001B480(handle, 0x17, 0, 1);
    }
    M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80573134;
    M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573128 + lbl_80573134;
    fn_801480E8(M2C_FIELD(arg0, s32 *, 0x1FC), lbl_80573134);
    obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
    fn_801A0C20(M2C_FIELD(obj, s32 *, 0x48), 3, 0, 1, -1, lbl_80573120);
}

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_lifetimes off
s32 fn_8016281C(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_8014796C(void *, void *);
    M2C_UNK fn_80147AE4(void *, s32, s32, s32);
    s32 fn_8001ED38(s32);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    s32 fn_801CC804(s32);
    s32 fn_8019F8C0(void *);
    extern u32 lbl_803C0780[];
    s32 res0;
    s32 i;
    s32 res;
    void *p;
    void *ent;
    void *mgr;
    s32 id;
    u32 *list;
    u32 key;
    s32 flag;
    s32 state;
    u8 *found;

    res = GetResource2816(arg0, 0);
    {
        u8 *q;
        u32 *ids;
        for (q = arg0, ids = lbl_803C0780, i = 0; i < 4; i++, q += 4, ids++) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            M2C_FIELD(q, void **, 0x198) = p;
            if (p == NULL) goto fail;
            fn_80147AE4(p, res, *ids, 0);
        }
    }
    res = GetResource2816(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x1AC) = fn_8001ED38(res);
    if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0) {
        s32 koff;
        u32 k;
        M2C_FIELD(arg0, s32 *, 0x1A8) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x1AC) << 2);
        if (M2C_FIELD(arg0, s32 *, 0x1A8) == 0) goto fail;
        fn_8037EEDC(M2C_FIELD(arg0, s32 *, 0x1A8), 0, M2C_FIELD(arg0, s32 *, 0x1AC) << 2);
        for (k = 0, koff = 0; k < M2C_FIELD(arg0, u32 *, 0x1AC); koff += 4, k++) {
            if (fn_8001ED08(res, k)) {
                p = fn_8001787C(0x4C);
                if (p != NULL) {
                    p = fn_8014796C(p, arg0);
                }
                *(void **)(M2C_FIELD(arg0, u8 **, 0x1A8) + koff) = p;
                if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1A8) + koff) == NULL) goto fail;
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1A8) + koff), res, k, 0);
            }
        }
    }
    res0 = GetResource2816(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x1B8) = M2C_FIELD(lbl_8056FFBC, s32 *, 0x224);
    M2C_FIELD(arg0, s32 *, 0x1B0) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    if (M2C_FIELD(arg0, s32 *, 0x1B0) == 0) goto fail;
    fn_8037EEDC(M2C_FIELD(arg0, s32 *, 0x1B0), 0, M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    M2C_FIELD(arg0, s32 *, 0x1B4) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    if (M2C_FIELD(arg0, s32 *, 0x1B4) == 0) goto fail;
    fn_8037EEDC(M2C_FIELD(arg0, s32 *, 0x1B4), 0, M2C_FIELD(arg0, s32 *, 0x1B8) << 2);
    {
        s32 off;
        u32 j;
        s32 kind;
    for (j = 0, off = 0; j < M2C_FIELD(arg0, u32 *, 0x1B8); off += 4, j++) {
        mgr = (u8 *)lbl_8056FFBC + 0x64;
        if (j >= M2C_FIELD(mgr, u32 *, 0x1C0)) {
            ent = NULL;
        } else {
            ent = M2C_FIELD((u8 *)mgr + off, void **, 0x34);
        }
        if (ent == NULL) continue;
        if ((M2C_FIELD(ent, u32 *, 0xAC) & 1) && !(M2C_FIELD(ent, u32 *, 0x54) & 0x800)) continue;
        id = M2C_FIELD(ent, s32 *, 0x94);
        kind = -1;
        switch (fn_801CC084(id)) {
        case 0:
            if (!(M2C_FIELD(ent, u32 *, 0xAC) & 0x100)) {
                kind = M2C_FIELD(ent, s32 *, 0x94) + 2;
                M2C_FIELD(arg0, s32 *, 0x1D4) = 1;
            }
            break;
        case 1:
        case 2:
            M2C_FIELD(arg0, s32 *, 0x1D8) = 1;
            kind = 10;
            break;
        case 3:
        case 7:
            if (fn_801CC724(id) == 5) {
                M2C_FIELD(arg0, s32 *, 0x1D8) = 1;
                kind = 10;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
                kind = 11;
            }
            break;
        case 4:
            if (M2C_FIELD(ent, s32 *, 0x94) != 10025) {
                M2C_FIELD(arg0, s32 *, 0x1DC) = 1;
                kind = 12;
            }
            break;
        case 5:
            if (id == 20044) {
                kind = 12;
            } else if (id == 20003 || (u32)(id - 20032) <= 7) {
                kind = 13;
            }
            break;
        }
        if (fn_801CC804(id)) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) = p;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) != NULL) {
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off), GetResource2816(arg0, 0), 14, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x1E8) = 1;
        } else if (id == 20003) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) = p;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off) != NULL) {
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off), GetResource2816(arg0, 0), 14, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x1EC) = 1;
        }
        if (kind >= 0) {
            p = fn_8001787C(0x4C);
            if (p != NULL) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off) = p;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off) != NULL) {
                fn_80147AE4(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off), res0, kind, 0);
            }
        }
    }
    }
    {
        u32 n;
        found = FindStageEntry2816();
        n = found ? M2C_FIELD(found, u32 *, 4) : 0;
        if (n >= 2) {
            state = fn_8019F8C0((u8 *)arg0 + 0x34);
            flag = 1;
            if (state == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
                flag = 0;
            }
            if (flag) {
                M2C_FIELD(arg0, s32 *, 0x1F0) = 1;
                M2C_FIELD(arg0, s32 *, 0x1F4) = 1;
                M2C_FIELD(arg0, s32 *, 0x1F8) = 1;
            }
        }
        found = FindStageEntry2816();
        list = found ? M2C_FIELD(found, u32 **, 8) : NULL;
        key = M2C_FIELD(lbl_8056FF68, u32 *, 8);
        for (M2C_FIELD(arg0, u32 *, 0x1C4) = 0; M2C_FIELD(arg0, u32 *, 0x1C4) < n; M2C_FIELD(arg0, u32 *, 0x1C4)++) {
            if (key == list[M2C_FIELD(arg0, u32 *, 0x1C4)]) break;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x1C8) = list[M2C_FIELD(arg0, u32 *, 0x1C4)];
    return 1;
fail:
    return 0;
}
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" s32 fn_80162DF4(void *arg0) {
if(M2C_FIELD(arg0,VChild***,432)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,440);++i) {
VChild *p=M2C_FIELD(arg0,VChild***,432)[i];
if(p) {p->destroy(); M2C_FIELD(arg0,VChild***,432)[i]=0;}
}
if(M2C_FIELD(arg0,VChild***,432)) {fn_8000D82C((s32)M2C_FIELD(arg0,VChild***,432)); M2C_FIELD(arg0,VChild***,432)=0;}
}
if(M2C_FIELD(arg0,VChild***,436)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,440);++i) {
VChild *p=M2C_FIELD(arg0,VChild***,436)[i];
if(p) {p->destroy(); M2C_FIELD(arg0,VChild***,436)[i]=0;}
}
if(M2C_FIELD(arg0,VChild***,436)) {fn_8000D82C((s32)M2C_FIELD(arg0,VChild***,436)); M2C_FIELD(arg0,VChild***,436)=0;}
}
M2C_FIELD(arg0,u32*,0x1B8)=0;
if(M2C_FIELD(arg0,VChild***,424)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,428);++i) {
VChild *p=M2C_FIELD(arg0,VChild***,424)[i];
if(p) {p->destroy(); M2C_FIELD(arg0,VChild***,424)[i]=0;}
}
if(M2C_FIELD(arg0,VChild***,424)) {fn_8000D82C((s32)M2C_FIELD(arg0,VChild***,424)); M2C_FIELD(arg0,VChild***,424)=0;}
}
M2C_FIELD(arg0,u32*,0x1AC)=0;
for(s32 i=0;i<4;++i) { VChild *p=M2C_FIELD(arg0,VChild**,0x198); if(p) {p->destroy(); M2C_FIELD(arg0,VChild**,0x198)=0;} arg0=(u8*)arg0+4; }
return 1;
}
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
static inline u32 ZeroFrom62FC8(const u32 *p) { return *p; }

#pragma push
#pragma opt_common_subs off
#pragma scheduling on
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
extern "C" void fn_80162FC8(void *arg0) {
extern QuatA040 lbl_803C4968, lbl_803C4958;
extern const f32 lbl_80573138, lbl_8057313C, lbl_80573140, lbl_80573144, lbl_80573148;
f32 mtx148[12], mtx118[12], mtxE8[12];
QuatA040 rot, cC8, vB8, cA8, c98, c88, t78, t68, v58, v48, t38, t28, v18, v8;
struct {f32 value;} factor;
u32 z48, z18;
u8 *entry;
void *data;
void *obj;
void *cam;
u32 count;
void *actor;
s32 model;
s32 type;
s32 idx;
BOOL ok;
QuatA040 *a;
QuatA040 *b;
QuatA040 *c;
u32 i;
u32 z8;
s32 off;
{f32 inputScale=M2C_FIELD(arg0, f32 *, 0x1BC); f32 gain=lbl_8057313C; factor.value=inputScale*gain+lbl_80573138;}
fn_803A0ED0(&rot, &lbl_803C4968, &lbl_803C4958);
data = lbl_8056FFBC;
idx = M2C_FIELD(arg0, s32 *, 0x1C8);
data = M2C_FIELD(data, void **, 0x50);
if (data) entry = M2C_FIELD(data, u8 **, 0x20) + idx * 0x17C; else entry = 0;
fn_803A11D0(&t78, entry + 0x4C, entry + 0x5C); c98 = t78;
fn_803A12B0(&t68, &c98, lbl_80573140); cC8 = t68;
fn_8039E28C(mtx148);
if (M2C_FIELD(arg0, s32 *, 0x1D0) != 0) fn_8039E544(mtx148, &cC8);
*(u32 *)&v58.x = 0; *(u32 *)&v58.y = 0; *(u32 *)&v58.z = 0; *(u32 *)&v58.w = 0;
v58.x = factor.value; v58.y = factor.value; v58.z = factor.value;
fn_8039E3D0(mtx148, mtx148, &v58);
if (M2C_FIELD(arg0, void ***, 0x1A8) != NULL) {
    obj = M2C_FIELD(arg0, void ***, 0x1A8)[M2C_FIELD(arg0, s32 *, 0x1C4)];
    if (obj != NULL) {
        a = M2C_FIELD(obj, QuatA040 **, 0x34);
        fn_8039E270(&a[1], (s32)mtx148);
        M2C_FIELD(a, s32 *, 0x90) = 1;
        a = (QuatA040 *)((u8 *)a + 0x94);
        { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; a->w = w; a->x = x; a->y = y; a->z = z; }
    }
}
cam = M2C_FIELD(fn_8000FBB0(1), void **, 0x24);
count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
z48 = i; z18 = i; z8 = i;
for (i = 0, off = 0; i < count; i++, off += 4) {
    if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off) == NULL) continue;
    {
        u8 *list = (u8 *)lbl_8056FFBC + 0x64;
        if (i >= M2C_FIELD(list, u32 *, 0x1C0)) actor = NULL; else actor = M2C_FIELD(list + off, void **, 0x34);
    }
    if (actor == NULL) continue;
    model = M2C_FIELD(actor, s32 *, 0x94);
    type = fn_801CC724(model);
    if ((M2C_FIELD(actor, u32 *, 0xAC) & 1) && !(M2C_FIELD(actor, u32 *, 0x54) & 0x800)) continue;
    if (M2C_FIELD(arg0, u32 *, 0x1C8) != M2C_FIELD(actor, u32 *, 0x454) && type != 1 && type != 6) continue;
    b = M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + off), QuatA040 **, 0x34);
    if (b == NULL) continue;
    obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + off);
    if (obj != NULL) c = M2C_FIELD(obj, QuatA040 **, 0x34); else c = 0;
    if (fn_801CC6C0(model) != 0) {
        switch (type) {
        case 0:
            goto common62FC8;
        case 1:
            if (M2C_FIELD(arg0, u32 *, 0x1C8) == 3) {
                M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
                break;
            }
            goto common62FC8;
        case 3:
        case 4:
        case 6:
        common62FC8:
            M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
            fn_8039E28C(mtxE8);
            fn_8039E544(mtxE8, &cC8);
            fn_801C8D28(actor);
            fn_8039E2A8((u8 *)actor + 0x150, mtxE8, (u8 *)actor + 0x150);
            *(u32 *)&v48.x = z48; *(u32 *)&v48.y = z48; *(u32 *)&v48.z = z48; *(u32 *)&v48.w = z48;
            v48.x = factor.value; v48.y = factor.value; v48.z = factor.value;
            fn_8039E3D0((u8 *)actor + 0x150, (u8 *)actor + 0x150, &v48);
            fn_801C8F18(actor);
            break;
        }
    }
    ok = fn_801CC084(M2C_FIELD(actor, s32 *, 0x94)) == 3;
    if (!ok) goto normal_transform;
    ok = fn_801C113C(actor) == 1;
    if (ok) {
        QuatA040 *src;
        fn_801C8D28(actor);
        src = (QuatA040 *)((u8 *)actor + 0x29C);
        vB8.x = src->x; vB8.y = src->y; vB8.z = src->z; vB8.w = src->w;
        fn_803A1240(&t38, (u8 *)cam + 0xC0, &vB8); cA8 = t38;
        fn_803A1100(&cA8, &cA8);
        fn_803A12B0(&t28, &cA8, M2C_FIELD(actor, f32 *, 0x264)); c88 = t28;
        vB8.x += c88.x; vB8.y += c88.y; vB8.z += c88.z;
        fn_8039E28C(mtx118);
        fn_8039E544(mtx118, &vB8);
    } else {
normal_transform:
        fn_8039E270(mtx118, (s32)mtx148);
        if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
            f32 y,x,z;
 y=lbl_80573144 + M2C_FIELD(actor, f32 *, 0xC0);
 z=M2C_FIELD(actor, f32 *, 0xC4);
 x=M2C_FIELD(actor, f32 *, 0xBC);
            *(u32 *)&v18.x = z18; *(u32 *)&v18.y = z18; *(u32 *)&v18.z = z18; *(u32 *)&v18.w = z18;
            v18.x = x;
            v18.y = y;
            v18.z = z;
            fn_8039E338(mtx118, mtx118, &v18);
        } else {
            fn_801C8D28(actor);
            fn_8039E338(mtx118, mtx118, (u8 *)actor + 0x4AC);
        }
    }
    fn_8039E270(&b[1], (s32)mtx118);
    M2C_FIELD(b, s32 *, 0x90) = 1;
    {
        QuatA040 *d = (QuatA040 *)((u8 *)b + 0x94);
        f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
    }
    if (c != NULL) {
        ok = fn_801C113C(actor) == 0;
        if (ok) {
            *(u32 *)&v8.x = z8; *(u32 *)&v8.y = z8; *(u32 *)&v8.z = z8; *(u32 *)&v8.w = z8;
            v8.y = lbl_80573148;
            fn_8039E338(mtx118, mtx118, &v8);
        }
        fn_8039E270(&c[1], (s32)mtx118);
        M2C_FIELD(c, s32 *, 0x90) = 1;
        {
            QuatA040 *d = (QuatA040 *)((u8 *)c + 0x94);
            f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
        }
    }
    if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == actor) {
        c = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A4), QuatA040 **, 0x34);
        if (c != NULL) {
            QuatA040 *d;
            fn_8039E270(&c[1], (s32)mtx118);
            d = (QuatA040 *)((u8 *)c + 0x94);
            M2C_FIELD(c, s32 *, 0x90) = 1;
            { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z; }
        }
    }
}
}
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
extern "C" void fn_801635C0(void *arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FF88;
    s32 mode;
    void *model;
    void *e;
    void *p;
    void *m;
    u32 n;
    void *base;
    void *u;
    void *m1;
    s32 old;
    void *m2;
    void *m3;
    u32 i;
    s32 id;
    s32 k;
    u32 idx;
    BOOL ok;

    old = M2C_FIELD(arg0, s32 *, 0x1C4);
    mode = fn_8019F8C0((void *)((s32)arg0 + 0x34));
    if (mode == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
        arg1 = 0;
    }
    model = M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34);
    if (arg1 < 0) {
        if (model != NULL && M2C_FIELD(arg0, s32 *, 0x1F0) != 0) fn_8001B480(model, 0x15, 0, 2);
        if (model != NULL && M2C_FIELD(arg0, s32 *, 0x1F8) != 0) fn_8001B480(model, 0x17, 0, 2);
        if (M2C_FIELD(arg0, s32 *, 0x1C4) == 0) {
            e = FindStageEntry2816();
            M2C_FIELD(arg0, s32 *, 0x1C4) = (e != NULL ? M2C_FIELD(e, s32 *, 4) : 0) - 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1C4) = M2C_FIELD(arg0, s32 *, 0x1C4) - 1;
        }
    } else if (arg1 > 0) {
        if (model != NULL && M2C_FIELD(arg0, s32 *, 0x1F4) != 0) fn_8001B480(model, 0x16, 0, 2);
        if (model != NULL && M2C_FIELD(arg0, s32 *, 0x1F8) != 0) fn_8001B480(model, 0x17, 0, 2);
        e = FindStageEntry2816();
        if ((u32)(M2C_FIELD(arg0, s32 *, 0x1C4) + 1) >= (e != NULL ? M2C_FIELD(e, u32 *, 4) : 0)) {
            M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1C4) = M2C_FIELD(arg0, s32 *, 0x1C4) + 1;
        }
    }
    if ((u32)old != M2C_FIELD(arg0, u32 *, 0x1C4) || arg2 != 0) {
    e = FindStageEntry2816();
    M2C_FIELD(arg0, u32 *, 0x1C8) = (e != NULL ? M2C_FIELD(e, u32 **, 8) : (u32 *)0)[M2C_FIELD(arg0, u32 *, 0x1C4)];
    if (M2C_FIELD(arg0, u32 *, 0x1C8) != M2C_FIELD(lbl_8056FF68, u32 *, 8)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(arg0, s32 *, 0x1C8), 0);
    }
    p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    idx = M2C_FIELD(arg0, u32 *, 0x1C8);
    M2C_FIELD(arg0, s32 *, 0x1D0) = *(p != NULL ? (s32 *)(M2C_FIELD(p, u8 **, 0x20) + idx * 0x17C) : (s32 *)0);
    if (M2C_FIELD(arg0, void ***, 0x1A8) != NULL && M2C_FIELD(arg0, void ***, 0x1A8)[old] != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A8)[old], u32 *, 0x18) |= 0x0EF08000;
    }
    if (M2C_FIELD(arg0, void ***, 0x1A8) != NULL && M2C_FIELD(arg0, void ***, 0x1A8)[M2C_FIELD(arg0, u32 *, 0x1C4)] != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A8)[M2C_FIELD(arg0, u32 *, 0x1C4)], u32 *, 0x18) &= 0xF10F7FFF;
        m = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A8)[M2C_FIELD(arg0, u32 *, 0x1C4)], void **, 0x34);
        if (m != NULL) fn_8001AE30(m);
        if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A8)[M2C_FIELD(arg0, u32 *, 0x1C4)], s32 *, 0x48) = 3000;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A8)[M2C_FIELD(arg0, u32 *, 0x1C4)], s32 *, 0x48) = 7000;
        }
        if (mode == 0x12 && M2C_FIELD(arg0, u32 *, 0x1C8) == 3) {
            n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
            for (i = 0; i < n; i++) {
                base = (u8 *)lbl_8056FFBC + 0x64;
                u = i >= M2C_FIELD(base, u32 *, 0x1C0) ? NULL : M2C_FIELD((u8 *)base + i * 4, void **, 0x34);
                if (u == NULL) continue;
                ok = fn_801CC084(M2C_FIELD(u, s32 *, 0x94)) == 0;
                if (ok && M2C_FIELD(arg0, u32 *, 0x1C8) == M2C_FIELD(u, u32 *, 0x454)) {
                    ((VMotion4 *)m)->set(M2C_FIELD(u, s32 *, 0x94) - 1, 1);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, void **, 0x1A4) != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A4), u32 *, 0x18) |= 0x0EF08000;
    }
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
    for (arg2 = 0; (u32)arg2 < n; arg2++) {
        base = (u8 *)lbl_8056FFBC + 0x64;
        u = (u32)arg2 >= M2C_FIELD(base, u32 *, 0x1C0) ? NULL : M2C_FIELD((u8 *)base + arg2 * 4, void **, 0x34);
        if (u == NULL) continue;
        if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + arg2 * 4) == NULL) continue;
        m1 = M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + arg2 * 4), void **, 0x34);
        id = M2C_FIELD(u, s32 *, 0x94);
        if (m1 == NULL) continue;
        m2 = *(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4) != NULL ? M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4), void **, 0x34) : NULL;
        if ((!(M2C_FIELD(u, u32 *, 0xAC) & 1) || (M2C_FIELD(u, u32 *, 0x54) & 0x800)) &&
            (M2C_FIELD(arg0, u32 *, 0x1C8) == M2C_FIELD(u, u32 *, 0x454) || (k = fn_801CC724(id)) == 1 || k == 6)) {
            M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + arg2 * 4), u32 *, 0x18) &= 0xF10F7FFF;
            fn_8001AE30(m1);
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4) != NULL) {
                M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4), u32 *, 0x18) &= 0xF10F7FFF;
                if (m2 != NULL) fn_8001AE30(m2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
                fn_8001B480(m1, 0, 0, 0);
                if (m2 != NULL) fn_8001B480(m2, 0, 0, 0);
            } else {
                fn_8001B480(m1, 0, 0, 1);
                if (m2 != NULL) fn_8001B480(m2, 0, 0, 1);
            }
            if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == u) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A4), u32 *, 0x18) &= 0xF10F7FFF;
                m3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A4), void **, 0x34);
                if (m3 != NULL) {
                    fn_8001AE30(m3);
                    if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
                        fn_8001B480(m3, 0, 0, 0);
                    } else {
                        fn_8001B480(m3, 0, 0, 1);
                    }
                }
            }
            k = fn_801CC724(id);
            if (k == 0 || k == 1 || k == 3 || k == 4 || k == 6) {
                M2C_FIELD(u, u32 *, 0xB4) |= 4;
                if (fn_801CC6C0(id) != 0) {
                    fn_801C0370(u);
                    M2C_FIELD(u, u32 *, 0xB0) |= 0x04000000;
                }
            }
            if (id == 0x4E21 && M2C_FIELD(arg0, u32 *, 0x1C8) == 3) {
                M2C_FIELD(u, u32 *, 0xB4) |= 4;
            }
            if ((M2C_FIELD(u, u32 *, 0xAC) & 1) || (!(M2C_FIELD(u, u32 *, 0x54) & 0x2000) && id != 0x4E23)) {
                M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
                if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4) != NULL) {
                    M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
                }
            }
        } else {
            M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B0) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
            if (*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4) != NULL) {
                M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x1B4) + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
            }
            M2C_FIELD(u, u32 *, 0xB4) &= ~4;
        }
    }
    fn_801480E4(M2C_FIELD(arg0, s32 *, 0x1FC), M2C_FIELD(arg0, u32 *, 0x1C8));
    switch (M2C_FIELD(arg0, s32 *, 0x1D0)) {
    case 0:
        ((VSlot1 *)((u8 *)arg0 + 0x34))->slot1(0x58);
        break;
    case 1:
        ((VSlot1 *)((u8 *)arg0 + 0x34))->slot1(0x59);
        break;
    case 2:
        ((VSlot1 *)((u8 *)arg0 + 0x34))->slot1(0x5A);
        break;
    }
    }
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

void fn_80163DE8(s32 arg0, s32 arg1) {
    void *fn_80161BC0(void *, s32);
    fn_80161BC0((void *) (arg0 - 0x34), arg1);
}

s32 fn_801644F4(void *arg0, u32 arg1);
void fn_80164EF0(void *arg0);
void *fn_80163DF0(void *arg0, s32 arg1) {
    s32 fn_800B8B4C(void *);
    void *fn_801645E4(void *, s32, s32);
    s32 fn_801C173C(void *);
    s32 fn_801CE0D8(s32);
    extern const char lbl_803C0808[];
    extern void *lbl_8056FF28;
    extern const f32 lbl_80573150;
    extern const f32 lbl_80573154;
    s32 idx;
    void *obj;
    s32 res;
    u32 key = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), u32 *, 0x20);

    if (lbl_8056FF28 != 0) {
        res = fn_801644F4(lbl_8056FF28, key);
    } else {
        res = 0;
    }
    if (res == 0) {
        fn_8000ECA8(lbl_803C0808, fn_801CE0D8(M2C_FIELD(arg0, s32 *, 0x94)));
        return NULL;
    }
    obj = fn_8000D760(0x200);
    if (obj != NULL) {
        obj = fn_801645E4(obj, res, -1);
    }
    fn_80164EF0(obj);
    M2C_FIELD(obj, s32 *, 0xE8) = arg1;
    M2C_FIELD(obj, s32 *, 0xF0) |= 0x1000;
    M2C_FIELD(obj, f32 *, 0x1F0) = lbl_80573150;
    M2C_FIELD(obj, f32 *, 0x1F4) = lbl_80573150;
    M2C_FIELD(obj, s32 *, 0x13C) |= 0x20;
    idx = fn_801C173C(arg0);
    if (idx >= 0 && idx < fn_800B8B4C(obj)) {
        fn_80165394(obj, idx, 0, -1, lbl_80573154, lbl_80573154);
    }
    return obj;
}

void *fn_80163F20(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    void fn_801644C4(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_804033D0[];
    extern void *lbl_8056FF28;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804033D0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804033D0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E534153;
    lbl_8056FF28 = arg0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    fn_801644C4(arg0, 1);
    return arg0;
}

#pragma dont_inline on
void *fn_80163FB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_80164018(void *arg0) {
    void fn_80164050(void *);
    fn_80164050(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void fn_80164050(void *arg0){
u32 i;
VChild *obj;
u32 flags;
if(M2C_FIELD(arg0,void**,0x50)!=0){
for(i=0;i<M2C_FIELD(arg0,u32*,0x54);i++){
obj=M2C_FIELD(arg0,VChild***,0x50)[i];
if(obj){obj->destroy();M2C_FIELD(arg0,VChild***,0x50)[i]=0;}
}
if(M2C_FIELD(arg0,void**,0x50)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x50));M2C_FIELD(arg0,void**,0x50)=0;}
}
if(M2C_FIELD(arg0,void**,0x58)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x58));M2C_FIELD(arg0,void**,0x58)=0;}
obj=M2C_FIELD(arg0,VChild**,0x4C);
M2C_FIELD(arg0,u32*,0x54)=0;
if(obj){obj->destroy();M2C_FIELD(arg0,void**,0x4C)=0;}
flags=M2C_FIELD(arg0,u32*,4);
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,u32*,4)=flags&0xDFFFFFFF;
}

#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_80164154(ResourceUpdate64154 *arg0) {
 s32 fn_8000D7B8(s32);
 s32 fn_800116AC(void);
 void *fn_8001787C(s32);
 void *fn_800B82D0(void*,void*,s32,s32);
 s32 fn_800BE474(s32,s32);
 s32 fn_800BE4E4(s32,s32);
 void *fn_801CC8E8(void*,void*,s32,s32);
 void fn_801CCE20(void*,s32,s32);
 s32 fn_801CD08C(s32);
 s32 fn_801CD534(s32,s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 extern const char lbl_803C0808[];
 extern void *lbl_8056FF68;
 s32 second;
 u32 count, flags;
 s32 ready;
 void *child;
 void *created;
 s32 index;
 s32 offset;
 s32 manager;
 u32 i;
 s32 next;
 s32 data;
 s32 busy;
 s32 *sys;
 u32 j;
 if(arg0->flags&0x40000000) return;
 switch(arg0->state) {
 case 0:
 if(!(arg0->flags&0x10000000)) break;
 sys=(s32*)lbl_8056FFBC;
 busy=0;
 if(sys[1]!=0 || sys[2]!=0) busy=1;
 if(busy || !sys[0]) break;
 arg0->state++;
 case 1:
 child=fn_8001787C(0x58);
 if(child){
 manager=M2C_FIELD(lbl_8056FF68,s32*,0);
 second=fn_801CD534(manager,M2C_FIELD(lbl_8056FF68,s32*,0x208));
 child=fn_801CC8E8(child,arg0,fn_801CD08C(manager),second);
 }
 arg0->child=child;
 if(!child) goto error;
 fn_801CCE20(arg0->child,fn_800116AC(),0);
 arg0->state++;
 case 2:
 child=arg0->child;
 if(M2C_FIELD(child,u32*,4)&0x80000000) break;
 data=M2C_FIELD(child,s32*,0x3C);
 flags=M2C_FIELD(data,u32*,0x10);
 count=__rlwimi((flags>>8)&0xFF00,flags,8,24,31)|__rlwimi((flags<<8)&0xFF0000,flags,24,0,7);
 arg0->count=count>>1;
 arg0->items=(void**)fn_8000D7B8((count*2)&~3);
 if(!((s32)arg0->items)) goto error;
 fn_8037EEDC(((s32)arg0->items),0,arg0->count*4);
 arg0->keys=(s32*)fn_8000D7B8(arg0->count*4);
 if(!((s32)arg0->keys)) goto error;
 for(i=0,index=0,offset=0;i<arg0->count;index+=2,offset+=4,i++){
 next=index+1;
 M2C_FIELD(arg0->keys,s32*,offset)=fn_800BE4E4(data,index);
 if(fn_800BE474(data,index)){
 created=fn_8001787C(0x5C);
 if(created){second=fn_800BE474(data,next);created=fn_800B82D0(created,arg0,fn_800BE474(data,index),second);}
 M2C_FIELD(arg0->items,void**,offset)=created;
 if(!M2C_FIELD(arg0->items,void**,offset)) goto error;
 }
 }
 arg0->state++;
 case 3:
 ready=1;
 for(j=0;j<arg0->count;j++){
 child=arg0->items[j];
 if(child && !(M2C_FIELD(child,u32*,4)&0x20000000)){
 if(M2C_FIELD(arg0->items[j],u32*,4)&0x40000000){
 fn_8000ED4C(lbl_803C0808+0x49);fn_80164050(arg0);
 }
 ready=0;break;
 }
 }
 if(ready){
 child=arg0->child;
 if(child){
#pragma cplusplus on
 ((VChild*)child)->destroy();
#pragma cplusplus off
 arg0->child=0;
 }
 arg0->flags|=0x20000000;
 arg0->state++;
 }
 break;
 case 5:
 child=arg0->child;
 if(!child || !(M2C_FIELD(child,u32*,4)&0x80000000)) fn_80164050(arg0);
 break;
 }
 return;
 error:
 child=arg0->child;
 arg0->flags|=0x40000000;
 if(child){
#pragma cplusplus on
 ((VChild*)child)->destroy();
#pragma cplusplus off
 arg0->child=0;
 }
#pragma cplusplus off
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset
void fn_801644C4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 5;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xEFFFFFFF);
}

s32 fn_801644F4(void *arg0, u32 arg1) {
    s32 *values;
    s32 empty;
    s32 found;
    s32 i;
    u32 key;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000)) {
        return 0;
    }
    values = M2C_FIELD(arg0, s32 **, 0x50);
    if (values == NULL || M2C_FIELD(arg0, u32 **, 0x58) == NULL) {
        return 0;
    }
    empty = -1;
    found = -1;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x54); i++) {
        key = M2C_FIELD(arg0, u32 **, 0x58)[i];
        if (key == 0) {
            empty = i;
        } else if (arg1 == key) {
            found = i;
            break;
        }
    }
    if (found >= 0) {
        return values[found];
    }
    if (empty >= 0) {
        return values[empty];
    }
    return 0;
}

#pragma dont_inline on
void fn_801645AC(void *arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        fn_801644C4(arg0, 0);
        return;
    case 3:
        fn_801644C4(arg0, 1);
        return;
    }
}

void fn_801645D4(s32 arg0, s32 arg1) {
    void *fn_80163FB0(void *, s32);
    fn_80163FB0((void *) (arg0 - 0x34), arg1);
}

void fn_801645DC(s32 arg0, s32 arg1) {
    void fn_801645AC(void *, s32);
    fn_801645AC((void *) (arg0 - 0x34), arg1);
}

void *fn_801645E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B8988(void *,s32);
    extern u8 lbl_80403420[];
    extern const f32 lbl_80573158;
    extern const f32 lbl_8057315C;
    u32 temp_r0;

    fn_800B8988(arg0,arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF0) & 0xFFFF7FFF;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403420;
    M2C_FIELD(arg0, s32 *, 0) = 0x50534153;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = arg2;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, f32 *, 0x14C) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) lbl_8057315C;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x174) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x17C) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) lbl_80573158;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x18C) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x190) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x194) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x198) = (f32) lbl_80573158;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) lbl_80573158;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1B8) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) lbl_80573158;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E8) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1EC) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) lbl_80573158;
    M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) lbl_8057315C;
    M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) lbl_8057315C;
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (temp_r0 & 0x7FFFFFFF);
    M2C_FIELD(arg0, s32 *, 0x148) = (s32) ((temp_r0 >> 0xFU) & 1);
    return arg0;
}

#pragma dont_inline reset

void *fn_80164720(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A14(void *, s32);
    void fn_80165224(void *);
    extern u8 lbl_80403420[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80403420;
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
    extern const f32 lbl_80573158, lbl_8057315C, lbl_80573160;
    s32 same;
    s32 a;
    u8 *p;
    s32 i;
    void *q;
    f32 lo, hi;
    f32 f1;

    same = (M2C_FIELD(arg0, f32 *, 0x118) == M2C_FIELD(arg0, f32 *, 0x124));
    if (M2C_FIELD(arg0, f32 *, 0x150) >= lbl_80573158) {
        f1 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0xED00000) == 0xED00000) ? lbl_80573158 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x150) = M2C_FIELD(arg0, f32 *, 0x150) - f1;
        if (M2C_FIELD(arg0, f32 *, 0x150) <= lbl_80573158) {
            M2C_FIELD(arg0, f32 *, 0x150) = lbl_8057315C;
            fn_80165394(arg0, M2C_FIELD(arg0, s32 *, 0x154), 0, -1, (f32) M2C_FIELD(arg0, s32 *, 0x158), (f32) M2C_FIELD(arg0, s32 *, 0x15C));
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x160) != 0 && same) {
            M2C_FIELD(arg0, u32 *, 0x168) += 1;
            if (M2C_FIELD(arg0, u32 *, 0x164) > M2C_FIELD(arg0, u32 *, 0x168)) {
                fn_80165394(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 **, 0x160) + M2C_FIELD(arg0, u32 *, 0x168) * 4, s32 *, 0), 0, -1, lbl_80573158, lbl_80573158);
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
    hi = lbl_80573160;
    lo = lbl_8057315C;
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
            if (M2C_FIELD(pp, f32 *, 4) >= lbl_80573160 || M2C_FIELD(pp, f32 *, 4) <= lbl_8057315C) done = 1; else done = 0;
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
            if (M2C_FIELD(pp, f32 *, 4) >= lbl_80573160 || M2C_FIELD(pp, f32 *, 4) <= lbl_8057315C) done = 1; else done = 0;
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
s32 fn_80164D80(void *arg0) {
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    extern const f32 lbl_80573158;
    f32 pos;

    if (!(M2C_FIELD(arg0, s32 *, 0xF0) & 0x8000)) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x13C) & 0x20)) {
        return 0;
    }
    if (lbl_80573158 != M2C_FIELD(arg0, f32 *, 0x1F0)) {
        pos = M2C_FIELD(arg0, f32 *, 0x9C);
        if (pos + M2C_FIELD(arg0, f32 *, 0x1F0) < lbl_80573158 || pos - M2C_FIELD(arg0, f32 *, 0x1F0) > fn_80372FDC()) {
            return 1;
        }
    }
    if (lbl_80573158 != M2C_FIELD(arg0, f32 *, 0x1F4)) {
        pos = M2C_FIELD(arg0, f32 *, 0xA0);
        if (pos + M2C_FIELD(arg0, f32 *, 0x1F4) < lbl_80573158 || pos - M2C_FIELD(arg0, f32 *, 0x1F4) > fn_80372FEC()) {
            return 1;
        }
    }
    return 0;
}
#pragma pop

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

void fn_80164EF0(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573158;
    u32 masked;

    M2C_FIELD(arg0, s32 *, 0xF0) &= ~0x2000;
    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    M2C_FIELD(arg0, f32 *, 0x11C) = masked == 0x0ED00000 ? lbl_80573158 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
}

void fn_80164F2C(void *arg0, void *arg1, s32 arg2) {
    s32 fn_801656AC(void *, void *);
    void fn_80165724(void *, void *);

    if (fn_801656AC(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1E4) = arg2;
        M2C_FIELD(arg1, s32 *, 0x140) = 1;
        fn_80165724(arg0, arg1);
    }
}

void fn_80164F90(void *arg0, void *arg1) {
    s32 fn_801656AC(void *, void *);
    void fn_80165724(void *, void *);

    if (fn_801656AC(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x140) = 2;
        fn_80165724(arg0, arg1);
    }
}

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
extern const f32 lbl_80573158,lbl_80573160,lbl_80573170;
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
if(scale>=lbl_80573158) {
f32 value=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,0xC)*scale;
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xBC)=value;
}
scale=M2C_FIELD(arg0,f32*,0x1FC);
if(scale>=lbl_80573158) {
f32 value=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,0x10)*scale;
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,f32*,0xC0)=value;
}
if(M2C_FIELD(arg0,u32*,0x13C)&8) {
f32 angle=M2C_FIELD(M2C_FIELD(bone,void**,0x98),f32*,8);
M2C_FIELD(arg0,u32*,0xF0)|=0x80000000;
M2C_FIELD(arg0,s32*,0xD4)=-(s32)(lbl_80573170*angle);
}
if(M2C_FIELD(arg0,u32*,0x13C)&16) M2C_FIELD(arg0,u32*,0x74)=M2C_FIELD(M2C_FIELD(bone,void**,0x98),u32*,0x14);
break;
case 2: {
f32 z=M2C_FIELD(arg1,f32*,0xA4),y=M2C_FIELD(arg1,f32*,0xA0),x=M2C_FIELD(arg1,f32*,0x9C);
pos[0]=x;pos[1]=y;pos[2]=z;pos[3]=lbl_80573160;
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

void fn_80165224(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
}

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
extern const f32 lbl_80573158;
extern const f32 lbl_8057315C;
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
if(lbl_80573158 != farg1) M2C_FIELD(arg0,f32 *,0x124)=farg1;
M2C_FIELD(arg0,u32 *,0x13C)=(M2C_FIELD(arg0,u32 *,0x13C)|1)&~2;
if(arg2 != 0) M2C_FIELD(arg0,u32 *,0x13C)|=2;
M2C_FIELD(arg0,f32 *,0x150)=lbl_8057315C;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_801654C8(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_80573158;
    s32 flags;

    M2C_FIELD(arg0, f32 *, 0x150) = farg0;
    M2C_FIELD(arg0, s32 *, 0x154) = arg1;
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) farg1;
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) farg2;
    if ((f32) (double) farg0 < lbl_80573158) {
        M2C_FIELD(arg0, f32 *, 0x150) = lbl_80573158;
    }
    flags = (M2C_FIELD(arg0, s32 *, 0x13C) | 1) & ~2;
    M2C_FIELD(arg0, s32 *, 0x13C) = flags;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x13C) = flags | 2;
    }
}

void fn_80165530(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    extern const f32 lbl_80573158;
    extern const f32 lbl_8057315C;

    if (arg1 == 0 || arg2 == 0) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x150) = lbl_8057315C;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x164) = arg2;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = fn_8000D7B8(arg2 * 4);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x160), arg1, M2C_FIELD(arg0, s32 *, 0x164) * 4);
    fn_80165394(arg0, *M2C_FIELD(arg0, s32 **, 0x160), 0, -1, lbl_80573158, lbl_80573158);
    M2C_FIELD(arg0, s32 *, 0x13C) |= 1;
    M2C_FIELD(arg0, s32 *, 0x13C) &= ~2;
}

void fn_80165600(void *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const f32 lbl_8057315C;

    M2C_FIELD(arg0, f32 *, 0x150) = lbl_8057315C;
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

void *fn_80165764(YsasObj *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8036ECB0(void *, void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_80403440[];
    extern const char lbl_803C0978[];
    extern const f32 lbl_80573178;

    fn_800177E8(arg0);
    fn_8019A248((s32)arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403440;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80403440 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x59534153;
    fn_8037EEDC((s32)arg0 + 0x48, 0, 0x14);
    fn_8037EEDC((s32)arg0 + 0x5C, 0, 0x18);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0x80) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0x84) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0x88) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0x8C) = lbl_80573178;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0x98) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80573178;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80573178;
    fn_8036ECB0(M2C_FIELD(fn_8000FBB0(1), void **, 0x28), &arg0->unkA8, &arg0->unkAC);
    arg0->unkB0 = arg0->unkA8;
    arg0->unkB4 = arg0->unkAC;
    fn_8000ECA8(lbl_803C0978);
    return arg0;
}

#pragma dont_inline on
void *fn_80165860(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801658C8(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_80165FF8(void *);
    extern const char lbl_803C0978[];

    fn_80165FF8(arg0);
    fn_8000ECA8(lbl_803C0978 + 0x22);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_80165914(void *arg0){
s32 fn_8014B3B8(void*);
void *fn_8000FBB0(s32);
void fn_8036ECA4(s32,f32,f32);
extern const f32 lbl_8057317C, lbl_80573180;
f32 lo,hi;
u8 *p=(u8*)arg0+0x78;
s32 changed=0;
s32 i=0;
hi=lbl_8057317C;lo=lbl_80573180;
do {if(fn_8014B3B8(p)){
s32 done; f32 v;
if(i==0){M2C_FIELD(p,f32*,4)+=M2C_FIELD(p,f32*,8);
if(M2C_FIELD(p,f32*,4)>=hi || M2C_FIELD(p,f32*,4)<=lo) done=1; else done=0;
if(done){M2C_FIELD(p,s32*,0)=0;v=M2C_FIELD(p,f32*,0x14);}
else {f32 b,t,a;b=M2C_FIELD(p,f32*,0x14);a=M2C_FIELD(p,f32*,0x10);t=M2C_FIELD(p,f32*,4);v=t*(b-a)+a;}
M2C_FIELD(arg0,f32*,0xB0)=v;}else{M2C_FIELD(p,f32*,4)+=M2C_FIELD(p,f32*,8);
if(M2C_FIELD(p,f32*,4)>=hi || M2C_FIELD(p,f32*,4)<=lo) done=1; else done=0;
if(done){M2C_FIELD(p,s32*,0)=0;v=M2C_FIELD(p,f32*,0x14);}
else {f32 b,t,a;b=M2C_FIELD(p,f32*,0x14);a=M2C_FIELD(p,f32*,0x10);t=M2C_FIELD(p,f32*,4);v=t*(b-a)+a;}
M2C_FIELD(arg0,f32*,0xB4)=v;}
changed=1;
}i++;p+=0x18;}while(i<2);
if(changed)fn_8036ECA4(M2C_FIELD(fn_8000FBB0(1),s32*,0x28),M2C_FIELD(arg0,f32*,0xB0),M2C_FIELD(arg0,f32*,0xB4));
}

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
extern "C" s32 fn_80165A94(void *arg0, const void *arg1c) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    void *fn_8001787C(s32);
    void *fn_8000D760(s32);
    void *fn_8015F098(void *, void *, s32, s32);
    void *fn_80370FFC(void *, s32, s32);
    s32 fn_803718D8(void *);
    M2C_UNK fn_80354900(s32, u32);
    extern const char lbl_803C0978[];
    u8 *p;
    s32 i;
    void *obj;
    u32 n;
    void *arg1 = (void *)arg1c;

    n = M2C_FIELD(arg1c, const u32 *, 0x68);
    if (n != 11) {
        fn_8000ED4C(lbl_803C0978 + 0x40, n, 11);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return 0;
    }
    for (i = 0, p = (u8 *)arg0; i < 5; i++, p += 4) {
        if (M2C_FIELD(p, VChild **, 0x48) != NULL) {
            M2C_FIELD(p, VChild **, 0x48)->destroy();
            M2C_FIELD(p, void **, 0x48) = NULL;
        }
    }
    if (M2C_FIELD(arg0, VChild **, 0x74) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x74)->slot3();
        M2C_FIELD(arg0, void **, 0x74) = NULL;
    }
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 0), GetArg80165A94(arg1, 1));
    }
    M2C_FIELD(arg0, void **, 0x48) = obj;
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 2), GetArg80165A94(arg1, 3));
    }
    M2C_FIELD(arg0, void **, 0x4C) = obj;
    obj = fn_8000D760(0x48);
    if (obj != NULL) {
        obj = fn_80370FFC(obj, GetArg80165A94(arg1, 4), 0);
    }
    M2C_FIELD(arg0, void **, 0x74) = obj;
    while (fn_803718D8(M2C_FIELD(arg0, void **, 0x74)) == 0) {
        fn_80354900(0, (*(u32 *)0x800000F8 / 4) / 1000000);
    }
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 5), GetArg80165A94(arg1, 6));
    }
    M2C_FIELD(arg0, void **, 0x50) = obj;
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 7), GetArg80165A94(arg1, 8));
    }
    M2C_FIELD(arg0, void **, 0x54) = obj;
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 9), GetArg80165A94(arg1, 10));
    }
    M2C_FIELD(arg0, void **, 0x58) = obj;
    return 1;
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus off
#pragma dont_inline on

s32 fn_80165DB8(void *arg0) { s32 i; for(i=0;i<5;i++){ void *p=M2C_FIELD(arg0,void **,0x48); u32 flags; if(p==NULL)return 0; flags=M2C_FIELD(p,u32 *,4); if(flags&0x40000000)return 0; if(!(flags&0x20000000))return 0; arg0=(u8 *)arg0+4; } return 1; }

M2C_UNK fn_80165EDC(s32 arg0, s32 arg1) {
    void fn_80165F88(s32, s32);
    s32 fn_801CD488(s32, void *);
    void *fn_8001787C(s32);
    void *fn_8015EFE8(void *, s32, const char *, s32);
    extern void *lbl_8056FFBC;
    extern const char lbl_803C0978[];
    const char *name;
    s32 id;
    void *obj;

    fn_80165F88(arg0, arg1);
    name = lbl_803C0978 + 0xA7;
    id = fn_801CD488(arg1, M2C_FIELD(lbl_8056FFBC, void **, 0x68));
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015EFE8(obj, arg0, name, id);
    }
    M2C_FIELD(arg0 + arg1 * 4, void **, 0x5C) = obj;
    fn_8000ECA8(lbl_803C0978 + 0xB4, id);
}

#pragma cplusplus on
extern "C" void fn_80165F88(s32 arg0, s32 arg1) {
    extern const char lbl_803C0978[];
    VChild *child;
    s32 base;

    base = arg0 + arg1 * 4;
    child = M2C_FIELD(base, VChild **, 0x5C);
    if (child) {
        fn_8000ECA8(lbl_803C0978 + 0xEE);
    }
    child = M2C_FIELD(base, VChild **, 0x5C);
    if (child) {
        child->destroy();
        M2C_FIELD(base, VChild **, 0x5C) = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_80165FF8(void *arg0) {
    s32 i;
    VChild **slots;

    slots = (VChild **)arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(slots, VChild **, 0x48) != NULL) {
            M2C_FIELD(slots, VChild **, 0x48)->destroy();
            M2C_FIELD(slots, void **, 0x48) = NULL;
        }
        slots++;
    }
    slots = (VChild **)arg0;
    for (i = 0; i < 6; i++) {
        if (M2C_FIELD(slots, VChild **, 0x5C) != NULL) {
            M2C_FIELD(slots, VChild **, 0x5C)->destroy();
            M2C_FIELD(slots, void **, 0x5C) = NULL;
        }
        slots++;
    }
    if (M2C_FIELD(arg0, VChild **, 0x74) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x74)->slot3();
        M2C_FIELD(arg0, void **, 0x74) = NULL;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

void fn_801660D4(s32 arg0) {
    M2C_UNK fn_80165EDC(s32, s32);
    extern void *lbl_8056FF88;
    void *var_r5;
    s32 var_r0;
    s32 var_r3;

    var_r5 = lbl_8056FF88;
    if (var_r5 != NULL) {
        var_r0 = M2C_FIELD(var_r5, s32 *, 0x90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (var_r5 != NULL) {
            var_r3 = M2C_FIELD(*(void * volatile *) &lbl_8056FF88, s32 *, 0x90);
        } else {
            var_r3 = 0;
        }
        fn_80165EDC(var_r3, arg0);
    }
}

void fn_80166118(s32 arg0) {
    void fn_80165F88(s32, s32);
    extern void *lbl_8056FF88;
    void *var_r5;
    s32 var_r0;
    s32 var_r3;

    var_r5 = lbl_8056FF88;
    if (var_r5 != NULL) {
        var_r0 = M2C_FIELD(var_r5, s32 *, 0x90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (var_r5 != NULL) {
            var_r3 = M2C_FIELD(*(void * volatile *) &lbl_8056FF88, s32 *, 0x90);
        } else {
            var_r3 = 0;
        }
        fn_80165F88(var_r3, arg0);
    }
}

void fn_8016615C(void) {
    void fn_80165F88(s32, s32);
    extern void *lbl_8056FF88;
    s32 var_r0;
    s32 var_r31;
    s32 var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r0 = M2C_FIELD(lbl_8056FF88, s32 *, 0x90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r31 = 0;
        do {
            if ((void *) lbl_8056FF88 != NULL) {
                var_r3 = M2C_FIELD(lbl_8056FF88, s32 *, 0x90);
            } else {
                var_r3 = 0;
            }
            fn_80165F88(var_r3, var_r31);
            var_r31 += 1;
        } while (var_r31 < 6);
    }
}

#pragma opt_common_subs off
s32 fn_801661D0(s32 arg0) { void *mgr=lbl_8056FF88; void *sub; void *obj; u32 flags; sub=mgr?M2C_FIELD(mgr,void**,0x90):NULL; if(sub==NULL) return 0; sub=mgr?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL; obj=*(void**)((u8*)sub+arg0*4+0x5C); if(obj==NULL) return 0; flags=M2C_FIELD(obj,u32*,4); return (flags & 0x40000000)?0:(flags & 0x20000000); }
#pragma opt_common_subs reset

#pragma opt_common_subs off
s32 fn_80166244(s32 arg0) {
extern void *lbl_8056FF88;
s32 a,b;
void *mgr=lbl_8056FF88;
if(mgr) a=M2C_FIELD(mgr,s32*,0x90);else a=0;
if(!a)return 0;
if(mgr)b=M2C_FIELD(lbl_8056FF88,s32*,0x90);else b=0;
return M2C_FIELD(b+arg0*4,s32*,0x5c);
}
#pragma opt_common_subs reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_80166294(void) {
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_80573178,lbl_80573184;
void *mgr=lbl_8056FF88;
void *data,*entry,*sub;
s32 flag;
f32 x,y,z;
if((mgr?M2C_FIELD(mgr,void**,0x90):NULL)!=NULL) {
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
entry=data ? (u8*)M2C_FIELD(data,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
flag=entry ? M2C_FIELD(entry,s32*,0) : 0;
if(flag==0) { sub=mgr?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL;
y=M2C_FIELD(data,f32*,2412); x=M2C_FIELD(data,f32*,2408);
z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;
M2C_FIELD(sub,f32*,0x7C)=lbl_80573178;
M2C_FIELD(sub,s32*,0x78)=1;
M2C_FIELD(sub,f32*,0x88)=z;
M2C_FIELD(sub,f32*,0x8C)=x;
M2C_FIELD(sub,f32*,0x80)=lbl_80573184;
M2C_FIELD(sub,f32*,0x84)=lbl_80573178;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),lbl_80573178,lbl_80573184); return; }
sub=mgr?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL;
y=M2C_FIELD(data,f32*,2420); x=M2C_FIELD(data,f32*,2416);
z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;
M2C_FIELD(sub,f32*,0x7C)=lbl_80573178;
M2C_FIELD(sub,s32*,0x78)=1;
M2C_FIELD(sub,f32*,0x88)=z;
M2C_FIELD(sub,f32*,0x8C)=x;
M2C_FIELD(sub,f32*,0x80)=lbl_80573184;
M2C_FIELD(sub,f32*,0x84)=lbl_80573178;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),lbl_80573178,lbl_80573184);
}
}
#pragma opt_common_subs reset
extern "C" void fn_801663DC(void *arg0) {
s32 *fn_801C116C(void *);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E414(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);
extern const f32 lbl_80573178,lbl_8057317C,lbl_80573184,lbl_80573188,lbl_8057318C;
extern const char lbl_803C0978[];
f32 mat[12];
QuatA040 q;
void *data,*sub;
s32 state,angle,dir,flag;
f32 x,y,z;
if(!Mgr_getSub2()) return;
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
state=*fn_801C116C(arg0);
if((u32)(state-1)>1) { if(state==0) {sub=Mgr_getSub2(); y=M2C_FIELD(data,f32*,2428);x=M2C_FIELD(data,f32*,2424);z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;M2C_FIELD(sub,f32*,0x7C)=lbl_80573178;M2C_FIELD(sub,s32*,0x78)=1;M2C_FIELD(sub,f32*,0x88)=z;M2C_FIELD(sub,f32*,0x8C)=x;M2C_FIELD(sub,f32*,0x80)=lbl_80573184;M2C_FIELD(sub,f32*,0x84)=lbl_80573178;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),lbl_80573178,lbl_80573184);} return; }
if(*fn_801C116C(arg0)==1) {
q=conjugateA040((QuatA040*)((u8*)arg0+0x434));
sub=(u8*)fn_801C116C(arg0)+0xA0;
fn_8039E414(mat,sub);
fn_8039E750(&q,mat,&q);
y=q.y; x=q.x;
dir=fn_80381544(lbl_80573188*(f32)fn_8022457C(x,y));
angle=(s32)(lbl_8057318C*fn_80381560(M2C_FIELD(arg0,s32*,0xF0)));
if(-dir<0) { if((u32)(angle-90)<=179) flag=1;else flag=0; }
else if((u32)(angle-90)<=179 || angle<=-90) flag=0;else flag=1;
} else flag=M2C_FIELD(fn_801C116C(arg0),s32*,0x100)==0;
if(flag) {sub=Mgr_getSub2(); y=M2C_FIELD(data,f32*,2444);x=M2C_FIELD(data,f32*,2440);z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;M2C_FIELD(sub,f32*,0x7C)=lbl_80573178;M2C_FIELD(sub,s32*,0x78)=1;M2C_FIELD(sub,f32*,0x88)=z;M2C_FIELD(sub,f32*,0x8C)=x;M2C_FIELD(sub,f32*,0x80)=lbl_8057317C;M2C_FIELD(sub,f32*,0x84)=lbl_80573178;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),lbl_80573178,lbl_8057317C); fn_8000ECA8(lbl_803C0978+0x124);}
else {sub=Mgr_getSub2(); y=M2C_FIELD(data,f32*,2436);x=M2C_FIELD(data,f32*,2432);z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;M2C_FIELD(sub,f32*,0x7C)=lbl_80573178;M2C_FIELD(sub,s32*,0x78)=1;M2C_FIELD(sub,f32*,0x88)=z;M2C_FIELD(sub,f32*,0x8C)=x;M2C_FIELD(sub,f32*,0x80)=lbl_8057317C;M2C_FIELD(sub,f32*,0x84)=lbl_80573178;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),lbl_80573178,lbl_8057317C); fn_8000ECA8(lbl_803C0978+0x161);}
}

#pragma cplusplus reset
#pragma opt_common_subs off
void fn_801666F4(void) {
    extern const f32 lbl_80573178;
    extern const f32 lbl_80573184;
    void *mgr = lbl_8056FF88;
    void *sub;
    f32 a;
    f32 b;

    sub = mgr ? M2C_FIELD(mgr, void **, 0x90) : NULL;
    if (sub == NULL) return;
    sub = mgr ? M2C_FIELD(lbl_8056FF88, void **, 0x90) : NULL;
    a = M2C_FIELD(sub, f32 *, 0xA8);
    b = M2C_FIELD(sub, f32 *, 0xB0);
    Ramp_set((u8 *) sub + 0x78, a, b, lbl_80573178, lbl_80573184);
    a = M2C_FIELD(sub, f32 *, 0xAC);
    b = M2C_FIELD(sub, f32 *, 0xB4);
    Ramp_set((u8 *) sub + 0x90, a, b, lbl_80573178, lbl_80573184);
}
#pragma opt_common_subs reset

void fn_80166784(s32 arg0, s32 arg1) {
    void *fn_80165860(void *, s32);
    fn_80165860((void *) (arg0 - 0x34), arg1);
}

void *fn_8016678C(void *arg0) {
void fn_8014B41C(void *);
void fn_8019E74C(void *, void *);
s32 fn_801C0B18(s32);
Event6678C a, b, c;
s32 owner;
fn_8014B41C(arg0);
M2C_FIELD(arg0, void **, 0x10) = lbl_804034D0;
M2C_FIELD(arg0, void **, 0x34) = lbl_804034D0 + 0x38;
M2C_FIELD(arg0, s32 *, 0) = 0x43544153;
M2C_FIELD(arg0, s32 *, 0x4C) = 0;
M2C_FIELD(arg0, s32 *, 0x50) = 0;
M2C_FIELD(arg0, s32 *, 0x194) = 0;
M2C_FIELD(arg0, s32 *, 0x198) = 0;
M2C_FIELD(arg0, s32 *, 0x19C) = 0;
owner = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x64);
switch(fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68))) {
case 0:
if(lbl_8056FFB0) { a.zero=0; a.owner=owner; a.id=0x114; a.value=lbl_80573190; a.enabled=1; a.tail=0; fn_8019E74C(lbl_8056FFB0,&a); } break;
case 1:
if(lbl_8056FFB0) { b.zero=0; b.owner=owner; b.id=0x115; b.value=lbl_80573190; b.enabled=1; b.tail=0; fn_8019E74C(lbl_8056FFB0,&b); } break;
case 2:
if(lbl_8056FFB0) { c.zero=0; c.owner=owner; c.id=0x116; c.value=lbl_80573190; c.enabled=1; c.tail=0; fn_8019E74C(lbl_8056FFB0,&c); } break;
}
fn_8000ECA8(lbl_803C0B38);
return arg0;
}

#pragma dont_inline on
void *fn_801668F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8016694C(void *arg0) {
    extern char lbl_803C0B38[];
    VChild *child;

    fn_8000ECA8(lbl_803C0B38 + 0x23);
    child = M2C_FIELD(arg0, VChild **, 0x194);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x194) = NULL;
    }
    child = M2C_FIELD(arg0, VChild **, 0x198);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x198) = NULL;
    }
    child = M2C_FIELD(arg0, VChild **, 0x19C);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x19C) = NULL;
    }
    fn_80166118(4);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
#pragma opt_propagation off
#pragma optimize_for_size on
void fn_80166A08(void *arg0) {
void fn_80167F00(void *,s32);
s32 fn_801680F0(void *);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern void *lbl_8056FF40;
 extern const f32 lbl_80573194;
 s32 n;
 void *self=arg0;
 s32 v;
 u32 mask;
 u32 bits;
 u32 second,first;
 void *input;
 if((M2C_FIELD(self,u32*,4)&0x40000000) || M2C_FIELD(self,s32*,0x4C)==9) return;
 if(M2C_FIELD(self,s32*,0x4C)!=5) return;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { input=lbl_8056FF40; mask=0x100000; bits=M2C_FIELD(input,u32*,0x84)&(mask+16); v=bits ? 1 : 0; }
 if(v){if(fn_801680F0(self)){M2C_FIELD(self,u32*,0x18)|=0x08000000;}return;}
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020ULL)!=0; }
 if(v){M2C_FIELD(self,s32*,0x4C)=7;if(lbl_8056FFB0)fn_8019E6A8(lbl_8056FFB0);fn_801A1818(3,0,1,-1,lbl_80573194);return;}
 n=0;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x90)&0x200000002ULL)!=0; }
 if(v)n=1;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x90)&0x100000001ULL)!=0; }
 if(v)n--;
 if(n)fn_80167F00(self,n<=0);
}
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
extern "C" void fn_80166BF0(void *arg0) {
    extern f32 lbl_805731A0;
    void *obj;
    void *mgr;
    void *sub;
    s32 flag;
s32 held;
u32 flags;
    f32 rate;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 9) {
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x4C)) {
    case 0:
        if (fn_801661D0(3) == 0) break;
        fn_8014B810(arg0, 10, fn_80166244(3), 0);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), s32 *, 0xE8) = 100;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), s32 *, 0xE8) = 0x69;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), s32 *, 0xE8) = 0x6A;
        if (M2C_FIELD(arg0, volatile u32 *, 4) & 1) {
            flags=M2C_FIELD(arg0,u32 *,4);
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0,u32 *,4)=flags&~1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        }
        break;
    case 2:
        fn_801660D4(4);
        fn_80167294(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 3;
        M2C_FIELD(arg0, f32 *, 0x54) = 8.0f;
    case 3:
        if (fn_8014BFF0(arg0) == 0) break;
        fn_80167D9C(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
        M2C_FIELD(arg0, f32 *, 0x54) = 4.0f;
    case 4:
        if (fn_8014BFF0(arg0) == 0) break;
        M2C_FIELD(arg0, s32 *, 0x4C) = 5;
        break;
    case 6:
        if (fn_8014BFF0(arg0) == 0) break;
        M2C_FIELD(arg0, s32 *, 0x4C) = 5;
        break;
    case 7:
        fn_80167E58(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 8;
        M2C_FIELD(arg0, f32 *, 0x54) = 12.0f;
        break;
    case 8:
        if (fn_8014BFF0(arg0) != 0) {
            sub = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
            FinishStage66BF0(arg0,sub);
        }
        break;
    case 10:
        if (!(lbl_8056FFB0 != NULL ? M2C_FIELD(lbl_8056FFB0, u32 *, 4) & 0x08000000 : 0)) break;
        if (lbl_8056FFB0 != NULL) {
            fn_8019E6A8(lbl_8056FFB0);
        }
        flags=M2C_FIELD(arg0,u32 *,4);
M2C_FIELD(arg0, s32 *, 0x4C) = 11;
M2C_FIELD(arg0,u32 *,4)=flags|2;
    case 11:
        if (fn_801661D0(4) == 0) break;
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : NULL;
        fn_801A2E48(obj, fn_801CD584(M2C_FIELD(arg0, s32 *, 0x50)), 0, lbl_80573194);
        fn_801A5B18(M2C_FIELD(lbl_8056FFBC, void **, 0x68), 0x16, 0, 0, 1, lbl_80573194);
        M2C_FIELD(arg0, s32 *, 0x4C) = 12;
        break;
    case 12:
        fn_80167B3C(arg0);
        fn_80167E58(arg0);
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x80) : NULL;
        if (sub) fn_80186400(mgr ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0x80) : NULL, lbl_80573194, 5.0f);
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x88) : NULL;
        if (sub) fn_801C3994(mgr ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0x88) : NULL, lbl_80573194, 5.0f);
        M2C_FIELD(arg0, s32 *, 0x4C) = 13;
    case 13:
        flag = 0;
        rate = lbl_80573194;
        if (!lbl_8056FF40 || !fn_80188764()) held=0;
else held=(M2C_FIELD(lbl_8056FF40,u64 *,0x80)&0x200020ULL)!=0;
if (held) {
            rate = lbl_80573194;
            flag = 1;
        } else if (fn_8001B544(M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x34))) {
            flag = 1;
            rate = 5.0f;
        }
        if (!flag) break;
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : NULL;
        fn_801A302C(obj, fn_801CD584(M2C_FIELD(arg0, s32 *, 0x50)));
        if (M2C_FIELD(arg0, VChild **, 0x194) != NULL) {
            M2C_FIELD(arg0, VChild **, 0x194)->destroy();
            M2C_FIELD(arg0, void **, 0x194) = NULL;
        }
        if (M2C_FIELD(arg0, VChild **, 0x198) != NULL) {
            M2C_FIELD(arg0, VChild **, 0x198)->destroy();
            M2C_FIELD(arg0, void **, 0x198) = NULL;
        }
        if (M2C_FIELD(arg0, VChild **, 0x19C) != NULL) {
            M2C_FIELD(arg0, VChild **, 0x19C)->destroy();
            M2C_FIELD(arg0, void **, 0x19C) = NULL;
        }
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x80) : NULL;
        if (sub) fn_80186400(mgr ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0x80) : NULL, lbl_805731A8, rate);
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x88) : NULL;
        if (sub) fn_801C3994(mgr ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0x88) : NULL, lbl_805731A8, rate);
        M2C_FIELD(arg0, s32 *, 0x4C) = 14;
        M2C_FIELD(arg0, f32 *, 0x54) = rate;
    case 14:
        if (fn_8014BFF0(arg0) == 0) break;
        fn_801A5B18(M2C_FIELD(lbl_8056FFBC, void **, 0x68), 6, 0, 0, 1, lbl_80573194);
        M2C_FIELD(arg0, s32 *, 0x4C) = 8;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573194;
        break;
    }
}
#pragma pop

#pragma cplusplus reset

#pragma dont_inline off

void fn_8016719C(void *arg0) {
    M2C_UNK fn_8014B5B4();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B5B4();
    }
}

void fn_801671C8(void *arg0) {
    M2C_UNK fn_8014B6A0();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B6A0();
    }
}

void fn_801671F4(void *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

void fn_80167220(s32 arg0, s32 arg1) {
    extern void *lbl_8056FFBC;

    switch (arg1) {
    case 0x47:
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x88) = 1;
        break;
    case 0x48:
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x88) = 0;
        break;
    }
}

s32 fn_80167254(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

#pragma cplusplus on
extern "C" void fn_801673B4(void *);
extern "C" void fn_8014BD84(void *,s32); extern "C" void fn_8014BE10(void *,s32);
extern "C" void fn_800B7980(void *,void *,void *,void *,void *);
extern "C" void fn_8015CEE0(void *,s32);
extern "C" void fn_801676D4(void *);
extern "C" void fn_801677AC(void *, s32, s32, s32);
extern "C" s32 fn_801C0B18(s32);
extern "C" void fn_80167294(void *arg0) {
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573194;
    void *temp;
    s32 id;

    id = fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68));
    switch (id) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0x50) = 2;
        break;
    }
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0), 0, 0, -1, lbl_80573194, lbl_80573194);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), 0xB, 0, -1, lbl_80573194, lbl_80573194);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp, u32 *, 0xF0) &= ~0x8000;
    fn_801677AC(arg0, 0, 4, 5);
    fn_801677AC(arg0, 1, 6, 7);
    fn_801677AC(arg0, 2, 8, 9);
    fn_801673B4(arg0);
    fn_801676D4(arg0);
    ((VSlot1 *) ((u8 *) arg0 + 0x34))->slot1(0x70);
}

void fn_801673B4(void *arg0) {
void fn_8014BD84(void *,s32); void fn_8014BE10(void *,s32);
void fn_800B7980(void *,void *,void *,void *,void *);
void fn_8015CEE0(void *,s32);
Params673B4 params;
u32 tag;
u32 id; s32 i;
void *p; void *mgr; s32 result;
fn_8014BD84(arg0,3); fn_8014BE10(arg0,1);
params=lbl_803C0B18;
fn_800B7980(M2C_FIELD(arg0,void***,0x70)[0],&params.v[0],&params.v[2],&params.v[4],&params.v[6]);
for(i=0,id=0x534C5341;i<3;i++,id+=2){
M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void**,0x1C)=M2C_FIELD(arg0,void***,0x70)[0];
p=M2C_FIELD(arg0,void***,0x68)[i];
M2C_FIELD(p,u32*,4)|=2;
fn_8015CEE0(M2C_FIELD(arg0,void***,0x68)[i],3);
tag=id;
{ u32 swapped=__lwbrx(&tag,0);
#pragma cplusplus on
result=((VModel *)M2C_FIELD(arg0,void***,0x60)[0])->slot3(swapped);
#pragma cplusplus reset
}
fn_801652EC(M2C_FIELD(arg0,void***,0x60)[0],M2C_FIELD(arg0,void***,0x68)[i],result);
}
for(i=0;i<3;i++){
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void***,0x50),void**,0);
M2C_FIELD(p,s32*,0x14)=101;
M2C_FIELD(p,f32*,0x18)=lbl_80573194;
M2C_FIELD(p,f32*,0x1C)=lbl_805731A8;
M2C_FIELD(p,u32*,0x38)=0xFFA46F47;
M2C_FIELD(p,u32*,0x3C)=0xFFF3CF75;
}
for(i=0;i<3;i++){
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void***,0x50),void**,4);
M2C_FIELD(p,s32*,0x14)=102;
M2C_FIELD(p,f32*,0x18)=lbl_80573194;
M2C_FIELD(p,f32*,0x1C)=lbl_805731A8;
M2C_FIELD(p,u32*,0x38)=0xFFFFFFFF;
M2C_FIELD(p,u32*,0x3C)=0xFFFFFFFF;
mgr=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL;
M2C_FIELD(p,u32*,0x80)=M2C_FIELD(mgr,u32*,0x74);
M2C_FIELD(p,f32*,0x94)=lbl_805731AC;
}
for(i=0;i<3;i++){
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void***,0x50),void**,8);
M2C_FIELD(p,s32*,0x14)=103;
M2C_FIELD(p,f32*,0x18)=lbl_80573194;
M2C_FIELD(p,f32*,0x1C)=lbl_80573194;
M2C_FIELD(p,u32*,0x38)=0x80000000;
M2C_FIELD(p,u32*,0x3C)=0x80000000;
}
}

#pragma cplusplus reset

void fn_801676D4(void *arg0) {
    extern const f32 lbl_80573194;
    extern const f32 lbl_805731A8;
    f32 off;
    f32 on;
    s32 i;
    void *temp;

    on = lbl_80573194;
    off = lbl_805731A8;
    for (i = 0; i < 3; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x50)) {
            temp = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x50), void **, 8);
            M2C_FIELD(temp, f32 *, 0x18) = on;
            M2C_FIELD(temp, f32 *, 0x1C) = on;
        } else {
            temp = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x50), void **, 8);
            M2C_FIELD(temp, f32 *, 0x18) = on;
            M2C_FIELD(temp, f32 *, 0x1C) = off;
        }
    }
}

#pragma use_lmw_stmw on
void fn_801677AC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80167898(void *, s32, s32, s32, s32, s32);
    s32 fn_801C0B18(s32);
    extern void *lbl_8056FFBC;
    s32 a;
    s32 b;
    u8 *entry;

    entry = M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + arg1 * 0x10;
    if (M2C_FIELD(entry, s16 *, 0x220) < M2C_FIELD(entry, s16 *, 0x222)) {
        b = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[arg3], s32 *, 0xE8);
        a = b + 1;
    } else {
        a = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[arg2], s32 *, 0xE8);
        b = a + 1;
    }
    fn_80167898(arg0, arg1, M2C_FIELD(entry, s16 *, 0x220), arg2,
                arg1 == fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68)) ? 0x10 : 0x11, a);
    fn_80167898(arg0, arg1, M2C_FIELD(entry, s16 *, 0x222), arg3,
                arg1 == fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68)) ? 0x12 : 0x13, b);
}

#pragma cplusplus on
#pragma inline_depth(0)
extern "C" void fn_80164F2C(void *,void *,s32);
extern "C" void fn_80167898(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
extern void *lbl_8056FFBC;
extern const f32 lbl_80573194;
extern const f32 lbl_805731B0;
extern const f32 lbl_805731B4;
s32 tag; u32 index; s16 quotient; void *obj;
obj=M2C_FIELD(arg0,void ***,0x60)[arg3];
s16 divisor=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x68),s16 *,0x7E);
index=0;
if(divisor != 0) {
quotient=arg2/divisor;
if((u16)((s32)quotient-1)>9U) { M2C_FIELD(obj,u32 *,0xF0)&=~0x8000; return; }
fn_80165394(obj,arg4,0,-1,lbl_80573194,lbl_80573194);
switch(arg1) {case 0:index=0;break;case 1:index=1;break;case 2:index=2;break;}
tag=index*2+0x534C5341;
u32 swapped=__lwbrx(&tag,0);
s32 id=((VModel *)M2C_FIELD(arg0,void ***,0x60)[0])->slot3(swapped);
fn_80164F2C(M2C_FIELD(arg0,void ***,0x60)[0],obj,id);
M2C_FIELD(obj,f32 *,0x1E8)=lbl_805731B0*(quotient-1);
M2C_FIELD(obj,f32 *,0x1EC)=lbl_805731B4;
M2C_FIELD(obj,s32 *,0xE8)=arg5;
M2C_FIELD(obj,u32 *,0xF0)|=0x1000;
}}
#pragma inline_depth reset
#pragma cplusplus reset

void fn_801679F0(void *arg0) {
extern const f32 lbl_80573194;
s32 i, second, first;
void *obj;
i=0;
do {
switch(i) {
case 0: first=4; second=5; break;
case 1: first=6; second=7; break;
default: first=8; second=9; break;
}
if(i==M2C_FIELD(arg0,s32*,0x50)){
obj=M2C_FIELD(arg0,void***,0x60)[first];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x10,0,-1,lbl_80573194,lbl_80573194);
obj=M2C_FIELD(arg0,void***,0x60)[second];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x12,0,-1,lbl_80573194,lbl_80573194);
}else{
obj=M2C_FIELD(arg0,void***,0x60)[first];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x11,0,-1,lbl_80573194,lbl_80573194);
obj=M2C_FIELD(arg0,void***,0x60)[second];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x13,0,-1,lbl_80573194,lbl_80573194);
}
i++;
}while(i<3);
}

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
extern "C" void fn_80167B3C(void *arg0) {
 extern f32 lbl_805731A0;
 u8 sp8[0x30];
 void *info;
 s32 res;
 void *cam;
 void *p;
 info = (void *)fn_80166244(4);
 if (M2C_FIELD(info, s32 **, 0x4C) == NULL || M2C_FIELD(info, s32 *, 0x50) == 0) res = 0;
 else res = *M2C_FIELD(info, s32 **, 0x4C);
 if (M2C_FIELD(arg0, VChild **, 0x194)) {
  M2C_FIELD(arg0, VChild **, 0x194)->destroy();
  M2C_FIELD(arg0, void **, 0x194) = NULL;
 }
 p = fn_8001787C(0x4C);
 if (p) p = fn_8014796C(p, arg0);
 M2C_FIELD(arg0, void **, 0x194) = p;
 M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x48) = 0;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x44) = 3;
 fn_80147AE4(M2C_FIELD(arg0, void **, 0x194), res, M2C_FIELD(arg0, s32 *, 0x50), 0);
 if (M2C_FIELD(arg0, VChild **, 0x198)) {
  M2C_FIELD(arg0, VChild **, 0x198)->destroy();
  M2C_FIELD(arg0, void **, 0x198) = NULL;
 }
 p = fn_8001787C(0x4C);
 if (p) p = fn_8014796C(p, arg0);
 M2C_FIELD(arg0, void **, 0x198) = p;
 M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0x48) = 0;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0x44) = 1;
 fn_80147AE4(M2C_FIELD(arg0, void **, 0x198), res, M2C_FIELD(arg0, s32 *, 0x50) + 3, 0);
 cam = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
 fn_801C8D28(cam);
 fn_8036B194(M2C_FIELD(cam, void **, 0x1A8), sp8, (u8 *)cam + 0x150, 0);
 fn_8039E270((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), void **, 0x34) + 0x10, (s32)sp8);
 if (fn_801C113C(cam) == 0) {
  if (M2C_FIELD(arg0, VChild **, 0x19C)) {
   M2C_FIELD(arg0, VChild **, 0x19C)->destroy();
   M2C_FIELD(arg0, void **, 0x19C) = NULL;
  }
  p = fn_8001787C(0x4C);
  if (p) p = fn_8014796C(p, arg0);
  M2C_FIELD(arg0, void **, 0x19C) = p;
  M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), s32 *, 0x48) = 0x1B57;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), s32 *, 0x44) = 1;
  fn_80147AE4(M2C_FIELD(arg0, void **, 0x19C), res, 6, 0);
  fn_8039E270((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34) + 0x10, (s32)sp8);
  fn_8001AEA4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34), M2C_FIELD(cam, void **, 0x1A8));
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), f32 *, 0x38) = lbl_805731A0;
 }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_80167D9C(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_80573194;
    void *temp;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), M2C_FIELD(arg0, s32 *, 0x50) + 2, 0, -1, lbl_80573194, lbl_80573194);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4);
    M2C_FIELD(temp, u16 *, 0x128) |= 0x4000;
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), M2C_FIELD(arg0, s32 *, 0x50) + 8, 0, -1, lbl_80573194, lbl_80573194);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x50) + 0xD, 0, -1, lbl_80573194, lbl_80573194);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp, u16 *, 0x128) |= 0x4000;
}

#pragma cplusplus on
extern "C" void fn_80167E58(void *arg0) {
    extern const f32 lbl_80573194;
    void *temp;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0), 1, 1, -1, lbl_80573194, lbl_80573194);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4);
    M2C_FIELD(temp, u32 *, 0xF0) &= ~0x8000;
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), 0xC, 1, -1, lbl_80573194, lbl_80573194);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp, u32 *, 0xF0) &= ~0x8000;
    ((VSlot1 *) ((u8 *) arg0 + 0x34))->slot1(0x71);
}

extern "C" M2C_UNK fn_8019E710(void *, void *, s32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
#pragma global_optimizer off
extern "C" void fn_80167F00(void *arg0, s32 arg1) {
    extern const f32 lbl_80573194;
    extern const f32 lbl_805731C0;
    s32 temp_r30;
    s32 temp_r3_2;
    void *temp_r4;
    void *temp_r3;

    if (arg1 != 0) {
        if (--((s32 *)arg0)[0x14] < 0) {
            ((s32 *)arg0)[0x14] = 2;
        }
    } else {
        if (++((s32 *)arg0)[0x14] >= 3) {
            ((s32 *)arg0)[0x14] = 0;
        }
    }
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), M2C_FIELD(arg0, s32 *, 0x50) + 2, 0, -1, lbl_80573194, lbl_80573194);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), M2C_FIELD(arg0, s32 *, 0x50) + 8, 0, -1, lbl_80573194, lbl_80573194);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8);
    M2C_FIELD(temp_r3, u16 *, 0x128) |= 0x4000;
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x50) + 0xD, 0, -1, lbl_80573194, lbl_80573194);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp_r4, u16 *, 0x128) |= 0x4000;
    fn_801676D4(arg0);
    fn_801679F0(arg0);
    fn_801A1818(5, 0, 1, -1, lbl_80573194);
    temp_r30 = fn_80167254(arg0);
    temp_r3_2 = fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68));
    temp_r4 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), void **, 0x64);
    if (temp_r30 == 0) goto L0;
    if (temp_r30 == 1) goto L1;
    if (temp_r30 == 2) goto L2;
    goto end;
L0:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x114 : 0x111);
    }
    goto end;
L1:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x115 : 0x112);
    }
    goto end;
L2:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x116 : 0x113);
    }
end:
    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_805731C0;
}
#pragma global_optimizer reset
extern "C" s32 fn_801680F0(void *arg0) {
    void fn_8019E74C(void *, void *);
    M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
    M2C_UNK fn_801C0A04(s32,s32);
    s32 fn_801C0B18(s32);
    extern const f32 lbl_80573194;
    extern const f32 lbl_805731C0;
    Event6678C a,b,c;
    s32 owner, selection, manager;
    void *p;
    manager=M2C_FIELD(lbl_8056FFBC,s32*,0x68);
    selection=fn_80167254(arg0);
    if(selection==fn_801C0B18(manager)) {
        fn_801A1818(4,0,1,-1,lbl_80573194); return 0;
    }
    fn_801C0A04(manager,selection);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,4),M2C_FIELD(arg0,s32*,0x50)+5,0,-1,lbl_80573194,lbl_80573194);
    p=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,4);
    M2C_FIELD(p,u16*,0x128)&=0xBFFF;
    p=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,8);
    M2C_FIELD(p,u16*,0x128)&=0xBFFF;
    p=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,12);
    M2C_FIELD(p,u32*,0xF0)&=0xFFFF7FFF;
    M2C_FIELD(arg0,s32*,0x4C)=10;
    M2C_FIELD(arg0,f32*,0x54)=lbl_805731C0;
    owner=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x64);
    switch(selection) {
    case 0: a.zero=1; a.owner=owner; a.id=0x117; a.value=lbl_80573194; a.enabled=1; a.tail=0; fn_8019E74C(lbl_8056FFB0,&a); break;
    case 1: b.zero=1; b.owner=owner; b.id=0x118; b.value=lbl_80573194; b.enabled=1; b.tail=0; fn_8019E74C(lbl_8056FFB0,&b); break;
    case 2: c.zero=1; c.owner=owner; c.id=0x119; c.value=lbl_80573194; c.enabled=1; c.tail=0; fn_8019E74C(lbl_8056FFB0,&c); break;
    }
    fn_801A1818(2,0,1,-1,lbl_80573194);
    return 1;
}

#pragma cplusplus reset

void fn_801682CC(s32 arg0, s32 arg1) {
    void *fn_801668F4(void *, s32);
    fn_801668F4((void *) (arg0 - 0x34), arg1);
}

#pragma dont_inline on
void fn_801682D4(s32 arg0, s32 arg1) {
    fn_80167220(arg0 - 0x34, arg1);
}

void *fn_801682DC(void *arg0) {
    M2C_UNK fn_800B9868(void *, s32, s32);
    extern u8 lbl_80403520[];
    extern const f32 lbl_805731C8;

    fn_800B9868(arg0, 1, 1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403520;
    M2C_FIELD(arg0, s32 *, 0) = 0x54544153;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805731C8;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805731C8;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = -1;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    return arg0;
}

#pragma dont_inline off

void *fn_80168378(void *arg0, s32 arg1) {
    M2C_UNK fn_800B9988(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B9988(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801683D0(void *arg0) {
    u8 sp48[0x30];
    u8 sp18[0x30];
    f32 sp8[4];
    VModel *model;
    u8 *mtx;
    s32 bone;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        model = M2C_FIELD(arg0, VModel **, 0xBC);
        if (model != NULL) {
            model->slot4();
            mtx = (u8 *) model + 0x44;
            if (M2C_FIELD(arg0, u32 *, 0xA4) & 0x10) {
                bone = M2C_FIELD(arg0, VModel **, 0xBC)->slot3(M2C_FIELD(arg0, s32 *, 0xC8));
            } else {
                bone = M2C_FIELD(arg0, s32 *, 0xC4);
            }
            fn_8039759C(sp48, fn_800B8BF4(M2C_FIELD(arg0, void **, 0xBC), bone));
            fn_8039E2A8(sp18, mtx, sp48);
            fn_8039E528(sp8, sp18);
            M2C_FIELD(arg0, f32 *, 0x24) = sp8[0] + M2C_FIELD(arg0, f32 *, 0xA8);
            M2C_FIELD(arg0, f32 *, 0x28) = sp8[1] + M2C_FIELD(arg0, f32 *, 0xAC);
        }
    }
}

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
extern "C" void fn_801684B0(void *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_800BA014(void *);
    void *mgr;
    u64 val;
    u64 prev;
    void *self;
    void *mgr2;
    s32 flags;

    self = arg0;
    flags = M2C_FIELD(arg0, volatile s32 *, 0xA4);
    if ((flags & 1) || (M2C_FIELD(arg0, volatile s32 *, 0x4) & 0x40000000)) return;
    prev = 0;
    if (flags & 2) {
        mgr = lbl_805709A0;
        val = M2C_FIELD(arg0, u32 *, 0xB0);
        prev = M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42);
        fn_80362BB0(mgr);
        M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = val & (u64)0xFFFF;
    }
    if (M2C_FIELD(self, volatile s32 *, 0xA4) & 4) {
        M2C_FIELD(self, volatile s32 *, 0xA4) &= ~4;
        fn_800B9CC8(self, 0, 0, M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(self, s32 *, 0x20), M2C_FIELD(self, s32 *, 0xB4), 0);
    }
    if (M2C_FIELD(self, volatile s32 *, 0xA4) & 8) {
        M2C_FIELD(self, volatile s32 *, 0xA4) &= ~8;
        fn_800B9CC8(self, 0, 0, M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(self, s32 *, 0x20), M2C_FIELD(self, s32 *, 0xB8), 1);
    }
    fn_800BA014(self);
    if (M2C_FIELD(self, volatile s32 *, 0xA4) & 2) {
        mgr2 = lbl_805709A0;
        fn_80362BB0(mgr2);
        M2C_FIELD(M2C_FIELD(mgr2, void **, 0x120), u16 *, 0x42) = prev & (u64)0xFFFF;
    }
}
#pragma pop

#pragma cplusplus off
#pragma push
#pragma global_optimizer off
s32 fn_801685E8(void *arg0,s32 arg1,s32 arg2) {
s32 fn_80168760(void *,void *,...);
void fn_800B9C4C(void *);
s32 fn_800BC29C(void *,s32,s32);
s32 fn_800BC65C(void *,s32,s32);
s32 fn_800B071C(void *,s32);
s32 fn_800B0A58(void *,s32,s32,s32);
extern char lbl_803C0B80[];
s32 tmp[2]; s32 result; s32 resource;
if(arg1==0)return fn_80168760(arg0,lbl_803C0B80);
resource=arg1;
fn_800B9C4C(arg0);
if(fn_800BC29C(arg0,resource,arg2)==0)return fn_80168760(arg0,lbl_803C0B80+0x21);
if(fn_800BC65C(arg0,resource,arg2)==0)return fn_80168760(arg0,lbl_803C0B80+0x54);
M2C_FIELD(arg0,s32*,0xCC)=arg2;
M2C_FIELD(arg0,f32*,0xA8)=M2C_FIELD(arg0,f32*,0x24);
M2C_FIELD(arg0,f32*,0xAC)=M2C_FIELD(arg0,f32*,0x28);
M2C_FIELD(arg0,s32*,0xD0)=M2C_FIELD(arg0,s32*,0x40);
M2C_FIELD(arg0,s32*,0xD4)=M2C_FIELD(arg0,s32*,0x44);
fn_800B071C(tmp,resource);
M2C_FIELD(arg0,s32*,0xD8)=fn_800B0A58(tmp,arg2,0x13,0);
result=fn_800B0A58(tmp,arg2,0x14,0);
M2C_FIELD(arg0,s32*,0xDC)=result;
M2C_FIELD(arg0,s32*,0xC4)=result;
M2C_FIELD(arg0,s32*,0xC0)=M2C_FIELD(arg0,s32*,0xD8);
return 1;
}
#pragma pop
#pragma cplusplus on

#pragma cplusplus reset
void fn_80168720(void *arg0, u32 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xB4) != arg1) {
        M2C_FIELD(arg0, u32 *, 0xB4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 4);
    }
}

void fn_80168740(void *arg0, u32 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xB8) != arg1) {
        M2C_FIELD(arg0, u32 *, 0xB8) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 8);
    }
}

s32 fn_80168760(void *arg0, void *fmt, ...) {
M2C_UNK fn_8021AC84(char *, void *, va_list);
va_list ap;
char buf[0x200];
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_8000ED4C(buf);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}

void *fn_80168818(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_80403530[];
    extern void *lbl_8056FFBC;
    s32 *p;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403530;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80403530 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x20315342;
    p = (s32 *) ((u8 *) lbl_8056FFBC + 0x50);
    M2C_FIELD(arg0, s32 **, 0x48) = p;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    *p = 0;
    return arg0;
}

void fn_80168898(void *arg0) {
    fn_80168C94(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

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
s32 fn_801688D0(void *arg0, u32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80168DAC(void *);
    s32 fn_800BE474(s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8000E67C(s32, s32);
    s32 fn_80168F60(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801CCFB4(void *, s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_80184E94(void *, s32);
    M2C_UNK fn_8018401C(void *, s32);
    M2C_UNK fn_8019DFC4(s32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FF90;
    extern const char lbl_803C0C08[];
    void *bufA;
    void *bufB;
    u32 *b;
    u32 *a;
    u32 size;
    u32 hi;
    u32 lo;
    void *p;
    s32 list;
    u32 sizeB;
    struct {void *p;} manager, storage;

    bufA = NULL;
    bufB = NULL;
    if (arg1 == NULL || *arg1 != 0x42533120) goto fail;
    if (*M2C_FIELD(arg0, void ***, 0x48) == NULL) {
        p = fn_8000D760(0xB9C);
        if (p) p = fn_80168DAC(p);
        *M2C_FIELD(arg0, void ***, 0x48) = p;
    } else {
        return 0;
    }
    a = (u32 *)fn_800BE474((s32)arg1, 4);
    b = (u32 *)fn_800BE474((s32)arg1, 5);
    hi = a[2];
    lo = a[1];
    size = (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000))) +
           (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000)));
    if (size == 0) goto fail;
    bufA = fn_8037CF7C(size, 0);
    if (bufA == NULL) goto fail;
    fn_8037EDD0((s32)bufA, (s32)a, size);
    fn_8000E67C(0x97, (s32)bufA);
    lo = b[1];
    hi = b[2];
    sizeB = (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000))) +
           (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000)));
    if (sizeB == 0) goto fail;
    bufB = fn_8037CF7C(sizeB, 0);
    if (bufB == NULL) goto fail;
    fn_8037EDD0((s32)bufB, (s32)b, sizeB);
    fn_8000E67C(0x97, (s32)bufB);
    fn_80168F60(*M2C_FIELD(arg0, s32 **, 0x48), (s32)bufA, (s32)bufB);
    if (bufA) {
        fn_8037D0E8(bufA, 0);
        bufA = NULL;
    }
    if (bufB) {
        fn_8037D0E8(bufB, 0);
        bufB = NULL;
    }
    size = fn_801CCFB4(arg1, 3);
    if (size > M2C_FIELD(lbl_8056FF90, u32 *, 0xC)) {
        fn_8000ED4C(lbl_803C0C08);
        goto fail;
    }
    fn_8037EDD0(M2C_FIELD(lbl_8056FF90, s32 *, 8), (s32)arg1, size);
    manager.p = lbl_8056FF88;
    storage.p = lbl_8056FF90;
    list = M2C_FIELD(storage.p, s32 *, 8);
    fn_80184E94(manager.p ? M2C_FIELD(manager.p, void **, 0x98) : NULL, fn_800BE474(list, 1));
    fn_80184E94(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL, fn_800BE474(list, 2));
    fn_80184E94(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL, fn_800BE474(list, 3));
    p = fn_8000D760(0x7C);
    if (p) p = fn_800AF588(p, 0, 0);
    M2C_FIELD(arg0, void **, 0x4C) = p;
    if (p == NULL) goto fail;
    arg1 = (u32 *)fn_800BE474((s32)arg1, 6);
    if (!fn_800AF6DC(M2C_FIELD(arg0, void **, 0x4C), (void *)fn_800BE474(list, 0), (s32)arg1)) goto fail;
    if (fn_800BE474(list, 1) && (lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL)) {
        fn_8018401C(lbl_8056FF88 ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0x98) : NULL, fn_800BE474(list, 1));
    } else {
        fn_8019DFC4(0);
        M2C_FIELD(lbl_8056FFBC, s32 *, 0) = 1;
    }
    fn_8000ECA8(lbl_803C0C08 + 0x2B);
    return 1;
fail:
    fn_8000ED4C(lbl_803C0C08 + 0x4B);
    if (bufA) fn_8037D0E8(bufA, 0);
    if (bufB) fn_8037D0E8(bufB, 0);
    return 0;
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80168C94(void *arg0) {
    DelObj10 *owned;

    owned = *M2C_FIELD(arg0, DelObj10 ***, 0x48);
    if (owned != NULL) {
        delete owned;
        *M2C_FIELD(arg0, void ***, 0x48) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj10 **, 0x4C);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
}
#pragma cplusplus reset

s32 fn_80168D1C(void *arg0) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    extern void *lbl_8056FF90;
    return fn_800BE474(M2C_FIELD(lbl_8056FF90, s32 *, 8), 2);
}

void fn_80168D2C(void) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    extern void *lbl_8056FF90;

    fn_800BE474(M2C_FIELD(lbl_8056FF90, s32 *, 8), 3);
}

#pragma dont_inline on
void *fn_80168D3C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_80168DA4(s32 arg0, s32 arg1) {
    void *fn_80168D3C(void *, s32);
    fn_80168D3C((void *) (arg0 - 0x34), arg1);
}

#pragma cplusplus on
extern "C" void *fn_80168DAC(void *);
#pragma cplusplus off
#pragma push
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
void *fn_80168DAC(void *arg0) {
void fn_801CD6E4(void *);
extern s32 lbl_80403580[];
InitPair *p;
InitOwner *self=arg0;
fn_801CD6E4(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_80403580;
M2C_FIELD(arg0,s32*,0x7B8)=0;
M2C_FIELD(arg0,s32*,0x7BC)=0;
for(p=self->pairs;p <= self->pairs+52;p++){p->a=0;p->b=0;}
M2C_FIELD(arg0,s32*,0x1C)=0;
M2C_FIELD(arg0,s32*,0x20)=0;
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0x40)=0;
M2C_FIELD(arg0,s32*,0x218)=0;
M2C_FIELD(arg0,s32*,0x214)=0;
M2C_FIELD(arg0,s32*,0x44)=0;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0xB7C)=0;
M2C_FIELD(arg0,s32*,0xB80)=0;
return arg0;
}
#pragma pop
#pragma cplusplus off
void *fn_80168EF4(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8016904C();
    extern M2C_UNK lbl_80403580[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80403580;
        fn_8016904C(arg0, lbl_80403580);
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8016A260();
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern char lbl_803C0C78[];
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
    fn_8000ED4C(lbl_803C0C78);
    return 0;
}

#pragma use_lmw_stmw on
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

s32 fn_801699B4(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x20);
}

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

s32 fn_80169FF8(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x24);
}

s32 fn_8016A01C(void) {
    void *fn_801692F4();
    return M2C_FIELD(fn_801692F4(), s32 *, 0x28);
}

#pragma auto_inline on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma optimization_level 4
#pragma opt_common_subs off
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
void *arg2;
u8 *temp_r27; void *released;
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
u8 *temp_r22;
u8 *temp_r22_2;
f32 temp_f1_5;
f32 temp_f1_6;
f32 temp_f29;
f32 temp_f2;
f32 temp_f2_2;
f32 temp_f31;
f32 temp_f30_2;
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
s32 var_r26_2;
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
s32 temp_r4_80;
s32 temp_r4_81;
s32 temp_r5; u32 previous; u8 *flagsBase;
s32 var_r26_3;
u32 var_r21;
u32 var_r21_2;
u32 var_r21_3;
u32 var_r22;
u32 var_r26;
u8 *temp_r21;
u8 *temp_r22_3;
u8 *temp_r26;

u8 *arg0 = (u8 *)address;

u8 *temp_r3_95;
u8 *temp_r3_96;
u8 *temp_r5_2;
u8 *temp_r5_3;
s32 var_r23_s32;
s32 var_r24_s32;
s32 var_r27_s32;
s32 var_r28_s32;
s32 var_r29_s32;

struct {u32 n;} firstCount;
u32 var_r28_u32;
u8 * var_r23_u8;
u8 * var_r24_u8;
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


var_r23_s32 = 0;
temp_f29 = lbl_805731D0;
firstCount.n = 0U;
M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_6.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_6.i.lo;
while (firstCount.n < (u32) M2C_FIELD(arg0, s32 *, 0x218)) {
temp_r27 = (u8 *)(M2C_FIELD(arg0, s32 *, 0x214) + var_r23_s32);
temp_ret_7.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_7.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_7.i.lo;
M2C_FIELD(temp_r27, f32 *, 0x0) = fn_801CD9C0(arg0);
M2C_FIELD(temp_r27, s32 *, 0x4) = fn_801CD99C(arg0);
M2C_FIELD(temp_r27, s32 *, 0x8) = fn_801CD99C(arg0);
fn_801CDA38(arg0, temp_r27 + 0xC);
M2C_FIELD(temp_r27, f32 *, 0x1C) = fn_801CD9C0(arg0);
M2C_FIELD(temp_r27, s32 *, 0x20) = fn_80381544(temp_f29 * fn_801CD9C0(arg0));
var_r24_u8 = temp_r27;
var_r29_s32 = 0;
do {
fn_801CDA38(arg0, &stack330[0]);
var_r29_s32 += 1;
M2C_FIELD(var_r24_u8, f32 *, 0x24) = stack330[1];
M2C_FIELD(var_r24_u8, f32 *, 0x30) = stack330[2];
var_r24_u8 += 4;
} while (var_r29_s32 < 3);
var_r24_u8 = temp_r27;
var_r29_s32 = 0;
do {
fn_801CDA38(arg0, &stack320[0]);
var_r29_s32 += 1;
M2C_FIELD(var_r24_u8, f32 *, 0x3C) = stack320[1];
M2C_FIELD(var_r24_u8, f32 *, 0x48) = stack320[2];
var_r24_u8 += 4;
} while (var_r29_s32 < 3);
var_r24_u8 = temp_r27 + 0x54;
var_r28_s32 = 0;
do {
temp_ret_8.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


M2C_FIELD(arg0, s32 *, 0x14) = temp_ret_8.i.hi;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_8.i.lo;
M2C_FIELD(var_r24_u8, f32 *, 0x0) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x4) = fn_801CD9C0(arg0);
temp_f1 = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x8) = (f32) temp_f1;
M2C_FIELD(var_r24_u8, s32 *, 0x14) = fn_80381544(temp_f29 * (f32) temp_f1);
temp_f1_2 = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0xC) = (f32) temp_f1_2;
M2C_FIELD(var_r24_u8, s32 *, 0x18) = fn_80381544(temp_f29 * (f32) temp_f1_2);
temp_f1_3 = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x10) = (f32) temp_f1_3;
M2C_FIELD(var_r24_u8, s32 *, 0x1C) = fn_80381544(temp_f29 * (f32) temp_f1_3);
M2C_FIELD(var_r24_u8, f32 *, 0x20) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x24) = fn_801CD9C0(arg0);
M2C_FIELD(var_r24_u8, f32 *, 0x28) = fn_801CD9C0(arg0);
var_r28_s32 += 1;
var_r24_u8 += 0x2C;
} while (var_r28_s32 < 3);
firstCount.n += 1;
var_r23_s32 += 0xE4;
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
M2C_FIELD(arg0, f32 *, 0x984) = (f32) temp_f1_4;
M2C_FIELD(arg0, f32 *, 0x98C) = (f32) temp_f1_4;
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
var_r24_s32 = 0;
temp_f29_2 = lbl_805731D0;
M2C_FIELD(arg0, s32 *, 0x18) = temp_ret_67.i.lo;
goto loop_test;
loop_body:

temp_ret_79.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);


temp_r27 = (u8 *)(M2C_FIELD(arg0, s32 *, 0x20) + var_r24_s32);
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
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)lbl_8056FF68 + temp_r4_80) = (*(u32 *)((u8 *)lbl_8056FF68 + temp_r4_80) & 0xFFFFFF0F & ~0xF0) | ((temp_r3_94 << 4) & 0xF0);
}
}
}
fn_801CDB94(arg0, temp_r27 + 0x4C);
temp_r26 = temp_r27 + 0x4C;
M2C_FIELD(temp_r27, f32 *, 0x70) = (f32) M2C_FIELD(temp_r27, f32 *, 0x4C);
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
temp_f3 = M2C_FIELD(temp_r27, f32 *, 0x88);
temp_r3_96 = temp_r27 + 0xD0;
temp_f1_5 = M2C_FIELD(temp_r27, f32 *, 0x80);
temp_f2 = (temp_f30 * temp_f3) + M2C_FIELD(temp_r27, f32 *, 0x78);
temp_f1_5 = (temp_f30 * temp_f1_5) + M2C_FIELD(temp_r27, f32 *, 0x70);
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
var_r24_s32 += 0x17C;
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
temp_f30_2 = lbl_805731D0;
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
M2C_FIELD(temp_r22, s32 *, 0x98) = fn_80381544(temp_f30_2 * fn_801CD9C0(arg0));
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
void *fn_8016C240(void *arg0) {
    extern M2C_UNK lbl_80403590[14];
    void fn_801CD6E4(void *);

    fn_801CD6E4(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403590;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x4E454447;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void *fn_8016C2FC(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8016C368();
    extern M2C_UNK lbl_80403590[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80403590;
        fn_8016C368(arg0, lbl_80403590);
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
void fn_8016C368(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    u32 k, i, n, j;
    u8 *row;

    if (M2C_FIELD(arg0, void **, 0x40)) {
#pragma cplusplus on
        delete (DelObj10 *) M2C_FIELD(arg0, void **, 0x40);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x40) = 0;
    }
    if (M2C_FIELD(arg0, void ***, 0x44)) {
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x48); k++) {
            if (M2C_FIELD(arg0, void ***, 0x44)[k]) {
#pragma cplusplus on
                delete (DelObj10 *) M2C_FIELD(arg0, void ***, 0x44)[k];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x44)[k] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x44)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x44));
            M2C_FIELD(arg0, void ***, 0x44) = 0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x48) = 0;
    if (M2C_FIELD(arg0, void ***, 0x38)) {
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x3C); k++) {
            if (M2C_FIELD(arg0, void ***, 0x38)[k]) {
#pragma cplusplus on
                delete (DelObj10 *) M2C_FIELD(arg0, void ***, 0x38)[k];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x38)[k] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x38)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x38));
            M2C_FIELD(arg0, void ***, 0x38) = 0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x3C) = 0;
    if (M2C_FIELD(arg0, void ***, 0x4C)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            n = M2C_FIELD(arg0, u32 **, 0x50)[i];
            for (j = 0; j < n; j++) {
                row = (u8 *) M2C_FIELD(arg0, void ***, 0x4C)[i] + j * 0x54;
                if (M2C_FIELD(row, void **, 0x50)) {
                    fn_8000D82C((s32) M2C_FIELD(row, void **, 0x50));
                    M2C_FIELD(row, void **, 0x50) = 0;
                }
            }
            if (M2C_FIELD(arg0, void ***, 0x4C)[i]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x4C)[i]);
                M2C_FIELD(arg0, void ***, 0x4C)[i] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x4C)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x4C));
            M2C_FIELD(arg0, void ***, 0x4C) = 0;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x50)) {
        fn_8000D82C((s32) M2C_FIELD(arg0, void **, 0x50));
        M2C_FIELD(arg0, void **, 0x50) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x5C) = 0;
    if (M2C_FIELD(arg0, void **, 0x54)) {
        fn_8000D82C((s32) M2C_FIELD(arg0, void **, 0x54));
        M2C_FIELD(arg0, void **, 0x54) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x58) = 0;
    if (M2C_FIELD(arg0, void ***, 0x30)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x30)[m]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x30)[m]);
                M2C_FIELD(arg0, void ***, 0x30)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x30)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x30));
            M2C_FIELD(arg0, void ***, 0x30) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x24)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x24)[m]) {
#pragma cplusplus on
                delete (DelObj10 *) M2C_FIELD(arg0, void ***, 0x24)[m];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x24)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x24)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x24));
            M2C_FIELD(arg0, void ***, 0x24) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x20)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x20)[m]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x20)[m]);
                M2C_FIELD(arg0, void ***, 0x20)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x20)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x20));
            M2C_FIELD(arg0, void ***, 0x20) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x2C)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x2C)[m]) {
#pragma cplusplus on
                delete (DelObj4 *) M2C_FIELD(arg0, void ***, 0x2C)[m];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x2C)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x2C)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x2C));
            M2C_FIELD(arg0, void ***, 0x2C) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x28)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x28)[m]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x28)[m]);
                M2C_FIELD(arg0, void ***, 0x28)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x28)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x28));
            M2C_FIELD(arg0, void ***, 0x28) = 0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x34) = 0;
    if (M2C_FIELD(arg0, struct VObj10 **, 0x7C)) {
#pragma cplusplus on
        M2C_FIELD(arg0, struct VObj10 **, 0x7C)->destroy();
#pragma cplusplus reset
        M2C_FIELD(arg0, struct VObj10 **, 0x7C) = 0;
    }
    if (M2C_FIELD(arg0, struct VObj10 **, 0x80)) {
#pragma cplusplus on
        M2C_FIELD(arg0, struct VObj10 **, 0x80)->destroy();
#pragma cplusplus reset
        M2C_FIELD(arg0, struct VObj10 **, 0x80) = 0;
    }
    if (M2C_FIELD(arg0, struct VObj10 **, 0x84)) {
#pragma cplusplus on
        M2C_FIELD(arg0, struct VObj10 **, 0x84)->destroy();
#pragma cplusplus reset
        M2C_FIELD(arg0, struct VObj10 **, 0x84) = 0;
    }
    if (M2C_FIELD(arg0, struct VObj10 **, 0x88)) {
#pragma cplusplus on
        M2C_FIELD(arg0, struct VObj10 **, 0x88)->destroy();
#pragma cplusplus reset
        M2C_FIELD(arg0, struct VObj10 **, 0x88) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x74)) {
#pragma cplusplus on
        delete (DelObj4 *) M2C_FIELD(arg0, void **, 0x74);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x74) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x70)) {
#pragma cplusplus on
        delete (DelObj4 *) M2C_FIELD(arg0, void **, 0x70);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x6C)) {
#pragma cplusplus on
        delete (DelObj10 *) M2C_FIELD(arg0, void **, 0x6C);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x68)) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x68));
        M2C_FIELD(arg0, void **, 0x68) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x78)) {
#pragma cplusplus on
        delete (DelObj10 *) M2C_FIELD(arg0, void **, 0x78);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x78) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x64)) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x64));
        M2C_FIELD(arg0, void **, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016C93C(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 *arg5, s32 *arg6) {
M2C_UNK fn_8000D810(void *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
void *x;
if (M2C_FIELD(arg0,s32**,0x24) != 0 && M2C_FIELD(arg0,s32**,0x24)[arg1] != 0) {
if (M2C_FIELD(arg0,DelObj10***,0x24)[arg1] != 0) {
delete M2C_FIELD(arg0,DelObj10***,0x24)[arg1];
M2C_FIELD(arg0,DelObj10***,0x24)[arg1]=0;
}
}
if (M2C_FIELD(arg0,s32**,0x20) != 0 && M2C_FIELD(arg0,s32**,0x20)[arg1] != 0) {
if (M2C_FIELD(arg0,void***,0x20)[arg1] != 0) {
fn_8000D810(M2C_FIELD(arg0,void***,0x20)[arg1]);
M2C_FIELD(arg0,void***,0x20)[arg1]=0;
}
}
if (M2C_FIELD(arg0,s32**,0x2C) != 0 && M2C_FIELD(arg0,s32**,0x2C)[arg1] != 0) {
if (M2C_FIELD(arg0,DelObj4***,0x2C)[arg1] != 0) {
delete M2C_FIELD(arg0,DelObj4***,0x2C)[arg1];
M2C_FIELD(arg0,DelObj4***,0x2C)[arg1]=0;
}
}
if (M2C_FIELD(arg0,s32**,0x28) != 0 && M2C_FIELD(arg0,s32**,0x28)[arg1] != 0) {
if (M2C_FIELD(arg0,void***,0x28)[arg1] != 0) {
fn_8000D810(M2C_FIELD(arg0,void***,0x28)[arg1]);
M2C_FIELD(arg0,void***,0x28)[arg1]=0;
}
}
if (arg2 != 0 && M2C_FIELD(arg0,s32**,0x30) != 0) {
u32 a2,b2,s2;
if (M2C_FIELD(arg0,void***,0x30)[arg1] != 0) {
fn_8000D810(M2C_FIELD(arg0,void***,0x30)[arg1]);
M2C_FIELD(arg0,void***,0x30)[arg1]=0;
}
b2=M2C_FIELD(arg2,u32*,8); a2=M2C_FIELD(arg2,u32*,4);
s2=(((((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000)))+(((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000))))+15)&~15;
M2C_FIELD(arg0,void***,0x30)[arg1]=fn_8037D2CC(lbl_8056FF98,s2,0);
if(!M2C_FIELD(arg0,void***,0x30)[arg1]) return 0;
fn_8037EDD0((s32)M2C_FIELD(arg0,void***,0x30)[arg1],(s32)arg2,s2);
}
if (arg3 != 0 && M2C_FIELD(arg0,s32**,0x20) != 0) {
u32 a3,b3,s3;
s32 off3;
off3=arg1<<2;
b3=M2C_FIELD(arg3,u32*,8); a3=M2C_FIELD(arg3,u32*,4);
s3=(((((a3>>24)|((a3>>8)&0xFF00))|((a3<<24)|((a3<<8)&0xFF0000)))+(((b3>>24)|((b3>>8)&0xFF00))|((b3<<24)|((b3<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+off3)=fn_8037D2CC(lbl_8056FF98,s3,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+off3)) return 0;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x20)+off3),(s32)arg3,s3);
}
if (M2C_FIELD(arg0,s32**,0x24) != 0 && M2C_FIELD(arg0,s32**,0x20) != 0 && M2C_FIELD(arg0,s32**,0x20)[arg1] != 0) {
x=fn_8000D760(0x7C);
if(x) x=fn_800AF588(x,(s32)M2C_FIELD(arg0,void***,0x20)[arg1],0);
M2C_FIELD(arg0,DelObj10***,0x24)[arg1]=(DelObj10*)x;
if(!M2C_FIELD(arg0,DelObj10***,0x24)[arg1]) return 0;
if(arg5) *arg5=(s32)M2C_FIELD(arg0,DelObj10***,0x24)[arg1];
}
if (arg4 != 0 && M2C_FIELD(arg0,s32**,0x28) != 0) {
u32 a4,b4,s4;
b4=M2C_FIELD(arg4,u32*,8); a4=M2C_FIELD(arg4,u32*,4);
s4=(((((a4>>24)|((a4>>8)&0xFF00))|((a4<<24)|((a4<<8)&0xFF0000)))+(((b4>>24)|((b4>>8)&0xFF00))|((b4<<24)|((b4<<8)&0xFF0000))))+15)&~15;
M2C_FIELD(arg0,void***,0x28)[arg1]=fn_8037D2CC(lbl_8056FF98,s4,0);
if(!M2C_FIELD(arg0,void***,0x28)[arg1]) return 0;
fn_8037EDD0((s32)M2C_FIELD(arg0,void***,0x28)[arg1],(s32)arg4,s4);
}
if (M2C_FIELD(arg0,s32**,0x2C) != 0 && M2C_FIELD(arg0,s32**,0x28) != 0 && M2C_FIELD(arg0,s32**,0x28)[arg1] != 0) {
x=fn_8001BB14(0x3C);
if(x) x=fn_8001E1F0(x,M2C_FIELD(arg0,void***,0x28)[arg1]);
M2C_FIELD(arg0,DelObj4***,0x2C)[arg1]=(DelObj4*)x;
if(!M2C_FIELD(arg0,DelObj4***,0x2C)[arg1]) return 0;
if(arg6) *arg6=(s32)M2C_FIELD(arg0,DelObj4***,0x2C)[arg1];
}
return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_8016CD18(void *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x3C); i++) {
        if (arg1 == M2C_FIELD(M2C_FIELD(arg0, void ***, 0x38)[i], s32 *, 0x1C)) {
            return M2C_FIELD(arg0, void ***, 0x38)[i];
        }
    }
    return NULL;
}

#pragma scheduling 7450
s32 fn_8016CD64(void *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    s32 fn_800BE474(s32, s32);
    s32 *fn_800BE5A4(s32 *);
    s32 fn_8016E8D0(void *, void *);
    s32 fn_8016EA70(void *, void *);
    s32 fn_8016EBF0(void *, void *);
    s32 fn_8016EF98(void *, void *);
    s32 fn_8016D9B0(void *, void *);
    s32 fn_8016E150(void *, void *);
    s32 fn_8016E520(void *, void *);
    s32 fn_8016D0F0(s32, s32 *);
    s32 fn_800B071C(void *, s32);
    extern s32 lbl_8056FF94;
    extern s32 lbl_8056FF98;
    extern const u8 lbl_803C0D70[];
    s32 *buf;
    s32 *handle;
    void *temp;
    s32 size;
    s32 fieldSize;

    size = fn_801CCFB4(arg1, 4);
    fieldSize = M2C_FIELD(lbl_8056FF94, s32 *, 0xC);
    if ((u32) fieldSize < (u32) size) {
        fn_8000ED4C((const char *) lbl_803C0D70, fieldSize, size);
        goto fail;
    }
    M2C_FIELD(arg0, void **, 0x68) = fn_8037D2CC(lbl_8056FF98, size, 0);
    fn_8037EDD0((s32) M2C_FIELD(arg0, void **, 0x68), (s32) arg1, size);
    fn_8000ECA8((const char *) lbl_803C0D70 + 0x45, fieldSize, size);
    handle = (s32 *) fn_800BE474((s32) M2C_FIELD(arg0, void **, 0x68), 0);
    arg1 = (s32 *) fn_800BE474((s32) arg1, 0);
    if (fn_8016E8D0(arg0, handle) != 0) {
        handle = fn_800BE5A4(handle);
        buf = fn_800BE5A4(arg1);
        if (fn_8016EA70(arg0, handle) != 0) {
            handle = fn_800BE5A4(handle);
            buf = fn_800BE5A4(buf);
            if (fn_8016EBF0(arg0, handle) != 0) {
                handle = fn_800BE5A4(handle);
                buf = fn_800BE5A4(buf);
                if (M2C_FIELD(handle, u32 *, 0) == 0x47545041) {
                    M2C_FIELD(arg0, void **, 0x60) = handle;
                    if (handle != NULL) {
                        temp = fn_8000D760(8);
                        if (temp != NULL) {
                            temp = (void *) fn_800B071C(temp, (s32) M2C_FIELD(arg0, void **, 0x60));
                        }
                        M2C_FIELD(arg0, void **, 0x64) = temp;
                        if (temp != NULL) {
                            handle = fn_800BE5A4(handle);
                            buf = fn_800BE5A4(buf);
                            if (fn_8016EF98(arg0, handle) != 0) {
                                handle = fn_800BE5A4(handle);
                                buf = fn_800BE5A4(buf);
                                if (fn_8016D9B0(arg0, buf) != 0) {
                                    buf = fn_800BE5A4(buf);
                                    if (fn_8016E150(arg0, buf) != 0) {
                                        buf = fn_800BE5A4(buf);
                                        if (fn_8016E520(arg0, buf) != 0 &&
                                            fn_8016D0F0((s32) arg0, fn_800BE5A4(buf)) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
fail:
    return 0;
}
#pragma scheduling reset

s32 fn_8016CFC0(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    s32 *fn_800BE5A4(s32 *);
    M2C_UNK fn_8016D854(void *, s32);
    M2C_UNK fn_8016DBA4(void *, s32, s32);
    M2C_UNK fn_8016DF24(void *, s32);
    M2C_UNK fn_8016F07C(void *, void *);
    s32 fn_8016D0F0(s32, s32 *);
    s32 flag;
    s32 list;
    s32 node;
    s32 *saved;

    flag = arg2;
    list = (s32) arg1;
    node = fn_800BE474(list, 0);
    if (flag != 0) {
        goto verify;
    }
    if (fn_8016D854(arg0, node) == 0) {
        goto fail;
    }
    saved = fn_800BE5A4((s32 *) node);
    node = fn_800BE474(list, 2);
    if (fn_8016DBA4(arg0, fn_800BE474(list, 1), node) == 0) {
        goto fail;
    }
    node = (s32) fn_800BE5A4(fn_800BE5A4(saved));
    if (fn_8016DF24(arg0, node) == 0) {
        goto fail;
    }
    node = (s32) fn_800BE5A4((s32 *) node);
    if (fn_8016F07C(arg0, (void *) node) == 0) {
        goto fail;
    }
    node = (s32) fn_800BE5A4((s32 *) node);
verify:
    if (fn_8016D0F0((s32) arg0, (s32 *) node) != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        return 1;
    }
fail:
    return 0;
}

s32 fn_8016D0F0(s32 arg0, s32 *arg1) {
    s32 *fn_800BE5A4(s32 *);
    s32 fn_8016E3B4(s32, s32 *);
    s32 fn_8016E764(s32, s32 *);
    s32 fn_8016E9B4(s32, s32 *);
    s32 fn_8016EB3C(s32, s32 *);
    s32 fn_8016ECBC(s32, s32 *);
    s32 fn_8016ED70(s32, s32 *);
    s32 result;

    while (arg1 != NULL) {
        result = 0;
        switch (*arg1) {
        case 0x55434F47:
            result = fn_8016E9B4(arg0, arg1);
            break;
        case 0x55434F41:
            result = fn_8016EB3C(arg0, arg1);
            break;
        case 0x55435552:
            result = fn_8016ECBC(arg0, arg1);
            break;
        case 0x55534741:
            result = fn_8016ED70(arg0, arg1);
            break;
        case 0x55475233:
            result = fn_8016E3B4(arg0, arg1);
            break;
        case 0x55414352:
            result = fn_8016E764(arg0, arg1);
            break;
        }
        if (result == 0) {
            return 0;
        }
        arg1 = fn_800BE5A4(arg1);
    }
    return 1;
}

s32 fn_8016D854(void *arg0, s32 arg1) {
    M2C_UNK fn_8000E67C(s32, s32);
    s32 fn_8016D1F8(void *, void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern const u8 lbl_803C0D70[];
    u8 sp8[8];
    void *buf;
    void *p;
    s32 size;
    u32 raw;
    u32 b;
    u32 a;

    buf = NULL;
    if (M2C_FIELD(arg1, u32 *, 0) == 0x47534350) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        p = (u8 *) arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        a = M2C_FIELD(p, u32 *, 4);
        b = M2C_FIELD(p, u32 *, 8);
        size = (((b << 24) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | (b >> 24)))
             + (((a << 24) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | (a >> 24)));
        if (size != 0) {
            buf = fn_8037CF7C(size, 0);
            if (buf != NULL) {
                fn_8037EDD0((s32) buf, (s32) p, size);
                fn_8000E67C(0x6F, (s32) buf);
                fn_803AD26C(sp8);
                fn_803AD27C(sp8, (s32) buf);
                if (fn_803AD31C(sp8, (s32) buf) != 0 && fn_8016D1F8(arg0, sp8) != 0) {
                    if (buf != NULL) {
                        fn_8037D0E8(buf, 0);
                    }
                    return 1;
                }
            }
        }
    }
    fn_8000ED4C((const char *) lbl_803C0D70 + 0xD0);
    if (buf != NULL) {
        fn_8037D0E8(buf, 0);
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8016D9B0(void *arg0, void *arg1) {
s32 fn_800BE65C(void *);
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8000D82C(s32);
extern s32 lbl_8056FF98;
extern const u8 lbl_803C0D70[];
u32 a,b,size,i;
s32 offset;
u8 *end;
if(M2C_FIELD(arg1,u32*,0)==0x554D444C) {
M2C_FIELD(arg0,s32*,0x34)=fn_800BE65C(arg1);
if(!M2C_FIELD(arg0,s32*,0x34)) return 1;
a=M2C_FIELD(arg1,u32*,4); b=M2C_FIELD(arg1,u32*,8);
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
M2C_FIELD(arg0,s32*,0x30)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x30)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x30),0,M2C_FIELD(arg0,s32*,0x34)*4);
b=M2C_FIELD(arg1,u32*,8);
arg1=(u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
offset=0;
while(arg1 && arg1<end) {
b=M2C_FIELD(arg1,u32*,8); a=M2C_FIELD(arg1,u32*,4);
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x30)+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x30)+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x30)+offset),(s32)arg1,size);
offset+=4; arg1=(u8*)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0xFF);
if(M2C_FIELD(arg0,s32*,0x30)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
if(M2C_FIELD(arg0,s32**,0x30)[i]) { fn_8000D810(M2C_FIELD(arg0,void***,0x30)[i]); M2C_FIELD(arg0,s32**,0x30)[i]=0; }
}
if(M2C_FIELD(arg0,s32*,0x30)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x30));M2C_FIELD(arg0,s32*,0x30)=0;}
}
M2C_FIELD(arg0,s32*,0x34)=0; return 0;
}

#pragma use_lmw_stmw on
s32 fn_8016DBA4(void *arg0, s32 arg1, s32 arg2) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_800BE474(s32,M2C_UNK);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8000E67C(s32,s32);
void *fn_80141EB0(void*);
void *fn_80141A98(void*);
s32 fn_80141FBC(void*,void*,void*,void*,void*);
s32 fn_80141B3C(void*,void*,void*,void*,void*,void*);
M2C_UNK fn_803AD26C(void*);
extern const u8 lbl_803C0D70[];
u32 sp18[2],sp10[2],sp8[2];
void *buf=0,*anim=0;
u32 b,a,c;
u32 e,d;
void *p;
u32 size;
u32 i;
s32 offset;
void *obj,*chunk;
u32 chunkSize;
u32 j;
if(M2C_FIELD(arg1,u32*,0)!=0x41434946 || M2C_FIELD(arg2,u32*,0)!=0x41494E46) goto fail;
fn_803AD26C(sp18);fn_803AD26C(sp10);fn_803AD26C(sp8);
c=M2C_FIELD(arg1,u32*,8);
p=(u8*)arg1+(((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)));
a=M2C_FIELD(p,u32*,4);b=M2C_FIELD(p,u32*,8);
size=(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))+(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)));
if(!size) goto fail;
buf=fn_8037CF7C(size,0);
if(!buf) goto fail;
fn_8037EDD0((s32)buf,(s32)p,size);
fn_8000E67C(0x82,(s32)buf);
obj=fn_8000D760(0x34);if(obj)obj=fn_80141EB0(obj);
M2C_FIELD(arg0,void**,0x40)=obj;
if(!obj)goto fail;
if(!fn_80141FBC(obj,buf,sp18,sp10,sp8))goto fail;
c=M2C_FIELD(arg2,u32*,0x10);
M2C_FIELD(arg0,u32*,0x48)=(((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)));
if(!M2C_FIELD(arg0,u32*,0x48))return 1;
M2C_FIELD(arg0,s32*,0x44)=fn_8000D7B8(M2C_FIELD(arg0,u32*,0x48)*4);
if(!M2C_FIELD(arg0,s32*,0x44))goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x44),0,M2C_FIELD(arg0,u32*,0x48)*4);
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x48);offset+=4,i++){
chunk=(void*)fn_800BE474((s32)arg2,i);
e=M2C_FIELD(chunk,u32*,8);d=M2C_FIELD(chunk,u32*,4);
chunkSize=(((e>>24)|((e>>8)&0xFF00))|((e<<24)|((e<<8)&0xFF0000)))+(((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000)));
if(!chunkSize)goto fail;
anim=fn_8037CF7C(chunkSize,0);
if(!anim)goto fail;
fn_8037EDD0((s32)anim,(s32)chunk,chunkSize);fn_8000E67C(0x82,(s32)anim);
obj=fn_8000D760(0x68);if(obj)obj=fn_80141A98(obj);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x44)+offset)=obj;
obj=*(void**)((u8*)M2C_FIELD(arg0,void**,0x44)+offset);
if(!obj)goto fail;
if(!fn_80141B3C(obj,anim,M2C_FIELD(arg0,void**,0x40),sp18,sp10,sp8))goto fail;
if(anim){fn_8037D0E8(anim,0);anim=0;}
}
if(buf)fn_8037D0E8(buf,0);
return 1;
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x129);
if(M2C_FIELD(arg0,s32*,0x44)){
for(j=0;j<M2C_FIELD(arg0,u32*,0x48);j++){
obj=M2C_FIELD(arg0,void***,0x44)[j];
if(obj){
#pragma cplusplus on
delete (DelObj10*)obj;
#pragma cplusplus reset
M2C_FIELD(arg0,void***,0x44)[j]=0;
}
}
if(M2C_FIELD(arg0,s32*,0x44)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x44));M2C_FIELD(arg0,s32*,0x44)=0;}
}
obj=M2C_FIELD(arg0,void**,0x40);
M2C_FIELD(arg0,u32*,0x48)=0;
if(obj){
#pragma cplusplus on
delete (DelObj10*)obj;
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x40)=0;
}
if(buf)fn_8037D0E8(buf,0);
if(anim)fn_8037D0E8(anim,0);
return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8016DF24(void *arg0, s32 arg1) {
s32 fn_8000D7B8(s32);
void *fn_801B49EC(void *);
M2C_UNK fn_800BE474(s32,M2C_UNK);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000E67C(s32,s32);
M2C_UNK fn_801B4B80(void *,void *);
extern const u8 lbl_803C0D70[];
u32 a,b;
s32 offset;
void *buf=0;
void *input;
u32 i;
void *p,*obj;
u32 size,j;
if(M2C_FIELD(arg1,u32*,0)==0x55494E46) {
input=(void*)arg1;
a=M2C_FIELD(arg1,u32*,0x10);
a=((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000));
M2C_FIELD(arg0,u32*,0x3C)=a;
if(!a) return 1;
M2C_FIELD(arg0,s32*,0x38)=fn_8000D7B8(a*4);
if(M2C_FIELD(arg0,s32*,0x38)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x38),0,M2C_FIELD(arg0,u32*,0x3C)*4);
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x3C);offset+=4,i++) {
obj=fn_8000D760(0x804);
if(obj) obj=fn_801B49EC(obj);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x38)+offset)=obj;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x38)+offset)) goto fail;
p=(void*)fn_800BE474((s32)input,i);
a=M2C_FIELD(p,u32*,8); b=M2C_FIELD(p,u32*,4);
size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
if(!size) goto fail;
buf=fn_8037CF7C(size,0);
if(!buf) goto fail;
fn_8037EDD0((s32)buf,(s32)p,size);
fn_8000E67C(0x95,(s32)buf);
fn_801B4B80(*(void**)((u8*)M2C_FIELD(arg0,void**,0x38)+offset),buf);
if(buf) {fn_8037D0E8(buf,0);buf=0;}
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x159);
if(M2C_FIELD(arg0,s32*,0x38)) {
for(j=0;j<M2C_FIELD(arg0,u32*,0x3C);j++) {
obj=M2C_FIELD(arg0,void***,0x38)[j];
if(obj) {
#pragma cplusplus on
delete (DelObj10*)obj;
#pragma cplusplus reset
M2C_FIELD(arg0,void***,0x38)[j]=0;
}
}
if(M2C_FIELD(arg0,s32*,0x38)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x38));M2C_FIELD(arg0,s32*,0x38)=0;}
}
M2C_FIELD(arg0,u32*,0x3C)=0;
if(buf) fn_8037D0E8(buf,0);
return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016E150(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
extern const u8 lbl_803C0D70[];
u32 a,b,size,i;
s32 offset;
u8 *end;
void *mem;
if(M2C_FIELD(arg1,u32*,0)==0x55475233) {
if(!M2C_FIELD(arg0,s32*,0x34)) return 1;
a=M2C_FIELD(arg1,u32*,4); b=M2C_FIELD(arg1,u32*,8);
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
M2C_FIELD(arg0,s32*,0x20)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x20)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x20),0,M2C_FIELD(arg0,s32*,0x34)*4);
M2C_FIELD(arg0,s32*,0x24)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x24)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x24),0,M2C_FIELD(arg0,s32*,0x34)*4);
b=M2C_FIELD(arg1,u32*,8);
arg1=(u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
offset=0;
while(arg1 && arg1<end) {
b=M2C_FIELD(arg1,u32*,8); a=M2C_FIELD(arg1,u32*,4);
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x20)+offset),(s32)arg1,size);
mem=fn_8000D760(0x7C);
if(mem) mem=fn_800AF588(mem,0,0);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset)=mem;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset)) goto fail;
fn_800AF6DC(*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset),*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+offset),0);
offset+=4; arg1=(u8*)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x18B);
if(M2C_FIELD(arg0,s32*,0x38)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
if(M2C_FIELD(arg0,DelObj10***,0x24)[i]) { delete M2C_FIELD(arg0,DelObj10***,0x24)[i]; M2C_FIELD(arg0,DelObj10***,0x24)[i]=0; }
}
if(M2C_FIELD(arg0,s32*,0x24)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x24));M2C_FIELD(arg0,s32*,0x24)=0;}
}
return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 fn_8016E3B4(void *arg0, void *arg1) {
s32 *fn_800BE5A4(s32 *);
extern const u8 lbl_803C0D70[];
s32 offset;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(M2C_FIELD(arg1,u32*,0)==0x55475233){
size.value=M2C_FIELD(arg1,u32*,4);
off.value=M2C_FIELD(arg1,u32*,8);
off.value=((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24));
size.value=(((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(M2C_FIELD(arg0,void**,0x24)){
offset=0;
while(p && (u32)p<end){
void *obj=*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset);
if(!obj) goto fail;
fn_800AF6DC(obj,p,0);
offset+=4;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x1B7);
if(M2C_FIELD(arg0,s32*,0x38)){
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
DelObj10 *obj=M2C_FIELD(arg0,DelObj10***,0x24)[i];
if(obj){delete obj;M2C_FIELD(arg0,DelObj10***,0x24)[i]=0;}
}
if(M2C_FIELD(arg0,s32*,0x24)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x24)); M2C_FIELD(arg0,s32*,0x24)=0;}
}
return 0;
}
#pragma opt_propagation reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8016E520(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
extern const u8 lbl_803C0D70[];
u32 a,b,size,i;
s32 offset;
u8 *end;
void *mem;
if(M2C_FIELD(arg1,u32*,0)==0x55414352) {
a=M2C_FIELD(arg1,u32*,4); b=M2C_FIELD(arg1,u32*,8);
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
M2C_FIELD(arg0,s32*,0x28)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x28)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x28),0,M2C_FIELD(arg0,s32*,0x34)*4);
M2C_FIELD(arg0,s32*,0x2C)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x2C)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x2C),0,M2C_FIELD(arg0,s32*,0x34)*4);
b=M2C_FIELD(arg1,u32*,8);
arg1=(u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
offset=0;
while(arg1 && arg1<end) {
b=M2C_FIELD(arg1,u32*,8); a=M2C_FIELD(arg1,u32*,4);
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x28)+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x28)+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x28)+offset),(s32)arg1,size);
mem=fn_8001BB14(0x3C);
if(mem) mem=fn_8001E1F0(mem,*(void**)((u8*)M2C_FIELD(arg0,void**,0x28)+offset));
*(void**)((u8*)M2C_FIELD(arg0,void**,0x2C)+offset)=mem;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x2C)+offset)) goto fail;
offset+=4; arg1=(u8*)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x1E3);
if(M2C_FIELD(arg0,s32*,0x38)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
if(M2C_FIELD(arg0,DelObj4***,0x2C)[i]) { delete M2C_FIELD(arg0,DelObj4***,0x2C)[i]; M2C_FIELD(arg0,DelObj4***,0x2C)[i]=0; }
}
if(M2C_FIELD(arg0,s32*,0x2C)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x2C));M2C_FIELD(arg0,s32*,0x2C)=0;}
}
return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 *fn_800BE5A4(s32 *);
extern "C" s32 fn_8016E764(void *arg0, void *arg1) {
s32 *fn_800BE5A4(s32 *);
extern const u8 lbl_803C0D70[];
s32 offset;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(M2C_FIELD(arg1,u32*,0)==0x55414352){
size.value=M2C_FIELD(arg1,u32*,4);
off.value=M2C_FIELD(arg1,u32*,8);
off.value=((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24));
size.value=(((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(M2C_FIELD(arg0,void**,0x2C)){
offset=0;
while(p && (u32)p<end){
void *obj=*(void**)((u8*)M2C_FIELD(arg0,void**,0x2C)+offset);
if(!obj) goto fail;
fn_8001FB40(obj,p,0);
offset+=4;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x213);
if(M2C_FIELD(arg0,s32*,0x38)){
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
DelObj4 *obj=M2C_FIELD(arg0,DelObj4***,0x2C)[i];
if(obj){delete obj;M2C_FIELD(arg0,DelObj4***,0x2C)[i]=0;}
}
if(M2C_FIELD(arg0,s32*,0x2C)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x2C)); M2C_FIELD(arg0,s32*,0x2C)=0;}
}
return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E8D0(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F47) {
        mem = fn_8000D760(0x7C);
        if (mem != NULL) {
            mem = fn_800AF588(mem, 0, 0);
        }
        M2C_FIELD(arg0, DelObj10 **, 0x6C) = (DelObj10 *)mem;
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            if (fn_800AF6DC(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x243);
    if (M2C_FIELD(arg0, DelObj10 **, 0x6C) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x6C);
        M2C_FIELD(arg0, DelObj10 **, 0x6C) = 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E9B4(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F47 && M2C_FIELD(arg0, DelObj10 **, 0x6C) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        if (fn_800AF6DC(M2C_FIELD(arg0, DelObj10 **, 0x6C), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
            return 1;
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x275);
    if (M2C_FIELD(arg0, DelObj10 **, 0x6C) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x6C);
        M2C_FIELD(arg0, DelObj10 **, 0x6C) = 0;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8016EA70(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F41) {
        mem = fn_8001BB14(0x3C);
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            mem = fn_8001E1F0(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        }
        M2C_FIELD(arg0, DelObj4 **, 0x70) = (DelObj4 *)mem;
        if (mem != NULL) {
            return 1;
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x2A7);
    if (M2C_FIELD(arg0, DelObj4 **, 0x70) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x70);
        M2C_FIELD(arg0, DelObj4 **, 0x70) = 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016EB3C(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F41 && M2C_FIELD(arg0, DelObj4 **, 0x70) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        fn_8001FB40(M2C_FIELD(arg0, DelObj4 **, 0x70), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0);
        return 1;
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x2DD);
    if (M2C_FIELD(arg0, DelObj4 **, 0x70) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x70);
        M2C_FIELD(arg0, DelObj4 **, 0x70) = 0;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8016EBF0(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55435552) {
        mem = fn_8001BB14(0x3C);
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            mem = fn_8001E1F0(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        }
        M2C_FIELD(arg0, DelObj4 **, 0x74) = (DelObj4 *)mem;
        if (mem != NULL) {
            return 1;
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x313);
    if (M2C_FIELD(arg0, DelObj4 **, 0x74) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x74);
        M2C_FIELD(arg0, DelObj4 **, 0x74) = 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016ECBC(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55435552 && M2C_FIELD(arg0, DelObj4 **, 0x74) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        fn_8001FB40(M2C_FIELD(arg0, DelObj4 **, 0x74), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0);
        return 1;
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x341);
    if (M2C_FIELD(arg0, DelObj4 **, 0x74) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x74);
        M2C_FIELD(arg0, DelObj4 **, 0x74) = 0;
    }
    return 0;
}

#pragma use_lmw_stmw on
extern "C" s32 fn_8016ED70(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    void *fn_80370FFC(void *, void *, s32);
    void *fn_8036FC04(void *, void *, void *);
    u32 raw;
    u32 f1, e1, f2, e2, f3, e3;
    u8 *p1, *p2, *p3, *p4, *p5;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55534741) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        p1 = (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        raw = M2C_FIELD(p1, u32 *, 8);
        p2 = p1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        e1 = M2C_FIELD(p2, u32 *, 8);
        f1 = M2C_FIELD(p2, u32 *, 4);
        p3 = (u8 *)((((e1 << 24) | ((e1 << 8) & 0xFF0000) | ((e1 >> 8) & 0xFF00) | (e1 >> 24))) + (u32)p2
                  + (((f1 << 24) | ((f1 << 8) & 0xFF0000) | ((f1 >> 8) & 0xFF00) | (f1 >> 24))));
        e2 = M2C_FIELD(p3, u32 *, 8);
        f2 = M2C_FIELD(p3, u32 *, 4);
        p4 = (u8 *)((((e2 << 24) | ((e2 << 8) & 0xFF0000) | ((e2 >> 8) & 0xFF00) | (e2 >> 24))) + (u32)p3
                  + (((f2 << 24) | ((f2 << 8) & 0xFF0000) | ((f2 >> 8) & 0xFF00) | (f2 >> 24))));
        e3 = M2C_FIELD(p4, u32 *, 8);
        f3 = M2C_FIELD(p4, u32 *, 4);
        p5 = (u8 *)((((e3 << 24) | ((e3 << 8) & 0xFF0000) | ((e3 >> 8) & 0xFF00) | (e3 >> 24))) + (u32)p4
                  + (((f3 << 24) | ((f3 << 8) & 0xFF0000) | ((f3 >> 8) & 0xFF00) | (f3 >> 24))));
        mem = fn_8000D760(0x48);
        if (mem != NULL) {
            mem = fn_80370FFC(mem, p3, 0);
        }
        M2C_FIELD(arg0, VChild **, 0x80) = (VChild *)mem;
        if (mem != NULL) {
            mem = fn_8000D760(0x80);
            if (mem != NULL) {
                mem = fn_8036FC04(mem, p2, M2C_FIELD(arg0, VChild **, 0x80));
            }
            M2C_FIELD(arg0, VChild **, 0x7C) = (VChild *)mem;
            if (mem != NULL) {
                mem = fn_8000D760(0x48);
                if (mem != NULL) {
                    mem = fn_80370FFC(mem, p5, 0);
                }
                M2C_FIELD(arg0, VChild **, 0x88) = (VChild *)mem;
                if (M2C_FIELD(arg0, VChild **, 0x80) != NULL) {
                    mem = fn_8000D760(0x80);
                    if (mem != NULL) {
                        mem = fn_8036FC04(mem, p4, M2C_FIELD(arg0, VChild **, 0x88));
                    }
                    M2C_FIELD(arg0, VChild **, 0x84) = (VChild *)mem;
                    if (M2C_FIELD(arg0, VChild **, 0x7C) != NULL) {
                        return 1;
                    }
                }
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x36F);
    if (M2C_FIELD(arg0, VChild **, 0x7C) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x7C)->slot3();
        M2C_FIELD(arg0, void **, 0x7C) = NULL;
    }
    if (M2C_FIELD(arg0, VChild **, 0x80) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x80)->slot3();
        M2C_FIELD(arg0, void **, 0x80) = NULL;
    }
    return 0;
}
#pragma use_lmw_stmw reset

extern "C" s32 fn_8016EF98(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x41524D53) {
        mem = fn_8000D760(0x7C);
        if (mem != NULL) {
            mem = fn_800AF588(mem, 0, 0);
        }
        M2C_FIELD(arg0, DelObj10 **, 0x78) = (DelObj10 *)mem;
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            if (fn_800AF6DC(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x3A1);
    if (M2C_FIELD(arg0, DelObj10 **, 0x78) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x78);
        M2C_FIELD(arg0, DelObj10 **, 0x78) = 0;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8016F07C(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x41524D53 && M2C_FIELD(arg0, DelObj10 **, 0x78) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        if (fn_800AF6DC(M2C_FIELD(arg0, DelObj10 **, 0x78), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x68) != 0xB) {
                fn_8000ED4C((const char *)lbl_803C0D70 + 0x3C9, M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x68), 0xB);
            } else {
                return 1;
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x41B);
    if (M2C_FIELD(arg0, DelObj10 **, 0x78) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x78);
        M2C_FIELD(arg0, DelObj10 **, 0x78) = 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8016F290(void *arg0) {
    extern void *lbl_8056FF30;
    extern const u8 lbl_803C11B8[];
    DelObj10 *owned;

    owned = M2C_FIELD(arg0, DelObj10 **, 0x50);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    lbl_8056FF30 = NULL;
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
    fn_8000ECA8((const char *)lbl_803C11B8 + 0x4E);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void fn_8016F310(void *arg0) {
    void fn_8016FDC8(void *);
    s32 flags = M2C_FIELD(arg0, s32 *, 4);

    if (flags & 0x20000000) {
        if (!(flags & 1)) {
            fn_8016FDC8(arg0);
        }
    }
}

#pragma cplusplus reset

void fn_8016F32C(void *arg0) {
    M2C_UNK fn_800B1034(s32);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        fn_800B1034(M2C_FIELD(arg0, s32 *, 0x50));
    }
}

void fn_8016F344(void) {

}

void fn_8016F348(void *arg0) {
    extern void *lbl_8056FFC8;
    extern f32 lbl_805731F4;
    f32 step;
    u32 masked;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) && M2C_FIELD(arg0, s32 *, 0x60) == 5) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_805731F4 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x5C) += step;
    }
}

#pragma opt_unsigned_compare off
void fn_8016F398(void *arg0) {
M2C_UNK fn_8016F840(void *, s32);
s32 fn_801887C4(void);
void fn_801732D0(void *);
void fn_80173718(void *);
void fn_80173AAC(void *);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern f32 lbl_805731F4;
s32 flags=M2C_FIELD(arg0,s32*,4);
s32 state;
s32 mode;
f32 value;
void *data;
s32 *entry;
if(flags & 0x20000000) {
mode=M2C_FIELD(arg0,s32*,0x60);
if(mode < 1) goto other;
if(mode <= 3) goto active;
other:
if(mode < 6) return;
if(mode <= 8) goto high;
return;
active:
if(flags & 0x10) {
if(fn_801887C4()!=0 || lbl_805731F4 != (value=M2C_FIELD(lbl_8056FFBC,f32*,0x30A8))) {
M2C_FIELD(arg0,s32*,4)&=~0x10;
fn_8016F840(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,4));
}
} else if((flags & 0x20) && fn_801887C4()==0) {
M2C_FIELD(arg0,s32*,4)|=0x10;
fn_8016F840(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,8));
}
if(fn_801887C4()==0) M2C_FIELD(arg0,s32*,4)&=~0x20;
else M2C_FIELD(arg0,s32*,4)|=0x20;
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
entry=data ? (s32*)(M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C) : 0;
state=entry ? *entry : 0;
if(state < 1) goto zero;
if(state <= 2) goto low;
zero: if(state != 0) return;
fn_801732D0(arg0); return;
low: fn_80173718(arg0); return;
high: fn_80173AAC(arg0);
}
}

#pragma global_optimizer off
void fn_8016F50C(void *unused,void *actor,void *out,void *pos,s32 index) {
 s32 *fn_801C116C(void*);
 M2C_UNK fn_801C8D28(void*);
 f32 fn_80377728(void*,void*);
 void fn_8039E270(void*,s32);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);
 void fn_803A1018(void*,void*,void*);
 void fn_803A12B0(void*,void*,f32);
 extern void *lbl_8056FF68,*lbl_8056FFBC;
 extern f32 lbl_805731F4; extern const f32 lbl_805731F8;
 f32 mat[12];
 QuatA040 p,d,v1,v2,v3,t1,t2,t3;
 void *cfg,*entry,*table,*row;
 s32 flip;
 f32 distance, zero, depth;
 s32 group;
 table=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20);
 row=(u8*)table+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c;
 entry=M2C_FIELD((u8*)row+index*4,void**,0x140);
 fn_801C8D28(actor);
 p.x=M2C_FIELD(actor,f32*,0x4ac);p.y=M2C_FIELD(actor,f32*,0x4b0);p.z=M2C_FIELD(actor,f32*,0x4b4);p.w=M2C_FIELD(actor,f32*,0x4b8);
 cfg=fn_801C116C(actor);flip=0;
 if(M2C_FIELD(actor,s32*,0x45c)!=2){
 if(M2C_FIELD(actor,void**,0x46c)){
 fn_801C8D28(actor);distance=fn_80377728((u8*)actor+0x4ac,(u8*)actor+0x444);
 }else distance=fn_80377728((u8*)actor+0xbc,(u8*)actor+0x444);
 fn_803A1018(&d,(u8*)actor+0x434,(u8*)cfg+0x80);
 if((M2C_FIELD(fn_801C116C(actor),s32*,0x100)==0 && d.y>=lbl_805731F4) || (M2C_FIELD(fn_801C116C(actor),s32*,0x100)!=0 && d.y<lbl_805731F4)){
 fn_803A12B0(&t1,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)-distance);v1=t1;p.x-=v1.x;p.y-=v1.y;p.z-=v1.z;
 }else if(M2C_FIELD(lbl_8056FF68,s32*,0)==9 && M2C_FIELD(lbl_8056FF68,s32*,8)==1){
 fn_803A12B0(&t2,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)-distance);v2=t2;p.x-=v2.x;p.y-=v2.y;p.z-=v2.z;
 }else{
 fn_803A12B0(&t3,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)+distance);v3=t3;flip=1;p.x+=v3.x;p.y+=v3.y;p.z+=v3.z;
 }
 }
 if(pos){M2C_FIELD(pos,f32*,0)=p.x;M2C_FIELD(pos,f32*,4)=p.y;M2C_FIELD(pos,f32*,8)=p.z;M2C_FIELD(pos,f32*,12)=p.w;}
 if(out){
 fn_801C8D28(actor);fn_8039E270(mat,(s32)actor+0x404);
 if(flip)fn_8039E9C0(mat,mat,0x8000);
 fn_8039E544(mat,&p);
 depth=M2C_FIELD(entry,f32*,0x30);zero=lbl_805731F4;
 M2C_FIELD(out,f32*,0)=zero;M2C_FIELD(out,f32*,4)=zero;M2C_FIELD(out,f32*,8)=depth;M2C_FIELD(out,f32*,12)=lbl_805731F8;
 fn_8039E5C8(out,mat,out);
 }
}
#pragma global_optimizer reset
M2C_UNK fn_8016F840(void *arg0, s32 arg1) {
    f32 fn_80381588(u32);
    extern const f32 lbl_805731F8;
    void *p;

    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0xA8) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0x68) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0xC4) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0xE0) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
}

#pragma dont_inline on
void fn_8016F920(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xA0) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x60) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xBC) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xD8) = arg1;
}
#pragma dont_inline off

void fn_8016F948(void *arg0, s32 arg1, f32 farg0) {
    void fn_8016FDC8();
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
    fn_8016FDC8();
}

void fn_8016F954(s32 arg0) {
 M2C_UNK fn_80173150(void*);M2C_UNK fn_801C8D28(void*);
 void fn_8035E898(void*,void*); M2C_UNK fn_803A1240();
 void *fn_80174E00(void*,s8);void *fn_80174E6C(void*,s32);
 void fn_8006063C(void*,void*);
 s32 fn_80060E00(s32,void*,s32,s32,s32);
 extern void *lbl_8056FF30,*lbl_8056FF68;
 u8 shape[0x88];
 s32 hit[5];
 QuatA040 direction,origin,camera,position,copy,tmp;
 void *actor,*world,*p;
 if(!lbl_8056FF30)return;
 M2C_FIELD(lbl_8056FF30,u32*,4)&=~0x10;
 M2C_FIELD(lbl_8056FF30,s32*,0x68)=arg0;
 actor=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0);
 if(!actor)return;
 fn_80173150(lbl_8056FF30);
 if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(actor,u32*,0x454)){
 M2C_FIELD(lbl_8056FF30,u32*,4)|=0x800;return;
 }
 fn_8035E898(M2C_FIELD(M2C_FIELD(lbl_8056FF30,void**,0x50),void**,0x14),&camera);
 fn_801C8D28(actor);
 assignA040(&position,(QuatA040*)((u8*)actor+0x4AC));
 world=M2C_FIELD(lbl_8056FFBC,void**,0x60);
 if(world) {
 M2C_FIELD(world,u32*,0xF4)=(M2C_FIELD(world,u32*,0xF4)|8)&~0x10;
 hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
 assignA040(&origin,&camera);
 fn_803A1240(&tmp,&position,&camera);copy=tmp;
 assignA040(&direction,&copy);
 fn_80174E00(shape,3);
 *(QuatA040*)(shape)=origin;*(QuatA040*)(shape+16)=direction;
 M2C_FIELD(shape,s32*,0x40)=4;
 fn_8006063C(shape+0x4C,shape);
 p=world;if(world)p=(u8*)world+0x104;
 if(fn_80060E00((s32)((u8*)world+0x48),p,(s32)shape,(s32)hit,1)){
 M2C_FIELD(lbl_8056FF30,u32*,4)|=0x800;
 fn_80174E6C(shape,-1);return;
 }
 fn_80174E6C(shape,-1);
 }
}

void fn_8016FB80(s32 arg0) {
    extern void *lbl_8056FF30;
    M2C_UNK fn_80173150(void *);

    if (lbl_8056FF30 != NULL) {
        M2C_FIELD(lbl_8056FF30, s32 *, 0x60) = arg0;
        fn_80173150(lbl_8056FF30);
    }
}

void fn_8016FB9C(void *arg0) {
    f32 *var_r5;
    void *temp;

    M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0x118) = M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x11C) = M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x120) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x124) = M2C_FIELD(arg0, s32 *, 0x78);
    temp = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(temp, s32 *, 0xE8) != 0) {
        var_r5 = (f32 *)((u8 *)temp + 0x100);
    } else {
        var_r5 = (f32 *)((u8 *)temp + 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = var_r5[0];
    M2C_FIELD(arg0, f32 *, 0xFC) = var_r5[1];
    M2C_FIELD(arg0, f32 *, 0x100) = var_r5[2];
    M2C_FIELD(arg0, f32 *, 0x104) = var_r5[3];
    temp = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(temp, s32 *, 0xE8) != 0) {
        var_r5 = (f32 *)((u8 *)temp + 0x110);
    } else {
        var_r5 = (f32 *)((u8 *)temp + 0x90);
    }
    M2C_FIELD(arg0, f32 *, 0x108) = var_r5[0];
    M2C_FIELD(arg0, f32 *, 0x10C) = var_r5[1];
    M2C_FIELD(arg0, f32 *, 0x110) = var_r5[2];
    M2C_FIELD(arg0, f32 *, 0x114) = var_r5[3];
    temp = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x128) = M2C_FIELD(temp, s32 *, 0xE8) != 0 ? M2C_FIELD(temp, s32 *, 0x120) : M2C_FIELD(temp, s32 *, 0xB8);
    temp = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x12C) = M2C_FIELD(temp, s32 *, 0xE8) != 0 ? M2C_FIELD(temp, s32 *, 0x124) : M2C_FIELD(temp, s32 *, 0xD4);
    M2C_FIELD(arg0, s32 *, 0xF0) += 1;
}

void fn_8016FC8C(void *arg0) {
void *p;
s32 v;
M2C_FIELD(arg0,s32*,0x60)=M2C_FIELD(arg0,s32*,0xF4);
p=M2C_FIELD(arg0,void**,0x50);
M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x118); M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x11C); M2C_FIELD(arg0,s32*,0x74)=M2C_FIELD(arg0,s32*,0x120); M2C_FIELD(arg0,s32*,0x78)=M2C_FIELD(arg0,s32*,0x124);
M2C_FIELD(p,f32*,48)=M2C_FIELD(arg0,f32*,248);
M2C_FIELD(p,f32*,52)=M2C_FIELD(arg0,f32*,252);
M2C_FIELD(p,f32*,56)=M2C_FIELD(arg0,f32*,256);
M2C_FIELD(p,f32*,60)=M2C_FIELD(arg0,f32*,260);
M2C_FIELD(p,f32*,80)=M2C_FIELD(arg0,f32*,248);
M2C_FIELD(p,f32*,84)=M2C_FIELD(arg0,f32*,252);
M2C_FIELD(p,f32*,88)=M2C_FIELD(arg0,f32*,256);
M2C_FIELD(p,f32*,92)=M2C_FIELD(arg0,f32*,260);
M2C_FIELD(p,f32*,64)=M2C_FIELD(arg0,f32*,248);
M2C_FIELD(p,f32*,68)=M2C_FIELD(arg0,f32*,252);
M2C_FIELD(p,f32*,72)=M2C_FIELD(arg0,f32*,256);
M2C_FIELD(p,f32*,76)=M2C_FIELD(arg0,f32*,260);
M2C_FIELD(p,s32*,108)=1;
p=M2C_FIELD(arg0,void**,0x50);
M2C_FIELD(p,f32*,112)=M2C_FIELD(arg0,f32*,264);
M2C_FIELD(p,f32*,116)=M2C_FIELD(arg0,f32*,268);
M2C_FIELD(p,f32*,120)=M2C_FIELD(arg0,f32*,272);
M2C_FIELD(p,f32*,124)=M2C_FIELD(arg0,f32*,276);
M2C_FIELD(p,f32*,144)=M2C_FIELD(arg0,f32*,264);
M2C_FIELD(p,f32*,148)=M2C_FIELD(arg0,f32*,268);
M2C_FIELD(p,f32*,152)=M2C_FIELD(arg0,f32*,272);
M2C_FIELD(p,f32*,156)=M2C_FIELD(arg0,f32*,276);
M2C_FIELD(p,f32*,128)=M2C_FIELD(arg0,f32*,264);
M2C_FIELD(p,f32*,132)=M2C_FIELD(arg0,f32*,268);
M2C_FIELD(p,f32*,136)=M2C_FIELD(arg0,f32*,272);
M2C_FIELD(p,f32*,140)=M2C_FIELD(arg0,f32*,276);
M2C_FIELD(p,s32*,172)=1;
p=M2C_FIELD(arg0,void**,0x50); v=M2C_FIELD(arg0,s32*,296);
M2C_FIELD(p,s32*,176)=v;
M2C_FIELD(p,s32*,184)=v;
M2C_FIELD(p,s32*,180)=v;
M2C_FIELD(p,s32*,200)=1;
p=M2C_FIELD(arg0,void**,0x50); v=M2C_FIELD(arg0,s32*,300);
M2C_FIELD(p,s32*,204)=v;
M2C_FIELD(p,s32*,212)=v;
M2C_FIELD(p,s32*,208)=v;
M2C_FIELD(p,s32*,228)=1;
M2C_FIELD(arg0,s32*,0xF0)--;
}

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
extern const f32 lbl_80573200;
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
? lbl_80573200 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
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
void fn_80170570(void *arg0, void *arg1) {
    typedef struct { QuatA040 p, n; } Hit8;
    typedef struct { QuatA040 origin, dir; } Ray8;
    extern const f32 lbl_80573200, lbl_80573208;
    extern const f32 lbl_80573204;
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
    if (lbl_80573200 == M2C_FIELD(lbl_8056FFBC, f32 *, 0x3094)) {
        if (M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4) > lbl_80573200 && (M2C_FIELD(arg1, u32 *, 0xA8) & 1)) {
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
            v68.y = lbl_80573200;
            v68.z = vz;
            v68.w = lbl_80573204;
            fn_803A1100(&v68, &v68);
            fn_803A1018(&t58, &res[1], &v68);
            saved = M2C_FIELD(arg0, s32 *, 0x70);
            M2C_FIELD(arg0, s32 *, 0x70) += (t58.y >= lbl_80573200) ? -M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x20)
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
    M2C_FIELD(arg0, s32 *, 0x70) = fn_80381544(lbl_80573208 * (f32)fn_8022457C(dx, dz));
    fn_80174E6C(shape, -1);
}
#pragma pop

#pragma opt_strength_reduction reset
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
void fn_80170D1C(void *arg0) {
extern void *lbl_8056FF68;
extern const f32 lbl_80573200;
extern f32 lbl_8057320C;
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
fn_803A12B0(&t2,&sum,lbl_8057320C);scaled=t2;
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
zero=lbl_80573200;one=lbl_80573204;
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
    extern const f32 lbl_80573208;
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
        M2C_FIELD(arg0, s32 *, 0x70) = fn_80381544(lbl_80573208 * (f32)fn_8022457C(dx, dz));
    }
}

#pragma push
#pragma opt_common_subs off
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
if(t>=lbl_80573204) {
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

void fn_80171598(void *arg0,void *arg1,void *arg2,void *arg3) {
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);
 s32 fn_801C113C(void*);
 extern const f32 lbl_80573200,lbl_80573210,lbl_80573214,lbl_80573218,lbl_8057321C,lbl_80573220,lbl_80573224,lbl_80573228,lbl_8057322C,lbl_80573230;
 f32 matrix[12],vec[3];
 void *first,*second,*data,*g;
 s32 angle;
 f32 value,limit;
 if(M2C_FIELD(arg0,u32*,4)&0x400) {
 data=M2C_FIELD(arg0,void**,0x54);first=(u8*)data+0x3C;second=(u8*)data+0x48;
 } else {data=M2C_FIELD(arg0,void**,0x54);first=(u8*)data+0x24;second=(u8*)data+0x30;}
 vec[0]=lbl_80573200;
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
 M2C_FIELD(arg3,f32*,4)+=M2C_FIELD(data,f32*,0x24)*((lbl_80573210*value)/M2C_FIELD(data,f32*,0x10));
 } else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)) {
 value=fn_80381560(-angle);data=M2C_FIELD(arg0,void**,0x58);
 value=M2C_FIELD(arg3,f32*,4)-M2C_FIELD(data,f32*,0x28)*((lbl_80573210*value)/M2C_FIELD(data,f32*,12));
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
 M2C_FIELD(arg2,f32*,0)-=lbl_80573214;M2C_FIELD(arg2,f32*,8)+=lbl_80573218;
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
 M2C_FIELD(arg2,f32*,0)-=lbl_80573214;M2C_FIELD(arg2,f32*,8)-=lbl_80573218;
 fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,680);
 break;
 }
 }
 if(M2C_FIELD(arg1,u32*,0xAC)&0x100) {
 M2C_FIELD(arg2,f32*,0)=lbl_8057321C;M2C_FIELD(arg2,f32*,4)=lbl_80573220;M2C_FIELD(arg2,f32*,8)=lbl_80573224;
 M2C_FIELD(arg3,f32*,0)=lbl_80573228;M2C_FIELD(arg3,f32*,4)=lbl_8057322C;M2C_FIELD(arg3,f32*,8)=lbl_80573230;
 }
}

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
    extern const f32 lbl_80573200, lbl_80573210, lbl_80573214, lbl_80573234, lbl_80573238, lbl_8057323C, lbl_80573240, lbl_80573244, lbl_80573248, lbl_8057324C;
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
            c.y += lbl_80573234;
            break;
        case 2001:
        case 2002:
        case 2003:
            c.y += lbl_80573238;
            break;
        default:
            c.y += lbl_8057323C;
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
        M2C_FIELD(arg3, f32 *, 4) -= M2C_FIELD(data, f32 *, 0x24) * ((lbl_80573210 * k) / M2C_FIELD(data, f32 *, 0x10));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x18)) {
        k = fn_80381560(-angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 4) += M2C_FIELD(data, f32 *, 0x28) * ((lbl_80573210 * k) / M2C_FIELD(data, f32 *, 0xC));
    }
    angle = M2C_FIELD(arg0, s32 *, 0x70);
    if (angle >= 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x14)) {
        k = fn_80381560(angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 0) -= M2C_FIELD(data, f32 *, 0x20) * ((lbl_80573210 * k) / M2C_FIELD(data, f32 *, 0x8));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x14)) {
        k = fn_80381560(-angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 0) += M2C_FIELD(data, f32 *, 0x20) * ((lbl_80573210 * k) / M2C_FIELD(data, f32 *, 0x8));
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
        y = lbl_80573200;
        z = M2C_FIELD(data, f32 *, 0x30);
        x = M2C_FIELD(data, f32 *, 0x24);
        w = lbl_80573204;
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
        M2C_FIELD(arg2, f32 *, 4) = lbl_80573200;
        M2C_FIELD(arg2, f32 *, 8) = z;
        M2C_FIELD(arg2, f32 *, 0) = x;
        M2C_FIELD(arg2, f32 *, 12) = lbl_80573204;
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
            M2C_FIELD(arg2, f32 *, 0) -= lbl_80573240;
            M2C_FIELD(arg2, f32 *, 4) -= lbl_80573244;
            fn_801C8D28(arg1);
            M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg3, f32 *, 4) += lbl_80573248;
            break;
        case 2001:
            fn_801C8D28(arg1);
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg2, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg2, f32 *, 0) -= lbl_80573214;
            M2C_FIELD(arg2, f32 *, 8) += lbl_8057324C;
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
void fn_80171E40(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035A0[16];
    extern u8 lbl_804035B0[16];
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

void fn_80171EE4(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035C0[16];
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
void fn_80171F90(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035D0[16];
    extern u8 lbl_804035E0[16];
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

void fn_80172034(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035F0[16];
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
 extern const f32 lbl_80573200,lbl_80573210;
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
 if(lbl_80573200==a[0] && lbl_80573200==a[1] && lbl_80573200==a[2] && lbl_80573200==b[0] && lbl_80573200==b[1] && lbl_80573200==b[2]){
 fn_80171598(arg0,arg1,arg2,arg3);return;
 }
 cfg=M2C_FIELD(arg0,void**,0x54);
 y[0]=b[1]+M2C_FIELD(cfg,f32*,0x24)-M2C_FIELD(cfg,f32*,0x28); y[1]=b[1];y[2]=b[1]+M2C_FIELD(cfg,f32*,0x2c)-M2C_FIELD(cfg,f32*,0x28);
 b[2]=fn_8039DF9C(b[0],b[2]);
 z[0]=b[2]+M2C_FIELD(cfg,f32*,0x30)-M2C_FIELD(cfg,f32*,0x34);z[1]=b[2];z[2]=b[2]+M2C_FIELD(cfg,f32*,0x38)-M2C_FIELD(cfg,f32*,0x34);
 b[0]=lbl_80573200;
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
 M2C_FIELD(arg3,f32*,4)=M2C_FIELD(cfg,f32*,0x24)*((lbl_80573210*val)/M2C_FIELD(cfg,f32*,0x10))+M2C_FIELD(arg3,f32*,4);
 }else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)){
 val=fn_80381560(-step);cfg=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg3,f32*,4)-M2C_FIELD(cfg,f32*,0x28)*((lbl_80573210*val)/M2C_FIELD(cfg,f32*,0xc));
 limit=M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0)+M2C_FIELD(arg1,f32*,0xc0);
 if(M2C_FIELD(arg3,f32*,4)<limit)M2C_FIELD(arg3,f32*,4)=limit;
 }
 fn_8039E28C(mat);fn_8039E544(mat,arg3);fn_8039E9C0(mat,mat,M2C_FIELD(arg0,s32*,0x70));fn_8039E5C8(arg2,mat,b);
}

#pragma push
#pragma global_optimizer off
void fn_801723EC(void *arg0,void *arg1,void *arg2,void *arg3){
void fn_801718B8(void*,void*,void*,void*);
M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E5C8(void*,void*,void*);M2C_UNK fn_8039E97C(void*,void*,s32);M2C_UNK fn_8039E9C0(void*,void*,s32);
void fn_803A11D0(void*,void*,void*);
extern void *lbl_8056FF68,*lbl_8056FFBC,*lbl_8056FF30;
extern const f32 lbl_80573200,lbl_80573210;
f32 matrix[12];QuatA040 rot,a,b,sum,tmp;
void *actorData,*verticalData,*verticalData2,*horizontalData,*horizontalData2,*sceneData,*sceneEntry,*p,*q,*g; s32 actorId;s32 angle,flag;f32 value,dx,dz;
actorData=M2C_FIELD(arg1,void**,0x238);
if(M2C_FIELD(arg0,u32*,4)&0x100){
assignA040(&a,(QuatA040*)((u8*)actorData+0x734));assignA040(&b,(QuatA040*)((u8*)actorData+0x744));
}else{
assignA040(&a,(QuatA040*)((u8*)actorData+0x754));assignA040(&b,(QuatA040*)((u8*)actorData+0x764));
}
if(lbl_80573200==a.x&&lbl_80573200==a.y&&lbl_80573200==a.z&&lbl_80573200==b.x&&lbl_80573200==b.y&&lbl_80573200==b.z){fn_801718B8(arg0,arg1,arg2,arg3);return;}
p=M2C_FIELD(arg1,void**,0x46C);
if(p)assignA040(&rot,(QuatA040*)((u8*)p+0xBC));
else assignA040(&rot,(QuatA040*)((u8*)arg1+0xBC));
fn_803A11D0(&tmp,&rot,&a);
sum=tmp;assignA040(arg3,&sum);
angle=M2C_FIELD(arg0,s32*,0x6C);
if(angle>=0&&M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1C)){
value=fn_80381560(angle);verticalData=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,4)-=M2C_FIELD(verticalData,f32*,0x24)*(lbl_80573210*value/M2C_FIELD(verticalData,f32*,0x10));
}else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)){
value=fn_80381560(-angle);verticalData2=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,4)+=M2C_FIELD(verticalData2,f32*,0x28)*(lbl_80573210*value/M2C_FIELD(verticalData2,f32*,0xC));
}
angle=M2C_FIELD(arg0,s32*,0x70);
if(angle>=0&&M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x14)){
value=fn_80381560(angle);horizontalData=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,0)-=M2C_FIELD(horizontalData,f32*,0x20)*(lbl_80573210*value/M2C_FIELD(horizontalData,f32*,8));
}else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x14)){
value=fn_80381560(-angle);horizontalData2=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,0)+=M2C_FIELD(horizontalData2,f32*,0x20)*(lbl_80573210*value/M2C_FIELD(horizontalData2,f32*,8));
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
M2C_UNK fn_801727E0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    typedef struct { QuatA040 c; f32 r; } CollSphere;
    typedef struct { QuatA040 a, b; f32 r; } CollCapsule;
    typedef struct { QuatA040 origin, dir; } Ray8;
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573200;
    extern const f32 lbl_80573250;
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
            { f32 z=M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8); f32 x=M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0); c128.y=lbl_80573200; c128.x=x; c128.z=z; c128.w=lbl_80573204; }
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
        sph170.r = lbl_80573250 * radius;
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
                M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) > cap2.r + (lbl_80573250 * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y))
                    ? M2C_FIELD(arg1, f32 *, 4)
                    : cap2.r + (lbl_80573250 * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y));
            }
        }
    }
    if (GetSceneType8016FDC8() == 0) {
        { f32 z=M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8); f32 x=M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0); c118.y=lbl_80573200; c118.x=x; c118.z=z; c118.w=lbl_80573204; }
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
M2C_UNK fn_80173150(void *arg0) {
void *fn_8019F284(void *, s32);
s32 *fn_801C116C(void *);
extern void *lbl_8056FF68;
extern void *lbl_8056FFE8;
extern const f32 lbl_80573200;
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
if(M2C_FIELD(arg0,f32*,0x7C)<lbl_80573200) M2C_FIELD(arg0,f32*,0x7C)=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x21C);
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
void fn_801732D0(void *arg0) {
extern const f32 lbl_80573260, lbl_8057325C;
extern void *lbl_8056FFC8,*lbl_8056FF30;
s32 fn_80381544(f32); M2C_UNK fn_800B167C(s32,void*); M2C_UNK fn_800B15F8(s32,void*); void fn_80171F90(void*,void*,void*,void*);
s32 fn_8037F970(s32); s32 fn_801887C4(void);
f32 pos[4],rot[4];
void *target; void *clock; u32 flags; s32 changed,active,held,angle,wrapped,delta; u8 mode; f32 scale,rate,axis,value,zero;
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000))return;
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(!active)return;
target=NULL;
switch(M2C_FIELD(arg0,s32*,0x60)){
case 1:target=M2C_FIELD(lbl_8056FFBC,void**,0x68);break;
case 2:target=fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x68));break;
case 3:target=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void**,0x140):NULL;break;
}
if(!target)return;
changed=0;
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(active){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x410)!=0;
if(held){
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==1){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x20)!=0;
if(held)goto follow;
}
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==2){
follow:
if(!fn_801887C4()){
angle=M2C_FIELD(target,s32*,0xf0)-32768;
wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;
angle=wrapped-M2C_FIELD(arg0,s32*,0x70);
delta=(angle&65535)|0xffff0000;if(angle>=0)delta=angle&65535;if(delta>=32768)delta=delta-65536+1;else if(delta< -32768)delta=delta+65536-1;
clock=lbl_8056FFC8; flags=M2C_FIELD(M2C_FIELD(clock,void**,0x5c),u32*,0x18)&0xed00000;
scale=lbl_8057325C>lbl_80573260/(((flags)==0xed00000)?lbl_80573258:M2C_FIELD(clock,f32*,0x50))?lbl_8057325C:lbl_80573260/(((flags)==0xed00000)?lbl_80573258:M2C_FIELD(clock,f32*,0x50));
M2C_FIELD(arg0,s32*,0x70)+=fn_80381544(fn_80381560(delta)/scale);changed=1;
}
}
}else{
if(lbl_80573258!=M2C_FIELD(lbl_8056FFBC,f32*,0x3094)){
struct AxisRef { f32 *p; } axisRef;
f32 *axisPtr=(f32*)((u8*)lbl_8056FFBC+0x3094);
axisRef=*(struct AxisRef*)&axisPtr;
rate=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?lbl_80573258:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
rate=M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,0)*rate;
value=rate * *axisRef.p;
M2C_FIELD(arg0,s32*,0x70)+=fn_80381544(lbl_80573264*value);changed=1;
}}
zero=lbl_80573258; axis=M2C_FIELD(lbl_8056FFBC,f32*,0x3098);
if(zero!=axis){
value=M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,4)*axis+M2C_FIELD(arg0,f32*,0x7c);
M2C_FIELD(arg0,f32*,0x7c)=value;
if(value<zero)M2C_FIELD(arg0,f32*,0x7c)=zero;
else if(value>lbl_8057325C)M2C_FIELD(arg0,f32*,0x7c)=lbl_8057325C;
changed=1;
}
angle=M2C_FIELD(arg0,s32*,0x70);
wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;
M2C_FIELD(arg0,s32*,0x70)=wrapped;
}
if(changed){
if(M2C_FIELD(arg0,u32*,4)&0x80)fn_80171F90(arg0,target,pos,rot);
else fn_80171598(arg0,target,pos,rot);
fn_800B167C(M2C_FIELD(arg0,s32*,0x50),rot);
fn_800B15F8(M2C_FIELD(arg0,s32*,0x50),pos);
M2C_FIELD(arg0,u32*,4)|=2;
}
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
void fn_80173718(void *arg0) {
extern void *lbl_8056FF30;
s32 fn_8037F970(s32);s32 fn_80381544(f32);s32 fn_801887C4(void);M2C_UNK fn_80173150(void*);
u8 mode; s32 held,active; void *target; f32 axis; s32 lower,upper,limit,angle,wrapped; f32 value;
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000))return;
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==1 && PadHeld73718(0x20))goto toggle;
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==2){
toggle:
if(PadHeld73718(0x410)){M2C_FIELD(arg0,s32*,0x64)=(M2C_FIELD(arg0,s32*,0x64)+1)%2;fn_80173150(arg0);}
}
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(!active)return;
target=NULL;
switch(M2C_FIELD(arg0,s32*,0x60)){
case 1:target=M2C_FIELD(lbl_8056FFBC,void**,0x68);break;
case 2:target=fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x68));break;
case 3:target=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void**,0x140):NULL;break;
}
if(!target)return;
if(fn_801887C4()==0 && lbl_80573258==(value=M2C_FIELD(lbl_8056FFBC,f32*,0x30a8))){
M2C_FIELD(arg0,s32*,0x6c)=0;M2C_FIELD(arg0,s32*,0x70)=0;
}else{
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(active){
axis=M2C_FIELD(lbl_8056FFBC,f32*,0x3094);
M2C_FIELD(arg0,s32*,0x70)=fn_80381544(lbl_80573264*(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,8)*axis));
axis=M2C_FIELD(lbl_8056FFBC,f32*,0x3098);
if(axis>=lbl_80573258)M2C_FIELD(arg0,s32*,0x6c)=fn_80381544(lbl_80573264*(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,0xc)*axis));
else M2C_FIELD(arg0,s32*,0x6c)=fn_80381544(lbl_80573264*(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,0x10)*axis));
}}
angle=M2C_FIELD(arg0,s32*,0x6c);wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;M2C_FIELD(arg0,s32*,0x6c)=wrapped;
angle=M2C_FIELD(arg0,s32*,0x70);wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;M2C_FIELD(arg0,s32*,0x70)=wrapped;
lower=fn_80381544(lbl_80573264*(value=M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,0x10)));
upper=fn_80381544(lbl_80573264*(value=M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,0xc)));
if(M2C_FIELD(arg0,s32*,0x6c)>lower)M2C_FIELD(arg0,s32*,0x6c)=lower;
else if(M2C_FIELD(arg0,s32*,0x6c)<-upper)M2C_FIELD(arg0,s32*,0x6c)=-upper;
limit=fn_80381544(lbl_80573264*(value=M2C_FIELD(M2C_FIELD(arg0,void**,0x58),f32*,8)));
if(M2C_FIELD(arg0,s32*,0x70)>limit)M2C_FIELD(arg0,s32*,0x70)=limit;
else if(M2C_FIELD(arg0,s32*,0x70)<-limit)M2C_FIELD(arg0,s32*,0x70)=-limit;
}

#pragma push
#pragma opt_common_subs off
void fn_80173AAC(void *arg0) {
void fn_80170D1C(void*);
void fn_80170FD4(void*,s32);
s32 fn_8037F970(s32);
s32 fn_80381544(f32);
void fn_803787CC(void*,void*,void*);
void fn_803A1100(void*,void*);
void fn_803A11D0(void*,void*,void*);
void fn_803A12B0(void*,void*,f32);
extern void *lbl_8056FF68;
Params673B4 bounds;
QuatA040 scaled,neg1,neg2,sum,delta1,delta2,t0,t1,t2,t3;
void *data; void *input;
u8 *entry;
u8 mode;
s32 held;
f32 rate,axis,axis2,rate2,speed;
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000))return;
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==1){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x20)!=0;
if(held)goto toggle;
}
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==2){
toggle:
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x410)!=0;
if(held){fn_80170D1C(arg0);return;}
}
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(data)entry=M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c;else entry=0;
data=entry+0x4c;
fn_803A11D0(&t0,data,(u8*)data+16);sum=t0;
fn_803A12B0(&t1,&sum,lbl_80573268);scaled=t1;
bounds=M2C_FIELD(entry,Params673B4*,0x70); input=lbl_8056FF40;
M2C_FIELD(&bounds,f32*,0)+=scaled.x;
M2C_FIELD(&bounds,f32*,4)+=scaled.y;
M2C_FIELD(&bounds,f32*,8)+=scaled.z;
mode=input?fn_8037F970(M2C_FIELD(input,s32*,0x4c)):0;
switch(mode){default:axis=lbl_80573258;break;case 1:axis=M2C_FIELD(lbl_8056FFBC,f32*,12420);break;case 2:axis=M2C_FIELD(lbl_8056FFBC,f32*,12436);break;}
if(M2C_FIELD(entry,s32*,0)==2){
fn_803A1100(&neg1,entry+0x80);
fn_803A12B0(&t2,&neg1,lbl_8057326C*axis);delta1=t2;
M2C_FIELD(arg0,f32*,0x88)+=delta1.x;
M2C_FIELD(arg0,f32*,0x8c)+=delta1.y;
M2C_FIELD(arg0,f32*,0x90)+=delta1.z;
fn_803787CC((u8*)arg0+0x88,(u8*)arg0+0x88,&bounds);
}else{
rate=lbl_80573258;
if(rate!=axis){
rate=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?lbl_80573258:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
speed=lbl_80573270*fn_80381560(M2C_FIELD(entry,s32*,304));
speed*= rate;
M2C_FIELD(arg0,s32*,112)+=fn_80381544(lbl_80573264*(axis*speed));
}
}
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
switch(mode){default:axis2=lbl_80573258;break;case 1:axis2=M2C_FIELD(lbl_8056FFBC,f32*,12424);break;case 2:axis2=M2C_FIELD(lbl_8056FFBC,f32*,12440);break;}
if(M2C_FIELD(entry,s32*,0)==1){
fn_803A1100(&neg2,entry+0x80);
fn_803A12B0(&t3,&neg2,lbl_8057326C*axis2);delta2=t3;
M2C_FIELD(arg0,f32*,0x88)+=delta2.x;
M2C_FIELD(arg0,f32*,0x8c)+=delta2.y;
M2C_FIELD(arg0,f32*,0x90)+=delta2.z;
fn_803787CC((u8*)arg0+0x88,(u8*)arg0+0x88,&bounds);
}else{
rate2=lbl_80573258;
if(rate2!=axis2){
rate2=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?lbl_80573258:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
speed=lbl_80573270*fn_80381560(M2C_FIELD(entry,s32*,300));
speed*= rate2;
M2C_FIELD(arg0,s32*,108)-=fn_80381544(lbl_80573264*(axis2*speed));
}
}
fn_80170FD4(arg0,0);
}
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
static void fn_80174094(void *arg0);
static void fn_80174130(void *arg0);
#pragma optimization_level 3
void fn_80173F5C(void *arg0, u32 arg1) {
#pragma dont_inline on
extern void *lbl_8056FF68;
void fn_80174140(void *);
void fn_80174190(void *);
void fn_801741D8(void *);
void fn_801741E8(void *);
void fn_80174280(void *);
void fn_801742D4(void);
void fn_801742D8(void);
void fn_801742DC(void *);
void fn_801742EC(void *);
void fn_8017433C(void *);
void fn_801744B8(void *);
void fn_80170D1C(void *);
void fn_801744FC(void *);
void fn_801746AC(void *);
void fn_80174988(void);
void fn_8017498C(void);
void fn_80174990(void *);
void fn_80174A5C(void *);
void fn_80174A9C(void *);
void fn_80174B6C(void *);
void fn_80174284(void *);
void fn_80174BAC(void *);
void fn_80174C20(void *);
void fn_80174C58(void *);
void fn_80174CD8(void *);
void fn_80174D80(void);
void fn_80174CE8(void *);
void *mgr, *data, *entry, *obj;
switch(arg1) {
case 0: fn_80174094(arg0); return;
case 1: fn_80174130(arg0); return;
case 2: fn_80174140(arg0); return;
case 3: fn_80174190(arg0); return;
case 10: fn_801741D8(arg0); return;
case 11: fn_801741E8(arg0); return;
case 8: fn_80174280(arg0); return;
case 16: fn_801742D4(); return;
case 17: fn_801742D8(); return;
case 24: fn_8017433C(arg0); return;
case 25: fn_801744B8(arg0); return;
case 26: M2C_FIELD(arg0,s32*,0x60)=6; fn_80170D1C(arg0); return;
case 27: M2C_FIELD(arg0,s32*,0x60)=7; fn_80170D1C(arg0); return;
case 28: M2C_FIELD(arg0,s32*,0x60)=8; fn_80170D1C(arg0); return;
case 12: fn_801742DC(arg0); return;
case 13: fn_801742EC(arg0); return;
case 29: fn_801744FC(arg0); return;
case 30: fn_801746AC(arg0); return;
case 31: fn_80174988(); return;
case 32: fn_8017498C(); return;
case 4: M2C_FIELD(arg0,u32*,4)|=1;return;
case 5: M2C_FIELD(arg0,u32*,4)&=~1;return;
case 33: fn_80174990(arg0); return;
case 34: fn_80174A5C(arg0); return;
case 35: fn_80174A9C(arg0); return;
case 36: fn_80174B6C(arg0); return;
case 37: fn_80174284(arg0); return;
case 38: fn_80174BAC(arg0); return;
case 39: fn_80174C20(arg0); return;
case 40: fn_80174C58(arg0); return;
case 41: fn_80174CD8(arg0); return;
case 42: M2C_FIELD(arg0,u32*,4)|=0x100;return;
case 43: M2C_FIELD(arg0,u32*,4)|=0x200;return;
case 44: M2C_FIELD(arg0,u32*,4)&=~0x100;return;
case 45: M2C_FIELD(arg0,u32*,4)&=~0x200;return;
case 46: fn_80174D80(); return;
case 47: fn_80174CE8(arg0); return;
case 48: M2C_FIELD(arg0,s32*,0xf4)=M2C_FIELD(arg0,s32*,0x60); M2C_FIELD(arg0,s32*,0x60)=3; return;
case 121: M2C_FIELD(arg0,s32*,0x60)=M2C_FIELD(arg0,s32*,0xf4); fn_80174CE8(arg0); return;
default: return;
}
}
#pragma optimization_level 3
static void fn_80174094(void *arg0) {
    extern void *lbl_8056FF68;
    void *mgr, *data, *entry, *obj;
    M2C_FIELD(arg0,u32*,4)&=~0x40;
    mgr=lbl_8056FFBC;
    data=M2C_FIELD(mgr,void**,0x50);
    entry=data ? M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c : NULL;
    if(entry ? M2C_FIELD(entry,s32*,0) : 0) return;
    obj=M2C_FIELD(mgr,s32*,0x224) == 0 ? NULL : M2C_FIELD(mgr,void**,0x98);
    if(obj) {
        obj=M2C_FIELD(mgr,s32*,0x224) == 0 ? NULL : M2C_FIELD(mgr,void**,0x98);
        M2C_FIELD(arg0,u32*,0x11c)=M2C_FIELD(obj,u32*,0xf0)+0x8000;
    }
}

#pragma optimization_level 3
static void fn_80174130(void *arg0) {
    M2C_FIELD(arg0,u32*,4)|=0x40;
}
#pragma optimization_level reset
void fn_80174140(void *arg0) {
    M2C_UNK fn_8035E8EC(void *, const void *);
    extern void *lbl_805709A0;
    extern const u8 lbl_803C4928[];

    if (M2C_FIELD(lbl_805709A0, void **, 0x24) != NULL) {
        fn_8035E8EC(M2C_FIELD(lbl_805709A0, void **, 0x24), lbl_803C4928);
    }
    fn_8016F920(arg0, 0);
}

#pragma dont_inline on
void fn_80174190(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    void fn_8016FB80(M2C_UNK);

    fn_8016F920(arg0, 2);
    fn_8016F840(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4));
    fn_8016FB80(1);
}
#pragma dont_inline off

#pragma dont_inline off
void fn_801741D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xDFFFFFFF);
}

void fn_801741E8(void *arg0) {
    M2C_UNK fn_80173150(void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *temp_r4;
    s32 *var_r3;
    s32 active;

    M2C_FIELD(arg0, s32 *, 4) |= 0x800;
    fn_80173150(arg0);
    temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r4 != NULL) {
        var_r3 = (s32 *) (M2C_FIELD(temp_r4, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    } else {
        var_r3 = NULL;
    }
    active = *var_r3 != 0;
    if (active == 1) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
}

void fn_80174280(void *arg0) {
    void fn_80170408(void *);
    fn_80170408(arg0);
}

#pragma dont_inline on
void fn_80174284(void *arg0) {
    void fn_8016FDC8();
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x80);
    fn_8016F920(arg0, 0);
    fn_8016FDC8(arg0);
    fn_8016F920(arg0, temp_r31);
}
#pragma dont_inline reset
void fn_801742D4(void) {

}

void fn_801742D8(void) {

}

void fn_801742DC(void *arg0) {
    void fn_8016FB9C(void *);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x1040);
    fn_8016FB9C(arg0);
}

#pragma dont_inline on
void fn_801742EC(void *arg0) {
    void fn_8016FC8C(void *);
    fn_8016FC8C(arg0);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x40;
    fn_8016F920(arg0, 2);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x1000;
}

void fn_8017433C(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void fn_80171598(void *, void *, void *, void *);
    f32 a[4];
    f32 b[4];
    void *t;
    s32 *e;
    s32 v;

    t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (t != NULL) e = (s32 *)(M2C_FIELD(t, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) return;
    M2C_FIELD(arg0, u32 *, 4) |= 2;
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), void **, 0x3D4), s32 *, 0x98);
    fn_80171598(arg0, M2C_FIELD(lbl_8056FFBC, void **, 0x68), a, b);
    t = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(t, f32 *, 0x30) = a[0];
    M2C_FIELD(t, f32 *, 0x34) = a[1];
    M2C_FIELD(t, f32 *, 0x38) = a[2];
    M2C_FIELD(t, f32 *, 0x3C) = a[3];
    M2C_FIELD(t, f32 *, 0x50) = a[0];
    M2C_FIELD(t, f32 *, 0x54) = a[1];
    M2C_FIELD(t, f32 *, 0x58) = a[2];
    M2C_FIELD(t, f32 *, 0x5C) = a[3];
    M2C_FIELD(t, f32 *, 0x40) = a[0];
    M2C_FIELD(t, f32 *, 0x44) = a[1];
    M2C_FIELD(t, f32 *, 0x48) = a[2];
    M2C_FIELD(t, f32 *, 0x4C) = a[3];
    M2C_FIELD(t, s32 *, 0x6C) = 1;
    t = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(t, f32 *, 0x70) = b[0];
    M2C_FIELD(t, f32 *, 0x74) = b[1];
    M2C_FIELD(t, f32 *, 0x78) = b[2];
    M2C_FIELD(t, f32 *, 0x7C) = b[3];
    M2C_FIELD(t, f32 *, 0x90) = b[0];
    M2C_FIELD(t, f32 *, 0x94) = b[1];
    M2C_FIELD(t, f32 *, 0x98) = b[2];
    M2C_FIELD(t, f32 *, 0x9C) = b[3];
    M2C_FIELD(t, f32 *, 0x80) = b[0];
    M2C_FIELD(t, f32 *, 0x84) = b[1];
    M2C_FIELD(t, f32 *, 0x88) = b[2];
    M2C_FIELD(t, f32 *, 0x8C) = b[3];
    M2C_FIELD(t, s32 *, 0xAC) = 1;
}

void fn_801744B8(void *arg0) {
    fn_8016F920(arg0, 0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x60);
}

void fn_801744FC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    f32 *a;
    void *t;
    s32 *e;
    s32 v;

    fn_8016F920(arg0, 2);
    M2C_FIELD(arg0, u32 *, 4) &= ~0x40;
    M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg0, u32 *, 4) |= 2;
    t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (t != NULL) e = (s32 *)(M2C_FIELD(t, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    fn_8016FDC8(arg0);
    t = M2C_FIELD(arg0, void **, 0x50);
    a = M2C_FIELD(t, s32 *, 0xE8) ? (f32 *)((u8 *)t + 0x110) : (f32 *)((u8 *)t + 0x90);
    M2C_FIELD(t, f32 *, 0x70) = a[0];
    M2C_FIELD(t, f32 *, 0x74) = a[1];
    M2C_FIELD(t, f32 *, 0x78) = a[2];
    M2C_FIELD(t, f32 *, 0x7C) = a[3];
    M2C_FIELD(t, f32 *, 0x90) = a[0];
    M2C_FIELD(t, f32 *, 0x94) = a[1];
    M2C_FIELD(t, f32 *, 0x98) = a[2];
    M2C_FIELD(t, f32 *, 0x9C) = a[3];
    M2C_FIELD(t, f32 *, 0x80) = a[0];
    M2C_FIELD(t, f32 *, 0x84) = a[1];
    M2C_FIELD(t, f32 *, 0x88) = a[2];
    M2C_FIELD(t, f32 *, 0x8C) = a[3];
    M2C_FIELD(t, s32 *, 0xAC) = 1;
    t = M2C_FIELD(arg0, void **, 0x50);
    a = M2C_FIELD(t, s32 *, 0xE8) ? (f32 *)((u8 *)t + 0x100) : (f32 *)((u8 *)t + 0x50);
    M2C_FIELD(t, f32 *, 0x30) = a[0];
    M2C_FIELD(t, f32 *, 0x34) = a[1];
    M2C_FIELD(t, f32 *, 0x38) = a[2];
    M2C_FIELD(t, f32 *, 0x3C) = a[3];
    M2C_FIELD(t, f32 *, 0x50) = a[0];
    M2C_FIELD(t, f32 *, 0x54) = a[1];
    M2C_FIELD(t, f32 *, 0x58) = a[2];
    M2C_FIELD(t, f32 *, 0x5C) = a[3];
    M2C_FIELD(t, f32 *, 0x40) = a[0];
    M2C_FIELD(t, f32 *, 0x44) = a[1];
    M2C_FIELD(t, f32 *, 0x48) = a[2];
    M2C_FIELD(t, f32 *, 0x4C) = a[3];
    M2C_FIELD(t, s32 *, 0x6C) = 1;
}

void fn_801746AC(void *arg0) {
    extern const f32 lbl_80573278;
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1240();
    f32 fn_80377728(void *, void *);
    void fn_80371F58(void *, void *);
    void *s;
    void *g;
    u8 *base;
    u8 *p;
    void *m;
    QuatA040 qa;
    QuatA040 qb;
    QuatA040 t1;
    QuatA040 t2;
    s32 b;

    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573278;
    fn_8016F920(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = 5;
    if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3B8) == 3) {
        return;
    }
    p = M2C_FIELD(arg0, u8 **, 0x50);
    base = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), u8 **, 0x238) + 0x348;
    {
        f32 *v = (f32 *)(M2C_FIELD(p, s32 *, 0xE8) ? p + 0x110 : p + 0x90);
        M2C_FIELD(arg0, f32 *, 0xD0) = v[0];
        M2C_FIELD(arg0, f32 *, 0xD4) = v[1];
        M2C_FIELD(arg0, f32 *, 0xD8) = v[2];
        M2C_FIELD(arg0, f32 *, 0xDC) = v[3];
    }
    g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    s = M2C_FIELD(g, void **, 0x46C);
    if (s != NULL) {
        fn_801C8D28(s);
        m = (u8 *)s + 0x150;
    } else {
        fn_801C8D28(g);
        m = (u8 *)g + 0x150;
    }
    fn_8039E5C8((u8 *)arg0 + 0xE0, m, base + 0x10);
    p = M2C_FIELD(arg0, u8 **, 0x50);
    M2C_FIELD(arg0, f32 *, 0xC8) = fn_80377728(M2C_FIELD(p, s32 *, 0xE8) ? p + 0x100 : p + 0x50,
                                               M2C_FIELD(p, s32 *, 0xE8) ? p + 0x110 : p + 0x90);
    M2C_FIELD(arg0, f32 *, 0xCC) = fn_80377728(base, base + 0x10);
    p = M2C_FIELD(arg0, u8 **, 0x50);
    fn_803A1240(&t1, M2C_FIELD(p, s32 *, 0xE8) ? p + 0x100 : p + 0x50,
                     M2C_FIELD(p, s32 *, 0xE8) ? p + 0x110 : p + 0x90);
    qa = t1;
    fn_803A1240(&t2, base, base + 0x10);
    qb = t2;
    g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    s = M2C_FIELD(g, void **, 0x46C);
    if (s != NULL) {
        fn_801C8D28(s);
        m = (u8 *)s + 0x150;
    } else {
        fn_801C8D28(g);
        m = (u8 *)g + 0x150;
    }
    fn_8039E750(&qb, m, &qb);
    fn_80371F58((u8 *)arg0 + 0x98, &qa);
    fn_80371F58((u8 *)arg0 + 0xA8, &qb);
    b = fn_801C113C(M2C_FIELD(lbl_8056FFBC, void **, 0x68)) == 0;
    if (b) {
        s32 r;
        s32 x;
        s32 d;
        d = M2C_FIELD(arg0, s32 *, 0xAC) - M2C_FIELD(arg0, s32 *, 0x9C);
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        if (r >= 0) {
            M2C_FIELD(arg0, s32 *, 0xBC) = r - 0x10000;
        } else {
            M2C_FIELD(arg0, s32 *, 0xBC) = r + 0x10000;
        }
    } else {
        s32 r;
        s32 x;
        s32 d;
        d = M2C_FIELD(arg0, s32 *, 0xAC) - M2C_FIELD(arg0, s32 *, 0x9C);
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = r;
    }
}

#pragma dont_inline reset
void fn_80174988(void) {

}

void fn_8017498C(void) {

}

#pragma dont_inline on
void fn_80174990(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573278;
    extern const f32 lbl_8057327C;
    extern const f32 lbl_80573280;
    extern const f32 lbl_80573284;
    void *obj;
    f32 a;
    f32 b;

    M2C_FIELD(arg0, f32 *, 0x130) = M2C_FIELD(arg0, f32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 4) |= 0x400;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80573278;
    if (lbl_8056FF88 != NULL) {
        obj = M2C_FIELD(lbl_8056FF88, void **, 0x90);
    } else {
        obj = NULL;
    }
    a = M2C_FIELD(obj, f32 *, 0xB0);
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(obj, f32 *, 0x7C) = lbl_80573278;
    M2C_FIELD(obj, f32 *, 0x80) = lbl_80573278;
    M2C_FIELD(obj, s32 *, 0x78) = 1;
    M2C_FIELD(obj, f32 *, 0x88) = a;
    M2C_FIELD(obj, f32 *, 0x8C) = lbl_8057327C;
    M2C_FIELD(obj, f32 *, 0x80) = lbl_80573280;
    M2C_FIELD(obj, f32 *, 0x84) = lbl_80573278;
    b = M2C_FIELD(obj, f32 *, 0xB4);
    M2C_FIELD(obj, f32 *, 0x94) = lbl_80573278;
    M2C_FIELD(obj, s32 *, 0x90) = 1;
    M2C_FIELD(obj, f32 *, 0xA0) = b;
    M2C_FIELD(obj, f32 *, 0xA4) = lbl_80573284;
    M2C_FIELD(obj, f32 *, 0x98) = lbl_80573280;
    M2C_FIELD(obj, f32 *, 0x9C) = lbl_80573278;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174A5C(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4));
    fn_8016F920(arg0, 2);
}

void fn_80174A9C(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573278;
    extern const f32 lbl_80573280;
    void *obj;
    f32 a;
    f32 b;

    M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
    if (lbl_80573278 == M2C_FIELD(arg0, f32 *, 0x7C)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x130);
    }
    if (lbl_8056FF88 != NULL) {
        obj = M2C_FIELD(lbl_8056FF88, void **, 0x90);
    } else {
        obj = NULL;
    }
    a = M2C_FIELD(obj, f32 *, 0xA8);
    b = M2C_FIELD(obj, f32 *, 0xB0);
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(obj, f32 *, 0x7C) = lbl_80573278;
    M2C_FIELD(obj, s32 *, 0x78) = 1;
    M2C_FIELD(obj, f32 *, 0x88) = b;
    M2C_FIELD(obj, f32 *, 0x8C) = a;
    M2C_FIELD(obj, f32 *, 0x80) = lbl_80573280;
    M2C_FIELD(obj, f32 *, 0x84) = lbl_80573278;
    a = M2C_FIELD(obj, f32 *, 0xAC);
    b = M2C_FIELD(obj, f32 *, 0xB4);
    M2C_FIELD(obj, f32 *, 0x94) = lbl_80573278;
    M2C_FIELD(obj, s32 *, 0x90) = 1;
    M2C_FIELD(obj, f32 *, 0xA0) = b;
    M2C_FIELD(obj, f32 *, 0xA4) = a;
    M2C_FIELD(obj, f32 *, 0x98) = lbl_80573280;
    M2C_FIELD(obj, f32 *, 0x9C) = lbl_80573278;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174B6C(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4));
    fn_8016F920(arg0, 2);
}

void fn_80174BAC(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FFBC;
    typedef struct { s32 v[4]; } Rect;

    M2C_FIELD(arg0, s32 *, 0x60) = 4;
    M2C_FIELD(arg0, s32 *, 4) |= 0x40;
    fn_8016F840(arg0, 5);
    M2C_FIELD(arg0, Rect *, 0x118) = M2C_FIELD(arg0, Rect *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xF0);
}

#pragma dont_inline off
void fn_80174C20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFBF);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x11C);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x120);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x124);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_80174C58(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    VChild *child;

    M2C_FIELD(arg0, s32 *, 4) |= 0x80;
    child = M2C_FIELD(lbl_8056FFBC, VChild **, 0x68);
    if (child->slot25() == 0) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(child, s32 *, 0x454), 0);
    }
    fn_8016FB80(1);
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(child, s32 *, 0xF0);
}
#pragma dont_inline off
#pragma cplusplus reset

void fn_80174CD8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFF7F);
}

#pragma dont_inline on
void fn_80174CE8(void *arg0) {

    M2C_UNK fn_80173150(void *);
    extern void *lbl_8056FF88;
    void *mgr;
    void *obj;
    void *owner;
    void *result;

    if (lbl_8056FF88 != NULL) {
        mgr = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        mgr = NULL;
    }
    obj = M2C_FIELD(mgr, void **, 0x80);
    if (obj == NULL) {
        result = NULL;
    } else {
        owner = M2C_FIELD(obj, void **, 0x1D4);
        if (owner != NULL) {
            result = M2C_FIELD((u8 *) owner + M2C_FIELD(owner, s32 *, 0x344) * 4, void **, 0x1B8);
        } else {
            result = NULL;
        }
    }
    fn_8016FB80(2);
    fn_8016F954(M2C_FIELD(result, s32 *, 0x90));
    fn_80173150(arg0);
}
#pragma dont_inline off
#pragma dont_inline reset

#pragma dont_inline on
void fn_80174D80(void) {
    void fn_8016FB80(M2C_UNK);
    fn_8016FB80(1);
}
#pragma dont_inline reset

#pragma dont_inline on
void *fn_80174D88(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_80174DF0(s32 arg0, s32 arg1) {
    void *fn_80174D88(void *, s32);
    fn_80174D88((void *) (arg0 - 0x34), arg1);
}

void fn_80174DF8(s32 arg0) {
    void fn_80173F5C();
    fn_80173F5C(arg0 - 0x34);
}

void *fn_80174E00(void *arg0, s8 arg1) {
    void fn_80060480(void *);
    extern M2C_UNK lbl_804038C0[4];

    fn_80060480(arg0);
    M2C_FIELD(arg0, void **, 0x6C) = lbl_804038C0;
    M2C_FIELD(arg0, s16 *, 0x80) = -1;
    M2C_FIELD(arg0, s16 *, 0x82) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x84) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

void *fn_80174E6C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8006049C(void *, s32);
    void fn_801751E8(void *);
    extern M2C_UNK lbl_804038C0[4];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x6C) = lbl_804038C0;
        fn_801751E8(arg0);
        fn_8006049C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80174ED8(void *arg0, void *arg1, void *arg2) {
    s32 kind;
    void *actor;
    void *other;
    s32 firstKind;
    s32 mode;
    s32 different;
    s32 result;
    s16 id;
    if (arg0 == arg1) return 0;
    kind = M2C_FIELD(arg1, s8 *, 0x84);
    firstKind = M2C_FIELD(arg0, s8 *, 0x84);
    mode = M2C_FIELD(arg2, s32 *, 0x10);
    if (kind == 2) {
        if (M2C_FIELD(arg1, u32 *, 0x78) & 0x20) return 0;
        if (mode == 1) return 0;
    }
    if (firstKind == 3) {
        if (kind == 2) return 0;
    } else if (firstKind == 0 && M2C_FIELD(arg0, s16 *, 0x82) >= 0) {
        void *manager = (u8 *)lbl_8056FFBC + 0x64;
        if (M2C_FIELD(manager, s32 *, 0x2C) != 0) {
            actor = lbl_8056FFE8 ? M2C_FIELD(lbl_8056FFE8, void **, 0x140) : NULL;
        } else {
            actor = fn_8019F284(manager, M2C_FIELD(arg0, s16 *, 0x82));
        }
        if (actor != NULL) {
            if (kind == 2) {
                u32 flags = M2C_FIELD(arg1, u32 *, 0x78);
                if (M2C_FIELD(actor, u32 *, 0xAC) & 0x80) {
                    if (!(flags & 0x12)) return 0;
                } else if (!(flags & 6)) return 0;
            } else if (kind == 0 && M2C_FIELD(arg1, s16 *, 0x82) >= 0) {
                other = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s16 *, 0x82));
                if (other != NULL) {
                    if ((M2C_FIELD(actor, u32 *, 0x358) & 2) && M2C_FIELD(actor, s32 *, 0x3F8) == 7 && (M2C_FIELD(other, u32 *, 0x54) & 0x80)) return 0;
                    if ((M2C_FIELD(arg0, u32 *, 0x78) & 1) && other != NULL && (M2C_FIELD(actor, u32 *, 0xAC) & 0x80) && M2C_FIELD(M2C_FIELD(other, void **, 0x8C), void **, 4) == other) return 0;
                }
            }
        }
    }
    id = M2C_FIELD(arg0, s16 *, 0x80);
    result = 1;
    different = 1;
    if (id >= 0 && M2C_FIELD(arg1, s16 *, 0x80) >= 0) different = 0;
    if (different == 0 && id == M2C_FIELD(arg1, s16 *, 0x80)) result = 0;
    return result;
}

s32 fn_801750D8(void *arg0, s32 arg1) {
    s32 fn_80145660(s32, void *);
    void *fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    extern s32 lbl_8056FF9C;
    void *temp_r3;

    if (fn_80145660(arg1, arg0) == 0) {
        return 0;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FF9C, 8, 0);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_r3, s32 *, 0) = arg1;
    M2C_FIELD(arg0, void **, 0x74) = temp_r3;
    return 1;
}

#pragma use_lmw_stmw on
void fn_8017515C(void *arg0, u32 arg1) {
    M2C_UNK fn_80145804(s32, void *);
    M2C_UNK fn_8037D388(s32, void *, s32);
    extern s32 lbl_8056FF9C;
    void *prev;
    void *e;
    void *next;

    prev = NULL;
    e = M2C_FIELD(arg0, void **, 0x74);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 4);
        if (M2C_FIELD(e, u32 *, 0) == arg1) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 4) = next;
            } else {
                M2C_FIELD(arg0, void **, 0x74) = next;
            }
            fn_80145804(M2C_FIELD(e, s32 *, 0), arg0);
            fn_8037D388(lbl_8056FF9C, e, 0);
        } else {
            prev = e;
        }
        e = next;
    }
}
#pragma use_lmw_stmw reset

void fn_801751E8(void *arg0) {
    M2C_UNK fn_80145804(s32, void *);
    M2C_UNK fn_8037D388(s32, void *, s32);
    extern s32 lbl_8056FF9C;
    void *e;
    void *next;

    e = M2C_FIELD(arg0, void **, 0x74);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 4);
        M2C_FIELD(arg0, void **, 0x74) = next;
        fn_80145804(M2C_FIELD(e, s32 *, 0), arg0);
        fn_8037D388(lbl_8056FF9C, e, 0);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x74) = NULL;
}

void fn_80175260(void *arg0) {
    M2C_UNK fn_80143794(void *, void *, s32, s32, s32);

    M2C_FIELD(arg0, u32 *, 0x78) |= 0x20;
    if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
        fn_80143794(M2C_FIELD(arg0, void **, 0x70), arg0, 0, 0, 0);
    }
}

void fn_80175294(void *arg0) {
    M2C_UNK fn_80143794(void *, void *, s32, s32, s32);

    M2C_FIELD(arg0, u32 *, 0x78) &= ~0x20;
    if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
        fn_80143794(M2C_FIELD(arg0, void **, 0x70), arg0, 1, 0, 0);
    }
}

void fn_801752C8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80143FE0(void *, void *, s32, s32);
    M2C_UNK fn_8038DAB0(s32, s32, s32);
    M2C_UNK fn_8038DAD0(s32, s32, s32);
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 2) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r3 != 0) {
            if (arg2 != 0) {
                fn_8038DAB0(temp_r3 + 0x40, arg1, 4);
            } else {
                fn_8038DAD0(temp_r3 + 0x40, arg1, 4);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
            fn_80143FE0(M2C_FIELD(arg0, void **, 0x70), arg0, arg1, arg2 == 0);
        }
    }
}

void fn_80175364(s32 *arg0, u32 arg1) {
    arg0[4] = arg1;
    switch (arg1) {
    case 0:
        arg0[0] = 0;
        arg0[1] = 0;
        break;
    case 1:
        arg0[0] = 1;
        arg0[1] = 1;
        break;
    case 2:
        arg0[0] = 2;
        arg0[1] = 2;
        break;
    case 3:
        arg0[0] = 0x22;
        arg0[1] = 0x22;
        break;
    case 4:
        arg0[0] = 0x42;
        arg0[1] = 2;
        break;
    case 5:
        arg0[0] = 0x10;
        arg0[1] = 0x10;
        break;
    case 6:
        arg0[0] = 1;
        arg0[1] = 0;
        break;
    case 7:
        arg0[0] = 4;
        arg0[1] = 4;
        break;
    }
}

void *fn_80175410(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_80060BCC(s32);
    M2C_UNK fn_8006343C(s32, M2C_UNK);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_80403858[];
    extern const u8 lbl_803C1220[];
    extern void *lbl_8056FFBC;

    fn_800177E8(arg0);
    fn_8019A248((s32)arg0 + 0x34, arg2);
    fn_80060BCC((s32)arg0 + 0x48);
    fn_8006343C((s32)arg0 + 0x104, 2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403858;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80403858 + 0x38;
    M2C_FIELD(arg0, void **, 0x100) = lbl_80403858 + 0x4C;
    M2C_FIELD(arg0, void **, 0x10C) = lbl_80403858 + 0x58;
    M2C_FIELD(arg0, s32 *, 0) = 0x534C4353;
    M2C_FIELD(arg0, void **, 0x110) = (u8 *)lbl_8056FFBC + 0x54;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0xC) = arg0;
    fn_8000ECA8((const char *)lbl_803C1220);
    return arg0;
}

void fn_801754C8(void *arg0) {
    void fn_80175938(void);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const u8 lbl_803C1220[];

    fn_80175938();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0xC) = 0;
    fn_8000ECA8((const char *)lbl_803C1220 + 0x1E);
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}


#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 fn_80175520(void *arg0, void *arg1) {
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 void *fn_80174E00(void*,s8);
 void fn_8006063C(void*,void*);
 void fn_8039E270(void*,s32);
 void fn_80175BA8(void*,u32);
 void fn_801757AC(void*);
 extern const u8 lbl_803C1220[];
 s32 alloc, value, size;
 void *obj, *obj2, *entry, *entry2;
 u32 j, i2, j2, n;
 u32 i;
 s32 dataoff,itemoff,itemoff2,off,slot2,off2;
 void *res,*data,*module;
 u32 count;
 count=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),u32*,0x1C);
 size=count*8;
 alloc=fn_8000D7B8(size);
 M2C_FIELD(arg0,s32*,0x114)=alloc;
 if(!alloc) goto fail;
 fn_8037EEDC(alloc,0,size);
 i=0; off=0;
for(;i<count;off+=0x17C,i++) {
 u8 *tbl;
 module=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 res=module ? (u8*)M2C_FIELD(module,void**,0x20)+off : NULL;
 tbl=M2C_FIELD(arg0,u8**,0x114);
 entry=tbl+i*8;
 n=M2C_FIELD(res,u32*,0x108);
 M2C_FIELD(entry,u32*,4)=n;
 M2C_FIELD(tbl,void**,i*8)=NULL;
 if(n) {
 alloc=fn_8000D7B8(n*4);
 M2C_FIELD(entry,s32*,0)=alloc;
 if(!alloc) goto fail;
 fn_8037EEDC(alloc,0,M2C_FIELD(entry,u32*,4)*4);
 for(j=0,itemoff=0,dataoff=0;j<M2C_FIELD(entry,u32*,4);itemoff+=4,dataoff+=16,j++) {
 obj=fn_8000D760(0x9C);
 if(obj) fn_80174E00((u8*)obj+4,1);
 M2C_FIELD(M2C_FIELD(entry,void**,0),void**,itemoff)=obj;
 obj=M2C_FIELD(M2C_FIELD(entry,void**,0),void**,itemoff);
 data=(u8*)M2C_FIELD(res,void**,0x104)+dataoff;
 M2C_FIELD(obj,void**,0)=NULL;
 M2C_FIELD(obj,s32*,0x8C)=M2C_FIELD(data,s32*,0);
 M2C_FIELD(obj,s32*,0x90)=M2C_FIELD(data,s32*,4);
 M2C_FIELD(obj,s32*,0x94)=M2C_FIELD(data,s32*,8);
 M2C_FIELD(obj,s32*,0x98)=M2C_FIELD(data,s32*,12);
 }
 }
 }
 for(i2=0,off2=0,slot2=0;i2<count;off2+=0x17C,slot2+=8,i2++) {
 entry2=(u8*)M2C_FIELD(arg0,void**,0x114)+slot2;
 for(j2=0,itemoff2=0;j2<M2C_FIELD(entry2,u32*,4);itemoff2+=4,j2++) {
 obj2=M2C_FIELD(M2C_FIELD(entry2,void**,0),void**,itemoff2);
 data=M2C_FIELD(arg1,void**,0x18);
 size=M2C_FIELD(obj2,u32*,0x8C);
 if(!data || (u32)size>=M2C_FIELD(arg1,u32*,0x14)) value=0;
 else value=((s32*)data)[size];
 M2C_FIELD(obj2,s32*,0)=value;
 M2C_FIELD(obj2,s32*,0x34)=value;
 M2C_FIELD(obj2,s32*,0x44)=2;
 fn_8006063C((u8*)obj2+0x50,(u8*)obj2+4);
 module=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 res=module ? (u8*)M2C_FIELD(module,void**,0x20)+off2 : NULL;
 fn_8039E270((u8*)obj2+4,(s32)res+0xD0);
 }
 }
 M2C_FIELD(arg0,s32*,0x120)=0;
 fn_80175BA8(arg0,0);
 M2C_FIELD(arg0,u32*,4)|=0x20000000;
 fn_8000ECA8((const char*)lbl_803C1220+0x38);
 return 1;
 fail:
 fn_8000ED4C((const char*)lbl_803C1220+0x68);
 fn_801757AC(arg0);
 return 0;
}
#pragma opt_common_subs reset

#pragma use_lmw_stmw on
#pragma opt_common_subs on
#pragma opt_propagation off
void fn_801757AC(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void fn_8006063C(void *, void *);
    void fn_80175C1C(void *arg0, u32 arg1);
    void fn_80175CB0(void *arg0, s32 arg1, s32 arg2);
    extern const u8 lbl_803C1220[];
    s32 two, zero;
    s32 off, itemoff;
    u32 n;
    u32 i;
    u8 *entry;
    u32 j;
    u8 *item;
    u32 i2;
    u8 *entry2;
    u32 j2;
    s32 off2;
    u8 *item2;
    s32 itemoff2;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000)) {
        return;
    }
    fn_80175C1C(arg0, M2C_FIELD(arg0, u32 *, 0x120));
    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = zero;
    n = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u32 *, 0x1C);
    for (i = 0, off = 0; i < n; off += 8, i++) {
        entry = (u8 *)M2C_FIELD(arg0, void **, 0x114) + off;
        for (j = 0, itemoff = 0; j < M2C_FIELD(entry, u32 *, 4); itemoff += 4, j++) {
            item = M2C_FIELD(M2C_FIELD(entry, u8 **, 0), u8 **, itemoff);
            fn_80175CB0(arg0, (s32)(item + 4), 1);
            M2C_FIELD(item, s32 *, 0) = zero;
            M2C_FIELD(item, s32 *, 0x34) = zero;
            M2C_FIELD(item, s32 *, 0x44) = 2;
            fn_8006063C(item + 0x50, item + 4);
        }
    }
    for (i2 = 0, off2 = 0, two = 0; i2 < n; off2 += 8, i2++) {
        entry2 = (u8 *)M2C_FIELD(arg0, void **, 0x114) + off2;
        for (j2 = 0, itemoff2 = 0; j2 < M2C_FIELD(entry2, u32 *, 4); itemoff2 += 4, j2++) {
            item2 = M2C_FIELD(M2C_FIELD(entry2, u8 **, 0), u8 **, itemoff2);
            if (item2 != NULL) {
                if (item2 != NULL) {
                    fn_80174E6C(item2 + 4, -1);
                    fn_8000D810(item2);
                }
                M2C_FIELD(M2C_FIELD(entry2, u8 **, 0), s32 *, itemoff2) = two;
            }
        }
        if (M2C_FIELD(entry2, void **, 0) != NULL) {
            fn_8000D82C(M2C_FIELD(entry2, s32 *, 0));
            M2C_FIELD(entry2, s32 *, 0) = two;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x114) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x114));
        M2C_FIELD(arg0, void **, 0x114) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    fn_8000ECA8((const char *) lbl_803C1220 + 0xA1);
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

void fn_80175938(void) {
    Ret801757AC fn_801757AC();
    fn_801757AC();
}

void fn_8017593C(void *arg0) {
    extern void *lbl_8056FF68;
    extern void *lbl_8056FFBC;
    void *fn_8019F284(void *, s32);
    s32 fn_800AA4B4(void *, u32, s32);
    void fn_8039E270(void *, s32);
    u8 *list;
    u8 *tbl;
    u32 i;
    void *entry;
    u8 *obj;
    void *anim;
    u32 idx;
    s32 res;

    list = M2C_FIELD(arg0, u8 **, 0x114);
    if (list != NULL) {
        tbl = list + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 8;
        for (i = 0; i < M2C_FIELD(tbl, u32 *, 4); i++) {
            entry = M2C_FIELD(tbl, void ***, 0)[i];
            obj = (u8 *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(entry, s32 *, 0x90));
            if (obj != NULL) {
                anim = M2C_FIELD(obj, void **, 0x3EC);
                if (anim != NULL) {
                    idx = M2C_FIELD(entry, u32 *, 0x94);
                    if ((idx >= M2C_FIELD(anim, u32 *, 0x14) ? 1 : M2C_FIELD(M2C_FIELD(anim, u8 **, 0x18) + (idx << 7), u32 *, 0x60) >> 31) == 0) {
                        res = fn_800AA4B4(anim, idx, 0);
                        if (res != 0) {
                            fn_8039E270((u8 *)entry + 4, res);
                        }
                    }
                }
            }
        }
    }
}

void fn_80175A30(void) {

}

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
asm void fn_80175A34(void *arg0, s32 arg1) {
    nofralloc
    cmpwi r4, 0xb
    bnelr
    b L_80175A44
    blr
L_80175A44:
    lwz r0, 0x114(r3)
    cmpwi r0, 0x0
    beqlr
    lwz r4, lbl_8056FF68(r0)
    lwz r4, 0x8(r4)
    b fn_80175A60
    blr
}
#pragma pop

void fn_80175A60(void *arg0, u32 arg1);
void fn_80175BA8(void *arg0, u32 arg1);
void fn_80175C1C(void *arg0, u32 arg1);
void fn_80175CA0(void *arg0, s32 arg1, s32 arg2, u32 arg3);
void fn_80175CB0(void *arg0, s32 arg1, s32 arg2);
extern void *lbl_8056FF68;
void fn_80175A60(void *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x120);
    if (temp_r0 != arg1) {
        fn_80175C1C(arg0, temp_r0);
        fn_80175BA8(arg0, arg1);
        M2C_FIELD(arg0, u32 *, 0x120) = arg1;
    }
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 fn_80175AB8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    M2C_UNK fn_801C4258(void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF88;
    s32 result;
    u32 prev;
    void *p;

    prev = M2C_FIELD(lbl_8056FF68, u32 *, 8);
    if (arg1 != prev) {
        fn_80175A60(arg0, arg1);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, u32 *, 8) = arg1;
        }
        fn_801C4258(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    }
    p = arg0;
    if (arg0 != NULL) {
        p = (u8 *) arg0 + 0x104;
    }
    result = fn_80060E00(arg3, p, arg2, arg4, arg5);
    if (arg1 != prev) {
        fn_80175A60(arg0, prev);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, u32 *, 8) = prev;
        }
        fn_801C4258(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    }
    return result;
}
#pragma pop

#pragma use_lmw_stmw on
void fn_80175BA8(void *arg0, u32 arg1) {
    u8 *p;
    u32 i;

    p = M2C_FIELD(arg0, u8 **, 0x114) + arg1 * 8;
    for (i = 0; i < M2C_FIELD(p, u32 *, 4); i++) {
        fn_80175CA0(arg0, M2C_FIELD(p, s32 **, 0)[i] + 4, 1, arg1);
    }
}
#pragma use_lmw_stmw reset
void fn_80175C1C(void *arg0, u32 arg1) {
    u8 *p;
    u32 i;

    p = M2C_FIELD(arg0, u8 **, 0x114) + arg1 * 8;
    for (i = 0; i < M2C_FIELD(p, u32 *, 4); i++) {
        fn_80175CB0(arg0, M2C_FIELD(p, s32 **, 0)[i] + 4, 1);
    }
}

#pragma use_lmw_stmw reset

void fn_80175CA0(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800605AC(s32);
    fn_800605AC(M2C_FIELD(arg0, s32 **, 0x108)[arg2]);
}

void fn_80175CB0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800605F0(s32);

    fn_800605F0(M2C_FIELD(arg0, s32 **, 0x108)[arg2]);
}

s32 fn_80175CC0(void *arg0, s32 arg1, u32 arg2) {
    typedef struct {
        s32 *items;
        u32 count;
    } Table;
    Table *t;

    t = M2C_FIELD(arg0, Table **, 0x114);
    if (t == NULL) {
        return 0;
    }
    t = &t[arg1];
    if (t->count <= arg2) {
        return 0;
    }
    return t->items[arg2] + 4;
}

void *fn_80175D04(void *arg0, s32 arg1) {
    M2C_UNK fn_800634D8(void *, M2C_UNK);
    M2C_UNK fn_80060C78(void *, M2C_UNK);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800634D8((u8 *)arg0 + 0x104, 0);
        fn_80060C78((u8 *)arg0 + 0x48, 0);
        fn_8019A2F0((u8 *)arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80175D84(s32 arg0) {
    void *fn_80175D04();
    fn_80175D04(arg0 - 0x34);
}

void fn_80175D8C(s32 arg0, s32 arg1) {
    void fn_80175A34(void *, s32);
    fn_80175A34((void *) (arg0 - 0x34), arg1);
}

void fn_80175D94(s32 arg0) {
    void *fn_80175D04();
    fn_80175D04(arg0 - 0x48);
}

void fn_80175D9C(s32 arg0) {
    void *fn_80175D04();

    fn_80175D04(arg0 - 0x104);
}
#pragma dont_inline off

s32 fn_80175DA4(s32 arg0, s32 arg1) {
    s32 fn_8037771C();
    f32 fn_80377B68(s32, s32, M2C_UNK);
    extern f32 lbl_80573288;
    if ((fn_8037771C() != 0) && (fn_80377B68(arg0, arg1, 0) < lbl_80573288)) {
        return 1;
    }
    return 0;
}

void *fn_80175E0C(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern M2C_UNK lbl_80403C88[12];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        M2C_FIELD(temp_r3, void **, 0) = lbl_80403C88;
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) lbl_80403C88 + 0x1C;
    }
    return temp_r3;
}

void fn_80175EC0(void *arg0) {
M2C_UNK fn_8009AE54(void*, void*);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_80184590(void*,void*,u32,s32,s32);
extern char lbl_8056ED60[8];
extern void *lbl_8056FC10;
extern void *lbl_8056FF88;
ScriptTmp v,w;
void *name,*param,*obj;
s32 a,b,c,count,n,flag;
if(!(M2C_FIELD(arg0,s32*,0x2D4)&1)) {
if(M2C_FIELD(arg0,s32*,0x24)!=2) name=lbl_8056ED60;
else {name=M2C_FIELD(arg0,void**,0x18);if(name)name=(u8*)name+12;else name=lbl_8056FC10;}
n=M2C_FIELD(arg0,s32*,0x10);
a=0;b=-1;c=0;
if(n>1) {if(M2C_FIELD(arg0,s32*,56)==0)a=M2C_FIELD(arg0,s32*,40);else if(M2C_FIELD(arg0,s32*,56)==1)a=(s32)M2C_FIELD(arg0,f32*,40);else a=0;}
if(n>2) {if(M2C_FIELD(arg0,s32*,76)==0)b=M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)b=(s32)M2C_FIELD(arg0,f32*,60);else b=0;}
if(n>3) {if(M2C_FIELD(arg0,s32*,96)==0)c=M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)c=(s32)M2C_FIELD(arg0,f32*,80);else c=0;}
param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
fn_80184590(param,name,a,b,c);
if((u32)a==1) {v.ptr=NULL;v.f0=1;v.f10=NULL;
if(v.ptr!=NULL) {if(--v.ptr->count==0)fn_8037D0E8(0,0);}
v.ptr=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&v);
if(&v.ptr!=NULL) {obj=v.ptr;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
else M2C_FIELD(arg0,s32*,0x2D4)|=1;
} else {
param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
obj=M2C_FIELD(param,void**,0x58);
flag=obj?M2C_FIELD(obj,u32*,4)&0x20000000:0;
if(flag) {w.ptr=NULL;w.f0=1;w.f10=NULL;
if(w.ptr!=NULL) {if(--w.ptr->count==0)fn_8037D0E8(0,0);}
w.ptr=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&w);
if(&w.ptr!=NULL) {obj=w.ptr;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}
}

void fn_80176154(void *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801846FC(s32);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD(lbl_8056FF88, s32 *, 0x98);
    } else {
        var_r3 = 0;
    }
    fn_801846FC(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80176210(void *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801846FC(s32);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD(lbl_8056FF88, s32 *, 0x98);
    } else {
        var_r3 = 0;
    }
    fn_801846FC(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_801762CC(void *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 value;
    void *target = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if (value != 0) {
        M2C_FIELD(target, u32 *, 4) |= 1;
    } else {
        M2C_FIELD(target, u32 *, 4) &= ~1;
    }
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((u8 *) arg0 + 0x29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801763D4(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Tmp77540 tmp;
    Ref77540 *obj;
    s32 count;
    void *target = NULL;
    void *sub;
    s32 flag;

    tmp.ptr = NULL;
    tmp.f0 = 0;
    tmp.f10 = NULL;
    if (lbl_8056FF88 != NULL) {
        target = M2C_FIELD(lbl_8056FF88, void **, 0x98);
    }
    sub = M2C_FIELD(target, void **, 0x58);
    if (sub != NULL) {
        flag = M2C_FIELD(sub, s32 *, 4) & 0x20000000;
    } else {
        flag = 0;
    }
    tmp.f0 = flag;
    tmp.f10 = NULL;
    obj = tmp.ptr;
    if (obj != NULL) {
        count = obj->count - 1;
        obj->count = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    tmp.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &tmp);
    if (((char *) &tmp + 4 != NULL) && (tmp.ptr != NULL)) {
        obj = tmp.ptr;
        count = obj->count - 1;
        obj->count = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_801764B4(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8124(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        M2C_FIELD((void *)temp_r0, s32 *, 0x64) = (s32)var_r4;
        M2C_FIELD(M2C_FIELD((void *)temp_r0, void **, 0x7C), s32 *, 0xD4) = (s32)var_r4;
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80176628(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    Ref77540 *obj;
    void *cur;
    s32 temp_r4;
    s32 value;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    cur = M2C_FIELD(obj, void **, 0x58);
    if (cur == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            p = tmpB.ptr;
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        M2C_FIELD(cur, s32 *, 0x58) = value;
        M2C_FIELD(cur, u32 *, 4) |= 8;
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            p = tmpA.ptr;
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
    }
}

void fn_801767A0(void *arg0) {
    typedef struct { s32 f0; void *ptr; s32 f8; s32 fC; void *f10; } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 value; s32 b;
 s32 fn_80184964(void *,s32,s32);
 void fn_801849A0(void *);
    void *target = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) value = M2C_FIELD(arg0, s32 *, 0x14);
    else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    else value = 0;
    if(M2C_FIELD(arg0,s32*,0x38)==0) b=M2C_FIELD(arg0,s32*,0x28);
    else if(M2C_FIELD(arg0,s32*,0x38)==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
    else b=0;
    if(fn_80184964(target,value,b)!=0) {
    fn_801849A0(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void **,0x98) : NULL);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) fn_8037D0E8(NULL, 0);
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((u8 *) arg0 + 0x29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}
}

void fn_801768EC(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C42F0(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    void *temp_r3;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r3 = M2C_FIELD(obj, void **, 0x58);
    if (temp_r3 == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C42F0(M2C_FIELD(temp_r3, s32 *, 0x7C));
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80176A30(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C4340(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    void *temp_r3;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r3 = M2C_FIELD(obj, void **, 0x58);
    if (temp_r3 == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C4340(M2C_FIELD(temp_r3, s32 *, 0x7C));
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80176B74(void *arg0) {

M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant b; Variant a; void *obj; s32 count;
void *target=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
target=M2C_FIELD(target,void**,0x58);
if(target==NULL) {
b.obj=NULL; b.value.i=-1; b.type=0;
if(b.obj!=NULL) { if(--M2C_FIELD(b.obj,s32*,8)==0) fn_8037D0E8(0,0); }
b.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
void *entry=NULL;
void *list;
s32 index;
a.obj=NULL; a.value.i=0; a.type=0;
index=M2C_FIELD(target,s32*,0x48);
if(index<0) count=-1;
else {
list=M2C_FIELD(target,void**,0x14);
if((u32)index>=M2C_FIELD(M2C_FIELD(list,void**,0x14),u32*,0x18)) entry=NULL;
else entry=M2C_FIELD(list,void***,0x1C)[index];
count=M2C_FIELD(M2C_FIELD(entry,void**,0x14),s32*,0x10);
}
a.value.i=count; a.type=0;
obj=a.obj;
if(obj!=NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
a.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_80176D08(void *arg0) {

M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant b; Variant a; void *obj; s32 count;
void *target=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x98):NULL;
target=M2C_FIELD(target,void**,0x58);
if(target==NULL) {
b.obj=NULL; b.value.i=-1; b.type=0;
if(b.obj!=NULL) { if(--M2C_FIELD(b.obj,s32*,8)==0) fn_8037D0E8(0,0); }
b.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
void *entry=NULL;
void *list;
s32 index;
a.obj=NULL; a.value.i=0; a.type=0;
index=M2C_FIELD(target,s32*,0x4C);
if(index<0) count=-1;
else {
list=M2C_FIELD(target,void**,0x14);
if((u32)index>=M2C_FIELD(M2C_FIELD(list,void**,0x14),u32*,0x18)) entry=NULL;
else entry=M2C_FIELD(list,void***,0x1C)[index];
count=M2C_FIELD(M2C_FIELD(entry,void**,0x14),s32*,0x10);
}
a.value.i=count; a.type=0;
obj=a.obj;
if(obj!=NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
a.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_80176E9C(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C77B8(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    void *table;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;
    s32 temp_r0,id;
    void *entry;
    s32 index;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        index=M2C_FIELD((void*)temp_r0,s32*,0x48);
        if(index<0) id=-1;
        else {
          table=M2C_FIELD((void*)temp_r0,void**,0x14);
          if((u32)index>=M2C_FIELD(M2C_FIELD(table,void**,0x14),u32*,0x18)) entry=NULL;
          else entry=M2C_FIELD(table,void***,0x1C)[index];
          id=M2C_FIELD(M2C_FIELD(entry,void**,0x14),s32*,0x10);
        }
        if ((s32)var_r4==id && (M2C_FIELD((void*)temp_r0,u32*,4)&0x10)) {
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        }
    }
}

void fn_8017705C(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8124(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    void *table;
 void *var_r4;
    s32 temp_r4;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;
 s32 index,id;
 void *entry;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        index=M2C_FIELD((void*)temp_r0,s32*,0x48);
 if(index<0)id=-1;
 else{
 table=M2C_FIELD((void*)temp_r0,void**,0x14);
 if((u32)index>=M2C_FIELD(M2C_FIELD(table,void**,0x14),u32*,0x18))entry=0;
 else entry=M2C_FIELD(table,void***,0x1C)[index];
 id=M2C_FIELD(M2C_FIELD(entry,void**,0x14),s32*,0x10);
 }
 if((s32)var_r4==id && (M2C_FIELD((void*)temp_r0,u32*,4)&0x20)){
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
 }
}

void fn_8017721C(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C77B8(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r5 == 0) {
            var_r5 = (void *) M2C_FIELD(arg0, s32 *, 0x28);
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            var_r5 = NULL;
        }
        fn_800C77B8(temp_r0, (s32) var_r4, (s32) var_r5);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801773C8(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7844(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        fn_800C7844(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80177540(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C6050();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C6050(temp_r0);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80177680(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7C2C(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        if (fn_800C7C2C(temp_r0, (s32) var_r4) != 0) {
            tmpA.ptr = NULL;
            tmpA.f0 = 1;
            tmpA.f10 = NULL;
            p = tmpA.ptr;
            if (p != NULL) {
                count = p->count - 1;
                p->count = count;
                if (count == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
            tmpA.ptr = NULL;
            M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
            fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
            if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
                obj = tmpA.ptr;
                count = obj->count - 1;
                obj->count = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_80177800(void *arg0) {
    typedef struct { s32 f0; void *ptr; s32 f8; s32 fC; void *f10; } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 value;
    void *target = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) value = M2C_FIELD(arg0, s32 *, 0x14);
    else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    else value = 0;
    if (value != 0) M2C_FIELD(target, u32 *, 4) |= 2;
    else M2C_FIELD(target, u32 *, 4) &= ~2;
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) fn_8037D0E8(NULL, 0);
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((u8 *) arg0 + 0x29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80177908(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7EB0(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        fn_800C7EB0(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80177A80(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7F2C(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        fn_800C7F2C(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80177BF8(void *arg0) {
M2C_UNK fn_8009AE54(void*,void*);M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_800C7FA8(s32,s32,s32);
Tmp77540 tmpB,tmpA;
s32 handle,x,y,type,count;
Ref77540 *obj,*p;
if(lbl_8056FF88) obj=(Ref77540*)M2C_FIELD(lbl_8056FF88,void**,0x98);else obj=0;
handle=M2C_FIELD(obj,s32*,0x58);
if(handle==0) {tmpB.ptr=0;tmpB.f0=0;tmpB.f10=0;p=tmpB.ptr;if(p){count=p->count-1;p->count=count;if(count==0) fn_8037D0E8(p,0);} tmpB.ptr=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80; fn_8009AE54((char*)arg0+0x29C,&tmpB);
if((char*)&tmpB+4!=0 && tmpB.ptr!=0) {obj=tmpB.ptr;count=obj->count-1;obj->count=count;if(count==0) fn_8037D0E8(obj,0);}} else {
y=1;if(M2C_FIELD(arg0,s32*,0x10)>1) {
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0) y=M2C_FIELD(arg0,s32*,0x28);else if(type==1) y=(s32)M2C_FIELD(arg0,f32*,0x28);else y=0;
}
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) x=M2C_FIELD(arg0,s32*,0x14);else if(type==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);else x=0;
fn_800C7FA8(handle,x,y);
tmpA.ptr=0;tmpA.f0=1;tmpA.f10=0;p=tmpA.ptr;if(p){count=p->count-1;p->count=count;if(count==0) fn_8037D0E8(p,0);} tmpA.ptr=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80; fn_8009AE54((char*)arg0+0x29C,&tmpA);
if((char*)&tmpA+4!=0 && tmpA.ptr!=0) {obj=tmpA.ptr;count=obj->count-1;obj->count=count;if(count==0) fn_8037D0E8(obj,0);}
}}

void fn_80177DB4(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C802C(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        fn_800C802C(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80177F2C(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C80A8(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        fn_800C80A8(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801780A4(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8124(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        fn_800C8124(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017821C(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C81A0(s32, s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r5 == 0) {
            var_r5 = (void *) M2C_FIELD(arg0, s32 *, 0x28);
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            var_r5 = NULL;
        }
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_r6 == 0) {
            var_r6 = (void *) M2C_FIELD(arg0, s32 *, 0x3C);
        } else if (temp_r6 == 1) {
            var_r6 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x3C);
        } else {
            var_r6 = NULL;
        }
        fn_800C81A0(temp_r0, (s32) var_r4, (s32) var_r5, (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801783FC(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8220(s32, s32, s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    ScriptTmp tmpB;
    ScriptTmp tmpA;
    s32 temp_r0;
    s32 type4,type5,type6,type7;
    void *var_r4;
    void *var_r5;
    s32 var_r6;
 s32 var_r7;
    ScriptRef *obj;
    ScriptRef *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (ScriptRef *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        type4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (type4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (type4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        type5 = M2C_FIELD(arg0, s32 *, 0x38);
        if (type5 == 0) {
            var_r5 = (void *) M2C_FIELD(arg0, s32 *, 0x28);
        } else if (type5 == 1) {
            var_r5 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            var_r5 = NULL;
        }
        type6 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (type6 == 0) {
            var_r6 = M2C_FIELD(arg0, s32 *, 0x3C);
        } else if (type6 == 1) {
            var_r6 = (s32) M2C_FIELD(arg0, f32 *, 0x3C);
        } else {
            var_r6 = 0;
        }
        type7=M2C_FIELD(arg0,s32*,0x60);
 if(type7==0) var_r7=M2C_FIELD(arg0,s32*,0x50);
 else if(type7==1) var_r7=(s32)M2C_FIELD(arg0,f32*,0x50);
 else var_r7=0;
 fn_800C8220(temp_r0,(s32)var_r4,(s32)var_r5,var_r6,var_r7);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80178610(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C82A8(s32, s32, s32, s8);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    ScriptTmp tmpB;
    ScriptTmp tmpA;
    s32 temp_r0;
    s32 type;
    void *var_r4;
    void *var_r5;
    s32 var_r6;
    ScriptRef *obj;
    ScriptRef *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (ScriptRef *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        type = M2C_FIELD(arg0, s32 *, 0x24);
        if (type == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (type == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        type = M2C_FIELD(arg0, s32 *, 0x38);
        if (type == 0) {
            var_r5 = (void *) M2C_FIELD(arg0, s32 *, 0x28);
        } else if (type == 1) {
            var_r5 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            var_r5 = NULL;
        }
        type = M2C_FIELD(arg0, s32 *, 0x4C);
        if (type == 0) {
            var_r6 = M2C_FIELD(arg0, s32 *, 0x3C);
        } else if (type == 1) {
            var_r6 = (s32) M2C_FIELD(arg0, f32 *, 0x3C);
        } else {
            var_r6 = 0;
        }
        fn_800C82A8(temp_r0, (s32) var_r4, (s32) var_r5, (s8) (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801787F4(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8328(s32, s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r5 == 0) {
            var_r5 = (void *) M2C_FIELD(arg0, s32 *, 0x28);
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x28);
        } else {
            var_r5 = NULL;
        }
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_r6 == 0) {
            var_r6 = (void *) M2C_FIELD(arg0, s32 *, 0x3C);
        } else if (temp_r6 == 1) {
            var_r6 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x3C);
        } else {
            var_r6 = NULL;
        }
        fn_800C8328(temp_r0, (s32) var_r4, (s32) var_r5, (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801789D4(void *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    s32 fn_800C78C0(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;
    s32 r;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        tmpA.ptr = NULL;
        tmpA.f0 = 0;
        tmpA.f10 = NULL;
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        r = fn_800C78C0(temp_r0, (s32) var_r4) != 0;
        tmpA.f10 = NULL;
        tmpA.f0 = r;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80178B70(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C5F60();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C5F60(temp_r0);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80178CB0(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8036C3AC();
    M2C_UNK fn_80373900();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_8036C3AC();
        fn_80373900();
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80178DF4(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    void *table;
 void *var_r4;
    s32 temp_r4;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;
 s32 index,id;
 void *entry;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) M2C_FIELD(lbl_8056FF88, void **, 0x98);
    } else {
        obj = NULL;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r4 == 0) {
            var_r4 = (void *) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_r4 = NULL;
        }
        index=M2C_FIELD((void*)temp_r0,s32*,0x48);
 if(index<0)id=-1;
 else{
 table=M2C_FIELD((void*)temp_r0,void**,0x14);
 if((u32)index>=M2C_FIELD(M2C_FIELD(table,void**,0x14),u32*,0x18))entry=0;
 else entry=M2C_FIELD(table,void***,0x1C)[index];
 id=M2C_FIELD(M2C_FIELD(entry,void**,0x14),s32*,0x10);
 }
 if((s32)var_r4==id && (M2C_FIELD((void*)temp_r0,u32*,4)&0x20000000)){
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
 }
}

void *fn_80178FB4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = M2C_FIELD(arg0, void **, 0x2B0);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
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

void fn_80179090(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017909C(void) {
    extern u8 lbl_804038D0[720];

    return &lbl_804038D0;
}

void *fn_801790A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8016F164(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_800B0CB4(void *, s32, s32);
    void fn_8016F920(void *, s32);
    extern u8 lbl_804037E8[];
    extern const f32 lbl_805731F0;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF30;
    extern void *lbl_805709A0;
    extern const u8 lbl_803C11B8[];
    void *temp;
    void *mem;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804037E8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804037E8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x534D4353;
    lbl_8056FF30 = arg0;
    temp = (u8 *) lbl_8056FFBC + 0x30BC;
    M2C_FIELD(arg0, void **, 0x48) = temp;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805731F0;
    M2C_FIELD(arg0, s32 *, 0x80) = 2;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    mem = fn_8000D760(0x148);
    if (mem != 0) {
        mem = (void *) fn_800B0CB4(mem, M2C_FIELD(lbl_805709A0, s32 *, 0x24), M2C_FIELD(lbl_805709A0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, void **, 0x50) = mem;
    if (mem != 0) {
        fn_8016F920(arg0, M2C_FIELD(arg0, s32 *, 0x80));
        fn_8000ECA8((const char *) lbl_803C11B8);
        return arg0;
    }
    fn_8000ED4C((const char *) lbl_803C11B8 + 0x1E);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}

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
s32 fn_8016D1F8(void *obj, void *arg1) {
    M2C_UNK fn_803AD26C(void *);
    u64 fn_803AD5E0(ScriptPair16D1F8 *, s32);
    u64 fn_803AD7F8(ScriptPair16D1F8 *);
    u64 fn_803ADAB8(ScriptPair16D1F8 *, const void *, const void *);
    s32 fn_803AD4A0(ScriptPair16D1F8 *);
    void *fn_803AD450(ScriptPair16D1F8 *);
    s32 fn_80381448(void *, s32);
    s32 fn_80381544(f32);
    s32 fn_801CD7AC(void *);
    u64 fn_801CD824(void *, ScriptPair16D1F8 *);
    s32 fn_801CD8C4(void *, void *, s32);
    s32 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    void fn_801CDA38(void *, void *);
    void fn_801CDAA4(void *, void *);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const u8 lbl_803C0D70[];
    extern const f32 lbl_805731E0;
    extern const f32 lbl_805731E4;
    extern const f32 lbl_805731E8;
    u32 n[1];
    ScriptWord16D1F8 cC8, cC0, cB8;
    ScriptWord16D1F8 tB0, tA8, tA0, t98, t90, t88, t80, t78, t70, t68, t60, t58, t50;
    ScriptWord16D1F8 t48, t40, t38, t30, t28, t20, t18, t10, t8;
    u32 off;
    u32 count;
    u32 i;
    void *arg0 = obj;
    s32 one;
    const u8 *str;
    s32 zero;
    u32 row;
    struct { u8 *value; } entry;
    u32 m;
    u8 *d;
    struct { u32 value; } sub;
    u32 j;
    u8 *q;
    s32 kk;
    f32 f31, f30, f29;

    fn_803AD26C(&cC8);
    fn_803AD26C(&cC0);
    fn_803AD26C(&cB8);

    tB0.v = fn_803AD5E0((ScriptPair16D1F8 *)arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = tB0.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = tB0.i.lo;
    tA8.v = fn_803ADAB8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), lbl_803C0D70 + 0x86, lbl_803C0D70);
    M2C_FIELD(arg0, s32 *, 0x1C) = tA8.i.lo;
    tA0.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
    M2C_FIELD(arg0, s32 *, 0x14) = tA0.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = tA0.i.lo;
    t98.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t98.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t98.i.lo;
    t90.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t90.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t90.i.lo;
    t88.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t88.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t88.i.lo;
    t80.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t80.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t80.i.lo;
    t78.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t78.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t78.i.lo;
    t70.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t70.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t70.i.lo;
    t68.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t68.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t68.i.lo;
    cC8 = t68;
    t60.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t60.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t60.i.lo;
    cC0 = t60;
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    t58.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t58.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t58.i.lo;
    cB8 = t58;
    M2C_FIELD(arg0, s32 *, 0x48) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    t50.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t50.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t50.i.lo;
    M2C_FIELD(arg0, s32 *, 0x5C) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x5C) * 4);
        M2C_FIELD(arg0, s32 *, 0x50) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x5C) * 4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }

    t48.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
    str = lbl_803C0D70;
    M2C_FIELD(arg0, s32 *, 0x14) = t48.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t48.i.lo;
    f29 = lbl_805731E0;
    count = 0;
    f30 = lbl_805731E4;
    off = 0;
    zero = 0;
    f31 = lbl_805731E8;
    one = 1;

    for (; count < (u32)M2C_FIELD(arg0, s32 *, 0x5C); off += 4, count++) {
        *(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
        if (*(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) != 0) {
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x4C) + off) = fn_8000D7B8(*(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) * 0x54);
        } else {
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x4C) + off) = zero;
            t40.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
            M2C_FIELD(arg0, s32 *, 0x14) = t40.i.hi;
            M2C_FIELD(arg0, s32 *, 0x18) = t40.i.lo;
            continue;
        }
        t38.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
        M2C_FIELD(arg0, s32 *, 0x14) = t38.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t38.i.lo;
        n[0] = *(u32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off);
        for (i = 0, row=0; i < n[0]; row+=0x54, i++) {
            entry.value = *(u8 **)(off + M2C_FIELD(arg0, u32 *, 0x4C)) + row;
            M2C_FIELD(entry.value, s32 *, 0x4C) = zero;
            M2C_FIELD(entry.value, s32 *, 0x50) = zero;
            if (fn_80381448(fn_803AD450((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14)), (s32)(str + 0x93)) == 0) {
                M2C_FIELD(entry.value, s32 *, 0) = zero;
            } else if (fn_80381448(fn_803AD450((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14)), (s32)(str + 0x98)) == 0) {
                M2C_FIELD(entry.value, s32 *, 0) = one;
            }
            t30.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
            M2C_FIELD(arg0, s32 *, 0x14) = t30.i.hi;
            M2C_FIELD(arg0, s32 *, 0x18) = t30.i.lo;
            ReadEntryIndices16D1F8(arg0, (s32 *)entry.value, &cC8, &cC0, &cB8);
            M2C_FIELD(entry.value, s32 *, 0x14) = fn_801CD99C(arg0);
            if (M2C_FIELD(entry.value, s32 *, 0) == 0) {
                fn_801CDA38(arg0, entry.value + 0x18);
                fn_801CDAA4(arg0, entry.value + 0x28);
                fn_801CDA38(arg0, entry.value + 0x38);
                M2C_FIELD(entry.value, s32 *, 0x48) = fn_80381544(f29 * fn_801CD9C0(arg0));
            } else if (M2C_FIELD(entry.value, s32 *, 0) == 1) {
                M2C_FIELD(entry.value, f32 *, 0x18) = M2C_FIELD(entry.value, f32 *, 0x1C) = M2C_FIELD(entry.value, f32 *, 0x20) = f30;
                M2C_FIELD(entry.value, f32 *, 0x24) = f31;
                M2C_FIELD(entry.value, s32 *, 0x28) = M2C_FIELD(entry.value, s32 *, 0x2C) = M2C_FIELD(entry.value, s32 *, 0x30) = zero;
                M2C_FIELD(entry.value, f32 *, 0x38) = M2C_FIELD(entry.value, f32 *, 0x3C) = M2C_FIELD(entry.value, f32 *, 0x40) = f30;
                M2C_FIELD(entry.value, f32 *, 0x44) = f31;
                M2C_FIELD(entry.value, s32 *, 0x48) = zero;
                M2C_FIELD(entry.value, s32 *, 0x4C) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
                if (M2C_FIELD(entry.value, s32 *, 0x4C) != 0) {
                    t28.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
                    M2C_FIELD(arg0, s32 *, 0x14) = t28.i.hi;
                    M2C_FIELD(arg0, s32 *, 0x18) = t28.i.lo;
                    M2C_FIELD(entry.value, u8 **, 0x50) = (u8 *)fn_8000D7B8(M2C_FIELD(entry.value, s32 *, 0x4C) * 0x30);
                    for (m = 0, sub.value=0; m < M2C_FIELD(entry.value, u32 *, 0x4C); sub.value+=0x30, m++) {
                        t20.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
                        M2C_FIELD(arg0, s32 *, 0x14) = t20.i.hi;
                        M2C_FIELD(arg0, s32 *, 0x18) = t20.i.lo;
                        d = M2C_FIELD(entry.value, u8 **, 0x50) + sub.value;
                        fn_801CDA38(arg0, d);
                        fn_801CDAA4(arg0, d + 0x10);
                        fn_801CDA38(arg0, d + 0x20);
                    }
                }
            }
        }
    }

    M2C_FIELD(arg0, s32 *, 0x58) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        M2C_FIELD(arg0, u8 **, 0x54) = (u8 *)fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x58) * 0x10);
        t18.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
        M2C_FIELD(arg0, s32 *, 0x14) = t18.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t18.i.lo;
    } else {
        M2C_FIELD(arg0, u8 **, 0x54) = 0;
        t10.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
        M2C_FIELD(arg0, s32 *, 0x14) = t10.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t10.i.lo;
    }

    for (j = 0, zero = 0; j < M2C_FIELD(arg0, u32 *, 0x58); zero += 0x10, j++) {
        q = M2C_FIELD(arg0, u8 **, 0x54) + zero;
        t8.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
        M2C_FIELD(arg0, s32 *, 0x14) = t8.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t8.i.lo;
        M2C_FIELD(q, s32 *, 0) = fn_801CD8C4(arg0, &cC8, fn_801CD7AC(arg0));
        str = q;
        for (kk = 0; kk < 2; kk++) {
            *(s32 *)(str += 4) = fn_801CD8C4(arg0, &cC0, fn_801CD7AC(arg0));
        }
        M2C_FIELD(q, s32 *, 0xC) = fn_801CD8C4(arg0, &cB8, fn_801CD7AC(arg0));
    }

    fn_8000ECA8((const char *)(lbl_803C0D70 + 0xA1));
    return 1;
}
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
