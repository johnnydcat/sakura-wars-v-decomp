/* Functions from 0x8012AB4C to 0x801497E4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#pragma function_align 4
#include "common.h"
typedef struct InitVec8013C420 { u32 v[4]; } InitVec8013C420;
extern const InitVec8013C420 lbl_803BF5C8[4];
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CopyInitVec8013C420(void *dst, const InitVec8013C420 *src) {
    u32 *out = (u32*)dst;
    out[0]=src->v[0]; out[1]=src->v[1]; out[2]=src->v[2]; out[3]=src->v[3];
}
#pragma pop
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

typedef struct Data803BCB88 {
    s32 v[6];
} Data803BCB88;

typedef const f32 F32_8057267C;
typedef const f32 F32_80572680;
typedef const f32 F32_80572BC8;
typedef const f32 F32_80572BCC;
/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */
typedef struct ActorPreset {
    s32 id;
    s32 unk04;
    f32 x;
    f32 y;
    f32 z;
    s32 unk14;
    s32 unk18;
} ActorPreset;
typedef struct Data80128778 {
    u8 r0[5][0x1C];
    u8 r1[0x39][0x1C];
    u8 r2[1][0x1C];
    u8 r3[1][0x1C];
} Data80128778;
static inline void CopyActor732C(void *dst, void *src) {
 M2C_FIELD(dst,f32*,0x4EC)=M2C_FIELD(src,f32*,0x98);
 M2C_FIELD(dst,f32*,0x4F0)=M2C_FIELD(src,f32*,0x9C);
 M2C_FIELD(dst,f32*,0x4F4)=M2C_FIELD(src,f32*,0xA0);
 M2C_FIELD(dst,f32*,0x4F8)=M2C_FIELD(src,f32*,0xA4);
}
static inline void MarkDirty188CC(void *p) {
 M2C_FIELD(p,s32*,0xA4)|=0x2000000;
 M2C_FIELD(p,s32*,0xB0)|=0x40;
}
static inline void SetColor188CC(void *p, f32 *c) {
 M2C_FIELD(p,f32*,0xBC)=c[0]; M2C_FIELD(p,f32*,0xC0)=c[1]; M2C_FIELD(p,f32*,0xC4)=c[2]; M2C_FIELD(p,f32*,0xC8)=c[3];
 MarkDirty188CC(p);
}
static inline int Lookup379A4(s32 queue,s32 id,s32 index) { int fn_8019F208(s32,s32,s32); return fn_8019F208(queue,id,index); }

extern s32 lbl_8056FFBC;
static inline void *SelectionEntry36434(u32 index,u32 variant) {
 void *list;
 void *data=M2C_FIELD(lbl_8056FFBC,void**,0x64);
 void *entry;
 u32 id;
 list=M2C_FIELD(data,void**,0x54);
 if(!list || index>=M2C_FIELD(data,u32*,0x58)) entry=0;
 else entry=(u8*)list+index*16;
 if(!entry)return 0;
 id=((u32*)entry)[variant+1];
 if(!M2C_FIELD(data,void**,0x38) || id>=M2C_FIELD(data,u32*,0x3c))return 0;
 return ((void**)M2C_FIELD(data,void**,0x38))[id];
}
static inline void SelectionVec36434(void *p,f32 x,f32 y,f32 z,f32 w) {
 M2C_FIELD(p,f32*,0)=x;M2C_FIELD(p,f32*,4)=y;M2C_FIELD(p,f32*,8)=z;M2C_FIELD(p,f32*,12)=w;
}
static inline void SetVtables44264(s32 p, void **vt) {
    M2C_FIELD(p, void **, 0) = vt;
    M2C_FIELD(p, void **, 0x24) = (void **) ((u8 *) vt + 0x14);
}
M2C_UNK fn_80148AF0();
static inline const u8 *ActorTableAtEEE8(const u8 *base, s32 offset) {
    return base + offset;
}
static inline f32 ActorAddOffsetD63C(f32 base, f32 offset) {
    return base + offset;
}
#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline s16 ActorRoundHPFF940(void *p) {
 s16 b=M2C_FIELD(p,s16*,0x7E);
 s16 a=M2C_FIELD(p,s16*,0x7C);
 s16 v=b;
 s16 rem=a%b;
 if(rem) v=rem;
 return a+(b-v);
}
#pragma pop
static inline void ResetActorTimerED64(void *p, f32 v) {
 M2C_FIELD(p,s32*,0x4CC)=0;
 M2C_FIELD(p,s32*,0x4D8)=0;
 M2C_FIELD(p,f32*,0x4DC)=v;
}
static inline void SetActorFlagsFD644(void *p, s32 value) {
 s32 a = M2C_FIELD(p,s32*,0xA4) | 0x02000000;
 s32 b = M2C_FIELD(p,s32*,0xB0) | 0x40;
 M2C_FIELD(p,s32*,0xEC)=value;
 M2C_FIELD(p,s32*,0xA4)=a;
 M2C_FIELD(p,s32*,0xB0)=b;
}
typedef struct ActorTableRec28 { u8 data[28]; } ActorTableRec28;
typedef struct ActorTableSetAB4C {
 ActorTableRec28 first[5], second[0x35], last[2];
} ActorTableSetAB4C;
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572B04;
extern const f32 lbl_80572B0C;
extern const f32 lbl_80572B10;
extern const f32 lbl_80572B14;
extern const f32 lbl_80572B18;
extern const f32 lbl_80572B1C;
extern const f32 lbl_80572B20;
extern const f32 lbl_80572B24;
extern const f32 lbl_80572B28;
extern s32 lbl_80572B68;
extern s32 lbl_80572B6C;
typedef struct EffectMatrix34 { f32 m[12]; } EffectMatrix34;
typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;
extern const f32 lbl_80572A10,lbl_80572A14,lbl_80572A18,lbl_80572A1C,lbl_80572A20,lbl_80572A24;
extern const s32 lbl_80572A5C,lbl_80572A60;
extern const f32 lbl_80572F04,lbl_80572F08;
extern s32 lbl_8056F4D8;
static inline s32 Range48220(s32 i,s32 start,s32 end) { s32 result=0; if(start<=i && i<end)result=1;return result; }
static inline u32 SwapId48220(u32 id) {return __lwbrx(&id,0);}
static inline void SwapF32Ptr42588(f32 *p) { f32 v=*p; *(u32*)p=__lwbrx(&v,0); }
static inline void SwapU32Ptr42588(u32 *p) { u32 v=*p; *p=__lwbrx(&v,0); }
static inline void SwapS16Ptr42588(s16 *p) { s16 v=*p; *p=__lhbrx(&v,0); }
#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset
static inline s32 IsMiddle48220(s32 i,s32 start,s32 count) { s32 result=0; if(start+count<=i && i<start+count*2)result=1;return result; }
static inline s32 IsLast48220(s32 i,s32 start,s32 count,s32 *e) { s32 base=e[7]+start; s32 result=0; s32 first=count*2+base; if(first<=i && i<e[8]+first)result=1;return result; }
static inline void SetFloat48220(void *p,s32 offset,f32 value) { M2C_FIELD(p,f32*,offset)=value; M2C_FIELD(p,u32*,0xf0)|=0x80000000; }
static inline s16 ActorHP46798(void *actor) { return M2C_FIELD(actor,s16*,0x7C); }

static inline s16 ActorRoundedUnits46798(s16 hp, s16 unit) {
s16 rem=hp%unit;
s16 part=unit;
if(rem)part=rem;
return (s16)((s16)(hp+(unit-part))/unit);
}

static inline s32 ManagerBusyFB44C(s32 manager) {
    s32 busy = 0;
    if (M2C_FIELD(manager,s32 *,4) != 0 || M2C_FIELD(manager,s32 *,8) != 0) busy = 1;
    return busy;
}
extern const f32 lbl_80572990,lbl_80572994,lbl_80572998,lbl_8057299C,lbl_805729A4,lbl_805729BC,lbl_805729D8,lbl_805729DC,lbl_805729E0,lbl_805729E4,lbl_805729E8,lbl_805729EC;
extern const s32 lbl_803BDAA0[];
extern f32 lbl_8056FF00,lbl_8056FF08;
extern u8 lbl_8056FF04,lbl_8056FF0C;
extern const f32 lbl_805729F8,lbl_805729FC,lbl_80572A00,lbl_80572A04,lbl_80572A08,lbl_80572A0C;
typedef struct SelectedActors37EB4 { s32 count; void *actors[1]; } SelectedActors37EB4;
static inline s32 *SelectedCount37EB4(s32 manager) { return (s32 *)(manager+0xBB0); }
typedef struct MapCellVisit4342C { u32 value; u32 highFlags:13; u32 visited:1; u32 lowFlags:18; } MapCellVisit4342C;
#pragma cplusplus on
extern "C" M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
extern "C" f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
extern "C" M2C_UNK fn_801AF97C(void *,s32);
extern "C" f32 fn_8039E128(f32);
#pragma cplusplus reset
static inline s32 ActorHasFlags255DC(void *actor, u32 flags) { return (M2C_FIELD(actor,u32 *,0xAC) & flags) != 0; }
static inline f32 ActorRatio40024(void *actor, f32 fallback) {
f32 fn_80381560(s32);
extern const f32 lbl_80572EA0,lbl_80572EA4;
s32 max,current;
f32 denom,ratio;
max=M2C_FIELD(actor,s16*,0x6C);
if(max<=0) return fallback;
current=M2C_FIELD(actor,s16*,0x6E);
denom=fn_80381560(max);
ratio=fn_80381560(current)/denom;
if(ratio>lbl_80572EA4) ratio=lbl_80572EA4;
if(ratio<lbl_80572EA0) ratio=lbl_80572EA0;
return ratio;
}
f64 fn_80223EB0(f64);
extern const f32 lbl_80572EB8;
#define ClampPos80142D94(v) (lbl_80572EB8 > (v) ? lbl_80572EB8 : (v))
#define RoundAway80142D94(v) ((v) < lbl_80572EB8 ? -(f32)fn_80223EB0(-(v)) : (f32)fn_80223EB0(v))


extern u8 lbl_803FC1E0[];

extern const f32 lbl_805728D0;

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;
typedef struct { s32 v[15]; } DirectionTable15860;
extern const Vec4i_ED64 lbl_803BCFB8;
extern const DirectionTable15860 lbl_803BCFC8;
static inline Vec4f_ED64 ActorPositionFC6F0(void *obj) {
 Vec4f_ED64 pos;
 pos.v[0]=M2C_FIELD(obj,f32*,0xBC);
 pos.v[1]=M2C_FIELD(obj,f32*,0xC0);
 pos.v[2]=M2C_FIELD(obj,f32*,0xC4);
 pos.v[3]=M2C_FIELD(obj,f32*,0xC8);
 return pos;
}
extern const Vec4f_ED64 lbl_803BD4D0;
extern f32 lbl_80572988, lbl_8057298C;

extern s32 lbl_8056FF6C;

extern u8 lbl_803F98F8[];
void fn_8039E528();
extern const f32 lbl_80572EA0, lbl_80572EA8, lbl_80572EAC;
extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;
extern const f32 lbl_8057241C;
extern const f32 lbl_80572420;
extern const f32 lbl_80572424;
extern const f32 lbl_80572428;
f32 fn_8036AF70(void *);
s32 fn_80188764(void);
void fn_801BFED8(void *, s16);
extern u8 lbl_803FC3E0[];
extern u8 lbl_803FCC94[];
extern const f32 lbl_80572878, lbl_8057287C, lbl_80572880, lbl_80572884;
extern u8 lbl_80400EAC[];
extern u8 lbl_803BF690[];
extern u8 lbl_803F9958[];
extern f32 lbl_805724C0;
extern u8 lbl_803FF848[];
extern const f32 lbl_80572CCC, lbl_80572CDC;

typedef struct UnkTblEntry {
    s32 id;
    f32 a;
    f32 b;
} UnkTblEntry;

extern const UnkTblEntry lbl_803BC480[];

typedef struct UnkOffsetEntry {
    s32 id;
    f32 y;
} UnkOffsetEntry;

extern const UnkOffsetEntry lbl_803BCB28[12];

typedef struct { s32 a; s32 b; } Pair;
typedef struct { u8 pad[0x28]; Pair pairs[10]; } Entry;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;
typedef struct { UnkVec4_1045 a, b; f32 offset; } Bounds80136CB0;
static inline void VecSet80136CB0(f32 *out, f32 x, f32 y, f32 z, f32 w) { out[0]=x; out[1]=y; out[2]=z; out[3]=w; }
static inline void CopyVec80136CB0(f32 *out, const f32 *in) { f32 a=in[0],b=in[1],c=in[2],d=in[3]; out[0]=a; out[1]=b; out[2]=c; out[3]=d; }
u32 fn_801B2D10(void *, s32);
static inline s32 Param8013E914(void *obj) {
    void *tbl;
    u8 *ent;
    u32 idx;
    if (M2C_FIELD(obj, void **, 0x21C) == 0) return 0;
    idx = fn_801B2D10(obj, 0x44);
    tbl = M2C_FIELD(obj, void **, 0x21C);
    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
        ent = 0;
    } else {
        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
    }
    if (ent == 0) return 0;
    if (ent[9] == 0) return 0;
    return M2C_FIELD(ent, s32 *, 4);
}
static inline s32 Param2_8013E914(void *obj) {
    void *tbl;
    u8 *ent;
    u32 idx;
    if (M2C_FIELD(obj, void **, 0x21C) == 0) return 0;
    idx = fn_801B2D10(obj, 0x44);
    tbl = M2C_FIELD(obj, void **, 0x21C);
    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
        ent = 0;
    } else {
        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
    }
    if (ent == 0) return 0;
    if (ent[9] <= 1) return 0;
    return M2C_FIELD(ent, s32 *, 4) + 0xC;
}
typedef struct ActorPos8013E914 {
    u8 pad0[0xA4];
    u32 flagsA4;
    u8 padA8[8];
    u32 flagsB0;
    u8 padB4[8];
    f32 x, y, z, w;
} ActorPos8013E914;
static inline void SetPos8013E914(void *p, f32 x, f32 y, f32 z, f32 w) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    a->x = x;
    a->y = y;
    a->z = z;
    a->w = w;
    a->flagsA4 |= 0x2000000;
    a->flagsB0 |= 0x40;
}
static inline void AddPos8013E914(void *p, f32 x, f32 y, f32 z) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    SetPos8013E914(p, a->x + x, a->y + y, a->z + z, 1.0f);
}
static inline void SetPosV8013E914(void *p, const f32 *v) {
    M2C_FIELD(p, f32 *, 0xBC) = v[0];
    M2C_FIELD(p, f32 *, 0xC0) = v[1];
    M2C_FIELD(p, f32 *, 0xC4) = v[2];
    M2C_FIELD(p, f32 *, 0xC8) = v[3];
    M2C_FIELD(p, u32 *, 0xA4) |= 0x2000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
}
extern const UnkVec4_1045 lbl_803BD4B0, lbl_803BD4C0;
extern const UnkVec4_1045 lbl_803BCF60;
extern const UnkVec4_1045 lbl_803BCA30;
extern const f32 lbl_8057271C;
typedef struct { u8 pad[0x4D4]; u32 kind; } KindView80114908;
extern f32 lbl_80572820, lbl_80572824, lbl_80572828, lbl_8057282C;
extern u8 lbl_803FD9C8[];
extern u8 lbl_803F84EC[];
M2C_UNK fn_801BE204(void *, void *);

typedef struct UnkVec3 {
    f32 x;
    f32 y;
    f32 z;
} UnkVec3;

static inline void UnkVec3_SetXYZ(UnkVec3 *v, f32 x, f32 y, f32 z) {
    v->x = z;
    v->y = y;
    v->z = x;
}

static inline void UnkVec3_Set(UnkVec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void UnkVec3_SetRev(UnkVec3 *v, f32 z, f32 y, f32 x) {
    v->x = x;
    v->y = y;
    v->z = z;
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

M2C_UNK fn_8018CC3C();
M2C_UNK fn_801978CC();
void fn_8018CEA4();

#pragma cplusplus on
extern "C" u32 fn_801B2D10(void *, s32);
extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);
extern "C" M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);
extern "C" M2C_UNK fn_8039E270(void *, void *);
extern "C" void *fn_8000D7B8(s32);
extern "C" void *fn_8036A790(void *);
extern "C" M2C_UNK fn_8036AFA8(void *, s32, s32);
extern "C" void *fn_801C116C(void);
extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void fn_8011A8CC(void *);
extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};
extern "C" static inline void ActorVt_v44_19(void *obj) { ((ActorVt *) obj)->v44(0x19, 1, -1); }
extern "C" static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((ActorVt *) obj)->v44(a, b, -1); }
extern "C" static inline void ActorVt_ApplyEffect(void *effect) {
    M2C_FIELD(effect, ActorVt **, 0x48)->v44(M2C_FIELD(effect, s32 *, 0x100), M2C_FIELD(effect, s32 *, 0x108), -1);
}
extern "C" static inline void ActorVt_v18(void *obj, s32 value) { ((ActorVt *) obj)->v18(value); }
extern "C" static inline s32 ActorVt_IsActive(void *obj) { return ((ActorVt *) obj)->v25(); }
extern "C" static inline s32 ActorVt_v21(void *obj) { return ((ActorVt *) obj)->v21(); }
extern "C" static inline void ActorVt_v45(void *obj, s32 arg) { ((ActorVt *) obj)->v45(arg); }
extern "C" static inline void ActorApply255DC(void *actor, void *self) { M2C_FIELD(self, s32 *, 0x6C) = 1; M2C_FIELD(actor, s32 *, 0xF0) = M2C_FIELD(self, s32 *, 0x68); M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000; M2C_FIELD(actor, u32 *, 0xB0) |= 0x40; }

extern "C" static inline void ActorVt_v48(void *obj) { ((ActorVt *) obj)->v48(); }

extern "C" s32 fn_801CC084(s32);
extern "C" s32 fn_801C113C(void *);
static inline bool SelectionIsInactive(void *obj) {
    return fn_801CC084(M2C_FIELD(obj,s32 *,0x94)) == 0;
}
static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}
static inline bool SelectionCodeIs(void *obj, s32 code) {
    return (fn_801CC084(M2C_FIELD(obj,s32 *,0x94)) - code) == 0;
}
struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};
extern "C" static inline void SelectionSet(void *obj, s32 value) {
    ((UnkSelectionOwner *)obj)->selection.v03(value, 1);
}
extern "C" static inline void SelectionChange(void *obj, s32 oldValue, s32 newValue) {
    ((UnkSelectionOwner *)obj)->selection.v06(oldValue);
    ((UnkSelectionOwner *)obj)->selection.v03(newValue, 1);
}
struct DelObj {
    u8 pad[4];
    virtual ~DelObj();
};

struct DelObj0 {
    virtual ~DelObj0();
};

struct ListTask {
    u8 pad[0x10];
    virtual ~ListTask();
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
};

struct Unk4CC {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
};

static inline void CallUnk4CCV06(void *obj, s32 arg) {
    ((Unk4CC *) obj)->v06(arg);
}

struct Unk4CCSel {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(s32 arg, s32 flag);
};

static inline void CallUnk4CCV03(void *obj, s32 arg, s32 flag) {
    ((Unk4CCSel *) obj)->v03(arg, flag);
}

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_800F48E8(void *, void *);
extern "C" void fn_800F6AAC(void *);
extern "C" void fn_800F5154(s32);
extern "C" M2C_UNK fn_800F4ACC(void);
extern "C" M2C_UNK fn_800F47DC(void);
extern "C" M2C_UNK fn_801B28A4(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);
extern "C" s32 fn_801699B4(s32);
extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" s32 fn_801C113C(void *);
extern "C" M2C_UNK fn_8018DC50(void *);
extern "C" M2C_UNK fn_8018E600(void *);
extern "C" M2C_UNK fn_8018CD3C(void *);
extern "C" M2C_UNK fn_80197A08(void *);
extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);
extern "C" M2C_UNK fn_8018DBE0(void *);
extern "C" M2C_UNK fn_801C19FC(s32);
extern "C" M2C_UNK fn_801B2D40(void *);
extern "C" M2C_UNK fn_8036BD48(s32, s32, s32);
extern "C" s32 fn_8010DA0C(void);
extern "C" M2C_UNK fn_801B4214(s32, s32);
extern "C" M2C_UNK fn_801B41DC(s32, s32);
#pragma cplusplus reset

#pragma cplusplus on
static inline void *GetActorResourceA9B8(void *owner,s32 id) {
if(!M2C_FIELD(owner,void**,0x21C)) return 0;
u32 index=fn_801B2D10(owner,id);
void *data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) return 0;
return (u8*)M2C_FIELD(data,void**,0x1C)+index*12;
}
static inline void *GetActorAnimationA9B8(void *owner,s32 id,s32 variant) {
if(!M2C_FIELD(owner,void**,0x21C)) return 0;
u32 index=fn_801B2D10(owner,id);
void *data=M2C_FIELD(owner,void**,0x21C);
void *entry;
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if((u8)variant>=M2C_FIELD(entry,u8*,8)) return 0;
return (u8*)M2C_FIELD(entry,void**,0)+(u8)variant*40;
}
return 0;
}
#pragma cplusplus reset

static inline s32 GetActorEffectId17888(void *owner, s32 id, u32 n) {
    u32 index;
    void *data;
    void *entry;
    if (!M2C_FIELD(owner, void **, 0x21C)) return 0;
    index = fn_801B2D10(owner, id);
    data = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(data, void **, 0x18), u32 *, 8)) entry = 0;
    else entry = (u8 *)M2C_FIELD(data, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) <= n) return 0;
        return M2C_FIELD(entry, s32 *, 4) + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(void *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    void *table;
    void *entry;
    u32 index;
    if (!M2C_FIELD(owner, void **, 0x21C)) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}

static inline void Actor_SetF0(void *arg0, s32 x) {
    M2C_FIELD(arg0, s32 *, 0xF0) = x;
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
}

static inline void Actor_SetF0F4(void *arg0, s32 x, s32 y) {
    M2C_FIELD(arg0, s32 *, 0xF0) = x;
    M2C_FIELD(arg0, s32 *, 0xF4) = y;
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
}

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

typedef struct UnkFlags {
    u32 pad0 : 30;
    u32 bit30 : 1;
    u32 bit31 : 1;
} UnkFlags;

typedef struct UnkFlagWord {
    u32 pad : 31;
    u32 bit0 : 1;
} UnkFlagWord;

typedef struct ActorState {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x88];
    u32 unk90;
    s32 unk94;
    u8 pad98[0x18];
    u32 unkB0;
} ActorState;

typedef struct ActorStateStore {
    u8 pad0[0xB0];
    u32 unkB0;
} ActorStateStore;

static inline void Actor_ClearBit2Call(void *arg0, s32 arg1) {
    M2C_UNK fn_801BE438(s32, s32);
    M2C_FIELD(arg0, s32 *, 0xAC) &= ~2;
    fn_801BE438((s32) arg0, arg1);
}

static inline void Actor_CallC8D28(void *arg0) {
    M2C_UNK fn_801C8D28();
    fn_801C8D28(arg0);
}

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8();
    fn_801C19C8(arg0, arg1);
}

extern M2C_UNK lbl_8056FF88;

static inline void *GetField88(void) {
    return (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x88) : NULL;
}

#pragma cplusplus on
static inline s32 GetFieldA8(void) {
    return (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0;
}
#pragma cplusplus reset

#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline void ClearField248Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = lbl_8056FF68;
    cur = M2C_FIELD(p, s32 *, 0x248);
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                M2C_FIELD(p, s32 *, 0x248) = sum;
            }
        }
    }
}
#pragma pop

#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline void AddField24CBits(s32 owner) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 mask;
    s32 sum;

    mask = 1 << M2C_FIELD(owner, s32 *, 0x94);
    if (lbl_8056FF6C == 0) {
        sum = mask + M2C_FIELD(lbl_8056FF68, s32 *, 0x24C);
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = sum;
    }
}

static inline void AddField24CMaskB(s32 shift) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 sum;
    s32 flag;
    void *p;
    s32 mask;

    mask = 1 << shift;
    flag = lbl_8056FF6C;
    if (flag == 0) {
        p = lbl_8056FF68;
        sum = mask + M2C_FIELD(p, s32 *, 0x24C);
        if (flag == 0) {
            M2C_FIELD(p, s32 *, 0x24C) = sum;
        }
    }
}
#pragma pop

static inline BOOL Actor_IsKind(void *arg0, s32 kind) {
    return fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == kind;
}

static inline void *GetTableEntry40C68(void *list, u32 index) {
    void **table = M2C_FIELD(list, void ***, 0x38);
    if (table == NULL || index >= M2C_FIELD(list, u32 *, 0x3C)) {
        return NULL;
    }
    return table[index];
}

typedef struct {
    s32 state;
    s32 unk4;
    u32 ids[1];
} Cmd40C68;

static inline void *GetTableEntryAt40C68(void * __restrict list, const s32 *slot) {
    void **table = M2C_FIELD(list, void ***, 0x38);
    u32 index = slot[2];
    if (table == NULL || index >= M2C_FIELD(list, u32 *, 0x3C)) {
        return NULL;
    }
    return table[index];
}

static inline s32 GetListEntry(s32 *items, u32 count, s32 index) {
    if (items != NULL) {
        if (count > index) {
            return items[index];
        }
    }
    return 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern const Vec4 lbl_803BF048[25];
extern F32_80572BC8 lbl_80572BC8;
    extern const f32 lbl_80572C00, lbl_80572C04;


typedef struct {
    u8 pad[0x4D0];
    u32 kind;
} KindView8011641C;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

typedef struct {
    s32 unk[24];
} Work60;

typedef struct {
    u8 pad[0x68];
    s32 (*fn)(void *);
} Vtbl68;

typedef struct {
    u8 pad[0x10];
    Vtbl68 *vtbl;
} VtblOwner;

extern u8 lbl_803F7BF0[];
extern u8 lbl_803FBAF0[];
typedef struct State8010E278 { u8 pad0[0x10]; u8 *vtable10; u8 *vtable14; u8 pad18[0x14]; s32 actor; s32 unk30; s32 unk34; f32 unk38; } State8010E278;
extern u8 lbl_803BCBA0[];
extern u8 lbl_803FFE1C[];
extern u8 lbl_803BF418[];

s32 fn_800F0314(void *arg0, s32 arg1);
s32 fn_800F038C(void *arg0, s32 arg1);

void fn_800EF448(s32 arg0);

void fn_800EF488(s32 arg0);

void fn_800EF4C8(s32 arg0);

void fn_800EF508(s32 arg0);

void fn_800EF548(s32 arg0);

void fn_800EF588(s32 arg0);

s32 fn_800EF5C8(void *arg0, s32 arg1);

void fn_800EF600(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800EF670(void *arg0);

void * fn_800EF6C0(void *arg0, s32 arg1);

void * fn_800EF734(s32 arg0);

void * fn_800EF798(void *arg0, s32 arg1);

void * fn_800EF800(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_800EF894(void *arg0);

void fn_800EF8B8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_800EFD40(void *arg0);

#pragma global_optimizer off
void * fn_800EFDBC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset
void * fn_800EFFD0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800F0030(void *arg0, s32 arg1);

void * fn_800F009C(void *arg0, s32 arg1);

M2C_UNK fn_800F0104(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline on
void * fn_800F0188(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F0230(void *arg0);

void fn_800F0240(void);

s32 fn_800F0244(s32 arg0, s32 arg1);

s32 fn_800F025C(s32 arg0, s32 arg1);

s32 fn_800F0274(void *arg0, s32 arg1);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0468(s32 arg0, s32 arg1);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

void fn_800F0480(s32 arg0, s32 arg1);

s32 fn_800F0314(void *arg0, s32 arg1);

s32 fn_800F038C(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_800F03FC(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F0488(s32 arg0, s32 arg1);

void fn_800F0490(s32 arg0, s32 arg1);

void fn_800F0498(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800F0508(void *arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

s32 fn_800F055C(void);

#pragma dont_inline on
M2C_UNK fn_800F0564(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F05DC(s32 arg0);

void fn_800F05E4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F7D34[];
void * fn_800F0654(void *arg0);

void * fn_800F0698(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F0718(void *arg0);

void * fn_800F0728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800F0778(void *arg0, s32 arg1);

#pragma fp_contract off
void fn_800F07E4(void *arg0);
#pragma fp_contract reset

#pragma cplusplus on
extern "C" void fn_800F09BC(void *arg0);
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_800F0A38(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F0AB0(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F0B20(s32 arg0, s32 arg1);

void fn_800F0B28(s32 arg0, s32 arg1);

void fn_800F0B30(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F7E78[];
void * fn_800F0BA0(void *arg0);

void * fn_800F0BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F7E18[];
void * fn_800F0C64(void *arg0);

#pragma push
#pragma cats on
#pragma cplusplus on
extern "C" void fn_800F0CA8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

void fn_800F0D20(void);

#pragma dont_inline on
M2C_UNK fn_800F0D24(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F0D9C(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F0E0C(s32 arg0);

void fn_800F0E14(s32 arg0, s32 arg1);

void fn_800F0E1C(s32 arg0, s32 arg1);

void fn_800F0E24(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F7FBC[];
void * fn_800F0E94(void *arg0);

void * fn_800F0ED8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_800F0F58(s32 arg0,s32 arg1);

void * fn_800F1068(void *arg0);

#pragma fp_contract off
void fn_800F10B8(void *arg0);
#pragma fp_contract reset

#pragma dont_inline on
M2C_UNK fn_800F1260(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F12D8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F1348(s32 arg0);

void fn_800F1350(s32 arg0);

void fn_800F1358(s32 arg0, s32 arg1);

void fn_800F1360(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F80FC[];
void * fn_800F13D0(void *arg0);

void * fn_800F1414(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800F1494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

static inline u8 *GetBaseMtx_800F14E4(u8 *owner) {
    M2C_UNK fn_801C8D28(void *);
    u8 *src = M2C_FIELD(owner, u8 **, 0x46C);
    if (src != NULL) {
        fn_801C8D28(src);
        return src + 0x150;
    }
    fn_801C8D28(owner);
    return owner + 0x150;
}

static inline void *GetCamera_800F14E4(void) {
    extern M2C_UNK lbl_8056FF88;
    if ((void *) lbl_8056FF88 != NULL) {
        return M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    }
    return NULL;
}

static inline s32 GetParam_800F14E4(u8 *owner, s32 key) {
    u32 fn_801B2D10(void *, s32);
    void *table;
    void *entry;
    u32 index;
    if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
        return 0;
    }
    index = fn_801B2D10(owner, key);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}

#pragma fp_contract off
void fn_800F14E4(void *arg0);
#pragma fp_contract reset

#pragma dont_inline on
s32 fn_800F1958(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F19D0(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F1A40(s32 arg0, s32 arg1);

void fn_800F1A48(s32 arg0);

void fn_800F1A50(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F81E0[];
void * fn_800F1AC0(void *arg0);

#pragma dont_inline on
s32 fn_800F1B04(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F1B7C(s32 arg0, s32 arg1);

void fn_800F1B84(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800F1BF4(void *arg0);

void fn_800F1C40(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800F1DC4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F1E3C(s32 arg0, s32 arg1);

void fn_800F1E44(s32 arg0, s32 arg1);

void fn_800F1E4C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803F83B0[];
void * fn_800F1EBC(void *arg0);

#pragma push
#pragma peephole off
s32 fn_800F1F00(s32 arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_800F1F30(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F1FA8(s32 arg0);

void fn_800F1FB0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800F2020(void *arg0);

s32 fn_800F206C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_800F2194(void *arg0, s32 *arg1);

s32 fn_800F21A4(void *arg0, s32 *arg1);

void fn_800F21D8(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_800F22C8(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_8019F284(s32, s32);
extern "C" void fn_800F2330(void *arg0);
#pragma cplusplus reset

#pragma pop

void fn_800F23B8(void *arg0);

void * fn_800F2414(void *arg0,void *arg1);

void * fn_800F252C(void *arg0, s32 arg1);

void fn_800F2598(void *arg0);

void * fn_800F25D4(void *arg0, void *arg1);

void fn_800F2724(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801BFC14(s32);
extern "C" void fn_800F2760(void *arg0);
#pragma cplusplus reset

s32 fn_800F2820(void *arg0);

void * fn_800F283C(void *arg0, void *arg1);

void fn_800F292C(void);

s32 fn_800F2930(void *arg0);

s32 fn_800F2940(void *arg0, void *arg1);

#pragma dont_inline on
M2C_UNK fn_800F2970(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F29E8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
void * fn_800F2A58(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F2AC4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_800F2B34(s32 arg0);

void fn_800F2B3C(s32 arg0);

void fn_800F2B44(s32 arg0, s32 arg1);

void fn_800F2B4C(s32 arg0, s32 arg1);

void fn_800F2B54(s32 arg0);

void fn_800F2B5C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800F2BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_800F2C30(void *arg0);

void * fn_800F2D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" void * fn_800F2DD8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800F2E48(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_800F2E90(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F2F08(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F2F78(s32 arg0);

void fn_800F2F80(s32 arg0);

void fn_800F2F88(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800F2FF8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800F3084(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void * fn_800F30F0(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void * fn_800F3208(void *arg0, s32 arg1);

void * fn_800F3274(s32 arg0);

void fn_800F32D8(void *arg0);

void fn_800F333C(void);

void fn_800F3340(void *arg0);

#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void fn_800F33B8(void *arg0, s32 arg1);
#pragma opt_strength_reduction reset
#pragma cplusplus reset

s32 fn_800F3558(void *arg0, u32 arg1);

#pragma cplusplus on
extern "C" void fn_800F35AC(void *arg0, s32 arg1);

#pragma cplusplus reset

void fn_800F3778(void *arg0, u32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_800F3858(void *arg0, s32 arg1, s32 arg2);

void fn_800F3934(void *arg0);

void fn_800F3A24(void *arg0);

#pragma pop

#pragma cplusplus on
extern "C" void fn_800F3BB0(void *arg0);
#pragma cplusplus reset

void fn_800F3C08(s32 arg0);

void fn_800F3C10(void *arg0);

void fn_800F3C7C(register void *arg0);

void fn_800F3DE4(register void *arg0);

s32 fn_800F3F4C(void *arg0, void *arg1, s32 arg2, Vec4 *arg3);

#pragma cplusplus on
extern "C" void *fn_801913E0(void *);
extern "C" M2C_UNK fn_801B1148(s32, s32, s32, s32);
extern "C" void * fn_800F4048(void *arg0, s32 arg1);
#pragma cplusplus reset

void * fn_800F40EC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_801914B8(void *);
extern "C" void fn_800F4158(void *arg0);
#pragma cplusplus reset

void fn_800F41A0(void *arg0);

void fn_800F41DC(void *arg0);

s32 fn_800F44E0(s32 arg0, s32 arg1);

s32 fn_800F453C(void);

void fn_800F4544(void *arg0);

#pragma dont_inline on
M2C_UNK fn_800F4580(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F45F8(void *arg0, s32 arg1);

s32 fn_800F4668(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline on
void * fn_800F46D8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800F4744(s32 arg0);

void fn_800F474C(s32 arg0, s32 arg1);

void fn_800F4754(s32 arg0);

void fn_800F475C(s32 arg0, s32 arg1);

void fn_800F4764(s32 arg0, s32 arg1);

void fn_800F476C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_800F47DC(void);

void fn_800F48E8(void *arg0, void *arg1);

M2C_UNK fn_800F4ACC(void);

void fn_800F4BA8(void *arg0);

#pragma push
#pragma auto_inline off
#pragma global_optimizer off
s32 fn_800F4C0C(void *arg0);
#pragma global_optimizer reset
M2C_UNK fn_800F4C60(void);

#pragma cplusplus on
extern "C" void fn_800F4D88(void);
#pragma cplusplus reset

#pragma pop

s32 fn_800F4E98(void *arg0);

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_800F4EEC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_800F5154(s32 arg0);

void * fn_800F5190(void *arg0);

#pragma dont_inline on
#pragma global_optimizer off
#pragma use_lmw_stmw on
void * fn_800F51E4(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset

void * fn_800F5614(s32 arg0);

void fn_800F5680(s32 arg0);

void fn_800F56C4(void);

#pragma dont_inline on
void fn_800F56C8(void *arg0);

void fn_800F5770(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_800F5928(void *arg0, s32 arg1);
#pragma pop

void fn_800F59DC(void);

void * fn_800F5A00(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);

void * fn_800F5A4C(void *arg0, s32 arg1);

void fn_800F5AB8(void *arg0);

void fn_800F5AF4(void *arg0);

void fn_800F5B58(void *arg0);
#pragma dont_inline on

void * fn_800F5CA0(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);

#pragma push
#pragma opt_lifetimes off
void fn_800F5CFC(void *arg0);
#pragma pop

void fn_800F5E58(void *arg0);

#pragma dont_inline on
void fn_800F5E9C(void *arg0);
#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_800F5ED8(s32 arg0, s32 arg1);
#pragma pop

void * fn_800F5F50(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);

#pragma dont_inline on
void fn_800F5FB4(void *arg0);
#pragma dont_inline off
s32 fn_800F6100(void *arg0, s32 arg1);

s32 fn_800F6230(s32 self, void *arg1, s32 arg2, s32 arg3);

#pragma push
#pragma dont_inline on
void * fn_800F64F4(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void fn_800F69DC(s32, s32, s32);
void fn_800F66E4(u8 *arg0);

void fn_800F69DC(s32 arg0, s32 arg1, s32 arg2);

s32 fn_800F6AA4(void);

#pragma cplusplus on
extern "C" void fn_800F6AAC(void *arg0);
#pragma cplusplus reset

s32 fn_800F6B1C(s32 arg0, s32 arg1);

s32 fn_800F6B34(void *arg0, s32 arg1);

s32 fn_800F6B98(void);

#pragma dont_inline on
s32 fn_800F6BA0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F6C18(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800F6C88(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800F6CF8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F6D68(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F6DD8(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_800F6E44(s32 arg0, s32 arg1);

void fn_800F6E4C(s32 arg0, s32 arg1);

void fn_800F6E54(s32 arg0);

void fn_800F6E5C(s32 arg0, s32 arg1);

void fn_800F6E64(s32 arg0, s32 arg1);

void fn_800F6E6C(s32 arg0);

void fn_800F6E74(s32 arg0, s32 arg1);

void fn_800F6E7C(s32 arg0, s32 arg1);

void fn_800F6E84(s32 arg0);

void fn_800F6E8C(void *arg0, s32 arg1);

void fn_800F6E94(s32 arg0, s32 arg1);

void fn_800F6E9C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
s32 fn_800F6F0C(void *arg0);
#pragma global_optimizer reset
void * fn_800F6F60(void *arg0);

#pragma use_lmw_stmw on
#pragma dont_inline on
void * fn_800F6FAC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void * fn_800F7290(s32 arg0);

void fn_800F72F4(s32 arg0);

#pragma push
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
void fn_800F732C(void *arg0, s32 arg1);
#pragma pop
void fn_800F7408(void *arg0);

void * fn_800F7498(void *arg0);

void fn_800F7700(void *arg0);

extern u8 lbl_803F8D20[];
void * fn_800F7748(void *arg0);

void fn_800F778C(void *arg0);

void fn_800F77C4(void *arg0);

#pragma push
#pragma use_lmw_stmw on
void fn_800F780C(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void * fn_800F7AA8(void *arg0);

void fn_800F7B00(void *arg0);

#pragma dont_inline on
s32 fn_800F7C00(void *arg0, s32 arg1);

s32 fn_800F7C60(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F7CD8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F7D48(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F7DB8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F7E28(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F7E98(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_800F7F04(s32 arg0, s32 arg1);

void fn_800F7F0C(s32 arg0, s32 arg1);

void fn_800F7F14(s32 arg0, s32 arg1);

void fn_800F7F1C(s32 arg0);

void fn_800F7F24(s32 arg0);

void fn_800F7F2C(s32 arg0, s32 arg1);

void fn_800F7F34(s32 arg0, s32 arg1);

void fn_800F7F3C(s32 arg0, s32 arg1);

void fn_800F7F44(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_800F7FB4(void *arg0, void *arg1);

f32 fn_800F8154(s32 arg0);

f32 fn_800F816C(s32 arg0);

f32 fn_800F8184(s32 arg0);

void fn_800F81BC(s32 arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_800F832C(s32 arg0);
#pragma pop

void * fn_800F8378(void *arg0);

#pragma use_lmw_stmw on
void * fn_800F83C4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

void fn_800F862C(s32 arg0);

void fn_800F8668(void);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_800F866C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800F8774(void *arg0, s32 arg1);

#pragma global_optimizer off
M2C_UNK fn_800F87CC(void *arg0);
#pragma global_optimizer reset

void * fn_800F88F8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5);

void fn_800F8BBC(void *arg0);

void * fn_800F8C44(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_800F8CA8(void *arg0);

#pragma opt_lifetimes on
#pragma scheduling 750
void fn_800F8CE0(void *arg0);
#pragma scheduling reset
#pragma opt_common_subs reset
#pragma push
#pragma dont_inline on
void fn_800F8E3C(void *arg0, s32 arg1);
#pragma pop

void * fn_800F8E98(void *arg0);

void fn_800F8EF0(void *arg0);

#pragma dont_inline on
s32 fn_800F8FF8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F9070(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F90E0(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800F9150(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F91C0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_800F9230(s32 arg0, s32 arg1);

void fn_800F9238(s32 arg0, s32 arg1);

void fn_800F9240(s32 arg0, s32 arg1);

void fn_800F9248(s32 arg0);

void fn_800F9250(s32 arg0, s32 arg1);

void fn_800F9258(s32 arg0, s32 arg1);

void fn_800F9260(s32 arg0, s32 arg1);

void fn_800F9268(s32 arg0, s32 arg1);

void fn_800F9270(void *arg0, s32 arg1, s32 arg2, s32 arg3);

static inline f32 F92E0Ratio(void *actor, f32 fallback) {
  f32 fn_80381560(s32);
  extern const f32 lbl_80572450,lbl_80572454;
  struct Cur800F92E0 { s32 value; } current;
  s32 max;
  f32 denom,ratio;
  max=M2C_FIELD(actor,s16*,0x6C);
  if(max<=0) return fallback;
  current.value=M2C_FIELD(actor,s16*,0x6E);
  denom=fn_80381560(max);
  ratio=fn_80381560(current.value)/denom;
 if(ratio>lbl_80572454) ratio=lbl_80572454;
 if(ratio<lbl_80572450) ratio=lbl_80572450;
 return ratio;
}
#pragma opt_propagation off
s32 fn_800F92E0(void);
#pragma opt_propagation reset

s32 fn_800F95D4(void);

s32 fn_800F96A4(void *arg0);

void * fn_800F974C(void *arg0);

void fn_800F9798(s32 arg0);

#pragma use_lmw_stmw on
void * fn_800F97D4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

void * fn_800F9AA8(s32 arg0);

#pragma push
#pragma dont_inline on
void fn_800F9B0C(void *arg0, s32 arg1);
#pragma pop

void * fn_800F9BF8(void *arg0);

void * fn_800F9CD0(void *arg0);

void * fn_800F9D34(void *arg0, s32 arg1);

void fn_800F9DA0(void *arg0);

void fn_800F9DE0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void * fn_800FA0FC(void *arg0);

void * fn_800FA2E8(void *arg0, s32 arg1);

void fn_800FA354(s32 arg0);

void fn_800FA3A8(void *arg0);

void * fn_800FA468(void *arg0);

void fn_800FA4C0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_800F92E0();
extern "C" s32 fn_800F95D4();
extern "C" s32 fn_801C8110(void *, s32);
extern "C" s32 fn_800FA5E0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800FA6A8(s32 arg0, s32 arg1, s32 arg2);

void fn_800FA6F8(void *arg0);

#pragma dont_inline on
s32 fn_800FA714(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FA78C(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FA7FC(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FA86C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800FA8DC(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800FA94C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800FA9BC(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_800FAA28(s32 arg0, s32 arg1);

void fn_800FAA30(s32 arg0, s32 arg1);

void fn_800FAA38(s32 arg0, s32 arg1);

void fn_800FAA40(s32 arg0, s32 arg1);

void fn_800FAA48(s32 arg0, s32 arg1);

void fn_800FAA50(s32 arg0);

void fn_800FAA58(s32 arg0);

void fn_800FAA60(s32 arg0, s32 arg1);

void fn_800FAA68(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FAAD8(void *arg0);

void fn_800FABB8(s32 arg0);

#pragma use_lmw_stmw on
void * fn_800FABF4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
void fn_800FAC98(s32 arg0, s32 arg1);
#pragma global_optimizer reset

#pragma dont_inline on
s32 fn_800FADF8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800FAE70(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_800FAEE0(s32 arg0, s32 arg1);

void fn_800FAEE8(s32 arg0);

void fn_800FAEF0(s32 arg0);

void fn_800FAEF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma opt_lifetimes off
void * fn_800FAF68(void *arg0);
#pragma opt_lifetimes reset
void fn_800FB234(s32 arg0);

s32 fn_800FB288(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FB44C(void *arg0);

#pragma push
#pragma auto_inline off
void fn_800FB878(void *arg0, s32 arg1);

#pragma scheduling off
#pragma global_optimizer off
void fn_800FB8F8(void *arg0);
#pragma global_optimizer reset
#pragma scheduling reset

extern u8 lbl_803F9588[];
void * fn_800FB91C(void *arg0);

void fn_800FB960(void *arg0);

void fn_800FB99C(void *arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
s32 fn_800FB9D0(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800FBA48(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_800FBAB8(s32 arg0, s32 arg1);

void fn_800FBAC0(s32 arg0, s32 arg1);

void fn_800FBAC8(s32 arg0, s32 arg1);

void fn_800FBAD0(s32 arg0, s32 arg1);

void fn_800FBAD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FBB48(void *arg0);

s32 fn_800FBB94(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FBCF4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800FBD6C(s32 arg0, s32 arg1);

void fn_800FBD74(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FBDE4(void *arg0);

#pragma dont_inline on
s32 fn_800FBE64(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800FBEDC(s32 arg0, s32 arg1);

void fn_800FBEE4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);
M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);
void * fn_800FBF54(void *arg0);

s32 fn_800FC034(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FC24C(void *arg0);

void * fn_800FC3EC(void *arg0);

void fn_800FC524(void *arg0);

#pragma push
#pragma dont_inline off
void fn_800FC6F0(void *arg0);
#pragma pop

void fn_800FCB24(void *arg0, s32 arg1);

void * fn_800FCED0(void *arg0);

void fn_800FCF28(void);

void fn_800FCF2C(void *arg0);

#pragma dont_inline on
s32 fn_800FD17C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800FD1F4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800FD264(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_800FD2D4(s32 arg0);

void fn_800FD2DC(s32 arg0);

void fn_800FD2E4(s32 arg0, s32 arg1);

void fn_800FD2EC(s32 arg0, s32 arg1);

void fn_800FD2F4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FD364(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_800FD3D0(void *arg0, s32 arg1);

s32 fn_800FD468(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma pop

extern u8 lbl_803F9A40[];
void * fn_800FD600(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_800FD644(void *arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_800FD6F0(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_800FD760(s32 arg0, s32 arg1);

void fn_800FD768(s32 arg0, s32 arg1);

void fn_800FD770(s32 arg0, s32 arg1);

void fn_800FD778(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FD7E8(void *arg0);

s32 fn_800FD840(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FDA28(void *arg0);

void fn_800FDA78(void *arg0);

void fn_800FDC48(void *arg0, s32 arg1);

void * fn_800FE194(void *arg0);

void fn_800FE1E8(void *arg0);

#pragma dont_inline on
s32 fn_800FE2A4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_800FE31C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800FE38C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_800FE3FC(s32 arg0);

void fn_800FE404(s32 arg0, s32 arg1);

void fn_800FE40C(s32 arg0);

void fn_800FE414(s32 arg0, s32 arg1);

void fn_800FE41C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FE48C(void *arg0);

void * fn_800FE524(s32 arg0);

s32 fn_800FE588(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void fn_800FE830(void *arg0);

void fn_800FEA48(void *arg0, s32 arg1);
#pragma dont_inline on

s32 fn_800FEB94(s32 arg0, s32 arg1);

s32 fn_800FEBC8(s32 arg0, s32 arg1);

static inline s32 fn_800FEBF4_GetEntry(void *list) {
    if (M2C_FIELD(list, void **, 0x28) == NULL || M2C_FIELD(list, u32 *, 0x24) <= 1) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(list, void **, 0x28), s32 *, 4);
}

#pragma dont_inline off
#pragma dont_inline off
void fn_800FEBF4(void *arg0);

#pragma push
#pragma auto_inline off
s32 fn_800FED50(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma opt_aliasing on
void fn_800FED64(s32 arg0, s32 arg1);
#pragma pop
void * fn_800FEF04(void *arg0);

void fn_800FEF64(void *arg0);

#pragma cplusplus on
extern "C" void fn_800FF048(void *arg0);
#pragma cplusplus reset
void fn_800FF144(s32 arg0, s32 arg1);
#pragma pop

void * fn_800FF1FC(void *arg0);

void fn_800FF260(void *arg0);

void fn_800FF2A4(void *arg0);

M2C_UNK fn_800FF440(void *arg0, void *arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_800FF4C0(s32 arg0, s32 arg1);

void fn_800FF550(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma peephole on
s32 fn_800FF940(void *arg0, s32 arg1);
#pragma pop

s32 fn_800FFA20(s32 arg0, s32 arg1);

s32 fn_800FFA38(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FFA98(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FFB10(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800FFB80(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800FFBF0(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_800FFC5C(s32 arg0);

void fn_800FFC64(s32 arg0);

void fn_800FFC6C(s32 arg0, s32 arg1);

void fn_800FFC74(s32 arg0, s32 arg1);

void fn_800FFC7C(s32 arg0, s32 arg1);

void fn_800FFC84(s32 arg0, s32 arg1);

void fn_800FFC8C(s32 arg0, s32 arg1);

void fn_800FFC94(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800FFD04(void *arg0);

s32 fn_800FFD58(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void * fn_80100000(void *arg0);

void fn_80100050(void *arg0, s32 arg1);

void * fn_80100404(void *arg0);

void fn_80100458(void *arg0);

#pragma dont_inline on
s32 fn_80100500(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80100578(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801005E8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80100658(s32 arg0);

void fn_80100660(s32 arg0, s32 arg1);

void fn_80100668(s32 arg0);

void fn_80100670(s32 arg0);

void fn_80100678(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801006E8(void *arg0);

s32 fn_80100734(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
void fn_801008E8(void *arg0, s32 arg1);

#pragma opt_common_subs off
#pragma opt_strength_reduction off
M2C_UNK fn_80100944(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

void fn_80100B30(void *arg0);

void fn_80100C9C(void *arg0);

#pragma pop

s32 fn_80100D98(void *arg0, void *arg1);

#pragma dont_inline on
s32 fn_80100EFC(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80100F74(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80100FE4(s32 arg0, s32 arg1);

void fn_80100FEC(s32 arg0, s32 arg1);

void fn_80100FF4(s32 arg0, s32 arg1);

void fn_80100FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8010106C(void *arg0);

void * fn_801010C0(s32 arg0);

s32 fn_80101124(void *arg0, s32 arg1);

s32 fn_80101284(s32 arg0, s32 arg1);

s32 fn_801012B8(s32 arg0, void *arg1);

void * fn_8010131C(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline on
M2C_UNK fn_801013D0(void *arg0, s32 arg1);

#pragma opt_common_subs off
void fn_80101478(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset

s32 fn_8010177C(s32 arg0, s32 arg1);

s32 fn_80101794(s32 arg0, s32 arg1);

s32 fn_801017AC(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_8010180C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
void * fn_80101884(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801018F0(s32 arg0, s32 arg1);

void fn_801018F8(s32 arg0);

void fn_80101900(s32 arg0, s32 arg1);

void fn_80101908(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80101978(void *arg0, void *arg1);

s32 fn_80101B00(void);

void * fn_80101D5C(void *arg0);

void * fn_80101DA8(s32 arg0);

s32 fn_80101E0C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80101FCC(void *arg0);

void fn_8010202C(void *arg0);

void fn_80102074(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

s32 fn_80102468(s32 arg0, void *arg1);

s32 fn_801024F8(s32 arg0, void *arg1);

s32 fn_8010261C(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
s32 fn_8010266C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801026E4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
void * fn_80102754(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801027C0(s32 arg0, s32 arg1);

void fn_801027C8(s32 arg0);

void fn_801027D0(s32 arg0, s32 arg1);

void fn_801027D8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FA608[];
void * fn_80102848(void *arg0);

s32 fn_8010288C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FA5A8[];
void * fn_80102920(void *arg0);

#pragma push
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_80102964(void *arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
s32 fn_80102B4C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80102BC4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80102C34(s32 arg0, s32 arg1);

void fn_80102C3C(s32 arg0);

void fn_80102C44(s32 arg0);

void fn_80102C4C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80102CBC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
s32 fn_80102D5C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline on

void fn_80102EAC(u8 *arg0);

#pragma push
#pragma dont_inline off
static inline void AddCounter8010351C(s32 mask) {
extern s32 lbl_8056FF6C; extern void *lbl_8056FF68;
if(lbl_8056FF6C==0) { s32 sum=mask+M2C_FIELD(lbl_8056FF68,s32*,0x24C); if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x24C)=sum; }
}
#pragma pop
#pragma global_optimizer on
#pragma opt_propagation off
#pragma opt_propagation off
void fn_8010351C(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

s32 fn_80103750(s32 arg0, s32 arg1);

s32 fn_80103784(s32 arg0, s32 arg1);

s32 fn_80103810(s32 self, s32 arg1, s32 arg2);

s32 fn_80103A4C(void *arg0, void *arg1);

#pragma push
#pragma scheduling 604
void fn_80103ABC(s32 arg0, s32 arg1);
#pragma scheduling 7455
#pragma scheduling reset
#pragma pop
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma global_optimizer on
void fn_80103B20(void *arg0, void *arg1);
#pragma pop
#pragma pop
void * fn_80103B7C(void *arg0);

void fn_80103BE0(void *arg0);

#pragma use_lmw_stmw on
void fn_80103C40(void *arg0);
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
void fn_80103DB4(void *arg0, s32 arg1);
#pragma pop

void * fn_80103E00(void *arg0);

void * fn_80103E70(void *arg0, s32 arg1);

void fn_80103EDC(void *arg0);

#pragma cplusplus on
extern "C" void fn_80103F3C(void *arg0);

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
void fn_80103FD8(void *arg0);
#pragma opt_lifetimes reset
#pragma opt_loop_invariants reset
void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

#pragma dont_inline on
s32 fn_80104228(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801042A0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80104310(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80104380(s32 arg0, s32 arg1);

void fn_80104388(s32 arg0);

void fn_80104390(s32 arg0);

void fn_80104398(s32 arg0, s32 arg1);

void fn_801043A0(s32 arg0, s32 arg1);

void fn_801043A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FA8C0[];
void * fn_80104418(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8010445C(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_801044D4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8010454C(s32 arg0, s32 arg1);

void fn_80104554(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_801045C4(f32 *arg0);

extern u8 lbl_803FAAC0[];
void * fn_801046A4(void *arg0);

s32 fn_801046E8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma dont_inline on
M2C_UNK fn_801047E0(void *arg0, s32 arg1);
#pragma pop
extern u8 lbl_803FAA60[];
void * fn_801048D4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_80104918(void *arg0);
#pragma pop
extern u8 lbl_803FAA00[];
void * fn_80104A1C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma auto_inline off
void fn_80104A60(void *arg0, s32 arg1);
#pragma pop

void * fn_80104AD4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_80104B28(void *arg0);

#pragma dont_inline on
s32 fn_80104BDC(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80104C54(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80104CC4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
s32 fn_80104D34(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80104DA4(s32 arg0, s32 arg1);

void fn_80104DAC(s32 arg0);

void fn_80104DB4(s32 arg0, s32 arg1);

void fn_80104DBC(s32 arg0, s32 arg1);

void fn_80104DC4(s32 arg0, s32 arg1);

void fn_80104DCC(s32 arg0, s32 arg1);

void fn_80104DD4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80104E44(void *arg0);

void * fn_80104F7C(s32 arg0);

s32 fn_80104FE8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" void fn_80105200(void *arg0);

#pragma cplusplus off
void fn_801052E4(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset
void * fn_80105520(void *arg0);

void fn_80105570(void);

void fn_80105574(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_801056B0(void *arg0,s32 arg1);
#pragma pop

#pragma global_optimizer reset
void * fn_80105818(void *arg0);

void fn_80105878(void);

void fn_8010587C(void *arg0);

M2C_UNK fn_80105974(void *arg0,void *arg1,s32 arg2);

#pragma push
#pragma auto_inline off
void * fn_80105A74(void *arg0, s32 arg1);

void fn_80105B1C(void *arg0);
#pragma global_optimizer reset

void fn_80106168(void);

s32 fn_8010616C(s32 arg0, s32 arg1);

s32 fn_80106184(void *arg0, s32 arg1);

s32 fn_801061B8(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80106218(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
void * fn_80106290(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801062FC(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_8010636C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_801063DC(s32 arg0, s32 arg1);

void fn_801063E4(s32 arg0);

void fn_801063EC(s32 arg0, s32 arg1);

void fn_801063F4(s32 arg0, s32 arg1);

void fn_801063FC(s32 arg0, s32 arg1);

void fn_80106404(s32 arg0, s32 arg1);

void fn_8010640C(s32 arg0, s32 arg1);

void fn_80106414(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80106484(void *arg0);

s32 fn_801064E4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
void fn_801066FC(void *arg0, s32 arg1);
#pragma global_optimizer reset
extern u8 lbl_803FAEB0[];
void * fn_801067D8(void *arg0);

void fn_8010681C(void *arg0);

void * fn_801068A4(void *arg0);

void fn_801068F0(void *arg0);

void fn_8010692C(void *arg0);

static inline void Actor_SetColor69BC(void *p, f32 r, f32 g, f32 b, f32 a) {
    M2C_FIELD(p, f32 *, 0xBC) = r;
    M2C_FIELD(p, f32 *, 0xC0) = g;
    M2C_FIELD(p, f32 *, 0xC4) = b;
    M2C_FIELD(p, f32 *, 0xC8) = a;
    M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
}

static inline void Actor_SetRot69BC(void *p, s32 x, s32 y, s32 z) {
    M2C_FIELD(p, s32 *, 0xEC) = x;
    M2C_FIELD(p, s32 *, 0xF0) = y;
    M2C_FIELD(p, s32 *, 0xF4) = z;
    M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
}

static inline void Actor_SetRot4_69BC(void *p, const f32 *c, s32 x, s32 y, s32 z, s32 w) {
    M2C_FIELD(p, f32 *, 0xBC) = c[0];
    M2C_FIELD(p, f32 *, 0xC0) = c[1];
    M2C_FIELD(p, f32 *, 0xC4) = c[2];
    M2C_FIELD(p, f32 *, 0xC8) = c[3];
    M2C_FIELD(p, s32 *, 0xEC) = x;
    M2C_FIELD(p, s32 *, 0xF0) = y;
    M2C_FIELD(p, s32 *, 0xF4) = z;
    M2C_FIELD(p, s32 *, 0xF8) = w;
    M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
}

#pragma scheduling reset
void fn_801069BC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma scheduling reset

void * fn_80106BA4(void *arg0);

void fn_80106C04(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80106C98(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80106D10(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80106D80(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80106DF0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80106E60(s32 arg0);

void fn_80106E68(s32 arg0);

void fn_80106E70(s32 arg0, s32 arg1);

void fn_80106E78(s32 arg0);

void fn_80106E80(s32 arg0);

void fn_80106E88(s32 arg0, s32 arg1);

void fn_80106E90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80106F00(void *arg0);

s32 fn_80106F4C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FB0B0[];
void * fn_80107164(void *arg0);

void fn_801071A8(void *arg0);

void * fn_80107230(void *arg0);

void fn_8010727C(void *arg0);

void fn_801072B8(void *arg0);

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80107370(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma global_optimizer reset

void * fn_80107598(void *arg0);

void fn_801075F8(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8010768C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80107704(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80107774(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801077E4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80107854(s32 arg0);

void fn_8010785C(s32 arg0);

void fn_80107864(s32 arg0);

void fn_8010786C(s32 arg0);

void fn_80107874(s32 arg0, s32 arg1);

void fn_8010787C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801078EC(void *arg0);

s32 fn_80107938(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma dont_inline on
M2C_UNK fn_80107B44(s32 arg0, s32 arg1);

void fn_80107C1C(void *arg0);

#pragma pop

void * fn_80107D2C(void *arg0);

void fn_80107D78(void *arg0);

extern u8 lbl_803FB1F8[];
void * fn_80107EBC(void *arg0);

void fn_80107F00(void);

void fn_80107F04(void *arg0,s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80108148(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801081C0(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80108230(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_801082A0(s32 arg0);

void fn_801082A8(s32 arg0, s32 arg1);

void fn_801082B0(s32 arg0);

void fn_801082B8(s32 arg0, s32 arg1);

void fn_801082C0(s32 arg0, s32 arg1);

void fn_801082C8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FB3F4[];
void * fn_80108338(void *arg0);

s32 fn_8010837C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80108410(void *arg0);

void fn_80108470(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80108718(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80108790(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80108800(s32 arg0);

void fn_80108808(s32 arg0, s32 arg1);

void fn_80108810(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80108880(void *arg0);

void * fn_801088E4(s32 arg0);

s32 fn_80108950(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80108B04(void *arg0);

void fn_80108B64(void *arg0);

s32 fn_80108C0C(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline on
M2C_UNK fn_80108D5C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
void fn_80108E04(void *arg0);
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma pop

#pragma dont_inline off

s32 fn_8010A2B0(s32 arg0, s32 arg1);

s32 fn_8010A2C8(void *arg0, s32 arg1);

s32 fn_8010A2FC(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010A35C(void *arg0, s32 arg1);

M2C_UNK fn_8010A3D4(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline on
void * fn_8010A444(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8010A4B0(s32 arg0, s32 arg1);

void fn_8010A4B8(s32 arg0, s32 arg1);

void fn_8010A4C0(s32 arg0);

void fn_8010A4C8(s32 arg0, s32 arg1);

void fn_8010A4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FB750[];
void * fn_8010A540(void *arg0);

void fn_8010A584(s32 arg0);

#pragma cplusplus on
extern "C" void *fn_8010A87C(void *);
extern "C" s32 fn_8010A5C0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

void fn_8010A780(void *arg0, s32 arg1);

void * fn_8010A87C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3A84(s32 arg0, s32 arg1);
extern "C" s32 fn_8039E1C8(s32);
extern "C" const s32 lbl_803BCA40[];
extern "C" void fn_8010A8F8(void *arg0);

#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_8010A9B8(void *arg0, s32 arg1);
#pragma cplusplus reset
extern "C" s32 fn_8010ADE0(void *arg0);

extern "C" void fn_8010AF74(void *arg0);

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_8010B2C4(void *arg0, s32 arg1);

M2C_UNK fn_8010B33C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8010B3AC(s32 arg0, s32 arg1);

void fn_8010B3B4(s32 arg0, s32 arg1);

void fn_8010B3BC(s32 arg0, s32 arg1);

void fn_8010B3C4(s32 arg0, s32 arg1);

void fn_8010B3CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8010B43C(void *arg0);

s32 fn_8010B4A0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8010B590(s32 arg0);

void fn_8010B5F4(void *arg0, s32 arg1);

void fn_8010B7D4(void *arg0);

void fn_8010B860(void *arg0);

s32 fn_8010B8E8(s32 arg0, s32 arg1);

s32 fn_8010B93C(void *arg0, s32 *arg1);

#pragma global_optimizer off
s32 fn_8010B9B8(void *arg0, s32 *arg1);
#pragma global_optimizer reset
s32 fn_8010BA78(void *arg0);

extern u8 lbl_803FB920[];
void * fn_8010BB70(void *arg0);

void fn_8010BBB4(void *arg0);

void fn_8010BBF4(void *arg0,s32 arg1);

void fn_8010BD14(void *arg0);

void * fn_8010BEE0(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8010C0B4(void *);
extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" void fn_8010BF38(void *arg0);
#pragma cplusplus reset
void fn_8010BFAC(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_801B3BDC(s32);
extern "C" s32 fn_801B4334(s32, s32);
extern "C" M2C_UNK fn_8039E270(void *, void *);
extern "C" void fn_8010BFFC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma global_optimizer off
M2C_UNK fn_8010C0B4(void *arg0);
#pragma pop
s32 fn_8010C13C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_801474CC(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801B3040(void *, s32, s32);
extern "C" M2C_UNK fn_8010C1A4(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline on
extern "C" M2C_UNK fn_8010C250(void *arg0, s32 arg1);

extern "C" void fn_8010C2CC(void *arg0);

#pragma dont_inline off

#pragma cplusplus reset

s32 fn_8010C41C(s32 arg0, s32 arg1);

s32 fn_8010C434(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010C494(void *arg0, s32 arg1);

M2C_UNK fn_8010C50C(void *arg0, s32 arg1);

M2C_UNK fn_8010C57C(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8010C5EC(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8010C658(s32 arg0, s32 arg1);

void fn_8010C660(s32 arg0);

void fn_8010C668(s32 arg0, s32 arg1);

void fn_8010C670(s32 arg0);

void fn_8010C678(s32 arg0, s32 arg1);

void fn_8010C680(s32 arg0, s32 arg1);

void fn_8010C688(s32 arg0);

void fn_8010C690(s32 arg0, s32 arg1);

void fn_8010C698(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma opt_propagation off
void fn_8010C708(void *arg0);
#pragma pop

#pragma global_optimizer off
void fn_8010C890(void *arg0);
#pragma global_optimizer reset
s32 fn_8010C9A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" void fn_8010CA98(void *arg0);

extern "C" void fn_8010CB0C(void *arg0);

extern "C" void *fn_8010DA84(void *);
extern "C" void *fn_8010DC0C(void *);
#pragma use_lmw_stmw on
extern "C" s32 fn_8010CC1C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void * fn_8010CE14(s32 arg0);

void fn_8010CE78(void *arg0);

void fn_8010CF00(void *arg0, s32 arg1);

void fn_8010CFC8(void *arg0);

void fn_8010D25C(void *arg0);

void fn_8010D304(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_8010D5E4(s32 arg0);

void fn_8010D63C(void);

#pragma cplusplus on
extern "C" void fn_8010D6E4(s32 arg0);

#pragma cplusplus reset
s32 fn_8010D838(s32 arg0,s32 arg1);

#pragma cplusplus reset

s32 fn_8010D9A0(s32 arg0, s32 arg1);

s32 fn_8010DA0C(void);

void * fn_8010DA84(void *arg0);

void fn_8010DBCC(void *arg0);

void * fn_8010DC0C(void *arg0);

void fn_8010DC68(void);

#pragma opt_common_subs off
void fn_8010DD08(void *arg0);
#pragma opt_common_subs reset
void fn_8010DE98(void *arg0);

void fn_8010DEF8(void *arg0);

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8010DFFC(void *arg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
s32 fn_8010E1D8(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma scheduling 7450
#pragma opt_common_subs off
extern "C" s32 fn_8010E278(s32 self, void *arg1, s32 arg2);
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma cplusplus reset
s32 fn_8010EAA8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010EB40(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010EBB8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010EC28(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8010EC98(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8010ED04(s32 arg0, s32 arg1);

void fn_8010ED0C(s32 arg0);

void fn_8010ED14(s32 arg0);

void fn_8010ED1C(s32 arg0);

void fn_8010ED24(s32 arg0, s32 arg1);

M2C_UNK fn_8010E414(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8010E498(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
struct Header8010E650 { u8 *primary; u8 *secondary; u8 pad18[0x14]; s32 actor; s32 pad30; s32 state; f32 elapsed; };
static inline void SetVtbl8010E650(void *s, u8 *vt) {
    M2C_FIELD(s, u8 **, 0x10) = vt;
    M2C_FIELD(s, u8 **, 0x14) = vt + 0xC;
}
static inline s32 InitHdr8010E650(void *s, u8 *vt) {
    u8 *vt2 = vt + 0xC;
    M2C_FIELD(s, u8 **, 0x10) = vt;
    s32 obj = M2C_FIELD(s, s32 *, 0x2C);
    M2C_FIELD(s, u8 **, 0x14) = vt2;
    return obj;
}
#pragma push
#pragma opt_propagation off
extern "C" s32 fn_8010E650(s32 self, void *arg1, s32 arg2);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801B28A4(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);
#pragma opt_common_subs off
extern "C" M2C_UNK fn_8010E7F8(void *arg0, s32 arg1);
#pragma opt_common_subs reset

#pragma cplusplus reset
void fn_8010E90C(void *arg0);
#pragma dont_inline on
#pragma opt_common_subs off
void fn_8010EA5C(void *arg0);
#pragma opt_common_subs reset
#pragma push
#pragma optimization_level 4
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma opt_dead_code on
#pragma peephole on
s32 fn_8010EA7C(void *arg0, s32 arg1);
#pragma opt_dead_code on
#pragma peephole on
#pragma pop
#pragma global_optimizer reset
void fn_8010ED2C(s32 arg0, s32 arg1);
#pragma dont_inline on

void fn_8010ED34(s32 arg0, s32 arg1);

void fn_8010ED3C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

typedef struct {
    s32 id;
    u8 data[0x10];
    s32 val;
} Entry_803BCC20;

const void * fn_8010EDAC(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_8010EE34(s32 arg0);
#pragma pop

extern u8 lbl_803FBE00[];
void * fn_8010EEB8(void *arg0);

void fn_8010EEFC(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_8010EF38(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma opt_lifetimes off
void * fn_8010F15C(void *arg0);
#pragma pop

#pragma use_lmw_stmw reset

void fn_8010F3F0(void *arg0);

extern u8 lbl_803FBD40[];
void * fn_8010F444(void *arg0);

void fn_8010F488(void *arg0);

#pragma push
#pragma dont_inline on
void fn_8010F4D8(void *arg0);
#pragma pop
void fn_8010F5C4(void *arg0, s32 arg1);

void * fn_8010F6A4(void *arg0);

#pragma dont_inline on
s32 fn_8010F6F4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010F76C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8010F7DC(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
s32 fn_8010F84C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_8010F8BC(s32 arg0, s32 arg1);

void fn_8010F8C4(s32 arg0);

void fn_8010F8CC(s32 arg0);

void fn_8010F8D4(s32 arg0, s32 arg1);

void fn_8010F8DC(s32 arg0, s32 arg1);

void fn_8010F8E4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8010F954(void *arg0);

void fn_8010FA74(s32 arg0);

void fn_8010FAB0(s32 arg0);

s32 fn_8010FB2C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8010FBC0(s32 arg0);

s32 fn_8010FC24(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_80194B70(void *);
extern "C" M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
extern "C" void * fn_8010FC64(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset

void * fn_8010FD18(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_80194C38(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);
#pragma push
#pragma opt_common_subs off
extern "C" void fn_8010FD84(void *arg0);
#pragma pop
#pragma cplusplus reset

void fn_8010FE14(void *arg0);

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8010FE50(void *arg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma push
#pragma opt_propagation off
void * fn_801100C0(const void *arg0);
#pragma pop

s32 fn_801101E0(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_8019F2E8(s32, s32, s32);
extern "C" void * fn_801102F8(void *arg0, void *arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_801A2FA0(s32,s32);
#pragma opt_common_subs off
extern "C" void * fn_80110400(void *arg0,s32 arg1);
#pragma dont_inline on
#pragma opt_common_subs reset
extern "C" f32 fn_800B4758(s32);
extern "C" M2C_UNK fn_801AF86C(s32, s32, s32, f32);
extern "C" M2C_UNK fn_801C19C8(void *, s32);
#pragma push
#pragma opt_common_subs off
extern "C" void fn_8011052C(void *arg0);
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
s32 fn_80110E58(s32 arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_80110E70(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80110ED0(void *arg0, s32 arg1);

M2C_UNK fn_80110F48(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline on
void * fn_80110FB8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80111024(s32 arg0, s32 arg1);

void fn_8011102C(s32 arg0, s32 arg1);

void fn_80111034(s32 arg0);

void fn_8011103C(s32 arg0, s32 arg1);

void fn_80111044(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 fn_8019F2E8(s32,s32,s32);
extern "C" void fn_801110B4(s32 arg0);
#pragma dont_inline off
#pragma cplusplus reset
void * fn_80111190(void *arg0);

void fn_801111F8(s32 arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80111234(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80111408(s32 arg0, s32 arg1);

void fn_80111450(s32 arg0);

void * fn_80111540(void *arg0);

void fn_80111698(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_801119A0(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80111A18(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80111A88(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_80111A90(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80111A98(s32 arg0, s32 arg1);

void fn_80111AA0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FC2A0[];
void * fn_80111B10(void *arg0);

void fn_80111B54(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_80111B8C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

s32 fn_80111D70(void *arg0, void *arg1);

void * fn_80111D88(void *arg0);

void fn_80112010(void *arg0);

static inline void fn_80112058_setFlags(void *item) {
    M2C_FIELD(item, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(item, u32 *, 0xB0) |= 0x40;
}

static inline void fn_80112058_reset(s32 count, void **items) {
    void *item;
    u32 i;
    for (i = 0; i < (u32)count; i++) {
        M2C_FIELD(items[i], s32 *, 0xEC) = 0;
        item = items[i];
        M2C_FIELD(item, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(item, u32 *, 0xB0) |= 0x40;
    }
}

void * fn_80112058(void *arg0);

void fn_8011225C(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80112374(void *arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
s32 fn_801123D0(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80112448(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801124B8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80112528(s32 arg0, s32 arg1);

void fn_80112530(s32 arg0, s32 arg1);

void fn_80112538(s32 arg0, s32 arg1);

void fn_80112540(s32 arg0);

void fn_80112548(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_801125B8(void *arg0);

void * fn_8011262C(s32 arg0);

void fn_80112698(void);

s32 fn_8011269C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
void fn_80112794(void *arg0);
#pragma dont_inline reset

void * fn_80112A04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" void fn_80112B80(void *arg0);

#pragma dont_inline off
extern "C" void fn_80112BD0(void *arg0);
#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_80112E30(void *arg0, s32 arg1);

void fn_80112E48(void *arg0);

typedef struct Rec80112F6C {
    s32 id;
    f32 dist;
    f32 pos[4];
    f32 dir[4];
    s32 active;
} Rec80112F6C;

typedef struct Owner80112F6C {
    u8 unk0[0x4C];
    void *unk4C;
    u8 unk50[0x48];
    Rec80112F6C recs[7];
} Owner80112F6C;

#pragma opt_lifetimes off
void fn_80112F6C(void *arg0);
#pragma opt_lifetimes reset

void * fn_80113214(void *arg0);

void fn_801132F0(void *arg0);
#pragma global_optimizer off

void fn_80113434(void *arg0);

#pragma pop

void fn_80113618(s32 arg0);

void * fn_8011361C(void *arg0);

void fn_80113674(void *arg0);

void fn_80113710(void *arg0);

M2C_UNK fn_801137E4(void *arg0, void *arg1, s32 arg2);

void * fn_80113868(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma dont_inline off
void fn_80113910(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
s32 fn_80113F1C(void *arg0, void *arg1);

s32 fn_8011403C(s32 arg0, s32 arg1);

s32 fn_80114054(void *arg0, s32 arg1);

s32 fn_80114088(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801140E8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80114160(s32 arg0, s32 arg1);

M2C_UNK fn_801141CC(void *arg0, s32 arg1);

M2C_UNK fn_8011423C(void *arg0, s32 arg1);

M2C_UNK fn_801142AC(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8011431C(s32 arg0);

#pragma dont_inline on
void fn_80114324(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8011432C(s32 arg0, s32 arg1);

void fn_80114334(s32 arg0, s32 arg1);

void fn_8011433C(s32 arg0);

void fn_80114344(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_8011434C(s32 arg0);
#pragma dont_inline off

void fn_80114354(s32 arg0, s32 arg1);

void fn_8011435C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801143CC(void *arg0);

void * fn_8011458C(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_801145F0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

void fn_801147B0(void *arg0);

s32 fn_80114858(s32 arg0, s32 arg1);

s32 fn_8011488C(s32 arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_80114900(void *arg0, s32 arg1);

#pragma global_optimizer off
M2C_UNK fn_80114908(void *arg0);
#pragma global_optimizer reset

void * fn_80114B64(void *arg0);

#pragma cplusplus off
void fn_80114BB8(void *arg0);
#pragma cplusplus reset

void * fn_80114F28(void *arg0, void *arg1, s32 arg2);

void * fn_80114FB4(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
extern "C" void fn_80115128(void *arg0);
#pragma pop
void fn_801153D8(void *arg0);
#pragma dont_inline off
s32 fn_80115458(s32 arg0, s32 arg1);

s32 fn_80115470(s32 arg0, s32 arg1);

s32 fn_80115488(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801154E8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80115560(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801155D0(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8011563C(s32 arg0, s32 arg1);

void fn_80115644(s32 arg0);

void fn_8011564C(s32 arg0, s32 arg1);

void fn_80115654(s32 arg0, s32 arg1);

void fn_8011565C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801156CC(void *arg0);

s32 fn_80115718(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
void fn_801157AC(void *arg0, s32 arg1);
#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

void * fn_80115808(void *arg0);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_80115860(void *arg0);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_80115DB8(void *arg0, s32 arg1);

M2C_UNK fn_80115E30(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80115EA0(s32 arg0);

void fn_80115EA8(s32 arg0);

void fn_80115EB0(s32 arg0, s32 arg1);

void fn_80115EB8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80115F28(void *arg0);

#pragma use_lmw_stmw on
s32 fn_80116020(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

void fn_80116300(void *arg0);

#pragma push
#pragma auto_inline off
void fn_801163AC(void *arg0, s32 arg1);
#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

M2C_UNK fn_8011641C(void *arg0);

void * fn_80116658(void *arg0);

void fn_801166BC(void *arg0);

void fn_8011670C(void *arg0, s32 arg1);

void * fn_801169AC(void *arg0);

void fn_80116A04(void);

void fn_80116A08(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80116B9C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80116C14(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80116C84(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80116CF4(s32 arg0);

void fn_80116CFC(s32 arg0);

void fn_80116D04(s32 arg0);

void fn_80116D0C(s32 arg0);

void fn_80116D14(s32 arg0);

void fn_80116D1C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80116D8C(void *arg0);

void * fn_80116E6C(s32 arg0);

s32 fn_80116ED0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801170B8(void *arg0);

M2C_UNK fn_80117164(void *arg0);

void * fn_801173A0(void *arg0);

void fn_801173F8(void *arg0);

void * fn_80117560(void *arg0);

void fn_80117844(void *arg0);

void fn_80117888(void *arg0);

s32 fn_80117E00(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80117E70(void *arg0, s32 arg1);

M2C_UNK fn_80117EE8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80117F58(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
void * fn_80117FC8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80118034(s32 arg0);

void fn_8011803C(s32 arg0, s32 arg1);

void fn_80118044(s32 arg0);

void fn_8011804C(s32 arg0, s32 arg1);

void fn_80118054(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801180C4(void *arg0);

void * fn_801181A8(s32 arg0);

#pragma cplusplus on
extern "C" void fn_8011820C(void *arg0);

#pragma cplusplus off
s32 fn_80118264(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on
void fn_801184DC(void *arg0);
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void * fn_80118600(void *arg0);

void fn_8011864C(void *arg0);

void * fn_8011871C(void *arg0);

void fn_80118768(void *arg0);

void fn_801187A4(void *arg0);

#pragma global_optimizer off
void fn_801188CC(void *arg0, s32 arg1);
#pragma global_optimizer reset
void * fn_801189B4(void *arg0);

void fn_80118A34(void);

void fn_80118A38(void *arg0);

void * fn_80118A9C(void *arg0);

void fn_80118AEC(void *arg0);

void * fn_80118B5C(void *arg0);

u32 fn_801B2D10(void *, s32);
inline void *LookupEntry_80118D18(void *obj, s32 id) {
    u32 index;
    void *table;
    index = fn_801B2D10(obj, id);
    table = M2C_FIELD(obj, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) return NULL;
    return (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
}
inline s32 GetParamStr_80118D18(void *obj, s32 id) {
    void *entry;
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) return 0;
    entry = LookupEntry_80118D18(obj, id);
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    return 0;
}
inline s32 GetParam_80118D18(void *obj, s32 id) {
    void *entry;
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) return 0;
    entry = LookupEntry_80118D18(obj, id);
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}

#pragma opt_common_subs off
#pragma opt_propagation off
#pragma push
#pragma opt_lifetimes off
void fn_80118D18(void *arg0);
#pragma pop

void fn_80118FF8(void *arg0, s32 arg1);

s32 fn_80119164(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80119200(void *arg0, s32 arg1);

M2C_UNK fn_80119278(void *arg0, s32 arg1);

M2C_UNK fn_801192E8(void *arg0, s32 arg1);

M2C_UNK fn_80119358(void *arg0, s32 arg1);

M2C_UNK fn_801193C8(void *arg0, s32 arg1);

M2C_UNK fn_80119438(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline on
void * fn_801194A8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80119514(s32 arg0, s32 arg1);

void fn_8011951C(s32 arg0, s32 arg1);

void fn_80119524(s32 arg0, s32 arg1);

void fn_8011952C(s32 arg0);

void fn_80119534(s32 arg0, s32 arg1);

void fn_8011953C(s32 arg0, s32 arg1);

void fn_80119544(s32 arg0, s32 arg1);

void fn_8011954C(s32 arg0, s32 arg1);

void fn_80119554(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801195C4(void *arg0);

s32 fn_8011961C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80119804(void *arg0);

void fn_80119850(void *arg0);

void fn_8011988C(void *arg0);

void fn_80119944(void *arg0, s32 arg1);

void * fn_80119B14(void *arg0);

void fn_80119B6C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80119C30(void *arg0, s32 arg1);

M2C_UNK fn_80119CA8(void *arg0, s32 arg1);

M2C_UNK fn_80119D18(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80119D88(s32 arg0, s32 arg1);

void fn_80119D90(s32 arg0, s32 arg1);

void fn_80119D98(s32 arg0);

void fn_80119DA0(s32 arg0, s32 arg1);

void fn_80119DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80119E18(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80119E68(void *arg0, s32 arg1);
#pragma dont_inline off

s32 fn_80119EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80119F74(void *arg0);

void fn_80119FC8(void *arg0);

void fn_8011A4C4(s32 arg0, s32 arg1);

void fn_8011A4CC(s32 arg0, s32 arg1);

void * fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma cplusplus on
extern "C" void fn_8011A698(void *arg0);

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_8011A72C(void *arg0, void *arg1, s32 arg2);
#pragma opt_propagation reset
#pragma cplusplus reset

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" void fn_801B3054(void *, s32, s32);
extern "C" M2C_UNK fn_8036AE90(s32, s32);
extern "C" M2C_UNK fn_8036AEF4(s32, s32);
extern "C" M2C_UNK fn_8036AF20(s32, s32);
extern "C" M2C_UNK fn_8036AF3C(s32, f32);
extern "C" M2C_UNK fn_8011B0BC(void *);
extern "C" void fn_8011A8CC(void *arg0);

#pragma push
#pragma global_optimizer off
extern "C" void fn_8011AA04(void *arg0);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
void fn_8011AB38(void *arg0);

void fn_8011ABC0(void *arg0);

#pragma global_optimizer off
#pragma cplusplus reset
M2C_UNK fn_8011AE58(void *arg0);
#pragma global_optimizer reset
void fn_8011AFD0(void *arg0, f32 arg1);

#pragma global_optimizer on
#pragma use_frame_pointer off
#pragma opt_common_subs off
M2C_UNK fn_8011B0BC(void *arg0);
#pragma global_optimizer reset

M2C_UNK fn_8011A454(void *arg0, s32 arg1);

void fn_8011B300(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8011B370(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8011B3D8(s32 arg0, s32 arg1);

void fn_8011B3E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FD5B4[];
void * fn_8011B450(void *arg0);

s32 fn_8011B494(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void fn_8011B5D4(void *arg0);

void * fn_8011B618(void *arg0);

void fn_8011B664(void *arg0);

void * fn_8011B6F0(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B28A4(s32 a);
extern "C" void fn_8011B780(void *arg0);

extern "C" void fn_8011B878(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

extern "C" void fn_8011D138(void*);
extern "C" void fn_8011CFD4(M2C_UNK,Vec4*);
extern "C" void fn_8011BAE4(void *self, s32 event);

#pragma cplusplus reset
void fn_8011CFD4(M2C_UNK arg0, Vec4 *arg1);

void fn_8011D138(void *arg0);

void fn_8011D1EC(void);

extern u8 lbl_803FD478[];
void * fn_8011D1F0(void *arg0);

void fn_8011D234(void *arg0, s32 arg1);

void * fn_8011D3D0(void *arg0);

#pragma dont_inline on
s32 fn_8011D420(void *arg0, s32 arg1);

M2C_UNK fn_8011D498(void *arg0, s32 arg1);

M2C_UNK fn_8011D508(void *arg0, s32 arg1);

M2C_UNK fn_8011D578(void *arg0, s32 arg1);

M2C_UNK fn_8011D5E8(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8011D658(s32 arg0, s32 arg1);

void fn_8011D660(s32 arg0, s32 arg1);

void fn_8011D668(s32 arg0, s32 arg1);

void fn_8011D670(s32 arg0, s32 arg1);

void fn_8011D678(s32 arg0, s32 arg1);

void fn_8011D680(s32 arg0, s32 arg1);

void fn_8011D688(s32 arg0, s32 arg1);

void fn_8011D690(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FD888[];
void * fn_8011D700(void *arg0);

void fn_8011D744(void);

void fn_8011D748(void);

void fn_8011D74C(void);

void fn_8011D750(void);

s32 fn_8011D754(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8011D8B0(void *arg0);

void * fn_8011D900(void *arg0, s32 arg1);

void fn_8011D96C(void *arg0);

void fn_8011DA9C(void *arg0);

extern u8 lbl_803FD7E0[];
void * fn_8011DAAC(void *arg0);

void fn_8011DAF0(void *arg0);

extern u8 lbl_803FD780[];
void * fn_8011DB48(void *arg0);

void fn_8011DB8C(void);

#pragma global_optimizer off
void fn_8011DB90(void *arg0,s32 arg1);
#pragma global_optimizer reset
void * fn_8011DCFC(void *arg0);

#pragma cplusplus on
extern "C" void fn_8011DD50(void *arg0);
extern "C" void fn_8011DE20(void *arg0);

#pragma global_optimizer on
#pragma opt_propagation off
extern "C" M2C_UNK fn_8011DEB4(s32 arg0,s32 event);
#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_8011ECAC(M2C_UNK arg0, Vec4 *arg1);

void fn_8011EE10(void);

void fn_8011EEE4(void);

#pragma opt_lifetimes off
void * fn_8011EEE8(void *arg0);
#pragma opt_lifetimes reset
void fn_8011EF9C(void);

#pragma cplusplus on
extern "C" void fn_8011EFA0(void *arg0);

#pragma cplusplus reset
#pragma fp_contract off
void fn_8011F04C(void *arg0);

void fn_8011F1A8(void *arg0);

#pragma fp_contract reset
void fn_8011F404(void *arg0);

#pragma cplusplus on
extern "C" void fn_8011F484(void *arg0);
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_8011F4E4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8011F55C(void *arg0, s32 arg1);

M2C_UNK fn_8011F5CC(void *arg0, s32 arg1);

M2C_UNK fn_8011F63C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8011F6AC(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8011F71C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_8011F78C(s32 arg0, s32 arg1);

void fn_8011F794(s32 arg0);

void fn_8011F79C(s32 arg0, s32 arg1);

void fn_8011F7A4(s32 arg0, s32 arg1);

void fn_8011F7AC(s32 arg0);

void fn_8011F7B4(s32 arg0);

void fn_8011F7BC(s32 arg0, s32 arg1);

void fn_8011F7C4(s32 arg0);

void fn_8011F7CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_8011F83C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" void fn_8011F980(void *arg0);
#pragma cplusplus reset

void * fn_8011FA04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011FA84(void *arg0);

extern u8 lbl_803FD970[];
void * fn_8011FCE4(void *arg0);

#pragma cplusplus on
#pragma auto_inline off
#pragma peephole off
extern "C" void fn_8011FD28(void *arg0, s32 arg1);
#pragma peephole reset
#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_8011FD7C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8011FDF4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_8011FE64(s32 arg0, s32 arg1);

void fn_8011FE6C(s32 arg0);

void fn_8011FE74(s32 arg0, s32 arg1);

void fn_8011FE7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FDC80[];
void * fn_8011FEEC(void *arg0);

s32 fn_8011FF30(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80120054(void *arg0);

#pragma fp_contract off
void fn_801200A4(s32 arg0, s32 arg1);
#pragma fp_contract reset

void * fn_8012080C(void *arg0);

#pragma cplusplus on
extern "C" void fn_80120868(void *arg0);

#pragma cplusplus on
extern "C" {
void fn_80121C18(M2C_UNK, Vec4 *);
void fn_80121D7C(void);
M2C_UNK fn_801B4074(s32, s32, s32, s32);
M2C_UNK fn_801B4100(s32, s32, s32);
M2C_UNK fn_801B417C(s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);
s32 fn_801C1A10(void *);
s32 fn_80381544(f32);
s32 fn_8039E0C4(f32, f32);
s32 fn_8039E1C8(s32);
M2C_UNK fn_8039E338(void *, void *, void *);
M2C_UNK fn_8039EBA4(void *);
f32 fn_80381560(s32);
}
extern "C" void fn_80120950(void *arg0);

#pragma push
#pragma opt_common_subs off
extern "C" void fn_80120BCC(void *arg0, s32 arg1);
#define OWN M2C_FIELD(arg0, void **, 0x4C)
#define OWNI M2C_FIELD(arg0, s32 *, 0x4C)
#undef OWN
#undef OWNI
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80121C18(M2C_UNK arg0, Vec4 *arg1);

void fn_80121D7C(void);

void fn_80121E30(void);

void * fn_80121E34(void *arg0);

void fn_80121E98(void *arg0);

void fn_80121EE8(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80121F40(void *arg0,s32 arg1);
#pragma pop

#pragma cplusplus off
#pragma global_optimizer off
void * fn_8012233C(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_801223C8(void *arg0);
#pragma cplusplus reset

void fn_80122434(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
extern "C" f32 fn_8039E128(f32);
extern "C" void fn_8012248C(void *arg0);
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_801225D8(void *arg0, s32 arg1);

M2C_UNK fn_80122650(void *arg0, s32 arg1);

M2C_UNK fn_801226C0(void *arg0, s32 arg1);

M2C_UNK fn_80122730(void *arg0, s32 arg1);

M2C_UNK fn_801227A0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80122810(s32 arg0, s32 arg1);

void fn_80122818(s32 arg0);

void fn_80122820(s32 arg0, s32 arg1);

void fn_80122828(s32 arg0);

void fn_80122830(s32 arg0);

void fn_80122838(s32 arg0);

void fn_80122840(s32 arg0);

void fn_80122848(s32 arg0);

void fn_80122850(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FDF68[];
void * fn_801228C0(void *arg0);

s32 fn_80122904(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80122AAC(void);

extern u8 lbl_803FDEB0[];
void * fn_80122AB0(void *arg0);

void fn_80122AF4(void *arg0);

extern u8 lbl_803FDF08[];
void * fn_80122B4C(void *arg0);

void fn_80122B90(void *arg0);

void * fn_80122BE0(void *arg0);

#pragma cplusplus on
extern "C" void fn_80122C2C(void *arg0);

#pragma fp_contract off
#pragma global_optimizer off
#pragma opt_common_subs off
extern "C" void fn_80122C74(void *arg0);
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_80123058(void);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_8012305C(void *arg0, s32 arg1);
#pragma dont_inline off
#pragma cplusplus reset

void * fn_80123088(void *arg0);

#pragma cplusplus on
extern "C" void fn_801230E4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801231B4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801231FC(void *arg0);
#pragma cplusplus reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
void fn_801232D4(void *arg0,s32 event);
#pragma global_optimizer reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma opt_propagation reset

void fn_80124424(M2C_UNK arg0, Vec4 *arg1);

void fn_80124588(s32 arg0, s32 arg1);

M2C_UNK fn_80124678(void *arg0);

void fn_801247D0(void);

void * fn_801247D4(void *arg0);

#pragma cplusplus on
extern "C" void fn_80124870(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
void fn_801248D0(void *arg0);

void fn_80124978(void *arg0);

#pragma pop

#pragma cplusplus on
extern "C" void fn_801249C0(void *arg0);

extern "C" void fn_80124A20(void *arg0);

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_80124CA0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80124D18(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80124D88(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80124DF8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80124E68(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80124ED8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80124F48(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_80124F50(s32 arg0);
#pragma dont_inline off

void fn_80124F58(s32 arg0, s32 arg1);

void fn_80124F60(s32 arg0);

void fn_80124F68(s32 arg0);

void fn_80124F70(s32 arg0, s32 arg1);

void fn_80124F78(s32 arg0);

void fn_80124F80(s32 arg0);

void fn_80124F88(s32 arg0, s32 arg1);

void fn_80124F90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80125000(void *arg0);

s32 fn_801250D4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80125270(void *arg0);

void fn_801252F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80125380(void *arg0, s32 arg1);

s32 fn_801253E4(void *arg0);

void * fn_80125538(void *arg0, void *arg1);

void fn_801255A0(void *arg0);

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_801255DC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80125830(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma pop

void * fn_8012585C(void *arg0);

void * fn_801258A8(void *arg0, s32 arg1);
#pragma global_optimizer reset

void fn_80125924(void *arg0);
#pragma global_optimizer reset

void fn_801259E0(void *arg0);

void * fn_80125A84(void *arg0);

void fn_80125AD4(void);

#pragma opt_common_subs off
void fn_80125AD8(void *arg0,s32 arg1);
#pragma opt_common_subs reset

void * fn_80125EF8(void *arg0);

#pragma cplusplus on
extern "C" void fn_80125F4C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80126034(void *arg0);

extern "C" void fn_80127E7C(s32 arg0, s32 arg1);
extern "C" void fn_80126108(void *arg0, s32 arg1);
#define OWN M2C_FIELD(arg0, void **, 0x4C)
#define OWNI M2C_FIELD(arg0, s32 *, 0x4C)
#undef OWN
#undef OWNI

#pragma cplusplus reset
void fn_80127D18(M2C_UNK arg0, Vec4 *arg1);

void fn_80127E7C(s32 arg0, s32 arg1);

void fn_80127F6C(void);

M2C_UNK fn_80127F70(void *arg0);

void * fn_801280C8(void *arg0);

void fn_80128138(void *arg0);

#pragma push
void fn_80128244(void *arg0);
#pragma pop

static inline void *fn_8012841C_GetTarget(void *sub) {
    void *p = *(void **)((u8 *)sub + 0x28);
    if (p == NULL || *(u32 *)((u8 *)sub + 0x24) <= 0xE) {
        return NULL;
    }
    return *(void **)((u8 *)p + 0x38);
}


void fn_8012841C(void *arg0, s32 arg1);
#define E(i) (*(u8 **)(*(u8 **)((u8 *)arg0 + 0xA4) + off))
#undef E

#pragma cplusplus on
extern "C" M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
extern "C" f32 fn_8039E128(f32);
extern "C" void fn_801285CC(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma pool_data on
void * fn_80128778(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" void fn_80128808(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80128860(void *arg0);
#pragma cplusplus reset

void fn_801288F8(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8012890C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80128984(void *arg0, s32 arg1);

M2C_UNK fn_801289F4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80128A74(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80128AE4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80128B54(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80128BC4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80128C34(s32 arg0, s32 arg1);

void fn_80128C3C(s32 arg0, s32 arg1);

void fn_80128C44(s32 arg0);

void fn_80128C4C(s32 arg0);

void fn_80128C54(s32 arg0, s32 arg1);

void fn_80128C5C(s32 arg0);

void fn_80128C64(s32 arg0, s32 arg1);

void fn_80128C6C(s32 arg0, s32 arg1);

void fn_80128C74(s32 arg0);

void fn_80128C7C(s32 arg0);

void fn_80128C84(s32 arg0);

void fn_80128C8C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FE500[];
void * fn_80128CFC(void *arg0);

void fn_80128D40(void);

s32 fn_80128D44(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80128E30(void);

void fn_80128E34(void);

void fn_80128E38(void);

void fn_80128E3C(void *arg0);

extern u8 lbl_803FE4A0[];
void * fn_80129214(void *arg0);

void fn_80129258(void);

#pragma global_optimizer off
M2C_UNK fn_8012925C(void *arg0, s32 arg1);
#pragma global_optimizer reset

void * fn_80129314(void *arg0);

#pragma cplusplus on
extern "C" void fn_80129370(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80129440(void *arg0);

extern "C" void fn_80129488(void *arg0);

#pragma push
#pragma global_optimizer on
extern "C" void fn_80129560(u8 *arg0, s32 arg1);
#pragma pop

#pragma cplusplus reset

void fn_8012A770(M2C_UNK arg0, Vec4 *arg1);

void fn_8012A8D4(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8012A9C4(void *arg0);
#pragma cplusplus reset

M2C_UNK fn_8012A9F4(void *arg0);

#pragma cplusplus off
#pragma opt_common_subs off
void *fn_8012AB4C(void *arg0) {
    static const ActorPreset tbl0[5] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {2000, 0, 0.0f, 0.0f, 200.0f, 0, 0},
        {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
        {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    static const ActorPreset tbl1[53] = {
        {1002, 1, -30.0f, -30.0f, -10.0f, 0, 0},
        {1003, 1, 80.0f, -40.0f, -45.0f, 0, 0x8000},
        {1001, 1, 0.0f, -22.5f, 230.0f, 0, 0x4000},
        {1004, 1, 0.0f, 10.0f, -150.0f, 0, -0x438E},
        {1008, 1, 0.0f, 5.0f, 30.0f, 0, 0x3C71},
        {1005, 1, -250.0f, -40.0f, -300.0f, 0, -0x2000},
        {1007, 1, 0.0f, 10.0f, 100.0f, 0, 0x4000},
        {1010, 1, 0.0f, 25.0f, 125.0f, 0, 0},
        {1009, 1, 0.0f, 25.0f, 125.0f, 0, 0xA000},
        {1013, 1, 0.0f, 45.0f, 100.0f, 0, -0x438E},
        {2000, 0, 0.0f, 175.0f, 10.0f, 0, 0},
        {2002, 0, 0.0f, 210.0f, 0.0f, 0, 0},
        {2001, 0, 72.0f, 190.0f, 49.0f, 0, 0x58E3},
    };
    static const ActorPreset tbl2[1];
    static const ActorPreset tbl3[1];
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FE3B8[];

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE3B8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE3B8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, const void **, 0x68) = tbl0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 5;
        M2C_FIELD(arg0, const void **, 0x70) = tbl1;
        M2C_FIELD(arg0, s32 *, 0x74) = 0x35;
        M2C_FIELD(arg0, const void **, 0x78) = tbl2;
        M2C_FIELD(arg0, const void **, 0x7C) = tbl3;
    }
    return arg0;
}
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void fn_8012ABF0(void *arg0) {
    extern s32 lbl_8056FFBC;
    s32 v;
    BOOL flag;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) &= ~4;
    fn_801B2D40(M2C_FIELD(arg0, void **, 0x4C));
    if (M2C_FIELD(arg0, void **, 0x4C) != NULL) {
        fn_801C19FC((s32) M2C_FIELD(arg0, void **, 0x4C));
    }
    flag = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 0;
    if (flag) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0xC351) {
            v = 2;
        } else {
            v = fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50));
        }
        if (v != 3) {
            M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(v + 0x1D);
        }
    } else {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    }
    fn_8018DBE0(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8012ACDC(void *arg0) {
    extern s32 lbl_8056FFBC;
    s32 v;
    BOOL flag;

    flag = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 0;
    if (flag) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0xC351) {
            v = 2;
        } else {
            v = fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50));
        }
        if (v != 3) {
            M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(v + 0x1D);
        }
    } else {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    }
    fn_8018DC50(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8012ADA0(void *arg0) {
    extern s32 lbl_8056FFBC;
    s32 v;

    M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0xC351) {
        v = 2;
    } else {
        v = fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50));
    }
    fn_801B2C3C(M2C_FIELD(arg0, s32 *, 0x4C), 0x21, v + 0x49);
    if (v != 3) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(v + 0x1D, 1, -1);
    }
    if (v == 3) {
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x100;
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
}

#pragma cplusplus on
#pragma push
#pragma opt_loop_invariants off
extern "C" void fn_8012AE5C(void *arg0) {
 void fn_80186400(s32,f32,f32);
 void fn_801C3994(s32,f32,f32);
 s32 fn_801C113C(void*);
 f32 fn_8039E128(void*,f32);
 void fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
 void *fn_801B4334(void*,s32);
 M2C_UNK fn_801C8D28(void*);
 M2C_UNK fn_8039E270(void*,void*);
 void *fn_801B437C(s32);
 extern M2C_UNK lbl_8056FF88,lbl_8056FFBC;
 extern const f32 lbl_80572B04,lbl_80572B30,lbl_80572B4C,lbl_80572B50,lbl_80572B54,lbl_80572B58,lbl_80572B5C,lbl_80572B60;
 s32 b;
 void *obj;
 s32 a;
 s32 id;
  void **table;
 u32 i,count;
 void *target;
 void *p;
 void *copy;
 bool inactive;
 
 f32 f31,f30,f29,f28,f27,f26,t;
 if(lbl_8056FF88) id=M2C_FIELD(lbl_8056FF88,s32*,0x88); else id=0;
 if(M2C_FIELD(arg0,s32*,0x8C)!=0) {
  fn_80186400(lbl_8056FF88 ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88,s32*,0x80) : 0,lbl_80572B04,lbl_80572B04);
  fn_801C3994(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0x88) : 0,lbl_80572B04,lbl_80572B04);
  obj=M2C_FIELD(arg0,void**,0x4C);
  M2C_FIELD(obj,u32*,0xB4)|=2;
  return;
 }
 inactive = !fn_801C113C(M2C_FIELD(arg0,void**,0x4C));
 if(inactive) {
  void *first=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
  f26=lbl_80572B30; f30=f26;
  f27=lbl_80572B50; f28=lbl_80572B4C; f29=lbl_80572B58; f31=lbl_80572B5C;
  while(f26<=f31) {
   obj=M2C_FIELD(arg0,void**,0x4C);
   b=M2C_FIELD(first,s32*,0x90);
   a=M2C_FIELD(obj,s32*,0x90);
   fn_801AF724(id,a,b,0,1,((f27*f26+f28)+fn_8039E128(obj,lbl_80572B54))-f29,lbl_80572B04,lbl_80572B04);
   f26+=f30;
  }
  obj=M2C_FIELD(arg0,void**,0x4C);
  if(!(M2C_FIELD(obj,u32*,0xA4)&0x20000000)) {
   target=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
   if(M2C_FIELD(target,s32*,0x94)!=0x7D0) {
    p=fn_801B4334(obj,0x21);
    while(p!=0) {
     copy=M2C_FIELD(target,void**,0x46C);
     if(copy!=0) { fn_801C8D28(copy); copy=(u8*)copy+0x150; }
     else { fn_801C8D28(target); copy=(u8*)target+0x150; }
     fn_8039E270((u8*)p+0x114,copy);
     M2C_FIELD(p,u32*,0xE8)|=2;
     p=fn_801B437C((s32)M2C_FIELD(arg0,void**,0x4C));
    }
   }
  }
 } else {
  count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
  table=(void**)((u8*)lbl_8056FFBC+0xBB4);
  for(i=0;i<count;table++,i++) fn_801AF724(id,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(*table,s32*,0x90),0,1,lbl_80572B60,lbl_80572B04,lbl_80572B04);
  obj=M2C_FIELD(arg0,void**,0x4C);
  ((ActorVt*)obj)->v44(0x19,1,-1);
  obj=M2C_FIELD(arg0,void**,0x4C);
  ((ActorVt*)obj)->v44(0x1A,1,-1);
 }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset

void fn_8012B10C(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_801C19C8();
    extern const f32 lbl_80572B64;
    s32 v;

    fn_803ABC68();
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0 && M2C_FIELD(arg0, s32 *, 0x60) == 0xE && M2C_FIELD(arg0, f32 *, 0x64) >= lbl_80572B64) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xB0) |= 4;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0 && M2C_FIELD(arg0, s32 *, 0xA4) >= 0) {
        v = M2C_FIELD(arg0, s32 *, 0xA4) + 1;
        M2C_FIELD(arg0, s32 *, 0xA4) = v;
        switch (v) {
        case 1:
            fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14);
            break;
        case 200:
            fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x15);
            M2C_FIELD(arg0, s32 *, 0xA4) = -1;
            break;
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_8012B1C4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8012B23C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_8012B2AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_8012B38C(s32 arg0) {
    M2C_UNK fn_8012B1C4();
    fn_8012B1C4(arg0 - 0x34);
}

void fn_8012B394(s32 arg0) {
    M2C_UNK fn_8012B23C();
    fn_8012B23C(arg0 - 0x34);
}

void fn_8012B39C(s32 arg0) {
    M2C_UNK fn_8012925C();
    fn_8012925C(arg0 - 0x34);
}

void fn_8012B3A4(s32 arg0) {
    M2C_UNK fn_8012B2AC();
    fn_8012B2AC(arg0 - 0x34);
}

void fn_8012B3AC(s32 arg0, s32 arg1) {
    void fn_80129560(u8 *, s32);
    fn_80129560((u8 *)(arg0 - 0x34), arg1);
}

void fn_8012B3B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012B31C(void *, s32);
    fn_8012B31C((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012B31C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012B3BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8012B42C(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8012B42C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_8012B42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FE5E8[];
    extern void *lbl_8056FF68;

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FE5E8;
    *(void **)((char *)arg0 + 0x34) = lbl_803FE5E8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x45;
        M2C_FIELD(arg0, s32 *, 0x4D0) = 0x258;
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    }
    return (s32) arg0;
}

void fn_8012B4AC(s32 arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801A1880(M2C_FIELD(arg0, s32 *, 0x4CC));
    fn_801A47CC(arg0);
}

void fn_8012B4E4(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern f32 lbl_80572B70;
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801A18C8();
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    s32 fn_8039E1C8();
    s32 id;
    fn_803ABC68(arg0);
    id = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (id < 0) return;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) return;
    if (M2C_FIELD(arg0, s32 *, 0x4D8) != 0) return;
    M2C_FIELD(arg0, s32 *, 0x4D4)++;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 0) {
        if (fn_801A18C8(id) == 0 && M2C_FIELD(arg0, s32 *, 0x4D4) > M2C_FIELD(arg0, s32 *, 0x4D0)) {
            fn_801A1818(M2C_FIELD(arg0, s32 *, 0x4CC), 0, 1, -1, lbl_80572B70);
            M2C_FIELD(arg0, s32 *, 0x4D0) = fn_8039E1C8(0x12C) + 0x258;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
        }
    } else M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
}

#pragma dont_inline on
void fn_8012B5AC(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();

    fn_801BC2B8();
    switch (arg1) {
    case 0x10:
    case 0x47:
    case 0x32:
        fn_801A1880(M2C_FIELD(arg0, s32 *, 0x4CC));
        M2C_FIELD(arg0, s32 *, 0x4D8) = 1;
        break;
    case 0x0:
    case 0x11:
    case 0x48:
    case 0x36:
        M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
        break;
    }
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8012B63C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8012B6B4(s32 arg0) {
    M2C_UNK fn_8012B63C();
    fn_8012B63C(arg0 - 0x34);
}

void fn_8012B6BC(s32 arg0, s32 arg1) {
    void fn_8012B5AC(void *, s32);
    fn_8012B5AC((char *) arg0 - 0x34, arg1);
}

void fn_8012B6C4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012B734();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_8012B734(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma cplusplus reset
void *fn_8012B734(void *arg0) {
M2C_UNK fn_801A3E10();
void fn_8012B93C(u8 *);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
extern u8 lbl_803FE6D0[];
void *table,*entry,*p;
u32 index;
s32 value;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_803FE6D0;
M2C_FIELD(arg0,void**,0x34)=lbl_803FE6D0+0x38;
M2C_FIELD(arg0,s32*,0x4CC)=0;
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4);
} else value=0;
}
p=fn_801B3700(arg0,value,0x186A0,0);
M2C_FIELD(p,s32*,0x110)=0xBB8;
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4);
} else value=0;
}
p=fn_801B3700(arg0,value,0x186A0,0);
M2C_FIELD(p,s32*,0x110)=0xBB8;

fn_8012B93C(arg0);
return arg0;
}
void fn_8012B8A0(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_8012B8DC(s32 arg0) {
    s32 fn_8012BADC();
    M2C_UNK fn_801B41DC(s32, s32);
    M2C_UNK fn_801B4214(s32, s32);
    M2C_UNK fn_803ABC68();

    if (fn_8012BADC(arg0) != 0) {
        fn_801B4214(arg0, 0x186A0);
    } else {
        fn_801B41DC(arg0, 0x186A0);
    }
    fn_803ABC68(arg0);
}

void fn_8012B93C(u8 *arg0) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572B78;
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    f32 mtx[3][4];
    f32 q[4];
    u8 *obj;
    u8 *data;
    u8 *mgr;
    s32 idx;

    idx = *(s32 *)(arg0 + 0x454);
    mgr = *(u8 **)(lbl_8056FFBC + 0x50);
    if (mgr != NULL) {
        data = *(u8 **)(mgr + 0x20) + idx * 0x17C;
    } else {
        data = NULL;
    }
    fn_8039E28C(mtx);
    obj = (u8 *)fn_801B4334((s32)arg0, 100000);
    if (obj != NULL) {
        q[0] = *(f32 *)(data + 0x4C);
        q[1] = *(f32 *)(data + 0x50);
        q[2] = *(f32 *)(data + 0x54);
        q[3] = *(f32 *)(data + 0x58);
        q[1] -= lbl_80572B78 * *(f32 *)(data + 0x6C);
        fn_8039E544(mtx, q);
        fn_8039E270(obj + 0x114, mtx);
        *(u32 *)(obj + 0xE8) |= 2;
        obj = (u8 *)fn_801B437C((s32)arg0);
        if (obj != NULL) {
            q[0] = *(f32 *)(data + 0x5C);
            q[1] = *(f32 *)(data + 0x60);
            q[2] = *(f32 *)(data + 0x64);
            q[3] = *(f32 *)(data + 0x68);
            q[1] += lbl_80572B78 * *(f32 *)(data + 0x6C);
            fn_8039E544(mtx, q);
            fn_8039E270(obj + 0x114, mtx);
            *(u32 *)(obj + 0xE8) |= 2;
        }
    }
}

#pragma push
#pragma auto_inline off
void fn_8012BA7C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0x49:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 1;
        break;
    case 0x4A:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
        break;
    }
}

s32 fn_8012BADC(void *arg0) {
    s32 fn_801C1BB8();
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    void *p;
    void *q;
    s32 kind;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        return 0;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        q = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        q = NULL;
    }
    if (M2C_FIELD(q, u32 *, 0x4C) & 2) {
        return 0;
    }
    if (M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) != 0) {
        return 0;
    }
    p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68);
    if (p != NULL) {
        kind = M2C_FIELD(p, s32 *, 0x94);
        if (kind == 0x1B58) {
            if ((u32) (fn_801C1BB8(p) - 0xA) <= 1U) {
                return 0;
            }
        } else if (kind == 0x1B66) {
            if (M2C_FIELD(p, s32 *, 0x3F8) == 0x1A) {
                return 0;
            }
            if (fn_801C1BB8(p) == 0xA) {
                return 0;
            }
        }
    }
    return 1;
}

#pragma pop

#pragma dont_inline on
M2C_UNK fn_8012BBB4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8012BC2C(s32 arg0) {
    M2C_UNK fn_8012BBB4();
    fn_8012BBB4(arg0 - 0x34);
}

void fn_8012BC34(s32 arg0, s32 arg1) {
    void fn_8012BA7C(void *, s32);
    fn_8012BA7C((void *)(arg0 - 0x34), arg1);
}

void fn_8012BC3C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012BCAC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8012BCAC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8012BCAC(void *arg0) {
    extern u8 lbl_803FE7B8[];
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE7B8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE7B8 + 0x38;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    p = fn_801B3700(arg0, var_r4, 0x186A0, 0);
    M2C_FIELD(p, u32 *, 0x110) = 0xBB8;
    return arg0;
}

void fn_8012BD7C(s32 arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801A1880(0x43);
    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_8012BDC4(s32 arg0) {
    M2C_UNK fn_801B4334(s32, s32);
    s32 fn_8012BF10();
    M2C_UNK fn_803ABC68(void *);
    s32 p;

    p = fn_801B4334(arg0, 0x186A0);
    if (p != 0) {
        if (fn_8012BF10(arg0) == 0) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
            return;
        }
        M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        fn_803ABC68((void *)arg0);
    }
}

#pragma dont_inline on
void fn_8012BE40(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();
    s32 fn_8012BF10();
    extern f32 lbl_80572B80;
    extern s32 lbl_8056FFBC;

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 12:
        fn_801A1880(0x43);
        break;
    case 13:
        if (fn_8012BF10(arg0) != 0) {
            fn_801A1818(0x43, 0, 1, -1, lbl_80572B80);
        }
        break;
    case 11:
        if (fn_8012BF10(arg0) != 0) {
            if (*(s32 *) lbl_8056FFBC != 0) {
                fn_801A1818(0x43, 0, 1, -1, lbl_80572B80);
            }
        } else {
            fn_801A1880(0x43);
        }
        break;
    }
}
#pragma dont_inline off

s32 fn_8012BF10(void) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = NULL;
    }
    if (M2C_FIELD(var_r3, s32 *, 0x4C) & 2) {
        return 0;
    }
    temp_r0 = M2C_FIELD(lbl_8056FF68, s32 *, 0);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    if ((temp_r0 == 4) && (temp_r3 == 0)) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
M2C_UNK fn_8012BF68(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8012BFE0(s32 arg0) {
    M2C_UNK fn_8012BF68();
    fn_8012BF68(arg0 - 0x34);
}

void fn_8012BFE8(s32 arg0, s32 arg1) {
    void fn_8012BE40();
    fn_8012BE40(arg0 - 0x34, arg1);
}

void fn_8012BFF0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012C060();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8012C060(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8012C060(void *arg0) {
    extern u8 lbl_803FE8A0[];
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE8A0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE8A0 + 0x38;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    p = fn_801B3700(arg0, var_r4, 0x186A0, 0);
    M2C_FIELD(p, u32 *, 0x110) = 0x1F40;
    return arg0;
}

void fn_8012C130(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma scheduling 750
void fn_8012C16C(void *arg0)
{
  M2C_UNK fn_8035E844(s32, f32 *);
  M2C_UNK fn_8035E898(s32, f32 *);
  f32 fn_80293440(f32);
  f32 fn_8039DF18(f32);
  M2C_UNK fn_8039E28C(void *);
  M2C_UNK fn_8039E544(void *, void *);
  M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
  extern s32 lbl_805709A0;
  extern u32 lbl_8056FF10;
  extern f32 lbl_8044AE30[4];
  extern f32 lbl_80572B88;
  extern f32 lbl_80572B8C;
  s8 *new_var;
  extern f32 lbl_80572B90;
  extern f32 lbl_80572B94;
  extern f32 lbl_80572B98;
  u8 *obj;
  s32 cam;
  s32 rz;
  s32 ry;
  s32 rx;
  f32 info[4];
  f32 pos[4];
  u8 mtx[0x30];
  obj = (u8 *) fn_801B4334((s32) arg0, 100000);
  if (obj != NULL)
  {
    if (ActorVt_IsActive(arg0) == 0)
    {
      M2C_FIELD(obj, u32 *, 0xE8) |= 8;
      return;
    }
    M2C_FIELD(obj, u32 *, 0xE8) &= ~8;
    new_var = (s8 *) arg0;
    cam = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    fn_8035E844(cam, info);
    fn_8035E898(cam, pos);
    pos[1] = lbl_80572B88;
    if ((M2C_FIELD(arg0, u32 *, 0x454)) != lbl_8056FF10)
    {
      lbl_8056FF10 = *((u32 *) (new_var + 0x454));
      rz = 0;
      ry = 0;
      rx = 0;
    }
    else
    {
      rz = -((s32) (lbl_80572B94 * (lbl_80572B90 * fn_80293440(lbl_80572B8C * ((pos[0] - lbl_8044AE30[0]) / info[1])))));
      rx = (s32) (lbl_80572B94 * (lbl_80572B90 * fn_80293440(lbl_80572B8C * ((pos[2] - lbl_8044AE30[2]) / info[1]))));
      ry = 0;
      if ((fn_8039DF18(rx) > lbl_80572B98) || (fn_8039DF18(rz) > lbl_80572B98))
      {
        rz = 0;
        ry = 0;
        rx = 0;
      }
    }
    fn_8039E28C(mtx);
    fn_8039E544(mtx, lbl_8044AE30);
    fn_8039EA48(mtx, mtx, rx, ry, rz);
    fn_8039E270(obj + 0x114, mtx);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    lbl_8044AE30[0] = pos[0];
    lbl_8044AE30[1] = pos[1];
    lbl_8044AE30[2] = pos[2];
    lbl_8044AE30[3] = pos[3];
    M2C_FIELD(arg0, u32 *, 0xB0) |= 8;
    ((void (*)(void *, void *)) fn_803ABC68)(arg0, lbl_8044AE30);
  }
}
#pragma scheduling reset

void fn_8012C3A0(void) {
    M2C_UNK fn_801A5778();
    fn_801A5778();
}

s32 fn_8012C3A4(void *arg0) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r3;
    void *var_r4;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r4 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r4 = NULL;
    }
    if (M2C_FIELD(var_r4, s32 *, 0x4C) & 2) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r0 = M2C_FIELD(lbl_8056FF68, s32 *, 0);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    if (temp_r4 == 0x7531) {
        if ((temp_r0 == 1) && ((u32) (temp_r3 - 1) <= 1U)) {
            return 1;
        }
    } else if ((temp_r4 == 0x7533) && (temp_r0 == 8)) {
        return 1;
    }
    return 0;
}

void fn_8012C49C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012C424(void *, s32);
    fn_8012C424((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012C424(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012C4A4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012C514();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8012C514(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8012C514(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8012CB4C(void *);
    M2C_UNK fn_8012CC14(s32);
    extern u8 lbl_803FEAF4[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FEAF4;
    *(void **)((char *)arg0 + 0x34) = lbl_803FEAF4 + 0x38;
    *(s32 *)((char *)arg0 + 0x4D0) = 0;
    *(s32 *)((char *)arg0 + 0x4CC) = 2;
    *(s32 *)((char *)arg0 + 0xB0) |= 0x2000;
    fn_8012CB4C(arg0);
    fn_8012CC14((s32) arg0);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8012CCA0(void *, ActorVt *);
extern "C" void *fn_8012CD54(void *);
extern "C" void *fn_8012CF70(void *, void *, s32, s32, s32);
extern "C" s32 fn_8012C584(void *arg0,s32 arg1,s32 arg2,s32 arg3){
void *fn_8001787C(s32);
void *p;
switch(arg1){
case 4:p=fn_8001787C(0x60);if(p)p=((void *(*)(void *,void *,s32,s32,s32))fn_8012CCA0)(p,arg0,arg1,arg2,arg3);return (s32)p;
case 9:if(M2C_FIELD(arg0,s32 *,0x94)==0x2719){p=fn_8001787C(0x7C);if(p)p=((void *(*)(void *,void *,s32,s32,s32))fn_8012CD54)(p,arg0,arg1,arg2,arg3);return (s32)p;}return 0;
case 14:p=fn_8001787C(0xBC);if(p)p=fn_8012CF70(p,arg0,arg1,arg2,arg3);return (s32)p;
}
return 0;
}
#pragma cplusplus reset

void *fn_8012C67C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FE988[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FE988;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FE988 + 0x38;
    }
    return temp_r3;
}

M2C_UNK fn_8012C6E0(void *arg0, s32 arg1) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FFBC;
    void fn_8012C9E8();
    M2C_UNK fn_8012CAC0();
    M2C_UNK fn_8012CB4C();
    M2C_UNK fn_8012CC14();
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_801C8D28();
    f32 fn_8039DF9C(f32, f32);
    s32 mode;
    u32 count;
    void **list;
    void *found;
    u32 i;
    void *other;
    s32 v;
    f32 range;
    f32 dist;

    switch (arg1) {
    case 0x3D:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
            break;
        }
        mode = M2C_FIELD(lbl_8056FF68, s32 *, 0);
        if (M2C_FIELD(arg0, s32 *, 0x4D0) == 0) {
            found = NULL;
            count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
            list = (void **) (lbl_8056FFBC + 0x228);
            for (i = 0; i < count; list++, i++) {
                other = *list;
                if (other == arg0) continue;
                if (M2C_FIELD(other, void **, 0x454) != M2C_FIELD(arg0, void **, 0x454)) continue;
                if (!(M2C_FIELD(other, u32 *, 0xB4) & 1)) continue;
                fn_801C8D28(other);
                fn_801C8D28(arg0);
                fn_801C8D28(other);
                fn_801C8D28(arg0);
                dist = fn_8039DF9C(M2C_FIELD(arg0, f32 *, 0x268) - M2C_FIELD(other, f32 *, 0x268),
                                   M2C_FIELD(arg0, f32 *, 0x270) - M2C_FIELD(other, f32 *, 0x270)) -
                       M2C_FIELD(other, f32 *, 0x264);
                range = M2C_FIELD(arg0, f32 *, 0x264);
                if (dist > range) continue;
                found = other;
                if (IsTypeCategory(M2C_FIELD(other, s32 *, 0x94), 0)) break;
            }
            if (found != NULL) {
                if (mode == 2) {
                    v = IsTypeCategory(M2C_FIELD(found, s32 *, 0x94), 0) ? 2 : 3;
                    if (lbl_8056FF6C == 0) {
                        M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = v;
                    }
                }
            } else {
                fn_8012C9E8(arg0);
                if (mode == 2 && lbl_8056FF6C == 0) {
                    M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
                }
            }
        } else {
            fn_8012CB4C(arg0);
            if (mode == 2 && lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 1;
            }
        }
        break;
    case 9:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x4D0) != 0) {
            fn_8012CAC0(arg0);
        } else {
            fn_8012CC14(arg0);
        }
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

s32 fn_8012C8D4(s32 arg0, s32 arg1) {
    void fn_8012C9E8(s32);
    M2C_UNK fn_8012CAC0(s32);
    M2C_UNK fn_8012CB4C(void *);
    M2C_UNK fn_8012CC14(s32);
    M2C_UNK fn_801B1148(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    if (arg1 == 0) {
        fn_8012CB4C((void *) arg0);
        fn_8012CC14(arg0);
        fn_801B1148(arg0, 2, 0, -1);
    } else {
        fn_8012C9E8(arg0);
        fn_8012CAC0(arg0);
        fn_801B1148(arg0, 2, 0, -1);
    }
    return 0;
}

s32 fn_8012C94C(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x4CC);
    return 4;
}

s32 fn_8012C95C(s32 arg0, s32 *arg1) {
    void fn_8012C9E8(s32);
    M2C_UNK fn_8012CAC0(s32);
    M2C_UNK fn_8012CB4C(void *);
    M2C_UNK fn_8012CC14(s32);
    M2C_UNK fn_801B1148(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = *arg1;
    M2C_FIELD(arg0, s32 *, 0x4CC) = temp_r0;
    switch (temp_r0) {
    case 2:
        fn_8012CB4C((void *) arg0);
        fn_8012CC14(arg0);
        fn_801B1148(arg0, 2, 0, -1);
        break;
    case 3:
        fn_8012C9E8(arg0);
        fn_8012CAC0(arg0);
        fn_801B1148(arg0, 2, 0, -1);
        break;
    }
    return 4;
}

#pragma cplusplus on
extern "C" void fn_8012C9E8(s32 arg0) {
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    s32 fn_801BFF68(s32, s32);

    fn_801B2C3C(arg0, 6, 6);
    fn_801B2C3C(arg0, 7, 7);
    fn_801B2C3C(arg0, 8, 8);
    fn_801B2C3C(arg0, 9, 9);
    fn_801B2C3C(arg0, 0x10, 0x10);
    fn_801B2C3C(arg0, 2, 0x43);
    M2C_FIELD(arg0, s32 *, 0x54) |= 0x10000;
    if (fn_801BFF68(arg0, 1) != 0) {
        ((ActorVt *) arg0)->v48();
    }
    M2C_FIELD(arg0, s32 *, 0x54) |= 0x2000;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x54) |= 0x80000;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
}
#pragma cplusplus reset
M2C_UNK fn_8012CAC0(s32 arg0) {
    fn_801B2C3C(arg0, 6, 0x43);
    fn_801B2C3C(arg0, 7, 0x43);
    fn_801B2C3C(arg0, 8, 0x43);
    fn_801B2C3C(arg0, 9, 0x43);
    fn_801B2C3C(arg0, 0x10, 0x43);
    fn_801B2C3C(arg0, 2, 0x43);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 3;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8012CB4C(void *arg0) {
M2C_UNK fn_801B2C3C(s32,s32,s32);
fn_801B2C3C((s32)arg0,6,0x43);
fn_801B2C3C((s32)arg0,7,0x45);
fn_801B2C3C((s32)arg0,8,0x44);
fn_801B2C3C((s32)arg0,9,0x44);
fn_801B2C3C((s32)arg0,0x10,0x44);
fn_801B2C3C((s32)arg0,2,2);
M2C_FIELD(arg0,s32*,0x54)&=~0x10000;
((ActorVt*)arg0)->v49();
M2C_FIELD(arg0,s32*,0x48)=2;
M2C_FIELD(arg0,u32*,0x54)&=~0x2000;
M2C_FIELD(arg0,u32*,0x54)&=~0x80000;
M2C_FIELD(arg0,s32*,0x4CC)=0;
M2C_FIELD(arg0,s32*,0x4D0)=0;
return M2C_FIELD(arg0,u32*,0x54);
}
#pragma cplusplus reset

M2C_UNK fn_8012CC14(s32 arg0) {
    fn_801B2C3C(arg0, 6, 0x44);
    fn_801B2C3C(arg0, 7, 0x44);
    fn_801B2C3C(arg0, 8, 0x44);
    fn_801B2C3C(arg0, 9, 0x44);
    fn_801B2C3C(arg0, 0x10, 0x44);
    fn_801B2C3C(arg0, 2, 0x44);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 2;
}

#pragma cplusplus on
extern "C" void *fn_8012CCA0(void *arg0, ActorVt *arg1) {
    extern u8 lbl_803FEAA0[];
    s32 v;

    fn_801913E0(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FEAA0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FEAA0 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) |= 0x10;
    v = M2C_FIELD(arg1, s32 *, 0x4CC);
    if (v == 0) {
        arg1->v44(0x1A, 1, -1);
    } else if (v == 1) {
        arg1->v44(0x19, 1, -1);
    }
    return arg0;
}
#pragma cplusplus reset

void *fn_8012CD54(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    extern u8 lbl_803FEA40[];
    extern const f32 lbl_80572BA8;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FEA40;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FEA40 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80572BA8;
    return arg0;
}

void fn_8012CDA8(void *arg0) {
 M2C_UNK fn_8019667C(void *);
 M2C_UNK fn_801C8D28(void *);
 s32 fn_8039E0C4(f32,f32);
 extern s32 lbl_8056FFBC;
 extern const f32 lbl_80572BA8;
 void *actor; void *target; void *p;
 s32 angle,diff,delta; f32 dt;
 fn_8019667C(arg0);
 target=*M2C_FIELD((void *)lbl_8056FFBC,void ***,0xD40);
 fn_801C8D28(target);
 actor=M2C_FIELD(arg0,void **,0x4C);
 fn_801C8D28(actor);
 angle=fn_8039E0C4(M2C_FIELD(target,f32 *,0x29C)-M2C_FIELD(actor,f32 *,0x29C),M2C_FIELD(target,f32 *,0x2A4)-M2C_FIELD(actor,f32 *,0x2A4));
 p=M2C_FIELD(arg0,void **,0x4C);
 delta=angle-M2C_FIELD(p,s32 *,0xF0);
 diff=(u16)delta|0xFFFF0000;
 if(delta>=0) diff=(u16)delta;
 if(diff>=0x8000) diff-=0xFFFF; else if(diff< -0x8000) diff+=0xFFFF;
 if((((diff >> 31) ^ diff) - (diff >> 31))<0x444) {
 M2C_FIELD(p,s32 *,0xF0)=angle;
 M2C_FIELD(arg0,s32 *,0x70)=1;
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000) dt=lbl_80572BA8;
 else dt=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x74)+=dt;
 } else {
 s32 step=-0x444; if(diff>0) step=0x444;
 M2C_FIELD(p,s32 *,0xF0)+=step;
 }
 p=M2C_FIELD(arg0,void **,0x4C);
 M2C_FIELD(p,u32 *,0xA4)|=0x02000000;
 M2C_FIELD(p,u32 *,0xB0)|=0x40;
 if(ActorVt_v21(arg0)) M2C_FIELD(arg0,u32 *,4)|=0x08000000;
}

s32 fn_8012CF20(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x70);
}

s32 fn_8012CF28(void *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

static inline u8 *GetData8056FF88(void) {
    extern M2C_UNK lbl_8056FF88;
    u8 *mgr = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, u8 **, 0x8C) : NULL;
    return M2C_FIELD(mgr, u8 **, 0x50);
}
static inline f32 *GetPos8056FF88(u8 *data) {
    return M2C_FIELD(data, s32 *, 0xE8) != 0 ? (f32 *)(data + 0x100) : (f32 *)(data + 0x50);
}
static inline f32 *GetRot8056FF88(u8 *data) {
    return M2C_FIELD(data, s32 *, 0xE8) != 0 ? (f32 *)(data + 0x110) : (f32 *)(data + 0x90);
}
void *fn_8012CF70(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    M2C_UNK fn_8018C9F0();
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039DF9C(f32, f32);
    extern u8 lbl_803FE9E4[92];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572BAC;
    extern const f32 lbl_80572BB0;
    extern const f32 lbl_80572BB4;
    void *other;
    void *src;
    u8 *data;
    Vec4f *v;
    Vec4f *d;
    s32 id;
    f32 ang;
    f32 lo;

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FE9E4;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FE9E4 + 0x38;
    M2C_FIELD(arg0, u32 *, 0x48) |= 8;
    src = M2C_FIELD(arg0, void **, 0x4C);
    id = M2C_FIELD(src, s32 *, 0x94);
    other = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    if (id == 0x2719) {
        v = (Vec4f *)((u8 *)src + 0xBC);
        d = (Vec4f *)((u8 *)arg0 + 0x9C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        M2C_FIELD(arg0, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0xA0) + lbl_80572BAC;
        fn_801C8D28(other);
        v = (Vec4f *)((u8 *)other + 0x4AC);
        d = (Vec4f *)((u8 *)arg0 + 0xAC);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
    } else if (id == 0x2722) {
        data = GetData8056FF88();
        v = (Vec4f *)GetPos8056FF88(data);
        d = (Vec4f *)((u8 *)arg0 + 0x8C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        v = (Vec4f *)GetRot8056FF88(data);
        d = (Vec4f *)((u8 *)arg0 + 0xAC);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        v = (Vec4f *)((u8 *)arg0 + 0x8C);
        d = (Vec4f *)((u8 *)arg0 + 0x9C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80572BAC + M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0xC0);
    }
    src = M2C_FIELD(arg0, void **, 0x4C);
    ang = fn_8039DF9C(M2C_FIELD(other, f32 *, 0xBC) - M2C_FIELD(src, f32 *, 0xBC),
                      M2C_FIELD(other, f32 *, 0xC4) - M2C_FIELD(src, f32 *, 0xC4));
    src = M2C_FIELD(arg0, void **, 0x4C);
    lo = M2C_FIELD(src, f32 *, 0x264);
    M2C_FIELD(arg0, f32 *, 0x88) =
        lbl_80572BB4 * (ang / (M2C_FIELD(src, f32 *, 0x3A4) - lo)) + lbl_80572BB0;
    return arg0;
}

void fn_8012D144(void *arg0) {
extern s32 lbl_8056FF88;
extern const f32 lbl_80572BB8;
void fn_803A1308(void *,void *,void *,f32);
Vec4f_ED64 a,b;
void *dst,*g;
f32 delta,t;
s32 type=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x94);
if(type==0x2719) {
if(M2C_FIELD(arg0,f32 *,0x5C)>=M2C_FIELD(arg0,f32 *,0x88)) {
g=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0;
dst=M2C_FIELD(g,void **,0x50);
if(type==0x2719) {
a.v[0]=M2C_FIELD(arg0,f32 *,156);
a.v[1]=M2C_FIELD(arg0,f32 *,160);
a.v[2]=M2C_FIELD(arg0,f32 *,164);
a.v[3]=M2C_FIELD(arg0,f32 *,168);
}
M2C_FIELD(dst,f32 *,48)=a.v[0];
M2C_FIELD(dst,f32 *,52)=a.v[1];
M2C_FIELD(dst,f32 *,56)=a.v[2];
M2C_FIELD(dst,f32 *,60)=a.v[3];
M2C_FIELD(dst,f32 *,80)=a.v[0];
M2C_FIELD(dst,f32 *,84)=a.v[1];
M2C_FIELD(dst,f32 *,88)=a.v[2];
M2C_FIELD(dst,f32 *,92)=a.v[3];
M2C_FIELD(dst,f32 *,64)=a.v[0];
M2C_FIELD(dst,f32 *,68)=a.v[1];
M2C_FIELD(dst,f32 *,72)=a.v[2];
M2C_FIELD(dst,f32 *,76)=a.v[3];
M2C_FIELD(dst,s32 *,0x6C)=1;
M2C_FIELD(dst,f32 *,112)=M2C_FIELD(arg0,f32 *,172);
M2C_FIELD(dst,f32 *,116)=M2C_FIELD(arg0,f32 *,176);
M2C_FIELD(dst,f32 *,120)=M2C_FIELD(arg0,f32 *,180);
M2C_FIELD(dst,f32 *,124)=M2C_FIELD(arg0,f32 *,184);
M2C_FIELD(dst,f32 *,144)=M2C_FIELD(arg0,f32 *,172);
M2C_FIELD(dst,f32 *,148)=M2C_FIELD(arg0,f32 *,176);
M2C_FIELD(dst,f32 *,152)=M2C_FIELD(arg0,f32 *,180);
M2C_FIELD(dst,f32 *,156)=M2C_FIELD(arg0,f32 *,184);
M2C_FIELD(dst,f32 *,128)=M2C_FIELD(arg0,f32 *,172);
M2C_FIELD(dst,f32 *,132)=M2C_FIELD(arg0,f32 *,176);
M2C_FIELD(dst,f32 *,136)=M2C_FIELD(arg0,f32 *,180);
M2C_FIELD(dst,f32 *,140)=M2C_FIELD(arg0,f32 *,184);
M2C_FIELD(dst,s32 *,0xAC)=1;
}
} else if(type==0x2722) {
g=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0;
dst=M2C_FIELD(g,void **,0x50);
delta=M2C_FIELD(arg0,f32 *,0x5C)-M2C_FIELD(arg0,f32 *,0x88);
t=lbl_80572BB8<delta?lbl_80572BB8:delta;
fn_803A1308(&b,(u8 *)arg0+0x8C,(u8 *)arg0+0x9C,t/lbl_80572BB8);
M2C_FIELD(dst,f32 *,48)=b.v[0];
M2C_FIELD(dst,f32 *,52)=b.v[1];
M2C_FIELD(dst,f32 *,56)=b.v[2];
M2C_FIELD(dst,f32 *,60)=b.v[3];
M2C_FIELD(dst,f32 *,80)=b.v[0];
M2C_FIELD(dst,f32 *,84)=b.v[1];
M2C_FIELD(dst,f32 *,88)=b.v[2];
M2C_FIELD(dst,f32 *,92)=b.v[3];
M2C_FIELD(dst,f32 *,64)=b.v[0];
M2C_FIELD(dst,f32 *,68)=b.v[1];
M2C_FIELD(dst,f32 *,72)=b.v[2];
M2C_FIELD(dst,f32 *,76)=b.v[3];
M2C_FIELD(dst,s32 *,0x6C)=1;
M2C_FIELD(dst,f32 *,112)=M2C_FIELD(arg0,f32 *,172);
M2C_FIELD(dst,f32 *,116)=M2C_FIELD(arg0,f32 *,176);
M2C_FIELD(dst,f32 *,120)=M2C_FIELD(arg0,f32 *,180);
M2C_FIELD(dst,f32 *,124)=M2C_FIELD(arg0,f32 *,184);
M2C_FIELD(dst,f32 *,144)=M2C_FIELD(arg0,f32 *,172);
M2C_FIELD(dst,f32 *,148)=M2C_FIELD(arg0,f32 *,176);
M2C_FIELD(dst,f32 *,152)=M2C_FIELD(arg0,f32 *,180);
M2C_FIELD(dst,f32 *,156)=M2C_FIELD(arg0,f32 *,184);
M2C_FIELD(dst,f32 *,128)=M2C_FIELD(arg0,f32 *,172);
M2C_FIELD(dst,f32 *,132)=M2C_FIELD(arg0,f32 *,176);
M2C_FIELD(dst,f32 *,136)=M2C_FIELD(arg0,f32 *,180);
M2C_FIELD(dst,f32 *,140)=M2C_FIELD(arg0,f32 *,184);
M2C_FIELD(dst,s32 *,0xAC)=1;
}
}

void fn_8012D3B4(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572BA8;
    void *temp_r30;
    s32 var_r30;
    u32 temp_r29;
    void **var_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    void *temp_r5;
    void *ctx;
    void *obj;
    u32 temp_r3;
    s32 offset;

    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    offset = M2C_FIELD(arg0, s32 *, 0x60) + 0x1B;
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r30 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r30 = 0;
            } else {
                var_r30 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r30 = 0;
        }
    }
    if (var_r30 != 0) {
        var_r27 = 0;
        temp_r29 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
        var_r28 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r29) {
            temp_r26 = *var_r28;
            obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r30, M2C_FIELD(arg0, s32 *, 0x60) + 0x2774, 0);
            if (obj != NULL) {
                M2C_FIELD(obj, f32 *, 0xFC) = M2C_FIELD(arg0, f32 *, 0x88);
                fn_801B3040(obj, M2C_FIELD(temp_r26, s32 *, 0x90), -1);
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x2719) {
                ctx = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x9C) : NULL;
                fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x48), 0x1F, 0, 1, -1, lbl_80572BA8);
            }
            var_r28++;
            var_r27++;
        }
    }
    fn_8018D578(arg0);
}

s32 fn_8012D50C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();
    void *p;
    s32 r;

    if (arg1 == 3) {
        r = 0;
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(arg0, s32 *, 0x6C) == 0 && M2C_FIELD(p, s32 *, 0x4D0) != 0) {
            r = 1;
        }
        return r;
    }
    return fn_801C8110();
}

#pragma dont_inline on
void *fn_8012D710(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_8012D77C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D548(void *, s32);
    fn_8012D548((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012D548(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012D784(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012C6E0();
    fn_8012C6E0(arg0 - 0x34, arg1);
}

void fn_8012D78C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D5C0(void *, s32);
    fn_8012D5C0((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012D5C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012D794(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D630(void *, s32);
    fn_8012D630((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012D630(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012D79C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D6A0(void *, s32);
    fn_8012D6A0((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012D6A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012D7A4(s32 arg0, s32 arg1) {
    void *fn_8012D710(void *, s32);
    fn_8012D710((char *) arg0 - 0x34, arg1);
}

void fn_8012D7AC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012D81C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8012D81C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FECE8[];
void *fn_8012D81C(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FECE8;
    *(void **)((char *)arg0 + 0x34) = lbl_803FECE8 + 0x38;
    return arg0;
}

#pragma use_lmw_stmw on
void *fn_8012D860(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8012D998();
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803FEC34[];
    void *obj;
    void *mgr;

    switch (arg1) {
    case 14:
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_8012D998(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    case 21:
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            fn_80192BB8(obj, arg0, arg1, arg2, arg3);
            M2C_FIELD(obj, u8 **, 0x10) = lbl_803FEC34;
            M2C_FIELD(obj, u8 **, 0x34) = lbl_803FEC34 + 0x38;
            mgr = M2C_FIELD(obj, void **, 0x4C);
            if (M2C_FIELD(mgr, u32 *, 0xAC) & 0x40) {
                M2C_FIELD(obj, s32 *, 0x48) |= 0x18;
            }
        }
        return obj;
    }
    return NULL;
}
#pragma use_lmw_stmw reset

void *fn_8012D934(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FEBD8[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FEBD8;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FEBD8 + 0x38;
    }
    return temp_r3;
}

extern u8 lbl_803FEC88[];
void *fn_8012D998(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FEC88;
    *(void **)((char *)arg0 + 0x34) = lbl_803FEC88 + 0x38;
    return arg0;
}

void fn_8012D9DC(void *arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    M2C_UNK fn_801AFA4C(s32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_80572BC0;
    s32 p;
    s32 id;

    fn_8018CD3C(arg0);
    p = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0;
    id = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90);
    fn_801AF86C(p, id, id, lbl_80572BC0);
    fn_801AFA4C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0);
    fn_801A1880(0x35);
}

void fn_8012DA58(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8018CC3C();

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    fn_8018CC3C(arg0);
}

void fn_8012DA98(void *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern void fn_8012DBA8();
    extern const f32 lbl_80572BC0;
    void *temp_r5;
    void *var_r3;
    s32 var_r4;
    void *temp_r31;
    void *temp_r31_2;
    void *temp_r30;
    u32 temp_r3;

    if (arg1 == 0x2C) {
        temp_r31 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_r31, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(temp_r31, 0x43);
            temp_r5 = M2C_FIELD(temp_r31, void **, 0x21C);
            if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                }
            } else {
                var_r4 = 0;
            }
        }
        temp_r30 = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4, 0x186A0, 0);
        temp_r31_2 = M2C_FIELD(arg0, void **, 0x4C);
        fn_801C8D28(temp_r31_2);
        fn_8039E270((u8 *) temp_r30 + 0x114, (u8 *) temp_r31_2 + 0x150);
        M2C_FIELD(temp_r30, s32 *, 0xE8) |= 2;
        fn_801B3630(temp_r30, &fn_8012DBA8);
        fn_801A1818(0x35, 0, 1, -1, lbl_80572BC0);
    }
}

void fn_8012DBA8(void *arg0) {
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xF0));
    if (temp_r3 != 0) {
        M2C_FIELD((void *) temp_r3, s32 *, 0xB0) |= 4;
    }
}

s32 fn_8012DBE8(void *arg0, void *arg1, s32 arg2) {
    s32 fn_801C7CC8();
    u32 id;

    id = M2C_FIELD(arg1, u32 *, 0x94);
    if (id - 0x4E3A <= 4) {
        return fn_801C7CC8(arg0, arg1, arg2, id);
    }
    return 0;
}

#pragma dont_inline on
M2C_UNK fn_8012DC7C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_8012DCEC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8012DD5C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_8012DDC8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DC04(void *, s32);
    fn_8012DC04((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012DC04(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8012DDD0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DC7C(void *, s32);
    fn_8012DC7C((void *)(arg0 - 0x34), arg1);
}

void fn_8012DDD8(s32 arg0, s32 arg1) {
    void fn_8012DA98(void *, s32);
    fn_8012DA98((void *) (arg0 - 0x34), arg1);
}

void fn_8012DDE0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DCEC(void *, s32);
    fn_8012DCEC((void *)(arg0 - 0x34), arg1);
}

void fn_8012DDE8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012DD5C(s32, s32);
    fn_8012DD5C(arg0 - 0x34, arg1);
}

void fn_8012DDF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012DE60();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x554);
    if (temp_r3 != NULL) {
        fn_8012DE60(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma push
#pragma opt_propagation off
#pragma ANSI_alias off
void *fn_8012DE60(void *arg0) {
    extern u8 lbl_803FEF88[];
    extern const f32 lbl_80572BC8, lbl_80572BCC, lbl_80572BD0, lbl_80572BD4;
    M2C_UNK fn_801A3E10();
    s32 fn_80186764(s32, s32, s32);
    s32 fn_8036A7EC(s32, s32);
    s32 *arr;
    s32 v;
    s32 p;
    u8 *vtable;

    fn_801A3E10(arg0);
    vtable = lbl_803FEF88;
    M2C_FIELD(arg0, void **, 0x10) = vtable;
    vtable += 0x38;
    M2C_FIELD(arg0, void **, 0x34) = vtable;
    M2C_FIELD(arg0, s32 *, 0x52C) = 0;
    M2C_FIELD(arg0, s32 *, 0x534) = 0;
    M2C_FIELD(arg0, s32 *, 0x530) = 0;
    M2C_FIELD(arg0, s32 *, 0x544) = 0;
    M2C_FIELD(arg0, s32 *, 0x548) = 0;
    M2C_FIELD(arg0, s32 *, 0x54C) = 1;
    M2C_FIELD(arg0, s32 *, 0x550) = 1;
    M2C_FIELD(arg0, s32 *, 0x524) = 0;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    M2C_FIELD(arg0, s32 *, 0x528) = 0;
    M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4CC) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_80572BCC;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E4) = -1;
    M2C_FIELD(arg0, s32 *, 0x538) = 0;
    M2C_FIELD(arg0, f32 *, 0x4F0) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4EC) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4E8) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4F4) = lbl_80572BCC;
    M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4FC) = -1;
    M2C_FIELD(arg0, s32 *, 0x500) = -1;
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50C) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x508) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x504) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x510) = lbl_80572BCC;
    M2C_FIELD(arg0, s32 *, 0x514) = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = -1;
    M2C_FIELD(arg0, s32 *, 0x51C) = -1;
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
    M2C_FIELD(arg0, s32 *, 0x52C) = fn_80186764((void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80) : 0, 0, 0);
    arr = M2C_FIELD(M2C_FIELD(arg0, void **, 0x220), s32 **, 0x18);
    if (arr == NULL || M2C_FIELD(M2C_FIELD(arg0, void **, 0x220), s32 *, 0x14) == 0) {
        v = 0;
    } else {
        v = *arr;
    }
    M2C_FIELD(arg0, s32 *, 0x534) = v;
    if (v != 0) {
        p = (s32) fn_8000D760(0x150);
        if (p != 0) {
            p = fn_8036A7EC(p, M2C_FIELD(arg0, s32 *, 0x534));
        }
        M2C_FIELD(arg0, s32 *, 0x530) = p;
    } else {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
    M2C_FIELD(arg0, f32 *, 0x4CC) = lbl_80572BD0;
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572BC8;
    M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572BD4;
    M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_80572BCC;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 1;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 2;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 1;
    M2C_FIELD(arg0, u32 *, 0x520) |= 2;
    return arg0;
}
#pragma pop

void *fn_8012E008(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FEF00[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FEF00;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FEF00 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" void fn_8012E074(s32 arg0) {
    ActorVt *obj;

    fn_801B3A84(arg0, 0x4E20);
    fn_801B3A84(arg0, 0x4E21);
    fn_801B3A84(arg0, 0x4E22);
    fn_801B3A84(arg0, 0x4E23);
    fn_801B3A84(arg0, 0x4E24);
    M2C_FIELD(arg0, s32 *, 0x538) = 0;
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
    fn_801A47CC(arg0);
    obj = M2C_FIELD(arg0, ActorVt **, 0x530);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, s32 *, 0x530) = 0;
    }
}

#pragma cplusplus reset

void fn_8012E114(void *arg0) {
    extern M2C_UNK lbl_8056FF88;
    extern const u8 lbl_803BF1D8[];
    M2C_UNK fn_803ABC68(void *);
    void fn_8012E650(void *);
    void *fn_8018667C(s32, s32);
    s32 fn_8001B7A4(void *, s32);
    M2C_UNK fn_80187BE0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8001A7F8(s32, f32);
    void *temp_r31;
    s32 temp_r3;
    void *temp_r3_2;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x548) != 0) {
        fn_8012E650(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x544) == 0) {
        if (lbl_8056FF88 != 0) {
            temp_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            temp_r3 = 0;
        }
        temp_r31 = fn_8018667C(temp_r3, 0);
        temp_r3 = fn_8001B7A4((void *) M2C_FIELD(arg0, s32 *, 0x52C), 0);
        if (temp_r31 != NULL && temp_r3 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x34) = temp_r3;
            fn_80187BE0(temp_r31);
            M2C_FIELD(arg0, s32 *, 0x544) = 1;
            fn_8000ECA8((void *) lbl_803BF1D8);
        }
    }
    temp_r3_2 = (void *) M2C_FIELD(arg0, s32 *, 0x52C);
    if (temp_r3_2 != NULL) {
        fn_8001A7F8((s32) temp_r3_2, M2C_FIELD(temp_r3_2, f32 *, 0x88));
    }
}

#pragma push
#pragma opt_dead_code off
void fn_8012E1E0(void *arg0) {
M2C_UNK fn_801A5778(void *);
f32 fn_801BC04C(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_803630F4(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363164(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
M2C_UNK fn_8000FC9C(s32,s32);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_8001AAF0(s32);
M2C_UNK fn_8039EBA4(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
extern s32 lbl_8056FFBC,lbl_805709A0;
extern const f32 lbl_80572BD8;
f32 matrix[12];
void *p31,*p30,*p29;
s32 i;
u64 saved;
s32 value;
void *ctx;
f32 time;
void *effect,*entry,*table;
u32 index;
fn_801A5778(arg0);
if(!M2C_FIELD(arg0,s32*,0x550) || M2C_FIELD(lbl_8056FFBC,f32*,0x5C)<lbl_80572BD8 || fn_801BC04C(arg0)<lbl_80572BD8) return;
{
if(M2C_FIELD(arg0,s32*,0x52C)) {
ctx=(void*)lbl_805709A0;
saved=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42);
fn_80363004(ctx); fn_803630F4(ctx); fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=3000;
time=M2C_FIELD(lbl_8056FFBC,f32*,0x5C);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),f32*,0x3C)=time;
fn_80362BB0(ctx);
fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),-1,16);
fn_8000FC9C(1,0);
fn_8001A974(M2C_FIELD(arg0,s32*,0x52C));
fn_80363164(ctx); fn_80363074(ctx);
fn_8001AAF0(M2C_FIELD(arg0,s32*,0x52C));
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=saved&0xFFFF;
}
p31=arg0; p30=arg0; p29=(u8*)arg0+0x4CC; i=0;
do {
if(M2C_FIELD(arg0,s32*,0x54C)) {
s32 count=M2C_FIELD(p31,s32*,0x4E4);
if(count>=1 && count<=M2C_FIELD(p31,s32*,0x4E0)) {
if(!M2C_FIELD(p30,void**,0x538)) {
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x44); table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) { if(!M2C_FIELD(entry,u8*,9)) value=0; else value=M2C_FIELD(entry,s32*,4); }
else value=0;
}
M2C_FIELD(p30,void**,0x538)=fn_801B3700(arg0,value,i+0x4E22,0);
}
fn_8039EBA4(matrix);
fn_8039E338(matrix,matrix,p29);
effect=M2C_FIELD(p30,void**,0x538);
fn_8039E270((u8*)effect+0x114,matrix);
M2C_FIELD(effect,u32*,0xE8)|=2;
value=M2C_FIELD(p31,s32*,0x4E0)-M2C_FIELD(p31,s32*,0x4E4)+0x56CC;
fn_801B4074((s32)arg0,i+0x4E22,value,0);
fn_801B4100((s32)arg0,i+0x4E22,value-1);
}
}
i++; p31=(u8*)p31+28; p30=(u8*)p30+4; p29=(u8*)p29+28;
}while(i<3);
}
}
#pragma pop

#pragma cplusplus reset

s32 fn_8012E454(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 0x60);
    return 0x60;
}

s32 fn_8012E488(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg0 + 0x4CC, arg1, 0x60);
    M2C_FIELD(arg0, s32 *, 0x548) = 1;
    return 0x60;
}

void fn_8012E4C8(void *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8(s32);
 M2C_UNK fn_8001A7F8(s32,f32);
 void fn_8012E7EC(s32);
 void fn_8012E974(void *);
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_801B3A84(s32,s32);
 extern s32 lbl_8056FFBC;
 void *p;
 fn_801BC2B8((s32)arg0);
 switch(arg1) {
 case 0:
 p=M2C_FIELD(arg0,void**,0x52C);
 if(p) fn_8001A7F8((s32)p,M2C_FIELD(p,f32*,0x88));
 break;
 case 8:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==arg0) {
 fn_8012E7EC((s32)arg0);fn_8012E974(arg0);
 } break;
 case 9:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==arg0) {
 M2C_FIELD(arg0,u32*,0x54)&=0xFFFFBFFF;
 fn_8016FB80(1);
 } break;
 case 0x47: case 0x10:
 M2C_FIELD(arg0,s32*,0x550)=0;
 case 0xC:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)!=arg0) {
 M2C_FIELD(arg0,s32*,0x54C)=0;
 fn_801B3A84((s32)arg0,0x4E22);
 fn_801B3A84((s32)arg0,0x4E23);
 fn_801B3A84((s32)arg0,0x4E24);
 M2C_FIELD(arg0,s32*,0x538)=0;
 M2C_FIELD(arg0,s32*,0x53C)=0;
 M2C_FIELD(arg0,s32*,0x540)=0;
 } break;
 case 0x48: case 0x11:
 M2C_FIELD(arg0,s32*,0x550)=1;
 case 0xD:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)!=arg0)
 M2C_FIELD(arg0,s32*,0x54C)=1;
 break;
 }
}

s32 fn_8012E640(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x1C) + 0x4CC;
}

#pragma use_lmw_stmw on
#pragma push
#pragma opt_loop_invariants off
void fn_8012E650(void *arg0) {
    s32 fn_8001B7A4(void *, s32);
    void *fn_8018667C(s32, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    void fn_80175294(void *);
    extern M2C_UNK lbl_8056FF88;
    s32 a;
    u32 idx;
    void *obj;
    s32 b;
    s32 i;
    void *e;

    a = fn_8001B7A4(M2C_FIELD(arg0, void **, 0x52C), 0);
    b = fn_8001B7A4(M2C_FIELD(arg0, void **, 0x52C), 1);
    if (a != 0 && b != 0) {
        obj = fn_8018667C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x80) : 0, 0);
        for (i = 1; i < 0x1A; i++) {
            if (M2C_FIELD(arg0, u32 *, 0x524) & (1 << i)) {
                fn_8036BD48(a, i, 1);
                fn_8036BD48(b, i, 1);
                idx = fn_800A8BDC((u8 *)obj + 0x14, i, 0);
            again:
                e = M2C_FIELD(obj, void ***, 0x3C) != NULL ? M2C_FIELD(obj, void ***, 0x3C)[idx] : NULL;
                fn_80175294(e);
                M2C_FIELD(e, u32 *, 0x78) |= 4;
                switch (idx) {
                case 0: idx = 1; goto again;
                case 2: idx = 3; goto again;
                case 3: idx = 4; goto again;
                case 8: idx = 9; goto again;
                case 9: idx = 10; goto again;
                case 12: idx = 13; goto again;
                case 13: idx = 14; goto again;
                case 16: idx = 17; goto again;
                case 17: idx = 18; goto again;
                case 20: idx = 21; goto again;
                case 24: idx = 25; goto again;
                case 29: idx = 30; goto again;
                case 31: idx = 32; goto again;
                case 32: idx = 33; goto again;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x548) = 0;
    }
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8012E7EC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    u8 *p;
    u8 *q;
    s32 i;

    i = 0;
    p = (u8 *)arg0;
    q = (u8 *)arg0;
    do {
        if (M2C_FIELD(p, s32 *, 0x4E4) >= 0) {
            if (--M2C_FIELD(p, s32 *, 0x4E4) == 0) {
                M2C_FIELD(arg0, s32 *, 0x524) |= 1 << M2C_FIELD(p, s32 *, 0x4DC);
                fn_801B3A84(arg0, i + 0x4E22);
                M2C_FIELD(q, s32 *, 0x538) = 0;
            }
        }
        i++;
        p += 0x1C;
        q += 4;
    } while (i < 3);
}

#pragma global_optimizer off
s32 fn_8012E878(void *arg0, s32 arg1) {
    s32 fn_8001B7A4(void *, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039EBA4(void *);
    extern const s32 lbl_803BEFD0[];
    f32 mat[12];
    void *base = arg0;
    s32 offset;
    s32 obj;
    s32 id = arg1;
    u8 *p;
    s32 i;
    i = 0;
    p = base;
    for (; i < 3; p += 0x1C, i++) {
        if (M2C_FIELD(p, s32 *, 0x4E4) < 0) {
            offset = i * 0x1C;
            *(s32 *)((u8 *)base + offset + 0x4DC) = id;
            *(s32 *)((u8 *)base + offset + 0x4E0) = lbl_803BEFD0[id];
            *(s32 *)((u8 *)base + offset + 0x4E4) = 3;
            obj = fn_8001B7A4(M2C_FIELD(base, void **, 0x52C), 0);
            if (!obj) return 0;
            fn_8039EBA4(mat);
            fn_8036AFF0(obj, mat, id);
            fn_8039E528((u8 *)base + offset + 0x4CC, mat);
            M2C_FIELD(base, s32 *, 0x520) |= 1 << id;
            return 1;
        }
    }
    return 0;
}
#pragma global_optimizer reset
void fn_8012E974(void *arg0) {
s32 fn_8001B7A4(void *, s32);
s32 fn_8039E1C8(s32);
M2C_UNK fn_8000ECA8(void *, ...);
extern const u8 lbl_803BF1D8[];
s32 i, start;
if (M2C_FIELD(arg0,s32*,0x528)) {
for(i=0;i<3;i++) {
if(M2C_FIELD(arg0,s32*,0x4E4+i*0x1C)>=0) break;
if(i==2) M2C_FIELD(arg0,u32*,0xAC)|=0x200;
}
} else if(fn_8001B7A4(M2C_FIELD(arg0,void**,0x52C),0)) {
i=fn_8039E1C8(25)+1;
if(i<1)i=1;
if(i>25)i=25;
start=i;
while(M2C_FIELD(arg0,u32*,0x520)&(1<<i)) {
if(++i>25)i=1;
if(i==start) {
fn_8000ECA8((void*)(lbl_803BF1D8+0x29));
M2C_FIELD(arg0,s32*,0x528)=1;
return;
}
}
fn_8012E878(arg0,i);
}
}

#pragma dont_inline on
#pragma global_optimizer off
void *fn_8012EAAC(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_8012E640(s32, s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801C8F18(void *);
    extern u8 lbl_803FEF5C[];
    extern const u8 lbl_803BF1D8[];
    extern F32_80572BCC lbl_80572BCC;
    extern const f32 lbl_80572BDC, lbl_80572BE0, lbl_80572BE4, lbl_80572BE8;
    s32 i;
    s32 type;
    s32 temp;
    f32 f31;
    void *p;
    void *mgr;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FEF5C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FEF5C + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5351374D;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x52C);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    p = arg0;
    for (i = 0; i < 25; i++) {
        M2C_FIELD(p, s32 *, 0x5C) = 0;
        p = (u8 *) p + 4;
    }
    for (i = 0; i < 3; i++) {
        temp = fn_8012E640((s32) M2C_FIELD(arg0, void **, 0x2C), i);
        if (M2C_FIELD(temp, s32 *, 0x18) == 0) {
            f31 = lbl_80572BDC + fn_8039E128(lbl_80572BE0);
            fn_8039EBFC((u8 *) arg0 + 0x38, (void *) temp, 0x10);
            M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x3C) + f31;
            mgr = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(mgr, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0x38);
            M2C_FIELD(mgr, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0x3C);
            M2C_FIELD(mgr, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0x40);
            M2C_FIELD(mgr, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0x44);
            M2C_FIELD(mgr, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(mgr, u32 *, 0xB0) |= 0x40;
            fn_801C8D28(M2C_FIELD(arg0, void **, 0x2C));
            fn_801C8F18(M2C_FIELD(arg0, void **, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(temp, s32 *, 0x10);
            type = M2C_FIELD(temp, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x54) = type;
            if (type == 1) goto case1;
            if (type == 2) goto case2;
            if (type == 3) goto case3;
            goto done;
        case1:
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_80572BCC;
            goto done;
        case2:
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_80572BE4;
            goto done;
        case3:
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_80572BE8;
            goto done;
        done:
            break;
        }
        if (i == 2) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
            return arg0;
        }
    }
    fn_8000ECA8((void *) (lbl_803BF1D8 + 0x4A));
    return arg0;
}
#pragma dont_inline off
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
void *fn_8012EC8C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803FEF5C[];
    extern const u8 lbl_803BF1D8[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FEF5C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FEF5C + 0xC;
        fn_8000ECA8((void *) (lbl_803BF1D8 + 0x68));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8012ED10(void *arg0) {
    extern M2C_UNK fn_8016FB80(s32);
    extern M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_800B167C();
    M2C_UNK fn_800B15F8();
    extern M2C_UNK fn_801C8F18(void *);
    extern M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E3D0();
    extern f32 fn_80377728(void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    s32 fn_8001B7A4(void *, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    void *fn_8018667C(s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    f32 fn_800B4758(s32);
    void fn_8012FB20(void *, void *);
    void fn_80175294(void *);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_80572BC8,lbl_80572BCC,lbl_80572BE0,lbl_80572BEC,lbl_80572BF0,lbl_80572BF4,lbl_80572BF8,lbl_80572BFC;
    extern const s32 lbl_803BEFD0[];
    extern const f32 lbl_803BF038[];
    void *o3;
    void *entity0;
    
    struct { void **p; } actors;
    s32 i;
     void *table; void *entry; void *actor; void *obj; void *cam;
    void *ctx;
    void *o6, *o7, *o7b, *o8;
    s32 j; void *entity2;
    
    s32 obj1; s32 obj2;
    s32 value; s32 sub; s32 count; s32 idx; s32 sel;
    f32 fv;
    f32 v5[4], v4[4], v3[4], v2[4], v1[4], v0[4];
    u8 matrix[48];
    f32 f30, f31;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x08000000) return;
    count = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
    actors.p = (void **)(lbl_8056FFBC + 0x228);
    switch (M2C_FIELD(arg0, s32 *, 0x48)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572BC8);
        entity0 = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1F40, 0);
        if (entity0 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x48) = 3;
            return;
        }
        fn_8016FB80(2);
        fn_8016F954(M2C_FIELD(entity0, s32 *, 0x90));
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    case 1:
        o7b = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1F40, 0);
        if (M2C_FIELD(o7b, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            idx = fn_801B2D10(o7b, 0x46);
            table = M2C_FIELD(o7b, void **, 0x21C);
            if (idx >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + idx * 12;
            if (entry != NULL) {
                if (M2C_FIELD(entry, u8 *, 8) == 0) value = 0;
                else value = M2C_FIELD(entry, s32 *, 0);
            } else value = 0;
        }
        sub = M2C_FIELD((void *)value, s32 *, 4);
        if (sub == 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 3;
            return;
        }
        if (M2C_FIELD(o7b, f32 *, 0x1C8) < lbl_80572BEC) return;
        fn_801B27DC(o7b, sub);
        obj = M2C_FIELD(o7b, void **, 0x238);
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0xA8) : 0;
        fn_801A2CF0((s32)cam, M2C_FIELD(obj, s32 *, 0x5E4), 0, M2C_FIELD(obj, f32 *, 0x5E8));
        fn_8016FB80(0);
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x8C) : 0;
        o6 = M2C_FIELD(cam, void **, 0x50);
        if (o6 != NULL) {
            v5[0] = M2C_FIELD(o7b, f32 *, 0xBC);
            v5[1] = M2C_FIELD(o7b, f32 *, 0xC0);
            v5[2] = M2C_FIELD(o7b, f32 *, 0xC4);
            v5[3] = M2C_FIELD(o7b, f32 *, 0xC8);
            v5[1] = v5[1] + lbl_80572BF0;
            fn_800B167C((s32)o6, v5);
            v5[1] = v5[1] + lbl_80572BF4;
            v5[2] = v5[2] + lbl_80572BF8;
            fn_800B15F8((s32)o6, v5);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        entity2 = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1F40, 0);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 0x5A) {
            cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x8C) : 0;
            o7 = M2C_FIELD(cam, void **, 0x50);
            if (o7 != NULL) {
                actor = M2C_FIELD(arg0, void **, 0x2C);
                v5[0] = M2C_FIELD(actor, f32 *, 0xBC);
                v5[1] = M2C_FIELD(actor, f32 *, 0xC0);
                v5[2] = M2C_FIELD(actor, f32 *, 0xC4);
                v5[3] = M2C_FIELD(actor, f32 *, 0xC8);
                v5[1] = v5[1] + lbl_80572BE0;
                fn_800B167C((s32)o7, v5);
                v5[1] = v5[1] - lbl_80572BF8;
                v5[2] = v5[2] + lbl_80572BF8;
                fn_800B15F8((s32)o7, v5);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) <= 0x64) return;
        fn_801B28A4((s32)entity2);
        M2C_FIELD(arg0, s32 *, 0x48) = 3;
    case 3:
        if (ActorSubResFDC48(M2C_FIELD(arg0, void **, 0x2C), 0x43) == 0) return;
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), ActorSubResFDC48(M2C_FIELD(arg0, void **, 0x2C), 0x43), 0x4E20, 0);
        if (obj == NULL) return;
        fn_801B3040(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), -1);
        fn_8039EBA4(matrix);
        fv = M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(v1, u32 *, 0) = 0;
        M2C_FIELD(v1, u32 *, 4) = 0;
        M2C_FIELD(v1, u32 *, 8) = 0;
        M2C_FIELD(v1, u32 *, 12) = 0;
        M2C_FIELD(v1, f32 *, 0) = fv;
        M2C_FIELD(v1, f32 *, 4) = fv;
        M2C_FIELD(v1, f32 *, 8) = fv;
        fn_8039E3D0((s32)matrix, (s32)matrix, v1);
        fn_8039E270((u8 *)obj + 0x114, matrix);
        M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        actor = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(actor, u32 *, 0x54) |= 0x4000;
        fn_8016FB80(2);
        fn_8016F954(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90));
        f30 = lbl_80572BC8;
        value = lbl_803BEFD0[M2C_FIELD(arg0, s32 *, 0x50)] - 1;
        f31 = lbl_803BF038[value];
        M2C_FIELD(v4, u32 *, 0) = 0;
        M2C_FIELD(v4, u32 *, 4) = 0;
        M2C_FIELD(v4, u32 *, 8) = 0;
        M2C_FIELD(v4, u32 *, 12) = 0;
        M2C_FIELD(v4, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(v4, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x40);
        for (i = 0; i < count; i++) {
            o3 = actors.p[i];
            M2C_FIELD(o3, u32 *, 0xA4) &= ~0x01000000;
            if (o3 != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o3, s32 *, 0x94) != 0x1F40) {
                v3[0] = M2C_FIELD(o3, f32 *, 0xBC);
                v3[1] = M2C_FIELD(o3, f32 *, 0xC0);
                v3[2] = M2C_FIELD(o3, f32 *, 0xC4);
                v3[3] = M2C_FIELD(o3, f32 *, 0xC8);
                v3[1] = f30;
                if (fn_80377728(v4, v3) < f31) M2C_FIELD(o3, u32 *, 0xA4) |= 0x01000000;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 4;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x4C) <= 5) return;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 5;
        if (M2C_FIELD(arg0, s32 *, 0x54) < 2) ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        else ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0x1A, 1);
    case 5:
        actor = M2C_FIELD(arg0, void **, 0x2C);
        VecSet80136CB0((f32 *)((u8 *)actor + 0xBC), M2C_FIELD(actor, f32 *, 0xBC) + lbl_80572BC8,
                       M2C_FIELD(actor, f32 *, 0xC0) + lbl_80572BF4, M2C_FIELD(actor, f32 *, 0xC4) + lbl_80572BC8, lbl_80572BCC);
        M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
        fn_801C8D28(M2C_FIELD(arg0, void **, 0x2C));
        fn_801C8F18(M2C_FIELD(arg0, void **, 0x2C));
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x8C) : 0;
        obj = M2C_FIELD(cam, void **, 0x50);
        if (obj != NULL) {
            actor = M2C_FIELD(arg0, void **, 0x2C);
            v5[0] = M2C_FIELD(actor, f32 *, 0xBC);
            v5[1] = M2C_FIELD(actor, f32 *, 0xC0);
            v5[2] = M2C_FIELD(actor, f32 *, 0xC4);
            v5[3] = M2C_FIELD(actor, f32 *, 0xC8);
            fn_800B167C((s32)obj, v5);
        }
        actor = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(actor, f32 *, 0xC0) < lbl_80572BC8) {
            VecSet80136CB0((f32 *)((u8 *)actor + 0xBC), M2C_FIELD(arg0, f32 *, 0x38), lbl_80572BC8, M2C_FIELD(arg0, f32 *, 0x40), lbl_80572BCC);
            M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
            fn_801C8D28(M2C_FIELD(arg0, void **, 0x2C));
            fn_801C8F18(M2C_FIELD(arg0, void **, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x48) = 6;
        }
        return;
    case 6:
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x2C), 0x43, 1), 0x4E21, 0);
        if (obj == NULL) return;
        fn_801B4100((s32)M2C_FIELD(arg0, void **, 0x2C), 0x4E20, -1);
        fn_801B3040(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), -1);
        fn_8039EBA4(matrix);
        fv = M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(v0, u32 *, 0) = 0;
        M2C_FIELD(v0, u32 *, 4) = 0;
        M2C_FIELD(v0, u32 *, 8) = 0;
        M2C_FIELD(v0, u32 *, 12) = 0;
        M2C_FIELD(v0, f32 *, 0) = fv;
        M2C_FIELD(v0, f32 *, 4) = fv;
        M2C_FIELD(v0, f32 *, 8) = fv;
        fn_8039E3D0((s32)matrix, (s32)matrix, v0);
        fn_8039E270((u8 *)obj + 0x114, matrix);
        M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        for (i = 0; i < count; i++) {
            o6 = actors.p[i];
            if (M2C_FIELD(o6, u32 *, 0xA4) & 0x01000000) fn_8012FB20(arg0, o6);
        }
        if (M2C_FIELD(arg0, s32 *, 0x54) < 2) ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0x1B, 1);
        else ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0x1C, 1);
        M2C_FIELD(arg0, s32 *, 0x48) = 7;
        return;
    case 7:
        if ((M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1) >= 5) {
            for (i = 0; i < count; i++) {
                o7 = actors.p[i];
                if (o7 != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o7, s32 *, 0x94) != 0x1F40 && (M2C_FIELD(o7, u32 *, 0xA4) & 0x01000000)) {
                    fn_803A1240(v2, (u8 *)o7 + 0xCC, (u8 *)o7 + 0xBC);
                    fn_803A12B0(v2, v2, lbl_80572BFC);
                    AddPos8013E914(o7, v2[0], v2[1], v2[2]);
                    fn_801C8D28(o7);
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 9) {
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                obj1 = fn_8001B7A4((void *)M2C_FIELD(arg0, s32 *, 0x34), 0);
                obj2 = fn_8001B7A4((void *)M2C_FIELD(arg0, s32 *, 0x34), 1);
                if (obj1 != 0 && obj2 != 0) {
                    fn_8036BD48(obj1, M2C_FIELD(arg0, s32 *, 0x50), 1);
                    fn_8036BD48(obj2, M2C_FIELD(arg0, s32 *, 0x50), 1);
                }
                cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x80) : 0;
                ctx = fn_8018667C((s32)cam, 0);
                sel = fn_800A8BDC((u8 *)ctx + 0x14, M2C_FIELD(arg0, s32 *, 0x50), 0);
            again:
                obj = M2C_FIELD(ctx, void ***, 0x3C) != NULL ? M2C_FIELD(ctx, void ***, 0x3C)[sel] : NULL;
                fn_80175294(obj);
                M2C_FIELD(obj, u32 *, 0x78) |= 4;
                switch (sel) {
                case 0: sel = 1; goto again;
                case 2: sel = 3; goto again;
                case 3: sel = 4; goto again;
                case 8: sel = 9; goto again;
                case 9: sel = 10; goto again;
                case 12: sel = 13; goto again;
                case 13: sel = 14; goto again;
                case 16: sel = 17; goto again;
                case 17: sel = 18; goto again;
                case 20: sel = 21; goto again;
                case 24: sel = 25; goto again;
                case 29: sel = 30; goto again;
                case 31: sel = 32; goto again;
                case 32: sel = 33; goto again;
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) <= 0x1E) return;
        fn_801B4100((s32)M2C_FIELD(arg0, void **, 0x2C), 0x4E21, -1);
        fn_8016FB80(1);
        for (i = 0; i < count; i++) {
            o7b = actors.p[i];
            if (o7b != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o7b, s32 *, 0x94) != 0x1F40 && (M2C_FIELD(o7b, u32 *, 0xA4) & 0x01000000)) {
                M2C_FIELD(o7b, f32 *, 0xBC) = M2C_FIELD(o7b, f32 *, 0xCC);
                M2C_FIELD(o7b, f32 *, 0xC0) = M2C_FIELD(o7b, f32 *, 0xD0);
                M2C_FIELD(o7b, f32 *, 0xC4) = M2C_FIELD(o7b, f32 *, 0xD4);
                M2C_FIELD(o7b, f32 *, 0xC8) = M2C_FIELD(o7b, f32 *, 0xD8);
                M2C_FIELD(o7b, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(o7b, u32 *, 0xB0) |= 0x40;
                fn_801C8D28(o7b);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 8;
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xC);
    case 8: { f32 damage;
        for (j = 0; j < count; j++) {
            o8 = actors.p[j];
            if (o8 != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o8, s32 *, 0x94) != 0x1F40 && (M2C_FIELD(o8, u32 *, 0xA4) & 0x01000000)) {
                switch (M2C_FIELD(arg0, s32 *, 0x54)) {
                case 1: damage = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x238) + 0x7AC); break;
                case 2: damage = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x238) + 0x7B4); break;
                case 3: damage = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x238) + 0x7BC); break;
                }
                cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : 0;
                fn_801AF724(cam, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(o8, s32 *, 0x90), 0, 1, lbl_80572BC8, damage, lbl_80572BC8);
                M2C_FIELD(o8, u32 *, 0xA4) |= 0x8000;
            }
        }
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xD);
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xE);
        M2C_FIELD(arg0, s32 *, 0x48) = 9;
    }
    case 9:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) return;
        for (i = 0; i < count; i++) {
            actor = actors.p[i];
            M2C_FIELD(actor, u32 *, 0xA4) &= ~0x01000000;
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        return;
    }
}

#pragma push
#pragma global_optimizer off
void fn_8012FB20(void *arg0, void *p1) {
    s32 fn_8012FD78(void *, void *);
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_8039EBFC(void *, void *, s32);

    void *p0;
    const Vec4 *entry;
    u8 *sel;
    s32 i;
    f32 pos[4];
    f32 lim;
    f32 dist;
    f32 best;
    const Vec4 *entry2;
    u8 *sel2;
    s32 idx;

    p0 = arg0;
    if ((s32)p1 == 0) {
        return;
    }
    pos[0] = M2C_FIELD(p1, f32 *, 0xBC);
    pos[1] = M2C_FIELD(p1, f32 *, 0xC0);
    pos[2] = M2C_FIELD(p1, f32 *, 0xC4);
    pos[3] = M2C_FIELD(p1, f32 *, 0xC8);
    best = lbl_80572C00;
    if (pos[0] < lbl_80572BC8) {
        lim = lbl_80572C04;
        entry = lbl_803BF048;
        sel = (u8 *)p0;
        for (i = 0; i < 25; i++) {
            if (M2C_FIELD(sel, u32 *, 0x5C) == 0) {
                M2C_FIELD(p1, f32 *, 0xBC) = entry->x;
                M2C_FIELD(p1, f32 *, 0xC0) = entry->y;
                M2C_FIELD(p1, f32 *, 0xC4) = entry->z;
                M2C_FIELD(p1, f32 *, 0xC8) = entry->w;
                M2C_FIELD(p1, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p1, u32 *, 0xB0) |= 0x40;
                if (fn_8012FD78(p0, p1) == 0) {
                    dist = fn_80377728(pos, (u8 *)p1 + 0xBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC((u8 *)p1 + 0xCC, (u8 *)p1 + 0xBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel += 4;
            entry++;
        }
    } else {
        lim = lbl_80572C04;
        sel2 = (u8 *)p0 + 0x60;
        entry2 = lbl_803BF048 + 24;
        for (i = 24; i >= 0; i--) {
            if (M2C_FIELD(sel2, u32 *, 0x5C) == 0) {
                M2C_FIELD(p1, f32 *, 0xBC) = entry2->x;
                M2C_FIELD(p1, f32 *, 0xC0) = entry2->y;
                M2C_FIELD(p1, f32 *, 0xC4) = entry2->z;
                M2C_FIELD(p1, f32 *, 0xC8) = entry2->w;
                M2C_FIELD(p1, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p1, u32 *, 0xB0) |= 0x40;
                if (fn_8012FD78(p0, p1) == 0) {
                    dist = fn_80377728(pos, (u8 *)p1 + 0xBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC((u8 *)p1 + 0xCC, (u8 *)p1 + 0xBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel2 -= 4;
            entry2--;
        }
    }
    M2C_FIELD(p1, f32 *, 0xBC) = pos[0];
    M2C_FIELD(p1, f32 *, 0xC0) = pos[1];
    M2C_FIELD(p1, f32 *, 0xC4) = pos[2];
    M2C_FIELD(p1, f32 *, 0xC8) = pos[3];
    M2C_FIELD(p1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p1, u32 *, 0xB0) |= 0x40;
    M2C_FIELD((u8 *)p0 + idx * 4, u32 *, 0x5C) = 1;
}
#pragma pop

#pragma use_lmw_stmw reset

s32 fn_8012FD78(void *arg0, void *arg1) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    extern s32 lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    s32 work[25];
    void *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    M2C_FIELD(&info, s32 *, 0x00) = M2C_FIELD(&tmp, s32 *, 0x00);
    M2C_FIELD(&info, s32 *, 0x04) = M2C_FIELD(&tmp, s32 *, 0x04);
    M2C_FIELD(&info, s32 *, 0x08) = M2C_FIELD(&tmp, s32 *, 0x08);
    M2C_FIELD(&info, s32 *, 0x0C) = M2C_FIELD(&tmp, s32 *, 0x0C);
    M2C_FIELD(&info, s32 *, 0x10) = M2C_FIELD(&tmp, s32 *, 0x10);
    M2C_FIELD(&info, s32 *, 0x14) = M2C_FIELD(&tmp, s32 *, 0x14);
    M2C_FIELD(&info, s32 *, 0x18) = M2C_FIELD(&tmp, s32 *, 0x18);
    M2C_FIELD(&info, s32 *, 0x1C) = M2C_FIELD(&tmp, s32 *, 0x1C);
    M2C_FIELD(&info, f32 *, 0x20) = M2C_FIELD(&tmp, f32 *, 0x20);
    M2C_FIELD(work, s32 *, 0x1C) = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(arg1, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
    M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= 0xFFFFFFEF;
    obj = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60);
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp8, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_8012FEDC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8012FEF4(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        if (M2C_FIELD(arg0, s32 *, 0x294) != 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x294) = 1;
        return 1;
    }
    return fn_801C8110();
}

void *fn_8012FF28(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_8012EAAC();
    void *obj;
    void *base;

    if (arg1 == 0xA) {
        obj = (void *) fn_8000D760(0xC0);
        if (obj != NULL) {
            base = arg0;
            if (arg0 != NULL) {
                base = (u8 *) arg0 + 0x34;
            }
            obj = fn_8012EAAC(obj, base, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    } else {
        obj = NULL;
    }
    return obj;
}

#pragma dont_inline on
void *fn_80130000(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_8013006C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012FF88(void *, s32);
    fn_8012FF88((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8012FF88(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80130074(s32 arg0, s32 arg1) {
    void fn_8012E4C8(void *, s32);
    fn_8012E4C8((void *)(arg0 - 0x34), arg1);
}

void fn_8013007C(s32 arg0) {
    void *fn_8012EC8C();
    fn_8012EC8C(arg0 - 0x14);
}

void fn_80130084(s32 arg0, s32 arg1) {
    void *fn_80130000(void *, s32);
    fn_80130000((char *) arg0 - 0x34, arg1);
}

void fn_8013008C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801300FC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_801300FC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801300FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8039E1C8(M2C_UNK);
    f32 fn_8039E128(f32);
    extern u8 lbl_803FF0D0[];
    extern const f32 lbl_80572C0C;
    extern const f32 lbl_80572C08;
    f32 temp_f1;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FF0D0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FF0D0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = ((s32 (*)(s32, u8 *)) fn_8039E1C8)(0x10000, lbl_803FF0D0);
    temp_f1 = fn_8039E128(lbl_80572C0C);
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572C08 + temp_f1;
    return arg0;
}

void *fn_80130160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80130308();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0xAC);
        if (obj != NULL) {
            return fn_80130308(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_801301E0(void *arg0) {
    void *fn_8036B098(s32,s32);
    M2C_UNK fn_8036B10C(s32,s32,void *);
    s32 fn_80381544(f32);
    void fn_8039E9C0(void *,void *,s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C10;
    extern const f32 lbl_80572C14;
    M2C_UNK sp8[12];
    f32 var_f1;
    f32 var_f2;
    s32 temp_r3;
    s32 temp_r5;
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f2 = lbl_80572C10;
    } else {
        var_f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    temp_r3 = fn_80381544(lbl_80572C14 * (M2C_FIELD(arg0, f32 *, 0x4D0) * var_f2));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(arg0, s32 *, 0x4CC) = (s32) (M2C_FIELD(arg0, s32 *, 0x4CC) + temp_r3);
    if ((temp_r5 & 0x04000000) || ((temp_r5 & 0x20000000) && !(temp_r5 & 0x40000000))) {
        fn_8039E9C0(sp8, fn_8036B098(M2C_FIELD(arg0, s32 *, 0x1A8), 3), temp_r3);
        fn_8036B10C(M2C_FIELD(arg0, s32 *, 0x1A8), 3, sp8);
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572C10;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    if (lbl_80572C10 != var_f1) {
        fn_8039E9C0(sp8, fn_8036B098(M2C_FIELD(arg0, s32 *, 0x1A8), 3), M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_8036B10C(M2C_FIELD(arg0, s32 *, 0x1A8), 3, sp8);
    }
}

void *fn_80130308(void *arg0) {
M2C_UNK fn_8018C9F0(void *);
M2C_UNK fn_801C8D28(void *);
f32 fn_8039DF9C(f32, f32);
extern u8 lbl_803FF070[];
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572C18, lbl_80572C1C, lbl_80572C20;
void *obj; void *p; f32 d; f32 base;
fn_8018C9F0(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_803FF070;
M2C_FIELD(arg0,void **,0x34)=lbl_803FF070+0x38;
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,u32 *,0x48)|=8;
obj=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
M2C_FIELD(arg0,f32 *,0x8C)=M2C_FIELD(p,f32 *,0xBC);
M2C_FIELD(arg0,f32 *,0x90)=M2C_FIELD(p,f32 *,0xC0);
M2C_FIELD(arg0,f32 *,0x94)=M2C_FIELD(p,f32 *,0xC4);
M2C_FIELD(arg0,f32 *,0x98)=M2C_FIELD(p,f32 *,0xC8);
M2C_FIELD(arg0,f32 *,0x90)+=lbl_80572C18;
fn_801C8D28(obj);
M2C_FIELD(arg0,f32 *,0x9C)=M2C_FIELD(obj,f32 *,0x4AC);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,f32 *,0xA0)=M2C_FIELD(obj,f32 *,0x4B0);
M2C_FIELD(arg0,f32 *,0xA4)=M2C_FIELD(obj,f32 *,0x4B4);
M2C_FIELD(arg0,f32 *,0xA8)=M2C_FIELD(obj,f32 *,0x4B8);
d=fn_8039DF9C(M2C_FIELD(obj,f32 *,0xBC)-M2C_FIELD(p,f32 *,0xBC),M2C_FIELD(obj,f32 *,0xC4)-M2C_FIELD(p,f32 *,0xC4));
p=M2C_FIELD(arg0,void **,0x4C);
base=M2C_FIELD(p,f32 *,0x264);
M2C_FIELD(arg0,f32 *,0x88)=lbl_80572C20*(d/(M2C_FIELD(p,f32 *,0x3A4)-base))+lbl_80572C1C;
return arg0;
}

#pragma global_optimizer off
void fn_80130404(void *arg0, s32 arg1) {
#pragma dont_inline on
 extern s32 lbl_8056FF88, lbl_8056FFBC;
 extern const f32 lbl_80572C10,lbl_80572C1C,lbl_80572C24,lbl_80572C28,lbl_80572C2C,lbl_80572C30;
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_8039E128(f32);
 f32 x;
 void *owner;
 void *obj;
 s32 b,a;
 if(arg1==0x2C) {
 if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void**,0x88); else owner=0;
 obj=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
 for(x=lbl_80572C1C;x<lbl_80572C30;x+=lbl_80572C1C) {
 b=M2C_FIELD(obj,s32*,0x90);
 a=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90);
 fn_801AF724(owner,a,b,0,1,(lbl_80572C28*x+lbl_80572C24+fn_8039E128(lbl_80572C2C))-lbl_80572C1C,lbl_80572C10,lbl_80572C10);
 }
 }
}
#pragma global_optimizer reset
void fn_80130524(void *arg0) {
    extern M2C_UNK lbl_8056FF88;
    void *temp_r4;

    if (!(M2C_FIELD(arg0, f32 *, 0x5C) >= M2C_FIELD(arg0, f32 *, 0x88))) {
        return;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        temp_r4 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x8C);
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = M2C_FIELD(temp_r4, void **, 0x50);
    M2C_FIELD(temp_r4, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x44) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 1;
    M2C_FIELD(temp_r4, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x74) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x78) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, f32 *, 0x90) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x98) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x8C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, s32 *, 0xAC) = 1;
}

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void fn_80130624(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    void *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    void *temp_r5;
    void *ctx;
    void *obj;
    u32 temp_r3;
    s32 offset;
    u8 *entry;
    f32 argf;

    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    offset = M2C_FIELD(arg0, s32 *, 0x60) + 0x1B;
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r29 = 0;
            } else {
                var_r29 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        var_r27 = 0;
        temp_r28 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r28) {
            temp_r26 = *var_r30;
            obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r29, M2C_FIELD(arg0, s32 *, 0x60) + 0x2774, 0);
            if (obj != NULL) {
                M2C_FIELD(obj, f32 *, 0xFC) = M2C_FIELD(arg0, f32 *, 0x88);
                fn_801B3040(obj, M2C_FIELD(temp_r26, s32 *, 0x90), -1);
            }
            var_r30++;
            var_r27++;
        }
        offset = M2C_FIELD(arg0, s32 *, 0x60);
        entry = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + (offset + 0xF) * 0xC;
        if (M2C_FIELD(entry, s32 *, 0x3B0) >= 0) {
            ctx = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x9C) : NULL;
            argf = M2C_FIELD(arg0, f32 *, 0x88);
            fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x4C), M2C_FIELD(entry, s32 *, 0x3B0), M2C_FIELD(entry, s32 *, 0x3B8), 0, -1, argf);
        }
    }
    fn_8018D578(arg0);
}
#pragma pop
M2C_UNK fn_8013078C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80130804(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_80130874(s32 arg0) {
    M2C_UNK fn_8013078C();
    fn_8013078C(arg0 - 0x34);
}

void fn_8013087C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80130804(void *, s32);
    fn_80130804((void *)(arg0 - 0x34), arg1);
}

void fn_80130884(s32 arg0, s32 arg1) {
    void fn_80130404(void *, s32);
    fn_80130404((void *)(arg0 - 0x34), arg1);
}

void fn_8013088C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801308FC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_801308FC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801308FC(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_803FF2BC[];
    extern const f32 lbl_80572C38;
    extern const f32 lbl_80572C3C;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FF2BC;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FF2BC + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_80572C38;
    M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572C38;
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572C38;
    M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572C3C;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    return arg0;
}

s32 fn_80130964(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80131B0C();
    M2C_UNK fn_801B3A84(s32, s32);
    void *temp_r3;

    switch (arg1) {
    case 14:
        temp_r3 = fn_8001787C(0x8C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80131B0C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 21:
        fn_801B3A84((s32) arg0, 0x2BC0);
        M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
        break;
    }
    return 0;
}

void *fn_80130A00(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FF1D8[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FF1D8;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FF1D8 + 0x38;
    }
    return temp_r3;
}

void fn_80130A64(void *arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84((s32) arg0, 0x2BC0);
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    fn_801A47CC((s32) arg0);
}

void fn_80130AA4(void *arg0) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 found;
    u32 i;
    void **list;
    s32 done;

    fn_803ABC68();
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x271E) {
        found = 0;
        list = (void **)(lbl_8056FFBC + 0xBB4);
        for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0); i++) {
            if (list[i] == arg0) {
                found = 1;
                break;
            }
        }
        switch (M2C_FIELD(arg0, s32 *, 0x4CC)) {
        case 0:
            if (found) {
            restart:
                M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
                fn_801B2C3C((s32)arg0, 2, 0x47);
                fn_801B2C3C((s32)arg0, 9, 0x47);
                fn_801B2C3C((s32)arg0, 3, 0x47);
                fn_801B2C3C((s32)arg0, 8, 0x47);
                fn_801B2C3C((s32)arg0, 4, 0x47);
                fn_801B1148((s32)arg0, 2, 0, -1);
                M2C_FIELD(arg0, s32 *, 0x4CC)++;
            }
            break;
        case 1:
            if (!found && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) {
                fn_801B2C3C((s32)arg0, 2, 0x48);
                fn_801B1148((s32)arg0, 2, 0, -1);
                M2C_FIELD(arg0, s32 *, 0x4CC) = 2;
            }
            break;
        case 2:
            if (found) {
                goto restart;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A8), s32 *, 0x48) == 0) {
                done = 1;
            } else {
                done = M2C_FIELD(arg0, u32 *, 0xB0) & 0x80000000;
            }
            if (done) {
                fn_801B2C3C((s32)arg0, 2, 2);
                fn_801B2C3C((s32)arg0, 9, 9);
                fn_801B2C3C((s32)arg0, 3, 3);
                fn_801B2C3C((s32)arg0, 8, 8);
                fn_801B2C3C((s32)arg0, 4, 4);
                M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
            }
            break;
        }
    }
}

void fn_80130C84(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80131008(void *);
    M2C_UNK fn_801BC2B8();

    switch (arg1) {
    case 8:
        if (M2C_FIELD(arg0, s32 *, 0x94) == 0x271D) {
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x94) == 0x271E) {
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
            }
        }
        break;
    case 0x10:
        if (M2C_FIELD(arg0, s32 *, 0x4E0) != 0) {
            fn_801B3A84((s32) arg0, 0x2BC0);
        }
        break;
    case 0x11:
        if (M2C_FIELD(arg0, s32 *, 0x4E0) != 0) {
            fn_80131008(arg0);
        }
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

s32 fn_80130D54(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x4D0);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x4D4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x4D8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x4DC);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x4E0);
    return 0x14;
}

s32 fn_80130D84(void *arg0, void *arg1) {
    M2C_UNK fn_80131008();
    s32 temp_r0;

    M2C_FIELD(arg0, f32 *, 0x4D0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x4D4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x4D8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4DC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x4E0) = temp_r0;
    if (temp_r0 != 0) {
        fn_80131008();
    }
    return 0x14;
}

void fn_80130DD8(void *arg0) {
 extern const f32 lbl_80572C38, lbl_80572C3C, lbl_80572C40;
 extern s32 lbl_8056FF88;
 M2C_UNK fn_8019F2E8();
 Vec4f_ED64 a;
 Vec4f_ED64 b;
 void *dst;
 void *obj;
 void *g;
 if (M2C_FIELD(arg0,s32*,0x94) == 0x271D) {
 g = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL;
 dst = M2C_FIELD(g,void**,0x50);
 obj = (void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
 if(obj) {
 fn_801C8D28(obj);
 a.v[0] = M2C_FIELD(obj,f32*,1196);
 a.v[1] = M2C_FIELD(obj,f32*,1200);
 a.v[2] = M2C_FIELD(obj,f32*,1204);
 a.v[3] = M2C_FIELD(obj,f32*,1208);
 }
 M2C_FIELD(dst,f32*,48)=a.v[0];
M2C_FIELD(dst,f32*,52)=a.v[1];
M2C_FIELD(dst,f32*,56)=a.v[2];
M2C_FIELD(dst,f32*,60)=a.v[3];
M2C_FIELD(dst,f32*,80)=a.v[0];
M2C_FIELD(dst,f32*,84)=a.v[1];
M2C_FIELD(dst,f32*,88)=a.v[2];
M2C_FIELD(dst,f32*,92)=a.v[3];
M2C_FIELD(dst,f32*,64)=a.v[0];
M2C_FIELD(dst,f32*,68)=a.v[1];
M2C_FIELD(dst,f32*,72)=a.v[2];
M2C_FIELD(dst,f32*,76)=a.v[3];
 M2C_FIELD(dst,s32*,0x6C)=1;
 M2C_FIELD(dst,f32*,112)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,116)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,120)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,124)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,144)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,148)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,152)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,156)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,128)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,132)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,136)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,140)=M2C_FIELD(arg0,f32*,1244);
 M2C_FIELD(dst,s32*,0xAC)=1;
 } else if (M2C_FIELD(arg0,s32*,0x94) == 0x271E) {
 g = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL;
 dst = M2C_FIELD(g,void**,0x50);
 b.v[0]=lbl_80572C38; b.v[1]=lbl_80572C40; b.v[2]=lbl_80572C38; b.v[3]=lbl_80572C3C;
 M2C_FIELD(dst,f32*,48)=b.v[0];
M2C_FIELD(dst,f32*,52)=b.v[1];
M2C_FIELD(dst,f32*,56)=b.v[2];
M2C_FIELD(dst,f32*,60)=b.v[3];
M2C_FIELD(dst,f32*,80)=b.v[0];
M2C_FIELD(dst,f32*,84)=b.v[1];
M2C_FIELD(dst,f32*,88)=b.v[2];
M2C_FIELD(dst,f32*,92)=b.v[3];
M2C_FIELD(dst,f32*,64)=b.v[0];
M2C_FIELD(dst,f32*,68)=b.v[1];
M2C_FIELD(dst,f32*,72)=b.v[2];
M2C_FIELD(dst,f32*,76)=b.v[3];
 M2C_FIELD(dst,s32*,0x6C)=1;
 M2C_FIELD(dst,f32*,112)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,116)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,120)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,124)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,144)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,148)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,152)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,156)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,128)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,132)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,136)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,140)=M2C_FIELD(arg0,f32*,1244);
 M2C_FIELD(dst,s32*,0xAC)=1;
 }
}

s32 fn_80131008(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern const f32 lbl_80572C38;
    f32 mat[12];
    UnkVec4_1045 vec;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) var_r4 = 0;
            else var_r4 = M2C_FIELD(var_r3, s32 *, 4);
        } else var_r4 = 0;
    }
    p = fn_801B3700(arg0, var_r4, 0x2BC0, 0);
    if (p == NULL) return 0;
    vec = M2C_FIELD(arg0, UnkVec4_1045 *, 0x4D0);
    vec.y = lbl_80572C38;
    fn_8039E28C(mat);
    fn_8039E544(mat, &vec);
    fn_8039E270((u8 *)p + 0x114, mat);
    M2C_FIELD(p,u32 *,0xE8) |= 2;
    return 1;
}

void *fn_80131120(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803FF234[];
    extern const u8 lbl_803BF260[];
    extern const f32 lbl_80572C38;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 id;

    fn_801474CC(arg0, arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FF234;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FF234 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x474B414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572C38;
    id = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94);
    if (id == 0x271D) {
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 1;
        }
    } else if (id == 0x271E) {
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 1;
        }
    }
    fn_8000ECA8((void *) lbl_803BF260);
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_801311E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803FF234[];
    extern const u8 lbl_803BF260[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FF234;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FF234 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF260 + 0x1A));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

static inline f32 *ActorPos_80131268(void *a) {
    fn_801C8D28(a);
    return (f32 *)((u8 *)a + 0x29C);
}
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
static inline void SetRingPos_80131268(void *obj, f32 r, f32 angle) {
    extern const f32 lbl_80572C38, lbl_80572C3C;
    f32 s = r * fn_8039DFA8((s32)angle);
    f32 c = r * fn_8039DFF4((s32)angle);
    M2C_FIELD(obj, f32 *, 0x4D0) = c;
    M2C_FIELD(obj, f32 *, 0x4D4) = lbl_80572C38;
    M2C_FIELD(obj, f32 *, 0x4D8) = s;
    M2C_FIELD(obj, f32 *, 0x4DC) = lbl_80572C3C;
}
void fn_80131268(void *arg0) {
    f32 fn_8039DF9C(f32, f32);
    s32 fn_801318CC(void *);
    s32 fn_801CC49C(void *, void *);
    s32 fn_80381544(f32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_80131008(void *);
    void fn_80130DD8(void *);
    M2C_UNK fn_8016F920(void *, s32);
    M2C_UNK fn_801BD3B4(void *, s32);
    M2C_UNK fn_801BD6F0(void *);
    s32 fn_801BD820(void *);
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572C38, lbl_80572C3C, lbl_80572C44, lbl_80572C48, lbl_80572C4C, lbl_80572C50;
    extern const f32 lbl_80572C54, lbl_80572C58, lbl_80572C5C, lbl_80572C60, lbl_80572C64, lbl_80572C68, lbl_80572C6C;
    void *list[7];
    void **slot;
    u32 n;
    u32 i;
    void *e;
    void **arr;
    void *obj;
    void *p;
    f32 angle;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        if (M2C_FIELD(obj, s32 *, 0x4E0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = 4;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 1:
        n = fn_801CC49C(list, 0);
        for (i = 0; i < n; i++) {
            slot = &list[i];
            e = *slot;
            if (fn_8039DF9C(ActorPos_80131268(M2C_FIELD(arg0, void **, 0x2C))[0] - ActorPos_80131268(e)[0], ActorPos_80131268(M2C_FIELD(arg0, void **, 0x2C))[2] - ActorPos_80131268(e)[2]) > lbl_80572C44) continue;
            *slot = (i + 1 < 7) ? slot[1] : NULL;
            i--;
            n--;
        }
        if (n == 0) {
            f32 r2;
            f32 r = lbl_80572C48 + fn_8039E128(lbl_80572C4C);
            angle = fn_8039E128(lbl_80572C50);
            SetRingPos_80131268(obj, r, angle);
            if (fn_801318CC(arg0) == 0) {
                u32 k;
                for (k = 0; k < 4; k++) {
                    BOOL found = 0;
                    for (r2 = lbl_80572C4C; r2 < lbl_80572C58; r2 += lbl_80572C54) {
                        SetRingPos_80131268(obj, r2, angle);
                        if (fn_801318CC(arg0)) { found = 1; break; }
                    }
                    if (found) break;
                    angle += (f32)fn_80381544(lbl_80572C5C);
                    if (angle >= (f32)fn_80381544(lbl_80572C60)) angle -= (f32)fn_80381544(lbl_80572C60);
                }
            }
        } else {
            p = list[fn_8039E1C8(n)];
            M2C_FIELD(obj, f32 *, 0x4D0) = M2C_FIELD(p, f32 *, 0xBC);
            M2C_FIELD(obj, f32 *, 0x4D4) = M2C_FIELD(p, f32 *, 0xC0);
            M2C_FIELD(obj, f32 *, 0x4D8) = M2C_FIELD(p, f32 *, 0xC4);
            M2C_FIELD(obj, f32 *, 0x4DC) = M2C_FIELD(p, f32 *, 0xC8);
            M2C_FIELD(obj, f32 *, 0x4D4) = lbl_80572C38;
            fn_801318CC(arg0);
        }
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(obj, s32 *, 0x4E0) = 1;
        fn_80131008(obj);
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572C38);
        p = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x44C, 0);
        if (p) M2C_FIELD(p, u32 *, 0xB0) |= 4;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572C64;
        ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2:
        fn_80130DD8(obj);
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572C38) break;
        fn_8016F920(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL, 0);
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572C68;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572C38) break;
        p = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x44C, 0);
        if (p) M2C_FIELD(p, u32 *, 0xB0) &= ~4;
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        break;
    case 4: {
        void **out;
        u32 cnt;
        u32 j;
        void *a;
        M2C_FIELD(obj, s32 *, 0x4E0) = 0;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2BC0);
        e = (void *)lbl_8056FFBC;
        M2C_FIELD(e, s32 *, 0xBB0) = 0;
        out = (void **)((u8 *)e + 0xBB4);
        cnt = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        arr = (void **)((u8 *)lbl_8056FFBC + 0x228);
        for (j = 0; j < cnt; arr++, j++) {
            BOOL zero;
            a = *arr;
            M2C_FIELD(a, u32 *, 0xA4) &= ~0x01000000;
            if (M2C_FIELD(arg0, void **, 0x2C) == a) continue;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x454) != M2C_FIELD(a, u32 *, 0x454)) continue;
            zero = fn_801CC084(M2C_FIELD(a, s32 *, 0x94)) == 0;
            if (!zero) continue;
            if (fn_8039DF9C(M2C_FIELD(obj, f32 *, 0x4D0) - ActorPos_80131268(a)[0], M2C_FIELD(obj, f32 *, 0x4D8) - ActorPos_80131268(a)[2]) - M2C_FIELD(a, f32 *, 0x298) > lbl_80572C6C) continue;
            M2C_FIELD(a, u32 *, 0xA4) |= 0x01000000;
            out[M2C_FIELD(e, u32 *, 0xBB0)] = a;
            M2C_FIELD(e, u32 *, 0xBB0)++;
        }
        fn_801BD3B4(M2C_FIELD(arg0, void **, 0x2C), 1);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 5: {
        s32 id = M2C_FIELD(lbl_8056FF68, s32 *, 0x284);
        if (id) {
            p = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, id, 0);
            if (p) {
                fn_801BD6F0(p);
                if (!fn_801BD820(p)) break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 6:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xE, 1, 0, 1, lbl_80572C38);
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    case 7:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        break;
    }
}

void fn_80131888(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C38;
    f32 step;

    if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572C38) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572C38;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x38) -= step;
    }
}

#pragma global_optimizer off
s32 fn_801318CC(void *arg0) {
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(f32 *,f32 *,s32);
M2C_UNK fn_80175364(void *,s32);
M2C_UNK fn_80174E00(void *,s32);
M2C_UNK fn_80174E6C(void *,s32);
M2C_UNK fn_8006063C(void *,void *);
void *fn_80175AB8(void *,s32,void *,void *,void *,s32);
extern const f32 lbl_80572C78,lbl_80572C7C;
extern u8 lbl_803C4928[];
u8 query[0x90];
s32 list[6];
Vec4f_ED64 end,start,b,a,c,t1,t2,t3;
void *actor=M2C_FIELD(arg0,void**,0x2C);
void *world,*hit,*base;
s32 id, group, value;
list[4]=0; list[0]=0;list[1]=0;list[2]=0;list[3]=0;
fn_803A12B0(&t1,lbl_803C4928,lbl_80572C78);
a=t1;
fn_803A11D0(t2.v,(f32*)((u8*)actor+0x4D0),(s32)&a);
b=t2;
start.v[0]=b.v[0];start.v[1]=b.v[1];start.v[2]=b.v[2];start.v[3]=b.v[3];
fn_803A12B0(&t3,lbl_803C4928,lbl_80572C7C);
c=t3;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
end.v[0]=c.v[0];end.v[1]=c.v[1];end.v[2]=c.v[2];end.v[3]=c.v[3];
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80175364(list,1);
fn_80174E00(query,0);
id=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90);
M2C_FIELD(query,s16*,0x80)=id;
value=(s16)id;
if(M2C_FIELD(query,s16*,0x82)<0) M2C_FIELD(query,s16*,0x82)=value;
*(Vec4f_ED64*)query=start;
*(Vec4f_ED64*)(query+16)=end;
M2C_FIELD(query,s32*,0x40)=4;
fn_8006063C(query+0x4C,query);
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);
group=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x454);
base=world; if(world) base=(u8*)world+0x48;
hit=fn_80175AB8(world,group,query,base,list,1);
if(!hit) {fn_80174E6C(query,-1);return 0;}
M2C_FIELD(actor,f32*,0x4D4)=M2C_FIELD(hit,f32*,4);
fn_80174E6C(query,-1);return 1;
}
#pragma global_optimizer reset

void *fn_80131B0C(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FF260[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FF260;
    *(void **)((char *)arg0 + 0x34) = lbl_803FF260 + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80131B58(void *arg0) {
    void *p;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    p = FindObject(0x44C);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 0xB0) &= ~4;
    }
    fn_8018CD3C(arg0);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
extern "C" void fn_80131BC8(void *arg0){
 M2C_UNK fn_803ABC68(void*);M2C_UNK fn_801B3A84(s32,s32);M2C_UNK fn_801B4074(s32,s32,s32,s32);
 int fn_8019F208(s32,s32,s32);M2C_UNK fn_8019F2E8(s32,s32,s32);
 M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
 extern const f32 lbl_80572C80;
 f32 matrix[12];
 void *saved,*obj,*table,*entry,*result;
 u32 index;
 s32 value,chosen;
 u32 i;
 fn_803ABC68(arg0);
 switch(M2C_FIELD(arg0,s32*,0x88)){
 case 0:M2C_FIELD(arg0,s32*,0x88)++;
 case 1:
 chosen=-1;
 for(i=0;i<3;i++){
 s32 id=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x94);
 if(id==0x271D){
 if((u32)M2C_FIELD(arg0,void**,0x4C)==(u32)fn_8019F208(lbl_8056FFBC+0x64,0x271D,i)){
 if(i==0)chosen=111;else if(i==1)chosen=222;else chosen=333;break;
 }
 }else if(id==0x271E){
 if((u32)M2C_FIELD(arg0,void**,0x4C)==(u32)fn_8019F208(lbl_8056FFBC+0x64,0x271E,i)){
 if(i==0)chosen=444;else if(i==1)chosen=555;else chosen=666;break;
 }
 }else break;
 }
 if(chosen>=0)fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,chosen,1);
 M2C_FIELD(arg0,s32*,0x88)++;
 case 2:
 if(M2C_FIELD(arg0,f32*,0x64)<lbl_80572C80)return;
 M2C_FIELD(arg0,s32*,0x88)++;
 case 3:
 saved=M2C_FIELD(arg0,void**,0x4C);
 fn_801B3A84((s32)saved,22);
obj=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(obj,void**,0x21C)==NULL)value=0;
 else{
 index=fn_801B2D10(obj,0x44);table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry!=NULL){if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);}
 else value=0;
 }
 fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,22,1);
obj=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(obj,void**,0x21C)==NULL)value=0;
 else{
 index=fn_801B2D10(obj,0x44);table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry!=NULL){if(M2C_FIELD(entry,u8*,9)<=1)value=0;else value=M2C_FIELD(entry,s32*,4)+12;}
 else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,22,0);
if(result){
 fn_8039E28C(matrix);fn_8039E544(matrix,(u8*)saved+0x4D0);
 fn_8039E270((u8*)result+0x114,matrix);M2C_FIELD(result,u32*,0xE8)|=2;
 }
 M2C_FIELD(arg0,ActorVt**,0x4C)->v44(26,1,-1);
 M2C_FIELD(arg0,s32*,0x88)++;
 case 4:
 fn_80130DD8(M2C_FIELD(arg0,void**,0x4C));
 result=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
 if(result)M2C_FIELD(result,u32*,0xB0)|=4;
 }
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

s32 fn_80131EEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80131F04(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_80131F1C(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80131120(void *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80131120(temp_r3, (s32) temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_80131F7C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80131FF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80132064(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_801320D0(s32 arg0) {
    M2C_UNK fn_80131F7C();
    fn_80131F7C(arg0 - 0x34);
}

void fn_801320D8(s32 arg0) {
    void fn_80130C84();
    fn_80130C84(arg0 - 0x34);
}

void fn_801320E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80131FF4(void *, s32);
    fn_80131FF4((void *)(arg0 - 0x34), arg1);
}

void fn_801320E8(s32 arg0, s32 arg1) {
    void *fn_801311E4(void *, s32);
    fn_801311E4((void *)(arg0 - 0x14), arg1);
}

void fn_801320F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80132064(s32, s32);
    fn_80132064(arg0 - 0x34, arg1);
}

void fn_801320F8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80132168();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80132168(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80132168(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FF460[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FF460;
    *(void **)((char *)arg0 + 0x34) = lbl_803FF460 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

s32 fn_801321B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801322DC();
    void *fn_8013251C();
    void *temp_r3;

    switch (arg1) {
    case 9:
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_801322DC(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 14:
        temp_r3 = fn_8001787C(0xAC);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013251C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_80132268(void *arg0) {
    M2C_UNK fn_801A5624(s32);
    void *fn_8036B098(s32, s32);
    M2C_UNK fn_8036B10C(s32, s32, void *);
    void fn_8039E9C0(void *, void *, s32);
    f32 mtx[12];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1A8);
    if ((temp_r4 != 0) && (M2C_FIELD(arg0, s32 *, 0xB0) & 0x80)) {
        fn_8039E9C0(mtx, fn_8036B098(temp_r4, 2), M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_8036B10C(M2C_FIELD(arg0, s32 *, 0x1A8), 2, mtx);
    }
    fn_801A5624((s32) arg0);
}

void *fn_801322DC(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    extern u8 lbl_803FF400[];
    extern const f32 lbl_80572C88;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FF400;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FF400 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80572C88;
    return arg0;
}

void fn_80132330(void *arg0) {
    M2C_UNK fn_8019667C(void *);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_8039E0C4(f32, f32);
    void *fn_8036B098(s32, s32);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8036B10C(s32, s32, void *);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C88;
    M2C_UNK sp8[12];
    void *actor2;
    void *actor;
    s32 base;
    void *target;
    void **target_ptr;
    s32 angle, diff, delta, step;
    f32 dt;

    fn_8019667C(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        actor = M2C_FIELD(arg0, void **, 0x4C);
        target_ptr = M2C_FIELD((void *) lbl_8056FFBC, void ***, 0xD40);
        base = M2C_FIELD(actor, s32 *, 0x4CC) + M2C_FIELD(actor, s32 *, 0xF0);
        target = *target_ptr;
        fn_801C8D28(target);
        actor2 = M2C_FIELD(arg0, void **, 0x4C);
        fn_801C8D28(actor2);
        angle = fn_8039E0C4(M2C_FIELD(target, f32 *, 0x29C) - M2C_FIELD(actor2, f32 *, 0x29C),
                            M2C_FIELD(target, f32 *, 0x2A4) - M2C_FIELD(actor2, f32 *, 0x2A4));
        delta = angle - base;
        diff = (u16) delta | 0xFFFF0000;
        if (delta >= 0) diff = (u16) delta;
        if (diff >= 0x8000) diff -= 0xFFFF;
        else if (diff < -0x8000) diff += 0xFFFF;
        if ((((diff >> 31) ^ diff) - (diff >> 31)) < 0x444) {
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            base = angle;
            step = diff;
        } else {
            step = -0x444;
            if (diff > 0) step = 0x444;
            base += step;
        }
        M2C_FIELD(actor, s32 *, 0x4CC) = base - M2C_FIELD(actor, s32 *, 0xF0);
        fn_8039E9C0(sp8, fn_8036B098(M2C_FIELD(actor, s32 *, 0x1A8), 2), step);
        fn_8036B10C(M2C_FIELD(actor, s32 *, 0x1A8), 2, sp8);
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) dt = lbl_80572C88;
        else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x74) += dt;
    }
    if (ActorVt_v21(arg0)) M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
}

s32 fn_801324CC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x70);
}

s32 fn_801324D4(void *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *fn_8013251C(void *arg0) {
M2C_UNK fn_8018C9F0(void *);
M2C_UNK fn_801C8D28(void *);
f32 fn_8039DF9C(f32, f32);
extern u8 lbl_803FF3A0[];
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572C8C, lbl_80572C90, lbl_80572C94, lbl_80572C98;
void *obj; void *p; f32 d; f32 base;
fn_8018C9F0(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_803FF3A0;
M2C_FIELD(arg0,void **,0x34)=lbl_803FF3A0+0x38;
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,u32 *,0x48)|=8;
obj=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
M2C_FIELD(arg0,f32 *,0x8C)=M2C_FIELD(p,f32 *,0xBC);
M2C_FIELD(arg0,f32 *,0x90)=M2C_FIELD(p,f32 *,0xC0);
M2C_FIELD(arg0,f32 *,0x94)=M2C_FIELD(p,f32 *,0xC4);
M2C_FIELD(arg0,f32 *,0x98)=M2C_FIELD(p,f32 *,0xC8);
if(M2C_FIELD(p,s32 *,0x94)==0x2711) M2C_FIELD(arg0,f32 *,0x90)+=lbl_80572C8C;
else if(M2C_FIELD(p,s32 *,0x94)==0x271C) M2C_FIELD(arg0,f32 *,0x90)+=lbl_80572C90;
fn_801C8D28(obj);
M2C_FIELD(arg0,f32 *,0x9C)=M2C_FIELD(obj,f32 *,0x4AC);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,f32 *,0xA0)=M2C_FIELD(obj,f32 *,0x4B0);
M2C_FIELD(arg0,f32 *,0xA4)=M2C_FIELD(obj,f32 *,0x4B4);
M2C_FIELD(arg0,f32 *,0xA8)=M2C_FIELD(obj,f32 *,0x4B8);
d=fn_8039DF9C(M2C_FIELD(obj,f32 *,0xBC)-M2C_FIELD(p,f32 *,0xBC),M2C_FIELD(obj,f32 *,0xC4)-M2C_FIELD(p,f32 *,0xC4));
p=M2C_FIELD(arg0,void **,0x4C);
base=M2C_FIELD(p,f32 *,0x264);
M2C_FIELD(arg0,f32 *,0x88)=lbl_80572C98*(d/(M2C_FIELD(p,f32 *,0x3A4)-base))+lbl_80572C94;
return arg0;
}

void fn_8013263C(void *arg0) {
    extern M2C_UNK lbl_8056FF88;
    void *temp_r4;

    if (!(M2C_FIELD(arg0, f32 *, 0x5C) >= M2C_FIELD(arg0, f32 *, 0x88))) {
        return;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        temp_r4 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x8C);
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = M2C_FIELD(temp_r4, void **, 0x50);
    M2C_FIELD(temp_r4, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x44) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 1;
    M2C_FIELD(temp_r4, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x74) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x78) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, f32 *, 0x90) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x98) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x8C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, s32 *, 0xAC) = 1;
}

#pragma push
#pragma opt_propagation off
void fn_8013273C(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    void *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    void *temp_r5;
    void *ctx;
    void *obj;
    u32 temp_r3;
    s32 offset;
    u8 *entry;
    f32 argf;

    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    offset = M2C_FIELD(arg0, s32 *, 0x60) + 0x1B;
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r29 = 0;
            } else {
                var_r29 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        var_r27 = 0;
        temp_r28 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r28) {
            temp_r26 = *var_r30;
            obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r29, M2C_FIELD(arg0, s32 *, 0x60) + 0x2774, 0);
            if (obj != NULL) {
                M2C_FIELD(obj, f32 *, 0xFC) = M2C_FIELD(arg0, f32 *, 0x88);
                fn_801B3040(obj, M2C_FIELD(temp_r26, s32 *, 0x90), -1);
            }
            var_r30++;
            var_r27++;
        }
        offset = M2C_FIELD(arg0, s32 *, 0x60);
        entry = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + (offset + 0xF) * 0xC;
        if (M2C_FIELD(entry, s32 *, 0x3B0) >= 0) {
            ctx = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x9C) : NULL;
            argf = M2C_FIELD(arg0, f32 *, 0x88);
            fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x4C), M2C_FIELD(entry, s32 *, 0x3B0), M2C_FIELD(entry, s32 *, 0x3B8), 0, -1, argf);
        }
    }
    fn_8018D578(arg0);
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_801328A4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013291C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_8013298C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_801329FC(s32 arg0) {
    M2C_UNK fn_801328A4();
    fn_801328A4(arg0 - 0x34);
}

void fn_80132A04(s32 arg0) {
    M2C_UNK fn_8013291C();
    fn_8013291C(arg0 - 0x34);
}

void fn_80132A0C(s32 arg0) {
    M2C_UNK fn_8013298C();
    fn_8013298C(arg0 - 0x34);
}

void fn_80132A14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80132A84();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F8);
    if (temp_r3 != NULL) {
        fn_80132A84(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80132A84(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_803FF628[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FF628;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FF628 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
    switch (M2C_FIELD(arg0, s32 *, 0x94)) {
    case 0x2723:
        M2C_FIELD(arg0, s32 *, 0x4D0) = 3;
        break;
    case 0x2724:
        M2C_FIELD(arg0, s32 *, 0x4D0) = 4;
        break;
    case 0x2725:
        M2C_FIELD(arg0, s32 *, 0x4D0) = 5;
        break;
    case 0x2726:
        M2C_FIELD(arg0, s32 *, 0x4D0) = 6;
        break;
    }
    return arg0;
}

void *fn_80132B48(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FF570[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FF570;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FF570 + 0x38;
    }
    return temp_r3;
}

void *fn_80132BAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80133930();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x8C);
        if (obj != NULL) {
            return fn_80133930(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

#pragma global_optimizer off
void fn_80132C2C(void *self) {
void fn_8013381C(void *); void fn_80133688(void *);
M2C_UNK fn_8019F2E8();
M2C_UNK fn_801B4100(s32,s32,s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
M2C_UNK fn_8016F954(s32); M2C_UNK fn_8016FB80(s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801A1880(s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
M2C_UNK fn_801C319C(s32);
extern s32 lbl_8056FF88;
extern void *lbl_8056FF68;
extern f32 lbl_80572CA0;
void *arg0=self;
s32 count;
void **list;
s32 i;
void *obj, *entry, *data, *effect;
s32 resource;
u32 index,mask;
struct { s32 value; } bit;
fn_803ABC68(arg0);
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return;
fn_8013381C(arg0);
if(M2C_FIELD(arg0,s32*,0x4CC)==11) return;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x4D0),0);
M2C_FIELD(arg0,void**,0x4D4)=obj;
if(!obj)return;
list=(void**)(lbl_8056FFBC+0x228);
count=M2C_FIELD(lbl_8056FFBC,s32*,0x3B4);
switch(M2C_FIELD(arg0,s32*,0x4CC)){
case 0:
mask=M2C_FIELD(lbl_8056FF68,u32*,0x248);
if(obj){
bit.value=M2C_FIELD(obj,s32*,0x94);
if(mask & (1<<bit.value)){
fn_801B4100((s32)arg0,20000,30); M2C_FIELD(arg0,s32*,0x4CC)=2;
break;
}
}
case 1:
if(M2C_FIELD(arg0,s32*,0x3F8)!=14)fn_80133688(arg0);
break;
case 2:
M2C_FIELD(arg0,s32*,0x4E8)=0;
fn_8019C7D0((void*)lbl_8056FF88,M2C_FIELD(obj,s32*,0x454),0);
fn_8016F954(M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0x90)); fn_8016FB80(2);
M2C_FIELD(arg0,s32*,0x4CC)=3;
case 3:
if(++M2C_FIELD(arg0,s32*,0x4E8)>60){
M2C_FIELD(arg0,s32*,0x4E8)=0;
for(i=0;i<count;i++,list++){
obj=*list;
if(M2C_FIELD(obj,s32*,0x94)==0x4E4C && M2C_FIELD(obj,u32*,0x454)==M2C_FIELD(arg0,u32*,0x454)){
M2C_FIELD(obj,s16*,0x82)=0; M2C_FIELD(obj,u32*,0xAC)&=~0x2000;
}}
M2C_FIELD(arg0,s32*,0x4CC)=4;
}
break;
case 4:
M2C_FIELD(lbl_8056FFBC,s32*,8)=0; M2C_FIELD(arg0,s32*,0x4CC)=1;break;
case 5:
fn_801B4100((s32)arg0,20000,-1);
if(!M2C_FIELD(arg0,void**,0x21C))resource=0;
else{
index=fn_801B2D10(arg0,0x43);data=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,9)<=1)resource=0;else resource=M2C_FIELD(entry,s32*,4)+12;}
else resource=0;
}
effect=fn_801B3700(arg0,resource,20001,0);
if(effect){
fn_801B3040(effect,M2C_FIELD(arg0,s32*,0x90),-1);
fn_801B4074((s32)arg0,20001,50,1);
fn_801A1880(81);fn_801A1880(82);fn_801A1818(78,0,1,-1,lbl_80572CA0);
for(i=0,list=arg0,count=2;i<4;i++,list++){
if(list[0x4D8/4]){
M2C_FIELD(list[0x4D8/4],u32*,0x54)&=~0x2000;
M2C_FIELD(list[0x4D8/4],u32*,0x54)&=~0x10000;
#pragma cplusplus on
((ActorVt*)list[0x4D8/4])->v49();
#pragma cplusplus reset
M2C_FIELD(list[0x4D8/4],u32*,0xB0)|=4;
M2C_FIELD(list[0x4D8/4],s32*,0x48)=count;
}}
}
fn_8016F954(M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0x90));fn_8016FB80(2);
M2C_FIELD(arg0,s32*,0x4E8)=0; M2C_FIELD(arg0,s32*,0x4CC)=6;
case 6:
if(++M2C_FIELD(arg0,s32*,0x4E8)==78)fn_801A1818(31,0,1,-1,lbl_80572CA0);
if(M2C_FIELD(arg0,s32*,0x4E8)<=120)break;
fn_801B4100((s32)arg0,20001,-1);
M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),u32*,0xB0)&=~4;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),u32*,0xAC)&=~0x1000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),u32*,0xAC)&=~0x200;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4E8)=0; M2C_FIELD(arg0,s32*,0x4CC)=7;
case 7:
M2C_FIELD(arg0,u32*,0xB0)|=4;
M2C_FIELD(arg0,u32*,0xAC)|=0x200;
AddField24CMaskB(M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0x94));
fn_801C319C(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0x88):0);
M2C_FIELD(lbl_8056FFBC,s32*,8)=0; M2C_FIELD(arg0,s32*,0x4CC)=11;break;
case 8:
fn_801B3A84((s32)arg0,20000);
if(!M2C_FIELD(arg0,void**,0x21C))resource=0;
else{
index=fn_801B2D10(arg0,0x43);data=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,9)<=1)resource=0;else resource=M2C_FIELD(entry,s32*,4)+12;}
else resource=0;
}
effect=fn_801B3700(arg0,resource,20001,0);
if(!effect)break;
fn_801B3040(effect,M2C_FIELD(arg0,s32*,0x90),-1);
fn_801A1880(81);fn_801A1880(82);fn_801A1818(78,0,1,-1,lbl_80572CA0);
M2C_FIELD(arg0,s32*,0x4E8)=0;M2C_FIELD(arg0,s32*,0x4CC)=9;
case 9:
if(++M2C_FIELD(arg0,s32*,0x4E8)>60){
M2C_FIELD(arg0,u32*,0xB0)|=4;
M2C_FIELD(arg0,s32*,0x4CC)=11;
}break;
}
}
#pragma global_optimizer reset
void fn_80133174(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_8019F2E8();
    void fn_80133688(void *);
    M2C_UNK fn_801C6614(void *);
    M2C_UNK fn_801A1880(s32);
    extern const char lbl_803BF298[];
    u8 *out;
    void *item;
    void *temp;
    void *mg8;
    void *mgr;
    void **activeList;
    s32 activeCount;
    void **list;
    u8 *base;
    u32 flags;
    s32 count;
    s32 i;
    s32 n;
    s32 flag;

    fn_801BC2B8(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x4CC) == 0xB) {
        return;
    }
    switch (arg1) {
    case 0:
        temp = (void *) fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D0), 0);
        M2C_FIELD(arg0, void **, 0x4D4) = temp;
        if (temp != NULL) {
            M2C_FIELD(temp, u32 *, 0xB0) |= 4;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), u32 *, 0xAC) |= 0x1000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), u32 *, 0xAC) |= 0x200;
        } else {
            fn_8000ECA8((void *) lbl_803BF298);
        }
        out = (u8 *) arg0;
        count = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
        list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        for (i = 0; i < count; i++) {
            item = list[i];
            if (M2C_FIELD(item, s32 *, 0x94) == 0x4E4C && M2C_FIELD(item, u32 *, 0x454) == M2C_FIELD(arg0, u32 *, 0x454)) {
                M2C_FIELD(out, void **, 0x4D8) = item;
                out += 4;
            }
        }
        fn_80133688(arg0);
        return;
    case 8:
        temp = (void *) fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D0), 0);
        M2C_FIELD(arg0, void **, 0x4D4) = temp;
        mg8 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (temp == NULL) {
            return;
        }
        if (mg8 == arg0) {
            M2C_FIELD(arg0, u32 *, 0x4EC) = M2C_FIELD(temp, s32 *, 0x54) & 0x10000;
            M2C_FIELD(temp, u32 *, 0x54) |= 0x10000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), s32 *, 0x48) = 0;
            count = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
            list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
            for (i = 0; i < count; i++) {
                M2C_FIELD(list[i], u32 *, 0xA4) &= ~0x01000000;
            }
            fn_801C6614(arg0);
            return;
        }
        flag = fn_801CC084(M2C_FIELD(mg8, s32 *, 0x94)) == 0;
        if (flag) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), u32 *, 0x54) |= 0x10000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), s32 *, 0x48) = 0;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), s32 *, 0x48) = 2;
        }
        return;
    case 0x2C:
        base = (u8 *) lbl_8056FFBC + 0x64;
        if (M2C_FIELD(base, void **, 4) == arg0) {
            temp = (void *) fn_8019F2E8(base, M2C_FIELD(arg0, s32 *, 0x4D0), 0);
            M2C_FIELD(arg0, void **, 0x4D4) = temp;
            if (temp != NULL) {
                if (M2C_FIELD(arg0, s32 *, 0x4EC) == 0) {
                    M2C_FIELD(temp, u32 *, 0x54) &= ~0x10000;
                }
                if ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4D4), s16 *, 0x6E) <= M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x7FC)) {
                    M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
                    return;
                }
            }
        }
        break;
    case 0x43:
        if (M2C_FIELD(arg0, s32 *, 0x4F0) != 0) {
            flags = M2C_FIELD(arg0, u32 *, 0xAC);
            M2C_FIELD(arg0, s32 *, 0x4CC) = 8;
            M2C_FIELD(arg0, u32 *, 0xAC) = flags | 0x200;
            return;
        }
        break;
    case 0xF:
        n = 0;
        base = (u8 *) lbl_8056FFBC + 0x64;
        mgr = M2C_FIELD(base, void **, 4);
        activeList = (void **) (base + 0x1C4);
        activeCount = M2C_FIELD(base, s32 *, 0x350);
        M2C_FIELD(arg0, void **, 0x4D4) = (void *) fn_8019F2E8(base, M2C_FIELD(arg0, s32 *, 0x4D0), 0);
        if (mgr == NULL) {
            return;
        }
        if (M2C_FIELD(arg0, void **, 0x4D4) == NULL) {
            return;
        }
        flag = fn_801CC084(M2C_FIELD(mgr, s32 *, 0x94)) == 0;
        if (flag) {
            for (i = 0; i < activeCount; i++) {
                item = activeList[i];
                if (M2C_FIELD(item, s32 *, 0x94) == 0x4E4C && M2C_FIELD(item, u32 *, 0x454) == M2C_FIELD(arg0, u32 *, 0x454)) {
                    n++;
                }
            }
            if (n < 4) {
                M2C_FIELD(arg0, s32 *, 0x4CC) = 5;
                M2C_FIELD(lbl_8056FFBC, s32 *, 8) = 1;
                return;
            }
        }
        break;
    case 0xC:
    case 0x47:
    case 0x4B:
        fn_801A1880(0x51);
        fn_801A1880(0x52);
        M2C_FIELD(arg0, s32 *, 0x4F4) = 1;
        return;
    case 0xD:
    case 0x48:
    case 0x4F:
        M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
        break;
    }
}

s32 fn_80133628(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_8013365C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    return 4;
}

void fn_80133688(void *arg0) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    s32 fn_801A18C8(s32);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3688(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    extern f32 lbl_80572CA0;
    void *temp_r5;
    void *var_r3;
    void *p;
    u32 temp_r3;
    s32 var_r4;

    if (fn_801B3688((s32) arg0, 0x4E20) != 0) {
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(arg0, 0x43);
            temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
            if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                }
            } else {
                var_r4 = 0;
            }
        }
        p = fn_801B3700(arg0, var_r4, 0x4E20, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(arg0, s32 *, 0x90), -1);
            switch (M2C_FIELD(arg0, s32 *, 0x4CC)) {
            case 0:
                fn_801B4074((s32) arg0, 0x4E20, 0x1E, 1);
                fn_801A1880(0x52);
                if (fn_801A18C8(0x51) == 0) {
                    fn_801A1818(0x51, 1, 1, -1, lbl_80572CA0);
                }
                break;
            case 1:
                fn_801B4074((s32) arg0, 0x4E20, 0x28, 1);
                fn_801A1880(0x51);
                if (fn_801A18C8(0x52) == 0) {
                    fn_801A1818(0x52, 1, 1, -1, lbl_80572CA0);
                }
                break;
            default:
                fn_801B4100((s32) arg0, 0x4E20, -1);
                fn_801A1880(0x51);
                fn_801A1880(0x52);
                break;
            }
        }
    }
}

void fn_8013381C(void *arg0) {
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 M2C_UNK fn_801A1880(s32);
 s32 fn_801A18C8(s32);
 extern f32 lbl_80572CA0;
 extern void *lbl_8056FF68;
 if(M2C_FIELD(arg0,s32 *,0x4F4)==0) {
 if(ActorVt_IsActive(arg0)!=0) {
 switch(M2C_FIELD(arg0,s32 *,0x4CC)) {
 case 2:case 3:case 0:
 fn_801A1880(0x52);
 if(fn_801A18C8(0x51)==0) fn_801A1818(0x51,1,1,-1,lbl_80572CA0);
 break;
 case 1:case 4:
 fn_801A1880(0x51);
 if(fn_801A18C8(0x52)==0) fn_801A1818(0x52,1,1,-1,lbl_80572CA0);
 break;
 default:fn_801A1880(0x51);fn_801A1880(0x52);break;
 }
 } else if(M2C_FIELD(lbl_8056FF68,s32 *,8)==0) {fn_801A1880(0x51);fn_801A1880(0x52);}
 }
}

void *fn_80133930(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FF5CC[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FF5CC;
    *(void **)((char *)arg0 + 0x34) = lbl_803FF5CC + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

void fn_8013397C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0 && fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x16) != 0) {
        s32 p = M2C_FIELD(arg0, s32 *, 0x4C);

        switch (M2C_FIELD(p, s32 *, 0x4CC)) {
        case 0:
            fn_801B4074(p, 0x16, 0x1E, 1);
            break;
        case 1:
            fn_801B4074(p, 0x16, 0x28, 1);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x88) = 1;
    }
}

#pragma dont_inline on
M2C_UNK fn_80133A10(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80133A88(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80133AF8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_80133B64(s32 arg0) {
    M2C_UNK fn_80133A10();
    fn_80133A10(arg0 - 0x34);
}

void fn_80133B6C(s32 arg0) {
    void fn_80133174();
    fn_80133174(arg0 - 0x34);
}

void fn_80133B74(s32 arg0) {
    M2C_UNK fn_80133A88();
    fn_80133A88(arg0 - 0x34);
}

void fn_80133B7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80133AF8(s32, s32);
    fn_80133AF8(arg0 - 0x34, arg1);
}

void fn_80133B84(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80133BF4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80133BF4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80133BF4(void *arg0) {
    extern u8 lbl_803FF764[];
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FF764;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FF764 + 0x38;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3700(arg0, var_r4, 0x186A0, 0);
    return arg0;
}

void fn_80133CBC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_80133CF8(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801B3F7C(void *, s32, void *);
    M2C_UNK fn_803ABC68(void *);

    fn_801C8D28(arg0);
    fn_801B3F7C(arg0, 0x186A0, (char *)arg0 + 0x150);
    fn_803ABC68(arg0);
}

void *fn_80133D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80133EE4();
    void *obj;

    if (arg1 == 0x15) {
        obj = fn_8001787C(0x78);
        if (obj != NULL) {
            return fn_80133EE4(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_80133DC0(void *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8();
 M2C_UNK fn_801B3A84(s32,s32);
 s32 fn_801B4334(s32,s32);
 u32 fn_801B2D10(void *,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 extern s32 lbl_8056FFBC;
 void *temp,*entry;
 u32 index;
 s32 value;
 fn_801BC2B8(arg0,arg1);
 if(!(M2C_FIELD(arg0,s32 *,0xAC)&1)) {
 switch(arg1) {
 case 12:
 temp=M2C_FIELD((void *)lbl_8056FFBC,void **,0x68);
 if(temp && M2C_FIELD(temp,s32 *,0x3B8)==3) fn_801B3A84((s32)arg0,0x186A0);
 break;
 case 13:
 if(!fn_801B4334((s32)arg0,0x186A0)) {
 if(!M2C_FIELD(arg0,void **,0x21C)) value=0;
 else {
 index=fn_801B2D10(arg0,0x43);
 temp=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(temp,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(temp,void **,0x1C)+index*12;
 if(entry) {
 if(!M2C_FIELD(entry,u8 *,9)) value=0;
 else value=M2C_FIELD(entry,s32 *,4);
 } else value=0;
 }
 fn_801B3700(arg0,value,0x186A0,0);
 }
 break;
 }
 }
}

void *fn_80133EE4(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern u8 lbl_803FF710[];
    extern const f32 lbl_80572CB0;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FF710;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80572CB0;
    M2C_FIELD(arg0, s32 *, 0x48) |= 8;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 0x40) {
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
    } else {
        fn_801A1818(0x1F, 0, 1, -1, lbl_80572CB0);
    }
    return arg0;
}

void fn_80133F6C(void *arg0) {
s32 fn_801B4334(s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
M2C_UNK fn_80192DD4(void *);
extern const UnkVec4_1045 lbl_803BF2C0;
extern const f32 lbl_80572CB0,lbl_80572CB4,lbl_80572CB8,lbl_80572CBC;
extern void *lbl_8056FFC8;
UnkVec4_1045 v;
void *p; f32 t;
if(M2C_FIELD(arg0,f32 *,0x74)<lbl_80572CB4) {
p=(void *)fn_801B4334(M2C_FIELD(arg0,s32 *,0x4C),0x186A0);
if(!p) return;
t=M2C_FIELD(arg0,f32 *,0x74)*lbl_80572CB8+lbl_80572CB4;
v=lbl_803BF2C0;
M2C_FIELD(p,s32 *,0xA4)=1;
M2C_FIELD(p,f32 *,0xB4)=t;
v.w=t;
M2C_FIELD(p,f32 *,0xA8)=v.x;
M2C_FIELD(p,f32 *,0xAC)=v.y;
M2C_FIELD(p,f32 *,0xB0)=v.z;
} else {
fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),0x186A0);
fn_80192DD4(arg0);
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000) t=lbl_80572CB0;
else t=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
M2C_FIELD(arg0,f32 *,0x74)=lbl_80572CBC*t+M2C_FIELD(arg0,f32 *,0x74);
}

#pragma dont_inline on
M2C_UNK fn_8013406C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801340E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_80134154(s32 arg0) {
    M2C_UNK fn_8013406C();
    fn_8013406C(arg0 - 0x34);
}

void fn_8013415C(s32 arg0, s32 arg1) {
    void fn_80133DC0(void *, s32);
    fn_80133DC0((void *)(arg0 - 0x34), arg1);
}

void fn_80134164(s32 arg0) {
    M2C_UNK fn_801340E4();
    fn_801340E4(arg0 - 0x34);
}

void fn_8013416C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801343E4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801343E4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 fn_801341DC(void *arg0, s32 arg1, void *arg2, void *arg3) {
    f32 fn_800B4758(s32);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    void fn_8039E9C0(void *, void *, s32);
    f32 fn_8039DF18(f32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572CC0, lbl_80572CC4, lbl_80572CC8, lbl_80572CCC;
    f32 var_f31;
    f32 speed;
    s32 value;
    s32 p;

    var_f31 = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC);
    if (var_f31 <= lbl_80572CC4) {
        var_f31 = lbl_80572CC0;
    }
    value = fn_80381544(fn_80381560(arg1) / var_f31);
    p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 2, 0, 0);
    fn_8039E9C0((void *) p, (void *) p, value);
    *(s32 *) arg2 += value;
    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), value);
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    }
    value = fn_80381544(lbl_80572CC8);
    if (fn_80381560((s32) fn_8039DF18((f32) (arg1 - *(s32 *) arg2))) < (f32) value) {
        return 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) {
        speed = lbl_80572CCC;
    } else {
        speed = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    *(f32 *) arg3 += speed;
    if (*(f32 *) arg3 >= var_f31) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_80134374(void *arg0, void *arg1) {
    M2C_UNK fn_801C8D28(void *);
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    extern f32 lbl_80572CD8;
    f32 dy;
    f32 dx;

    fn_801C8D28(arg1);
    fn_801C8D28(arg0);
    dy = M2C_FIELD(arg1, f32 *, 0x2A4) - M2C_FIELD(arg0, f32 *, 0x2A4);
    dx = M2C_FIELD(arg1, f32 *, 0x29C) - M2C_FIELD(arg0, f32 *, 0x29C);
    return fn_80381544(lbl_80572CD8 * (f32) fn_8022457C(dx, dy));
}
#pragma pop
void *fn_801343E4(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    extern u8 lbl_803FF960[];
    u8 *vt;

    fn_801A3E10(arg0);
    vt = lbl_803FF960;
    *(void **)((char *)arg0 + 0x10) = vt;
    *(void **)((char *)arg0 + 0x34) = vt + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    fn_801C1B48(arg0, vt + 0x38);
    return arg0;
}

s32 fn_80134438(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_8001787C(s32);
void *fn_801345D8();
void *fn_80134B8C();
  void *fn_80134EB4(void *, void *, s32, s32, s32);
void *p;
switch(arg1) {
case 9: p=fn_8001787C(0x84); if(p) p=fn_801345D8(p,arg0,arg1,arg2,arg3); return (s32)p;
case 14: p=fn_8001787C(0x88); if(p) p=fn_80134B8C(p,arg0,arg1,arg2,arg3); return (s32)p;
case 5: p=fn_8001787C(0x74); if(p) p=fn_80134EB4(p,arg0,arg1,arg2,arg3); return (s32)p;
}
return 0;
}

s32 fn_8013451C(void *arg0, void *arg1) {
    s32 fn_801A7E28();
    extern s32 lbl_8056FFBC;
    s32 ret;
    void **p;
    void *obj;
    s32 a;
    s32 b;

    ret = fn_801A7E28();
    if (ret == 0) {
        return 0;
    }
    p = M2C_FIELD((void *) lbl_8056FFBC, void ***, 0xD40);
    if (p != NULL) {
        obj = *p;
    } else {
        obj = NULL;
    }
    if (obj == NULL) {
        return ret;
    }
    a = fn_80134374(arg0, obj);
    b = fn_80134374(arg0, arg1);
    if ((a < 0 && b >= 0) || (a >= 0 && b < 0)) {
        return 0;
    }
    return 1;
}

void *fn_801345D8(void *arg0) {
M2C_UNK fn_801963BC();
s32 fn_80134374(void *,void *);
M2C_UNK fn_801B2C3C(s32,s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_8039E270(void *,void *);
extern u8 lbl_803FF900[];
extern const f32 lbl_80572CCC,lbl_80572CDC;
extern s32 lbl_8056FFBC;
void **p;
void *owner,*table,*entry,*effect,*other;
s32 direction,threshold,id;
u32 index;
fn_801963BC();
M2C_FIELD(arg0,void **,0x10)=lbl_803FF900;
M2C_FIELD(arg0,void **,0x34)=lbl_803FF900+0x38;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,f32 *,0x7C)=lbl_80572CCC;
M2C_FIELD(arg0,f32 *,0x80)=lbl_80572CCC;
owner=M2C_FIELD(arg0,void **,0x4C);
p=M2C_FIELD(lbl_8056FFBC,void ***,0xD40);
other=p?*p:0;
direction=fn_80134374(owner,other);
if(direction<0) M2C_FIELD(arg0,s32 *,0x78)=-0x2000;
else M2C_FIELD(arg0,s32 *,0x78)=0x2000;
owner=M2C_FIELD(arg0,void **,0x4C);
threshold=fn_80381544(lbl_80572CDC);
if(fn_80381560((s32)fn_8039DF18((f32)(M2C_FIELD(arg0,s32 *,0x78)-M2C_FIELD(owner,s32 *,0x4CC))))<(f32)threshold) M2C_FIELD(arg0,s32 *,0x70)=1;
else {
fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),0x2A94);
owner=M2C_FIELD(arg0,void **,0x4C);
if(!M2C_FIELD(owner,void **,0x21C)) id=0;
else {
index=fn_801B2D10(owner,0x28);
table=M2C_FIELD(owner,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=0;
else entry=M2C_FIELD(table,u8 **,0x1C)+index*12;
if(entry) { if(!M2C_FIELD(entry,u8 *,9)) id=0; else id=M2C_FIELD(entry,s32 *,4); } else id=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),id,0x2A94,0);
fn_8039E270((u8 *)effect+0x114,M2C_FIELD(arg0,u8 **,0x4C)+0x368);
M2C_FIELD(effect,u32 *,0xE8)|=0xA;
if(direction<0) {
SelectionSet(effect,0x64);
fn_801B2C3C(M2C_FIELD(arg0,s32 *,0x4C),0x16,0x43);
} else {
SelectionSet(effect,0x65);
fn_801B2C3C(M2C_FIELD(arg0,s32 *,0x4C),0x16,0x44);
}
ActorVt_v44_19(M2C_FIELD(arg0,void **,0x4C));
}
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
M2C_FIELD(arg0,u32 *,0x48)|=4;
return arg0;
}

void fn_80134858(void *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801341DC(void *, s32, void *, void *);
    f32 fn_800B4758(s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    extern const f32 lbl_80572CCC;
    f32 sp38[12];
    f32 sp8[12];
    f32 f1;
    u8 *obj;

    fn_803ABC60();
    switch (M2C_FIELD(arg0, s32 *, 0x70)) {
    case 0:
        if (fn_801341DC(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x78),
                        (u8 *) M2C_FIELD(arg0, void **, 0x4C) + 0x4CC, (u8 *) arg0 + 0x7C) != 0) {
            ActorVt_v45(M2C_FIELD(arg0, void **, 0x4C), 0x19);
            M2C_FIELD(arg0, u32 *, 4) &= 0xDFFFFFFF;
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            M2C_FIELD(arg0, f32 *, 0x80) = lbl_80572CCC;
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0, f32 *, 0x80)
              < fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x238) + 0x7B4))) {
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
        }
        break;
    }
    obj = (u8 *) (s32) fn_801B4334((s32) M2C_FIELD(arg0, void **, 0x4C), 0x2A94);
    if (obj != NULL) {
        fn_8039E270(sp38, (u8 *) M2C_FIELD(arg0, void **, 0x4C) + 0x368);
        fn_8036AFF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x1A8), sp8, 2);
        fn_8039E29C(sp8);
        fn_8039E2A8(sp38, sp38, sp8);
        fn_8039E270(obj + 0x114, sp38);
        M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    }
    if (ActorVt_v21(arg0) != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        f1 = lbl_80572CCC;
    } else {
        f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x80) = M2C_FIELD(arg0, f32 *, 0x80) + f1;
}

void fn_801349E4(void *arg0) {
    struct Vec4_801349E4 { f32 x, y, z, w; };
    extern const struct Vec4_801349E4 lbl_803BF2D0;
    extern s32 lbl_805709A0;
    extern const f32 lbl_80572CE0;
    M2C_UNK fn_80196964(void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_80362980(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_80362BB0(void *);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8036B788(s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    struct Vec4_801349E4 v;
    f32 mtx[3][4];
    u64 saved;
    s32 gfx;
    s32 mat;
    BOOL check;

    fn_80196964(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x68) && ((struct ActorVt *)arg0)->v20()) {
        gfx = lbl_805709A0;
        saved = M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42);
        fn_80362BB0((void *)gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42) = 6000;
        fn_80362950(lbl_805709A0);
        fn_8036298C(lbl_805709A0, (s32)M2C_FIELD(arg0, void **, 0x4c) + 0x368);
        fn_8036AFF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4c), s32 *, 0x1A8), mtx, 2);
        mat = fn_80362980(lbl_805709A0);
        fn_8039E2A8((void *)mat, (void *)mat, mtx);
        check = fn_801C113C(M2C_FIELD(arg0, void **, 0x4c)) == 0;
        if (check) {
            mat = fn_80362980(lbl_805709A0);
            v = lbl_803BF2D0;
            v.y = lbl_80572CE0;
            fn_8039E3D0(mat, mat, &v);
        }
        fn_8036B788(M2C_FIELD(arg0, s32 *, 0x68));
        fn_80362968(lbl_805709A0);
        gfx = lbl_805709A0;
        fn_80362BB0((void *)gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42) = saved & 0xffff;
    }
}

s32 fn_80134B30(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x70) - 1) == 0;
}

s32 fn_80134B44(void *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x74) != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *fn_80134B8C(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FF8A0[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FF8A0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FF8A0 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

s32 fn_8039E1C8(s32);
void *fn_801B437C(s32 a);
M2C_UNK fn_801C8D28(void *a);
M2C_UNK fn_8039E270(void *a, void *b);
M2C_UNK fn_8039E2A8(void *a, void *b, void *c);
#pragma cplusplus on
#pragma push
#pragma dont_inline on
extern "C" s32 fn_8039E1C8(s32 a);
extern "C" void fn_80134BDC(void *arg0, s32 arg1) {
    u8 mtx[0x30];
    UnkSelectionOwner *owner;
    u8 *obj;
    u8 *cam;
    void *p;
    s32 t;

    if (arg1 == 0x2C) {
        owner = (UnkSelectionOwner *)fn_801B4334(*(s32 *)((u8 *)arg0 + 0x4C), 0x16);
        t = fn_8039E1C8(2);
        owner->selection.v03(t + 100000, 1);
        obj = (u8 *)fn_801B437C(*(s32 *)((u8 *)arg0 + 0x4C));
        cam = *(u8 **)((u8 *)arg0 + 0x4C);
        fn_801C8D28(cam);
        fn_8039E270(mtx, cam + 0x150);
        p = *(void **)(*(u8 **)((u8 *)arg0 + 0x4C) + 0x184);
        if (p != 0) {
            fn_8039E2A8(mtx, mtx, p);
        }
        fn_8039E270(obj + 0x114, mtx);
        *(s32 *)(obj + 0xE8) |= 2;
    }
}

#pragma opt_propagation off
extern "C" void fn_80134CB0(void *arg0)
{
  u32 fn_801B2D10(void *, s32);
  M2C_UNK fn_801AF97C(void *, s32);
  M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
  f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
  f32 fn_8039DF9C(f32, f32);
  void *fn_801B38B0(void *, s32, s32, void *);
  M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
  extern s32 lbl_8056FFBC;
  extern M2C_UNK lbl_8056FF88;
  extern const f32 lbl_80572CE4;
  extern const f32 lbl_80572CCC;
  void **list;
  u32 count;
  void *owner;
  void *src;
  s32 handle;
  u32 i;
  u32 index;
  void *actor;
  void *table;
  s8 *new_var;
  void *entry;
  void *obj;
  void *ctx;
  s32 offset;
  f32 scale;
  f32 distance;
  count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
  list = (void **) (((u8 *) lbl_8056FFBC) + 0xBB4);
  if (lbl_8056FF88)
  {
    owner = M2C_FIELD(lbl_8056FF88, void **, 0x88);
  }
  else
  {
    owner = 0;
  }
  if (owner)
  {
    fn_801AF97C(owner, 0);
    src = M2C_FIELD(arg0, void **, 0x4C);
    offset = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
    if (!(M2C_FIELD(src, void **, 0x21C)))
    {
      handle = 0;
    }
    else
    {
      index = fn_801B2D10(src, offset);
      table = M2C_FIELD(src, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = 0;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if (!(M2C_FIELD(entry, u8 *, 9)))
        {
          handle = 0;
        }
        else
        {
          handle = M2C_FIELD(entry, s32 *, 4);
        }
      }
      else
      {
        handle = 0;
      }
    }
    for (i = 0; i < count; list++, i++)
    {
      f32 angle;
      f32 heading;
      actor = *list;
      src = M2C_FIELD(arg0, void **, 0x4C);
      angle = fn_8039DF9C((M2C_FIELD(src, f32 *, 0xBC)) - (M2C_FIELD(actor, f32 *, 0xBC)), (M2C_FIELD(src, f32 *, 0xC4)) - (M2C_FIELD(actor, f32 *, 0xC4)));
      distance = fn_801AFD10(owner, *((void **) (new_var = ((s8 *) arg0) + 0x4C)), actor, 0, M2C_FIELD(arg0, s32 *, 0x60), 1);
      heading = lbl_80572CE4 * angle;
      fn_801AF724(owner, M2C_FIELD((M2C_FIELD(arg0, void **, 0x4C)), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1, heading, distance, lbl_80572CCC);
      obj = fn_801B38B0(M2C_FIELD(arg0, void **, 0x4C), handle, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, actor);
      if (obj)
      {
        M2C_FIELD(obj, f32 *, 0xFC) = heading;
      }
      offset = (M2C_FIELD(arg0, s32 *, 0x60)) + 15;
      table = ((u8 *) (M2C_FIELD((M2C_FIELD(arg0, void **, 0x4C)), void **, 0x238))) + (offset * 12);
      if ((M2C_FIELD(table, s32 *, 0x3B0)) >= 0)
      {
        ctx = (lbl_8056FF88) ? (M2C_FIELD(lbl_8056FF88, void **, 0x9C)) : (0);
        fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x4C), M2C_FIELD(table, s32 *, 0x3B0), M2C_FIELD(table, s32 *, 0x3B8), 0, -1, heading);
      }
    }

  }
}
#pragma opt_propagation reset
extern "C" void *fn_80134EB4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80193AF0(void *);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    f32 fn_8039DF18(f32);
    u8 *vt;
    void *actor;
    s32 n;

    fn_80193AF0(arg0);
    vt = lbl_803FF848;
    M2C_FIELD(arg0, u8 **, 0x10) = vt;
    M2C_FIELD(arg0, u8 **, 0x34) = vt + 0x38;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    actor = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x6C) = -M2C_FIELD(actor, s32 *, 0x4CC);
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_80572CCC;
    n = fn_80381544(lbl_80572CDC);
    if (fn_80381560((s32) fn_8039DF18((f32) (M2C_FIELD(arg0, s32 *, 0x6C) - M2C_FIELD(actor, s32 *, 0x4CC)))) < (f32) n) {
        M2C_FIELD(arg0, s32 *, 0x68) = 1;
    } else {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    }
    return arg0;
}
#pragma cplusplus reset
void *fn_80134FBC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80135028(void *arg0) {
    M2C_UNK fn_80193BA8(void *);
    M2C_UNK fn_8039E28C(void *);
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    temp_r3 = M2C_FIELD(temp_r4, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E28C(temp_r3);
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
    }
    fn_80193BA8(arg0);
}

#pragma cplusplus on
extern "C" s32 fn_801341DC(void *, s32, void *, void *);
extern "C" M2C_UNK fn_80193BB0(void *);
extern "C" void fn_80135088(void *arg0) {
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x68)) {
    case 0:
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (fn_801341DC(p, M2C_FIELD(arg0, s32 *, 0x6C), (u8 *) p + 0x4CC, (u8 *) arg0 + 0x70) != 0) {
            M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
            M2C_FIELD(arg0, s32 *, 0x68) = 1;
        }
        break;
    case 1:
        fn_80193BB0(arg0);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801B7410(void *);
extern "C" void fn_8013510C(ActorVt *arg0) {
    arg0->v22();
    fn_801B7410(arg0);
}
#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_8013514C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801351C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_80135234(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_801352A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80135314(s32 arg0) {
    M2C_UNK fn_8013514C();
    fn_8013514C(arg0 - 0x34);
}

void fn_8013531C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801351C4(void *, s32);
    fn_801351C4((void *)(arg0 - 0x34), arg1);
}

void fn_80135324(s32 arg0, s32 arg1) {
    M2C_UNK fn_80135234(void *, s32);
    fn_80135234((void *)(arg0 - 0x34), arg1);
}

void fn_8013532C(s32 arg0, s32 arg1) {
    void fn_80134BDC(void *, s32);
    fn_80134BDC((void *)(arg0 - 0x34), arg1);
}

void fn_80135334(s32 arg0, s32 arg1) {
    M2C_UNK fn_801352A4(void *, s32);
    fn_801352A4((void *)(arg0 - 0x34), arg1);
}

void fn_8013533C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801353AC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x514);
    if (temp_r3 != NULL) {
        fn_801353AC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801353AC(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FFBA0[];

    fn_801A3E10();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FFBA0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FFBA0 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 0x48);
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_80135400(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#pragma cplusplus off
#pragma cplusplus off
    void *fn_8001787C(s32);
    void *fn_80135870(void *, void *, s32, s32, s32);
    void *fn_80135D70();
    void *obj;
    s32 id;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return 0;
    if (arg1 == 0x1A) {
        id = M2C_FIELD(arg0, s32 *, 0x94);
        if (0x2720 <= id && id <= 0x2721) goto make_a;
        switch (id) {
        case 0x2714:
    make_a:
        obj = fn_8001787C(0x74);
        if (obj != NULL) obj = fn_80135870(obj, arg0, arg1, arg2, arg3);
        return (s32)obj;
        case 0x2728:
        obj = fn_8001787C(0x78);
        if (obj != NULL) obj = fn_80135D70(obj, arg0, arg1, arg2, arg3);
        return (s32)obj;
        }
    }
    return 0;
}
void *fn_801354E4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FFA48[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FFA48;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FFA48 + 0x38;
    }
    return temp_r3;
}

M2C_UNK fn_80135548(void *arg0) {
    s32 fn_8013560C(void *, void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_80194B70(void *);
    extern u8 lbl_803FFB4C[];
    extern const f32 lbl_80572CE8;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *mgr;
    s32 tmp;
    BOOL idle;

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FFB4C;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FFB4C + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80572CE8;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    tmp = fn_8013560C(arg0, lbl_803FFB4C + 0x38);
    M2C_FIELD(arg0, s32 *, 0x70) = tmp;
    mgr = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(mgr, s32 *, 0x94) == 0x2728 && tmp != 0) {
        idle = fn_801C113C(mgr) == 0;
        if (idle) {
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x248) = 1;
            }
        } else if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 1;
        }
    }
    return (M2C_UNK) arg0;
}

#pragma global_optimizer off
s32 fn_8013560C(void *arg0, void *arg1) {
extern M2C_UNK lbl_8056FF88;
extern u8 lbl_803BF320[];
extern const f32 lbl_80572CE8,lbl_80572CEC;
void *fn_801C39F0(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK fn_801CAC58(void*);
s32 fn_801C113C(void*);
M2C_UNK fn_8016A040(s32,void*,void*);
s32 fn_8019F8C0(s32);
M2C_UNK fn_801CBE8C(s32);
s32 fn_801CE0D8(s32);
M2C_UNK fn_8000ECA8(void*,...);
M2C_UNK fn_803A1240(void*,void*,void*);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);

s32 rot[4]; Vec4f_ED64 v,t;
s32 flag;
f32 dx,dz;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r3;
    void *temp_r29;
    void *temp_r3;
    s32 temp_r29_2;

    temp_r29 = M2C_FIELD(arg0, void **, 0x4C);
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if ((void *) lbl_8056FF88 != 0) {
        var_r3 = M2C_FIELD(lbl_8056FF88, s32 *, 0x88);
    } else {
        var_r3 = 0;
    }
    temp_r3 = fn_801C39F0(var_r3, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C),s32*,0x90), M2C_FIELD(temp_r29, s32 *, 0x4D0), M2C_FIELD(temp_r29, s32 *, 0x4D4), (u8*)temp_r29 + 0x4DC, &rot[0], -1);
    if (temp_r3 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r3, f32 *, 0xBC) = (f32) M2C_FIELD(temp_r29, f32 *, 0x4DC);
    M2C_FIELD(temp_r3, f32 *, 0xC0) = (f32) M2C_FIELD(temp_r29, f32 *, 0x4E0);
    M2C_FIELD(temp_r3, f32 *, 0xC4) = (f32) M2C_FIELD(temp_r29, f32 *, 0x4E4);
    M2C_FIELD(temp_r3, f32 *, 0xC8) = (f32) M2C_FIELD(temp_r29, f32 *, 0x4E8);
    M2C_FIELD(temp_r3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA4) | 0x02000000);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x40);
    fn_801CAC58(temp_r3);
#pragma cplusplus on
    if ((flag = SelectionStateIs(temp_r3,0))) {
        temp_r4 = M2C_FIELD(temp_r29, s32 *, 0x4EC);
        if (temp_r4 != 0) {
            fn_803A1240(&t.v[0], (void*)(temp_r4 + 0xBC), (u8*)temp_r3 + 0xBC);
            v=t;
            dx=v.v[0]; dz=v.v[2];
            rot[1] = fn_80381544(lbl_80572CEC * (f32) ((f64 (*)(f64,f64))fn_8022457C)(dx, dz));
            M2C_FIELD(temp_r3, s32 *, 0xEC) = rot[0];
            M2C_FIELD(temp_r3, s32 *, 0xF0) = rot[1];
            M2C_FIELD(temp_r3, s32 *, 0xF4) = rot[2];
            M2C_FIELD(temp_r3, s32 *, 0xF8) = rot[3];
            M2C_FIELD(temp_r3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA4) | 0x02000000);
            M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x40);
        }
    } else {
        var_r3=(s32)((void *(*)(void *))fn_801C116C)(temp_r3);
        fn_8016A040(var_r3,&rot[0], (u8*)temp_r3 + 0xBC);
        if (fn_8019F8C0((s32)arg0 + 0x34) == 0x12) {
            if (M2C_FIELD(temp_r3, f32 *, 0xC4) >= lbl_80572CE8) {
                temp_r3_2 = rot[1] + 0x8000;
                rot[1] = temp_r3_2;
                if (temp_r3_2 >= 0x10000) {
                    rot[1] = temp_r3_2 + 0xFFFF0000;
                }
            }
        }
        M2C_FIELD(temp_r3, s32 *, 0xEC) = rot[0];
        M2C_FIELD(temp_r3, s32 *, 0xF0) = rot[1];
        M2C_FIELD(temp_r3, s32 *, 0xF4) = rot[2];
        M2C_FIELD(temp_r3, s32 *, 0xF8) = rot[3];
        M2C_FIELD(temp_r3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA4) | 0x02000000);
        M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x40);
    }
#pragma cplusplus reset
    fn_801CBE8C((s32)temp_r3);
    fn_801C8D28(temp_r3);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 4);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(temp_r3, s32 *, 0x90);
    temp_r29_2 = M2C_FIELD(temp_r3, s32 *, 0x94);
    fn_8000ECA8(&lbl_803BF320, temp_r29_2, fn_801CE0D8(temp_r29_2), M2C_FIELD(arg0, s32 *, 0x6C));
    return 1;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_80135548(void *);
extern "C" void *fn_80135870(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    extern u8 lbl_803FFAF8[];

    fn_80135548(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FFAF8;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FFAF8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x64) = 3;
    }
    M2C_FIELD(arg0, s32 *, 0x48) |= 2;
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_80135900(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80194C34(void *);
extern "C" void fn_80135970(void *arg0) {
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x6C));
        if (temp_r3 != 0) {
            fn_801B3A84(temp_r3, 0x2C24);
        }
    }
    fn_80194C34(arg0);
}

#pragma cplusplus reset
void fn_801359E4(void *arg0){
M2C_UNK fn_80194C3C(void*);s32 fn_8019F284(s32,s32);
M2C_UNK fn_801B3688(s32,s32);M2C_UNK fn_801B3A84(s32,s32);
M2C_UNK fn_8016FB80(s32);M2C_UNK fn_8016F954(s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
extern void *lbl_8056FF68;extern s32 lbl_8056FF88;
extern const f32 lbl_80572CE8,lbl_80572CF0,lbl_80572CF4,lbl_80572CF8;
void *target,*actor,*entry,*table,*effect,*parent,*position;u32 n;s32 data,pressed;f32 delta;
fn_80194C3C(arg0);
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
target=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x6C));
switch(M2C_FIELD(arg0,s32*,0x64)){
case 0:
if(fn_801B3688(M2C_FIELD(arg0,s32*,0x4C),0x42)==0){
if(lbl_8056FF40==0 || fn_80188764()==0) pressed=0;else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(!pressed)break;
if(!(M2C_FIELD(arg0,f32*,0x68)>=lbl_80572CF0))break;
}
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x42);
actor=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(actor,void**,0x21C)==0)data=0;
else{
n=fn_801B2D10(actor,0x42);table=M2C_FIELD(actor,void**,0x21C);
if(n>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+n*12;
if(entry){if(M2C_FIELD(entry,u8*,9)<=1)data=0;else data=M2C_FIELD(entry,s32*,4)+12;}else data=0;
}
effect=fn_801B3700(target,data,0x2C24,0);
parent=M2C_FIELD(target,void**,0x46C);
if(parent){fn_801C8D28(parent);position=(u8*)parent+0x150;}
else{fn_801C8D28(target);position=(u8*)target+0x150;}
fn_8039E270((u8*)effect+0x114,position);
M2C_FIELD(effect,u32*,0xE8)|=2;
#pragma cplusplus on
M2C_FIELD(arg0,ActorVt**,0x4C)->v45(0x19);
M2C_FIELD(arg0,ActorVt**,0x4C)->v44(0x1A,1,-1);
#pragma cplusplus reset
if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(target,u32*,0x454))fn_8019C7D0((void*)lbl_8056FF88,M2C_FIELD(target,u32*,0x454),0);
fn_8016FB80(2);fn_8016F954(M2C_FIELD(arg0,s32*,0x6C));
M2C_FIELD(arg0,f32*,0x68)=lbl_80572CE8;M2C_FIELD(arg0,s32*,0x64)++;break;
case 1:
if(lbl_8056FF40==0 || fn_80188764()==0) pressed=0;else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(pressed){M2C_FIELD(arg0,s32*,0x64)=3;break;}
if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572CF4)break;
M2C_FIELD(target,u32*,0xB0)&=~4;
M2C_FIELD(arg0,f32*,0x68)=lbl_80572CE8;M2C_FIELD(arg0,s32*,0x64)++;break;
case 2:
if(lbl_8056FF40==0 || fn_80188764()==0) pressed=0;else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(pressed){M2C_FIELD(arg0,s32*,0x64)=3;break;}
if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572CF8)break;
M2C_FIELD(arg0,f32*,0x68)=lbl_80572CE8;M2C_FIELD(arg0,s32*,0x64)++;
case 3:
M2C_FIELD(target,u32*,0xB0)&=~4;
fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));break;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0xED00000)==0xED00000)delta=lbl_80572CE8;
else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x68)+=delta;
}

#pragma cplusplus reset

void *fn_80135D70(void *arg0) {
    M2C_UNK fn_80135548();
    extern u8 lbl_803FFAA4[];

    fn_80135548();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FFAA4;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FFAA4 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 4;
    }
    return arg0;
}

#pragma dont_inline off

void fn_80135DD4(s32 arg0) {
    M2C_UNK fn_8016FB80(M2C_UNK);
    M2C_UNK fn_80194C38(s32);
    fn_8016FB80(1);
    fn_80194C38(arg0);
}

#pragma cplusplus on
extern "C" void fn_80135E0C(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2C24);
    fn_80194C34(arg0);
}

#pragma cplusplus off
void fn_80135E60(void *arg0) {
 M2C_UNK fn_8016FB80(s32); M2C_UNK fn_8016F954(s32); M2C_UNK fn_80194C3C(void*);
 M2C_UNK fn_8019C7D0(void*,u32,s32); s32 fn_8019F284(s32,s32); u32 fn_801B2D10(void*,s32);
 extern void *lbl_8056FF68; extern s32 lbl_8056FF88;
 extern const f32 lbl_80572CE8,lbl_80572CF0,lbl_80572CF4,lbl_80572CF8;
 void *target,*owner,*table,*entry,*effect;
 u32 index;
 s32 value,pressed;
 f32 step;
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
 target=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x6c));
 switch(M2C_FIELD(arg0,s32*,0x64)) {
 case 0:
 if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(target,u32*,0x454)) {
 fn_8019C7D0((void*)lbl_8056FF88,M2C_FIELD(target,u32*,0x454),0);
 M2C_FIELD(arg0,s32*,0x74)=1;
 }
 fn_8016FB80(2);fn_8016F954(M2C_FIELD(arg0,s32*,0x6c));
 M2C_FIELD(arg0,s32*,0x64)++;
 case 1:
 if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572CF0)break;
 owner=M2C_FIELD(arg0,void**,0x4c);
 if(!M2C_FIELD(owner,void**,0x21c))value=0;
 else {
 index=fn_801B2D10(owner,0x43);table=M2C_FIELD(owner,void**,0x21c);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
 if(entry) {
 if(!M2C_FIELD(entry,u8*,9))value=0;else value=M2C_FIELD(entry,s32*,4);
 }else value=0;
 }
 effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),value,0x2c24,0);
 fn_801C8D28(target);fn_8039E270((u8*)effect+0x114,(u8*)target+0x150);
 M2C_FIELD(effect,u32*,0xe8)|=2;
 #pragma cplusplus on
 ((ActorVt*)M2C_FIELD(arg0,void**,0x4c))->v44(0x1a,1,-1);
 #pragma cplusplus reset
 M2C_FIELD(arg0,f32*,0x68)=lbl_80572CE8;
 M2C_FIELD(arg0,s32*,0x64)++;
 case 2:
 if(!lbl_8056FF40 || !fn_80188764())pressed=0;
 else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
 if(pressed && M2C_FIELD(arg0,f32*,0x68)>=lbl_80572CF0) {
 M2C_FIELD(arg0,s32*,0x64)=4;break;
 }
 if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572CF4)break;
 M2C_FIELD(target,u32*,0xb0)&=~4;
 M2C_FIELD(arg0,f32*,0x68)=lbl_80572CE8;
 M2C_FIELD(arg0,s32*,0x64)++;
 case 3:
 if(!lbl_8056FF40 || !fn_80188764())pressed=0;
 else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
 if(pressed){M2C_FIELD(arg0,s32*,0x64)=4;break;}
 if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572CF8)break;
 M2C_FIELD(arg0,s32*,0x64)++;
 case 4:
 M2C_FIELD(target,u32*,0xb0)&=~4;
 fn_80194C3C(arg0);break;
 }
 if(M2C_FIELD(arg0,s32*,0x74) && (M2C_FIELD(lbl_8056FF88,u32*,4)&0x20000000)) {
 M2C_FIELD(arg0,s32*,0x74)=0;
 fn_8016FB80(2);fn_8016F954(M2C_FIELD(arg0,s32*,0x6c));
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)step=lbl_80572CE8;
 else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 M2C_FIELD(arg0,f32*,0x68)+=step;
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_80136194(s32 arg0, s32 arg1) {
    s32 fn_801361F0();
    s32 fn_801C8110();

    if ((arg1 == 9) && (fn_801361F0() == 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_801361F0(void *arg0) {
 u32 fn_800B4718(void *); u32 fn_801CC50C(void*,s32,void*);
 s32 fn_80136434(void*,void*); s32 fn_80137004(void*);
 void *fn_8016CD18(void*,s32); s32 fn_801866F0(void*,s32);
   s32 fn_801CC868(s32,s32); M2C_UNK fn_8019C7D0(void*,u32,s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
 extern u8 lbl_803BF320[]; extern s32 lbl_8056FFBC,lbl_8056FF88;
 extern void *lbl_8056FF68; extern f32 lbl_80572CFC;
 void *objects[100]; s32 params[8];
 u8 *state; void *actor,*obj,*manager; u32 count,old; s32 result;
 params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
 params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
 actor=M2C_FIELD(arg0,void **,0x4C);
 state=(u8*)actor+0x4CC;
 params[6]=M2C_FIELD(actor,s32 *,0x90);
 count=fn_801CC50C(objects,99,params);
 if(fn_800B4718((u8*)M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x238)+0x7AC)<=count) {
 fn_8000ECA8(lbl_803BF320+0x39,fn_800B4718((u8*)M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x238)+0x7AC));
 return 0; }
 fn_8037EEDC((s32)state,0,0x48);
 M2C_FIELD(state,s32 *,8)=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x454);
 M2C_FIELD(state,s32 *,12)=fn_801C113C(M2C_FIELD(arg0,void **,0x4C));
 if(fn_80136434(arg0,state)==0) {fn_8000ECA8(lbl_803BF320+0x5E,M2C_FIELD(arg0,s32 *,0x14)); return 0;}
 obj=fn_8016CD18(M2C_FIELD(lbl_8056FFBC,void **,0x64),M2C_FIELD(state,s32 *,0));
 if(!obj) return 0;
 M2C_FIELD(state,Vec4i_ED64 *,0x24)=M2C_FIELD(obj,Vec4i_ED64 *,0x294);
 M2C_FIELD(state,Vec4i_ED64 *,0x34)=M2C_FIELD(obj,Vec4i_ED64 *,0x2A4);
 M2C_FIELD(state,f32 *,0x44)=M2C_FIELD(obj,f32 *,0x2B4);
 manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void **,0x80):0;
 result=fn_801866F0(manager,M2C_FIELD(state,s32 *,8));
 if(result) {
 old=M2C_FIELD(lbl_8056FF68,u32 *,8);
   if(M2C_FIELD(state,u32 *,8)!=old) fn_8019C7D0((void*)lbl_8056FF88,M2C_FIELD(state,u32 *,8),0);
  result=((s32 (*)(s32,void*,void*,void*,s32,s32,f32))fn_80142D94)(result,state+0x10,state+0x24,state+0x10,1,fn_801CC868(M2C_FIELD(state,s32 *,12),M2C_FIELD(state,s32 *,0)),lbl_80572CFC);
  if(M2C_FIELD(state,u32 *,8)!=old) fn_8019C7D0((void*)lbl_8056FF88,old,0);
 } else result=fn_80137004(arg0);
 return result;
}

#pragma cplusplus on
extern "C" s32 fn_80136434(void *arg0,void *arg1) {
extern const f32 lbl_80572D00,lbl_80572D04,lbl_80572D08,lbl_80572D0C,lbl_80572D10,lbl_80572CE8,lbl_80572D14,lbl_80572D18,lbl_80572D1C,lbl_80572D20,lbl_80572D30,lbl_80572D34,lbl_80572D38,lbl_80572D3C;
extern const f64 lbl_80572D28;
extern u8 lbl_803BF320[];
extern const f32 lbl_803BF2E0[];
s32 fn_8019F8C0(s32);s32 fn_8019F364(s32,s32);s32 fn_8019F2E8(s32,s32,s32);s32 fn_8039E1C8(s32);
u32 fn_800B4718(void*);u32 fn_801CC50C(void*,s32,void*);s32 fn_801C113C(void*);s32 fn_801CC49C(void*,void*);s32 fn_801CE0D8(s32);
M2C_UNK fn_8000ED4C(char*,...);
M2C_UNK fn_803A1240(void*,void*,void*);M2C_UNK fn_803A1100(void*,void*);void fn_803A12B0(void*,void*,f32);M2C_UNK fn_803A11D0(f32*,f32*,s32);
s32 items2[100],spec2[8],items[8],spec[8];
Vec4i_ED64 direction,position,scaled,tmp1,tmp2,tmp3;
f32 chance,weight;
u32 total,count,i,variant,left,index;
s32 required;
void *p;
chance=fn_8039E128(lbl_80572D00);
total=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),u32*,0x58);
M2C_FIELD(arg1,s32*,0)=0;
if(!total){fn_8000ED4C((char*)lbl_803BF320+0x88);return 0;}
required=1;
switch(fn_8019F8C0((s32)arg0+0x34)){
case 11:
 count=fn_8019F364(lbl_8056FFBC+0x64,0x74);
 if(count>=4){if(chance<=lbl_80572D04)M2C_FIELD(arg1,s32*,0)=0x74;}
 else if(count>=2){if(chance<=lbl_80572D08)M2C_FIELD(arg1,s32*,0)=0x74;}
 else M2C_FIELD(arg1,s32*,0)=0x74;
 if(!M2C_FIELD(arg1,s32*,0)){
 count=fn_8019F364(lbl_8056FFBC+0x64,0x68);
 if(count>=4){if(chance<=lbl_80572D0C)M2C_FIELD(arg1,s32*,0)=0x68;}
 else if(chance<=lbl_80572D10)M2C_FIELD(arg1,s32*,0)=0x68;
 }break;
case 14:
 weight=lbl_80572CE8;
 p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);if(p && !(M2C_FIELD(p,u32*,0xac)&0x1000))weight+=lbl_80572D00;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,4,0);if(p && !(M2C_FIELD(p,u32*,0xac)&0x1000))weight+=lbl_80572D00;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,5,0);if(p && !(M2C_FIELD(p,u32*,0xac)&0x1000))weight+=lbl_80572D00;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);if(p && !(M2C_FIELD(p,u32*,0xac)&0x1000))weight+=lbl_80572D00;
 if(chance<=lbl_80572D04*weight+lbl_80572D14){
 variant=M2C_FIELD(arg1,u32*,0xc);index=fn_8039E1C8(total);
 p=SelectionEntry36434(index,variant);M2C_FIELD(arg1,s32*,0)=M2C_FIELD(p,s32*,0x1c);
 }break;
case 17:
 count=fn_8019F364(lbl_8056FFBC+0x64,0x75);left=count;
 for(i=0;i<count;i++){p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x75,i);if(M2C_FIELD(p,s32*,0x454))left--;}
 if(left<=3)M2C_FIELD(arg1,s32*,0)=0x75;
 else if(chance<=lbl_80572D18)M2C_FIELD(arg1,s32*,0)=0x75;
 else if(chance<=lbl_80572D10)M2C_FIELD(arg1,s32*,0)=0x70;
 M2C_FIELD(arg1,s32*,8)=0;
 M2C_FIELD(arg1,s32*,0x20)=fn_8019F2E8(lbl_8056FFBC+0x64,0x4e26,0);
 index=fn_8039E1C8(4);
 CopyVec80136CB0((f32*)((u8*)arg1+16),lbl_803BF2E0+index*4);
 break;
case 18:
 count=fn_800B4718((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x238)+0x7b4);
 spec2[0]=0;spec2[1]=0;spec2[2]=-1;spec2[3]=8;spec2[4]=-1;spec2[5]=0;spec2[6]=-1;spec2[7]=4;
 p=M2C_FIELD(arg0,void**,0x4c);spec2[4]=M2C_FIELD(p,s32*,0x454);spec2[1]=M2C_FIELD(p,s32*,0x94);spec2[7]=1;
 if(fn_801CC50C(items2,99,spec2)>count && chance>lbl_80572D1C)break;
 M2C_FIELD(arg1,s32*,0x20)=0;required=0;
 if((u32)__cntlzw(fn_801C113C(M2C_FIELD(arg0,void**,0x4c)))>>5){
 M2C_FIELD(arg1,s32*,0)=0x70;
 SelectionVec36434((u8*)arg1+16,lbl_80572CE8,lbl_80572CE8,lbl_80572D20,lbl_80572D00);
 }else{
 M2C_FIELD(arg1,s32*,0)=fn_8039E128(lbl_80572D00)<=lbl_80572D28?0x2727:0x73;
 if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x454))
 SelectionVec36434((u8*)arg1+16,lbl_80572D30,lbl_80572CE8,lbl_80572D34,lbl_80572D00);
 else SelectionVec36434((u8*)arg1+16,lbl_80572D38,lbl_80572CE8,lbl_80572D34,lbl_80572D00);
 }
 if(!fn_8039E1C8(2))M2C_FIELD(arg1,f32*,0x18)=-M2C_FIELD(arg1,f32*,0x18);
 break;
case 19:
 if(chance<=lbl_80572D04)M2C_FIELD(arg1,s32*,0)=0x6f;
 else if(chance<=lbl_80572D0C)M2C_FIELD(arg1,s32*,0)=0x70;
 break;
default:
 variant=M2C_FIELD(arg1,u32*,0xc);index=fn_8039E1C8(total);
 p=SelectionEntry36434(index,variant);M2C_FIELD(arg1,s32*,0)=M2C_FIELD(p,s32*,0x1c);
}
if(!M2C_FIELD(arg1,s32*,0))return 0;
p=0;
for(i=0;i<total;i++){
 p=SelectionEntry36434(i,M2C_FIELD(arg1,u32*,0xc));
 if(p){if(M2C_FIELD(p,s32*,0x1c)==M2C_FIELD(arg1,s32*,0)){M2C_FIELD(arg1,u32*,4)=i;break;}p=0;}
}
if(!p){s32 name=fn_801CE0D8(M2C_FIELD(arg1,s32*,0));fn_8000ED4C((char*)lbl_803BF320+0xb5,name,M2C_FIELD(arg1,s32*,0));return 0;}
if(!M2C_FIELD(arg1,s32*,0x20)){
spec[0]=0;spec[1]=0;spec[2]=-1;spec[3]=8;spec[4]=-1;spec[5]=0;spec[6]=-1;spec[7]=4;
spec[4]=M2C_FIELD(arg1,s32*,8);
count=fn_801CC49C(items,spec);if(count)M2C_FIELD(arg1,s32*,0x20)=items[fn_8039E1C8(count)];
}
if(required && !M2C_FIELD(arg1,s32*,0x20))return 0;
p=M2C_FIELD(arg0,void**,0x4c);
if(M2C_FIELD(p,s32*,0x94)==0x2720 || M2C_FIELD(p,s32*,0x94)==0x2714){
void *target=M2C_FIELD(arg1,void**,0x20);
if(target){
fn_803A1240(&tmp1,(u8*)target+0xbc,(u8*)p+0xbc);direction=tmp1;
fn_803A1100(&direction,&direction);
fn_803A12B0(&tmp2,&direction,lbl_80572D3C);scaled=tmp2;
fn_803A11D0((f32*)&tmp3,(f32*)((u8*)M2C_FIELD(arg0,void**,0x4c)+0xbc),(s32)&scaled);position=tmp3;
CopyVec80136CB0((f32*)((u8*)arg1+16),(f32*)&position);
}}
return 1;
}
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_80136CB0(void *arg0, f32 *out, f32 *in) {
 M2C_UNK fn_801C8D28(void*);s32 fn_801CC084(s32);s32 fn_803767F0(void*,s32);
 M2C_UNK fn_803787CC(void*,void*,void*);
 M2C_UNK fn_803A1240(void*,void*,void*);
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
 M2C_UNK fn_803A1100(void*,void*);
 void fn_803A12B0(void*,void*,f32);
 Bounds80136CB0 box;
 UnkVec4_1045 origin,normal,delta,cross,shift,neg,result,scaled,t1,t2,t3,t4,t5;
 void *actor=M2C_FIELD(arg0,void**,0x4c);
 u32 kind=M2C_FIELD(actor,u32*,0x4d4);
 void *row; u32 count;
 void **list; u32 i;
 void *other;
 s32 type,slot;
 f32 w,z,y,x;
 x=in[0];y=in[1];z=in[2];w=in[3];
 M2C_FIELD(out,volatile f32*,0)=x;
 M2C_FIELD(out,volatile f32*,4)=y;
 M2C_FIELD(out,volatile f32*,8)=z;
 M2C_FIELD(out,volatile f32*,12)=w;
 if(M2C_FIELD(actor,s32*,0x4d8)==1){
 row=(u8*)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20)+kind*0x17c;
 fn_803787CC(&origin,in,(u8*)row+0x70);
 fn_803A1240(&t1,in,&origin);delta=t1;
 fn_803A1018((f32*)&cross,(f32*)((u8*)row+0x80),(f32*)&delta);
 fn_803A1018((f32*)&normal,(f32*)&cross,(f32*)((u8*)row+0x80));
 t2.x=-normal.x;t2.y=-normal.y;t2.z=-normal.z;t2.w=normal.w;
 neg=t2;normal.x=neg.x;normal.y=neg.y;normal.z=neg.z;normal.w=neg.w;
 fn_803A1100(&normal,&normal);
 type=fn_801CC084(M2C_FIELD(actor,s32*,0x4cc));
 if((u32)(type-1)<=1)goto category_one;
 if(type==0 || type==8)goto category_two;
 if(type==4)goto category_one;
 goto category_zero;
category_two: slot=2;goto category_done;
category_one: slot=1;goto category_done;
category_zero: slot=0;
category_done:
 fn_803A12B0(&t3,&normal,M2C_FIELD((u8*)row+slot*0x24,f32*,0x24));scaled=t3;
 fn_803A1240(&t4,&origin,&scaled);result=t4;
 out[0]=result.x;out[1]=result.y;out[2]=result.z;out[3]=result.w;
 }
 box=M2C_FIELD(actor,Bounds80136CB0*,0x4f0);
 fn_803A1240(&t5,out,&box);shift=t5;
 box.a.x+=shift.x;box.a.z+=shift.z;box.b.x+=shift.x;box.b.z+=shift.z;
 box.a.y+=shift.y;box.b.y+=shift.y;
 box.a.y+=box.offset;box.b.y+=box.offset;
 list=(void**)((u8*)lbl_8056FFBC+0x228);count=M2C_FIELD(lbl_8056FFBC,u32*,0x3b4);
 for(i=0;i<count;list++,i++){
 other=*list;
 if(kind==M2C_FIELD(other,u32*,0x454)){
 fn_801C8D28(other);
 if(fn_803767F0((u8*)other+0x244,(s32)&box))return 0;
 }
 }
 return 1;
}
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" s32 fn_80137004(void *arg0) {
    s32 fn_80136CB0(void *, f32 *, f32 *);
    f32 fn_80381588(u32);
    extern const f32 lbl_80572D40;
    u8 *base;
    f32 *vec;
    void *obj;
    u32 i;
    f32 dist, step;
    f32 tmp[4];
    f32 v[4];

    base = (u8 *) M2C_FIELD(arg0, void **, 0x4C);
    vec = (f32 *) (base + 0x4DC);
    obj = base;
    if (fn_80136CB0(arg0, tmp, vec) == 0) {
        if (M2C_FIELD(obj, s32 *, 0x4CC) != 0x2715) {
            step = lbl_80572D40;
            for (i = 0; i < 5; i++) {
                dist = fn_80381588(i);
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[0] -= step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[0] += step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[2] -= step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[2] += step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
            }
        }
        return 0;
    }
writeback:
    M2C_FIELD(obj, f32 *, 0x4DC) = tmp[0];
    M2C_FIELD(obj, f32 *, 0x4E0) = tmp[1];
    M2C_FIELD(obj, f32 *, 0x4E4) = tmp[2];
    M2C_FIELD(obj, f32 *, 0x4E8) = tmp[3];
    return 1;
}
#pragma cplusplus reset
#pragma pop

#pragma dont_inline on
M2C_UNK fn_801371D8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80137250(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                if (arg0 != NULL) {
                    fn_8019A2F0((char *)arg0 + 0x34, 0);
                    fn_80017824(arg0, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_801372C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                if (arg0 != NULL) {
                    fn_8019A2F0((char *)arg0 + 0x34, 0);
                    fn_80017824(arg0, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80137338(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_801373A4(s32 arg0) {
    M2C_UNK fn_801371D8();
    fn_801371D8(arg0 - 0x34);
}

void fn_801373AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80135900(void *, s32);
    fn_80135900((void *)(arg0 - 0x34), arg1);
}

void fn_801373B4(s32 arg0) {
    M2C_UNK fn_80137250();
    fn_80137250(arg0 - 0x34);
}

void fn_801373BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801372C4(void *, s32);
    fn_801372C4((void *)(arg0 - 0x34), arg1);
}

void fn_801373C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137338(s32, s32);
    fn_80137338(arg0 - 0x34, arg1);
}

void fn_801373CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013743C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013743C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FFCDC[];
void *fn_8013743C(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FFCDC;
    *(void **)((char *)arg0 + 0x34) = lbl_803FFCDC + 0x38;
    return arg0;
}

void fn_80137480(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_801374BC(s32 arg0) {
    s32 fn_80137934(s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B41DC(s32, s32);
    M2C_UNK fn_801B4214(s32, s32);
    M2C_UNK fn_803ABC68();

    if (fn_801B4334(arg0, 0x186A0) != 0) {
        if (fn_80137934(arg0) == 0) {
            fn_801B41DC(arg0, 0x186A0);
        } else {
            fn_801B4214(arg0, 0x186A0);
            fn_803ABC68(arg0);
        }
    }
}

void *fn_80137534(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80137A78();
    void *obj;

    if (arg1 == 0x15) {
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            return fn_80137A78(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_801375B4(s32 arg0) {
    M2C_UNK fn_801BFFF8(s32);
    void fn_801379A4(s32, M2C_UNK);

    fn_801BFFF8(arg0);
    if (M2C_FIELD(arg0, u32 *, 0xAC) & 1) {
        fn_801379A4(arg0, 1);
    } else {
        fn_801379A4(arg0, 0);
    }
}

void fn_80137608(s32 arg0) {
    void fn_801379A4(s32, M2C_UNK);
    M2C_UNK fn_801C01AC();
    fn_801C01AC();
    fn_801379A4(arg0, 1);
}

#pragma dont_inline on
M2C_UNK fn_80137640(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_80137688(s32);

    fn_801BC2B8(arg0);
    if (arg1 == 0) {
        fn_80137688(arg0);
    }
}

M2C_UNK fn_80137688(s32 arg0_) {
    typedef struct { s32 w[4]; } W4;
    M2C_UNK fn_8019F2E8();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAD48();
    M2C_UNK fn_801CBE8C();
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E528();
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8();
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572D48;
    void *arg0 = (void *)arg0_;
    f32 mtx[12];
    f32 vec[4];
    W4 pos;
    void *src;
    void *obj;
    void *table;
    void *entry;
    void *eff;
    void *p;
    u32 index;
    s32 value;
    u32 b0, a4;

    if (M2C_FIELD(arg0, u32 *, 0xAC) & 1) return;
    obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7532, 0);
    if (obj == NULL) return;
    src = (u8 *)M2C_FIELD(arg0, void **, 0x240) + 0x18;
    fn_801C8D28(obj);
    fn_8039E5C8(vec, (u8 *)obj + 0x150, src);
    M2C_FIELD(arg0, f32 *, 0xBC) = vec[0];
    a4 = M2C_FIELD(arg0, u32 *, 0xA4) | 0x02000000;
    M2C_FIELD(arg0, f32 *, 0xC0) = vec[1];
    b0 = M2C_FIELD(arg0, u32 *, 0xB0) | 0x40;
    M2C_FIELD(arg0, f32 *, 0xC4) = vec[2];
    p = M2C_FIELD(arg0, void **, 0x240);
    M2C_FIELD(arg0, f32 *, 0xC8) = vec[3];
    M2C_FIELD(arg0, u32 *, 0xA4) = a4;
    M2C_FIELD(arg0, u32 *, 0xB0) = b0;
    M2C_FIELD(arg0, s32 *, 0xEC) = M2C_FIELD(p, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(p, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(p, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0xF8) = M2C_FIELD(p, s32 *, 0x34);
    M2C_FIELD(arg0, u32 *, 0xA4) = a4;
    M2C_FIELD(arg0, u32 *, 0xB0) = b0;
    fn_801CBE8C(arg0);
    fn_801C8D28(arg0);
    pos = M2C_FIELD(arg0, W4 *, 0xBC);
    fn_801CAD48(arg0, &pos, (u8 *)arg0 + 0x444, (u8 *)arg0 + 0x434, (u8 *)arg0 + 0x404);
    fn_801C8D28(arg0);
    fn_8039E528(vec, (u8 *)arg0 + 0x150);
    vec[0] = lbl_80572D48;
    vec[2] = lbl_80572D48;
    fn_8039E28C(mtx);
    fn_8039E544(mtx, vec);
    p = M2C_FIELD(arg0, void **, 0x240);
    fn_8039EA48(mtx, mtx, M2C_FIELD(p, s32 *, 0x28), M2C_FIELD(p, s32 *, 0x2C), M2C_FIELD(p, s32 *, 0x30));
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(arg0, 0x43);
        table = M2C_FIELD(arg0, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            value = 0;
        }
    }
    eff = fn_801B3700(arg0, value, 0x186A0, 0);
    fn_8039E270((u8 *)eff + 0x114, mtx);
    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(arg0, 0x44);
        table = M2C_FIELD(arg0, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            value = 0;
        }
    }
    eff = fn_801B3700(arg0, value, 0x186A0, 0);
    fn_801B3040(eff, M2C_FIELD(arg0, s32 *, 0x90), -1);
}

s32 fn_80137934(s32 arg0) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = NULL;
    }
    if (M2C_FIELD(var_r3, s32 *, 0x4C) & 2) {
        return 0;
    }
    if (M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(lbl_8056FF68, s32 *, 0);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    if ((temp_r0 == 4) && (temp_r3 == 0)) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
extern "C" void fn_801379A4(s32 arg0, s32 arg1) {
#pragma cplusplus off
    extern s32 lbl_8056FFBC;
    s32 i;
    s32 obj;
    s32 q;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x60) != 0) {
        q = lbl_8056FFBC + 0x64;
        if ((M2C_FIELD(lbl_8056FFBC, s32 *, 0x224) == 0 ? 0 : M2C_FIELD(q, s32 *, 0x34)) != 0) {
            i = 0;
            for (obj = Lookup379A4(q, M2C_FIELD(arg0, s32 *, 0x94), 0); (u32) obj != (u32) arg0;
                 obj = fn_8019F208(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x94), i)) {
                i++;
            }
            if (i < 8) {
                obj = fn_80175CC0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
                if (obj != 0) {
                    fn_801752C8(obj, (s16) i, arg1);
                }
            }
        }
    }
#pragma cplusplus on
}
#pragma pop
void *fn_80137A78(void *arg0) {
    M2C_UNK fn_80192BB8();
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern u8 lbl_803FFC88[];
    void *temp_r31;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    fn_80192BB8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FFC88;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FFC88 + 0x38;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    temp_r31 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r31, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r31, 0x45);
        temp_r5 = M2C_FIELD(temp_r31, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3040(fn_801B3700((void *) M2C_FIELD(arg0, s32 *, 0x4C), var_r4, 0x186A1, 0), M2C_FIELD((void *) M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), -1);
    return arg0;
}

#pragma dont_inline off

void fn_80137B6C(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80192CA0(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A1);
    fn_80192CA0(arg0);
}

#pragma dont_inline on
M2C_UNK fn_80137BAC(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_80137C94(s32 arg0) {
    M2C_UNK fn_80137BAC();
    fn_80137BAC(arg0 - 0x34);
}

void fn_80137C9C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137640(s32, s32);
    fn_80137640(arg0 - 0x34, arg1);
}

void fn_80137CA4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137C24(void *, s32);
    fn_80137C24((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_80137C24(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80137CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80137D1C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80137D1C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FFE48[];
void *fn_80137D1C(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FFE48;
    *(void **)((char *)arg0 + 0x34) = lbl_803FFE48 + 0x38;
    return arg0;
}

void *fn_80137D60(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FFDC0[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FFDC0;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FFDC0 + 0x38;
    }
    return temp_r3;
}

void *fn_80137DC4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803FFE1C[];
    extern const f32 lbl_80572D50;

    fn_801474CC(arg0, arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FFE1C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FFE1C + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D50;
    fn_8000ECA8(lbl_803BF418);
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_80137E30(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FFE1C;
        M2C_FIELD(arg0, u8 **, 0x14) = lbl_803FFE1C + 0xC;
        fn_8000ECA8(lbl_803BF418 + 0x20, lbl_803BF418, lbl_803FFE1C);
        fn_80147574((void *)arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
extern "C" void fn_80137EB4(void *arg0) {
f32 fn_800B4758(s32);
M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
M2C_UNK fn_801B3688(s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
extern s32 lbl_8056FF88, lbl_8056FFBC;
extern const f32 lbl_80572D50,lbl_80572D54;
void **scan;
s32 *count;
void **selected;
u8 *stage;
u32 total;
u32 i;
u32 j;
void *owner;
void *actor;
f32 angle,delta;
s32 pressed;
s32 state=M2C_FIELD(arg0,s32*,0x34);
if(state==0) goto state0;
if(state==1) goto state1;
if(state==2) goto state2;
if(state==3) goto state3;
if(state==4) goto state4;
goto update;
state0:
fn_801A5B18(M2C_FIELD(arg0,void**,0x2c),6,0,0,1,lbl_80572D50);
M2C_FIELD(arg0,s32*,0x34)++;
state1:
stage=(u8*)lbl_8056FFBC;
count=(s32*)(stage+0xbb4);
*--count=0;
selected=(void**)stage;
selected+=0x2ED;
total=M2C_FIELD((void*)lbl_8056FFBC,u32*,0x3b4);
scan=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<total;scan++,i++) {
actor=*scan;
M2C_FIELD(actor,u32*,0xa4)&=~0x01000000;
owner=M2C_FIELD(arg0,void**,0x2c);
if(owner!=actor && M2C_FIELD(owner,u32*,0x454)==M2C_FIELD(actor,u32*,0x454) && SelectionIsInactive(actor)) {
M2C_FIELD(actor,u32*,0xa4)|=0x01000000;
selected[*count]=actor;
(*count)++;
}
}
if(*count==0) {M2C_FIELD(arg0,s32*,0x34)=4;goto update;}
actor=M2C_FIELD(arg0,void**,0x2c);
fn_801BFED8(actor,M2C_FIELD(actor,s16*,0x7e));
fn_801B1148(M2C_FIELD(arg0,s32*,0x2c),0x43,1,-1);
M2C_FIELD(arg0,ActorVt**,0x2c)->v18(12);
M2C_FIELD(arg0,ActorVt**,0x2c)->v18(16);
owner=lbl_8056FF88?M2C_FIELD((void*)lbl_8056FF88,void**,0x88):0;
if(!owner) return;
angle=-fn_800B4758(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),s32*,0x238)+0x7ac);
for(j=0;j<(u32)*count;selected++,j++) {
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),s32*,0x90),M2C_FIELD(*selected,s32*,0x90),0,1,lbl_80572D50,angle,lbl_80572D50);
}
M2C_FIELD(arg0,ActorVt**,0x2c)->v44(0x19,1,-1);
M2C_FIELD(arg0,f32*,0x38)=lbl_80572D50;
M2C_FIELD(arg0,s32*,0x34)++;
state2:
if(!fn_801B3688(M2C_FIELD(arg0,s32*,0x2c),0x43)) {
if(!(lbl_80572D54<=M2C_FIELD(arg0,f32*,0x38))) goto update;
if(!lbl_8056FF40 || !fn_80188764()) pressed=0;
else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(!pressed) goto update;
}
M2C_FIELD(arg0,ActorVt**,0x2c)->v45(0x19);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x2c),0x43);
M2C_FIELD(arg0,ActorVt**,0x2c)->v18(17);
M2C_FIELD(arg0,ActorVt**,0x2c)->v18(13);
M2C_FIELD(arg0,ActorVt**,0x2c)->v18(14);
M2C_FIELD(arg0,s32*,0x34)++;
state3:
if(M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)==2) goto update;
M2C_FIELD(arg0,s32*,0x34)++;
state4:
M2C_FIELD(arg0,u32*,4)|=0x08000000;
update:
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000) delta=lbl_80572D50;
else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x38)+=delta;
}
#pragma pop

#pragma dont_inline off

s32 fn_80138240(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80138258(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_80138270(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80137DC4(void *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80137DC4(temp_r3, (s32) temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
void *fn_80138348(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_801383B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801382D0(void *, s32);
    fn_801382D0((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_801382D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_801383BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137E30(void *, s32);
    fn_80137E30((void *)(arg0 - 0x14), arg1);
}

void fn_801383C4(s32 arg0, s32 arg1) {
    void *fn_80138348(void *, s32);
    fn_80138348((char *) arg0 - 0x34, arg1);
}

void fn_801383CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013843C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013843C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013843C(void *arg0) {
    extern u8 lbl_8040000C[];
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *obj;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040000C;
    M2C_FIELD(arg0, void **, 0x34) = lbl_8040000C + 0x38;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    obj = fn_801B3700(arg0, var_r4, 0x2710, 0);
    M2C_FIELD(obj, s32 *, 0x110) = 0xBB8;
    return arg0;
}

void fn_80138508(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x2710);
    fn_801A47CC(arg0);
}

void fn_80138540(s32 arg0) {
    M2C_UNK fn_801B4334(s32, s32);
    s32 fn_801385D8();
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_803ABC68(void *);
    s32 p;

    p = fn_801B4334(arg0, 0x2710);
    if (p != 0) {
        if (fn_801385D8(arg0) == 0) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
            return;
        }
        M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        fn_801C8D28((void *)arg0);
        fn_8039E270((void *)(p + 0x114), (void *)(arg0 + 0x150));
        M2C_FIELD(p, s32 *, 0xE8) |= 2;
        fn_803ABC68((void *)arg0);
    }
}

s32 fn_801385D8(void) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = NULL;
    }
    if (M2C_FIELD(var_r3, s32 *, 0x4C) & 2) {
        return 0;
    }
    temp_r0 = M2C_FIELD(lbl_8056FF68, s32 *, 0);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    if ((temp_r0 == 4) && (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
void fn_80138630(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    void fn_801386A0(s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;

    fn_801BC2B8(arg0);
    switch (arg1) {
    case 0:
        fn_801386A0(arg0);
        break;
    case 0x3D:
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x250) = 0;
        }
        break;
    }
}

void fn_801386A0(s32 arg0) {
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 temp_r3;
    u32 count;
    s32 scaled;

    temp_r3 = fn_801B4334(arg0, 0x2710);
    if (temp_r3 != 0) {
        if (M2C_FIELD(arg0, u32 *, 0xAC) & 1) {
            fn_801B3A84(arg0, 0x2710);
        } else {
            count = M2C_FIELD(arg0, u32 *, 0x9C);
            if (count != 0) {
                if (count > 3) {
                    count = 3;
                }
                scaled = count * 2;
                fn_8001B480(temp_r3 + 0x14, 0x3E8, 0x64, scaled);
                fn_8001B480(temp_r3 + 0x14, 0x3EA, 0x64, scaled);
            }
        }
    }
}

#pragma pop

s32 fn_80138744(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80138868(void *, void *, s32, s32, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        if (M2C_FIELD(arg0, u32 *, 0x9C) >= 3 && lbl_8056FF6C == 0) {
            v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240) - 1;
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = v;
            }
        }
        p = fn_8001787C(0x80);
        if (p != NULL) {
            p = fn_80138868(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void *fn_80138804(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FFF30[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FFF30;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FFF30 + 0x38;
    }
    return temp_r3;
}

void *fn_80138868(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803FFFB8[];
    extern const f32 lbl_80572D58;

    fn_80192BB8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FFFB8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FFFB8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572D58;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80572D58;
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x18;
    return arg0;
}

#pragma push
void fn_801388CC(void *arg0) {
    typedef struct { f32 x, y, z, w; } Vec4f;
    s32 fn_8001B354(void *, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_80192DD4(void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern void *lbl_8056FFC8;
    extern const Vec4f lbl_803BF458;
    extern const f32 lbl_80572D58;
    extern const f32 lbl_80572D5C;
    extern const f32 lbl_80572D60;
    extern const f32 lbl_80572D64;
    extern const f32 lbl_80572D68;
    extern const f32 lbl_80572D6C;
    u8 *obj;
    s32 n;
    f32 dt;
    f32 v;
    Vec4f c;

    obj = (u8 *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    if (obj == NULL) {
        fn_80192DD4(arg0);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x74)) {
    case 0:
        CallUnk4CCV06(obj + 0x14, 0x3EA);
        SelectionSet(obj, 0x3E9);
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x9C);
        if (n > 3) n = 3;
        if (n < 0) n = 0;
        fn_8001B480((s32)(obj + 0x14), 0x3E9, 0x64, n);
        fn_801A1818(0x1F, 0, 1, -1, lbl_80572D58);
        M2C_FIELD(arg0, s32 *, 0x74)++;
        break;
    case 1:
        if (fn_8001B354(obj + 0x14, 0x3E9) != 0) break;
        M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80572D58;
        M2C_FIELD(arg0, s32 *, 0x74)++;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x7C) < lbl_80572D5C) break;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
        M2C_FIELD(arg0, s32 *, 0x74)++;
    case 3:
        fn_80192DD4(arg0);
        break;
    }
    if (M2C_FIELD(arg0, f32 *, 0x7C) >= lbl_80572D60) {
        f32 a = M2C_FIELD(arg0, f32 *, 0x78) * lbl_80572D68 + lbl_80572D64;
        c = lbl_803BF458;
        M2C_FIELD(obj, s32 *, 0xA4) = 1;
        c.w = a;
        M2C_FIELD(obj, f32 *, 0xB4) = c.w;
        M2C_FIELD(obj, f32 *, 0xA8) = c.x;
        M2C_FIELD(obj, f32 *, 0xAC) = c.y;
        M2C_FIELD(obj, f32 *, 0xB0) = c.z;
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
        else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572D6C * dt + M2C_FIELD(arg0, f32 *, 0x78);
        if (v > lbl_80572D64) v = lbl_80572D64;
        if (v < lbl_80572D58) v = lbl_80572D58;
        M2C_FIELD(arg0, f32 *, 0x78) = v;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x7C) += dt;
}
#pragma pop

s32 fn_80138B2C(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 10) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x9C) <= 3;
    }
    return fn_801C8110(arg0, arg1);
}

#pragma cplusplus on
extern "C" void *fn_80138B60(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_801B4334(s32, s32);
    void fn_8001B480(void *, s32, s32, s32);
    extern u8 lbl_803FFF8C[];
    extern u8 lbl_803BF468[];
    extern const f32 lbl_80572D58;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    void *obj;
    s32 ret;
    s32 count;
    s32 len;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FFF8C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FFF8C + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    count = M2C_FIELD(obj, s32 *, 0x9C);
    ret = fn_801B4334((s32) obj, 0x2710);
    if (ret != 0 && count != 0) {
        len = count * 2 - 1;
        fn_8001B480((void *) (ret + 0x14), 0x3E8, 0x64, len);
        fn_8001B480((void *) (ret + 0x14), 0x3EA, 0x64, len);
    }
    if ((u32) count == 3) {
        if (lbl_8056FF6C == 0) {
            s32 v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240) + 1;
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = v;
            }
        }
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x250) = 1;
        }
        obj = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(obj, s32 *, 0x48) = 2;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(obj, s32 *, 0x54) |= 0x10;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(obj, s32 *, 0xAC) |= 0x200;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        ((ActorVt *) obj)->v44(0x1B, 1, -1);
    } else {
        s32 a;
        a = 0x1A;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        if ((u32) count == 1) {
            a = 0x19;
        }
        ((ActorVt *) obj)->v44(a, 1, -1);
    }
    fn_8000ECA8(lbl_803BF468);
    return arg0;
    #pragma cplusplus reset
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void *fn_80138CF4(void *arg0, s32 arg1) {
    extern u8 lbl_803FFF8C[];
    extern u8 lbl_803BF468[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FFF8C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FFF8C + 0xC;
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x19);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
        fn_8000ECA8(lbl_803BF468 + 0x20);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_8001B480(void *, s32, s32, s32);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off
extern "C" void fn_80138DA8(void *arg0) {
    extern const f32 lbl_80572D58, lbl_80572D70, lbl_80572D74;
    f32 dt;
    s32 flag;
    void *t;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572D58);
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, s32 *, 0x34)++;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x38) >= lbl_80572D70) {
            if (!lbl_8056FF40 || !fn_80188764()) flag = 0;
            else flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (flag) {
                t = (void *) fn_801B4334((s32) M2C_FIELD(arg0, void **, 0x2C), 0x2710);
                fn_8001B480((u8 *) t + 0x14, 0x3E8, 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x9C) * 2);
                fn_8001B480((u8 *) t + 0x14, 0x3EA, 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x9C) * 2);
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_80572D74) break;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2:
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x38) += dt;
}
#pragma opt_propagation reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus reset
#pragma pop

s32 fn_80138F4C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80138F64(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80138B60(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80138B60(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
void *fn_801390AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_80139118(s32 arg0, s32 arg1) {
    M2C_UNK fn_80138FC4(void *, s32);
    fn_80138FC4((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_80138FC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80139120(s32 arg0, s32 arg1) {
    void fn_80138630(s32, s32);
    fn_80138630(arg0 - 0x34, arg1);
}

void fn_80139128(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013903C(void *, s32);
    fn_8013903C((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8013903C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80139130(s32 arg0) {
    void *fn_80138CF4();
    fn_80138CF4(arg0 - 0x14);
}

void fn_80139138(s32 arg0, s32 arg1) {
    void *fn_801390AC(void *, s32);
    fn_801390AC((char *) arg0 - 0x34, arg1);
}

void fn_80139140(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013953C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x520);
    if (temp_r3 != NULL) {
        fn_8013953C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma global_optimizer off
s32 fn_801392DC(void *arg0, void *arg1) {
u32 fn_800B4718(void *);
u32 fn_801CC50C(void *,s32,void *);
extern const f32 lbl_803BF4A8[][4];
s32 params[8]; void *objects[100];
void **p; u32 count,i,total; s32 flag; f32 *v; s32 index;
params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
params[6]=M2C_FIELD(arg0,s32 *,0x90);
count=fn_801CC50C(objects,0x63,params);
p=objects; total=count;
for(i=0;i<total;p++,i++) {
flag=fn_801C113C(*p)==1;
if(flag) count--;
}
if(fn_800B4718((u8*)M2C_FIELD(arg0,void **,0x238)+0x7AC)>count){
M2C_FIELD(arg1,s32 *,0)=0x65;
M2C_FIELD(arg1,s32 *,4)=1;
index=fn_8039E1C8(6);
M2C_FIELD(arg1,s32 *,8)=1;
v=(f32 *)lbl_803BF4A8[index];
M2C_FIELD(arg1,f32 *,0x10)=lbl_803BF4A8[index][0];
M2C_FIELD(arg1,f32 *,0x14)=lbl_803BF4A8[index][1];
M2C_FIELD(arg1,f32 *,0x18)=lbl_803BF4A8[index][2];
M2C_FIELD(arg1,f32 *,0x1C)=lbl_803BF4A8[index][3];
M2C_FIELD(arg1,s32 *,0xC)=0;
return 1;
}
return 0;
}
#pragma global_optimizer reset
s32 fn_8013940C(void *arg0, void *arg1) {
u32 fn_800B4718(void *);
u32 fn_801CC50C(void *,s32,void *);
extern const f32 lbl_803BF4A8[][4];
s32 params[8]; void *objects[100];
void **p; u32 count,i,total; s32 flag; s32 index;
params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
params[6]=M2C_FIELD(arg0,s32 *,0x90);
count=fn_801CC50C(objects,0x63,params);
p=objects; total=count;
for(i=0;i<total;p++,i++) {
flag=fn_801C113C(*p)==0;
if(flag) count--;
}
if(fn_800B4718((u8*)M2C_FIELD(arg0,void **,0x238)+0x7B4)>count){
M2C_FIELD(arg1,s32 *,0)=0x6A;
M2C_FIELD(arg1,s32 *,4)=2;
index=fn_8039E1C8(6);
M2C_FIELD(arg1,f32 *,0x10)=lbl_803BF4A8[index][0];
M2C_FIELD(arg1,f32 *,0x14)=lbl_803BF4A8[index][1];
M2C_FIELD(arg1,f32 *,0x18)=lbl_803BF4A8[index][2];
M2C_FIELD(arg1,f32 *,0x1C)=lbl_803BF4A8[index][3];
M2C_FIELD(arg1,s32 *,8)=0;
M2C_FIELD(arg1,s32 *,0xC)=1;
return 1;
}
return 0;
}

s32 fn_801391B0(void *arg0, void *arg1) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BF4A8[][4];
    f32 r;
    u32 count;
    void **list;
    void **p;
    const f32 *region;
    void *obj;
    u32 i;
    u32 j;
    s32 found;

    r = M2C_FIELD(arg0, f32 *, 0x264);
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    region = lbl_803BF4A8[0];
    for (i = 0; i < 6; i++) {
        found = 1;
        p = list;
        for (j = 0; j < count; j++, p++) {
            obj = *p;
            if (M2C_FIELD(obj, u32 *, 0x454) == 1
                && region[0] - r <= M2C_FIELD(obj, f32 *, 0xBC)
                && M2C_FIELD(obj, f32 *, 0xBC) <= region[0] + r
                && region[1] - r <= M2C_FIELD(obj, f32 *, 0xC0)
                && M2C_FIELD(obj, f32 *, 0xC0) <= region[1] + r
                && region[2] - r <= M2C_FIELD(obj, f32 *, 0xC4)
                && M2C_FIELD(obj, f32 *, 0xC4) <= region[2] + r) {
                found = 0;
                break;
            }
        }
        if (found != 0) {
            M2C_FIELD(arg1, s32 *, 0) = 0x2715;
            M2C_FIELD(arg1, s32 *, 4) = 0;
            M2C_FIELD(arg1, f32 *, 0x10) = region[0];
            M2C_FIELD(arg1, f32 *, 0x14) = region[1];
            M2C_FIELD(arg1, f32 *, 0x18) = region[2];
            M2C_FIELD(arg1, f32 *, 0x1C) = region[3];
            M2C_FIELD(arg1, s32 *, 8) = 1;
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            return 1;
        }
        region += 4;
    }
    return 0;
}

void *fn_8013953C(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_80400248[];

    fn_801A3E10();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80400248;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80400248 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 0x54);
    return arg0;
}

void fn_80139590(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma cplusplus on
extern "C" void fn_801395CC(ActorVt *arg0) {
    extern s32 lbl_8056FFBC;
    s32 x;
    s32 y;

    if (arg0->v25() != 0 && M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) == 0) {
        x = M2C_FIELD(arg0, s32 *, 0xF0) + 0xB6;
        y = M2C_FIELD(arg0, s32 *, 0xF4);
        Actor_SetF0F4(arg0, x, y);
        if (x >= 0x10000) {
            Actor_SetF0F4(arg0, x - 0x10000, y);
        }
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw on
void *fn_8013966C(void *arg0,s32 arg1,s32 arg2,s32 arg3){
void *fn_8001787C(s32);
void *fn_801398D4(void *);
void *fn_80139FE8(void *);
M2C_UNK fn_80193AF0();
extern u8 lbl_804001F4[];
void *p;
if(M2C_FIELD(arg0,u32 *,4)&0x40000000)return NULL;
switch(arg1){
case 5:p=fn_8001787C(0x68);if(p){
fn_80193AF0(p,arg0,arg1,arg2,arg3);
M2C_FIELD(p,void **,0x10)=lbl_804001F4;
M2C_FIELD(p,void **,0x34)=lbl_804001F4+0x38;
}return p;
case 26:p=fn_8001787C(0x74);if(p)p=((void *(*)())fn_801398D4)(p,arg0,arg1,arg2,arg3);return p;
case 21:p=fn_8001787C(0x74);if(p)p=((void *(*)())fn_80139FE8)(p,arg0,arg1,arg2,arg3);return p;
}
return NULL;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset
void *fn_80139768(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_804000F0[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_804000F0;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_804000F0 + 0x38;
    }
    return temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_801397CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    void fn_80139814();

    fn_801BC2B8(arg0);
    if (arg1 == 0) {
        fn_80139814(arg0);
    }
}

void fn_80139814(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0xAC) & 1)) {
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(arg0, 0x43);
            temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
            if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                }
            } else {
                var_r4 = 0;
            }
        }
        fn_801B3040(fn_801B3700(arg0, var_r4, 0x186A0, 0), M2C_FIELD(arg0, s32 *, 0x90), -1);
    }
}

#pragma cplusplus on
extern "C" void *fn_801398D4(void *arg0) {
    extern u8 lbl_804001A0[];
    extern const f32 lbl_80572D78;
    M2C_UNK fn_80194B70(void *);
    s32 fn_80139E24(void *, void *);
    void *fn_801B4334(void *, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 temp_r3;
    void *p;

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804001A0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804001A0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80572D78;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    temp_r3 = fn_80139E24(arg0, lbl_804001A0 + 0x38);
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r3;
    if (temp_r3 != 0) {
        p = fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 0x186A0);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
        }
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x44, 0, -1);
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x64) = 3;
    }
    return arg0;
}
#pragma cplusplus reset

void fn_801399A4(void *arg0) {
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80194C34(void *);
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x6C));
        if (temp_r3 != 0) {
            fn_801B3A84(temp_r3, 0x2C24);
        }
    }
    fn_80194C34(arg0);
}

void fn_80139A00(void *arg0) {
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_80194C38(s32);
    extern M2C_UNK lbl_8056FF88;
    extern void *lbl_8056FF68;
    void *temp_r3;

    temp_r3 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0xE8) &= ~8;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0 && lbl_8056FF88 != 0
        && M2C_FIELD(lbl_8056FF68, u32 *, 8) != M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x454)) {
        fn_8019C7D0((void *)lbl_8056FF88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x454), 0);
    }
    fn_80194C38((s32) arg0);
}

void fn_80139A8C(void *arg0) {
M2C_UNK fn_80194C3C(void*); s32 fn_8019F284(s32,s32);
M2C_UNK fn_801B3A84(s32,s32); M2C_UNK fn_8016FB80(s32); M2C_UNK fn_8016F954(s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
extern void *lbl_8056FF68; extern s32 lbl_8056FF88;
extern const f32 lbl_80572D78,lbl_80572D7C,lbl_80572D80,lbl_80572D84;
void *target,*actor,*entry,*table,*effect; u32 n; s32 data,pressed; f32 delta;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
target=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x6C));
switch(M2C_FIELD(arg0,s32*,0x64)){
case 0:
if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572D7C){
if(lbl_8056FF40==0 || fn_80188764()==0)pressed=0;
else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(!pressed)break;
if(!(M2C_FIELD(arg0,f32*,0x68)>=lbl_80572D80))break;
}
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x44);
#pragma cplusplus on
M2C_FIELD(arg0,ActorVt**,0x4C)->v45(0x19);
#pragma cplusplus reset
if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(target,u32*,0x454))fn_8019C7D0((void*)lbl_8056FF88,M2C_FIELD(target,u32*,0x454),0);
M2C_FIELD(arg0,s32*,0x64)=1;
case 1:
if(M2C_FIELD(target,s32*,0x94)==0x2715){
actor=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(actor,void**,0x21C)==0)data=0;
else{
n=fn_801B2D10(actor,0x46);table=M2C_FIELD(actor,void**,0x21C);
if(n>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+n*12;
if(entry){if(M2C_FIELD(entry,u8*,9)==0)data=0;else data=M2C_FIELD(entry,s32*,4);}else data=0;
}
effect=fn_801B3700(target,data,0x2C24,1);
fn_801C8D28(target);fn_8039E270((u8*)effect+0x114,(u8*)target+0x150);
M2C_FIELD(effect,u32*,0xE8)|=2;
}else{
actor=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(actor,void**,0x21C)==0)data=0;
else{
n=fn_801B2D10(actor,0x46);table=M2C_FIELD(actor,void**,0x21C);
if(n>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+n*12;
if(entry){if(M2C_FIELD(entry,u8*,9)<=1)data=0;else data=M2C_FIELD(entry,s32*,4)+12;}else data=0;
}
effect=fn_801B3700(target,data,0x2C24,1);
if((u32)__cntlzw(fn_801C113C(target))>>5){
#pragma cplusplus on
((V4*)((u8*)effect+0x14))->v03(0x3F2,1);
#pragma cplusplus reset
}else{fn_8016FB80(2);fn_8016F954(M2C_FIELD(arg0,s32*,0x6C));}
M2C_FIELD(target,u32*,0xB0)&=~4;
fn_801B3040(effect,M2C_FIELD(arg0,s32*,0x6C),-1);
}
M2C_FIELD(arg0,f32*,0x68)=lbl_80572D78;M2C_FIELD(arg0,s32*,0x64)++;break;
case 2:
if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572D84){
if(lbl_8056FF40==0 || fn_80188764()==0)pressed=0;else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(!pressed)break;
}
M2C_FIELD(arg0,s32*,0x64)++;
case 3:
M2C_FIELD(target,u32*,0xB0)&=~4;fn_80194C3C(arg0);break;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0xED00000)==0xED00000)delta=lbl_80572D78;
else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x68)+=delta;
}

#pragma global_optimizer off
s32 fn_80139E24(void *arg0, void *arg1) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    extern M2C_UNK lbl_8056FF88;
    extern char lbl_803BF508[];
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    M2C_UNK fn_801CBE8C(s32);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_801CE0D8(s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 out[3];
    Vec4f v;
    Vec4f t;
    Vec4f c;
    void *src;
    void *obj;
    s32 id;
    s32 flag;

    src = M2C_FIELD(arg0, void **, 0x4C);
    obj = fn_801C39F0(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0,
                      M2C_FIELD(src, s32 *, 0x90), M2C_FIELD(src, s32 *, 0x4D0),
                      M2C_FIELD(src, s32 *, 0x4D4), (u8 *)src + 0x4DC, (u8 *)src + 0x4EC, -1);
    if (!obj) {
        return 0;
    }
    M2C_FIELD(obj, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0x4DC);
    M2C_FIELD(obj, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0x4E0);
    M2C_FIELD(obj, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0x4E4);
    M2C_FIELD(obj, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0x4E8);
    M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
    fn_801CAC58(obj);
    flag = fn_801C113C(obj) == 1;
    if (flag) {
        v = M2C_FIELD(obj, Vec4f *, 0x434);
        c.x = -v.x;
        c.y = -v.y;
        c.z = -v.z;
        c.w = v.w;
        t = c;
        v.x = t.x;
        v.y = t.y;
        v.z = t.z;
        v.w = t.w;
        fn_800B3EF0(out, v.x, v.y, v.z);
        M2C_FIELD(obj, s32 *, 0xF0) = out[1];
    }
    fn_801CBE8C((s32)obj);
    fn_801C8D28(obj);
    M2C_FIELD(obj, u32 *, 0xB0) |= 4;
    M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(obj, s32 *, 0x90);
    id = M2C_FIELD(obj, s32 *, 0x94);
    fn_8000ECA8(lbl_803BF508, id, fn_801CE0D8(id), M2C_FIELD(arg0, s32 *, 0x6C));
    return 1;
}
#pragma global_optimizer reset
void *fn_80139FE8(void *arg0) {
    M2C_UNK fn_80192BB8();
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern u8 lbl_8040014C[];
    void *temp_r31;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;

    fn_80192BB8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040014C;
    M2C_FIELD(arg0, void **, 0x34) = lbl_8040014C + 0x38;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    temp_r31 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r31, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r31, 0x45);
        temp_r5 = M2C_FIELD(temp_r31, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    fn_801B3040(fn_801B3700((void *) M2C_FIELD(arg0, s32 *, 0x4C), var_r4, 0x186A1, 0), M2C_FIELD((void *) M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), -1);
    return arg0;
}

#pragma dont_inline off

void fn_8013A0DC(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80192CA0(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A1);
    fn_80192CA0(arg0);
}

s32 fn_8013A11C(s32 arg0, s32 arg1) {
    s32 fn_8013A178();
    s32 fn_801C8110();

    if ((arg1 == 9) && (fn_8013A178() == 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

#pragma push
#pragma scheduling 750
s32 fn_8013A178(void *arg0) {
f32 fn_8039E128(f32);
f32 fn_800B4758(s32);
s32 fn_801391B0(void*,void*);
s32 fn_801392DC(void*,void*);
s32 fn_8013940C(void*,void*);
void *fn_8016CD18(void*,s32);
s32 fn_801866F0(void*,s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
s32 fn_801CC868(s32,s32);
s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
s32 fn_801CC49C(void*,void*);
M2C_UNK fn_803A1240(void*,void*,void*);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
s32 fn_8039E1C8(s32);
extern s32 lbl_8056FFBC, lbl_8056FF88;
extern void *lbl_8056FF68;
extern const f32 lbl_80572D88;
extern f32 lbl_80572D8C, lbl_80572D90;
struct { s32 spec[8]; void *items[8]; } buf;
Vec4 e, d;
void *obj;
u8 *state;
f32 f30, f31, f1;
s32 r30, res, n;
u32 old;
f30 = fn_8039E128(lbl_80572D88);
f31 = fn_800B4758((s32)((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x238) + 0x7bc));
f1 = fn_800B4758((s32)((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x238) + 0x7c4));
state = (u8*)M2C_FIELD(arg0,void**,0x4c) + 0x4cc;
r30 = 1;
if (f30 <= f31) {
res = fn_801391B0(M2C_FIELD(arg0,void**,0x4c),state);
r30 = 0;
} else if (f30 <= f31 + f1) {
res = fn_801392DC(M2C_FIELD(arg0,void**,0x4c),state);
} else {
res = fn_8013940C(M2C_FIELD(arg0,void**,0x4c),state);
}
if (res == 0) return 0;
if (r30 != 0) {
obj = fn_8016CD18(M2C_FIELD(lbl_8056FFBC,void**,0x64), M2C_FIELD(state,s32*,0));
if (obj == 0) return 0;
M2C_FIELD(state,Vec4i_ED64*,0x30) = M2C_FIELD(obj,Vec4i_ED64*,0x294);
M2C_FIELD(state,Vec4i_ED64*,0x40) = M2C_FIELD(obj,Vec4i_ED64*,0x2a4);
M2C_FIELD(state,f32*,0x50) = M2C_FIELD(obj,f32*,0x2b4);
res = fn_801866F0(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80) : 0, M2C_FIELD(state,s32*,8));
if (res == 0) return 0;
old = M2C_FIELD(lbl_8056FF68,u32*,8);
if (M2C_FIELD(state,u32*,8) != old) fn_8019C7D0((void*)lbl_8056FF88, M2C_FIELD(state,u32*,8), 0);
res = ((s32 (*)(s32,void*,void*,void*,s32,s32,f32))fn_80142D94)(res, state+0x10, state+0x30, state+0x10, 1, fn_801CC868(M2C_FIELD(state,s32*,0xc), M2C_FIELD(state,s32*,0)), lbl_80572D8C);
if (M2C_FIELD(state,u32*,8) != old) fn_8019C7D0((void*)lbl_8056FF88, old, 0);
if (res == 0) return 0;
}
if (M2C_FIELD(state,s32*,0) == 0x65) {
buf.spec[0]=0; buf.spec[1]=0; buf.spec[2]=-1; buf.spec[3]=8;
buf.spec[4]=-1; buf.spec[5]=0; buf.spec[6]=-1; buf.spec[7]=4;
buf.spec[4]=M2C_FIELD(state,s32*,8);
n = fn_801CC49C(buf.items, buf.spec);
if (n != 0) {
f32 x, z;
obj = buf.items[fn_8039E1C8(n)];
fn_803A1240(&d, (u8*)obj+0xbc, state+0x10);
e = d;
x = e.x;
z = e.z;
M2C_FIELD(state,s32*,0x24) = fn_80381544(lbl_80572D90 * (f32) fn_8022457C(x, z));
}
}
return 1;
}
#pragma pop

void fn_8013A438(void *arg0) {
    M2C_UNK fn_80193BB0();
    fn_80193BB0();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) == 2) {
        M2C_FIELD(arg0, s32 *, 0x60) = 3;
    }
}

#pragma dont_inline on
M2C_UNK fn_8013A4F0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
void *fn_8013A640(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_8013A6AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A478(void *, s32);
    fn_8013A478((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8013A478(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013A6B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801397CC(s32, s32);
    fn_801397CC(arg0 - 0x34, arg1);
}

void fn_8013A6BC(s32 arg0) {
    M2C_UNK fn_8013A4F0();
    fn_8013A4F0(arg0 - 0x34);
}

void fn_8013A6C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A560(void *, s32);
    fn_8013A560((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8013A560(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013A6CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A5D0(void *, s32);
    fn_8013A5D0((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8013A5D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013A6D4(s32 arg0, s32 arg1) {
    void *fn_8013A640(void *, s32);
    fn_8013A640((char *) arg0 - 0x34, arg1);
}

void fn_8013A6DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013A74C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013A74C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_80400330[];
void *fn_8013A74C(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_80400330;
    *(void **)((char *)arg0 + 0x34) = lbl_80400330 + 0x38;
    return arg0;
}

void fn_8013A810(void *arg0);
s32 fn_8013A790(void *arg0, s32 arg1) {
    if (arg1 == 0x15) {
        fn_8013A810(arg0);
    }
    return 0;
}

#pragma push
#pragma auto_inline off
void fn_8013A7BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);

    fn_801BC2B8(arg0);
    if (arg1 == 0 && (M2C_FIELD(arg0, s32 *, 0xAC) & 1)) {
        fn_8013A810((void *)arg0);
    }
}
#pragma pop

void fn_8013A810(void *arg0) {
    M2C_UNK fn_80175260(s32);
    void *fn_8018667C(s32, s32);
    extern s32 lbl_8056FF88;
    void *p;
    s32 *q;
    s32 v;

    p = fn_8018667C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x80) : 0, M2C_FIELD(arg0, s32 *, 0x454));
    if (p != NULL) {
        q = M2C_FIELD(p, s32 **, 0x3C);
        v = q != NULL ? *q : 0;
        if (v != 0) {
            fn_80175260(v);
        }
    }
}

void fn_8013A8F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013A87C(void *, s32);
    fn_8013A87C((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8013A87C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013A8FC(s32 arg0, s32 arg1) {
    void fn_8013A7BC(s32, s32);
    fn_8013A7BC(arg0 - 0x34, arg1);
}

void fn_8013A904(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013A974();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013A974(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_804004A0[];
void *fn_8013A974(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_804004A0;
    *(void **)((char *)arg0 + 0x34) = lbl_804004A0 + 0x38;
    return arg0;
}

void fn_8013A9B8(s32 arg0) {
    M2C_UNK fn_801A1880(M2C_UNK);
    M2C_UNK fn_801A47CC(s32);

    fn_801A1880(0x3D);
    fn_801A1880(0x3E);
    fn_801A47CC(arg0);
}

void *fn_8013A9F8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_80400418[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_80400418;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_80400418 + 0x38;
    }
    return temp_r3;
}

#pragma push
#pragma dont_inline on
void fn_8013AA5C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32 a);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    s32 fn_801A18C8(s32);
    extern f32 lbl_80572D98;

    ((void (*)(void *, s32)) fn_801BC2B8)(arg0, arg1);
    switch (arg1) {
    case 0x0:
    case 0xD:
    case 0x48:
        if (fn_801A18C8(0x3D) == 0) {
            fn_801A1818(0x3D, 1, 1, -1, lbl_80572D98);
        }
        if (fn_801A18C8(0x3E) == 0) {
            fn_801A1818(0x3E, 1, 1, -1, lbl_80572D98);
        }
        break;
    case 0x8:
        if (fn_801A18C8(0x3D) == 0) {
            fn_801A1818(0x3D, 1, 1, -1, lbl_80572D98);
        }
        break;
    case 0xC:
    case 0x47:
        fn_801A1880(0x3D);
        fn_801A1880(0x3E);
        break;
    }
}
#pragma pop

void *fn_8013AB4C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_80400474[];
    extern u8 lbl_803BF588[];

    fn_801474CC(arg0, arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80400474;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80400474 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4354324E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8(lbl_803BF588);
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8013ABBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80400474[];
    extern u8 lbl_803BF588[];

    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80400474;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80400474 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2968);
        fn_8000ECA8(lbl_803BF588 + 0x21);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

#pragma push
#pragma opt_common_subs off
extern "C" void fn_8013AC4C(void *arg0) {
    extern s32 lbl_8056FF88, lbl_8056FF18;
    extern s32 lbl_8056FFBC, lbl_8056FF6C;
    extern void *lbl_8056FF68;
    extern u8 lbl_803BF548[];
    u32 n;
    void **src;
    void *owner;
    void *table;
    void *entry;
    u32 index;
    s32 value;
    void *p;
    s32 flag;
    f32 angle;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        fn_8019C7D0((void *)lbl_8056FF88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x454), 0);
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, 0.0f);
        p = M2C_FIELD(arg0, void **, 0x2C);
        fn_801BFED8(p, M2C_FIELD(p, s16 *, 0x7E));
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 1:
        fn_801C16CC(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(lbl_8056FF68, s32 *, 0x244));
        fn_8019C7D0((void *)lbl_8056FF88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x454), 0);
        switch (M2C_FIELD(lbl_8056FF68, s32 *, 0x244)) {
        case 0:
            src = (void **)100;
            break;
        case 1:
            src = (void **)200;
            break;
        case 2:
            src = (void **)300;
            break;
        }
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4);
            } else value = 0;
        }
        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x2968, 0);
        if (p) {
            ((V4 *)((u8 *)p + 0x14))->v03((s32)src, 1);
        }
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) <= 1) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4) + 12;
            } else value = 0;
        }
        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x2968, 0);
        if (p) {
            ((V4 *)((u8 *)p + 0x14))->v03((s32)src, 1);
        }
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x240) == 0) {
            M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1B, 1, -1);
        } else {
            M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x19, 1, -1);
        }
        fn_80186504(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x80) : 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2:
        if (!fn_801B3688(M2C_FIELD(arg0, void **, 0x2C), 0x2968)) break;
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x240) == 0) {
            if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 1;
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
            break;
        }
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
        fn_801C19C8(M2C_FIELD(arg0, void **, 0x2C), 0x14);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 3:
        {
            u32 *count;
            void **list;
            u32 i;
            void *o;
            void *base2;
            void *cam;
            u32 off;
            s32 done;
            u32 j;
            u8 *stage;
            stage = (u8 *)lbl_8056FFBC;
            count = (u32 *)(stage + 0xBB4);
            *--count = 0;
            list = (void **)stage;
            list += 0x2ED;
            i = 0;
            base2 = (void *)lbl_8056FFBC;
            n = M2C_FIELD(base2, u32 *, 0x3B4);
            src = (void **)((s8 *)base2 + 0x228);
            for (; i < n; src++, i++) {
                o = *src;
                M2C_FIELD(o, u32 *, 0xA4) &= ~0x01000000;
                owner = M2C_FIELD(arg0, void **, 0x2C);
                if (owner != o && M2C_FIELD(owner, u32 *, 0x454) == M2C_FIELD(o, u32 *, 0x454)) {
                    flag = fn_801CC084(M2C_FIELD(o, s32 *, 0x94)) == 0;
                    if (flag) {
                        M2C_FIELD(o, u32 *, 0xA4) |= 0x01000000;
                        list[*count] = o;
                        (*count)++;
                    }
                }
            }
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xC);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x10);
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : 0;
        if (cam == NULL) break;
        owner = M2C_FIELD(arg0, void **, 0x2C);
        lbl_8056FF18 = (s32)lbl_803BF548;
        angle = fn_800B4758(M2C_FIELD(owner, s32 *, 0x238) + 0x7AC);
        done = 0;
        j = 0;
        off = 0;
        for (; j < *count; list++, j++) {
            void *elem = *list;
            fn_801CE010((void *)(lbl_8056FF18 + off), (u8 *)elem + 0x150);
            M2C_FIELD(elem, u32 *, 0xA4) &= ~0x02000000;
            fn_801AF724(cam, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(elem, s32 *, 0x90), 0, 1, 2.0f, angle, 0.0f);
            done++;
            off += 0x14;
            if (done >= 3) break;
        }
        }
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x43);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4);
            } else value = 0;
        }
        fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x2968, 0);
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x43);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) <= 1) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4) + 12;
            } else value = 0;
        }
        fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x2968, 0);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 4:
        if (!fn_801B3688(M2C_FIELD(arg0, void **, 0x2C), 0x2968)) break;
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x11);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xD);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xE);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 5:
        if (M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x10) != 2) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
        break;
    }
}
#pragma pop
#pragma cplusplus reset

#pragma pop

s32 fn_8013B2D4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013B2EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

#pragma push
#pragma cplusplus off
s32 fn_8013B304(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 (*fn_8013AB4C_s32)(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x38);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        fn_8013AB4C_s32 = (s32 (*)(void *, void *, s32)) fn_8013AB4C;
        return fn_8013AB4C_s32(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_8013B364(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013B3DC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013B448(s32 arg0) {
    M2C_UNK fn_8013B364();
    fn_8013B364(arg0 - 0x34);
}

void fn_8013B450(s32 arg0, s32 arg1) {
    void fn_8013AA5C(void *, s32);
    fn_8013AA5C((void *)(arg0 - 0x34), arg1);
}

void fn_8013B458(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013ABBC(s32, s32);
    fn_8013ABBC(arg0 - 0x14, arg1);
}

void fn_8013B460(s32 arg0) {
    M2C_UNK fn_8013B3DC();
    fn_8013B3DC(arg0 - 0x34);
}

void fn_8013B468(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010A2C();
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_8010A2C;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_8010A2C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013B4D8(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_804005DC[];
    extern const f32 lbl_80572DA0;
    s32 id;

    fn_801A3E10(arg0);
    id = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804005DC;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804005DC + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572DA0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    if (id == 0x4E23) {
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x64;
    } else if (id == 0x4E25) {
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x65;
    }
    return arg0;
}

s32 fn_8013B55C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013B6CC();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013B6CC(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_8013B5F0(void *arg0) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A5624(s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572DA0;
    extern const f32 lbl_80572DA4;
    s32 state;

    if (M2C_FIELD(arg0, u32 *, 0xAC) & 0x80) {
        state = M2C_FIELD(arg0, s32 *, 0x4CC);
        if (state >= 0 && M2C_FIELD(arg0, f32 *, 0x4D0) <= lbl_80572DA0) {
            fn_801A1818(state, 0, 0, -1, lbl_80572DA0);
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572DA4;
        }
    } else if (M2C_FIELD(arg0, f32 *, 0x4D0) > lbl_80572DA0) {
        fn_801A1880(M2C_FIELD(arg0, s32 *, 0x4CC));
        M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572DA0;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4D0) > lbl_80572DA0) {
        u32 masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        f32 step = masked == 0x0ED00000 ? lbl_80572DA0 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x4D0) -= step;
    }
    fn_801A5624((s32) arg0);
}

void *fn_8013B6CC(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_80400588[];
    extern const f32 lbl_80572DA0;
    void *temp_r4;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80400588;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80400588 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572DA0;
    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r4, s32 *, 0x94) == 0x4E23 && (M2C_FIELD(temp_r4, s32 *, 0xAC) & 0x40)) {
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x18;
    } else {
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    }
    return arg0;
}

void fn_8013B754(void *arg0) {
    M2C_UNK fn_80192DD4(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572DA0;
    extern const f32 lbl_80572DA8;
    extern const f32 lbl_80572DAC;
    extern const f32 lbl_80572DB0;
    void *p;
    f32 dt;
    f32 t;

    switch (M2C_FIELD(arg0, s32 *, 0x74)) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1A4) = M2C_FIELD(arg0, f32 *, 0x78) * lbl_80572DAC + lbl_80572DA8;
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            dt = lbl_80572DA0;
        } else {
            dt = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x78) += lbl_80572DB0 * dt;
        if (M2C_FIELD(arg0, f32 *, 0x78) >= lbl_80572DA8) {
            M2C_FIELD(arg0, s32 *, 0x74) += 1;
        }
        t = M2C_FIELD(arg0, f32 *, 0x78);
        if (t > lbl_80572DA8) {
            t = lbl_80572DA8;
        }
        if (t < lbl_80572DA0) {
            t = lbl_80572DA0;
        }
        M2C_FIELD(arg0, f32 *, 0x78) = t;
        break;
    case 1:
        fn_80192DD4(arg0);
        break;
    }
}

#pragma dont_inline on
M2C_UNK fn_8013B80C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013B884(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013B8F4(s32 arg0) {
    M2C_UNK fn_8013B80C();
    fn_8013B80C(arg0 - 0x34);
}

void fn_8013B8FC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013B884(void *, s32);
    fn_8013B884((void *)(arg0 - 0x34), arg1);
}

void fn_8013B904(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013B974();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x508);
    if (temp_r3 != NULL) {
        fn_8013B974(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013B974(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32, s32, s32);
    extern u8 lbl_80400748[];
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572DB8, lbl_80572DBC;
    void *owner;
    void *entry;
    s32 v;
    s32 obj;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80400748;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80400748 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x500) = 0;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 1) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x4CC) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 1) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x4D0) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4CC), M2C_FIELD(arg0, s32 *, 0x4D0));
    }
    M2C_FIELD(arg0, s32 *, 0x4D4) = obj;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 2) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x4D8) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 2) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x4DC) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4D8), M2C_FIELD(arg0, s32 *, 0x4DC));
    }
    M2C_FIELD(arg0, s32 *, 0x4E0) = obj;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 3) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0xC);
    }
    M2C_FIELD(arg0, s32 *, 0x4E4) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 3) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0xC);
    }
    M2C_FIELD(arg0, s32 *, 0x4E8) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4E4), M2C_FIELD(arg0, s32 *, 0x4E8));
    }
    M2C_FIELD(arg0, s32 *, 0x4EC) = obj;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 4) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x4F0) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 4) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x4F4) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4F0), M2C_FIELD(arg0, s32 *, 0x4F4));
    }
    M2C_FIELD(arg0, s32 *, 0x4F8) = obj;

    M2C_FIELD(arg0, f32 *, 0xBC) = lbl_80572DB8;
    M2C_FIELD(arg0, f32 *, 0xC0) = lbl_80572DB8;
    M2C_FIELD(arg0, f32 *, 0xC4) = lbl_80572DB8;
    M2C_FIELD(arg0, f32 *, 0xC8) = lbl_80572DBC;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_80572DB8;
    M2C_FIELD(arg0, f32 *, 0xE0) = lbl_80572DB8;
    M2C_FIELD(arg0, f32 *, 0xE4) = lbl_80572DB8;
    M2C_FIELD(arg0, f32 *, 0xE8) = lbl_80572DBC;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
        M2C_FIELD(arg0, u32 *, 0xB0) |= 4;
    }
    return arg0;
}

void *fn_8013BC1C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_804006C0[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_804006C0;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_804006C0 + 0x38;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" void fn_8013BC80(void *arg0) {
    M2C_UNK fn_801A0DC8(s32, s32);
    M2C_UNK fn_801A47CC(s32);
    extern M2C_UNK lbl_8056FF88;
    ActorVt *a;
    ActorVt *b;
    ActorVt *c;
    ActorVt *d;

    if (M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x9C) != 0) {
        fn_801A0DC8(M2C_FIELD(M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x9C), s32 *, 0x48), 0x40);
    }
    fn_801A47CC((s32) arg0);
    a = M2C_FIELD(arg0, ActorVt **, 0x4D4);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
    if (a != NULL) {
        a->v03();
        M2C_FIELD(arg0, void **, 0x4D4) = NULL;
    }
    b = M2C_FIELD(arg0, ActorVt **, 0x4E0);
    if (b != NULL) {
        b->v03();
        M2C_FIELD(arg0, void **, 0x4E0) = NULL;
    }
    c = M2C_FIELD(arg0, ActorVt **, 0x4EC);
    if (c != NULL) {
        c->v03();
        M2C_FIELD(arg0, void **, 0x4EC) = NULL;
    }
    d = M2C_FIELD(arg0, ActorVt **, 0x4F8);
    if (d != NULL) {
        d->v03();
        M2C_FIELD(arg0, void **, 0x4F8) = NULL;
    }
}

#pragma push
#pragma opt_propagation off
extern "C" void fn_8013BD84(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    s32 fn_801865A8(s32, s32, s32);
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572DB8;
    extern const f32 lbl_80572DBC;
    Vec4 q;
    f32 z;
    f32 x;
    f32 y;
    s32 v;

    fn_803ABC68(arg0);
    x = M2C_FIELD(arg0, f32 *, 0xBC);
    y = M2C_FIELD(arg0, f32 *, 0xC0);
    q.x = x;
    q.y = y;
    q.z = z = M2C_FIELD(arg0, f32 *, 0xC4);
    q.w = M2C_FIELD(arg0, f32 *, 0xC8);
    q.y = fn_8039E128(lbl_80572DBC);
    q.z = z;
    x = q.x;
    q.w = lbl_80572DBC;
    M2C_FIELD(arg0, f32 *, 0xBC) = x;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (f64) q.y;
    M2C_FIELD(arg0, f32 *, 0xC4) = q.z;
    M2C_FIELD(arg0, f32 *, 0xC8) = q.w;
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x504) != 0 && fn_801A18C8(0x40) == 0) {
                fn_801A1818(0x40, 1, 0, -1, lbl_80572DB8);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x504) = 0;
            if ((u32) fn_801A18C8(0x40) == 1) {
                fn_801A1880(0x40);
            }
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 1 && M2C_FIELD(arg0, s32 *, 0x500) != 0) {
            if ((void *) lbl_8056FF88 != NULL) {
                v = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
            } else {
                v = 0;
            }
            if (fn_801865A8(v, 5, 0x64) != 0) {
                M2C_FIELD(arg0, s32 *, 0x500) = 0;
            }
        }
    }
}
#pragma pop

#pragma global_optimizer off
extern "C" void fn_8013BEE8(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FB90(s32);
    f32 fn_801BC04C();
    M2C_UNK fn_801A5778(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E3D0(void *, void *, void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_805709A0;
    extern const f32 lbl_80572DB8, lbl_80572DC0, lbl_80572DC4, lbl_80572DC8;
    extern const f32 lbl_80572DCC, lbl_80572DD0, lbl_80572DD4, lbl_80572DD8, lbl_80572DDC;
    u8 m[0x30];
    u8 bone[0x30];
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v4[4];
    s32 v5[4];
    s32 v6[4];

    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0
            || M2C_FIELD(arg0, s32 *, 0x4FC) != 0
            || fn_801BC04C() < lbl_80572DC0) {
        return;
    }
    fn_801A5778(arg0);
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    fn_8000FC28();
    fn_8000FB90(1);
    fn_8036AFF0(M2C_FIELD(arg0, s32 *, 0x1A8), (void *) bone, 0);
    fn_80362950(lbl_805709A0);
    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);

    v1[0] = 0; v1[1] = 0; v1[2] = 0; v1[3] = 0;
    *(f32 *) v1 = lbl_80572DC4;
    ((f32 *) v1)[1] = lbl_80572DC8;
    ((f32 *) v1)[2] = lbl_80572DCC;
    fn_8039E338(m, m, v1);
    v2[0] = 0; v2[1] = 0; v2[2] = 0; v2[3] = 0;
    *(f32 *) v2 = lbl_80572DD0;
    ((f32 *) v2)[1] = lbl_80572DD0;
    ((f32 *) v2)[2] = lbl_80572DD0;
    fn_8039E3D0(m, m, v2);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4D4));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v3[0] = 0; v3[1] = 0; v3[2] = 0; v3[3] = 0;
    *(f32 *) v3 = lbl_80572DC4;
    ((f32 *) v3)[1] = lbl_80572DC8;
    ((f32 *) v3)[2] = lbl_80572DD4;
    fn_8039E338(m, m, v3);
    v4[0] = 0; v4[1] = 0; v4[2] = 0; v4[3] = 0;
    *(f32 *) v4 = lbl_80572DD0;
    ((f32 *) v4)[1] = lbl_80572DD0;
    ((f32 *) v4)[2] = lbl_80572DD0;
    fn_8039E3D0(m, m, v4);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4D4));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4E0));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4EC));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4F8));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v5[0] = 0; v5[1] = 0; v5[2] = 0; v5[3] = 0;
    *(f32 *) v5 = lbl_80572DD8;
    ((f32 *) v5)[1] = lbl_80572DB8;
    ((f32 *) v5)[2] = lbl_80572DB8;
    fn_8039E338(m, m, v5);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4E0));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4EC));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4F8));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v6[0] = 0; v6[1] = 0; v6[2] = 0; v6[3] = 0;
    *(f32 *) v6 = lbl_80572DDC;
    ((f32 *) v6)[1] = lbl_80572DB8;
    ((f32 *) v6)[2] = lbl_80572DB8;
    fn_8039E338(m, m, v6);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4E0));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4EC));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4F8));
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}
#pragma global_optimizer reset
#pragma peephole reset

extern "C" void fn_8013C1D4(void *arg0, s32 arg1) {
M2C_UNK fn_801BC2B8(s32);
M2C_UNK fn_801A1880(s32);
s32 fn_801A18C8(s32);
extern void *lbl_8056FF68;
extern s32 lbl_8056FFBC;
BOOL ready;
((M2C_UNK (*)(void *,s32))fn_801BC2B8)(arg0,arg1);
switch(arg1) {
case 17: M2C_FIELD(arg0,s32*,0x4FC)=0; break;
case 0: case 8: case 13: case 72: case 74:
if(M2C_FIELD(lbl_8056FF68,s32*,0x248)) M2C_FIELD(arg0,s32*,0x504)=1;
break;
case 16:
M2C_FIELD(arg0,s32*,0x4FC)=1;
ready=SelectionStateIs(M2C_FIELD(lbl_8056FFBC,void**,0x68),1);
if(ready && M2C_FIELD(lbl_8056FF68,s32*,0x248)) M2C_FIELD(arg0,s32*,0x500)=1;
break;
case 12: case 71:
M2C_FIELD(arg0,s32*,0x504)=0;
if(fn_801A18C8(64)) fn_801A1880(64);
break;
}
}

#pragma cplusplus reset

void *fn_8013C2F8(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_8040071C[];
    extern u8 lbl_803BF608[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040071C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_8040071C + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E52544D;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_8000ECA8(lbl_803BF608);
    return arg0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void *fn_8013C36C(void *arg0, s32 arg1) {
    extern u8 lbl_8040071C[];
    extern u8 lbl_803BF608[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040071C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_8040071C + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2710);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x271A);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
        fn_8000ECA8(lbl_803BF608 + 0x1B);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_8013C420(void *arg0) {
#pragma cplusplus reset
u32 fn_801B2D10(void*,s32);
void *fn_801C39F0(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_801CBE8C(s32);
void *fn_8036B098(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E2A8(void*,void*,void*);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
s32 fn_80188764(void);
M2C_UNK fn_8016FB80(s32);
M2C_UNK fn_800B15F8();
M2C_UNK fn_800B167C();
extern void *lbl_8056FF68,*lbl_8056FF40,*lbl_8056FFC8;
extern s32 lbl_8056FF6C,lbl_8056FF88,lbl_8056FFBC;
extern const f32 lbl_80572DB8,lbl_80572DBC,lbl_80572DE0,lbl_80572DE4,lbl_80572DE8,lbl_80572DEC;
void *owner,*own4,*tbl,*entry,*p,*obj,*effect;
u32 index;
s32 state,val,vA,vB,vC,vD,tmp,value,ok,anim;
f32 f1,g3,g2,g1,g0,fc3,fc2,fc1,fc0;

switch(M2C_FIELD(arg0,s32*,0x34)){
case 0:
p=lbl_8056FF68;
if(M2C_FIELD(p,s32*,0x248)==0){
if(M2C_FIELD(p,s32*,0x250)>=2){
M2C_FIELD(arg0,s32*,0x34)=1;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x250)=0;
return;
}
if(lbl_8056FF6C==0)M2C_FIELD(p,s32*,0x250)=M2C_FIELD(p,s32*,0x250)+1;
M2C_FIELD(arg0,u32*,4)|=0x08000000;
return;
}
M2C_FIELD(arg0,u32*,4)|=0x08000000;
return;
case 1: {
f32 sp48[4] = {5000.0f, 80.0f, 0.0f, 0.0f};
s32 sp38[4] = {0, 0xC000, 0, 0};
if(lbl_8056FF88!=0)val=M2C_FIELD(lbl_8056FF88,s32*,0x88); else val=0;
owner=M2C_FIELD(arg0,void**,0x2C);
effect=fn_801C39F0(val,M2C_FIELD(owner,s32*,0x90),0,M2C_FIELD(owner,s32*,0x454),sp48,sp38,-1);
M2C_FIELD(arg0,void**,0x3C)=effect;
M2C_FIELD(arg0,s32*,0x34)+=1;
}
case 2:
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) val=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)==0) val=0; else val=M2C_FIELD(entry,s32*,0); }
else val=0;
}
if(val==0)break;
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) p=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)==0) p=0; else p=M2C_FIELD(entry,void**,0); }
else p=0;
}
vA=M2C_FIELD(p,s32*,4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) vC=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,9)==0) vC=0; else vC=M2C_FIELD(entry,s32*,4); }
else vC=0;
}
vB=(s32)fn_801B3700(M2C_FIELD(arg0,void**,0x2C),vC,0x2710,1);
own4=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(own4,void**,0x21C)==0) vD=0;
else {
index=fn_801B2D10(own4,0x44);
tbl=M2C_FIELD(own4,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,9)<=1) vD=0; else vD=M2C_FIELD(entry,s32*,4)+0xC; }
else vD=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),vD,0x2710,0);
if(vA==0||vB==0||effect==0)break;
{
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),vA);
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),-1);
M2C_FIELD(arg0,f32*,0x38)=lbl_80572DB8;
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,u32*,0xB0)&=~4;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x248)=1;
fn_801A1818(0x40,1,1,-1,lbl_80572DB8);
owner=M2C_FIELD(arg0,void**,0x2C);
#pragma cplusplus on
((ActorVt*)owner)->v44(0x1A,1,-1);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x34)=3;
}
case 3: {
s32 sp58[12];
s32 sp28[4];
p=M2C_FIELD(lbl_8056FFC8,void**,0x5C);
if((M2C_FIELD(p,u32*,0x18)&0x0ED00000)==0x0ED00000)f1=lbl_80572DB8;
else f1=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x38)+f1;
effect=fn_8036B098(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x1A8),0);
own4=M2C_FIELD(arg0,void**,0x2C);
fn_801C8D28(own4);
fn_8039E2A8(sp58,(u8*)own4+0x150,effect);
#pragma cplusplus on
fn_8039E528(sp28,sp58);
#pragma cplusplus reset
fc0=lbl_80572DE0;
fc1=lbl_80572DE4;
fc2=lbl_80572DB8;
fc3=lbl_80572DBC;
if(M2C_FIELD(arg0,void**,0x3C)!=0){
f1=fn_80381560(0);
p=M2C_FIELD(arg0,void**,0x3C);
M2C_FIELD(p,f32*,0xBC)=fc0+(M2C_FIELD(sp28,f32*,0)+f1);
M2C_FIELD(p,f32*,0xC0)=fc1;
M2C_FIELD(p,f32*,0xC4)=fc2;
M2C_FIELD(p,f32*,0xC8)=fc3;
M2C_FIELD(p,u32*,0xA4)|=0x02000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
}
f1=M2C_FIELD(arg0,f32*,0x38);
if(!(f1>lbl_80572DE8)){
if(M2C_FIELD(lbl_8056FF68,s32*,0x258)!=1)break;
if(!(f1>lbl_80572DEC))break;
if(!lbl_8056FF40||!fn_80188764())ok=0;
else ok=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(ok==0)break;
}
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),0);
obj=NULL;
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x1E0)=obj;
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,u32*,0xAC)|=0x200;
if(M2C_FIELD(lbl_8056FF68,s32*,0x258)==0){
fn_8016FB80(0);
obj=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL;
anim=M2C_FIELD(obj,s32*,0x50);
if(anim!=0){
f32 sp18[4] = {-290.0f, 101.0f, 173.0f, 0.0f};
f32 sp8[4] = {0.0f, 101.0f, 0.0f, 0.0f};
fn_800B15F8(anim,sp18);
fn_800B167C(anim,sp8);
}
}
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x258)=1;
g0=lbl_80572DE0;
g1=lbl_80572DE4;
g2=lbl_80572DB8;
g3=lbl_80572DBC;
if(M2C_FIELD(arg0,void**,0x3C)!=0){
f1=fn_80381560(0);
p=M2C_FIELD(arg0,void**,0x3C);
M2C_FIELD(p,f32*,0xBC)=g0+f1;
M2C_FIELD(p,f32*,0xC0)=g1;
M2C_FIELD(p,f32*,0xC4)=g2;
M2C_FIELD(p,f32*,0xC8)=g3;
M2C_FIELD(p,u32*,0xA4)|=0x02000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
}
fn_801CBE8C(M2C_FIELD(arg0,s32*,0x3C));
M2C_FIELD(arg0,u32*,4)|=0x08000000;
break;
}
}
}

s32 fn_8013CAEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013CB04(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_8013CB1C(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_8013C2F8(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_8013CB7C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013CBF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013CC60(s32 arg0) {
    M2C_UNK fn_8013CB7C();
    fn_8013CB7C(arg0 - 0x34);
}

void fn_8013CC68(s32 arg0, s32 arg1) {
    void fn_8013C1D4(void *, s32);
    fn_8013C1D4((void *)(arg0 - 0x34), arg1);
}

void fn_8013CC70(s32 arg0) {
    void *fn_8013C36C();
    fn_8013C36C(arg0 - 0x14);
}

void fn_8013CC78(s32 arg0) {
    M2C_UNK fn_8013CBF4();
    fn_8013CBF4(arg0 - 0x34);
}

void fn_8013CC80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013CCF0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F0);
    if (temp_r3 != NULL) {
        fn_8013CCF0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013CCF0(void *arg0) {
M2C_UNK fn_801A3E10(void*);
f32 fn_8039E128(f32);
s32 fn_8039E1C8(s32);
extern u8 lbl_80400830[];
extern const f32 lbl_80572DF0,lbl_80572DF4;
extern s32 lbl_8056FF6C;
extern void *lbl_8056FF68;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_80400830;
M2C_FIELD(arg0,void**,0x34)=lbl_80400830+0x38;
M2C_FIELD(arg0,s32*,0x4CC)=0;
M2C_FIELD(arg0,s32*,0x4D0)=0;
M2C_FIELD(arg0,f32*,0x4D4)=lbl_80572DF0;
M2C_FIELD(arg0,f32*,0x4D8)=fn_8039E128(lbl_80572DF4);
M2C_FIELD(arg0,f32*,0x4DC)=fn_8039E128(lbl_80572DF4);
M2C_FIELD(arg0,s32*,0x4E4)=0;
M2C_FIELD(arg0,s32*,0x4EC)=fn_8039E1C8(0xB4);
M2C_FIELD(arg0,s32*,0x4E0)=0;
switch(M2C_FIELD(arg0,s32*,0x94)) {
case 0x4E5B: M2C_FIELD(arg0,s32*,0x4E8)=8;break;
case 0x4E5C: M2C_FIELD(arg0,s32*,0x4E8)=16;break;
case 0x4E5D: M2C_FIELD(arg0,s32*,0x4E8)=32;break;
case 0x4E5E: M2C_FIELD(arg0,s32*,0x4E8)=64;break;
default: M2C_FIELD(arg0,s32*,0x4E8)=256;break;
}
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x244)=0;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x248)=0;
return arg0;
}

#pragma global_optimizer on
void fn_8013CE0C(void *arg0) {
M2C_UNK fn_80362BB0();
M2C_UNK fn_8035E06C();
M2C_UNK fn_801C8D28();
void *fn_8036B098(s32,s32);
M2C_UNK fn_8036B10C();
M2C_UNK fn_8039E338();
f32 fn_8039DF18(f32);
f32 fn_8039DF9C(f32,f32);
extern s32 lbl_805709A0;
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572DF0,lbl_80572DF4,lbl_80572DF8,lbl_80572DFC,lbl_80572E00,lbl_80572E04;
f32 matrix[12];
Vec4i_ED64 vec;
u32 count;
void **list;
void *manager;
u32 i;
void *other;
f32 dist,amount,nearest;
void *p;
manager=(void*)lbl_805709A0;
fn_80362BB0(manager);
fn_8035E06C(M2C_FIELD(manager,void**,0x120),-1,0x10);
M2C_FIELD(arg0,s32*,0x4E4)=0;
nearest=lbl_80572DF8;
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
list=(void **)(lbl_8056FFBC+0x228);
for(i=0;i<count;list++,i++){
other=*list;
if(!(M2C_FIELD(other,u32*,0x60)&0x40))continue;
if(M2C_FIELD(other,s32*,0x94)==0x1F4)continue;
if(M2C_FIELD(other,s32*,0x454)!=0)continue;
if(fn_8039DF18(M2C_FIELD(arg0,f32*,0xBC)-M2C_FIELD(other,f32*,0xBC))>lbl_80572DFC)continue;
if(fn_8039DF18(M2C_FIELD(arg0,f32*,0xC4)-M2C_FIELD(other,f32*,0xC4))>lbl_80572DFC)continue;
if(M2C_FIELD(other,f32*,0xC0)>lbl_80572E00)continue;
fn_801C8D28(other); fn_801C8D28(arg0);fn_801C8D28(other);fn_801C8D28(arg0);
dist=M2C_FIELD(other,f32*,0x264);
dist=fn_8039DF9C(M2C_FIELD(arg0,f32*,0x268)-M2C_FIELD(other,f32*,0x268),M2C_FIELD(arg0,f32*,0x270)-M2C_FIELD(other,f32*,0x270))-dist;
if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==other && IsTypeCategory(M2C_FIELD(other,s32*,0x94),0) && dist<M2C_FIELD(arg0,f32*,0x264))M2C_FIELD(arg0,s32*,0x4E4)=1;
if(dist<nearest){
nearest=dist;
if(dist<lbl_80572DF0 && M2C_FIELD(arg0,s32*,0x4E4)!=0){nearest=lbl_80572DF0;break;}
}
}
if(nearest>=M2C_FIELD(arg0,f32*,0x264))amount=lbl_80572DF0;
else amount=lbl_80572E04*(lbl_80572DF4-nearest/M2C_FIELD(arg0,f32*,0x264));
if(amount!=M2C_FIELD(arg0,f32*,0x4D4)){
p=(void*)fn_8036B098(M2C_FIELD(arg0,s32*,0x1A8),2);
dist=amount-M2C_FIELD(arg0,f32*,0x4D4);
vec.v[1]=0;vec.v[0]=0;vec.v[2]=0;vec.v[3]=0;
*(f32*)&vec.v[1]=dist;
fn_8039E338(matrix,p,&vec);
fn_8036B10C(M2C_FIELD(arg0,void**,0x1A8),2,matrix);
M2C_FIELD(arg0,f32*,0x4D4)=amount;
}
}

#pragma global_optimizer off
void fn_8013D074(void *arg0) {
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
void fn_801BFED8(void *,s16);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
s32 fn_801866F0(void *,s32);
s32 fn_80142D94(void *,Vec4 *,void *,s32,s32,s32,s32,s32,s32,s32,f32);
M2C_UNK fn_801A5B18(void *,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
extern const f32 lbl_80572DF0,lbl_80572E08,lbl_80572E0C;
extern void *lbl_8056FF68;
    f32 vec[4];
void *effect;
s32 projection;
s32 sum;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    void *var_r29;
    void *var_r3_2;
    s32 var_r4;
    s32 temp_r0;
    u32 temp_r3_2;
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r5_2;
    void *var_r3;

    fn_803ABC68(arg0);
    temp_r31 = M2C_FIELD(lbl_8056FFBC,void * *,0x68);
    if (temp_r31 != 0) {
        temp_r0 = M2C_FIELD(arg0,s32 *,0x4CC);
        if ((u32)temp_r0 <= 1) goto state01;
if(temp_r0==3) goto state3;
if(temp_r0==4) goto state4;
if(temp_r0==5) goto state5;
return;
{
        state01:
            if(M2C_FIELD(arg0,s32 *,0x4E4)==0) return;
if(!(M2C_FIELD(arg0,f32 *,0x4D4)<lbl_80572E08)) return;
{
                M2C_FIELD(arg0,s32 *,0x4D0) = 5;
                temp_r3 = M2C_FIELD(lbl_8056FF88,void * *,0x9C);
                if (temp_r3 != 0) {
                    fn_801A0C20(M2C_FIELD(temp_r3,s32 *,0x48), 0x48, 1, 1, -1, lbl_80572DF0);
                }
                fn_801BFED8(temp_r31, 0);
                fn_801CAC58(temp_r31);
                fn_801CBE8C((s32)temp_r31);
                temp_r0_2 = M2C_FIELD(arg0,s32 *,0x94);
                if ((temp_r0_2 >= 0x4E5B) && (temp_r0_2 <= 0x4E5E)) {
                    temp_r4 = M2C_FIELD(arg0,s32 *,0x4E8);
                    temp_r5 = M2C_FIELD(lbl_8056FF68,s32 *,0x248);
                    if (!(temp_r5 & temp_r4)) {
                        if (M2C_FIELD(lbl_8056FF68,s32 *,0x24C) & temp_r4) {
                            M2C_FIELD(arg0,s32 *,0x4CC) = 6U;
                        } else {
                            if(lbl_8056FF6C == 0) { sum = temp_r4 + temp_r5; if(lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68,s32 *,0x248)=sum; }
                            M2C_FIELD(lbl_8056FFBC,s32 *,0x8) = 1;
                        }
                    }
                    M2C_FIELD(arg0,s32 *,0x4CC) = 2U;
                    return;
                }
                M2C_FIELD(lbl_8056FFBC,s32 *,0x8) = 1;
                M2C_FIELD(arg0,s32 *,0x4CC) = 3U;
                return;
            }
        state3:
            if ((void *) M2C_FIELD(arg0,void * *,0x21C) == 0) {
                var_r4 = 0;
            } else {
                temp_r3_2 = fn_801B2D10(arg0, 0x43);
                temp_r5_2 = M2C_FIELD(arg0,void * *,0x21C);
                if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_2,void **,0x18),u32 *,8)) {
                    var_r3 = 0;
                } else {
                    var_r3 = M2C_FIELD(temp_r5_2,u8 * *,0x1C) + (temp_r3_2 * 0xC);
                }
                if (var_r3 != 0) {
                    if ((s32) M2C_FIELD(var_r3,u8 *,0x9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3,s32 *,0x4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if ((effect=fn_801B3700(arg0, var_r4, 0x4E20, 0)) != 0) {
                fn_801B3040(effect,M2C_FIELD(arg0,s32 *,0x90), -1);
                M2C_FIELD(arg0,s32 *,0x4E0) = 0;
                M2C_FIELD(arg0,s32 *,0x4CC) = 4U;
                temp_r3_3 = M2C_FIELD(lbl_8056FF88,void * *,0x9C);
                if (temp_r3_3 != 0) {
                    fn_801A0C20(M2C_FIELD(temp_r3_3,s32 *,0x48), 0x35, 1, 1, -1, lbl_80572DF0);
                }
                if (M2C_FIELD(temp_r31,s32 *,0xAC) & 0x400) {
                    if ((void *) lbl_8056FF88 != 0) {
                        var_r3_2 = M2C_FIELD(lbl_8056FF88,void * *,0x80);
                    } else {
                        var_r3_2 = 0;
                    }
                    projection=fn_801866F0(var_r3_2, M2C_FIELD(temp_r31,s32 *,0x454));
                    ((s32 (*)(s32,void *,s32,void *,s32,s32,f32))fn_80142D94)(projection,vec, M2C_FIELD(temp_r31,s32 *,0x238) + 0x294, (u8 *)arg0 + 0xBC, 0, 0, lbl_80572E0C);
                    M2C_FIELD(temp_r31,f32 *,0xBC) = vec[0];
                    M2C_FIELD(temp_r31,f32 *,0xC0) = vec[1];
                    M2C_FIELD(temp_r31,f32 *,0xC4) = vec[2];
                    M2C_FIELD(temp_r31,f32 *,0xC8) = vec[3];
                    M2C_FIELD(temp_r31,s32 *,0xA4) = (s32) (M2C_FIELD(temp_r31,s32 *,0xA4) | 0x02000000);
                    M2C_FIELD(temp_r31,s32 *,0xB0) = (s32) (M2C_FIELD(temp_r31,s32 *,0xB0) | 0x40);
                    fn_801CAC58(temp_r31);
                    M2C_FIELD(temp_r31,f32 *,0xDC) = (f32) M2C_FIELD(temp_r31,f32 *,0xBC);
                    M2C_FIELD(temp_r31,f32 *,0xE0) = (f32) M2C_FIELD(temp_r31,f32 *,0xC0);
                    M2C_FIELD(temp_r31,f32 *,0xE4) = (f32) M2C_FIELD(temp_r31,f32 *,0xC4);
                    M2C_FIELD(temp_r31,f32 *,0xE8) = (f32) M2C_FIELD(temp_r31,f32 *,0xC8);
                    fn_801CBE8C((s32)temp_r31);
                }
                #pragma cplusplus on
((ActorVt *)arg0)->v18(0xC);
#pragma cplusplus reset
                if ((void *) lbl_8056FF88 != 0) {
                    var_r29 = M2C_FIELD(lbl_8056FF88,void * *,0x88);
                } else {
                    var_r29 = 0;
                }
                fn_801AF724(var_r29, M2C_FIELD(arg0,s32 *,0x90), M2C_FIELD(temp_r31,s32 *,0x90), 0, 1, lbl_80572DF0, fn_801AFD10(var_r29, arg0, temp_r31, 0, 0, 1), lbl_80572DF0);
                M2C_FIELD(temp_r31,s32 *,0xA4) = (s32) (M2C_FIELD(temp_r31,s32 *,0xA4) | 0x8000);
                if ((s32) lbl_8056FF6C == 0) {
                    M2C_FIELD(lbl_8056FF68,s32 *,0x3C) = 0;
                }
            state4:
                temp_r0_3 = M2C_FIELD(arg0,s32 *,0x4E0) + 1;
                M2C_FIELD(arg0,s32 *,0x4E0) = temp_r0_3;
                if (temp_r0_3 == 2) {
                    M2C_FIELD(arg0,s32 *,0xB0) = (s32) (M2C_FIELD(arg0,s32 *,0xB0) | 4);
                }
                if ((s32) M2C_FIELD(arg0,s32 *,0x4E0) > 0x37) {
                    M2C_FIELD(arg0,s32 *,0x4CC) = 5U;
                    M2C_FIELD(lbl_8056FFBC,s32 *,0x8) = 0;
                    fn_801A5B18(temp_r31, 6, 0, 0, 1, lbl_80572DF0);
                    M2C_FIELD(arg0,s32 *,0x4E0) = 0;
                    #pragma cplusplus on
((ActorVt *)arg0)->v18(0xD);
#pragma cplusplus reset
                    #pragma cplusplus on
((ActorVt *)arg0)->v18(0xE);
#pragma cplusplus reset
                state5:
                    if ((s32) M2C_FIELD(lbl_8056FFBC,s32 *,0x10) != 2) {
                        temp_r4_2 = M2C_FIELD(lbl_8056FF68,s32 *,0x248);
                        if (!(temp_r4_2 & 0x100)) {
                            if(lbl_8056FF6C == 0) { sum = temp_r4_2 + 0x100; if(lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68,s32 *,0x248)=sum; }
                        }
                        M2C_FIELD(arg0,s32 *,0x4CC) = 6U;
                    }
                }
            }
            return;
        }
    }
}

#pragma global_optimizer reset

void fn_8013D4C4(void *arg0) {
M2C_UNK fn_801A5778(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
f32 fn_8039DFA8(s32);
extern s32 lbl_805709A0;
extern const f32 lbl_80572E14,lbl_80572E10,lbl_80572DF4,lbl_80572E18,lbl_80572E00;
f32 value,x,y,z; void *mgr;
value=lbl_80572E14*fn_8039DFA8((M2C_FIELD(arg0,s32 *,0x4EC)<<16)/360)+lbl_80572E10;
switch(M2C_FIELD(arg0,s32 *,0x4D0)){
case 0: case 1: case 2: case 3: case 4:
M2C_FIELD(arg0,f32 *,0x1A4)=lbl_80572DF4;
M2C_FIELD(arg0,f32 *,0x198)=value;
M2C_FIELD(arg0,f32 *,0x19C)=value;
M2C_FIELD(arg0,f32 *,0x1A0)=value;
break;
case 5:
x=M2C_FIELD(arg0,f32 *,0x198)-lbl_80572E18;
if(x<lbl_80572E00)x=lbl_80572E00;
y=M2C_FIELD(arg0,f32 *,0x19C)-lbl_80572E18;
if(y<lbl_80572E00)y=lbl_80572E00;
z=M2C_FIELD(arg0,f32 *,0x1A0)-lbl_80572E18;
if(z<lbl_80572E00)z=lbl_80572E00;
M2C_FIELD(arg0,f32 *,0x1A4)=lbl_80572DF4;
M2C_FIELD(arg0,f32 *,0x198)=x;
M2C_FIELD(arg0,f32 *,0x19C)=y;
M2C_FIELD(arg0,f32 *,0x1A0)=z;
break;
}
if(M2C_FIELD(arg0,s32 *,0x4CC)>=2) M2C_FIELD(arg0,s32 *,0x4EC)=0;
else{
if(M2C_FIELD(arg0,s32 *,0x4CC)==0) M2C_FIELD(arg0,s32 *,0x4EC)+=4;
else M2C_FIELD(arg0,s32 *,0x4EC)+=5;
if(M2C_FIELD(arg0,s32 *,0x4EC)>=180) M2C_FIELD(arg0,s32 *,0x4EC)=0;
}
fn_801A5778(arg0);
mgr=(void *)lbl_805709A0;
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,s32 *,0x120),-17,0);
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline on
extern "C" void fn_8013D62C(void *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8(s32);
 extern s32 lbl_8056FFBC;
 void **list;
 void *entry;
 s32 i,count;
 fn_801BC2B8((s32)arg0);
 switch(arg1) {
 case 8:
 ClearField248Bits(0x100);
 break;
 case 15:
 if(M2C_FIELD(arg0,s32*,0x4CC)==0) {
 count=M2C_FIELD(lbl_8056FFBC,s32*,0x3B4);
 list=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<count;i++,list++) {
 entry=*list;
 if(M2C_FIELD(entry,s32*,0x94)==0x4E4C && (M2C_FIELD(entry,u32*,0xA4)&0x01000000)) {
 switch(M2C_FIELD(entry,u32*,0x454)) {
 case 3: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5B) {M2C_FIELD(arg0,s32*,0x4D0)=1;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 case 4: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5C) {M2C_FIELD(arg0,s32*,0x4D0)=2;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 case 2: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5D) {M2C_FIELD(arg0,s32*,0x4D0)=3;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 case 1: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5E) {M2C_FIELD(arg0,s32*,0x4D0)=4;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 }
 }
 }
 }
 break;
 }
}
#pragma pop
#pragma cplusplus reset

s32 fn_8013D780(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 8);
    return 8;
}

s32 fn_8013D7B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    fn_8037EDD0(arg0 + 0x4CC, arg1, 8);
    return 8;
}

#pragma cplusplus on
extern "C" void fn_8013D7E0(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x20)) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, M2C_FIELD(arg0, s32 *, 0x454));
            if (temp_r3 != 0) {
                if (((ActorVt *)arg0)->v24() != 0) {
                    ret = fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 1, 1, 0x2000);
                    M2C_FIELD(arg0, s32 *, 0x350) = temp_r3;
                    if (ret != 0) {
                        M2C_FIELD(arg0, s32 *, 0xB4) |= 0x20;
                    }
                } else {
                    fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                    M2C_FIELD(arg0, s32 *, 0x350) = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
                }
            }
        }
    }
}
#pragma cplusplus reset
void fn_8013D8CC(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x20) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, M2C_FIELD(arg0, s32 *, 0x454));
            if (temp_r3 != 0) {
                fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                M2C_FIELD(arg0, s32 *, 0x350) = 0;
                M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
            }
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_8013D958(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013D9D0(s32 arg0) {
    M2C_UNK fn_8013D958();
    fn_8013D958(arg0 - 0x34);
}

void fn_8013D9D8(s32 arg0, s32 arg1) {
    void fn_8013D62C(void *, s32);
    fn_8013D62C((void *)(arg0 - 0x34), arg1);
}

void fn_8013D9E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013DA50(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_8013DA50(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma cplusplus on
#pragma opt_lifetimes on
#pragma scheduling reset
extern "C" void *fn_8013DA50(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_8040096C[];
    extern const f32 lbl_80572E24;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 f4;
    u32 flagsB0;
    u32 midB0;
    u32 flagsAC;
    u32 vt2;
    u32 vt;
    u32 type;

    ((M2C_UNK (*)(void *,void *,s32,s32,s32))fn_801A3E10)(arg0,arg1,arg2,arg3,arg4);
    vt = (u32)lbl_8040096C;
    vt2 = vt + 0x38;
    f2 = M2C_FIELD(arg0, f32 *, 0xC4);
    f1 = 0.0f;
    f0 = M2C_FIELD(arg0, f32 *, 0xBC);
    f3 = f2 + f1;
    flagsB0 = M2C_FIELD(arg0, u32 *, 0xB0);
    f4 = f0 + f1;
    flagsAC = M2C_FIELD(arg0, u32 *, 0xAC) | 0x2000;
    midB0 = flagsB0 | 0x08000000;
    f2 = M2C_FIELD(arg0, f32 *, 0xC0);
    f1 = f2 + lbl_80572E24;
    type = M2C_FIELD(arg0, u32 *, 0x454);
    M2C_FIELD(arg0, void **, 0x10) = (void *)vt;
    M2C_FIELD(arg0, void **, 0x34) = (void *)vt2;
    M2C_FIELD(arg0, void **, 0x34) = (void *)vt2;
    M2C_FIELD(arg0, u32 *, 0xAC) = flagsAC;
    M2C_FIELD(arg0, f32 *, 0xBC) = f4;
    M2C_FIELD(arg0, f32 *, 0xC0) = f1;
    M2C_FIELD(arg0, f32 *, 0xC4) = f3;
    M2C_FIELD(arg0, f32 *, 0xC8) = 1.0f;
    M2C_FIELD(arg0, u32 *, 0xA4) = M2C_FIELD(arg0, u32 *, 0xA4) | 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) = midB0 | 0x40;
    switch (type) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x40;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x20;
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 8;
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x10;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
        break;
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
s32 fn_8013DB50(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013DD10();
    void *temp_r3;

    switch (arg1) {
    case 2:
    case 20:
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x08000000;
        break;
    case 21:
        temp_r3 = fn_8001787C(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013DD10(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_8013DBF4(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline void AddField244Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 cur;
    s32 sum;

    p = lbl_8056FF68;
    cur = M2C_FIELD(p, s32 *, 0x244);
    if (!(cur & mask) && lbl_8056FF6C == 0) {
        sum = mask + cur;
        if (lbl_8056FF6C == 0) M2C_FIELD(p, s32 *, 0x244) = sum;
    }
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_8013DBF8(void *arg0, s32 arg1)
{
  M2C_UNK fn_801BC2B8(s32);
  extern void *lbl_8056FF68;
  extern s32 lbl_8056FF6C;
  extern const f32 lbl_80572E20;
  extern const f32 lbl_80572E24;
  extern const f32 lbl_80572E28;
  fn_801BC2B8((s32) arg0);
  switch (arg1)
  {
    case 0:
      if ((M2C_FIELD(lbl_8056FF68, s32 *, 0x248)) & (M2C_FIELD(arg0, s32 *, 0x4CC)))
    {
      M2C_FIELD(arg0, s32 *, 0xAC) &= ~0x2000;
    }
      break;

    case 12:
      if ((M2C_FIELD(arg0, s32 *, 0xA4)) & 0x01000000)
    {
      AddField244Bits(M2C_FIELD(arg0, s32 *, 0x4CC));
    }
      break;

    case 16:
    {
      f32 *v = (f32 *)((u8 *)arg0 + 0xBC);
      f32 z = v[2] + lbl_80572E20;
      f32 x = v[0] + lbl_80572E20;
      f32 y = v[1] + lbl_80572E24;
      v[0] = x;
      v[2] = z;
      v[1] = y;
      v[3] = lbl_80572E28;
      M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
      M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
      break;
    }

    case 17:
      M2C_FIELD(arg0, s32 *, 0xB0) |= 0x08000000;
      break;

  }

}
#pragma cplusplus off
void *fn_8013DD10(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_80400918[];
    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_80400918;
    *(void **)((char *)arg0 + 0x34) = lbl_80400918 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_8013DD60(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013DDD8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013DE48(s32 arg0) {
    M2C_UNK fn_8013DD60();
    fn_8013DD60(arg0 - 0x34);
}

void fn_8013DE50(s32 arg0, s32 arg1) {
    void fn_8013DBF8(void *, s32);
    fn_8013DBF8((void *) (arg0 - 0x34), arg1);
}

void fn_8013DE58(s32 arg0) {
    M2C_UNK fn_8013DDD8();
    fn_8013DDD8(arg0 - 0x34);
}

void fn_8013DE60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013DED0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013DED0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013DED0(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_80400AA4[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_80400AA4;
    *(void **)((char *)arg0 + 0x34) = lbl_80400AA4 + 0x38;
    *(s32 *)((char *)arg0 + 0xB0) = *(s32 *)((char *)arg0 + 0xB0) | 0x2000;
    return arg0;
}

s32 fn_8013DF20(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013DFB4();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013DFB4(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *fn_8013DFB4(void *arg0) {
    M2C_UNK fn_80192BB8();
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern u8 lbl_80400A50[];
    extern const f32 lbl_80572E30;

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_80400A50;
    *(void **)((char *)arg0 + 0x34) = lbl_80400A50 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) |= 0x10;
    fn_801A1818(0x4D, 0, 1, -1, lbl_80572E30);
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_8013E01C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013E094(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013E104(s32 arg0) {
    M2C_UNK fn_8013E01C();
    fn_8013E01C(arg0 - 0x34);
}

void fn_8013E10C(s32 arg0) {
    M2C_UNK fn_8013E094();
    fn_8013E094(arg0 - 0x34);
}

void fn_8013E114(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013E184();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013E184(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013E184(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_80400BFC[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_80400BFC;
    *(void **)((char *)arg0 + 0x34) = lbl_80400BFC + 0x38;
    if (*(s32 *)((char *)arg0 + 0x94) >= 0x4E44) {
        *(s32 *)((char *)arg0 + 0xB0) |= 4;
    }
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_8013E1E0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

s32 fn_8013E258(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013E36C();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013E36C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
void fn_8013E2EC(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    fn_801BC2B8();
    switch (arg1) {
    case 16:
        if (*(s32 *)((char *)arg0 + 0xA4) & 0x01000000) {
            *(s32 *)((char *)arg0 + 0xB0) &= ~4;
        }
        break;
    case 17:
        if (*(s32 *)((char *)arg0 + 0x94) >= 0x4E44) {
            *(s32 *)((char *)arg0 + 0xB0) |= 4;
        }
        break;
    }
}
#pragma pop

void *fn_8013E36C(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_80400BA8[];
    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_80400BA8;
    *(void **)((char *)arg0 + 0x34) = lbl_80400BA8 + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = *(s32 *)(*(char **)((char *)arg0 + 0x4C) + 0x94) - 0x4E40;
    *(s32 *)((char *)arg0 + 0x78) = 0;
    return arg0;
}

void fn_8013E3C8(void) {
    M2C_UNK fn_80192CA0();
    fn_80192CA0();
}

#pragma global_optimizer off
void fn_8013E3CC(void *arg0) {
M2C_UNK fn_8039EBA4(void *); M2C_UNK fn_8039E270(void *,void *); M2C_UNK fn_801B2D98(s32,s32,s32);
M2C_UNK fn_8019F2E8();
void *owner,*entry,*obj; u32 index; s32 part; u8 matrix[0x30];
fn_803ABC68(arg0);
if(M2C_FIELD(arg0,s32*,0x78)==0){
owner=M2C_FIELD(arg0,void**,0x4C); part=M2C_FIELD(arg0,s32*,0x74)%4;
if(!M2C_FIELD(owner,void**,0x21C)) entry=0;
else{
index=fn_801B2D10(owner,0x43);
obj=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(obj,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(obj,void**,0x1C)+index*12;
if(entry){if((u8)part>=M2C_FIELD(entry,u8*,9)) entry=0;
else entry=(u8*)M2C_FIELD(entry,void**,4)+(u8)part*12;}else entry=0;
}
if(entry){
owner=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),(s32)entry,20000,0);
if(owner){
fn_8039EBA4(matrix); M2C_FIELD(owner,s32*,0x144)=0;
fn_8039E270((u8*)owner+0x114,matrix); M2C_FIELD(owner,u32*,0xE8)|=2;
M2C_FIELD(arg0,s32*,0x78)=1;
part=fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
if(part) switch(M2C_FIELD(arg0,s32*,0x74)){
case 0: fn_801B2D98(part,29,1); M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xB0)|=4; break;
case 1: fn_801B2D98(part,31,1); M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xB0)|=4; break;
case 2: fn_801B2D98(part,27,1); M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xB0)|=4; break;
case 3: fn_801B2D98(part,33,1); M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xB0)|=4; break;
case 4: fn_801B2D98(part,41,1); fn_801B2D98(part,42,1); break;
case 5: fn_801B2D98(part,35,1); fn_801B2D98(part,36,1); break;
case 6: fn_801B2D98(part,38,1); fn_801B2D98(part,39,1); break;
case 7: fn_801B2D98(part,44,1); fn_801B2D98(part,45,1); break;
}
}
}
}
}
#pragma global_optimizer reset
M2C_UNK fn_8013E640(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013E6B0(s32 arg0) {
    M2C_UNK fn_8013E1E0();
    fn_8013E1E0(arg0 - 0x34);
}

void fn_8013E6B8(void *arg0, s32 arg1) {
    void fn_8013E2EC(void *, s32);
    fn_8013E2EC((char *)arg0 - 0x34, arg1);
}

void fn_8013E6C0(s32 arg0) {
    M2C_UNK fn_8013E640();
    fn_8013E640(arg0 - 0x34);
}

void fn_8013E6C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013E738(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8013E738(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma cplusplus on
extern "C" void *fn_8013E738(void *arg0) {
 M2C_UNK fn_801A3E10(void *);
 f32 fn_800B4758(s32);
 extern u8 lbl_80400D68[];
 f32 value;
 f64 dbl;
 fn_801A3E10(arg0);
 M2C_FIELD(arg0, void **, 0x10) = lbl_80400D68;
 M2C_FIELD(arg0, void **, 0x34) = lbl_80400D68 + 0x38;
 value = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC);
 dbl = value;
 M2C_FIELD(arg0, f32 *, 0x4D0) = (f32)dbl / 180.0f;
 M2C_FIELD(arg0, f32 *, 0x4CC) = value;
 return arg0;
}
#pragma cplusplus off

void *fn_8013E79C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_80400CE0[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_80400CE0;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_80400CE0 + 0x38;
    }
    return temp_r3;
}

void *fn_8013E800(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_80400D3C[];
    extern u8 lbl_803BF650[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80400D3C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80400D3C + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5351374D;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_8000ECA8(lbl_803BF650);
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK fn_8013E878(void *arg0, s32 arg1) {
    extern u8 lbl_80400D3C[];
    extern u8 lbl_803BF650[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80400D3C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80400D3C + 0xC;
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x19);
        fn_8000ECA8(lbl_803BF650 + 0x1E);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern "C" s32 fn_8013F3E0(void *arg0, void *arg1);
extern "C" s32 fn_8013F544(void *arg0, void *arg1);
static inline u8 *UnitSlotEntry8013E914(void *obj) {
    u32 idx;
    void *tbl;
    idx = fn_801B2D10(obj, 0x44);
    tbl = M2C_FIELD(obj, void **, 0x21C);
    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
}
static inline s32 UnitSlotValue8013E914(void *obj) {
    u8 *ent;
    if (M2C_FIELD(obj, void **, 0x21C) == 0) {
        return 0;
    }
    ent = UnitSlotEntry8013E914(obj);
    if (ent != 0) {
        if (ent[9] == 0) {
            return 0;
        }
        return M2C_FIELD(ent, s32 *, 4);
    }
    return 0;
}
static inline s32 UnitSlotValue2_8013E914(void *obj) {
    u8 *ent;
    if (M2C_FIELD(obj, void **, 0x21C) == 0) {
        return 0;
    }
    ent = UnitSlotEntry8013E914(obj);
    if (ent != 0) {
        if (ent[9] <= 1) {
            return 0;
        }
        return M2C_FIELD(ent, s32 *, 4) + 0xC;
    }
    return 0;
}
#pragma push
#pragma dont_inline off
extern "C" void fn_8013E914(void *arg0) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    extern const UnkVec4_1045 lbl_803BF640;
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    f32 fn_803A1194(void *);
    M2C_UNK fn_801CBE8C(s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    UnkVec4_1045 t;
    UnkVec4_1045 dir;
    Vec4f_ED64 v18;
    Vec4f_ED64 v8;
    void *obj;
    void *tbl;
    u8 *ent;
    u32 idx;
    s32 val;
    void *e1;
    void *e2;
    struct { void **value; } base;
    s32 n;
    ActorPos8013E914 *p;
    s32 i;
    u32 offset;
    f32 d;
    f32 scale;
    s32 pressed;
    s32 bit;

    n = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
    base.value = (void **)((u8 *)lbl_8056FFBC + 0x228);
    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(obj, void **, 0x21C) == 0) {
            val = 0;
        } else {
            idx = fn_801B2D10(obj, 0x44);
            tbl = M2C_FIELD(obj, void **, 0x21C);
            if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                ent = 0;
            } else {
                ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
            }
            if (ent != 0) {
                if (ent[9] == 0) {
                    val = 0;
                } else {
                    val = M2C_FIELD(ent, s32 *, 4);
                }
            } else {
                val = 0;
            }
        }
        if (val == 0) break;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(obj, void **, 0x21C) == 0) {
            val = 0;
        } else {
            idx = fn_801B2D10(obj, 0x44);
            tbl = M2C_FIELD(obj, void **, 0x21C);
            if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                ent = 0;
            } else {
                ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
            }
            if (ent != 0) {
                if (ent[9] == 0) {
                    val = 0;
                } else {
                    val = M2C_FIELD(ent, s32 *, 4);
                }
            } else {
                val = 0;
            }
        }
        e1 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), val, 0x4E20, 1);
        obj = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(obj, void **, 0x21C) == 0) {
            val = 0;
        } else {
            idx = fn_801B2D10(obj, 0x44);
            tbl = M2C_FIELD(obj, void **, 0x21C);
            if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                ent = 0;
            } else {
                ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
            }
            if (ent != 0) {
                if (ent[9] <= 1) {
                    val = 0;
                } else {
                    val = M2C_FIELD(ent, s32 *, 4) + 0xC;
                }
            } else {
                val = 0;
            }
        }
        e2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), val, 0x4E20, 0);
        if (e1 != 0 && e2 != 0) {
            fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, 0.0f);
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 1;
            fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
            ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        }
        break;
    case 1:
        dir = lbl_803BF640;
        scale = 2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4D0);
        do {
            M2C_FIELD(arg0, s32 *, 0x38)++;
            for (i = 0; i < n; i++) {
                p = (ActorPos8013E914 *)base.value[i];
                if (IsTypeCategory(M2C_FIELD(p, s32 *, 0x94), 4)) continue;
                if (IsTypeCategory(M2C_FIELD(p, s32 *, 0x94), 5)) continue;
                if (M2C_FIELD(p, s32 *, 0x94) == M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94)) continue;
                if (M2C_FIELD(p, s32 *, 0x94) == 0x44C) continue;
                if (fn_8013F544(arg0, p) != 0) continue;
                fn_803A1240(&t, &dir, &p->x);
                fn_803A1100(&t, &t);
                fn_803A12B0(&t, &t, scale);
                t.y *= 0.5f;
                d = p->x * p->x + p->z * p->z;
                if (M2C_FIELD(arg0, s32 *, 0x38) & 1) {
                    AddPos8013E914(p, t.x, t.y, 0.0f);
                    if (fn_8013F3E0(arg0, p) != 0 && d >= 136000.0f) {
                        AddPos8013E914(p, -t.x, -t.y, 0.0f);
                    }
                } else {
                    { f32 dx=0.0f, dy=t.y, dz=t.z; AddPos8013E914(p,dx,dy,dz); }
                    if (fn_8013F3E0(arg0, p) != 0 && d >= 136000.0f) {
                        AddPos8013E914(p, 0.0f, -t.y, -t.z);
                    }
                }
                fn_801CBE8C((s32)p);
                fn_801C8D28(p);
                if (M2C_FIELD(arg0, s32 *, 0x3C) == 0 && d < 136000.0f) {
                    if (fn_803A1194(&p->x) > 290.0f) {
                        AddPos8013E914(p, 2.0f * t.x, -0.8f, 2.0f * t.z);
                    } else {
                        AddPos8013E914(p, t.x, -2.0f, t.z);
                    }
                }
            }
            if ((f32)M2C_FIELD(arg0, s32 *, 0x38) > 90.0f && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 1) {
                if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                    pressed = 0;
                } else {
                    pressed = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
                }
                if (pressed) {
                    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x38) > 0xB4) {
                fn_801B4100(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E20, -1);
                if (lbl_8056FF6C == 0) {
                    M2C_FIELD(lbl_8056FF68, s32 *, 0x248) = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
                M2C_FIELD(arg0, s32 *, 0x38) = 0;
                break;
            }
        } while (M2C_FIELD(arg0, s32 *, 0x3C) != 0);
        break;
    case 2:
        for (i = 0; i < n; i++) {
            obj = (ActorPos8013E914 *)base.value[i];
            if (IsTypeCategory(M2C_FIELD(obj, s32 *, 0x94), 4)) continue;
            if (IsTypeCategory(M2C_FIELD(obj, s32 *, 0x94), 5)) continue;
            if (M2C_FIELD(obj, s32 *, 0x94) == M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94)) continue;
            if (M2C_FIELD(obj, s32 *, 0x94) == 0x44C) continue;
            if (fn_8013F544(arg0, obj) != 0) continue;
            v18.v[0] = M2C_FIELD(obj, f32 *, 0xBC);
            v18.v[1] = M2C_FIELD(obj, f32 *, 0xC0);
            v18.v[2] = M2C_FIELD(obj, f32 *, 0xC4);
            v18.v[3] = M2C_FIELD(obj, f32 *, 0xC8);
            if (v18.v[0] * v18.v[0] + v18.v[2] * v18.v[2] < 136000.0f) {
                v18.v[1] = 0.0f;
                fn_803A1100(&v8, &v18);
                fn_803A12B0(&v8, &v8, -120.0f);
                fn_803A11D0(v18.v, v18.v, (s32)&v8);
                v18.v[1] = -300.0f;
                SetPosV8013E914(obj, v18.v);
                fn_801CBE8C((s32)obj);
            } else {
                fn_801CAD48(obj, &v18, 0, 0, 0);
                SetPosV8013E914(obj, v18.v);
            }
        }
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xC);
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        for (i = 0, offset = 0; i < n; offset = ++i * 4) {
            p = *(ActorPos8013E914 **)((u8 *)base.value + offset);
            if (M2C_FIELD(p, s32 *, 0x94) == M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94)) continue;
            if (M2C_FIELD(p, s32 *, 0x94) == 0x44C) continue;
            if (M2C_FIELD(p, f32 *, 0xC0) < -200.0f) {
            fn_801AF724(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0,
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(p, s32 *, 0x90), 0, 1,
                        0.0f, -10000.0f, 0.0f);
            M2C_FIELD(p, u32 *, 0xA4) |= 0x8000;
            if (IsTypeCategory(M2C_FIELD(p, s32 *, 0x94), 0)) {
                bit = 1 << M2C_FIELD(p, s32 *, 0x94);
                if (lbl_8056FF6C == 0) {
                    s32 total=bit+M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
                    if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x240)=total;
                }
            }
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = 0;
            }
            }
        }
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xD);
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xE);
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
    case 4:
        for (i = 0; i < n; i++) {
            p = (ActorPos8013E914 *)base.value[i];
            if (M2C_FIELD(p, f32 *, 0xC0) < -200.0f && M2C_FIELD(p, f32 *, 0xC0) > -360.0f) {
                AddPos8013E914(p, 0.0f, -0.5f, 0.0f);
            }
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
            fn_8019F2E8(lbl_8056FFBC + 0x64, 1, 0);
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
        break;
    }
}
#pragma pop

#pragma cplusplus reset
#pragma dont_inline off

s32 fn_8013F3E0(void *arg0, void *arg1) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    extern s32 lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    s32 work[25];
    void *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    M2C_FIELD(&info, s32 *, 0x00) = M2C_FIELD(&tmp, s32 *, 0x00);
    M2C_FIELD(&info, s32 *, 0x04) = M2C_FIELD(&tmp, s32 *, 0x04);
    M2C_FIELD(&info, s32 *, 0x08) = M2C_FIELD(&tmp, s32 *, 0x08);
    M2C_FIELD(&info, s32 *, 0x0C) = M2C_FIELD(&tmp, s32 *, 0x0C);
    M2C_FIELD(&info, s32 *, 0x10) = M2C_FIELD(&tmp, s32 *, 0x10);
    M2C_FIELD(&info, s32 *, 0x14) = M2C_FIELD(&tmp, s32 *, 0x14);
    M2C_FIELD(&info, s32 *, 0x18) = M2C_FIELD(&tmp, s32 *, 0x18);
    M2C_FIELD(&info, s32 *, 0x1C) = M2C_FIELD(&tmp, s32 *, 0x1C);
    M2C_FIELD(&info, f32 *, 0x20) = M2C_FIELD(&tmp, f32 *, 0x20);
    M2C_FIELD(work, s32 *, 0x1C) = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(arg1, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
    M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= 0xFFFFFFEF;
    obj = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60);
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp8, -1) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_8013F544(void *arg0, void *arg1) {
    extern const f32 lbl_80572E80;
    extern const f32 lbl_80572E84;
    extern const f32 lbl_80572E88;
    extern const f32 lbl_80572E8C;
    extern const f32 lbl_80572E90;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = M2C_FIELD(arg1, f32 *, 0xBC);
    r[1] = M2C_FIELD(arg1, f32 *, 0xC0);
    r[2] = M2C_FIELD(arg1, f32 *, 0xC4);
    r[3] = M2C_FIELD(arg1, f32 *, 0xC8);
    if (r[1] > lbl_80572E80 && ((r[0] > lbl_80572E84 && r[2] > lbl_80572E88) || (r[0] < lbl_80572E8C && r[2] < lbl_80572E90))) {
        return 1;
    }
    return 0;
}

s32 fn_8013F5D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013F5E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_8013F600(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_8013E800(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_8013F660(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013F6D8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_8013F744(s32 arg0) {
    M2C_UNK fn_8013F660();
    fn_8013F660(arg0 - 0x34);
}

void fn_8013F74C(s32 arg0) {
    M2C_UNK fn_8013E878();
    fn_8013E878(arg0 - 0x14);
}

void fn_8013F754(s32 arg0) {
    M2C_UNK fn_8013F6D8();
    fn_8013F6D8(arg0 - 0x34);
}

void fn_8013F75C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013FA10();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013FA10(temp_r3, arg0, arg1, arg2, arg3);
    }
}

static inline void *GetFF88Field80(void) {
    extern s32 lbl_8056FF88;
    return lbl_8056FF88 != 0 ? M2C_FIELD(*(void **) &lbl_8056FF88, void **, 0x80) : NULL;
}

void fn_8013F7CC(void) {
    s32 fn_8019F2E8();
    void fn_8039E528();
    M2C_UNK fn_8039E544(void *, void *);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    void fn_8013F95C(void);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_80572E98, lbl_80572E9C;
    struct { s32 a; f32 b; } buf;
    u32 index;
    void *list;
    void *p;
    void *cur;
    u32 slot;
    s32 n;
    s32 diff;
    f32 value;
    f32 temp_f31;
    s32 result;

    if (GetFF88Field80() != NULL) {
        cur = GetFF88Field80();
        index = M2C_FIELD(lbl_8056FF68, u32 *, (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4) & 0xF;
        if (index >= (u32) M2C_FIELD(cur, u32 *, 0x80)) {
            slot = 0;
        } else {
            list = M2C_FIELD(cur, void **, 0x84);
            if (list != NULL) {
                slot = M2C_FIELD(list, s32 *, index * 4);
            } else {
                slot = 0;
            }
        }
        if (slot != 0) {
            p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x4E3A, 0);
            if (p != NULL) {
                diff = M2C_FIELD(lbl_8056FF68, s32 *, 0x244) - M2C_FIELD(p, s32 *, 0x9C);
                n = diff + 1;
                fn_8039E528(&buf.a, slot, diff, M2C_FIELD(p, s32 *, 0x9C));
                if (n <= 0) {
                    buf.b = lbl_80572E98;
                } else {
                    temp_f31 = fn_80381560(M2C_FIELD(lbl_8056FF68, s32 *, 0x240));
                    value = temp_f31 + (lbl_80572E98 - temp_f31) / fn_80381560(n);
                    buf.b = value;
                    if (value > lbl_80572E9C) {
                        value = lbl_80572E9C;
                    }
                    if (value < lbl_80572E98) {
                        value = lbl_80572E98;
                    }
                    buf.b = value;
                }
                fn_8039E544((void *) slot, &buf.a);
                result = fn_80381544(buf.b);
                if (lbl_8056FF6C == 0) {
                    M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = result;
                }
                fn_8013F95C();
            }
        }
    }
}
#pragma opt_common_subs reset

void fn_8013F95C(void) {
    M2C_UNK fn_8018645C(void *, s32);
    M2C_UNK fn_80186504(void *, s32);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
    void *p;
    s32 v;

    p = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
    if (p != NULL) {
        v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
        fn_80186504(p, 0);
        fn_80186504(p, 1);
        fn_80186504(p, 2);
        if (v > 0) {
            fn_8018645C(p, 0);
        } else if (v > -3000) {
            fn_8018645C(p, 1);
        } else {
            fn_8018645C(p, 2);
        }
    }
}

void *fn_8013FA10(void *arg0) {
M2C_UNK fn_801A3E10();
M2C_UNK fn_801B3040(void *,s32,s32);
extern u8 lbl_80400ED8[];
void *table,*entry,*p;
u32 index;
s32 value;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_80400ED8;
M2C_FIELD(arg0,void**,0x34)=lbl_80400ED8+0x38;
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4);
} else value=0;
}

p=fn_801B3700(arg0,value,0x186A0,0);
fn_801B3040(p,M2C_FIELD(arg0,s32*,0x90),-1);
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1U) value=0;
else value=M2C_FIELD(entry,s32*,4)+12;
} else value=0;
}

p=fn_801B3700(arg0,value,0x186A0,0);
fn_801B3040(p,M2C_FIELD(arg0,s32*,0x90),-1);
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x44);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4);
} else value=0;
}

p=fn_801B3700(arg0,value,0x186A1,0);
fn_801B3040(p,M2C_FIELD(arg0,s32*,0x90),-1);
M2C_FIELD(p,s32*,0x110)=3000;
return arg0;
}

void fn_8013FC1C(s32 arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801A1880(0x4A);
    fn_801B3A84(arg0, 100000);
    fn_801B3A84(arg0, 100001);
    fn_801A47CC(arg0);
}

void fn_8013FC78(void) {
    M2C_UNK fn_801A5778();

    fn_801A5778();
}

void fn_8013FC7C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_8013FE0C(void *);
    void fn_80140024(void *, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A1880(s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572EA0;
    void *table;
    void *entry;
    void *p;
    u32 index;
    s32 value;

    fn_801BC2B8((s32) arg0);
    switch (arg1) {
    case 0:
        fn_8013FE0C(arg0);
        break;
    case 0x15:
        fn_80140024(arg0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x6C), s32 *, 0x94));
        break;
    case 0xC:
        fn_801B3A84((s32) arg0, 0x186A1);
        fn_801A1880(0x4A);
        break;
    case 0xD:
        fn_801B3A84((s32) arg0, 0x186A1);
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(arg0, 0x44);
            table = M2C_FIELD(arg0, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 0xC;
            }
            if (entry != NULL) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) {
                    value = 0;
                } else {
                    value = M2C_FIELD(entry, s32 *, 4);
                }
            } else {
                value = 0;
            }
        }
        p = fn_801B3700(arg0, value, 0x186A1, 0);
        fn_801B3040(p, M2C_FIELD(arg0, s32 *, 0x90), -1);
        M2C_FIELD(p, s32 *, 0x110) = 0xBB8;
        fn_80140024(arg0, 0x4E3B);
        fn_80140024(arg0, 0x4E3C);
        fn_80140024(arg0, 0x4E3D);
        fn_80140024(arg0, 0x4E3E);
        fn_801A1818(0x4A, 0, 1, -1, lbl_80572EA0);
        break;
    }
}

s32 fn_8013FE0C(void *arg0) {
#pragma dont_inline on
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    void fn_80140024(void *, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    f32 fn_80381560(s32);
    void fn_8013F95C(void);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF88;
    extern const f32 lbl_80572EA0;
    f32 matrix[12];
    Variant var;
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    void *obj;
    s32 result;
    s32 count;
    void *table;
    void *base;
    u32 index;
    void **entries;
    s32 idx;
    f32 angle;
    s32 value;

    fn_801A1818(0x4A, 0, 1, -1, lbl_80572EA0);
    fn_80140024(arg0, 0x4E3B);
    fn_80140024(arg0, 0x4E3C);
    fn_80140024(arg0, 0x4E3D);
    fn_80140024(arg0, 0x4E3E);
    fn_800A6B68(&var, 1, 5);
    if (var.type == 0) result = var.value.i;
    else if (var.type == 1) result = (s32) var.value.f;
    else result = 0;
    if (&var.obj != NULL) {
        obj = var.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    if (result == 1) value = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    else value = 0xBB8;
    fn_8039E28C(matrix);
    angle = fn_80381560(value);
    v.y = 0;
    v.x = 0;
    v.z = 0;
    v.w = 0;
    *(f32 *) &v.y = angle;
    fn_8039E338(matrix, matrix, &v);
    table = lbl_8056FF88 ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x80) : 0;
    base = lbl_8056FF68;
    idx = M2C_FIELD(base, s32 *, 8) + 0xB0;
    index = ((u32 *) base)[idx] & 15;
    if (index < M2C_FIELD(table, u32 *, 0x80)) {
        entries = M2C_FIELD(table, void ***, 0x84);
        if (entries && entries[index]) fn_8039E270(entries[index], matrix);
    }
    if (lbl_8056FF6C == 0) {
switch (lbl_8056FF6C) { case 0: M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = value; break; }
}
    fn_8013F95C();
}

s32 fn_8013FFB8(void) {
    return 0;
}

void *fn_8013FFC0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_80400E50[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_80400E50;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_80400E50 + 0x38;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" s32 fn_8001B354(void *,s32);
#pragma dont_inline off
extern "C" void fn_80140024(void *arg0,s32 arg1) {
s32 fn_8019F2E8(s32,s32,s32);
f32 fn_80381560(s32);
f32 fn_800B4758(s32);
extern const f32 lbl_80572EA4;
s32 base,selected,current,max;
void *actor;
UnkSelectionOwner *owner;
f32 ratio,denom;
switch(arg1) {
case 0x4E3B:base=12;break;
case 0x4E3C:base=14;break;
case 0x4E3D:base=11;break;
case 0x4E3E:base=13;break;
case 0x4E3F:base=40;break;
default:return;
}
actor=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,arg1,0);
owner=(UnkSelectionOwner*)fn_801B4334((s32)arg0,0x186A1);
ratio=lbl_80572EA0;
if(actor) ratio=ActorRatio40024(actor,ratio);
if(arg1==0x4E3F) {
if(ratio<=lbl_80572EA0) owner->selection.v03(base,1);
} else {
if(ratio<=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7AC)) selected=base+20;
else if(ratio<=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7B4)) selected=base+10;
else if(ratio<=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7BC)) selected=base;
else return;
if(fn_8001B354(&owner->selection,selected)==0) {
owner->selection.v06(base);
owner->selection.v06(base+10);
owner->selection.v06(base+20);
owner->selection.v03(selected,1);
}
}
}
#pragma cplusplus reset
#pragma dont_inline reset

s32 fn_80140254(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

#pragma cplusplus on
extern "C" void *fn_8014026C(void *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_80572EA0;
    extern s32 lbl_8056FFBC;
    extern u8 lbl_80400EAC[];
    extern u8 lbl_803BF690[];
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    s32 fn_8039E1C8(s32);
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *actor;
    s32 val;
    void **p;
    u32 i;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80400EAC;
    M2C_FIELD(arg0, u8 **, 0x14) = lbl_80400EAC + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572EA0;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x45);
        table = M2C_FIELD(obj, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            value = 0;
        }
    }
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x186A2, 1);
    actor = M2C_FIELD(arg0, void **, 0x2C);
    fn_801C8D28(actor);
    fn_8039E270((u8 *) obj + 0x114, (u8 *) actor + 0x150);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x9C) == 4U) {
        val = 2;
    } else {
        val = fn_8039E1C8(2);
    }
    ((V4 *) ((u8 *) obj + 0x14))->v03(val + 0x2710, 1);
    fn_8013F7CC();
    i = 0;
    p = (void **) (lbl_8056FFBC + 0x228);
    while (i < M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0x3B4)) {
        void *o = *p;
        if (o != M2C_FIELD(arg0, void **, 0x2C)) {
            M2C_FIELD(o, u32 *, 0xB0) |= 1;
        }
        p++;
        i++;
    }
    fn_8000ECA8(lbl_803BF690);
    return arg0;
}
#pragma cplusplus reset

void *fn_80140420(void *arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;
    void **p;
    u32 i;
    void *obj;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80400EAC;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80400EAC + 0xC;
        p = (void **)(lbl_8056FFBC + 0x228);
        if (p != NULL) {
            for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4); p++, i++) {
                obj = *p;
                if (obj != M2C_FIELD(arg0, void **, 0x2C)) {
                    M2C_FIELD(obj, u32 *, 0xB0) &= ~1;
                }
            }
        }
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x186A2);
        fn_8000ECA8(lbl_803BF690 + 0x1E);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801404FC(void *arg0) {
 f32 t, dt;
 s32 active;
 void *p;
 if (M2C_FIELD(arg0,s32*,0x34)==0) {
 t=M2C_FIELD(arg0,f32*,0x38);
 if (t < lbl_80572EA8) {
 if (t >= lbl_80572EAC) {
 if (!lbl_8056FF40 || !fn_80188764()) active=0;
 else active=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
 if(active) goto start;
 }
 } else {
 start:
 fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),6,0,0,1,lbl_80572EA0);
 p=M2C_FIELD(arg0,void**,0x2C);
 fn_801BFED8(p,M2C_FIELD(p,s16*,0x7E));
 M2C_FIELD(arg0,u32*,4)|=0x08000000;
 M2C_FIELD(arg0,s32*,0x34)++;
 }
 }
 if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) dt=lbl_80572EA0;
 else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 M2C_FIELD(arg0,f32*,0x38)+=dt;
}
#pragma cplusplus reset
s32 fn_80140608(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80140620(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_8014026C(void *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_8014026C(temp_r3, (s32) temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_80140680(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801406F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_80140764(s32 arg0) {
    M2C_UNK fn_80140680();
    fn_80140680(arg0 - 0x34);
}

void fn_8014076C(s32 arg0) {
    void fn_8013FC7C();
    fn_8013FC7C(arg0 - 0x34);
}

void fn_80140774(s32 arg0) {
    void *fn_80140420();
    fn_80140420(arg0 - 0x14);
}

void fn_8014077C(s32 arg0) {
    M2C_UNK fn_801406F8();
    fn_801406F8(arg0 - 0x34);
}

void fn_80140784(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801407F4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_801407F4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801407F4(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_80400FC0[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_80400FC0;
    *(void **)((char *)arg0 + 0x34) = lbl_80400FC0 + 0x38;
    if (*(s32 *)((char *)arg0 + 0x94) == 0x4E3F) {
        *(s32 *)((char *)arg0 + 0xB0) |= 4;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80140850(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    extern s32 lbl_8056FFBC;
    ActorState *state;
    void **list;
    u32 count;
    u32 i;

    state = (ActorState *) arg0;
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 12:
        if (state->unk94 == 0x4E3F) {
            count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
            list = (void **) (lbl_8056FFBC + 0xBB4);
            for (i = 0; i < count; i++) {
                if (M2C_FIELD(*list, u32 *, 0x90) == state->unk90) {
                    state->unkB0 &= ~4;
                    state->flags |= 1;
                    break;
                }
                list++;
            }
        }
        break;
    case 13:
        if (state->unk94 == 0x4E3F && (state->flags & 1)) {
            state->unkB0 |= 4;
            state->flags = M2C_FIELD(state, volatile u32 *, 4) & ~1;
        }
        break;
    }
}
#pragma cplusplus reset

s32 fn_8014092C(void) {
    return 0;
}

void fn_801409AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80140934(void *, s32);
    fn_80140934((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_80140934(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_801409B4(s32 arg0) {
    void fn_80140850();
    fn_80140850(arg0 - 0x34);
}

void fn_801409BC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80140A2C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80140A2C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_804010A8[];
void *fn_80140A2C(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_804010A8;
    *(void **)((char *)arg0 + 0x34) = lbl_804010A8 + 0x38;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80140A70(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x20)) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, M2C_FIELD(arg0, s32 *, 0x454));
            if (temp_r3 != 0) {
                if (((ActorVt *)arg0)->v24() != 0) {
                    ret = fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 1, 1, 0x2000);
                    M2C_FIELD(arg0, s32 *, 0x350) = temp_r3;
                    if (ret != 0) {
                        M2C_FIELD(arg0, s32 *, 0xB4) |= 0x20;
                    }
                } else {
                    fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                    M2C_FIELD(arg0, s32 *, 0x350) = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
                }
            }
        }
    }
}
#pragma cplusplus reset

void fn_80140B5C(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x20) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, M2C_FIELD(arg0, s32 *, 0x454));
            if (temp_r3 != 0) {
                fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                M2C_FIELD(arg0, s32 *, 0x350) = 0;
                M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
            }
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_80140BE8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void fn_80140C60(s32 arg0) {
    M2C_UNK fn_80140BE8();
    fn_80140BE8(arg0 - 0x34);
}

static inline void *GetTableEntry_80140C68(void *list, u32 index) {
    if (M2C_FIELD(list, void ***, 0x38) == NULL || index >= M2C_FIELD(list, u32 *, 0x3C)) {
        return NULL;
    }
    return M2C_FIELD(list, void ***, 0x38)[index];
}

#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma scheduling 7400
#pragma opt_prologue on
#pragma scheduling 7400
#pragma opt_prologue off
#pragma scheduling 7400
M2C_UNK fn_80140C68(void *arg0, s32 arg1, s32 arg2, void * __restrict arg3, Cmd40C68 * __restrict arg4, s32 arg5) {
    M2C_UNK fn_801A3494();
    void **table;
    const u32 *slot;
void *owner=arg0;
    u32 index;
    void *entry;
    void *obj;
#define CALL(f) ((void (*)(void *, s32, s32, Cmd40C68 *)) (f))(owner, arg1, arg2, arg4); break

    table = M2C_FIELD(arg3, void ***, 0x38);
    slot = &arg4->ids[arg5];
    index = *slot;
    if (table == NULL || index >= M2C_FIELD(arg3, u32 *, 0x3C)) {
        entry = NULL;
    } else {
        entry = table[index];
    }
    switch (M2C_FIELD(entry, s32 *, 0x1C)) {
    case 1: case 0xC351: CALL(fn_80128C8C);
    case 2: case 0xC352: CALL(fn_8011D690);
    case 3: case 0xC353: CALL(fn_80122850);
    case 4: case 0xC354: CALL(fn_8011FE7C);
    case 5: case 0xC355: CALL(fn_8011B3E0);
    case 6: case 0xC356: CALL(fn_80124F90);
    case 7: CALL(fn_8011F7CC);
    case 0x64: case 0x6C: CALL(fn_800F0498);
    case 0x65: case 0x6D: CALL(fn_800F05E4);
    case 0x66: case 0x6E: CALL(fn_800F0B30);
    case 0x67: case 0x6F: CALL(fn_800F0E24);
    case 0x68: case 0x70: CALL(fn_800F1360);
    case 0x69: case 0x71: CALL(fn_800F1A50);
    case 0x6A: case 0x72: CALL(fn_800F1B84);
    case 0x6B: case 0x73: CALL(fn_800F1E4C);
    case 0x74: CALL(fn_800F1FB0);
    case 0x75: CALL(fn_800EF600);
    case 0x1F4: case 0x1F5: CALL(fn_800F2B5C);
    case 0x3E8: CALL(fn_800FAEF8);
    case 0x3E9: CALL(fn_800FBAD8);
    case 0x3EA: CALL(fn_800FD778);
    case 0x3EB: CALL(fn_800FFC94);
    case 0x3EC: CALL(fn_80101908);
    case 0x3ED: CALL(fn_80100678);
    case 0x3EF: CALL(fn_800FBEE4);
    case 0x3F1: CALL(fn_800FBEE4);
    case 0x3F2: CALL(fn_800FBEE4);
    case 0x3F0: CALL(fn_800FD2F4);
    case 0x3F3: CALL(fn_800FE41C);
    case 0x3F4: CALL(fn_80100FFC);
    case 0x3F5: CALL(fn_800FBD74);
    case 0x7D0: CALL(fn_80104DD4);
    case 0x7D1: CALL(fn_80106414);
    case 0x7D2: CALL(fn_80106E90);
    case 0x7D3: CALL(fn_80108810);
    case 0x7D4: CALL(fn_8010787C);
    case 0x7D5: CALL(fn_801082C8);
    case 0x7D6: CALL(fn_801082C8);
    case 0x7D7: CALL(fn_801082C8);
    case 0x7D8: CALL(fn_801082C8);
    case 0x7D9: CALL(fn_801082C8);
    case 0xBB8: CALL(fn_801027D8);
    case 0xBB9: CALL(fn_80102C4C);
    case 0xBBA: case 0xBBB: CALL(fn_80104554);
    case 0xBBC: CALL(fn_801043A8);
    case 0xFA0: CALL(fn_8011435C);
    case 0xFA1: CALL(fn_80118054);
    case 0xFA2: CALL(fn_80119554);
    case 0xFA3: case 0xFA4: CALL(fn_80119DA8);
    case 0xFA6: case 0xFA7: case 0xFA8: case 0xFA9: case 0xFAA: case 0xFAB: case 0xFAC: case 0xFAD:
        CALL(fn_8011565C);
    case 0xFAE: case 0xFAF: case 0xFB0: CALL(fn_80116D1C);
    case 0xFB1: case 0xFB2: case 0xFB3: case 0xFB4: CALL(fn_80115EB8);
    case 0x1388: CALL(fn_800F2F88);
    case 0x1389: CALL(fn_800F7F44);
    case 0x138A: case 0x138B: CALL(fn_800F6E9C);
    case 0x138C: case 0x138D: CALL(fn_800F476C);
    case 0x138E: CALL(fn_800F9270);
    case 0x138F: CALL(fn_800FAA68);
    case 0x1770: CALL(fn_8010B3CC);
    case 0x1771: CALL(fn_8010A4D0);
    case 0x1772: CALL(fn_8010A4D0);
    case 0x1B58: CALL(fn_8010C698);
    case 0x1B59: case 0x1B5A: case 0x1B5B: case 0x1B5C: case 0x1B5D: case 0x1B5E:
        CALL(fn_8010ED3C);
    case 0x1B5F: case 0x1B60: case 0x1B61: case 0x1B62: case 0x1B63: case 0x1B64:
        CALL(fn_80111044);
    case 0x1B65: CALL(fn_80111AA0);
    case 0x1B66: CALL(fn_8010F8E4);
    case 0x1F40: CALL(fn_80112548);
    case 0x2711: case 0x271C: CALL(fn_801320F8);
    case 0x2712: CALL(fn_8013008C);
    case 0x2715: CALL(fn_801383CC);
    case 0x2716: CALL(fn_80139140);
    case 0x2717: CALL(fn_801373CC);
    case 0x2718: CALL(fn_8013A6DC);
    case 0x2719: case 0x2722: CALL(fn_8012C4A4);
    case 0x271A: CALL(fn_80133B84);
    case 0x271B: CALL(fn_80137CAC);
    case 0x2723: case 0x2724: case 0x2725: case 0x2726: CALL(fn_80132A14);
    case 0x2727: CALL(fn_8012D7AC);
    case 0x2729: CALL(fn_8012DDF0);
    case 0x271D: case 0x271E: CALL(fn_8013088C);
    case 0x271F: CALL(fn_8013416C);
    case 0x2714: case 0x2720: case 0x2721: case 0x2728: CALL(fn_8013533C);
    case 0x4E21: CALL(fn_8013B904);
    case 0x4E5B: case 0x4E5C: case 0x4E5D: case 0x4E5E: case 0x4E5F: case 0x4E60: case 0x4E61: case 0x4E62: case 0x4E63: case 0x4E64:
        CALL(fn_8013CC80);
    case 0x4E4C: CALL(fn_8013D9E0);
    case 0x4E39: CALL(fn_8013E6C8);
    case 0x4E40: case 0x4E41: case 0x4E42: case 0x4E43: case 0x4E44: case 0x4E45: case 0x4E46: case 0x4E47:
        CALL(fn_8013E114);
    case 0x4E3A: CALL(fn_8013F75C);
    case 0x4E3B: case 0x4E3C: case 0x4E3D: case 0x4E3E: case 0x4E3F:
        CALL(fn_80140784);
    case 0x4E23: case 0x4E25: CALL(fn_8013B468);
    case 0x4E26: CALL(fn_8013DE60);
    case 0x13883: CALL(fn_801409BC);
    case 0x7530: CALL(fn_8013A904);
    case 0x7531: case 0x7533: CALL(fn_8012BFF0);
    case 0x7532: CALL(fn_8012BC3C);
    case 0x7534: CALL(fn_8012B6C4);
    case 0x7535: CALL(fn_8012B3BC);
    default:
        if (arg4->state == 0) {
            obj = ((void *(*)(s32))fn_8001787C)(0x4CC);
            if (obj != NULL) {
                ((void (*)(void *, void *, s32, s32, Cmd40C68 *))fn_801A3E10)(obj, arg0, arg1, arg2, arg4);
            }
        } else if (arg4->state == 1) {
            obj = ((void *(*)(s32))fn_8001787C)(0x4D4);
            if (obj != NULL) {
                fn_801A3494(obj, arg0, arg1, arg2, arg4);
            }
        } else {
            return 0;
        }
        break;
    }
#undef CALL
}
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_prologue reset
#pragma scheduling reset
#pragma opt_prologue reset
void *fn_80141A98(void *arg0) {
    M2C_UNK fn_801CD6E4(void *);
    extern u8 lbl_80401190[];

    fn_801CD6E4(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80401190;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

void *fn_80141AE4(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
s32 fn_80141B3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80141BE0(s32, void *, s32, s32, s32, s32);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern char lbl_803BF6D0[];
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_80141BE0(arg0, sp8, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    fn_8000ED4C(lbl_803BF6D0);
    return 0;
}

#pragma cplusplus on
#pragma global_optimizer off
#pragma use_lmw_stmw on
typedef union { u64 v; struct { s32 hi, lo; } i; } Pos64_80141BE0;
extern "C" s32 fn_80141BE0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    typedef s32 (*Fn99C)(void *);
    u64 fn_803AD5E0(void *, s32);
    s32 fn_801CD7AC(void *);
    u32 fn_801CD8C4(void *, s32, s32);
    s16 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern char lbl_803BF6D0[];
    Pos64_80141BE0 w1, w2, w3, w4, w5, w6;
    u32 idx;
    s32 value;
    u8 *p;
    u32 i;

    w1.v = fn_803AD5E0(arg1, 0);
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.lo = w1.i.lo;
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.hi = w1.i.hi;
    w2.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.lo = w2.i.lo;
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.hi = w2.i.hi;
    idx = fn_801CD8C4(arg0, arg3, fn_801CD7AC(arg0));
    if (idx >= M2C_FIELD(arg2, u32 *, 0x20)) {
        value = 0;
    } else {
        value = M2C_FIELD(arg2, s32 *, 0x1C) + idx * 2;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = value;
    idx = fn_801CD8C4(arg0, arg4, fn_801CD7AC(arg0));
    if (idx >= M2C_FIELD(arg2, u32 *, 0x28)) {
        value = 0;
    } else {
        value = M2C_FIELD(arg2, s32 *, 0x24) + (idx << 5);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = value;
    idx = fn_801CD8C4(arg0, arg5, fn_801CD7AC(arg0));
    if (idx >= M2C_FIELD(arg2, u32 *, 0x30)) {
        value = 0;
    } else {
        value = M2C_FIELD(arg2, s32 *, 0x2C) + (idx * 8);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = value;
    M2C_FIELD(arg0, f32 *, 0x60) = fn_801CD9C0(arg0);
    M2C_FIELD(arg0, u16 *, 0x64) = ((Fn99C) fn_801CD99C)(arg0);
    M2C_FIELD(arg0, u32 *, 0x5C) = 0;
    w3.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.lo = w3.i.lo;
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.hi = w3.i.hi;
    M2C_FIELD(arg0, u32 *, 0x5C) |= ((Fn99C) fn_801CD99C)(arg0) ? 1 : 0;
    M2C_FIELD(arg0, u32 *, 0x5C) |= ((Fn99C) fn_801CD99C)(arg0) ? 2 : 0;
    M2C_FIELD(arg0, u32 *, 0x5C) |= ((Fn99C) fn_801CD99C)(arg0) ? 4 : 0;
    w4.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.hi = w4.i.hi;
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.lo = w4.i.lo;
    for (i = 0, p = (u8 *) arg0; i < 3; i++, p += 4) {
        M2C_FIELD(p, s32 *, 0x28) = ((Fn99C) fn_801CD99C)(arg0);
    }
    w5.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.lo = w5.i.lo;
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.hi = w5.i.hi;
    M2C_FIELD(arg0, f32 *, 0x34) = fn_801CD9C0(arg0);
    M2C_FIELD(arg0, f32 *, 0x38) = fn_801CD9C0(arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = ((Fn99C) fn_801CD99C)(arg0);
    w6.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.lo = w6.i.lo;
    M2C_FIELD(arg0, Pos64_80141BE0 *, 0x14).i.hi = w6.i.hi;
    M2C_FIELD(arg0, s32 *, 0x40) = ((Fn99C) fn_801CD99C)(arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = ((Fn99C) fn_801CD99C)(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = ((Fn99C) fn_801CD99C)(arg0);
    M2C_FIELD(arg0, f32 *, 0x4C) = fn_801CD9C0(arg0);
    M2C_FIELD(arg0, s32 *, 0x50) = ((Fn99C) fn_801CD99C)(arg0);
    M2C_FIELD(arg0, s32 *, 0x54) = ((Fn99C) fn_801CD99C)(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = ((Fn99C) fn_801CD99C)(arg0);
    fn_8000ECA8(lbl_803BF6D0 + 0x27, lbl_803BF6D0);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void *fn_80141EB0(void *arg0) {
    M2C_UNK fn_801CD6E4(void *);
    extern u8 lbl_804011A0[];

    fn_801CD6E4(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804011A0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}

void *fn_80141F08(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_801CD74C(void *, s32);
    extern u8 lbl_804011A0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804011A0;
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x1C));
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
s32 fn_80141FBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80142058(s32, void *, s32, s32, s32);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern char lbl_803BF728[];
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_80142058(arg0, sp8, arg2, arg3, arg4) != 0) {
        return 1;
    }
    fn_8000ED4C(lbl_803BF728);
    return 0;
}

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline void Read64Pos(s32 arg0) {
    typedef union { u64 v; u32 w[2]; } Word64;
    u64 fn_803AD5E0(void *, s32);
    Word64 w;

    w.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w.w[1];
}
static inline u64 Seek64(void *pos) {
    u64 fn_803AD5E0(void *, s32);
    return fn_803AD5E0(pos, 0);
}
#pragma pop

extern "C" s32 fn_80142058(void *arg0, void *arg1, s32 a2, s32 a3, s32 a4) {
    typedef union { u64 v; u32 w[2]; } Word;
    u64 fn_803AD5E0(void *, s32);
    u32 fn_803AD4A0(void *);
    s16 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern char lbl_803BF728[];
    u32 *arg2 = (u32 *) a2;
    u32 *arg3 = (u32 *) a3;
    u32 *arg4 = (u32 *) a4;
    Word w1, w2, w3, w4, w5, w6, w7, w8;
    typedef s32 (*ReadInt)(void *);
    u32 n;
    s32 off;
    u32 i;
    u8 *p;
    u32 j;
    u8 *q;
    struct {s32 n;} offset;

    w1.v = fn_803AD5E0(arg1, 0);
    M2C_FIELD(arg0, u32 *, 0x18) = w1.w[1];
    M2C_FIELD(arg0, u32 *, 0x14) = w1.w[0];
    w2.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x18) = w2.w[1];
    M2C_FIELD(arg0, u32 *, 0x14) = w2.w[0];
    arg2[0] = M2C_FIELD(arg0, u32 *, 0x14);
    arg2[1] = M2C_FIELD(arg0, u32 *, 0x18);
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x20) = n;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x1C) = fn_8000D7B8(n * 2);
    } else {
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    w3.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w3.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w3.w[1];
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x20); off += 2, i++) {
        p = M2C_FIELD(arg0, u8 **, 0x1C) + off;
        w4.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        M2C_FIELD(arg0, u32 *, 0x14) = w4.w[0];
        M2C_FIELD(arg0, u32 *, 0x18) = w4.w[1];
        p[0] = ((ReadInt)fn_801CD99C)((void *) arg0);
        p[1] = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    arg3[0] = M2C_FIELD(arg0, u32 *, 0x14);
    arg3[1] = M2C_FIELD(arg0, u32 *, 0x18);
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x28) = n;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x24) = fn_8000D7B8(n << 5);
    } else {
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    w5.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w5.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w5.w[1];
    for (j = 0, off = 0; j < M2C_FIELD(arg0, u32 *, 0x28); off += 0x20, j++) {
        q = M2C_FIELD(arg0, u8 **, 0x24) + off;
        w6.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        M2C_FIELD(arg0, u32 *, 0x14) = w6.w[0];
        M2C_FIELD(arg0, u32 *, 0x18) = w6.w[1];
        M2C_FIELD(q, f32 *, 0x0) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0x4) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0x8) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0xC) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0x10) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, s32 *, 0x14) = ((ReadInt)fn_801CD99C)((void *) arg0);
        M2C_FIELD(q, s32 *, 0x18) = ((ReadInt)fn_801CD99C)((void *) arg0);
        M2C_FIELD(q, s32 *, 0x1C) = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    arg4[0] = M2C_FIELD(arg0, u32 *, 0x14);
    arg4[1] = M2C_FIELD(arg0, u32 *, 0x18);
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x30) = n;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x2C) = fn_8000D7B8(n * 8);
    } else {
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    w7.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w7.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w7.w[1];
    for (j = 0, offset.n = 0; j < M2C_FIELD(arg0, u32 *, 0x30); offset.n += 8, j++) {
        q = M2C_FIELD(arg0, u8 **, 0x2C) + offset.n;
        w8.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        M2C_FIELD(arg0, u32 *, 0x14) = w8.w[0];
        M2C_FIELD(arg0, u32 *, 0x18) = w8.w[1];
        M2C_FIELD(q, s32 *, 0x0) = ((ReadInt)fn_801CD99C)((void *) arg0);
        M2C_FIELD(q, s32 *, 0x4) = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    fn_8000ECA8(lbl_803BF728 + 0x27);
    return 1;
}
#pragma pop

#pragma use_lmw_stmw reset

void *fn_8014233C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_804011B0[80];
    extern char lbl_803BF788[];

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804011B0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804011B0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x44524753;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    fn_8000ECA8(lbl_803BF788);
    return arg0;
}

#pragma dont_inline on
void *fn_801423C4(void *arg0, s32 arg1) {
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

void fn_8014242C(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    void fn_801424EC(void *);
    extern char lbl_803BF788[];

    fn_801424EC(arg0);
    fn_8000ECA8(lbl_803BF788 + 0x19);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
extern "C" s32 fn_80142478(void *arg0) {
    DelObj0 *child = M2C_FIELD(arg0, DelObj0 **, 0x50);

    if (child != NULL) {
        if (!(M2C_FIELD(child, s32 *, 0x18) & 0x08000000)) {
            return 0;
        }
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
    }
    return 1;
}
#pragma cplusplus reset

void fn_801424EC(void *arg0) {
    void fn_801455D0(void **);
    M2C_UNK fn_8037D388(s32, s32, M2C_UNK);
    s32 p;
    s32 i;
    s32 n;

    p = M2C_FIELD(arg0, s32 *, 0x4C);
    if (p != 0) {
        n = M2C_FIELD(arg0, s32 *, 0x48);
        for (i = 0; i < n; i++, p += 0x10) {
            fn_801455D0((void **) p);
        }
        fn_8037D388(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x4C), 0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= 0x9FFFFFFF;
}

#pragma scheduling 750
#pragma cplusplus on
extern "C" s32 fn_80142588(void *arg0, void *arg1, s32 arg2, s32 arg3) {
extern char lbl_803BF788[];
extern s32 lbl_8056FF9C;
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572EB0, lbl_80572EB4;
s32 fn_80010EB0(void);
void fn_80145648(void *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8000ECA8(void *,...);
M2C_UNK fn_8000ED4C(char *,...);
f32 a,b,c,d,e;
u32 f;
s16 g,h,j,k;
u32 x,y,off,offset;
u8 *src;
s32 total;
u8 *hdr,*data;
void *obj;
f32 scale;
M2C_FIELD(arg0,u32*,4)&=~0x20000000;
if (!arg1 || M2C_FIELD(arg1,u32*,0)!=0x47524944) goto fail;
x=M2C_FIELD(arg1,u32*,8);
off=__rlwimi(__rlwinm(x,24,16,23),x,8,24,31) | __rlwimi(__rlwinm(x,8,8,15),x,24,0,7);
hdr=(u8*)arg1+off;
if (M2C_FIELD(hdr,u32*,0)!=0x47444946) goto fail;
offset=M2C_FIELD(hdr,u32*,4); y=M2C_FIELD(hdr,u32*,8);
data=hdr+__rlwimi(__rlwimi(__rlwimi(y<<24,y,8,8,15),y,24,16,23),y,8,24,31);
off=__rlwimi(__rlwinm(offset,24,16,23),offset,8,24,31) | __rlwimi(__rlwinm(offset,8,8,15),offset,24,0,7);
src=data+off;
if(M2C_FIELD(src,u32*,0)!=0x4744434c) goto fail;
a=M2C_FIELD(data,f32*,0); M2C_FIELD(data,u32*,0)=__lwbrx(&a,0);
b=M2C_FIELD(data,f32*,4); M2C_FIELD(data,u32*,4)=__lwbrx(&b,0);
c=M2C_FIELD(data,f32*,8); M2C_FIELD(data,u32*,8)=__lwbrx(&c,0);
d=M2C_FIELD(data,f32*,12); M2C_FIELD(data,u32*,12)=__lwbrx(&d,0);
g=M2C_FIELD(data,s16*,16); M2C_FIELD(data,u16*,16)=__lhbrx(&g,0);
h=M2C_FIELD(data,s16*,18); M2C_FIELD(data,u16*,18)=__lhbrx(&h,0);
j=M2C_FIELD(data,s16*,20); M2C_FIELD(data,u16*,20)=__lhbrx(&j,0);
M2C_FIELD(arg0,f32*,104)=M2C_FIELD(data,f32*,0);
M2C_FIELD(arg0,f32*,108)=M2C_FIELD(data,f32*,4);
M2C_FIELD(arg0,f32*,112)=M2C_FIELD(data,f32*,8);
M2C_FIELD(arg0,f32*,116)=M2C_FIELD(data,f32*,12);
M2C_FIELD(arg0,s16*,0x78)=M2C_FIELD(data,s16*,16);
M2C_FIELD(arg0,s16*,0x7a)=M2C_FIELD(data,s16*,18);
M2C_FIELD(arg0,s32*,0x7c)=M2C_FIELD(data,s16*,20);
M2C_FIELD(arg0,s32*,0x64)=0;
if(arg3==1) M2C_FIELD(arg0,s32*,0x64)=lbl_8056FF9C;
else M2C_FIELD(arg0,s32*,0x64)=fn_80010EB0();
total=M2C_FIELD(arg0,s16*,0x78)*M2C_FIELD(arg0,s16*,0x7a);
M2C_FIELD(arg0,s32*,0x48)=total;
if(total>0){
obj=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x64),total*16,0);
M2C_FIELD(arg0,void**,0x4c)=obj;
if(!obj)goto fail;
{
u8 *s; u8 *dst; s32 i; s32 n;
dst=(u8*)obj;
x=M2C_FIELD(src,u32*,8);
n=M2C_FIELD(arg0,s32*,0x48);
i=0;
s=src+(__rlwimi(__rlwinm(x,24,16,23),x,8,24,31) | __rlwimi(__rlwinm(x,8,8,15),x,24,0,7));
while(i<n){
fn_80145648(dst);
e=M2C_FIELD(s,f32*,4); M2C_FIELD(s,u32*,4)=__lwbrx(&e,0);
f=M2C_FIELD(s,u32*,0); M2C_FIELD(s,u32*,0)=__lwbrx(&f,0);
k=M2C_FIELD(s,s16*,8); ++i; M2C_FIELD(s,u16*,8)=__lhbrx(&k,0);
M2C_FIELD(dst,f32*,8)=M2C_FIELD(s,f32*,4);
M2C_FIELD(dst,u32*,4)=M2C_FIELD(s,u32*,0);
M2C_FIELD(dst,s16*,12)=M2C_FIELD(s,s16*,8);
s+=12;dst+=16;
}}}
M2C_FIELD(arg0,s32*,0x5c)=arg2;
obj=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(obj) obj=(u8*)M2C_FIELD(obj,void**,0x20)+arg2*0x17c;
else obj=NULL;
M2C_FIELD(arg0,void**,0x60)=obj;
if(M2C_FIELD(arg0,s32*,0x7c)){
scale=lbl_80572EB0*(M2C_FIELD(arg0,f32*,0x70)/lbl_80572EB4);
M2C_FIELD(arg0,f32*,0x58)=scale*M2C_FIELD(obj,f32*,0x48);
M2C_FIELD(arg0,f32*,0x54)=scale*M2C_FIELD(obj,f32*,0x6c);
}
M2C_FIELD(arg0,u32*,4)|=0x20000000;
fn_8000ECA8(lbl_803BF788+0x2e);return 1;
fail:
fn_8000ED4C(lbl_803BF788+0x4f);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801428B4(const void *arg0,s16 *arg1,s16 *arg2,void *arg3) {
f64 fn_802240F0(f64);
f64 fn_80223EB0(f64);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
void fn_8019F690(s32,void *,s32 *);
extern const f32 lbl_80572EB8,lbl_80572EBC;
Vec4i_ED64 copy;
s32 angle;
f32 value;
s16 result,limit;
if(!((const s32*)arg0)[31]) {
if(M2C_FIELD(arg3,f32 *,0)<M2C_FIELD(arg0,const f32 *,0x68)) *arg1=0;
else {
value=(M2C_FIELD(arg3,f32 *,0)-M2C_FIELD(arg0,const f32 *,0x68))/M2C_FIELD(arg0,const f32 *,0x70);
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=(s16)fn_80381544(value);
limit=M2C_FIELD(arg0,const s16 *,0x78);
*arg1=result;
if(result>=limit) *arg1=limit-1;
}
if(M2C_FIELD(arg3,f32 *,8)<M2C_FIELD(arg0,const f32 *,0x6C)) *arg2=0;
else {
value=(M2C_FIELD(arg3,f32 *,8)-M2C_FIELD(arg0,const f32 *,0x6C))/M2C_FIELD(arg0,const f32 *,0x74);
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=(s16)fn_80381544(value);
limit=M2C_FIELD(arg0,const s16 *,0x7A);
*arg2=result;
if(result>=limit) *arg2=limit-1;
}
} else {
{ s32 d,c,b,a,t; a=M2C_FIELD(arg3,volatile s32 *,0); b=M2C_FIELD(arg3,volatile s32 *,4); c=M2C_FIELD(arg3,volatile s32 *,8); d=M2C_FIELD(arg3,volatile s32 *,12); M2C_FIELD(&copy,volatile s32 *,0)=a; t=M2C_FIELD(arg0,const volatile s32 *,0x5c); M2C_FIELD(&copy,volatile s32 *,4)=b; M2C_FIELD(&copy,volatile s32 *,8)=c; M2C_FIELD(&copy,volatile s32 *,12)=d;
fn_8019F690(t,&copy,&angle); }
value=(lbl_80572EBC*fn_80381560(angle))/M2C_FIELD(arg0,const f32 *,0x70);
if(value<lbl_80572EB8) {
if(value<lbl_80572EB8) value=-(f32)fn_80223EB0(-value);
else value=(f32)fn_80223EB0(value);
} else {
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
}
*arg1=fn_80381544(value);
if(M2C_FIELD(&copy,f32 *,8)<lbl_80572EB8) *arg2=0;
else {
value=M2C_FIELD(&copy,f32 *,8)/M2C_FIELD(arg0,const f32 *,0x74);
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=(s16)fn_80381544(value);
limit=M2C_FIELD(arg0,const s16 *,0x7A);
*arg2=result;
if(result>=limit) *arg2=limit-1;
}
}
}
#pragma cplusplus reset
void fn_80142AF8(void *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4) {
 s32 fn_80142D30(void *,s16,s32);
 f32 fn_80381560(s32);
 s32 fn_80381544(f32);
 M2C_UNK fn_8039EA04(void*,void*,s32);
 M2C_UNK fn_8039E338(void*,void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 extern const f32 lbl_80572EC0,lbl_80572EC4,lbl_80572EC8,lbl_80572EB8;
 extern void *lbl_8056FF68;
 f32 matrix[12];
 s32 vec[4];
 void *entry;
 void *table;
 void *row;
 s32 index;
 s32 angle;
 f32 y,z,x,height;
 f32 scale;
 index=fn_80142D30(arg0,arg2,arg3);
 if(index<0 || index>=M2C_FIELD(arg0,s32*,0x48)) entry=NULL;
 else entry=(u8*)M2C_FIELD(arg0,void**,0x4C)+index*16;
 if(entry) {
 if(M2C_FIELD(arg0,s32*,0x7C)==0) {
 z=M2C_FIELD(arg0,f32*,0x74)*fn_80381560(arg3)+M2C_FIELD(arg0,f32*,0x6C);
 z=lbl_80572EC0*M2C_FIELD(arg0,f32*,0x74)+z;
 y=M2C_FIELD(entry,f32*,8);
 x=M2C_FIELD(arg0,f32*,0x70)*fn_80381560(arg2)+M2C_FIELD(arg0,f32*,0x68);
 x=lbl_80572EC0*M2C_FIELD(arg0,f32*,0x70)+x;
 M2C_FIELD(arg1,f32*,4)=y;
 M2C_FIELD(arg1,f32*,8)=z;
 M2C_FIELD(arg1,f32*,0)=x;
 M2C_FIELD(arg1,f32*,12)=lbl_80572EC4;
 } else {
 angle=fn_80381544(lbl_80572EC8*(lbl_80572EC0*M2C_FIELD(arg0,f32*,0x70)+M2C_FIELD(arg0,f32*,0x70)*fn_80381560(arg2)));
 if(arg4==1) {
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 row=table ? (u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
 height=M2C_FIELD(row,f32*,0x48);
 } else {
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 row=table ? (u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
 height=M2C_FIELD(row,f32*,0x6C);
 }
 row=table ? (u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
 fn_8039EA04(matrix,row ? (u8*)row+0xA0 : NULL,angle);
 vec[1]=0; vec[0]=0; vec[2]=0; vec[3]=0;
 ((f32*)vec)[1]=height;
 fn_8039E338(matrix,matrix,vec);
 z=fn_80381560(arg3);
 scale=M2C_FIELD(arg0,f32*,0x74);
 z=scale*z;
 z=lbl_80572EC0*scale+z;
 M2C_FIELD(arg1,f32*,0)=lbl_80572EB8;
 M2C_FIELD(arg1,f32*,4)=lbl_80572EB8;
 M2C_FIELD(arg1,f32*,8)=z;
 M2C_FIELD(arg1,f32*,12)=lbl_80572EC4;
 fn_8039E5C8(arg1,matrix,arg1);
 }
 }
}

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2) {
    s16 temp_r6;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (arg1 < 0 || arg2 < 0) {
            return -1;
        }
    } else {
        if (arg2 < 0) {
            return -1;
        }
        temp_r6 = M2C_FIELD(arg0, s16 *, 0x78);
        arg1 %= temp_r6;
        if (arg1 < 0) {
            arg1 += temp_r6;
        }
    }
    return arg1 + arg2 * M2C_FIELD(arg0, s16 *, 0x78);
}

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle) {
    f32 fn_8039DF18(f32);
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_8014342C(void *, s16 *, s16 *, s16, s16, s16, s16, u32, u32);
    extern const f32 lbl_80572EC0;
    f32 mtx[12];
    Vec4 v118, v108, vF8, vE8, vD8, vC8, vB8, vA8, v98, v88, v78, v68, v58, v48, v38, v28, v18;
    s16 c16, c14, c12, c10;
    f32 sx, sy;
    s32 flags, mask, x, y;

    sy = M2C_FIELD(arg0, f32 *, 0x74);
    flags = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        sx = M2C_FIELD(arg0, f32 *, 0x70);
        flags |= 0x400;
    } else if (arg5 == 1) {
        sx = M2C_FIELD(arg0, f32 *, 0x58);
        flags |= 0x800;
    } else {
        flags |= 0x1000;
        sx = M2C_FIELD(arg0, f32 *, 0x54);
    }
    mask = flags | 0x100;
    if (arg4 != 0) mask = flags | 0x200;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        fn_803A1240(&v78, (u8 *)arg2 + 0x10, arg2);
        vD8 = v78;
        v118.x = vD8.x; v118.y = vD8.y; v118.z = vD8.z; v118.w = vD8.w;
    } else {
        fn_803A1240(&v68, (u8 *)arg2 + 0x10, arg2);
        v108 = v68;
        fn_8039E414(mtx, (u8 *)M2C_FIELD(arg0, void **, 0x60) + 0xA0);
        fn_8039E750(&v118, mtx, &v108);
    }

    x = fn_80381544(RoundAway80142D94(ClampPos80142D94(M2C_FIELD(arg2, f32 *, 0x20) * angle + fn_8039DF18(lbl_80572EC0 * v118.x) - lbl_80572EC0 * sx) / sx)) * 2 + 1;
    y = fn_80381544(RoundAway80142D94(ClampPos80142D94(M2C_FIELD(arg2, f32 *, 0x20) * angle + fn_8039DF18(lbl_80572EC0 * v118.z) - lbl_80572EC0 * sy) / sy)) * 2 + 1;
    if (!(x & 1)) x++;
    if (!(y & 1)) y++;

    fn_803A11D0((f32 *)&v58, (f32 *)arg2, (s32)arg2 + 0x10);
    vA8 = v58;
    fn_803A12B0(&v48, &vA8, lbl_80572EC0);
    vB8 = v48;
    fn_803A11D0((f32 *)&v38, (f32 *)arg3, (s32)&vB8);
    vC8 = v38;
    vF8.x = vC8.x; vF8.y = vC8.y; vF8.z = vC8.z; vF8.w = vC8.w;
    fn_801428B4(arg0, &c16, &c14, &vF8);
    if (fn_8014342C(arg0, &c12, &c10, c16, c14, (s16)x, (s16)y, mask | 0x80000 | 0x2127, 1) == 0) {
        return 0;
    }
    fn_80142AF8(arg0, &vE8, (s16)(c12 + x / 2), (s16)(c10 + y / 2), arg5);
    fn_803A1240(&v28, &vE8, &vF8);
    v88 = v28;
    fn_803A11D0((f32 *)&v18, (f32 *)arg3, (s32)&v88);
    v98 = v18;
    arg1->x = v98.x;
    arg1->y = v98.y;
    arg1->z = v98.z;
    arg1->w = v98.w;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        arg1->y = v98.y + M2C_FIELD(arg2, f32 *, 0x20);
    }
    return 1;
}

void fn_80143340(void *arg0) {
u8 *p;
s32 i;
s32 count;
count = M2C_FIELD(arg0,s32 *,0x48);
p = M2C_FIELD(arg0,u8 **,0x4C);
for(i=0;i<count;i++,p+=0x10) {
M2C_FIELD(p,u32 *,4) &= ~0xC0000;
}
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_common_subs off
s32 fn_8014342C(void *map,s16 *outX,s16 *outY,s16 centerX,s16 centerY,s16 width,s16 height,u32 mask,u32 flags) {
void fn_80143340(void *);
s32 fn_80142D30(void *,s16,s32);
s16 mapWidth,mapHeight;
s32 maxX,maxY,endY,endX,wrap;
s16 y,x;
s32 valid;
s16 yy,limitY,xx,limitX;
s32 baseX,n;
s16 maxRadius,radius;

fn_80143340(map);
wrap=M2C_FIELD(map,s32*,0x7C);
mapWidth=M2C_FIELD(map,s16*,0x78);
mapHeight=M2C_FIELD(map,s16*,0x7A);
centerX-=(s16)((width-1)/2);
centerY-=(s16)((height-1)/2);
if(!wrap && centerX<0)centerX=0;
if(centerY<0)centerY=0;
if(!wrap) {
s32 b=mapHeight-centerY-1;
s32 by=b>centerY?b:centerY;
s32 a=mapWidth-centerX-1;
s32 ax=a>centerX?a:centerX;
maxRadius=ax>by?(a>centerX?a:centerX):(b>centerY?b:centerY);
} else {
s32 a,b;
b=mapHeight/2+1;
a=mapWidth/2+1;
if(a>b)b=a;
maxRadius=b;
}
maxX=centerX; maxY=centerY;baseX=maxX;
for(radius=0;radius<maxRadius;maxX++,maxY++,radius++) {
s32 left;
y=centerY-radius;
endY=y+height;
left=baseX-(s16)radius;
for(;y<=maxY;endY++,y++) {
if(y<0)continue;
if(y>=mapHeight)break;
x=left;endX=x+width;
for(;x<=maxX;endX++,x++) {
if(!wrap) { if(x<0)continue; if(x>=mapWidth)break; }
{ u8 *cell;
n=fn_80142D30(map,x,y);
if(n<0 || n>=M2C_FIELD(map,s32*,0x48))cell=NULL;
else cell=M2C_FIELD(map,u8**,0x4C)+n*16;
if((M2C_FIELD(cell,volatile s32*,4)&0x40000)!=0)continue;
((MapCellVisit4342C*)cell)->visited=1;
if((mask&M2C_FIELD(cell,u32*,4))!=flags) {
 M2C_FIELD(cell,u32*,4)|=0x80000;continue;
}
}
if(endY>=mapHeight || (!wrap && endX>=mapWidth))continue;
valid=1; limitY=endY; limitX=endX;
for(yy=y;yy<limitY;yy++) {
for(xx=x;xx<limitX;xx++) {
u8 *cell;
n=fn_80142D30(map,xx,yy);
if(n<0 || n>=M2C_FIELD(map,s32*,0x48))cell=NULL;
else cell=M2C_FIELD(map,u8**,0x4C)+n*16;
if((mask&M2C_FIELD(cell,u32*,4))!=flags){valid=0;break;}
}
if(!valid)break;
}
if(valid) {*outX=x;*outY=y;return 1;}
}
}
}
return 0;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma cplusplus on
extern "C" s32 fn_80143794(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#pragma cplusplus reset
    void fn_80143EE0(void *, s32, s32, s32, s32, s16, s32, s16, s16);
    void *fn_8019F1A4(s32, s32);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A1100(void *, void *);
    extern s32 lbl_8056FFBC;
    Vec4 v40, v30, v20;
    s16 x1, x2, y1, y2;
    s16 sx, sy, px, py;
    s16 cx1, cx2, cy1, cy2;
    s16 count;
    Vec4 *posA, *posB;
    void *obj;
    s32 swap, rx, ry;
    s16 prevX, prevY;
    s16 i, ady;
    f32 height, scale;
    u32 flags;
    s32 kind;
    s32 pointerSwap;
    s16 tx1, tx2, ty1, ty2;

    if (M2C_FIELD(arg1, s8 *, 0x84) == 2) {
        flags = M2C_FIELD(arg1, u32 *, 0x78);
        if (flags & 0x20) return 1;
        if (((flags & 0xFF000000) | (flags & 0xE)) == 0) return 1;
    }
    if (M2C_FIELD(arg1, s32 *, 0x40) == 1) {
    height = M2C_FIELD(arg1, f32 *, 0x20);
    posA = (Vec4 *)arg1 + 1;
    posB = (Vec4 *)arg1;
    fn_801428B4((void *)arg0, &x1, &y1, arg1);
    fn_801428B4((void *)arg0, &x2, &y2, posA);

    swap = 0;
    count = (s16)((x2 - x1) < 0 ? -(x2 - x1) : (x2 - x1));
    ady = (s16)((y2 - y1) < 0 ? -(y2 - y1) : (y2 - y1));
    if (count >= ady) {
        if (x1 > x2) swap = 1;
    } else {
        count = ady;
        if (y1 > y2) swap = 1;
    }
    if (swap) {
        pointerSwap = *(s32 *)&posB ^ *(s32 *)&posA;
        *(s32 *)&posA ^= pointerSwap;
        *(s32 *)&posB = pointerSwap ^ *(s32 *)&posA;
        x2 ^= (x1 ^= x2); x1 = x2 ^ x1;
        y2 ^= (y1 ^= y2); y1 = y2 ^ y1;
    }

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        rx = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x70)));
        ry = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x74)));
    } else {
        if (M2C_FIELD(arg1, s16 *, 0x82) < 0) obj = NULL;
        else obj = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s16 *, 0x82));
        kind = obj ? M2C_FIELD(obj, s32 *, 0x45C) : 0;
        if (kind == 1) rx = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x58)));
        else rx = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x54)));
        ry = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x74)));
    }

    v40 = *(Vec4 *)posB;
    fn_801428B4((void *)arg0, &sx, &sy, &v40);
    tx1 = (s16)(sx - rx);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (tx1 < 0) cx1 = 0;
        else if (tx1 >= M2C_FIELD(arg0, s16 *, 0x78)) cx1 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
        else cx1 = tx1;
    } else {
        cx1 = (s16)(tx1 % M2C_FIELD(arg0, s16 *, 0x78));
    }
    tx2 = (s16)(sx + rx);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (tx2 < 0) cx2 = 0;
        else if (tx2 >= M2C_FIELD(arg0, s16 *, 0x78)) cx2 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
        else cx2 = tx2;
    } else {
        cx2 = (s16)(tx2 % M2C_FIELD(arg0, s16 *, 0x78));
    }
    ty1 = (s16)(sy - ry);
    if (ty1 < 0) cy1 = 0;
    else if (ty1 >= M2C_FIELD(arg0, s16 *, 0x7A)) cy1 = M2C_FIELD(arg0, s16 *, 0x7A) - 1;
    else cy1 = ty1;
    ty2 = (s16)(sy + ry);
    if (ty2 < 0) cy2 = 0;
    else {
        s16 limit = M2C_FIELD(arg0, s16 *, 0x7A);
        if (ty2 >= limit) cy2 = limit - 1;
        else cy2 = ty2;
    }

    fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx2, cy1, cy2);

    fn_803A1240(&v20, posA, posB);
    v30 = v20;
    scale = fn_803A1194(&v30);
    scale = scale / fn_80381560(count);
    fn_803A1100(&v30, &v30);
    v30.x *= scale;
    v30.y *= scale;
    v30.z *= scale;
    v40.x = M2C_FIELD(posB, f32 *, 0);
    v40.y = M2C_FIELD(posB, f32 *, 4);
    v40.z = M2C_FIELD(posB, f32 *, 8);
    v40.w = M2C_FIELD(posB, f32 *, 12);

    prevX = x1;
    prevY = y1;
    for (i = 0; i < count; i++) {
        v40.x += v30.x;
        v40.y += v30.y;
        v40.z += v30.z;
        fn_801428B4((void *)arg0, &px, &py, &v40);

        tx1 = (s16)(px - rx);
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            if (tx1 < 0) cx1 = 0;
            else if (tx1 >= M2C_FIELD(arg0, s16 *, 0x78)) cx1 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
            else cx1 = tx1;
        } else {
            cx1 = (s16)(tx1 % M2C_FIELD(arg0, s16 *, 0x78));
        }
        tx2 = (s16)(px + rx);
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            if (tx2 < 0) cx2 = 0;
            else if (tx2 >= M2C_FIELD(arg0, s16 *, 0x78)) cx2 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
            else cx2 = tx2;
        } else {
            cx2 = (s16)(tx2 % M2C_FIELD(arg0, s16 *, 0x78));
        }
        ty1 = (s16)(py - ry);
        if (ty1 < 0) cy1 = 0;
        else if (ty1 >= M2C_FIELD(arg0, s16 *, 0x7A)) cy1 = M2C_FIELD(arg0, s16 *, 0x7A) - 1;
        else cy1 = ty1;
        ty2 = (s16)(py + ry);
        if (ty2 < 0) cy2 = 0;
        else if (ty2 >= M2C_FIELD(arg0, s16 *, 0x7A)) cy2 = M2C_FIELD(arg0, s16 *, 0x7A) - 1;
        else cy2 = ty2;

        if (prevX != px) {
            if (x1 < x2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx2, cx2, cy1, cy2);
            if (x1 > x2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx1, cy1, cy2);
            prevX = px;
        }
        if (prevY != py) {
            if (y1 < y2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx2, cy2, cy2);
            if (y1 > y2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx2, cy1, cy1);
            prevY = py;
        }
    }
    }
    return 1;
}
#pragma cplusplus reset

void fn_80143EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s32 arg6, s16 arg7, s16 arg8) {
    M2C_UNK fn_801750D8();
    M2C_UNK fn_8017515C();
    s16 y;
    s16 x;
    s16 i;
    u8 *e;
    s32 v;

    for (y = arg7; y <= arg8; y++) {
        for (x = arg5; x <= arg6; x++) {
            i = x;
            if (x < 0) {
                i = x + M2C_FIELD(arg0, s16 *, 0x78);
            }
            e = M2C_FIELD(arg0, u8 **, 0x4C);
            e += (i + y * M2C_FIELD(arg0, s16 *, 0x78)) * 0x10;
            if (e != NULL) {
                if (arg3 != 0) {
                    if (arg2 != 0) {
                        v = arg4;
                        v |= M2C_FIELD(e, s32 *, 4);
                        M2C_FIELD(e, s32 *, 4) = v;
                    } else {
                        M2C_FIELD(e, s32 *, 4) &= ~arg4;
                    }
                } else if (arg2 != 0) {
                    fn_801750D8(arg1);
                } else {
                    fn_8017515C(arg1);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

void fn_80143FE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 count = M2C_FIELD(arg0, s32 *, 0x48);
    u8 *entry = M2C_FIELD(arg0, u8 **, 0x4C);

    for (i = 0; i < count; i++) {
        if (arg2 == M2C_FIELD(entry, s16 *, 0xC)) {
            if (arg3 != 0) {
                M2C_FIELD(entry, s32 *, 4) = (M2C_FIELD(entry, s32 *, 4) & ~8) | 2;
            } else {
                M2C_FIELD(entry, s32 *, 4) = (M2C_FIELD(entry, s32 *, 4) & ~2) | 8;
            }
        }
        entry += 0x10;
    }
}

void fn_80144038(void *arg0) {
    s32 i;
    s32 count = M2C_FIELD(arg0, s32 *, 0x48);
    u8 *p = M2C_FIELD(arg0, u8 **, 0x4C);
    for (i = 0; i < count; i++, p += 0x10) {
        M2C_FIELD(p, u32 *, 4) &= 0xFFFFF;
        M2C_FIELD(p, u16 *, 0xE) = 0;
    }
}

s32 fn_80144150(void *arg0) {
    void fn_801443A0(s32);
    s32 fn_80144264(s32, void *);
    s32 var_r3;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return 1;
    }
    var_r3 = ((s32 (*)(s32)) fn_801443A0)(0x186A68);
    if (var_r3 != 0) {
        var_r3 = fn_80144264(var_r3, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

#pragma cplusplus on
extern "C" void fn_801441C0(void *arg0) {
    DelObj0 *child = M2C_FIELD(arg0, DelObj0 **, 0x50);

    if (child != NULL && (M2C_FIELD(child, s32 *, 0x18) & 0x08000000)) {
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_80144228(void *arg0) {
    void *temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x18) & 0x08000000;
    }
    return 1;
}

void fn_8014425C(s32 arg0, s32 arg1) {
    void *fn_801423C4(void *, s32);
    fn_801423C4((void *) (arg0 - 0x34), arg1);
}

static inline void InitTail80144264(s32 *t) {
    t[1] = 0;
    t[2] = 0;
    t[3] = 0;
    t[4] = 0;
    t[0] = 0;
}

#pragma cplusplus on
#pragma scheduling 7400
#pragma push
#pragma scheduling 7400
extern "C" s32 fn_80144264(void *arg0, void *arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000D868(s32, s32);
    extern u8 lbl_80401200[];
    extern const u8 lbl_803BF800[];
    u8 *base;

    base = (u8 *) arg1;
    if (arg1 != NULL) {
        base = (u8 *) arg1 + 0x34;
    }
    fn_8019A248((s32) arg0, (s32) base);
    fn_8000D868((s32) arg0 + 0x14, 0);
    M2C_FIELD(arg0, void **, 0) = lbl_80401200;
    M2C_FIELD(arg0, void **, 0x24) = lbl_80401200 + 0x14;
    M2C_FIELD(arg0, void **, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x186A54) = M2C_FIELD(arg0, s32 *, 0x186A64) =
        M2C_FIELD(arg0, s32 *, 0x186A60) = M2C_FIELD(arg0, s32 *, 0x186A5C) =
        M2C_FIELD(arg0, s32 *, 0x186A58) = M2C_FIELD(arg0, s32 *, 0x44) =
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8000ECA8((void *) lbl_803BF800);
    return (s32) arg0;
}
#pragma pop
#pragma opt_lifetimes reset
#pragma cplusplus reset
void *fn_80144310(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8000D95C();
    M2C_UNK fn_8019A2F0(void *, s32);
    void fn_801443A8(void *);
    extern u8 lbl_80401200[];
    extern const u8 lbl_803BF800[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80401200;
        M2C_FIELD(arg0, void **, 0x24) = lbl_80401200 + 0x14;
        fn_8000ECA8((void *) (lbl_803BF800 + 0x1D));
        fn_8000D95C((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_801443A8(arg0);
        }
    }
    return arg0;
}

void fn_801443A0(s32 arg0) {
    void fn_8001167C(s32, s32);

    fn_8001167C(arg0, 0);
}

void fn_801443A8(void *arg0) {
    M2C_UNK fn_8001169C();
    fn_8001169C(arg0);
}

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off
void fn_801443AC(void *arg0) {
 s32 fn_8000D760(s32); void *fn_8037D1B4(void *,void *,s32,s32);
 s32 fn_801BFF68(s32,s32); void fn_80144038(void *);
 void fn_8014549C(void *,void *,s16 *,s16 *); M2C_UNK fn_801C8D28(void *);
 
 s32 fn_801453A0(void *,s16,s16,s8,s32,s16,s32);
 void fn_80144624(void *,void *);
 extern s32 lbl_8056FFBC;
 void *actor,*data,*heap,*obj; u32 count; void **list,**cursor; void *owner; u32 i; void *owner2; u32 j; void *currentActor;
 obj=M2C_FIELD(lbl_8056FFBC,void **,0x68); M2C_FIELD(arg0,void **,0x38)=obj;
 data=M2C_FIELD(obj,void **,0x23C); M2C_FIELD(arg0,void **,0x44)=data;
 M2C_FIELD(arg0,s32 *,0x48)=M2C_FIELD(data,s32 *,0x1C);
 M2C_FIELD(arg0,s32 *,0x4C)=M2C_FIELD(data,s32 *,0x20);
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(data,s32 *,0x24);
 heap=(void *)fn_8000D760(0x24); if(heap) heap=fn_8037D1B4(heap,(u8 *)arg0+0x54,0x186A00,4);
 M2C_FIELD(arg0,void **,0x186A54)=heap;
 if(heap) {
 count=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4); list=(void **)(lbl_8056FFBC+0x228);
 #pragma cplusplus on
 if(fn_801BFF68(M2C_FIELD(arg0,s32 *,0x38),1)) {
 M2C_FIELD(arg0,ActorVt **,0x38)->v49();
 currentActor=M2C_FIELD(arg0,void **,0x38); owner=M2C_FIELD(currentActor,void **,0x46C); if(!owner) owner=currentActor;
 for(cursor=list,i=0;i<count;cursor++,i++) {
 if(M2C_FIELD(*cursor,void **,0x46C)==owner && fn_801BFF68((s32)*cursor,1)) ((ActorVt *)*cursor)->v49();
 }
 }
 fn_80144038(M2C_FIELD(arg0,void **,0x34));
 fn_8014549C(arg0,M2C_FIELD(arg0,void **,0x38),(s16 *)((u8 *)arg0+0x3C),(s16 *)((u8 *)arg0+0x3E));
 actor=M2C_FIELD(arg0,void **,0x38); fn_801C8D28(actor);
 fn_801428B4(M2C_FIELD(arg0,void **,0x34),(s16 *)((u8 *)arg0+0x40),(s16 *)((u8 *)arg0+0x42),(u8 *)actor+0x268);
 fn_801453A0(arg0,M2C_FIELD(arg0,s16 *,0x40),M2C_FIELD(arg0,s16 *,0x42),0,0,0,1);
 for(obj=M2C_FIELD(arg0,void **,0x186A58);obj;obj=M2C_FIELD(arg0,void **,0x186A58)) fn_80144624(arg0,obj);
 for(obj=M2C_FIELD(arg0,void **,0x186A60);obj;obj=M2C_FIELD(arg0,void **,0x186A60)) fn_80144624(arg0,obj);
 if(fn_801BFF68(M2C_FIELD(arg0,s32 *,0x38),1)) {
 M2C_FIELD(arg0,ActorVt **,0x38)->v48();
 currentActor=M2C_FIELD(arg0,void **,0x38); owner2=M2C_FIELD(currentActor,void **,0x46C); if(!owner2) owner2=currentActor;
 for(j=0;j<count;list++,j++) {
 if(M2C_FIELD(*list,void **,0x46C)==owner2 && fn_801BFF68((s32)*list,1)) ((ActorVt *)*list)->v48();
 }
 }
 heap=M2C_FIELD(arg0,void **,0x186A54);
 if(heap) { delete (ListTask *)heap; M2C_FIELD(arg0,void **,0x186A54)=NULL; }
 #pragma cplusplus reset
 }
}

#pragma cplusplus on
#pragma dont_inline off
struct TileVec {
    f32 x, y, z, w;
};
inline void TileVecSet(TileVec &d, const TileVec &s) {
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}
struct TileCapsule {
    TileVec a;
    TileVec b;
    f32 r;
};
struct TileSphere {
    TileVec c;
    f32 r;
};
struct TileActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual s32 v20(void *obj, s32 kind); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual s32 v30(s32 a, s32 b); virtual void v31();
    virtual s32 v32(s32 a, s32 b); virtual s32 v33(s32 a, s32 b, s32 c); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *obj);
    virtual void v44(); virtual void v45(); virtual void v46(); virtual s32 v47(s32 a, s32 b);
};
inline TileVec TileVecAdd(const TileVec &a, const TileVec &b) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    TileVec r;
    fn_803A11D0((f32 *)&r, (f32 *)&a, (s32)&b);
    return r;
}
inline TileVec TileVecSub(const TileVec &a, const TileVec &b) {
    M2C_UNK fn_803A1240(void *, void *, void *);
    TileVec r;
    fn_803A1240(&r, (void *)&a, (void *)&b);
    return r;
}
inline TileVec TileVecScale(const TileVec &a, f32 k) {
    void fn_803A12B0(void *, void *, f32);
    TileVec r;
    fn_803A12B0(&r, (void *)&a, k);
    return r;
}
inline f32 TileVecLen(const TileVec &a) {
    f32 fn_803A1194(void *);
    return fn_803A1194((void *)&a);
}
inline void TileVecSetFlat(TileVec &d, const TileVec &s, f32 y) {
    d.x = s.x;
    d.z = s.z;
    d.w = s.w;
    d.y = y;
}
inline f32 TileVecLenV(TileVec a) {
    f32 fn_803A1194(void *);
    return fn_803A1194((void *)&a);
}
static inline u8 *GetMapCell80144624(void *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= M2C_FIELD(map, s32 *, 0x48)) return 0;
    return M2C_FIELD(map, u8 **, 0x4C) + n * 16;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma scheduling 750
extern "C" void fn_80144624(void *arg0, void *arg1){
s32 fn_80142D30(void*,s16,s32);
void fn_80142AF8(void*,void*,s16,s32,s32);
s32 fn_80145118(const void*,s16,s16,s16,s16,s32);
s32 fn_8014525C(void*,s32,s32,s32,s32,s32);
f32 fn_8039DF18(f32);
s32 fn_8019F284(s32,s32);
void fn_801C7A68(void *, void *, s32, s32);
void fn_801C7B98(void *, s32, s32, s32);
s32 fn_803767F0(void *,s32);
void fn_801C06D0(void *, s32);
s32 fn_801453A0(void *, s16, s16, s8, s32, s16, s32);
M2C_UNK fn_8037D388(s32, s32, M2C_UNK);
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572ED4;
extern const f32 lbl_80572ED0;
extern const f32 lbl_80572ED8;
extern const f32 lbl_80572EDC;
struct { void *ptr; } cell;
void *field;
s32 x,y,depth;
u8 dir;
s32 idx;
void *link;
s32 tflags;
struct {s32 value;} linkedFlags;
TileVec pos;
TileCapsule buf;
TileActor *ctl;
void **n1;
s32 nx;
TileCapsule *cam;
TileSphere v;
TileVec o;
TileActor *p;
u32 mask;
TileCapsule box;
TileCapsule seg;
TileCapsule *cam2;
void **n2;
void **n3;
s32 saved,vb,vc,k;
void *r;
void *r3;
u8 *ob1;
u8 *ob2;
u8 *ob3;
s32 flag,m;
s16 nd;
u8 *ev;
s32 ny;
y=M2C_FIELD(arg1,s16*,0xA);
field=M2C_FIELD(arg0,void**,0x34);
x=M2C_FIELD(arg1,s16*,8);
depth=M2C_FIELD(arg1,s16*,0xC);
dir=M2C_FIELD(arg1,u8*,0xE);
link=M2C_FIELD(arg1,void**,4);
idx=fn_80142D30(field,x,y);
if(idx<0||idx>=M2C_FIELD(field,s32*,0x48))cell.ptr=NULL;
else cell.ptr=(u8*)M2C_FIELD(field,void**,0x4C)+idx*0x10;
tflags=M2C_FIELD(cell.ptr,s32*,4);
if(link)linkedFlags.value=M2C_FIELD(link,s32*,4);
else linkedFlags.value=0;
if(!(tflags&1))goto done;
if(tflags&0x02000000){
if(tflags&0x08000000){
if(link&&(linkedFlags.value&0x08000000))goto done;
if(tflags&0x04000000)goto done;
M2C_FIELD(cell.ptr,u32*,4)&=~0x08000000;
}else{
if(link&&(linkedFlags.value&0x08000000))goto done;
if(depth>=M2C_FIELD(cell.ptr,s16*,0xE))goto done;
}
}else{
M2C_FIELD(cell.ptr,u32*,4)|=0x02000000;
fn_80142AF8(M2C_FIELD(arg0,void**,0x34),&pos,x,y,M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x45C));
if(link){
if(depth<20){
if(fn_80145118(arg0,x,y,M2C_FIELD(arg0,s16*,0x3C),M2C_FIELD(arg0,s16*,0x3E),0)){
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}else{
nx=x+(s16)-((dir>>2)&1);
nx+=(s16)((dir>>3)&1);
ny=y+(s16)-(dir&1);
ny+=(s16)((dir>>1)&1);
cam=(TileCapsule*)((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x238)+0x294);
TileVecSet(v.c,TileVecScale(TileVecAdd(cam->a,cam->b),lbl_80572ED0));
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x7C))v.r=cam->r;
else v.r=lbl_80572ED0*TileVecLen(TileVecSub(cam->b,cam->a))+cam->r;
if((s16)nx==M2C_FIELD(arg0,s16*,0x40)&&(s16)ny==M2C_FIELD(arg0,s16*,0x42)){
TileVecSet(buf.a,TileVecAdd(v.c,*(TileVec*)((u8*)M2C_FIELD(arg0,void**,0x38)+0xBC)));
}else{
fn_80142AF8(M2C_FIELD(arg0,void**,0x34),&o,nx,(s16)ny,M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x45C));
TileVecSet(buf.a,TileVecAdd(v.c,o));
}
TileVecSet(buf.b,TileVecAdd(v.c,pos));
buf.r=v.r;
if(fn_8014525C(arg0,x,y,M2C_FIELD(arg0,s16*,0x3C),M2C_FIELD(arg0,s16*,0x3E),(s32)&buf))
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}else{
if(fn_80145118(arg0,x,y,M2C_FIELD(arg0,s16*,0x3C),M2C_FIELD(arg0,s16*,0x3E),1)){
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}
if(linkedFlags.value&0x08000000)M2C_FIELD(cell.ptr,u32*,4)|=0x08000000;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x44),u32*,0x5C)&2){
if(fn_8039DF18(M2C_FIELD(cell.ptr,f32*,8)-M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0xD0))>lbl_80572ED4)
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}
p=M2C_FIELD(arg0,TileActor**,0x38);
ctl=M2C_FIELD(p,TileActor**,0x468);
if(M2C_FIELD(p,s32*,0x94)==0x74&&(tflags&0x10)&&!p->v47(0,0)){
for(n1=*(void***)cell.ptr;n1;n1=(void**)n1[1]){
ob1=(u8*)n1[0];
if(!M2C_FIELD(ob1,s8*,0x84)&&M2C_FIELD(ob1,s16*,0x82)>=0){
r=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(ob1,s16*,0x82));
if(r&&M2C_FIELD(r,s32*,0x94)==0x4E23){fn_801C7A68(ctl,r,1,5000-depth);break;}
}
}
}
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0)>0||(M2C_FIELD(M2C_FIELD(arg0,TileActor**,0x38),s32*,0x94)==0x74&&M2C_FIELD(arg0,TileActor**,0x38)->v47(0,0)==1))&&(tflags&0x80)&&M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,4)>0){
mask=1<<(M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,4)-1);
for(n2=*(void***)cell.ptr;n2;n2=(void**)n2[1]){
ob2=(u8*)n2[0];
if(M2C_FIELD(ob2,s8*,0x84)==2&&(M2C_FIELD(ob2,u32*,0x78)>>24)==mask){
cam2=(TileCapsule*)((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x238)+0x294);
box=*(TileCapsule*)ob2;
box.a.y=lbl_80572ED8;box.b.y=lbl_80572ED8;
TileVecSetFlat(seg.a,TileVecAdd(cam2->a,pos),lbl_80572ED8);
TileVecSetFlat(seg.b,TileVecAdd(cam2->b,pos),lbl_80572ED8);
seg.r=lbl_80572EDC*cam2->r;
if(fn_803767F0(&box,(s32)&seg)){fn_801C7B98(ctl,x,y,10000);break;}
}
}
}
if(tflags&0x10){
p=M2C_FIELD(arg0,TileActor**,0x38);
saved=M2C_FIELD(p,s32*,0x3B4);
linkedFlags.value=p->v30(0,0);
vb=M2C_FIELD(arg0,TileActor**,0x38)->v32(0,0);
vc=M2C_FIELD(arg0,TileActor**,0x38)->v33(0,0,1);
for(n3=*(void***)cell.ptr;n3;n3=(void**)n3[1]){
ob3=(u8*)n3[0];
if(M2C_FIELD(ob3,s8*,0x84))continue;
if(M2C_FIELD(ob3,s16*,0x82)<0)continue;
r3=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(ob3,s16*,0x82));
if(!r3)continue;
if(linkedFlags.value){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4)!=2)fn_801C06D0(M2C_FIELD(arg0,void**,0x38),2);
if(M2C_FIELD(arg0,TileActor**,0x38)->v43(r3)&&(k=ctl->v20(r3,0))>0){
fn_801C7A68(ctl,r3,0,k);continue;
}
}
if(vb){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4)!=3)fn_801C06D0(M2C_FIELD(arg0,void**,0x38),3);
if(M2C_FIELD(arg0,TileActor**,0x38)->v43(r3)&&(k=ctl->v20(r3,2))>0){
fn_801C7A68(ctl,r3,2,k);continue;
}
}
if(vc){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4)!=0)fn_801C06D0(M2C_FIELD(arg0,void**,0x38),0);
if(M2C_FIELD(arg0,TileActor**,0x38)->v43(r3)&&(k=ctl->v20(r3,1))>0){
fn_801C7A68(ctl,r3,1,k);
}
}
}
if(saved!=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4))fn_801C06D0(M2C_FIELD(arg0,void**,0x38),saved);
}
}
M2C_FIELD(cell.ptr,s16*,0xE)=depth;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x44),s16*,0x64)-depth>0){
if(link)flag=((M2C_FIELD(cell.ptr,u32*,4)>>27)&1)^1;
else flag=1;
nd=depth+1;
m=M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x7C);
if(!(dir&4)&&(m||x>0))fn_801453A0(arg0,x-1,y,8,(s32)cell.ptr,nd,flag);
if(!(dir&1)&&y>0)fn_801453A0(arg0,x,y-1,2,(s32)cell.ptr,nd,flag);
if(!(dir&8)&&(m||x<M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s16*,0x78)-1))fn_801453A0(arg0,x+1,y,4,(s32)cell.ptr,nd,flag);
if(!(dir&2)&&y<M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s16*,0x7A)-1)fn_801453A0(arg0,x,y+1,1,(s32)cell.ptr,nd,flag);
}
done:
ev=(u8*)arg0+0x180000;
if(M2C_FIELD(ev,void**,0x6A58)==arg1){
if(!(M2C_FIELD(ev,void**,0x6A58)=M2C_FIELD(arg1,void**,0)))M2C_FIELD(ev,void**,0x6A5C)=NULL;
}else{
if(!(M2C_FIELD(ev,void**,0x6A60)=M2C_FIELD(arg1,void**,0)))M2C_FIELD(ev,void**,0x6A64)=NULL;
}
fn_8037D388(M2C_FIELD((u8*)arg0+0x180000,s32*,0x6A54),(s32)arg1,0);
if(!link)M2C_FIELD(cell.ptr,u32*,4)&=~0x0C000000;
}
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma push
#pragma opt_common_subs on
extern "C" s32 fn_80145118(const void *arg0,s16 arg1,s16 arg2,s16 arg3,s16 arg4,s32 arg5) {
 s32 fn_80142D30(void*,s16,s16);
 s32 fn_80145AF0(void *const *,s32);
 s16 ymax,y,x,xmin,xmax;
 void *map; void *cell; s32 n;
 xmin=(s16)(arg1-arg3);
 xmax=(s16)(arg1+arg3);
 map=M2C_FIELD(arg0,void **,0x34);
 if(M2C_FIELD(map,s32 *,0x7C)==0) {
 s32 limit=M2C_FIELD(map,s16 *,0x78)-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=M2C_FIELD(map,s16 *,0x7A)-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=M2C_FIELD(arg0,void **,0x34);
 n=fn_80142D30(map,x,y);
 if(n<0 || n>=M2C_FIELD(map,s32 *,0x48)) cell=0;
 else cell=(u8 *)M2C_FIELD(map,void **,0x4C)+n*16;
 if((M2C_FIELD(cell,u32 *,4)&0x227)!=1) return 1;
 if(arg5 && fn_80145AF0((void *const *)cell,M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32 *,0x45C))) return 1;
 }
 }
 return 0;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8014525C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145B7C(void *const *,s32,s32,u32);
 extern s32 lbl_8056FF20;
 register void **map; void *cell; s32 n;
 s16 ymax,y,x,xmin,xmax;
 if(++lbl_8056FF20==0) lbl_8056FF20++;
 map=M2C_FIELD(arg0,void ***,0x34);
 n=arg1-arg3;
 arg1=arg1+arg3;
 xmin=n;
 xmax=arg1;
 if(M2C_FIELD(map,s32 *,0x7C)==0) {
 s32 limit=M2C_FIELD(map,s16 *,0x78)-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=M2C_FIELD(map,s16 *,0x7A)-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=M2C_FIELD(arg0,void ***,0x34);
 n=fn_80142D30(map,x,y);
 if(n<0 || n>=M2C_FIELD(map,s32 *,0x48)) cell=0;
 else cell=(u8 *)M2C_FIELD(map,void **,0x4C)+n*16;
 if(fn_80145B7C((void *const *)cell,M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32 *,0x45C),arg5,lbl_8056FF20)) return 1;
 }
 } return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_801453A0(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6) {
    void *fn_8037D2CC(s32 a, s32 b, s32 c);
    M2C_UNK fn_8000ED4C(char *a, ...);
    extern const u8 lbl_803BF800[];
    u8 *node;

    node = (u8 *)fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x186A54), 0x10, 0);
    if (node == NULL) {
        fn_8000ED4C((char *)(lbl_803BF800 + 0x38));
        return 0;
    }
    *(void **)(node + 0) = NULL;
    *(s16 *)(node + 8) = arg1;
    *(s16 *)(node + 0xA) = arg2;
    *(s32 *)(node + 4) = arg4;
    *(s8 *)(node + 0xE) = arg3;
    *(s16 *)(node + 0xC) = arg5;
    if (arg6 != 0) {
        if (M2C_FIELD(arg0, u8 **, 0x186A5C) != NULL) {
            *(u8 **)M2C_FIELD(arg0, u8 **, 0x186A5C) = node;
        }
        M2C_FIELD(arg0, u8 **, 0x186A5C) = node;
        if (M2C_FIELD(arg0, u8 **, 0x186A58) == NULL) {
            M2C_FIELD(arg0, u8 **, 0x186A58) = node;
        }
    } else {
        if (M2C_FIELD(arg0, u8 **, 0x186A64) != NULL) {
            *(u8 **)M2C_FIELD(arg0, u8 **, 0x186A64) = node;
        }
        M2C_FIELD(arg0, u8 **, 0x186A64) = node;
        if (M2C_FIELD(arg0, u8 **, 0x186A60) == NULL) {
            M2C_FIELD(arg0, u8 **, 0x186A60) = node;
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" void fn_8014549C(const void *arg0, const void *arg1, s16 *arg2, s16 *arg3) {
    extern const f32 lbl_80572ED0;
    extern const f32 lbl_80572ED8;
    f64 fn_80223EB0(f64);
    s32 fn_80381544(f32);
    const void *hand;
    s32 mode;
    const void *obj;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;

    hand = M2C_FIELD(arg0, void **, 0x34);
    mode = M2C_FIELD(arg1, s32 *, 0x45C);
    if (M2C_FIELD(hand, s32 *, 0x7C) == 0) {
        f3 = M2C_FIELD(hand, f32 *, 0x70);
    } else if (mode == 1) {
        f3 = M2C_FIELD(hand, f32 *, 0x58);
    } else {
        f3 = M2C_FIELD(hand, f32 *, 0x54);
    }
    obj = M2C_FIELD(arg0, void **, 0x38);
    f2 = M2C_FIELD(obj, f32 *, 0x264);
    f0 = f2 - lbl_80572ED0 * f3;
    f1 = lbl_80572ED8;
    f0 = f1 < f0 ? f1 : f0;
    f1 = M2C_FIELD(obj, f32 *, 0x264) / f3;
    if (f1 < lbl_80572ED8) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg2 = fn_80381544(f1);
    hand = M2C_FIELD(arg0, void **, 0x34);
    obj = M2C_FIELD(arg0, void **, 0x38);
    f3 = M2C_FIELD(hand, f32 *, 0x74);
    f2 = M2C_FIELD(obj, f32 *, 0x264);
    f0 = f2 - lbl_80572ED0 * f3;
    f1 = lbl_80572ED8;
    f1 = f1 > f0 ? f1 : f0;
    f1 = f1 / M2C_FIELD(hand, f32 *, 0x74);
    if (f1 < lbl_80572ED8) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg3 = fn_80381544(f1);
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_801455C0(s32 arg0) {
    void fn_801443AC(void *);
    fn_801443AC((void *)(arg0 - 0x14));
}

#pragma dont_inline on
void fn_801455C8(s32 arg0, s32 arg1) {
    void *fn_80144310(void *, s32);
    fn_80144310((void *)(arg0 - 0x14), arg1);
}
#pragma dont_inline off

void fn_801455D0(void **arg0) {
    M2C_UNK fn_8017515C(s32, void **);
    M2C_UNK fn_8037D388(s32, s32, M2C_UNK);
    extern s32 lbl_8056FF9C;
    void *next;
    void *e;

    e = *arg0;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 4);
        *arg0 = next;
        fn_8017515C(M2C_FIELD(e, s32 *, 0), arg0);
        fn_8037D388(lbl_8056FF9C, (s32) e, 0);
        e = next;
    }
    *arg0 = NULL;
}

void fn_80145648(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = -1;
}

s32 fn_80145660(void *arg0, void *arg1) {
    void *fn_8019F1A4(s32, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern s32 lbl_8056FFBC, lbl_8056FF9C;
    extern const char lbl_803BF870[];
    void *node;
    void *found;
    void *obj;
    s32 flags;
    s8 type;

    for (node = M2C_FIELD(arg0, void **, 0); node != NULL; node = M2C_FIELD(node, void **, 4)) {
        if (M2C_FIELD(node, void **, 0) == arg1) {
            return 0;
        }
    }
    type = M2C_FIELD(arg1, s8 *, 0x84);
    if (type == 0) {
        if (M2C_FIELD(arg1, s16 *, 0x82) < 0) {
            found = NULL;
        } else {
            found = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s16 *, 0x82));
        }
        if (found == NULL) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x10;
        } else {
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x80000) {
                M2C_FIELD(arg0, s32 *, 4) |= 0x410;
            }
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x100000) {
                M2C_FIELD(arg0, s32 *, 4) |= 0x810;
            }
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x200000) {
                M2C_FIELD(arg0, s32 *, 4) |= 0x1010;
            }
        }
    } else if (type == 1) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x20;
    } else if (type == 2) {
        flags = M2C_FIELD(arg1, s32 *, 0x78);
        if (flags & 0xFF000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0xC0;
        }
        if (flags & 6) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x140;
        }
        if (flags & 0xE) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x240;
        }
    } else {
        return 0;
    }
    obj = fn_8037D2CC(lbl_8056FF9C, 8, 0);
    if (obj == NULL) {
        fn_8000ED4C((char *) lbl_803BF870);
        return 0;
    }
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, void **, 0) = arg1;
    M2C_FIELD(obj, void **, 4) = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = obj;
    return 1;
}

#pragma dont_inline on
void fn_80145804(void *arg0, void *arg1) {
 s32 fn_80145A5C(void *const *,void *); s32 fn_80145AB0(void *const *,s32); s32 fn_80145AF0(void *const *,s32);
 void *fn_8019F1A4(s32,s32); M2C_UNK fn_8037D388(s32,s32,M2C_UNK);
 extern s32 lbl_8056FF9C,lbl_8056FFBC;
 void *node; void *prev=NULL; void *obj; void *next; s32 empty; s32 type; u32 flags;
 type=M2C_FIELD(arg1,s8 *,0x84); node=*(void **)arg0;
 while(node && *(void **)node!=arg1) { prev=node; node=M2C_FIELD(node,void **,4); }
 if(node) {
 next=M2C_FIELD(node,void **,4);
 if(prev) M2C_FIELD(prev,void **,4)=next; else *(void **)arg0=next;
 fn_8037D388(lbl_8056FF9C,(s32)node,0);
 if(type==1) {
 node=*(void **)arg0; empty=1;
 while(node) { if(type==M2C_FIELD(*(void **)node,s8 *,0x84)) { empty=0; break; } node=M2C_FIELD(node,void **,4); }
 if(empty && type==1) M2C_FIELD(arg0,u32 *,4)&=~0x20;
 } else if(type==0) {
 if(M2C_FIELD(arg1,s16 *,0x82)<0) obj=NULL; else obj=fn_8019F1A4(lbl_8056FFBC+0x64,M2C_FIELD(arg1,s16 *,0x82));
 if(obj) {
 if((M2C_FIELD(obj,u32 *,0xA4)&0x80000) && !fn_80145AF0(arg0,0)) M2C_FIELD(arg0,u32 *,4)&=~0x400;
 if((M2C_FIELD(obj,u32 *,0xA4)&0x100000) && !fn_80145AF0(arg0,1)) M2C_FIELD(arg0,u32 *,4)&=~0x800;
 if((M2C_FIELD(obj,u32 *,0xA4)&0x200000) && !fn_80145AF0(arg0,2)) M2C_FIELD(arg0,u32 *,4)&=~0x1000;
 if(!fn_80145A5C(arg0,0)) M2C_FIELD(arg0,u32 *,4)&=~0x10;
 }
 } else if(type==2) {
 flags=M2C_FIELD(arg1,u32 *,0x78);
 if((flags&0xFF000000) && !fn_80145AB0(arg0,0xFF000000)) M2C_FIELD(arg0,u32 *,4)&=~0x80;
 if((flags&6) && !fn_80145AB0(arg0,6)) M2C_FIELD(arg0,u32 *,4)&=~0x100;
 if((flags&14) && !fn_80145AB0(arg0,14)) M2C_FIELD(arg0,u32 *,4)&=~0x200;
 }
 }
}
#pragma dont_inline reset

s32 fn_80145A5C(void *const *arg0, void *arg1) {
    void *obj;
    s16 id;
    void *var_r5;

    for (var_r5 = *arg0; var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 4)) {
        obj = *(void **) var_r5;
        if (M2C_FIELD(obj, s8 *, 0x84) == 0) {
            id = M2C_FIELD(obj, s16 *, 0x82);
            if (id >= 0 && (arg1 == NULL || (u32) id == M2C_FIELD(arg1, u32 *, 0x90))) {
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_80145AB0(void *const *arg0, s32 arg1) {
    void *obj;
    void *var_r5;

    for (var_r5 = *arg0; var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 4)) {
        obj = *(void **) var_r5;
        if ((s32) M2C_FIELD(obj, u8 *, 0x84) == 2 && (arg1 & M2C_FIELD(obj, s32 *, 0x78))) {
            return 1;
        }
    }
    return 0;
}

s32 fn_80145AF0(void *const *arg0, s32 arg1) {
    void *fn_8019F1A4(s32, s32);
    extern s32 lbl_8056FFBC;
    void *node;
    void *obj;
    void *found;

    for (node = *arg0; node != NULL; node = M2C_FIELD(node, void **, 4)) {
        obj = *(void **) node;
        if (M2C_FIELD(obj, s8 *, 0x84) == 0 && M2C_FIELD(obj, s16 *, 0x82) >= 0) {
            found = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s16 *, 0x82));
            if (found != NULL && arg1 == M2C_FIELD(found, s32 *, 0x45C)) {
                return 1;
            }
        }
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80145B7C(void *const *arg0, s32 arg1, s32 arg2, u32 arg3) {
    void *fn_8019F1A4(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_803767F0(void *, s32);
    extern s32 lbl_8056FFBC;
    void *obj;
    void *found;
    void *node;

    for (node = *arg0; node != NULL; node = M2C_FIELD(node, void **, 4)) {
        obj = *(void **) node;
        if (arg3 != M2C_FIELD(obj, u32 *, 0x7C)) {
            M2C_FIELD(obj, u32 *, 0x7C) = arg3;
            if (M2C_FIELD(obj, s8 *, 0x84) == 0 && M2C_FIELD(obj, s16 *, 0x82) >= 0) {
                found = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s16 *, 0x82));
                if (found != NULL && arg1 == M2C_FIELD(found, s32 *, 0x45C)) {
                    fn_801C8D28(found);
                    if (fn_803767F0((char *) found + 0x244, arg2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset

void fn_80145C34(void *arg0, s32 arg1) {
    extern u8 lbl_80401228[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80401228;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C4D4753;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void *fn_80145C70(void *arg0, s32 arg1) {
    M2C_UNK fn_80145CF0(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80401228[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80401228;
        fn_80145CF0(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80145CF0(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x14);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 8);
        if (e != NULL) {
            fn_8000D810(e);
        }
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}

s32 fn_80145D54(void *arg0, s16 arg1, s16 arg2) {
    M2C_UNK fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;

    temp_r3 = (void *) fn_8000D760(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r3, s16 *, 0) = arg1;
    M2C_FIELD(temp_r3, s16 *, 2) = arg2;
    M2C_FIELD(temp_r3, void **, 4) = NULL;
    M2C_FIELD(temp_r3, void **, 8) = temp_r4;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, void **, 4) = temp_r3;
    } else {
        M2C_FIELD(arg0, void **, 0x18) = temp_r3;
    }
    M2C_FIELD(arg0, void **, 0x14) = temp_r3;
    return 1;
}

s32 fn_80145DE0(void *arg0, s16 *arg1, s16 *arg2) {
    s16 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, s16 **, 0x14);
    M2C_FIELD(arg0, s16 **, 0x1C) = temp_r6;
    if (temp_r6 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6;
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x1C), s16 *, 2);
    return 1;
}

s32 fn_80145E14(void *arg0, s16 *arg1, s16 *arg2) {
    s16 *temp_r6;
    s16 *temp_r6_2;

    temp_r6 = M2C_FIELD(arg0, s16 **, 0x1C);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r6_2 = M2C_FIELD(temp_r6, s16 **, 8);
    M2C_FIELD(arg0, s16 **, 0x1C) = temp_r6_2;
    if (temp_r6_2 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6_2;
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x1C), s16 *, 2);
    return 1;
}

void fn_80145E5C(void *arg0) {
    s32 fn_80145F0C(void *, s16, s16, s16, s16);
    M2C_UNK fn_80146250(void *, void *);
    void *a;
    void *b;
    void *next;
    void *n;

    a = M2C_FIELD(arg0, void **, 0x14);
    while (a != (b = M2C_FIELD(arg0, void **, 0x18))) {
        while (b != M2C_FIELD(a, void **, 8)) {
            if (fn_80145F0C(arg0, M2C_FIELD(a, s16 *, 0), M2C_FIELD(a, s16 *, 2), M2C_FIELD(b, s16 *, 0), M2C_FIELD(b, s16 *, 2)) != 0) {
                n = M2C_FIELD(a, void **, 8);
                while (n != b) {
                    next = M2C_FIELD(n, void **, 8);
                    fn_80146250(arg0, n);
                    n = next;
                }
                break;
            }
            b = M2C_FIELD(b, void **, 4);
        }
        a = M2C_FIELD(a, void **, 8);
    }
}


static inline u8 *GetMapCell80145F0C(void *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= M2C_FIELD(map, s32 *, 0x48)) return 0;
    return M2C_FIELD(map, u8 **, 0x4C) + n * 16;
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
s32 fn_80145F0C(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 other;
    s16 dx = arg3 - arg1;
    s16 dy = arg4 - arg2;
    s16 adx = dx >= 0 ? dx : -dx;
    s16 ady = dy >= 0 ? dy : -dy;
    s16 sx = dx == 0 ? 0 : (dx > 0 ? 1 : -1);
    s16 sy = dy == 0 ? 0 : (dy > 0 ? 1 : -1);
    u8 *c1;
    u8 *c2;

    if (adx >= ady) {
        s16 step;
        s16 x;
        s16 y;
        s16 cnt;
        step = ady == 0 ? 0 : adx / ady;
        x = arg1;
        y = arg2;
        other = arg2 + sy;
        cnt = 0;
        while (x != arg3) {
            if (cnt == step) {
                y += sy;
                other += sy;
                cnt = 0;
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            } else {
                cnt++;
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                c2 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, other);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
                if (M2C_FIELD(c2, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            }
            x += sx;
        }
    } else {
        s16 step;
        s16 y;
        s16 x;
        s16 cnt;
        step = adx == 0 ? 0 : ady / adx;
        y = arg2;
        x = arg1;
        other = arg1 + sx;
        cnt = 0;
        while (y != arg4) {
            if (cnt == step) {
                x += sx;
                other += sx;
                cnt = 0;
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            } else {
                cnt++;
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                c2 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), other, y);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
                if (M2C_FIELD(c2, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            }
            y += sy;
        }
    }
    return 1;
}
#pragma pop

M2C_UNK fn_80146250(void *arg0, void *arg1) {
    struct Link {
        u8 pad[4];
        struct Link *prev;
        struct Link *next;
    } *n = arg1;
    M2C_UNK fn_8000D810(void *);

    if (n->prev != NULL) {
        n->prev->next = n->next;
    } else {
        M2C_FIELD(arg0, void **, 0x14) = n->next;
    }
    if (n->next != NULL) {
        n->next->prev = n->prev;
    } else {
        M2C_FIELD(arg0, void **, 0x18) = n->prev;
    }
    fn_8000D810(n);
}

void *fn_80146298(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_8040138C[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040138C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_8040138C + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5442414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) lbl_803BF8B0);
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80146308(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_8040138C[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040138C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_8040138C + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1F));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}
#pragma pop

void fn_8014638C(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern f32 lbl_80572EE0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 4, 0, 0, 1, lbl_80572EE0);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void fn_80146428(void) {

}

void *fn_8014642C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_80401360[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 2, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401360;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80401360 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x564D414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x3C));
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_801464A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80401360[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80401360;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80401360 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x55));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

#pragma global_optimizer off
void fn_80146524(void *arg0) {
 M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
 M2C_UNK fn_801C8BE8(s32,void*);
 M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
 f32 fn_80377728(void*,void*);
 extern f32 lbl_80572EE0,lbl_80572EE4;
 s32 state=M2C_FIELD(arg0,s32*,0x34);
 void *p; void *q; void *r; void *t; void *u; f32 speed;
 if(state==0) goto case0;
if(state==1) goto case1;
if(state==2) goto case2;
if(state==3) goto case3;
return;
{
 case0:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x60)&0x40)){M2C_FIELD(arg0,s32*,0x34)=3;return;}
 M2C_FIELD(arg0,s32*,0x34)=state+1;
 case1:
 p=M2C_FIELD(arg0,void**,0x2C);
 fn_801C8BE8(M2C_FIELD(p,s32*,0x468),(u8*)p+0x474);
 q=M2C_FIELD(arg0,void**,0x2C);
 fn_801CAD48(q,(u8*)q+0x474,0,0,0);
 r=M2C_FIELD(arg0,void**,0x2C);
 speed=lbl_80572EE0;
 M2C_FIELD(arg0,f32*,56)=M2C_FIELD(r,f32*,188);
M2C_FIELD(arg0,f32*,60)=M2C_FIELD(r,f32*,192);
M2C_FIELD(arg0,f32*,64)=M2C_FIELD(r,f32*,196);
M2C_FIELD(arg0,f32*,68)=M2C_FIELD(r,f32*,200);
 fn_801A5B18(r,7,0,0,1,speed);
 M2C_FIELD(arg0,s32*,0x34)++;
 return;
 case2:
 t=M2C_FIELD(arg0,void**,0x2C);
 if((M2C_FIELD(M2C_FIELD(t,void**,0x400),u32*,4)&0x08000000)||M2C_FIELD(t,s16*,0x7C)<=0){M2C_FIELD(arg0,s32*,0x34)=3;return;}
 if(fn_80377728((u8*)arg0+0x38,(u8*)t+0xBC)<lbl_80572EE4){M2C_FIELD(arg0,s32*,0x34)=3;return;}
 u=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,56)=M2C_FIELD(u,f32*,188);
M2C_FIELD(arg0,f32*,60)=M2C_FIELD(u,f32*,192);
M2C_FIELD(arg0,f32*,64)=M2C_FIELD(u,f32*,196);
M2C_FIELD(arg0,f32*,68)=M2C_FIELD(u,f32*,200);
 return;
 case3: M2C_FIELD(arg0,u32*,4)|=0x08000000;return;
 }
}
#pragma global_optimizer reset

void *fn_80146690(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_80401334[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 3, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401334;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80401334 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E41414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x6C));
    return arg0;
}

void *fn_80146714(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80401334[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80401334;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80401334 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x8E));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80146798(void *arg0) {
void fn_801C04AC(void*,s32,s32);
M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_801C8BE8(s32,void*);
M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
f32 fn_80377728(void*,void*);
extern f32 lbl_80572EE0,lbl_80572EE4;
extern s32 lbl_8056FFBC;
void *baseFirst,*entryFirst,*base,*entry,*p1,*p2,*p3,*p4,*p5,*p6;u32 countFirst,keyFirst,count,key;
void **walkFirst,**listFirst,**walk,**list;
u32 iFirst,i,n;
s32 state,kind,action;
s16 unit,rem,rounded,hp;
s16 part;
f32 speed;
state=M2C_FIELD(arg0,s32*,0x34);
switch(state){
case 0:
if(!M2C_FIELD(arg0,s32*,0x3C)){M2C_FIELD(arg0,s32*,0x34)=7;return;}
kind=M2C_FIELD(arg0,s32*,0x54);
if(kind==2 && M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x3B4)!=2)fn_801C04AC(M2C_FIELD(arg0,void**,0x2C),2,1);
else if(kind==3 && M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x3B4)!=3)fn_801C04AC(M2C_FIELD(arg0,void**,0x2C),3,1);
else if(kind==0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x3B4)!=0)fn_801C04AC(M2C_FIELD(arg0,void**,0x2C),0,1);
baseFirst=(void*)lbl_8056FFBC;
countFirst=M2C_FIELD(baseFirst,u32*,0xD48);listFirst=(void**)((u8*)baseFirst+0xD4C);walkFirst=listFirst;
M2C_FIELD(baseFirst,void**,0xD40)=0;
for(iFirst=0;iFirst<countFirst;walkFirst++,iFirst++){entryFirst=*walkFirst;keyFirst=M2C_FIELD(arg0,u32*,0x3C);if(keyFirst==M2C_FIELD(entryFirst,u32*,0)){M2C_FIELD(lbl_8056FFBC,void**,0xD40)=listFirst[iFirst];break;}}
if(M2C_FIELD(lbl_8056FFBC,void**,0xD40))goto action;
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x60)&0x40)){M2C_FIELD(arg0,s32*,0x34)=7;return;}
M2C_FIELD(arg0,s32*,0x34)++;
case 1:
p1=M2C_FIELD(arg0,void**,0x2C);
fn_801C8BE8(M2C_FIELD(p1,s32*,0x468),(u8*)p1+0x474);
p2=M2C_FIELD(arg0,void**,0x2C);
fn_801CAD48(p2,(u8*)p2+0x474,0,0,0);
p3=M2C_FIELD(arg0,void**,0x2C);speed=lbl_80572EE0;
M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(p3,f32*,0xBC);M2C_FIELD(arg0,f32*,0x48)=M2C_FIELD(p3,f32*,0xC0);M2C_FIELD(arg0,f32*,0x4C)=M2C_FIELD(p3,f32*,0xC4);M2C_FIELD(arg0,f32*,0x50)=M2C_FIELD(p3,f32*,0xC8);
fn_801A5B18(p3,7,0,0,1,speed);
M2C_FIELD(arg0,s32*,0x34)++;
return;
case 2:
base=(void*)lbl_8056FFBC;
count=M2C_FIELD(base,u32*,0xD48);list=(void**)((u8*)base+0xD4C);walk=list;
M2C_FIELD(base,void**,0xD40)=0;
for(i=0;i<count;walk++,i++){entry=*walk;key=M2C_FIELD(arg0,u32*,0x3C);if(key==M2C_FIELD(entry,u32*,0)){M2C_FIELD(lbl_8056FFBC,void**,0xD40)=list[i];break;}}
if(!M2C_FIELD(lbl_8056FFBC,void**,0xD40)){
p4=M2C_FIELD(arg0,void**,0x2C);
if((M2C_FIELD(M2C_FIELD(p4,void**,0x400),u32*,4)&0x08000000)||M2C_FIELD(p4,s16*,0x7C)<=0){M2C_FIELD(arg0,s32*,0x34)=7;return;}
if(fn_80377728((u8*)arg0+0x44,(u8*)p4+0xBC)<lbl_80572EE4){M2C_FIELD(arg0,s32*,0x34)=7;return;}
p5=M2C_FIELD(arg0,void**,0x2C);M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(p5,f32*,0xBC);M2C_FIELD(arg0,f32*,0x48)=M2C_FIELD(p5,f32*,0xC0);M2C_FIELD(arg0,f32*,0x4C)=M2C_FIELD(p5,f32*,0xC4);M2C_FIELD(arg0,f32*,0x50)=M2C_FIELD(p5,f32*,0xC8);
return;
}
M2C_FIELD(arg0,s32*,0x34)++;
case 3:
action:
M2C_FIELD(arg0,s32*,0x34)=3;
p6=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(p6,volatile s16*,0x7C)<=0){M2C_FIELD(arg0,s32*,0x34)=7;return;}
unit=M2C_FIELD(p6,s16*,0x7E);hp=M2C_FIELD(p6,s16*,0x7C);
rem=(s16)(hp%unit);part=rem?rem:unit;rounded=(s16)((s16)(hp+(unit-part))/unit);
n=M2C_FIELD(arg0,u32*,0x38);
n = (n < (u32)rounded) ? n : (rem=(s16)(hp%unit), part=rem?rem:unit, (s16)((s16)(hp+(unit-part))/unit));
M2C_FIELD(arg0,u32*,0x38)=n;
if((s32)n==0){M2C_FIELD(arg0,s32*,0x34)=7;return;}
fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),9,n,M2C_FIELD(lbl_8056FFBC,s32*,0xD40),1,lbl_80572EE0);
M2C_FIELD(arg0,s32*,0x34)++;
return;
case 4:
if(!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x400),u32*,4)&0x08000000))return;
M2C_FIELD(arg0,s32*,0x34)=state+1;
case 5:
action=M2C_FIELD(arg0,s32*,0x54);
if(action==2)fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),11,0,0,1,lbl_80572EE0);
else if(action==0)fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),14,M2C_FIELD(arg0,s32*,0x38),0,1,lbl_80572EE0);
else fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),15,0,0,1,lbl_80572EE0);
M2C_FIELD(arg0,s32*,0x34)++;
return;
case 6:
if(M2C_FIELD(arg0,s32*,0x54)==2){if(!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x400),u32*,4)&0x08000000))goto end;goto done;}
else if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0)return;
done:
M2C_FIELD(arg0,s32*,0x34)++;
case 7:
M2C_FIELD(arg0,u32*,4)|=0x08000000;
}
end:;
}
#pragma cplusplus reset
#pragma pop

void fn_80146C3C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern f32 lbl_80572EE0;
    f32 step;
    u32 masked;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 4) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80572EE0 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x40) += step;
    }
}

void *fn_80146C80(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_80401308[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 5, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401308;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80401308 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4447414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0xF2));
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_80146CF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80401308[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80401308;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80401308 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x10C));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_80146D78(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern f32 lbl_80572EE0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xA, 0, 0, 1, lbl_80572EE0);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void *fn_80146E14(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_804012DC[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 7, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804012DC;
    M2C_FIELD(arg0, void **, 0x14) = lbl_804012DC + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C594E53;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x15A));
    return arg0;
}

void *fn_80146E88(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804012DC[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804012DC;
        M2C_FIELD(arg0, void **, 0x14) = lbl_804012DC + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x173));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80146F0C(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern f32 lbl_80572EE0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xC, 0, 0, 1, lbl_80572EE0);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void *fn_80146FA8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_804012B0[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 8, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804012B0;
    M2C_FIELD(arg0, void **, 0x14) = lbl_804012B0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E41414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x18A));
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_8014701C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804012B0[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804012B0;
        M2C_FIELD(arg0, void **, 0x14) = lbl_804012B0 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1A7));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_801470A0(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern f32 lbl_80572EE0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r4 + 1);
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 5, 0, 0, 1, lbl_80572EE0);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    case 2:
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3F8) != 5) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x08000000);
        }
        return;
    }
}

void *fn_80147138(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_80401284[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 9, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401284;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80401284 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5547414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1C2));
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_801471AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80401284[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80401284;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80401284 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1E4));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_80147230(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern f32 lbl_80572EE0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0x1A, 0, 0, 1, lbl_80572EE0);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void *fn_801472CC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    extern u8 lbl_80401258[];
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 0xF, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401258;
    M2C_FIELD(arg0, void **, 0x14) = lbl_80401258 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D414F41;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x204));
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_80147340(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80401258[];
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80401258;
        M2C_FIELD(arg0, void **, 0x14) = lbl_80401258 + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x22C));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801473C4(void *arg0) {
    extern f32 lbl_80572EE0;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r5) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r5 + 1;
        /* fallthrough */
    case 1:
        {
            s32 temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x20));
            M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) = 1;
            M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB4) = temp_r3;
            fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xE, 1, 1, 1, 0.0f);
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3F8) != 0xE) {
            s32 temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x34) = temp_r5 + 1;
            M2C_FIELD(arg0, s32 *, 4) = temp_r4 | 0x08000000;
        }
        return;
    }
}

#pragma pop

void fn_8014748C(s32 arg0) {
    M2C_UNK fn_80146308();
    fn_80146308(arg0 - 0x14);
}

void fn_80147494(s32 arg0) {
    M2C_UNK fn_801464A0();
    fn_801464A0(arg0 - 0x14);
}

#pragma dont_inline on
void fn_8014749C(s32 arg0, s32 arg1) {
    void *fn_80146714(void *, s32);
    fn_80146714((void *)(arg0 - 0x14), arg1);
}
#pragma dont_inline off

void fn_801474A4(s32 arg0, s32 arg1) {
    void *fn_80146CF4(void *, s32);
    fn_80146CF4((void *)(arg0 - 0x14), arg1);
}

#pragma dont_inline on
void fn_801474AC(s32 arg0, s32 arg1) {
    void *fn_80146E88(void *, s32);
    fn_80146E88((void *)(arg0 - 0x14), arg1);
}
#pragma dont_inline off

void fn_801474B4(s32 arg0) {
    void *fn_8014701C();
    fn_8014701C(arg0 - 0x14);
}

void fn_801474BC(s32 arg0) {
    void *fn_801471AC();
    fn_801471AC(arg0 - 0x14);
}

void fn_801474C4(s32 arg0, s32 arg1) {
    void *fn_80147340(void *, s32);
    fn_80147340((void *)(arg0 - 0x14), arg1);
}

M2C_UNK fn_801474CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[];
    extern u8 lbl_804013B8[];
    s32 zero = 0;

    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    fn_8019A248((s32) arg0 + 0x14, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804013B8;
    M2C_FIELD(arg0, u8 **, 0x14) = lbl_804013B8 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x42414E53;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    return (M2C_UNK) arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80147574(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x14, 0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma pop

void fn_801475F0(s32 arg0) {
    M2C_UNK fn_80147574();
    fn_80147574(arg0 - 0x14);
}

void *fn_801475F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[];
    extern u8 lbl_804013E8[];
    s32 var_r6;

    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
    var_r6 = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (arg1 != 0) {
        var_r6 = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x14, var_r6);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804013E8;
    M2C_FIELD(arg0, u8 **, 0x14) = lbl_804013E8 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D414E53;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_801476A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80147880(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern u8 lbl_804013E8[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != 0) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804013E8;
        M2C_FIELD(arg0, u8 **, 0x14) = lbl_804013E8 + 0xC;
        fn_80147880((void *) arg0);
        fn_8019A2F0((void *) (arg0 + 0x14), 0);
        if (arg0 != 0) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off
extern "C" void fn_80147734(void *arg0) {
    ListTask *task;
    ListTask *next;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x10000000) == 0) {
        return;
    } else {
        while ((task = M2C_FIELD(arg0, ListTask **, 0x2C)) != NULL) {
            task->v06();
            task = M2C_FIELD(arg0, ListTask **, 0x2C);
            if (!(M2C_FIELD(task, u32 *, 4) & 0x08000000)) {
                break;
            }
            next = M2C_FIELD(task, ListTask **, 0x28);
            if (task != NULL) {
                delete task;
                M2C_FIELD(arg0, void **, 0x2C) = NULL;
            }
            M2C_FIELD(arg0, ListTask **, 0x2C) = next;
        }
        if (task == NULL) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801477F0(void *arg0) {
    ListTask *task;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x10000000) {
        task = M2C_FIELD(arg0, ListTask **, 0x2C);
        if (task != NULL) {
            task->v07();
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8014781C(void *arg0) {
    ListTask *task;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x10000000) {
        task = M2C_FIELD(arg0, ListTask **, 0x2C);
        if (task != NULL) {
            task->v08();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80147848(void *arg0) {
    void fn_80147880(void *);
    fn_80147880(arg0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xF7FFFFFF);
}

#pragma cplusplus on
extern "C" void fn_80147880(void *arg0) {
    ListTask *node;
    ListTask *next;

    node = M2C_FIELD(arg0, ListTask **, 0x2C);
    while (node != NULL) {
        next = M2C_FIELD(node, ListTask **, 0x28);
        if (node != NULL) {
            delete node;
        }
        node = next;
    }
    M2C_FIELD(arg0, void **, 0x2C) = NULL;
}
#pragma cplusplus reset

void *fn_801478F4(void *arg0, s32 arg1) {
    void *fn_801C7EB0(s32, s32, void *);
    void *p = M2C_FIELD(arg0, void **, 0x28);
    void *node;
    void *cur;
    void *next;

    node = fn_801C7EB0(M2C_FIELD(p, s32 *, 0x468), arg1, p);
    if (node == NULL) {
        return NULL;
    }
    cur = M2C_FIELD(arg0, void **, 0x2C);
    if (cur == NULL) {
        M2C_FIELD(arg0, void **, 0x2C) = node;
        return node;
    }
    while ((next = M2C_FIELD(cur, void **, 0x28)) != NULL) {
        cur = next;
    }
    M2C_FIELD(cur, void **, 0x28) = node;
    return node;
}

void fn_80147964(s32 arg0) {
    M2C_UNK fn_801476A0();
    fn_801476A0(arg0 - 0x14);
}

void *fn_8014796C(void *arg0) {
    M2C_UNK fn_800177E8(void *);
    void *fn_8001BB14(s32);
    void *fn_8001A024(void *, f32);
    extern u8 lbl_80401408[56];
    extern const f32 lbl_80572EE8;
    extern const f32 lbl_80572EEC;
    void *p;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401408;
    M2C_FIELD(arg0, s32 *, 0) = 0x43414153;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572EE8;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80572EEC;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x1B58;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    p = fn_8001BB14(0xD0);
    if (p != NULL) {
        p = fn_8001A024(p, lbl_80572EEC);
    }
    M2C_FIELD(arg0, void **, 0x34) = p;
    if (p != NULL) {
        M2C_FIELD(arg0, u32 *, 0x18) |= 0x0EF08000;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}

void *fn_80147A28(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void fn_80147A80(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x34);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, DelObj **, 0x34) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}
#pragma cplusplus reset

s32 fn_80147AE4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void *p = M2C_FIELD(arg0, void **, 0x34);

    if (p != NULL) {
        return fn_8001AC78(p, arg1, arg2, arg3, 0, 0);
    }
    return 0;
}

void fn_80147B04(void *arg0) {
    M2C_UNK fn_8001AE30(s32);
    s32 fn_8001B544(s32);
    extern const f32 lbl_80572EE8;
    M2C_UNK (*temp_r12)(void *);

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000) && !(M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572EE8) && (fn_8001B544(M2C_FIELD(arg0, s32 *, 0x34)) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 4) & 1) {
            fn_8001AE30(M2C_FIELD(arg0, s32 *, 0x34));
        }
        temp_r12 = M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x3C);
        if (temp_r12 != NULL) {
            temp_r12(arg0);
            M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x3C) = NULL;
        }
    }
}

void fn_80147B8C(void *arg0) {
M2C_UNK fn_8000FB90(s32);
s32 fn_8000FCE0(void);
M2C_UNK fn_8001A7F8(s32,f32);
M2C_UNK fn_80362BB0(void *);
extern void *lbl_8056FFC8;
extern s32 lbl_805709A0;
extern const f32 lbl_80572EE8;
f32 dt;
s32 saved;
u32 old;
u32 current;
void *mgr;
if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000) && !(M2C_FIELD(arg0,f32 *,0x38)>lbl_80572EE8)) {
saved=fn_8000FCE0();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x44));
mgr=(void *)lbl_805709A0;
current=M2C_FIELD(arg0,u32 *,0x48);
old=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
if (current!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)current&0xFFFFULL;
}
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0xED00000)==0xED00000) dt=lbl_80572EE8;
else dt=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
fn_8001A7F8(M2C_FIELD(arg0,s32 *,0x34),M2C_FIELD(arg0,f32 *,0x40)*dt);
if (M2C_FIELD(arg0,u32 *,0x48)!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)old&0xFFFFULL;
}
fn_8000FB90(saved);
}
}

void fn_80147C84(void *arg0) {
M2C_UNK fn_8000FB90(s32);
s32 fn_8000FCE0(void);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_80362BB0(void *);
extern s32 lbl_805709A0;
extern const f32 lbl_80572EE8;
extern const f32 lbl_80572EEC;
u32 old;
u32 current;
void *mgr;
s32 saved;
f32 rot;
if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000) && !(M2C_FIELD(arg0,f32 *,0x38)>lbl_80572EE8)) {
saved=fn_8000FCE0();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x44));
mgr=(void *)lbl_805709A0;
current=M2C_FIELD(arg0,u32 *,0x48);
old=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
if (current!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)current&0xFFFFULL;
}
rot=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),f32 *,0x3C);
if (lbl_80572EEC!=rot) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),f32 *,0x3C)=lbl_80572EEC;
}
fn_8001A974(M2C_FIELD(arg0,s32 *,0x34));
if (lbl_80572EEC!=rot) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),f32 *,0x3C)=rot;
}
if (M2C_FIELD(arg0,u32 *,0x48)!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)old&0xFFFFULL;
}
fn_8000FB90(saved);
}
}

void fn_80147DA0(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572EE8;
    f32 step;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572EE8) {
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                step = lbl_80572EE8;
            } else {
                step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            M2C_FIELD(arg0, f32 *, 0x38) -= step;
        } else {
            fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x34));
        }
    }
}

void *fn_80147DFC(void *arg0) {
    void fn_8014B41C(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_804018F0[];
    extern u8 lbl_803BFB68[];

    fn_8014B41C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804018F0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804018F0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x44414153;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = -1;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0x1A;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    fn_8000ECA8(lbl_803BFB68);
    return arg0;
}

void *fn_80147E80(void *arg0, s32 arg1) {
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

void fn_80147ED8(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803BFB68[];

    fn_8000ECA8(lbl_803BFB68 + 0x2A, lbl_803BFB68);
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 0x18) | 0x80000000;
}

void fn_80147F20(void *arg0) {
    M2C_UNK fn_8014895C(void *);
    void fn_80149350(void *);
    s32 fn_8014BFF0();
    s32 temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
        switch (temp_r0) {                          /* irregular */
        case 1:
            if (fn_8014BFF0() != 0) {
                fn_8014895C(arg0);
                M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                return;
            }
            break;
        case 2:
            fn_80149350(arg0);
            return;
        case 3:
            if (fn_8014BFF0() != 0) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            }
            break;
        }
    }
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80147FB0(void *arg0) {
    M2C_UNK fn_8014B5B4();

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 4) return;
    fn_8014B5B4();
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void fn_80147FD4(void *arg0) {
    M2C_UNK fn_8014B6A0();

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 4) return;
    fn_8014B6A0();
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void fn_80147FF8(void *arg0) {
    M2C_UNK fn_8014B7F0();

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 4) return;
    fn_8014B7F0();
}
#pragma pop

void fn_8014801C(void) {

}

void fn_80148020(void *arg0, void *arg1) {
    void fn_80148220(void *);

    if (arg1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x194) = M2C_FIELD(arg1, s32 *, 0x90);
        fn_80148220(arg0);
    }
}

void fn_80148040(void *arg0) {
    void fn_80148220(void *);
    extern s32 lbl_8056FFBC;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x68) != 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        M2C_FIELD(arg0, s32 *, 0x194) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x90);
        fn_80148220(arg0);
    }
}

s32 fn_80148070(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 0x60);
}

void fn_8014807C(void *arg0, void *arg1) {
    M2C_UNK fn_80148AF0(void *, s32);
    M2C_UNK fn_80149684(void *);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 id;

    if (arg1 != NULL && M2C_FIELD(arg0, s32 *, 0x198) >= 0) {
        id = M2C_FIELD(arg1, s32 *, 0x90);
        M2C_FIELD(arg0, s32 *, 0x194) = id;
        fn_80148AF0(arg0, M2C_FIELD((void *) fn_8019F284(lbl_8056FFBC + 0x64, id), s32 *, 0x454));
        fn_80149684(arg0);
    }
}

void fn_801480E4(void) {
    M2C_UNK fn_80148AF0();
    fn_80148AF0();
}

void fn_801480E8(void *arg0) {
M2C_UNK fn_8037EDD0();
extern const f32 lbl_80572EF0, lbl_80572EF4, lbl_80572EF8, lbl_80572EFC, lbl_80572F00;
u32 flags;
s32 buf[6]; s32 i; void *obj; f32 b; f32 a;
if (!(M2C_FIELD(arg0,u32*,4)&0x08000000)) {
switch(M2C_FIELD(arg0,s32*,0x48)) {
case 1:
obj=*M2C_FIELD(arg0,void***,0x60);
M2C_FIELD(obj,u32*,0xF0)&=~0x8000;
M2C_FIELD(arg0,s32*,0x4C)=3;
M2C_FIELD(arg0,f32*,0x54)=lbl_80572EF0;
break;
case 2:
obj=*M2C_FIELD(arg0,void***,0x60);
M2C_FIELD(obj,f32*,0x9C)=lbl_80572EF4;
flags=M2C_FIELD(obj,u32*,0xF0);
M2C_FIELD(obj,f32*,0xA0)=lbl_80572EF8;
M2C_FIELD(obj,u32*,0xF0)=flags|0x80000000;
a=lbl_80572EF0; b=lbl_80572EFC;
for(i=0;i<M2C_FIELD(arg0,s32*,0x64);i++) {
obj=M2C_FIELD(arg0,void***,0x60)[i];
buf[4]=M2C_FIELD(obj,s32*,0x74);
M2C_FIELD(buf,f32*,4)=a;
buf[0]=1; buf[5]=0xFFFFFF;
M2C_FIELD(buf,f32*,8)=b;
M2C_FIELD(buf,f32*,12)=a;
fn_8037EDD0((u8*)obj+0x1B4,buf,0x18);
}
M2C_FIELD(arg0,s32*,0x4C)=3;
M2C_FIELD(arg0,f32*,0x54)=lbl_80572F00;
break;
}
}
}

#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma scheduling 750
extern "C" void fn_80148220(void *self) {
s32 fn_8019F8C0(s32); M2C_UNK fn_8014BEA0(void*);M2C_UNK fn_8014B810(void*,s32,s32,s32);
void fn_80165394(void*,s32,s32,s32,f32,f32);M2C_UNK fn_80165224(void*);M2C_UNK fn_80164F2C(void*,void*,s32);M2C_UNK fn_80149684(void*);
s32 fn_8019F284(s32,s32);
extern Entry lbl_80401440[16];
extern const f32 lbl_80572EF0,lbl_80572EF4,lbl_80572EF8,lbl_80572F00;
s32 offset;
s32 i,start,count,end,id,baseCount,secondCount,inside,otherStart,inside2,k;
u32 ids[4];s32 j;
s32 *e; void *obj,*root,*manager;
M2C_FIELD(self,s32*,0x19c)=fn_8019F8C0((s32)self+0x34);
fn_8014BEA0(self);
for(i=1;i<10;i++){e=(s32*)&lbl_80401440[i];if(e[0]==M2C_FIELD(self,s32*,0x19c)){M2C_FIELD(self,s32*,0x198)=i;break;}}
if(M2C_FIELD(self,s32*,0x198)<0)M2C_FIELD(self,s32*,0x198)=0;
e=(s32*)&lbl_80401440[M2C_FIELD(self,s32*,0x198)];
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x90):0;
fn_8014B810(self,(e[5]*2+e[3])+(e[8]+e[7]+e[9])+1,M2C_FIELD(manager,s32*,0x54),0);
i=e[5];start=e[3]+1;
for(count=0;count<M2C_FIELD(self,s32*,0x64);count++){
M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0xf0)&=~0x8000;
inside=0;if(count>=1 && count<e[3]+1)inside=1;
if(inside)M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],s32*,0xe8)=401;
else M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],s32*,0xe8)=400;
M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0xf0)|=0x1000;
if(M2C_FIELD(self,s32*,0x48)==1)M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0x13c)|=4;
if(!IsMiddle48220(count,start,i)){
if(!IsLast48220(count,start,i,e))M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0x13c)|=8;}
}
switch(M2C_FIELD(self,s32*,0x48)){
case 1:
count=e[5];start=e[3]+1;
for(i=0;i<M2C_FIELD(self,s32*,0x64);i++){inside=1;if(start+count>i || i>=start+count*2)inside=0;if(!inside){M2C_FIELD(M2C_FIELD(self,void***,0x60)[i],f32*,0x1f8)=lbl_80572F04;M2C_FIELD(M2C_FIELD(self,void***,0x60)[i],f32*,0x1fc)=lbl_80572F04;}}
break;
case 2:
obj=M2C_FIELD(self,void***,0x60)[0];
start=e[3]+1;
SetFloat48220(obj,0x9c,lbl_80572EF4);i=e[5];
SetFloat48220(obj,0xa0,lbl_80572EF8);
M2C_FIELD(M2C_FIELD(self,void***,0x60)[0],u32*,0xf0)|=0x8000;
M2C_FIELD(M2C_FIELD(self,void***,0x60)[0],u16*,0x128)|=0x4000;
obj=M2C_FIELD(self,void***,0x60)[0];SetFloat48220(obj,0xbc,lbl_80572F08);
obj=M2C_FIELD(self,void***,0x60)[0];SetFloat48220(obj,0xc0,lbl_80572F08);
for(count=0;count<M2C_FIELD(self,s32*,0x64);count++){
inside=0;M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],s32*,0x74)=lbl_8056F4D8;
if(start+i<=count && count<start+i*2)inside=1;
if(!inside){
if(!IsLast48220(count,start,i,e)){M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],f32*,0x1f8)=lbl_80572F08;M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],f32*,0x1fc)=lbl_80572F08;}}
}break;
}
root=M2C_FIELD(self,void***,0x60)[0];
fn_80165394(root,e[1],0,-1,lbl_80572EF0,lbl_80572EF0);
fn_80165224(root);
((M2C_UNK (*)(void *,s32))fn_80148AF0)(self,M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(self,s32*,0x194)),s32*,0x454));
baseCount=e[3]+1;k=e[2];
for(id=1,offset=4;id<baseCount;offset+=4,id++){fn_80164F2C(root,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,offset),ResolveNode48220(root,k));k+=0x1000000;}
start=e[3];secondCount=e[5];k=e[4];
for(offset=baseCount*4;baseCount<start+secondCount+1;offset+=4,baseCount++){fn_80164F2C(root,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,offset),ResolveNode48220(root,k));k+=0x1000000;}
if(M2C_FIELD(self,s32*,0x48)==2){
id=start+secondCount*2+1;end=(e[3]+e[5]*2)+(e[7]+1);k=e[6];
for(;id<end;id++){fn_80164F2C(root,M2C_FIELD(self,void***,0x60)[id],ResolveNode48220(root,k));k+=0x1000000;}
ids[0]=SwapId48220(0x43524144);ids[1]=SwapId48220(0x43524142);ids[2]=SwapId48220(0x43524145);ids[3]=SwapId48220(0x43524143);
count=(e[3]+e[5]*2)+(e[7]+e[8])+1;
for(j=0;end<count;end++,j++){if((u32)j>=4)break;fn_80164F2C(root,M2C_FIELD(self,void***,0x60)[end],ResolveNode48220(root,ids[j]));}
}
switch(M2C_FIELD(self,s32*,0x48)){
case 1:M2C_FIELD(self,s32*,0x4c)=1;M2C_FIELD(self,f32*,0x54)=lbl_80572EF0;break;
case 2:M2C_FIELD(self,s32*,0x4c)=1;M2C_FIELD(self,f32*,0x54)=lbl_80572F00;break;
}
fn_80149684(self);
}
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset

M2C_UNK fn_8014895C(void *arg0) {
    M2C_UNK fn_8037EDD0();
    extern const f32 lbl_80572EF0;
    extern const f32 lbl_80572EFC;
    s32 buf[6];
    s32 i;
    void *obj;
    f32 b;
    f32 a;

    if (M2C_FIELD(arg0, s32 *, 0x48) == 2) {
        a = lbl_80572EF0;
        b = lbl_80572EFC;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
            obj = M2C_FIELD(arg0, void ***, 0x60)[i];
            buf[4] = M2C_FIELD(obj, s32 *, 0x74);
            M2C_FIELD(buf, f32 *, 0x4) = a;
            buf[0] = 1;
            buf[5] = -1;
            M2C_FIELD(buf, f32 *, 0x8) = b;
            M2C_FIELD(buf, f32 *, 0xC) = a;
            fn_8037EDD0((u8 *) obj + 0x1B4, buf, 0x18);
        }
    }
}

s32 fn_80148A1C(void *arg0, s32 arg1) {
    extern Entry lbl_80401440[16];
    Entry *e;
    s32 idx;

    idx = M2C_FIELD(arg0, s32 *, 0x198);
    if (idx < 0) {
        return -1;
    }
    e = &lbl_80401440[idx];
    if (e->pairs[7].a >= 0) {
        if (arg1 == e->pairs[7].a) {
            return 0;
        }
        if (e->pairs[7].b >= 0) {
            if (arg1 == e->pairs[7].b) {
                return 1;
            }
            if (e->pairs[8].a >= 0) {
                if (arg1 == e->pairs[8].a) {
                    return 2;
                }
                if (e->pairs[8].b >= 0) {
                    if (arg1 == e->pairs[8].b) {
                        return 3;
                    }
                    if (e->pairs[9].a >= 0) {
                        if (arg1 == e->pairs[9].a) {
                            return 4;
                        }
                        if (e->pairs[9].b >= 0 && arg1 == e->pairs[9].b) {
                            return 5;
                        }
                    }
                }
            }
        }
    }
    return -1;
}

static inline void *fn_80148AF0_Find(void *mgr, s32 id) {
    u32 n;
    for (n = 0; n < M2C_FIELD(mgr, u32 *, 0xB7C); n++) {
        if (id == M2C_FIELD((u8 *)M2C_FIELD(mgr, void **, 0xB80) + n * 16, s32 *, 0)) {
            return (u8 *)M2C_FIELD(mgr, void **, 0xB80) + n * 16;
        }
    }
    return NULL;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80148AF0(void *arg0, s32 arg1) {
s32 fn_80148A1C(void *,s32);
void fn_80148CE8(void *); void fn_80148D34(void *); void fn_801490C0(void *,s32);
void fn_80165394(void *,s32,s32,s32,f32,f32);
extern Entry lbl_80401440[16];
extern void *lbl_8056FF68;
extern const f32 lbl_80572EF0;
s32 last;
s32 i,j,end;
u8 *entry;
s32 selected;
void *found,*obj;
s32 result;
if(M2C_FIELD(arg0,s32*,0x198)>=0) {
entry=(u8 *)&lbl_80401440[M2C_FIELD(arg0,s32*,0x198)];
selected=0;
found=fn_80148AF0_Find(M2C_FIELD(lbl_8056FFBC,void **,0x50), M2C_FIELD(lbl_8056FF68,s32*,0xC));
if((found?M2C_FIELD(found,u32*,4):0)>=2){
result=fn_80148A1C(arg0,arg1); if(result>=0) selected=result;
}
end=M2C_FIELD(entry,s32*,0xC)+1;
for(i=1,j=0;i<end;i++,j++){
if(j==selected){
obj=M2C_FIELD(arg0,void ***,0x60)[i];
if(M2C_FIELD(obj,s32*,0x114)!=1) fn_80165394(obj,1,0,-1,lbl_80572EF0,lbl_80572EF0);
}else fn_80165394(M2C_FIELD(arg0,void ***,0x60)[i],0,0,-1,lbl_80572EF0,lbl_80572EF0);
obj=M2C_FIELD(arg0,void ***,0x60)[i];
M2C_FIELD(obj,u16*,0x128)|=0x4000;
}
i=M2C_FIELD(entry,s32*,0xC)+1;
last=i+M2C_FIELD(entry,s32*,0x14);
for(;i<last;i++){
fn_80165394(M2C_FIELD(arg0,void ***,0x60)[i],3,0,-1,lbl_80572EF0,lbl_80572EF0);
obj=M2C_FIELD(arg0,void ***,0x60)[i]; M2C_FIELD(obj,u16*,0x128)|=0x4000;
}
fn_80148CE8(arg0);fn_80148D34(arg0);fn_801490C0(arg0,arg1);
M2C_FIELD(arg0,u32*,4)&=~2;
}
}
#pragma cplusplus reset

void fn_80148CE8(void *arg0) {
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572EF0;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0x19C) == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x8);
        if (M2C_FIELD(obj, s32 *, 0x114) != 1) {
            fn_80165394(obj, 0x13, 0, -1, lbl_80572EF0, lbl_80572EF0);
        }
    }
}

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80148D34(void *arg0) {
s32 fn_8014924C(void*,s32,s32);
void fn_80165394(void*,s32,s32,s32,f32,f32);
extern Entry lbl_80401440[16]; extern const f32 lbl_80572EF0;
s32 oa0,ob0,oa1,ob1,oa2,ob2,oa3,ob3;
void *mark0;
void *mark1;
void *mark2;
void *mark3;
void *mark4;
void *mark5;
void *mark6;
void *mark7;
s32 b,a; s32 e,d,c,sum,hi,lo; u8 *entry; void *target,*obj;
if(M2C_FIELD(arg0,s32*,0x19C)==6 && M2C_FIELD(arg0,s32*,0x48)==2) {
entry=(u8*)&lbl_80401440[M2C_FIELD(arg0,s32*,0x198)];
hi=M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x1C);
lo=(M2C_FIELD(entry,s32*,0x14)<<1)+M2C_FIELD(entry,s32*,0xC);
target=M2C_FIELD(arg0,void***,0x60)[hi+lo+1];
if(fn_8014924C(arg0,0,2)) {
hi=M2C_FIELD(entry,s32*,0x24)+M2C_FIELD(entry,s32*,0x20);
lo=M2C_FIELD(entry,s32*,0xC)+M2C_FIELD(entry,s32*,0x14)*2;
M2C_FIELD(target,s32*,0xE8)=(M2C_FIELD(entry,s32*,0x1C)+hi+lo)+0x191;
M2C_FIELD(target,u32*,0xF0)|=0x1000;
obj=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,(0)*4);
M2C_FIELD(obj,u32*,0xF0)|=0x80000000;
M2C_FIELD(target,f32*,0x9C)=M2C_FIELD(obj,f32*,0x9C);
M2C_FIELD(target,u32*,0xF0)|=0x80000000;
M2C_FIELD(target,f32*,0xA0)=M2C_FIELD(obj,f32*,0xA0);
M2C_FIELD(target,u32*,0xF0)|=0x80000000;
fn_80165394(target,22,0,-1,lbl_80572EF0,lbl_80572EF0);
M2C_FIELD(target,u16*,0x128)|=0x4000;
}
sum=M2C_FIELD(entry,s32*,0x14)*2+M2C_FIELD(entry,s32*,0xC);
a=sum+1;
b=M2C_FIELD(entry,s32*,0x1C)+a;
if(fn_8014924C(arg0,1,5)) {
oa0=(a+0)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa0),17,0,-1,lbl_80572EF0,lbl_80572EF0);
ob0=(b+0)*4;
mark0=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa0); M2C_FIELD(mark0,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob0),15,0,-1,lbl_80572EF0,lbl_80572EF0);
mark1=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob0); M2C_FIELD(mark1,u16*,0x128)|=0x4000;
}
if(fn_8014924C(arg0,3,4)) {
oa1=(a+1)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa1),17,0,-1,lbl_80572EF0,lbl_80572EF0);
ob1=(b+1)*4;
mark2=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa1); M2C_FIELD(mark2,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob1),15,0,-1,lbl_80572EF0,lbl_80572EF0);
mark3=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob1); M2C_FIELD(mark3,u16*,0x128)|=0x4000;
}
if(fn_8014924C(arg0,0,1)) {
oa2=(a+2)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa2),17,0,-1,lbl_80572EF0,lbl_80572EF0);
ob2=(b+2)*4;
mark4=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa2); M2C_FIELD(mark4,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob2),15,0,-1,lbl_80572EF0,lbl_80572EF0);
mark5=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob2); M2C_FIELD(mark5,u16*,0x128)|=0x4000;
}
if(fn_8014924C(arg0,2,3)) {
oa3=(a+3)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa3),17,0,-1,lbl_80572EF0,lbl_80572EF0);
ob3=(b+3)*4;
mark6=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa3); M2C_FIELD(mark6,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob3),15,0,-1,lbl_80572EF0,lbl_80572EF0);
mark7=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob3); M2C_FIELD(mark7,u16*,0x128)|=0x4000;
}
}
}
#pragma pop
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" void fn_801490C0(void *arg0, s32 arg1) {
    s32 fn_80148A1C(void *, s32);
    M2C_UNK fn_80164F2C(void *, void *, s32);
    M2C_UNK fn_80164FE4(void *, void *);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    extern Entry lbl_80401440[16];
    extern const f32 lbl_80572EF0;
    s32 n;
    u8 *entry;
    s32 i;
    u32 j;
    void *target;
    void *obj;
    s32 k;
    s32 result;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x19C) != 0x12) return;
    {
    void **list = M2C_FIELD(arg0, void ***, 0x60);
    obj = list[0];
    entry = (u8 *)&lbl_80401440[M2C_FIELD(arg0, s32 *, 0x198)];
    k = M2C_FIELD(entry, s32 *, 0xC);
    target = *(void **)((u8 *)list + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x1C) + (k + M2C_FIELD(entry, s32 *, 0x14) * 2) + 1) * 4);
    }
    i = 1;
    j = 0;
    n = 4;
    while (i < k + 1) {
        if (j <= 1) fn_80165394(*(void **)((u8 *)M2C_FIELD(arg0, void ***, 0x60) + n), 0x14, 0, -1, lbl_80572EF0, lbl_80572EF0);
        else fn_80165394(*(void **)((u8 *)M2C_FIELD(arg0, void ***, 0x60) + n), 0, 0, -1, lbl_80572EF0, lbl_80572EF0);
        n += 4;
        i += 1;
        j += 1;
    }
    result = fn_80148A1C(arg0, arg1);
    if (result < 0) return;
    if (M2C_FIELD(target, s32 *, 0x114) != 1) fn_80165394(target, 1, 0, -1, lbl_80572EF0, lbl_80572EF0);
    M2C_FIELD(target, u16 *, 0x128) = (u16)(M2C_FIELD(target, u16 *, 0x128) | 0x4000);
    fn_80164FE4(obj, target);
    sp8 = result;
    result = __lwbrx(&sp8,0);
    fn_80164F2C(obj, target, ResolveNode48220(obj, M2C_FIELD(entry, s32 *, 8) + result));
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8014924C(void *arg0,s32 arg1,s32 arg2) {
    s32 fn_8019F2E8(s32,s32,s32);
    s32 fn_8019F364(s32,s32);
    extern s32 lbl_803BFB08[6][4];
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    u32 count;
    u32 value;
    s32 *entry;
    u32 i;
    u32 j;
    s32 pair;
    if (M2C_FIELD(arg0,s32*,0x19C)!=6) return 0;
    for(i=0,entry=lbl_803BFB08[0];i<6;++i,entry+=4) {
        pair=entry[2];
        if ((pair==arg1 && entry[3]==arg2) || (entry[3]==arg1 && pair==arg2)) {
            if (entry[0]==0xBBC) {
                if (M2C_FIELD(lbl_8056FF68,s32*,0x240)!=0) return 0;
            }
            value=fn_8019F364(lbl_8056FFBC+0x64,entry[0]);
            count=value;
            value=entry[1];
            for (j=0; j<count; ++j) {
                if (M2C_FIELD(fn_8019F2E8(lbl_8056FFBC+0x64,entry[0],j),u32*,0x454)==value) return 1;
            }
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_80149350(void *arg0) {
    s32 fn_8019F284(s32, s32);
    void *fn_801A60F4(void *);
    s32 fn_80148A1C(void *, s32);
    s32 fn_8014924C(void *, s32, s32);
    s32 fn_80149714(void *, s32, s32, s32);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    void fn_8014807C(void *, void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern s32 lbl_8056FFBC;
    extern Entry lbl_80401440[16];
    extern u8 lbl_803BFB68[];
    extern const f32 lbl_80572EF0;
    s32 i;
    void *sel;
    s32 j;
    s32 resultA, resultB;
    void *obj;
    s32 resultC;
    struct {s32 n;} limit;
    s32 selOfs;
    s32 k;
    s32 offset;
    Entry *entry;
    void *self;
    void *target;
    s32 mode, state, same, count2;

    self = arg0;
    if (M2C_FIELD(self, s32 *, 4) & 4) return;
    if (!(M2C_FIELD(self, s32 *, 4) & 1)) return;
    if (!(M2C_FIELD(self, s32 *, 0x188) & 1)) return;
    obj = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(self, s32 *, 0x194));
    arg0 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (obj == NULL || arg0 == NULL) return;
    same = 1;
    if (obj != arg0) same = 0;
#pragma cplusplus on
    if (((ActorVt *)obj)->v40(same)) {
#pragma cplusplus reset
        sel = fn_801A60F4(obj);
        if (!sel) return;
        if (sel == M2C_FIELD(self, void **, 0x1A0) && (M2C_FIELD(self, s32 *, 4) & 2)) return;
        M2C_FIELD(self, void **, 0x1A0) = sel;
        entry = &lbl_80401440[M2C_FIELD(self, s32 *, 0x198)];
        resultA = fn_8014924C(self, M2C_FIELD(sel, s32 *, 0x84), M2C_FIELD(sel, s32 *, 0x80));
        resultB = fn_80148A1C(self, M2C_FIELD(sel, s32 *, 0x80));
        resultC = fn_80148A1C(self, M2C_FIELD(sel, s32 *, 0x84));
        limit.n = M2C_FIELD(entry, s32 *, 0xC) + 1;
        for (i = 1, j = 0, offset = 4; i < limit.n; offset += 4, i++, j++) {
            if (j == resultB) continue;
            state = M2C_FIELD(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), s32 *, 0x114);
            if ((u32)(state - 0x14) <= 1) {
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), 0x14, 0, -1, lbl_80572EF0, lbl_80572EF0);
            } else {
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), 0, 0, -1, lbl_80572EF0, lbl_80572EF0);
            }
            M2C_FIELD(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), u16 *, 0x128) |= 0x4000;
        }
        count2 = M2C_FIELD(entry, s32 *, 0x14);
        selOfs = (resultC + 1) * 4;
        for (k = 0; k < count2; k++) {
            if (fn_80149714(self, k, M2C_FIELD(sel, s32 *, 0x80), M2C_FIELD(sel, s32 *, 0x84)) == 0) {
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + (k + M2C_FIELD(entry, s32 *, 0xC)) * 4 + 4), 3, 0, -1, lbl_80572EF0, lbl_80572EF0);
            } else {
                if (resultC >= 0) {
                    target = *(void **)(selOfs + (u32)M2C_FIELD(self, void ***, 0x60));
                    mode = 2;
                    if (resultA != 0) {
                        mode = 0x10;
                    } else if (M2C_FIELD(target, s32 *, 0x114) == 0x14) {
                        mode = 0x15;
                    }
                    fn_80165394(target, mode, 0, -1, lbl_80572EF0, lbl_80572EF0);
                    M2C_FIELD(target, u16 *, 0x128) |= 0x4000;
                }
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + (k + M2C_FIELD(entry, s32 *, 0xC)) * 4 + 4), resultA != 0 ? 0xE : 4, 0, -1, lbl_80572EF0, lbl_80572EF0);
                M2C_FIELD(self, u32 *, 4) |= 2;
                fn_8000ECA8(lbl_803BFB68 + 0x51, k);
            }
        }
    } else if (M2C_FIELD(self, volatile s32 *, 4) & 2) {
        M2C_FIELD(self, void **, 0x1A0) = NULL;
        M2C_FIELD(self, u32 *, 4) &= ~2;
        fn_8014807C(self, (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(self, s32 *, 0x194)));
        fn_8000ECA8(lbl_803BFB68 + 0x7E);
    }
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

M2C_UNK fn_80149684(void *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    s32 temp_r0;
    s32 done;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {
    case 1:
        done = fn_801CC084(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x194)), s32 *, 0x94)) == 0;
        if (done) {
            M2C_FIELD(arg0, u32 *, 0x4) |= 1;
        } else {
            M2C_FIELD(arg0, u32 *, 0x4) &= ~1;
        }
        break;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x4) &= ~1;
        break;
    }
}

#pragma opt_common_subs off
#pragma push
#pragma cplusplus on
extern "C" s32 fn_80149714(const void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern Entry lbl_80401440[];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572EF0;
    s32 a;
    s32 offset = arg1 * 8;
    Entry *e = &lbl_80401440[M2C_FIELD(arg0, s32 *, 0x198)];
    a = *(s32 *)((u8 *)e + offset + 0x28);
    if ((arg2 == a && arg3 == *(s32 *)((u8 *)e + offset + 0x2C)) || (arg2 == *(s32 *)((u8 *)e + offset + 0x2C) && arg3 == a)) {
        if (M2C_FIELD(arg0, s32 *, 0x19C) == 0x12) {
            if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x194)), f32 *, 0xC0) >= lbl_80572EF0) {
                if (arg1 == 0) return 0;
            } else {
                if (arg1 == 1) return 0;
            }
        }
        return 1;
    }
    return 0;
}
#pragma pop
#pragma opt_common_subs reset
extern u8 lbl_803F9958[];
extern f32 lbl_805724C0;